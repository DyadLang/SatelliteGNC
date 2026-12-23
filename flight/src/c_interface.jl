# Entry points of the compiled library. The caller owns all three blocks of memory.

"Bytes in each struct, so a caller can check that it agrees on the layout."
Base.@ccallable function gnc_sizes(out::Ptr{Int64})::Cint
    unsafe_store!(out, sizeof(FlightConfig), 1)
    unsafe_store!(out, sizeof(FlightState), 2)
    unsafe_store!(out, sizeof(FlightInput), 3)
    unsafe_store!(out, sizeof(FlightOutput), 4)
    return Cint(0)
end

Base.@ccallable function gnc_init(cfg::Ptr{FlightConfig}, st::Ptr{FlightState})::Cint
    unsafe_store!(st, initial_state(unsafe_load(cfg)))
    return Cint(0)
end

Base.@ccallable function gnc_step_c(cfg::Ptr{FlightConfig}, st::Ptr{FlightState},
        in::Ptr{FlightInput}, out::Ptr{FlightOutput})::Cint
    state, output = gnc_step(unsafe_load(cfg), unsafe_load(st), unsafe_load(in))
    unsafe_store!(st, state)
    unsafe_store!(out, output)
    return Cint(0)
end
