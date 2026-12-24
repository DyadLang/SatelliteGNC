# The live view: a simulation that keeps flying in the background, and the small web server
# that shows it. `fly_live` runs both; the Dyad analysis `FlyLive` also opens a tab for it.

const LIVE_PAGES = Dict(
    "/" => ("index.html", "text/html; charset=utf-8"),
    "/view.js" => ("view.js", "text/javascript"),
    "/three.js" => ("three.js", "text/javascript"),
    "/land.json" => ("land.json", "application/json"))

json(x::Real) = isfinite(x) ? string(x) : "null"
json(x::AbstractString) = repr(x)
json(x::AbstractVector) = "[" * join(json.(x), ",") * "]"
json(x::AbstractMatrix) = json(collect.(eachrow(x)))
json(x::NamedTuple) = "{" * join(("\"$k\":$(json(v))" for (k, v) in pairs(x)), ",") * "}"

"""
    LiveView

A live mission and the server that shows it. `close(view)` stops both.
"""
mutable struct LiveView
    simulator::Simulator
    speed::Float64                                # simulated seconds per real second
    server::Sockets.TCPServer
    port::Int
    # The solver ties its clocks to the task that created it, so only `fly_forever` touches
    # the mission. Other tasks queue a command and wait for its result.
    commands::Channel{Tuple{String, Dict{String, String}, Channel{Any}}}
    viewers::Set{Channel{String}}
    task::Task
    LiveView(simulator, speed, server, port) = new(simulator, speed, server, port,
        Channel{Tuple{String, Dict{String, String}, Channel{Any}}}(32), Set{Channel{String}}())
end

Base.isopen(view::LiveView) = isopen(view.server)

# Waits until the flying has stopped: Julia crashes if it exits while another thread compiles.
function Base.close(view::LiveView)
    close(view.server)
    wait(view.task; throw = false)
end
address(view::LiveView) = "http://localhost:$(view.port)"

"""
    fly_live(simulator; port = 8321, speed = 5)

Start flying in the background and serve the view to this computer only. Returns a `LiveView`.
"""
function fly_live(simulator::Simulator; port = 8321, speed = 5.0)
    port, server = listenany(ip"127.0.0.1", port)      # the next free one if it is taken
    view = LiveView(simulator, speed, server, Int(port))
    # Tasks started with @async stay on the thread of the task that starts them, so all of
    # these share one thread and need no locks. It is not the thread of the REPL.
    view.task = errormonitor(Threads.@spawn begin
        @async answer_forever(view)
        try
            fly_forever(view)
        finally
            close(view.server)
            foreach(close, view.viewers)
        end
    end)
    atexit(() -> close(view))
    view
end

live_setup() = json((; mounts = jet_mounts(), directions = jet_directions()))

function command(view, path, args)
    result = Channel{Any}(1)
    put!(view.commands, (path, args, result))
    outcome = take!(result)
    outcome isa Exception ? throw(outcome) : outcome
end

"Carry out one command. Returns the mission, which `restart` replaces."
function obey(view, mission, path, args)
    number(k) = (v = parse(Float64, args[k]); isfinite(v) ? v : error("$k is not a number"))
    if path == "/bump"
        bump!(mission, deg2rad(6.0) .* normalize(randn(3)))
    elseif path == "/blind"
        blind!(mission, 20.0)
    elseif path == "/jet"
        toggle_jet!(mission, Int(number("j")))
    elseif path == "/point"
        point!(mission, [number("x"), number("y"), number("z")])
    elseif path == "/speed"
        view.speed = clamp(number("x"), 0.0, 20.0)
    elseif path == "/restart"
        return LiveMission(view.simulator)
    end
    mission
end
const LIVE_COMMANDS = ("/bump", "/blind", "/jet", "/point", "/speed", "/restart")

function fly_forever(view)
    mission = LiveMission(view.simulator)
    due = time()
    while isopen(view)
        while isready(view.commands)
            path, args, result = take!(view.commands)
            try
                mission = obey(view, mission, path, args)
                put!(result, true)
            catch err
                put!(result, err)
            end
        end
        if isempty(view.viewers) || view.speed == 0            # nobody is watching, or paused
            sleep(0.1)
            due = time()
            continue
        end
        state = json(merge(snapshot(advance!(mission)), (; view.speed)))
        for v in view.viewers
            Base.n_avail(v) < 50 && put!(v, "data: $state\n\n")      # skip a viewer who lags
        end
        due = max(due + 0.1 / view.speed, time() - 0.5)
        sleep(max(0.001, due - time()))
    end
end

