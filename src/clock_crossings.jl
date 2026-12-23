# Vector versions of the scalar `Sampler` and `ZeroOrderHold` in DiscreteComponents.
# The clock scheduler tracks held signals by name and cannot yet track one element of an
# array, so each element passes through a scalar variable of its own.

element(name, i) = only(@variables $(Symbol(name, :_, i))(t_nounits))

function SignalSampler(; name, n = 3)
    @variables u(t_nounits)[1:n] [input = true] y(t_nounits)[1:n] [output = true]
    level = [element(:level, i) for i in 1:n]
    eqs = [[level[i] ~ u[i] for i in 1:n]
        [y[i] ~ sample(level[i]) for i in 1:n]]
    System(eqs, t_nounits; name,
        initialization_eqs = [sample(level[i]) ~ 0.0 for i in 1:n])
end

function SignalHold(; name, n = 3)
    @variables u(t_nounits)[1:n] [input = true] y(t_nounits)[1:n] [output = true]
    command = [element(:command, i) for i in 1:n]
    eqs = [[command[i] ~ u[i] for i in 1:n]
        [y[i] ~ hold(command[i]) for i in 1:n]]
    System(eqs, t_nounits; name,
        initialization_eqs = [hold(command[i]) ~ 0.0 for i in 1:n])
end
