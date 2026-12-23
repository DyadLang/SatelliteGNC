# 3x3 products and inverse, written out with plain `*` and `+`.
#
# The library versions use `muladd` and reordered sums, which let the compiler choose
# how to round. Two builds then disagree in the last bit. Written this way there is one
# order and one rounding, so every build of this code gives the same bits.

@inline function mul(a::Mat3, b::Mat3)
    @inline e(i, j) = a[i, 1] * b[1, j] + a[i, 2] * b[2, j] + a[i, 3] * b[3, j]
    Mat3(e(1, 1), e(2, 1), e(3, 1), e(1, 2), e(2, 2), e(3, 2), e(1, 3), e(2, 3), e(3, 3))
end

@inline function mul(a::Mat3, v::Vec3)
    @inline e(i) = a[i, 1] * v[1] + a[i, 2] * v[2] + a[i, 3] * v[3]
    Vec3(e(1), e(2), e(3))
end

@inline turn(a::Mat3) = Mat3(a[1, 1], a[1, 2], a[1, 3], a[2, 1], a[2, 2], a[2, 3],
    a[3, 1], a[3, 2], a[3, 3])      # transpose

@inline function invert(a::Mat3)
    @inline minor(i, j, k, l) = a[i, k] * a[j, l] - a[i, l] * a[j, k]
    c11, c12, c13 = minor(2, 3, 2, 3), -minor(2, 3, 1, 3), minor(2, 3, 1, 2)
    det = a[1, 1] * c11 + a[1, 2] * c12 + a[1, 3] * c13
    Mat3(c11, c12, c13,
        -minor(1, 3, 2, 3), minor(1, 3, 1, 3), -minor(1, 3, 1, 2),
        minor(1, 2, 2, 3), -minor(1, 2, 1, 3), minor(1, 2, 1, 2)) / det
end