reply(io, status, type, body) = write(io, "HTTP/1.1 $status\r\nContent-Type: $type\r\n",
    "Content-Length: $(sizeof(body))\r\nCache-Control: no-cache\r\nConnection: close\r\n\r\n", body)

function stream(view, io)
    write(io, "HTTP/1.1 200 OK\r\nContent-Type: text/event-stream\r\nCache-Control: no-cache\r\n\r\n",
        "event: setup\ndata: $(live_setup())\n\n")
    updates = Channel{String}(64)
    push!(view.viewers, updates)
    try
        foreach(x -> write(io, x), updates)
    finally
        delete!(view.viewers, updates)
    end
end

function serve(view, io)
    request = split(readline(io))
    length(request) >= 2 || return
    headers = Dict{String, String}()
    while (line = readline(io)) != ""
        parts = split(line, ':'; limit = 2)
        length(parts) == 2 && (headers[lowercase(parts[1])] = strip(parts[2]))
    end
    path, query = [split(request[2], '?'; limit = 2); ""][1:2]
    if request[1] == "GET" && path == "/events"
        stream(view, io)
    elseif request[1] == "GET" && haskey(LIVE_PAGES, path)
        file, type = LIVE_PAGES[path]
        reply(io, "200 OK", type, read(joinpath(dirname(@__DIR__), "live", file)))
    elseif request[1] == "POST"
        # Only this page may send commands, not another site open in the same browser.
        origin = get(headers, "origin", "")
        endswith(origin, "://" * get(headers, "host", "?")) || return reply(io, "403 Forbidden", "text/plain", "")
        args = Dict(String.(split(p, '='; limit = 2)) for p in split(query, '&') if occursin('=', p))
        path in LIVE_COMMANDS || return reply(io, "404 Not Found", "text/plain", "unknown command")
        try
            command(view, path, args)
        catch err
            return reply(io, "400 Bad Request", "text/plain", sprint(showerror, err))
        end
        reply(io, "200 OK", "text/plain", "")
    else
        reply(io, "404 Not Found", "text/plain", "not found")
    end
end

function answer_forever(view)
    while isopen(view)
        io = try
            accept(view.server)
        catch
            isopen(view) ? rethrow() : break
        end
        @async try
            serve(view, io)
        catch err
            err isa Union{Base.IOError, EOFError} || @error "request failed" exception = err
        finally
            close(io)
        end
    end
end


# --- The Dyad analysis ---

struct LiveViewAnalysisSolution <: DyadInterface.AbstractAnalysisSolution
    name::Symbol
    view::LiveView
end

# Dyad Studio loads this package again for every run, which would forget a view kept in here.
# So the view that is flying is kept in `Main`, as `satellite_live_view`.
function close_previous()
    invokelatest(isdefined, Main, :satellite_live_view) || return
    invokelatest(() -> close(Main.satellite_live_view))
end
remember(view) = Core.eval(Main, :(global satellite_live_view = $view))

function DyadInterface.run_analysis(spec::LiveViewAnalysisSpec)
    close_previous()                                         # running it again starts afresh
    model = mtkcompile(spec.model; additional_passes = [SynchToolkit.compile_lustre])
    problem = ODEProblem(model, collect(spec.overrides), (0.0, 1e7))
    view = fly_live(Simulator(problem, model, "generated"); spec.port, spec.speed)
    remember(view)
    open_tab(view)
    LiveViewAnalysisSolution(spec.name, view)
end

DyadInterface.AnalysisSolutionMetadata(::LiveViewAnalysisSolution) =
    DyadInterface.AnalysisSolutionMetadata(DyadInterface.ArtifactMetadata[], [])

Base.show(io::IO, ::MIME"text/plain", sol::LiveViewAnalysisSolution) =
    print(io, sol.name, isopen(sol.view) ? ": flying at $(address(sol.view)). `close(solution.view)` stops it." : ": stopped")

"Show the view in an editor tab if Julia runs in VS Code; otherwise print its address."
function open_tab(view::LiveView)
    tab = MIME("application/vnd.julia-vscode.custompane+html;id=satellite-live;title=\"Satellite, live\"")
    # VS Code does not reload a tab given the same page twice, so each run gets its own address.
    page = """<!DOCTYPE html><html><body style="margin:0;padding:0;height:100vh;overflow:hidden">
        <iframe src="$(address(view))/?run=$(time_ns())" style="border:0;width:100%;height:100%"></iframe></body></html>"""
    try
        display(tab, HTMLPage(page))
    catch err
        err isa MethodError || rethrow()
        println("Open $(address(view))")
    end
end

struct HTMLPage
    text::String
end
Base.show(io::IO, ::MIME"application/vnd.julia-vscode.custompane+html", x::HTMLPage) = print(io, x.text)
