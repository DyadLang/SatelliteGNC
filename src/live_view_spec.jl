# What the Dyad analysis `LiveViewAnalysis` takes. The generated code refers to these types, so
# this file is included before it.

abstract type AbstractLiveViewAnalysisSpec <: DyadInterface.AbstractAnalysisSpec end

@kwdef struct LiveViewAnalysisSpec{M} <: AbstractLiveViewAnalysisSpec
    name::Symbol
    model::M
    speed::Float64 = 5.0
    port::Int = 8321
    overrides::Dict{Symbolics.SymbolicT, Symbolics.SymbolicT} = Dict{Symbolics.SymbolicT, Symbolics.SymbolicT}()
    __system::Union{Nothing, System} = nothing
end
