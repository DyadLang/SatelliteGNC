# Watch the compiled flight software fly the satellite, and disturb it.
#
#     julia +release flight/build/build.jl                          # once
#     julia +dyad-3.6.0 --project=. scripts/fly_live.jl [port] [backend]
#
# Then open http://localhost:8321. The simulation runs here; the flight software runs in
# a process of its own (backend "process"). The browser only draws and sends commands.
using SatelliteGNC, Sockets
using SatelliteGNC: Simulator, LiveMission, advance!, bump!, blind!, toggle_jet!, point!, snapshot

const PORT = parse(Int, get(ARGS, 1, "8321"))
const BACKEND = get(ARGS, 2, "process")
const PAGES = Dict(
    "/" => ("index.html", "text/html; charset=utf-8"),
    "/view.js" => ("view.js", "text/javascript"),
    "/three.js" => ("three.js", "text/javascript"),
    "/land.json" => ("land.json", "application/json"))

json(x::Real) = isfinite(x) ? string(x) : "null"
json(x::AbstractString) = repr(x)
json(x::AbstractVector) = "[" * join(json.(x), ",") * "]"
json(x::AbstractMatrix) = json(collect.(eachrow(x)))
json(x::NamedTuple) = "{" * join(("\"$k\":$(json(v))" for (k, v) in pairs(x)), ",") * "}"

println("Preparing the simulation (about a minute)...")
const SIMULATOR = Simulator(; backend = BACKEND, duration = 1e7)
speed = 5.0                                   # simulated seconds per real second
# The solver ties its clocks to the task that created it, so only `fly_forever` touches
# the mission. Other tasks queue a command and wait for its result.
const COMMANDS = Channel{Tuple{String, Dict{String, String}, Channel{Any}}}(32)
const VIEWERS = Set{Channel{String}}()

setup() = json((; mounts = SatelliteGNC.jet_mounts(), directions = SatelliteGNC.jet_directions(),
    backend = BACKEND))

function command(path, args)
    result = Channel{Any}(1)
    put!(COMMANDS, (path, args, result))
    outcome = take!(result)
    outcome isa Exception ? throw(outcome) : outcome
end

"Carry out one command. Returns the mission, which `restart` replaces."
function obey(mission, path, args)
    global speed
    number(k) = (v = parse(Float64, args[k]); isfinite(v) ? v : error("$k is not a number"))
    if path == "/bump"
        bump!(mission, deg2rad(6.0) .* SatelliteGNC.normalize(randn(3)))
    elseif path == "/blind"
        blind!(mission, 20.0)
    elseif path == "/jet"
        toggle_jet!(mission, Int(number("j")))
    elseif path == "/point"
        point!(mission, [number("x"), number("y"), number("z")])
    elseif path == "/speed"
        speed = clamp(number("x"), 0.0, 20.0)
    elseif path == "/restart"
        close(mission)
        return LiveMission(SIMULATOR)
    end
    mission
end
const KNOWN = ("/bump", "/blind", "/jet", "/point", "/speed", "/restart")

function fly_forever()
    mission = LiveMission(SIMULATOR)
    try
        fly_forever(mission)
    finally
        close(mission)
    end
end

function fly_forever(mission)
    due = time()
    while true
        while isready(COMMANDS)
            path, args, result = take!(COMMANDS)
            try
                mission = obey(mission, path, args)
                put!(result, true)
            catch err
                put!(result, err)
            end
        end
        if isempty(VIEWERS) || speed == 0            # nobody is watching, or paused
            sleep(0.1)
            due = time()
            continue
        end
        state = json(merge(snapshot(advance!(mission)), (; speed)))
        for v in VIEWERS
            Base.n_avail(v) < 50 && put!(v, "data: $state\n\n")      # skip a viewer who lags
        end
        due = max(due + 0.1 / speed, time() - 0.5)
        sleep(max(0.001, due - time()))
    end
end

reply(io, status, type, body) = write(io, "HTTP/1.1 $status\r\nContent-Type: $type\r\n",
    "Content-Length: $(sizeof(body))\r\nCache-Control: no-cache\r\nConnection: close\r\n\r\n", body)

function stream(io)
    write(io, "HTTP/1.1 200 OK\r\nContent-Type: text/event-stream\r\nCache-Control: no-cache\r\n\r\n",
        "event: setup\ndata: $(setup())\n\n")
    updates = Channel{String}(64)
    push!(VIEWERS, updates)
    try
        foreach(x -> write(io, x), updates)
    finally
        delete!(VIEWERS, updates)
    end
end

function serve(io)
    request = split(readline(io))
    length(request) >= 2 || return
    headers = Dict{String, String}()
    while (line = readline(io)) != ""
        parts = split(line, ':'; limit = 2)
        length(parts) == 2 && (headers[lowercase(parts[1])] = strip(parts[2]))
    end
    path, query = [split(request[2], '?'; limit = 2); ""][1:2]
    if request[1] == "GET" && path == "/events"
        stream(io)
    elseif request[1] == "GET" && haskey(PAGES, path)
        file, type = PAGES[path]
        reply(io, "200 OK", type, read(joinpath(dirname(@__DIR__), "live", file)))
    elseif request[1] == "POST"
        # Only this page may send commands, not another site open in the same browser.
        origin = get(headers, "origin", "")
        endswith(origin, "://" * get(headers, "host", "?")) || return reply(io, "403 Forbidden", "text/plain", "")
        args = Dict(String.(split(p, '='; limit = 2)) for p in split(query, '&') if occursin('=', p))
        path in KNOWN || return reply(io, "404 Not Found", "text/plain", "unknown command")
        try
            command(path, args)
        catch err
            return reply(io, "400 Bad Request", "text/plain", sprint(showerror, err))
        end
        reply(io, "200 OK", "text/plain", "")
    else
        reply(io, "404 Not Found", "text/plain", "not found")
    end
end

function answer_forever(server)
    while isopen(server)
        io = accept(server)
        @async try
            serve(io)
        catch err
            err isa Union{Base.IOError, EOFError} || @error "request failed" exception = err
        finally
            close(io)
        end
    end
end

server = listen(ip"127.0.0.1", PORT)          # this computer only
errormonitor(@async answer_forever(server))
println("Open http://localhost:$PORT   (Ctrl-C stops)")
Base.exit_on_sigint(false)
try
    fly_forever()
catch err
    err isa InterruptException || rethrow()
end
