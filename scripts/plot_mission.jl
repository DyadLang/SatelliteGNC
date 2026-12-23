# Flies the nominal mission and draws docs/images/mission.png.
#
#     julia +dyad-3.6.0 --project=. scripts/plot_mission.jl
using SatelliteGNC, LinearAlgebra, Plots
using SatelliteGNC: Simulator, fly, verify, passed, modes, angle_between

gr()
flight = fly(Simulator(duration = 80.0))
for v in verify(flight)
    println(passed(v) ? "ok    " : "FAIL  ", v.requirement, ": ", round(v.measured; sigdigits = 3), " ", v.unit,
        " (limit ", v.limit, ")")
end

t, mode = flight.time, modes(flight)
names = ("Detumble", "Slew", "Settle", "Hold", "Safe")
starts = [1; findall(!=(0), diff(mode)) .+ 1]
ink, muted, blue = "#0b0b0b", "#898781", "#257de0"

function panel(title, y; kwargs...)
    p = plot(t, y; color = blue, lw = 2, label = "", title, titlelocation = :left, titlefontsize = 10,
        titlefontcolor = ink, tickfontcolor = muted, gridcolor = "#e1e0d9", gridalpha = 1,
        foreground_color_axis = "#c3c2b7", foreground_color_border = "#c3c2b7", xlims = (0, 80), kwargs...)
    vline!(p, t[starts[2:end]]; color = muted, lw = 1, ls = :dash, label = "")
end

error = [angle_between(flight.cfg.target, q) for q in flight.attitude]
spin = [rad2deg(norm(w)) for w in flight.rate]
drift = [rad2deg(norm(x.bias - flight.gyro_bias)) * 3600 for x in flight.telemetry]
top = panel("Angle from target (deg)", error; ylims = (0, 70), yticks = 0:20:60)
for (i, k) in enumerate(starts)       # name the long modes at the top of the first panel
    stop = i < length(starts) ? t[starts[i + 1]] : 80.0
    stop - t[k] < 10 && continue                 # no room for a label
    annotate!(top, (t[k] + stop) / 2, 64, text(names[mode[k]], 9, muted))
end
figure = plot(top, panel("Turn rate (deg/s)", spin; ylims = (0, 1.1 * maximum(spin))),
    panel("Error in estimated gyro offset (deg/h)", drift; ylims = (0, 1.1 * maximum(drift))),
    panel("Propellant used (g)", 1000 .* flight.propellant; ylims = (0, 5.5), yticks = 0:5, xlabel = "Time since release (s)",
        guidefontsize = 9, guidefontcolor = muted);
    layout = (4, 1), size = (900, 1000), dpi = 150, background_color = "#ffffff", left_margin = 6Plots.mm,
    top_margin = 8Plots.mm, bottom_margin = 3Plots.mm)
plot!(figure; size = (900, 1000), dpi = 150)
savefig(figure, joinpath(dirname(@__DIR__), "docs", "images", "mission.png"))
