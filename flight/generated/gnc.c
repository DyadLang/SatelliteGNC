#include "gnc.h"


// ── Global constants ──
// cppcheck-suppress misra-c2012-8.9 ; generated global constant
static const NTuple19_u64 global_Math_INV_2PI = { { 2935890503282001226ULL, 9154082963658192752ULL, 3952090531849364496ULL, 9193070505571053912ULL, 7910884519577875640ULL, 113236205062349959ULL, 4577762542105553359ULL, 13411875259589513505ULL, 4208363204685324176ULL, 5648769086999809661ULL, 2819561105158720014ULL, 14410997638931506691ULL, 18143811452576897863ULL, 15802462262049030765ULL, 15263138777117751947ULL, 6722166367014452318ULL, 14934444879404901562ULL, 11168601535743743810ULL, 1549462648408431338ULL } };
// cppcheck-suppress misra-c2012-8.9 ; generated global constant
static const double global_Math_DS1 = -0.16666666666666632;

static double getindex_f64x3_i64_9cb6e4c6(SynchArray_f64x3 a, int64_t i);
static double getindex_f64x3_i64_f1365eec(SynchArray_f64x3 a, int64_t i);
static double getindex_f64x3_i64_28cdea89(SynchArray_f64x3 a, int64_t i);
static SynchArray_f64x3 vcat_f64_f64_f64(double args_1, double args_2, double args_3);
static double getindex_f64x8_i64_9cb6e4c6(SynchArray_f64x8 a, int64_t i);
static double getindex_f64x8_i64_36f60a18(SynchArray_f64x8 a, int64_t i);
static double getindex_f64x8_i64_70864f0d(SynchArray_f64x8 a, int64_t i);
static double getindex_f64x8_i64_f1365eec(SynchArray_f64x8 a, int64_t i);
static double getindex_f64x8_i64_8a6206c2(SynchArray_f64x8 a, int64_t i);
static double getindex_f64x8_i64_798c8438(SynchArray_f64x8 a, int64_t i);
static double getindex_f64x8_i64_c29abda5(SynchArray_f64x8 a, int64_t i);
static double getindex_f64x8_i64_28cdea89(SynchArray_f64x8 a, int64_t i);
static SynchArray_f64x8 vcat_f64_f64_f64_f64_f64_f64_f64_f64(double args_1, double args_2, double args_3, double args_4, double args_5, double args_6, double args_7, double args_8);
static double getindex_f64x4_i64_8a6206c2(SynchArray_f64x4 a, int64_t i);
static double getindex_f64x4_i64_9cb6e4c6(SynchArray_f64x4 a, int64_t i);
static double getindex_f64x4_i64_f1365eec(SynchArray_f64x4 a, int64_t i);
static double getindex_f64x4_i64_28cdea89(SynchArray_f64x4 a, int64_t i);
static SynchArray_f64x4 vcat_f64_f64_f64_f64(double args_1, double args_2, double args_3, double args_4);
static double getindex_f64x3x3_i64_i64_98a4d5b4(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2);
static double getindex_f64x3x3_i64_i64_fb1ad5dc(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2);
static double getindex_f64x3x3_i64_i64_39367f9d(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2);
static double getindex_f64x3x3_i64_i64_5f4aee62(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2);
static double getindex_f64x3x3_i64_i64_875aa70b(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2);
static double getindex_f64x3x3_i64_i64_cac2fa12(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2);
static double getindex_f64x3x3_i64_i64_dda597d5(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2);
static double getindex_f64x3x3_i64_i64_c7bee879(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2);
static double getindex_f64x3x3_i64_i64_8b980dfe(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2);
static double caret_f64_i64_f1365eec(double x, int64_t n);
static double pow_body_f64_i64_f1365eec(double x, int64_t n);
static double sqrt_f64(double x);
static SynchArray_f64x3x3 hcat_f64x3_f64x3_f64x3(SynchArray_f64x3 a, SynchArray_f64x3 b, SynchArray_f64x3 c);
static double cos_f64(double x);
static double sin_f64(double x);
static double atan_f64_f64(double y, double x);
static double atan_f64(double x);
static SynchArray_f64x3 vcat_f64_f64_f64_a0ed4c72(double args_1, double args_2, double args_3);
static SynchArray_f64x3 vcat_f64_f64_f64_1a8123b6(double args_1, double args_2, double args_3);
static SynchArray_f64x3 vcat_f64_f64_f64_88777e27(double args_1, double args_2, double args_3);
static SynchArray_f64x3 vcat_f64_f64_f64_477b777e(double args_1, double args_2, double args_3);
static SynchArray_f64x3 vcat_f64_f64_f64_45226c13(double args_1, double args_2, double args_3);
static SynchArray_f64x3 vcat_f64_f64_f64_41e64f01(double args_1, double args_2, double args_3);

/* function getindex(a::SynchJulia.SynchVector{Float64, 3}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x3_i64_9cb6e4c6(SynchArray_f64x3 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[2];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 3}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x3_i64_f1365eec(SynchArray_f64x3 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[1];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 3}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x3_i64_28cdea89(SynchArray_f64x3 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[0];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function vcat(args_1::Float64, args_2::Float64, args_3::Float64) at SynchJulia/Tic4C/src/runtime/builtins.jl:54 */
static SynchArray_f64x3 vcat_f64_f64_f64(double args_1, double args_2, double args_3) {
SynchArray_f64x3 ssa_1;
/* SSA %1 in vcat */
ssa_1 = (SynchArray_f64x3){ (NTuple3_f64){ .elements = { args_1, args_2, args_3 } } };

/* SSA %2 in vcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_1;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 8}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x8_i64_9cb6e4c6(SynchArray_f64x8 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[2];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 8}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x8_i64_36f60a18(SynchArray_f64x8 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[5];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 8}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x8_i64_70864f0d(SynchArray_f64x8 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[4];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 8}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x8_i64_f1365eec(SynchArray_f64x8 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[1];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 8}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x8_i64_8a6206c2(SynchArray_f64x8 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[3];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 8}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x8_i64_798c8438(SynchArray_f64x8 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[6];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 8}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x8_i64_c29abda5(SynchArray_f64x8 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[7];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 8}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x8_i64_28cdea89(SynchArray_f64x8 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[0];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function vcat(args_1::Float64, args_2::Float64, args_3::Float64, args_4::Float64, args_5::Float64, args_6::Float64, args_7::Float64, args_8::Float64) at SynchJulia/Tic4C/src/runtime/builtins.jl:54 */
static SynchArray_f64x8 vcat_f64_f64_f64_f64_f64_f64_f64_f64(double args_1, double args_2, double args_3, double args_4, double args_5, double args_6, double args_7, double args_8) {
SynchArray_f64x8 ssa_1;
/* SSA %1 in vcat */
ssa_1 = (SynchArray_f64x8){ (NTuple8_f64){ .elements = { args_1, args_2, args_3, args_4, args_5, args_6, args_7, args_8 } } };

/* SSA %2 in vcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_1;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 4}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x4_i64_8a6206c2(SynchArray_f64x4 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[3];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 4}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x4_i64_9cb6e4c6(SynchArray_f64x4 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[2];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 4}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x4_i64_f1365eec(SynchArray_f64x4 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[1];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function getindex(a::SynchJulia.SynchVector{Float64, 4}, i::Int64) at SynchJulia/Tic4C/src/runtime/array.jl:132 */
static double getindex_f64x4_i64_28cdea89(SynchArray_f64x4 a, int64_t i) {
bool ssa_1;
bool ssa_5;
double ssa_6;
(void)i;
/* SSA %1 in getindex */
ssa_1 = true;

/* SSA %8 in getindex */
if (ssa_1) {

/* SSA %3 in getindex */
}

/* SSA %5 in getindex */
ssa_5 = false;

/* SSA %6 in getindex */
ssa_6 = a.data.elements[0];

/* SSA %7 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_6;
}

/* function vcat(args_1::Float64, args_2::Float64, args_3::Float64, args_4::Float64) at SynchJulia/Tic4C/src/runtime/builtins.jl:54 */
static SynchArray_f64x4 vcat_f64_f64_f64_f64(double args_1, double args_2, double args_3, double args_4) {
SynchArray_f64x4 ssa_1;
/* SSA %1 in vcat */
ssa_1 = (SynchArray_f64x4){ (NTuple4_f64){ .elements = { args_1, args_2, args_3, args_4 } } };

/* SSA %2 in vcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_1;
}

/* function getindex(A::SynchJulia.SynchMatrix{Float64, 3, 3, 9}, I_1::Int64, I_2::Int64) at abstractarray.jl:1360 */
static double getindex_f64x3x3_i64_i64_98a4d5b4(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2) {
bool ssa_3;
double ssa_4;
(void)I_1;
(void)I_2;
/* SSA %1 in getindex */

/* SSA %3 in getindex */
ssa_3 = false;

/* SSA %4 in getindex */
ssa_4 = A.data.elements[2];

/* SSA %6 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
}

/* function getindex(A::SynchJulia.SynchMatrix{Float64, 3, 3, 9}, I_1::Int64, I_2::Int64) at abstractarray.jl:1360 */
static double getindex_f64x3x3_i64_i64_fb1ad5dc(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2) {
bool ssa_3;
double ssa_4;
(void)I_1;
(void)I_2;
/* SSA %1 in getindex */

/* SSA %3 in getindex */
ssa_3 = false;

/* SSA %4 in getindex */
ssa_4 = A.data.elements[8];

/* SSA %6 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
}

/* function getindex(A::SynchJulia.SynchMatrix{Float64, 3, 3, 9}, I_1::Int64, I_2::Int64) at abstractarray.jl:1360 */
static double getindex_f64x3x3_i64_i64_39367f9d(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2) {
bool ssa_3;
double ssa_4;
(void)I_1;
(void)I_2;
/* SSA %1 in getindex */

/* SSA %3 in getindex */
ssa_3 = false;

/* SSA %4 in getindex */
ssa_4 = A.data.elements[5];

/* SSA %6 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
}

/* function getindex(A::SynchJulia.SynchMatrix{Float64, 3, 3, 9}, I_1::Int64, I_2::Int64) at abstractarray.jl:1360 */
static double getindex_f64x3x3_i64_i64_5f4aee62(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2) {
bool ssa_3;
double ssa_4;
(void)I_1;
(void)I_2;
/* SSA %1 in getindex */

/* SSA %3 in getindex */
ssa_3 = false;

/* SSA %4 in getindex */
ssa_4 = A.data.elements[4];

/* SSA %6 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
}

/* function getindex(A::SynchJulia.SynchMatrix{Float64, 3, 3, 9}, I_1::Int64, I_2::Int64) at abstractarray.jl:1360 */
static double getindex_f64x3x3_i64_i64_875aa70b(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2) {
bool ssa_3;
double ssa_4;
(void)I_1;
(void)I_2;
/* SSA %1 in getindex */

/* SSA %3 in getindex */
ssa_3 = false;

/* SSA %4 in getindex */
ssa_4 = A.data.elements[1];

/* SSA %6 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
}

/* function getindex(A::SynchJulia.SynchMatrix{Float64, 3, 3, 9}, I_1::Int64, I_2::Int64) at abstractarray.jl:1360 */
static double getindex_f64x3x3_i64_i64_cac2fa12(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2) {
bool ssa_3;
double ssa_4;
(void)I_1;
(void)I_2;
/* SSA %1 in getindex */

/* SSA %3 in getindex */
ssa_3 = false;

/* SSA %4 in getindex */
ssa_4 = A.data.elements[7];

/* SSA %6 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
}

/* function getindex(A::SynchJulia.SynchMatrix{Float64, 3, 3, 9}, I_1::Int64, I_2::Int64) at abstractarray.jl:1360 */
static double getindex_f64x3x3_i64_i64_dda597d5(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2) {
bool ssa_3;
double ssa_4;
(void)I_1;
(void)I_2;
/* SSA %1 in getindex */

/* SSA %3 in getindex */
ssa_3 = false;

/* SSA %4 in getindex */
ssa_4 = A.data.elements[0];

/* SSA %6 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
}

/* function getindex(A::SynchJulia.SynchMatrix{Float64, 3, 3, 9}, I_1::Int64, I_2::Int64) at abstractarray.jl:1360 */
static double getindex_f64x3x3_i64_i64_c7bee879(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2) {
bool ssa_3;
double ssa_4;
(void)I_1;
(void)I_2;
/* SSA %1 in getindex */

/* SSA %3 in getindex */
ssa_3 = false;

/* SSA %4 in getindex */
ssa_4 = A.data.elements[6];

/* SSA %6 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
}

/* function getindex(A::SynchJulia.SynchMatrix{Float64, 3, 3, 9}, I_1::Int64, I_2::Int64) at abstractarray.jl:1360 */
static double getindex_f64x3x3_i64_i64_8b980dfe(SynchArray_f64x3x3 A, int64_t I_1, int64_t I_2) {
bool ssa_3;
double ssa_4;
(void)I_1;
(void)I_2;
/* SSA %1 in getindex */

/* SSA %3 in getindex */
ssa_3 = false;

/* SSA %4 in getindex */
ssa_4 = A.data.elements[3];

/* SSA %6 in getindex */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
}

/* function ^(x::Float64, n::Int64) at special/pow.jl:58 */
static double caret_f64_i64_f1365eec(double x, int64_t n) {
double ssa_3;
(void)n;
/* SSA %1 in ^ */

/* SSA %2 in ^ */

/* SSA %3 in ^ */
ssa_3 = pow_body_f64_i64_f1365eec(x, 2LL);

/* SSA %4 in ^ */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_3;
}

/* function pow_body(x::Float64, n::Int64) at special/pow.jl:118 */
static double pow_body_f64_i64_f1365eec(double x, int64_t n) {
double arg_1;
double arg_2;
double arg_3;
double arg_4;
int64_t arg_5;
double arg_6;
double arg_7;
double arg_8;
double arg_9;
int64_t arg_10;
bool ssa_8;
bool while_cond;
int64_t ssa_10;
bool ssa_11;
NTuple2_f64 ssa_47;
double ssa_13;
double ssa_14;
double ssa_15;
double ssa_16;
double ssa_17;
double ssa_18;
double ssa_19;
double ssa_20;
double ssa_21;
double ssa_22;
double ssa_23;
double ssa_24;
double ssa_25;
double ssa_26;
int64_t ssa_27;
Tuple_f64_f64_f64_f64_i64 ssa_49;
double ssa_3;
double ssa_4;
double ssa_5;
double ssa_6;
int64_t ssa_7;
double ssa_29;
double ssa_30;
double ssa_31;
bool ssa_32;
bool ssa_33;
bool ssa_34;
double ssa_35;
bool ssa_36;
bool ssa_37;
bool ssa_38;
bool ssa_39;
bool ssa_40;
bool ssa_41;
bool ssa_42;
double ssa_43;
double ssa_44;
double ssa_45;
(void)n;
/* SSA %1 in pow_body */

/* SSA %2 in pow_body */

/* SSA %49 in pow_body */
arg_1 = 0.0;
arg_2 = -0.0;
arg_3 = 1.0;
arg_4 = x;
arg_5 = 2LL;
while (1) {

/* SSA %8 in pow_body */
ssa_8 = ((1LL) < (arg_5));

/* SSA %49 in pow_body */
while_cond = ssa_8;
arg_6 = arg_1;
arg_7 = arg_2;
arg_8 = arg_3;
arg_9 = arg_4;
arg_10 = arg_5;
if (!while_cond) { break; }

/* SSA %10 in pow_body */
ssa_10 = ((arg_10) & (1LL));

/* SSA %11 in pow_body */
ssa_11 = ((0LL) < (ssa_10));

/* SSA %47 in pow_body */
if (ssa_11) {

/* SSA %13 in pow_body */
ssa_13 = ((arg_9) * (arg_6));

/* SSA %14 in pow_body */
ssa_14 = fma(arg_8, arg_7, ssa_13);

/* SSA %15 in pow_body */
ssa_15 = ((arg_9) * (arg_8));

/* SSA %16 in pow_body */
ssa_16 = (-(ssa_15));

/* SSA %17 in pow_body */
ssa_17 = fma(arg_9, arg_8, ssa_16);

/* SSA %18 in pow_body */
ssa_18 = ((ssa_17) + (ssa_14));

/* SSA %47 in pow_body */
ssa_47 = (NTuple2_f64){ .elements = { ssa_18, ssa_15 } };
} else {
ssa_47 = (NTuple2_f64){ .elements = { arg_6, arg_8 } };
}

/* SSA %19 in pow_body */
ssa_19 = ssa_47.elements[0];

/* SSA %20 in pow_body */
ssa_20 = ssa_47.elements[1];

/* SSA %21 in pow_body */
ssa_21 = ((arg_9) * (2.0));

/* SSA %22 in pow_body */
ssa_22 = ((ssa_21) * (arg_7));

/* SSA %23 in pow_body */
ssa_23 = ((arg_9) * (arg_9));

/* SSA %24 in pow_body */
ssa_24 = (-(ssa_23));

/* SSA %25 in pow_body */
ssa_25 = fma(arg_9, arg_9, ssa_24);

/* SSA %26 in pow_body */
ssa_26 = ((ssa_25) + (ssa_22));

/* SSA %27 in pow_body */
uint64_t bitcast_src1;
bitcast_src1 = ((((uint64_t)(arg_10))) >> (1ULL));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_27, &bitcast_src1, sizeof(ssa_27));

/* SSA %49 in pow_body */
arg_1 = ssa_19;
arg_2 = ssa_26;
arg_3 = ssa_20;
arg_4 = ssa_23;
arg_5 = ssa_27;
}
ssa_49 = (Tuple_f64_f64_f64_f64_i64){ .f1 = arg_1, .f2 = arg_2, .f3 = arg_3, .f4 = arg_4, .f5 = arg_5 };

/* SSA %3 in pow_body */
ssa_3 = ssa_49.f1;

/* SSA %4 in pow_body */
ssa_4 = ssa_49.f2;

/* SSA %5 in pow_body */
ssa_5 = ssa_49.f3;

/* SSA %6 in pow_body */
ssa_6 = ssa_49.f4;

/* SSA %7 in pow_body */
ssa_7 = ssa_49.f5;

/* SSA %29 in pow_body */
ssa_29 = ((ssa_6) * (ssa_3));

/* SSA %30 in pow_body */
ssa_30 = fma(ssa_5, ssa_4, ssa_29);

/* SSA %31 in pow_body */
ssa_31 = ((ssa_6) - (ssa_6));

/* SSA %32 in pow_body */
ssa_32 = ((ssa_31) == (ssa_31));

/* SSA %33 in pow_body */
ssa_33 = (!(ssa_32));

/* SSA %34 in pow_body */
ssa_34 = (!(ssa_33));

/* SSA %35 in pow_body */
ssa_35 = ((ssa_30) - (ssa_30));

/* SSA %36 in pow_body */
ssa_36 = ((ssa_35) == (ssa_35));

/* SSA %37 in pow_body */
ssa_37 = (!(ssa_36));

/* SSA %38 in pow_body */
ssa_38 = (!(ssa_37));

/* SSA %39 in pow_body */
ssa_39 = ((ssa_34) & (ssa_38));

/* SSA %40 in pow_body */
ssa_40 = ((ssa_30) == (0.0));

/* SSA %41 in pow_body */
ssa_41 = (!(ssa_40));

/* SSA %42 in pow_body */
ssa_42 = ((ssa_39) & (ssa_41));

/* SSA %43 in pow_body */
ssa_43 = fma(ssa_6, ssa_5, ssa_30);

/* SSA %44 in pow_body */
ssa_44 = ((ssa_6) * (ssa_5));

/* SSA %45 in pow_body */
ssa_45 = ((ssa_42) ? (ssa_43) : (ssa_44));

/* SSA %46 in pow_body */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_45;
}

/* function sqrt(x::Float64) at math.jl:644 */
static double sqrt_f64(double x) {
bool ssa_1;
double ssa_5;
/* SSA %1 in sqrt */
ssa_1 = ((x) < (0.0));

/* SSA %7 in sqrt */
if (ssa_1) {

/* SSA %3 in sqrt */
synch_fatal("DomainError in throw_complex_domainerror");

/* SSA %4 in sqrt */
synch_fatal("entered unreachable code");
} else {

/* SSA %5 in sqrt */
ssa_5 = sqrt(x);

/* SSA %6 in sqrt */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_5;
}
}

/* function hcat(a::SynchJulia.SynchVector{Float64, 3}, b::SynchJulia.SynchVector{Float64, 3}, c::SynchJulia.SynchVector{Float64, 3}) at SynchJulia/Tic4C/src/runtime/builtins.jl:161 */
static SynchArray_f64x3x3 hcat_f64x3_f64x3_f64x3(SynchArray_f64x3 a, SynchArray_f64x3 b, SynchArray_f64x3 c) {
bool ssa_2;
double ssa_3;
bool ssa_5;
double ssa_6;
bool ssa_8;
double ssa_9;
bool ssa_11;
double ssa_12;
bool ssa_14;
double ssa_15;
bool ssa_17;
double ssa_18;
bool ssa_20;
double ssa_21;
bool ssa_23;
double ssa_24;
bool ssa_26;
double ssa_27;
NTuple9_f64 ssa_28;
SynchArray_f64x3x3 ssa_29;
/* SSA %2 in hcat */
ssa_2 = false;

/* SSA %3 in hcat */
ssa_3 = a.data.elements[0];

/* SSA %5 in hcat */
ssa_5 = false;

/* SSA %6 in hcat */
ssa_6 = a.data.elements[1];

/* SSA %8 in hcat */
ssa_8 = false;

/* SSA %9 in hcat */
ssa_9 = a.data.elements[2];

/* SSA %11 in hcat */
ssa_11 = false;

/* SSA %12 in hcat */
ssa_12 = b.data.elements[0];

/* SSA %14 in hcat */
ssa_14 = false;

/* SSA %15 in hcat */
ssa_15 = b.data.elements[1];

/* SSA %17 in hcat */
ssa_17 = false;

/* SSA %18 in hcat */
ssa_18 = b.data.elements[2];

/* SSA %20 in hcat */
ssa_20 = false;

/* SSA %21 in hcat */
ssa_21 = c.data.elements[0];

/* SSA %23 in hcat */
ssa_23 = false;

/* SSA %24 in hcat */
ssa_24 = c.data.elements[1];

/* SSA %26 in hcat */
ssa_26 = false;

/* SSA %27 in hcat */
ssa_27 = c.data.elements[2];

/* SSA %28 in hcat */
ssa_28 = (NTuple9_f64){ .elements = { ssa_3, ssa_6, ssa_9, ssa_12, ssa_15, ssa_18, ssa_21, ssa_24, ssa_27 } };

/* SSA %29 in hcat */
ssa_29 = (SynchArray_f64x3x3){ ssa_28 };

/* SSA %30 in hcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_29;
}

/* function cos(x::Float64) at special/trig.jl:98 */
static double cos_f64(double x) {
double ssa_1;
bool ssa_2;
bool ssa_4;
double ssa_7;
double ssa_8;
double ssa_9;
double ssa_10;
double ssa_11;
double ssa_12;
double ssa_13;
double ssa_14;
double ssa_15;
double ssa_16;
double ssa_17;
double ssa_18;
double ssa_19;
double ssa_20;
double ssa_21;
double ssa_22;
double ssa_23;
bool ssa_25;
bool ssa_26;
double ssa_29;
bool ssa_30;
uint64_t ssa_34;
uint64_t ssa_35;
uint32_t ssa_36;
uint32_t ssa_37;
bool ssa_38;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_869;
uint32_t ssa_40;
bool ssa_41;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_672;
double ssa_43;
double ssa_44;
double ssa_45;
double ssa_46;
double ssa_47;
uint32_t ssa_48;
double ssa_49;
uint64_t ssa_50;
uint64_t ssa_51;
uint32_t ssa_52;
uint32_t ssa_53;
uint32_t ssa_54;
uint32_t ssa_55;
uint64_t ssa_56;
bool ssa_57;
bool ssa_58;
NTuple3_f64 ssa_605;
double ssa_60;
double ssa_61;
double ssa_62;
double ssa_63;
double ssa_64;
double ssa_65;
double ssa_66;
uint64_t ssa_67;
uint64_t ssa_68;
uint32_t ssa_69;
uint32_t ssa_70;
uint32_t ssa_71;
uint32_t ssa_72;
uint64_t ssa_73;
bool ssa_74;
bool ssa_75;
NTuple3_f64 ssa_601;
double ssa_77;
double ssa_78;
double ssa_79;
double ssa_80;
double ssa_81;
double ssa_82;
double ssa_83;
double ssa_602;
double ssa_603;
double ssa_604;
double ssa_84;
double ssa_85;
double ssa_86;
double ssa_87;
double ssa_88;
int64_t ssa_89;
bool ssa_92;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_650;
bool ssa_94;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_606;
double ssa_96;
double ssa_97;
double ssa_98;
double ssa_99;
double ssa_101;
double ssa_102;
double ssa_103;
double ssa_104;
int64_t ssa_607;
double ssa_608;
double ssa_609;
double ssa_610;
double ssa_611;
double ssa_612;
double ssa_613;
double ssa_614;
double ssa_615;
double ssa_616;
double ssa_617;
double ssa_618;
double ssa_619;
double ssa_620;
double ssa_621;
double ssa_622;
double ssa_623;
double ssa_624;
double ssa_625;
double ssa_626;
double ssa_627;
bool ssa_106;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_628;
double ssa_108;
double ssa_109;
double ssa_110;
double ssa_111;
double ssa_113;
double ssa_114;
double ssa_115;
double ssa_116;
int64_t ssa_629;
double ssa_630;
double ssa_631;
double ssa_632;
double ssa_633;
double ssa_634;
double ssa_635;
double ssa_636;
double ssa_637;
double ssa_638;
double ssa_639;
double ssa_640;
double ssa_641;
double ssa_642;
double ssa_643;
double ssa_644;
double ssa_645;
double ssa_646;
double ssa_647;
double ssa_648;
double ssa_649;
int64_t ssa_651;
double ssa_652;
double ssa_653;
double ssa_654;
double ssa_655;
double ssa_656;
double ssa_657;
double ssa_658;
double ssa_659;
double ssa_660;
double ssa_661;
double ssa_662;
double ssa_663;
double ssa_664;
double ssa_665;
double ssa_666;
double ssa_667;
double ssa_668;
double ssa_669;
double ssa_670;
double ssa_671;
int64_t ssa_673;
double ssa_674;
double ssa_675;
double ssa_676;
double ssa_677;
double ssa_678;
double ssa_679;
double ssa_680;
double ssa_681;
double ssa_682;
double ssa_683;
double ssa_684;
double ssa_685;
double ssa_686;
double ssa_687;
double ssa_688;
double ssa_689;
double ssa_690;
double ssa_691;
double ssa_692;
double ssa_693;
bool ssa_118;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_847;
bool ssa_120;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_792;
bool ssa_122;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_721;
double ssa_124;
double ssa_125;
double ssa_126;
double ssa_127;
double ssa_128;
uint32_t ssa_129;
double ssa_130;
uint64_t ssa_131;
uint64_t ssa_132;
uint32_t ssa_133;
uint32_t ssa_134;
uint32_t ssa_135;
uint32_t ssa_136;
uint64_t ssa_137;
bool ssa_138;
bool ssa_139;
NTuple3_f64 ssa_698;
double ssa_141;
double ssa_142;
double ssa_143;
double ssa_144;
double ssa_145;
double ssa_146;
double ssa_147;
uint64_t ssa_148;
uint64_t ssa_149;
uint32_t ssa_150;
uint32_t ssa_151;
uint32_t ssa_152;
uint32_t ssa_153;
uint64_t ssa_154;
bool ssa_155;
bool ssa_156;
NTuple3_f64 ssa_694;
double ssa_158;
double ssa_159;
double ssa_160;
double ssa_161;
double ssa_162;
double ssa_163;
double ssa_164;
double ssa_695;
double ssa_696;
double ssa_697;
double ssa_165;
double ssa_166;
double ssa_167;
double ssa_168;
double ssa_169;
int64_t ssa_170;
bool ssa_173;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_699;
double ssa_175;
double ssa_176;
double ssa_177;
double ssa_178;
double ssa_180;
double ssa_181;
double ssa_182;
double ssa_183;
int64_t ssa_700;
double ssa_701;
double ssa_702;
double ssa_703;
double ssa_704;
double ssa_705;
double ssa_706;
double ssa_707;
double ssa_708;
double ssa_709;
double ssa_710;
double ssa_711;
double ssa_712;
double ssa_713;
double ssa_714;
double ssa_715;
double ssa_716;
double ssa_717;
double ssa_718;
double ssa_719;
double ssa_720;
int64_t ssa_722;
double ssa_723;
double ssa_724;
double ssa_725;
double ssa_726;
double ssa_727;
double ssa_728;
double ssa_729;
double ssa_730;
double ssa_731;
double ssa_732;
double ssa_733;
double ssa_734;
double ssa_735;
double ssa_736;
double ssa_737;
double ssa_738;
double ssa_739;
double ssa_740;
double ssa_741;
double ssa_742;
bool ssa_185;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_770;
double ssa_187;
double ssa_188;
double ssa_189;
double ssa_190;
double ssa_191;
uint32_t ssa_192;
double ssa_193;
uint64_t ssa_194;
uint64_t ssa_195;
uint32_t ssa_196;
uint32_t ssa_197;
uint32_t ssa_198;
uint32_t ssa_199;
uint64_t ssa_200;
bool ssa_201;
bool ssa_202;
NTuple3_f64 ssa_747;
double ssa_204;
double ssa_205;
double ssa_206;
double ssa_207;
double ssa_208;
double ssa_209;
double ssa_210;
uint64_t ssa_211;
uint64_t ssa_212;
uint32_t ssa_213;
uint32_t ssa_214;
uint32_t ssa_215;
uint32_t ssa_216;
uint64_t ssa_217;
bool ssa_218;
bool ssa_219;
NTuple3_f64 ssa_743;
double ssa_221;
double ssa_222;
double ssa_223;
double ssa_224;
double ssa_225;
double ssa_226;
double ssa_227;
double ssa_744;
double ssa_745;
double ssa_746;
double ssa_228;
double ssa_229;
double ssa_230;
double ssa_231;
double ssa_232;
int64_t ssa_233;
bool ssa_236;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_748;
double ssa_238;
double ssa_239;
double ssa_240;
double ssa_241;
double ssa_243;
double ssa_244;
double ssa_245;
double ssa_246;
int64_t ssa_749;
double ssa_750;
double ssa_751;
double ssa_752;
double ssa_753;
double ssa_754;
double ssa_755;
double ssa_756;
double ssa_757;
double ssa_758;
double ssa_759;
double ssa_760;
double ssa_761;
double ssa_762;
double ssa_763;
double ssa_764;
double ssa_765;
double ssa_766;
double ssa_767;
double ssa_768;
double ssa_769;
int64_t ssa_771;
double ssa_772;
double ssa_773;
double ssa_774;
double ssa_775;
double ssa_776;
double ssa_777;
double ssa_778;
double ssa_779;
double ssa_780;
double ssa_781;
double ssa_782;
double ssa_783;
double ssa_784;
double ssa_785;
double ssa_786;
double ssa_787;
double ssa_788;
double ssa_789;
double ssa_790;
double ssa_791;
int64_t ssa_793;
double ssa_794;
double ssa_795;
double ssa_796;
double ssa_797;
double ssa_798;
double ssa_799;
double ssa_800;
double ssa_801;
double ssa_802;
double ssa_803;
double ssa_804;
double ssa_805;
double ssa_806;
double ssa_807;
double ssa_808;
double ssa_809;
double ssa_810;
double ssa_811;
double ssa_812;
double ssa_813;
bool ssa_248;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_825;
double ssa_250;
double ssa_251;
double ssa_252;
double ssa_253;
double ssa_254;
uint32_t ssa_255;
double ssa_256;
uint64_t ssa_257;
uint64_t ssa_258;
uint32_t ssa_259;
uint32_t ssa_260;
uint32_t ssa_261;
uint32_t ssa_262;
uint64_t ssa_263;
bool ssa_264;
bool ssa_265;
NTuple3_f64 ssa_818;
double ssa_267;
double ssa_268;
double ssa_269;
double ssa_270;
double ssa_271;
double ssa_272;
double ssa_273;
uint64_t ssa_274;
uint64_t ssa_275;
uint32_t ssa_276;
uint32_t ssa_277;
uint32_t ssa_278;
uint32_t ssa_279;
uint64_t ssa_280;
bool ssa_281;
bool ssa_282;
NTuple3_f64 ssa_814;
double ssa_284;
double ssa_285;
double ssa_286;
double ssa_287;
double ssa_288;
double ssa_289;
double ssa_290;
double ssa_815;
double ssa_816;
double ssa_817;
double ssa_291;
double ssa_292;
double ssa_293;
double ssa_294;
double ssa_295;
int64_t ssa_296;
uint64_t ssa_299;
uint64_t ssa_300;
uint64_t ssa_301;
uint64_t ssa_302;
uint64_t ssa_303;
int64_t ssa_304;
int64_t ssa_305;
int64_t ssa_306;
int64_t ssa_307;
int64_t ssa_308;
int64_t ssa_309;
bool ssa_310;
NTuple3_u64 ssa_820;
int64_t ssa_312;
bool ssa_313;
uint64_t ssa_314;
int64_t ssa_315;
bool ssa_316;
uint64_t ssa_317;
int64_t ssa_318;
bool ssa_319;
uint64_t ssa_320;
bool ssa_322;
NTuple1_u64 ssa_819;
int64_t ssa_325;
bool ssa_326;
uint64_t ssa_327;
bool ssa_328;
uint64_t ssa_329;
uint64_t ssa_330;
int64_t ssa_331;
uint64_t ssa_332;
uint64_t ssa_333;
uint64_t ssa_334;
uint64_t ssa_335;
int64_t ssa_336;
bool ssa_337;
uint64_t ssa_338;
int64_t ssa_339;
bool ssa_340;
uint64_t ssa_341;
uint64_t ssa_342;
int64_t ssa_343;
uint64_t ssa_344;
uint64_t ssa_345;
uint64_t ssa_346;
uint64_t ssa_347;
int64_t ssa_348;
bool ssa_349;
uint64_t ssa_350;
bool ssa_351;
uint64_t ssa_352;
uint64_t ssa_353;
int64_t ssa_354;
uint64_t ssa_355;
uint64_t ssa_356;
uint64_t ssa_357;
int64_t ssa_358;
bool ssa_359;
uint64_t ssa_360;
int64_t ssa_361;
bool ssa_362;
uint64_t ssa_363;
uint64_t ssa_364;
int64_t ssa_365;
uint64_t ssa_366;
uint64_t ssa_367;
uint64_t ssa_368;
uint64_t ssa_369;
int64_t ssa_370;
bool ssa_371;
uint64_t ssa_372;
bool ssa_373;
uint64_t ssa_374;
uint64_t ssa_375;
int64_t ssa_376;
uint64_t ssa_377;
uint64_t ssa_378;
uint64_t ssa_379;
int64_t ssa_380;
bool ssa_381;
uint64_t ssa_382;
int64_t ssa_383;
bool ssa_384;
uint64_t ssa_385;
uint64_t ssa_386;
int64_t ssa_387;
uint64_t ssa_388;
uint64_t ssa_389;
uint64_t ssa_390;
uint64_t ssa_391;
uint64_t ssa_392;
uint64_t ssa_393;
uint64_t ssa_394;
uint64_t ssa_395;
synch_uint128_t ssa_396;
synch_uint128_t ssa_397;
synch_uint128_t ssa_398;
synch_uint128_t ssa_399;
synch_uint128_t ssa_400;
synch_uint128_t ssa_401;
synch_uint128_t ssa_402;
synch_uint128_t ssa_403;
synch_uint128_t ssa_404;
synch_uint128_t ssa_405;
synch_uint128_t ssa_406;
int64_t ssa_407;
bool ssa_408;
synch_uint128_t ssa_409;
synch_uint128_t ssa_410;
synch_uint128_t ssa_411;
int64_t ssa_412;
int64_t ssa_413;
int64_t ssa_414;
synch_uint128_t ssa_415;
synch_int128_t ssa_416;
bool ssa_417;
NTuple2_f64 ssa_824;
bool ssa_420;
uint64_t ssa_421;
uint64_t ssa_422;
uint64_t ssa_423;
synch_int128_t ssa_424;
synch_uint128_t ssa_425;
synch_uint128_t ssa_426;
int64_t ssa_427;
int64_t ssa_428;
int64_t ssa_429;
bool ssa_430;
uint64_t ssa_431;
synch_uint128_t ssa_432;
int64_t ssa_433;
uint64_t ssa_434;
synch_uint128_t ssa_435;
synch_uint128_t ssa_436;
uint64_t ssa_437;
uint64_t ssa_438;
int64_t ssa_439;
int64_t ssa_440;
uint64_t ssa_441;
uint64_t ssa_442;
uint64_t ssa_443;
uint64_t ssa_444;
double ssa_445;
synch_uint128_t ssa_446;
int64_t ssa_447;
bool ssa_448;
uint64_t ssa_449;
synch_uint128_t ssa_450;
int64_t ssa_451;
uint64_t ssa_452;
synch_uint128_t ssa_453;
synch_uint128_t ssa_454;
synch_uint128_t ssa_455;
bool ssa_456;
bool ssa_457;
NTuple2_f64 ssa_821;
synch_uint128_t ssa_460;
int64_t ssa_461;
int64_t ssa_462;
int64_t ssa_463;
bool ssa_464;
uint64_t ssa_465;
synch_uint128_t ssa_466;
int64_t ssa_467;
uint64_t ssa_468;
synch_uint128_t ssa_469;
synch_uint128_t ssa_470;
uint64_t ssa_471;
int64_t ssa_472;
int64_t ssa_473;
uint64_t ssa_474;
uint64_t ssa_475;
uint64_t ssa_476;
uint64_t ssa_477;
double ssa_478;
double ssa_822;
double ssa_823;
double ssa_480;
double ssa_481;
double ssa_482;
double ssa_483;
double ssa_484;
double ssa_485;
double ssa_486;
double ssa_487;
double ssa_488;
double ssa_489;
double ssa_490;
double ssa_491;
int64_t ssa_826;
double ssa_827;
double ssa_828;
double ssa_829;
double ssa_830;
double ssa_831;
double ssa_832;
double ssa_833;
double ssa_834;
double ssa_835;
double ssa_836;
double ssa_837;
double ssa_838;
double ssa_839;
double ssa_840;
double ssa_841;
double ssa_842;
double ssa_843;
double ssa_844;
double ssa_845;
double ssa_846;
int64_t ssa_848;
double ssa_849;
double ssa_850;
double ssa_851;
double ssa_852;
double ssa_853;
double ssa_854;
double ssa_855;
double ssa_856;
double ssa_857;
double ssa_858;
double ssa_859;
double ssa_860;
double ssa_861;
double ssa_862;
double ssa_863;
double ssa_864;
double ssa_865;
double ssa_866;
double ssa_867;
double ssa_868;
int64_t ssa_494;
double ssa_495;
double ssa_496;
double ssa_497;
double ssa_498;
double ssa_499;
double ssa_500;
double ssa_501;
double ssa_502;
double ssa_503;
double ssa_504;
double ssa_505;
double ssa_506;
double ssa_507;
double ssa_508;
double ssa_509;
double ssa_510;
double ssa_511;
double ssa_512;
double ssa_513;
double ssa_514;
int64_t ssa_515;
bool ssa_516;
double ssa_518;
double ssa_519;
double ssa_520;
double ssa_521;
double ssa_522;
double ssa_523;
double ssa_524;
double ssa_525;
double ssa_526;
double ssa_527;
double ssa_528;
double ssa_529;
double ssa_530;
double ssa_531;
double ssa_532;
double ssa_533;
double ssa_534;
double ssa_535;
double ssa_536;
bool ssa_538;
double ssa_540;
double ssa_541;
double ssa_542;
double ssa_543;
double ssa_544;
double ssa_545;
double ssa_546;
double ssa_547;
double ssa_548;
double ssa_549;
double ssa_550;
double ssa_551;
double ssa_552;
double ssa_553;
double ssa_554;
double ssa_555;
double ssa_556;
double ssa_557;
bool ssa_559;
double ssa_561;
double ssa_562;
double ssa_563;
double ssa_564;
double ssa_565;
double ssa_566;
double ssa_567;
double ssa_568;
double ssa_569;
double ssa_570;
double ssa_571;
double ssa_572;
double ssa_573;
double ssa_574;
double ssa_575;
double ssa_576;
double ssa_577;
double ssa_578;
double ssa_579;
double ssa_580;
double ssa_582;
double ssa_583;
double ssa_584;
double ssa_585;
double ssa_586;
double ssa_587;
double ssa_588;
double ssa_589;
double ssa_590;
double ssa_591;
double ssa_592;
double ssa_593;
double ssa_594;
double ssa_595;
double ssa_596;
double ssa_597;
double ssa_598;
/* SSA %1 in cos */
ssa_1 = fabs(x);

/* SSA %2 in cos */
ssa_2 = ((ssa_1) < (0.7853981633974483));

/* SSA %875 in cos */
if (ssa_2) {

/* SSA %4 in cos */
ssa_4 = ((ssa_1) < (1.0536712127723509e-8));

/* SSA %600 in cos */
if (ssa_4) {

/* SSA %6 in cos */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return 1.0;
} else {

/* SSA %7 in cos */
ssa_7 = ((x) * (x));

/* SSA %8 in cos */
ssa_8 = ((ssa_7) * (ssa_7));

/* SSA %9 in cos */
ssa_9 = fma(ssa_7, 2.480158728947673e-5, -0.001388888888887411);

/* SSA %10 in cos */
ssa_10 = fma(ssa_7, ssa_9, 0.0416666666666666);

/* SSA %11 in cos */
ssa_11 = ((ssa_7) * (ssa_10));

/* SSA %12 in cos */
ssa_12 = fma(ssa_7, -1.1359647557788195e-11, 2.087572321298175e-9);

/* SSA %13 in cos */
ssa_13 = fma(ssa_7, ssa_12, -2.7557314351390663e-7);

/* SSA %14 in cos */
ssa_14 = ((ssa_8) * (ssa_8));

/* SSA %15 in cos */
ssa_15 = ((ssa_14) * (ssa_13));

/* SSA %16 in cos */
ssa_16 = ((ssa_11) + (ssa_15));

/* SSA %17 in cos */
ssa_17 = ((0.5) * (ssa_7));

/* SSA %18 in cos */
ssa_18 = ((1.0) - (ssa_17));

/* SSA %19 in cos */
ssa_19 = ((1.0) - (ssa_18));

/* SSA %20 in cos */
ssa_20 = ((ssa_19) - (ssa_17));

/* SSA %21 in cos */
ssa_21 = ((ssa_7) * (ssa_16));

/* SSA %22 in cos */
ssa_22 = ((ssa_20) + (ssa_21));

/* SSA %23 in cos */
ssa_23 = ((ssa_18) + (ssa_22));

/* SSA %24 in cos */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_23;
}
} else {

/* SSA %25 in cos */
ssa_25 = ((x) == (x));

/* SSA %26 in cos */
ssa_26 = (!(ssa_25));

/* SSA %874 in cos */
if (ssa_26) {

/* SSA %28 in cos */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return x;
} else {

/* SSA %29 in cos */
ssa_29 = fabs(x);

/* SSA %30 in cos */
double bitcast_src1;
bitcast_src1 = ssa_29;
uint64_t bitcast2;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast2, &bitcast_src1, sizeof(bitcast2));
double bitcast_src3;
bitcast_src3 = INFINITY;
uint64_t bitcast4;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast4, &bitcast_src3, sizeof(bitcast4));
ssa_30 = ((bitcast2) == (bitcast4));

/* SSA %873 in cos */
if (ssa_30) {

/* SSA %32 in cos */
synch_fatal("DomainError in cos_domain_error");

/* SSA %33 in cos */
synch_fatal("entered unreachable code");
} else {

/* SSA %34 in cos */
double bitcast_src5;
bitcast_src5 = x;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_34, &bitcast_src5, sizeof(ssa_34));

/* SSA %35 in cos */
ssa_35 = ((ssa_34) >> (32ULL));

/* SSA %36 in cos */
ssa_36 = ((uint32_t)(ssa_35));

/* SSA %37 in cos */
ssa_37 = ((ssa_36) & (2147483647U));

/* SSA %38 in cos */
ssa_38 = ((ssa_37) <= (1074752122U));

/* SSA %869 in cos */
if (ssa_38) {

/* SSA %40 in cos */
ssa_40 = ((ssa_37) & (1048575U));

/* SSA %41 in cos */
ssa_41 = ((ssa_40) == (598523U));

/* SSA %672 in cos */
if (ssa_41) {

/* SSA %43 in cos */
ssa_43 = ((x) * (0.6366197723675814));

/* SSA %44 in cos */
ssa_44 = rint(ssa_43);

/* SSA %45 in cos */
ssa_45 = (-(ssa_44));

/* SSA %46 in cos */
ssa_46 = fma(ssa_45, 1.5707963267341256, x);

/* SSA %47 in cos */
ssa_47 = ((ssa_44) * (6.077100506506192e-11));

/* SSA %48 in cos */
ssa_48 = ((uint32_t)(((((uint64_t)(ssa_37))) >> (20ULL))));

/* SSA %49 in cos */
ssa_49 = ((ssa_46) - (ssa_47));

/* SSA %50 in cos */
double bitcast_src6;
bitcast_src6 = ssa_49;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_50, &bitcast_src6, sizeof(ssa_50));

/* SSA %51 in cos */
ssa_51 = ((ssa_50) >> (32ULL));

/* SSA %52 in cos */
ssa_52 = ((uint32_t)(ssa_51));

/* SSA %53 in cos */
ssa_53 = ((uint32_t)(((((uint64_t)(ssa_52))) >> (20ULL))));

/* SSA %54 in cos */
ssa_54 = ((ssa_53) & (2047U));

/* SSA %55 in cos */
ssa_55 = ((ssa_48) - (ssa_54));

/* SSA %56 in cos */
ssa_56 = ((uint64_t)(ssa_55));

/* SSA %57 in cos */
ssa_57 = ((16ULL) < (ssa_56));

/* SSA %58 in cos */
ssa_58 = ((false) | (ssa_57));

/* SSA %605 in cos */
if (ssa_58) {

/* SSA %60 in cos */
ssa_60 = ((ssa_44) * (6.077100506303966e-11));

/* SSA %61 in cos */
ssa_61 = ((ssa_46) - (ssa_60));

/* SSA %62 in cos */
ssa_62 = ((ssa_46) - (ssa_61));

/* SSA %63 in cos */
ssa_63 = ((ssa_62) - (ssa_60));

/* SSA %64 in cos */
ssa_64 = (-(ssa_63));

/* SSA %65 in cos */
ssa_65 = fma(ssa_44, 2.0222662487959506e-21, ssa_64);

/* SSA %66 in cos */
ssa_66 = ((ssa_61) - (ssa_65));

/* SSA %67 in cos */
double bitcast_src7;
bitcast_src7 = ssa_66;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_67, &bitcast_src7, sizeof(ssa_67));

/* SSA %68 in cos */
ssa_68 = ((ssa_67) >> (32ULL));

/* SSA %69 in cos */
ssa_69 = ((uint32_t)(ssa_68));

/* SSA %70 in cos */
ssa_70 = ((uint32_t)(((((uint64_t)(ssa_69))) >> (20ULL))));

/* SSA %71 in cos */
ssa_71 = ((ssa_70) & (2047U));

/* SSA %72 in cos */
ssa_72 = ((ssa_48) - (ssa_71));

/* SSA %73 in cos */
ssa_73 = ((uint64_t)(ssa_72));

/* SSA %74 in cos */
ssa_74 = ((49ULL) < (ssa_73));

/* SSA %75 in cos */
ssa_75 = ((false) | (ssa_74));

/* SSA %601 in cos */
if (ssa_75) {

/* SSA %77 in cos */
ssa_77 = ((ssa_44) * (2.0222662487111665e-21));

/* SSA %78 in cos */
ssa_78 = ((ssa_61) - (ssa_77));

/* SSA %79 in cos */
ssa_79 = ((ssa_61) - (ssa_78));

/* SSA %80 in cos */
ssa_80 = ((ssa_79) - (ssa_77));

/* SSA %81 in cos */
ssa_81 = (-(ssa_80));

/* SSA %82 in cos */
ssa_82 = fma(ssa_44, 8.4784276603689e-32, ssa_81);

/* SSA %83 in cos */
ssa_83 = ((ssa_78) - (ssa_82));

/* SSA %601 in cos */
ssa_601 = (NTuple3_f64){ .elements = { ssa_83, ssa_82, ssa_78 } };
} else {
ssa_601 = (NTuple3_f64){ .elements = { ssa_66, ssa_65, ssa_61 } };
}

/* SSA %602 in cos */
ssa_602 = ssa_601.elements[0];

/* SSA %603 in cos */
ssa_603 = ssa_601.elements[1];

/* SSA %604 in cos */
ssa_604 = ssa_601.elements[2];

/* SSA %605 in cos */
ssa_605 = (NTuple3_f64){ .elements = { ssa_602, ssa_603, ssa_604 } };
} else {
ssa_605 = (NTuple3_f64){ .elements = { ssa_49, ssa_47, ssa_46 } };
}

/* SSA %84 in cos */
ssa_84 = ssa_605.elements[0];

/* SSA %85 in cos */
ssa_85 = ssa_605.elements[1];

/* SSA %86 in cos */
ssa_86 = ssa_605.elements[2];

/* SSA %87 in cos */
ssa_87 = ((ssa_86) - (ssa_84));

/* SSA %88 in cos */
ssa_88 = ((ssa_87) - (ssa_85));

/* SSA %89 in cos */
ssa_89 = ((int64_t)(ssa_44));

/* SSA %672 in cos */
ssa_672 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_89, .f2 = ssa_84, .f3 = ssa_84, .f4 = ssa_84, .f5 = ssa_88, .f6 = ssa_84, .f7 = ssa_84, .f8 = ssa_84, .f9 = ssa_84, .f10 = ssa_88, .f11 = ssa_88, .f12 = ssa_84, .f13 = ssa_84, .f14 = ssa_84, .f15 = ssa_88, .f16 = ssa_84, .f17 = ssa_84, .f18 = ssa_84, .f19 = ssa_84, .f20 = ssa_88, .f21 = ssa_88 };
} else {

/* SSA %92 in cos */
ssa_92 = ((ssa_37) <= (1073928572U));

/* SSA %650 in cos */
if (ssa_92) {

/* SSA %94 in cos */
ssa_94 = ((0.0) < (x));

/* SSA %606 in cos */
if (ssa_94) {

/* SSA %96 in cos */
ssa_96 = fma(-1.0, 1.5707963267341256, x);

/* SSA %97 in cos */
ssa_97 = fma(-1.0, 6.077100506506192e-11, ssa_96);

/* SSA %98 in cos */
ssa_98 = ((ssa_96) - (ssa_97));

/* SSA %99 in cos */
ssa_99 = fma(-1.0, 6.077100506506192e-11, ssa_98);

/* SSA %606 in cos */
ssa_606 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = 1LL, .f2 = ssa_97, .f3 = ssa_97, .f4 = ssa_97, .f5 = ssa_99, .f6 = ssa_97, .f7 = ssa_97, .f8 = ssa_97, .f9 = ssa_97, .f10 = ssa_99, .f11 = ssa_99, .f12 = ssa_97, .f13 = ssa_97, .f14 = ssa_97, .f15 = ssa_99, .f16 = ssa_97, .f17 = ssa_97, .f18 = ssa_97, .f19 = ssa_97, .f20 = ssa_99, .f21 = ssa_99 };
} else {

/* SSA %101 in cos */
ssa_101 = fma(1.0, 1.5707963267341256, x);

/* SSA %102 in cos */
ssa_102 = fma(1.0, 6.077100506506192e-11, ssa_101);

/* SSA %103 in cos */
ssa_103 = ((ssa_101) - (ssa_102));

/* SSA %104 in cos */
ssa_104 = fma(1.0, 6.077100506506192e-11, ssa_103);

/* SSA %606 in cos */
ssa_606 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = -1LL, .f2 = ssa_102, .f3 = ssa_102, .f4 = ssa_102, .f5 = ssa_104, .f6 = ssa_102, .f7 = ssa_102, .f8 = ssa_102, .f9 = ssa_102, .f10 = ssa_104, .f11 = ssa_104, .f12 = ssa_102, .f13 = ssa_102, .f14 = ssa_102, .f15 = ssa_104, .f16 = ssa_102, .f17 = ssa_102, .f18 = ssa_102, .f19 = ssa_102, .f20 = ssa_104, .f21 = ssa_104 };
}

/* SSA %607 in cos */
ssa_607 = ssa_606.f1;

/* SSA %608 in cos */
ssa_608 = ssa_606.f2;

/* SSA %609 in cos */
ssa_609 = ssa_606.f3;

/* SSA %610 in cos */
ssa_610 = ssa_606.f4;

/* SSA %611 in cos */
ssa_611 = ssa_606.f5;

/* SSA %612 in cos */
ssa_612 = ssa_606.f6;

/* SSA %613 in cos */
ssa_613 = ssa_606.f7;

/* SSA %614 in cos */
ssa_614 = ssa_606.f8;

/* SSA %615 in cos */
ssa_615 = ssa_606.f9;

/* SSA %616 in cos */
ssa_616 = ssa_606.f10;

/* SSA %617 in cos */
ssa_617 = ssa_606.f11;

/* SSA %618 in cos */
ssa_618 = ssa_606.f12;

/* SSA %619 in cos */
ssa_619 = ssa_606.f13;

/* SSA %620 in cos */
ssa_620 = ssa_606.f14;

/* SSA %621 in cos */
ssa_621 = ssa_606.f15;

/* SSA %622 in cos */
ssa_622 = ssa_606.f16;

/* SSA %623 in cos */
ssa_623 = ssa_606.f17;

/* SSA %624 in cos */
ssa_624 = ssa_606.f18;

/* SSA %625 in cos */
ssa_625 = ssa_606.f19;

/* SSA %626 in cos */
ssa_626 = ssa_606.f20;

/* SSA %627 in cos */
ssa_627 = ssa_606.f21;

/* SSA %650 in cos */
ssa_650 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_607, .f2 = ssa_608, .f3 = ssa_609, .f4 = ssa_610, .f5 = ssa_611, .f6 = ssa_612, .f7 = ssa_613, .f8 = ssa_614, .f9 = ssa_615, .f10 = ssa_616, .f11 = ssa_617, .f12 = ssa_618, .f13 = ssa_619, .f14 = ssa_620, .f15 = ssa_621, .f16 = ssa_622, .f17 = ssa_623, .f18 = ssa_624, .f19 = ssa_625, .f20 = ssa_626, .f21 = ssa_627 };
} else {

/* SSA %106 in cos */
ssa_106 = ((0.0) < (x));

/* SSA %628 in cos */
if (ssa_106) {

/* SSA %108 in cos */
ssa_108 = fma(-2.0, 1.5707963267341256, x);

/* SSA %109 in cos */
ssa_109 = fma(-2.0, 6.077100506506192e-11, ssa_108);

/* SSA %110 in cos */
ssa_110 = ((ssa_108) - (ssa_109));

/* SSA %111 in cos */
ssa_111 = fma(-2.0, 6.077100506506192e-11, ssa_110);

/* SSA %628 in cos */
ssa_628 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = 2LL, .f2 = ssa_109, .f3 = ssa_109, .f4 = ssa_109, .f5 = ssa_111, .f6 = ssa_109, .f7 = ssa_109, .f8 = ssa_109, .f9 = ssa_109, .f10 = ssa_111, .f11 = ssa_111, .f12 = ssa_109, .f13 = ssa_109, .f14 = ssa_109, .f15 = ssa_111, .f16 = ssa_109, .f17 = ssa_109, .f18 = ssa_109, .f19 = ssa_109, .f20 = ssa_111, .f21 = ssa_111 };
} else {

/* SSA %113 in cos */
ssa_113 = fma(2.0, 1.5707963267341256, x);

/* SSA %114 in cos */
ssa_114 = fma(2.0, 6.077100506506192e-11, ssa_113);

/* SSA %115 in cos */
ssa_115 = ((ssa_113) - (ssa_114));

/* SSA %116 in cos */
ssa_116 = fma(2.0, 6.077100506506192e-11, ssa_115);

/* SSA %628 in cos */
ssa_628 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = -2LL, .f2 = ssa_114, .f3 = ssa_114, .f4 = ssa_114, .f5 = ssa_116, .f6 = ssa_114, .f7 = ssa_114, .f8 = ssa_114, .f9 = ssa_114, .f10 = ssa_116, .f11 = ssa_116, .f12 = ssa_114, .f13 = ssa_114, .f14 = ssa_114, .f15 = ssa_116, .f16 = ssa_114, .f17 = ssa_114, .f18 = ssa_114, .f19 = ssa_114, .f20 = ssa_116, .f21 = ssa_116 };
}

/* SSA %629 in cos */
ssa_629 = ssa_628.f1;

/* SSA %630 in cos */
ssa_630 = ssa_628.f2;

/* SSA %631 in cos */
ssa_631 = ssa_628.f3;

/* SSA %632 in cos */
ssa_632 = ssa_628.f4;

/* SSA %633 in cos */
ssa_633 = ssa_628.f5;

/* SSA %634 in cos */
ssa_634 = ssa_628.f6;

/* SSA %635 in cos */
ssa_635 = ssa_628.f7;

/* SSA %636 in cos */
ssa_636 = ssa_628.f8;

/* SSA %637 in cos */
ssa_637 = ssa_628.f9;

/* SSA %638 in cos */
ssa_638 = ssa_628.f10;

/* SSA %639 in cos */
ssa_639 = ssa_628.f11;

/* SSA %640 in cos */
ssa_640 = ssa_628.f12;

/* SSA %641 in cos */
ssa_641 = ssa_628.f13;

/* SSA %642 in cos */
ssa_642 = ssa_628.f14;

/* SSA %643 in cos */
ssa_643 = ssa_628.f15;

/* SSA %644 in cos */
ssa_644 = ssa_628.f16;

/* SSA %645 in cos */
ssa_645 = ssa_628.f17;

/* SSA %646 in cos */
ssa_646 = ssa_628.f18;

/* SSA %647 in cos */
ssa_647 = ssa_628.f19;

/* SSA %648 in cos */
ssa_648 = ssa_628.f20;

/* SSA %649 in cos */
ssa_649 = ssa_628.f21;

/* SSA %650 in cos */
ssa_650 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_629, .f2 = ssa_630, .f3 = ssa_631, .f4 = ssa_632, .f5 = ssa_633, .f6 = ssa_634, .f7 = ssa_635, .f8 = ssa_636, .f9 = ssa_637, .f10 = ssa_638, .f11 = ssa_639, .f12 = ssa_640, .f13 = ssa_641, .f14 = ssa_642, .f15 = ssa_643, .f16 = ssa_644, .f17 = ssa_645, .f18 = ssa_646, .f19 = ssa_647, .f20 = ssa_648, .f21 = ssa_649 };
}

/* SSA %651 in cos */
ssa_651 = ssa_650.f1;

/* SSA %652 in cos */
ssa_652 = ssa_650.f2;

/* SSA %653 in cos */
ssa_653 = ssa_650.f3;

/* SSA %654 in cos */
ssa_654 = ssa_650.f4;

/* SSA %655 in cos */
ssa_655 = ssa_650.f5;

/* SSA %656 in cos */
ssa_656 = ssa_650.f6;

/* SSA %657 in cos */
ssa_657 = ssa_650.f7;

/* SSA %658 in cos */
ssa_658 = ssa_650.f8;

/* SSA %659 in cos */
ssa_659 = ssa_650.f9;

/* SSA %660 in cos */
ssa_660 = ssa_650.f10;

/* SSA %661 in cos */
ssa_661 = ssa_650.f11;

/* SSA %662 in cos */
ssa_662 = ssa_650.f12;

/* SSA %663 in cos */
ssa_663 = ssa_650.f13;

/* SSA %664 in cos */
ssa_664 = ssa_650.f14;

/* SSA %665 in cos */
ssa_665 = ssa_650.f15;

/* SSA %666 in cos */
ssa_666 = ssa_650.f16;

/* SSA %667 in cos */
ssa_667 = ssa_650.f17;

/* SSA %668 in cos */
ssa_668 = ssa_650.f18;

/* SSA %669 in cos */
ssa_669 = ssa_650.f19;

/* SSA %670 in cos */
ssa_670 = ssa_650.f20;

/* SSA %671 in cos */
ssa_671 = ssa_650.f21;

/* SSA %672 in cos */
ssa_672 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_651, .f2 = ssa_652, .f3 = ssa_653, .f4 = ssa_654, .f5 = ssa_655, .f6 = ssa_656, .f7 = ssa_657, .f8 = ssa_658, .f9 = ssa_659, .f10 = ssa_660, .f11 = ssa_661, .f12 = ssa_662, .f13 = ssa_663, .f14 = ssa_664, .f15 = ssa_665, .f16 = ssa_666, .f17 = ssa_667, .f18 = ssa_668, .f19 = ssa_669, .f20 = ssa_670, .f21 = ssa_671 };
}

/* SSA %673 in cos */
ssa_673 = ssa_672.f1;

/* SSA %674 in cos */
ssa_674 = ssa_672.f2;

/* SSA %675 in cos */
ssa_675 = ssa_672.f3;

/* SSA %676 in cos */
ssa_676 = ssa_672.f4;

/* SSA %677 in cos */
ssa_677 = ssa_672.f5;

/* SSA %678 in cos */
ssa_678 = ssa_672.f6;

/* SSA %679 in cos */
ssa_679 = ssa_672.f7;

/* SSA %680 in cos */
ssa_680 = ssa_672.f8;

/* SSA %681 in cos */
ssa_681 = ssa_672.f9;

/* SSA %682 in cos */
ssa_682 = ssa_672.f10;

/* SSA %683 in cos */
ssa_683 = ssa_672.f11;

/* SSA %684 in cos */
ssa_684 = ssa_672.f12;

/* SSA %685 in cos */
ssa_685 = ssa_672.f13;

/* SSA %686 in cos */
ssa_686 = ssa_672.f14;

/* SSA %687 in cos */
ssa_687 = ssa_672.f15;

/* SSA %688 in cos */
ssa_688 = ssa_672.f16;

/* SSA %689 in cos */
ssa_689 = ssa_672.f17;

/* SSA %690 in cos */
ssa_690 = ssa_672.f18;

/* SSA %691 in cos */
ssa_691 = ssa_672.f19;

/* SSA %692 in cos */
ssa_692 = ssa_672.f20;

/* SSA %693 in cos */
ssa_693 = ssa_672.f21;

/* SSA %869 in cos */
ssa_869 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_673, .f2 = ssa_674, .f3 = ssa_675, .f4 = ssa_676, .f5 = ssa_677, .f6 = ssa_678, .f7 = ssa_679, .f8 = ssa_680, .f9 = ssa_681, .f10 = ssa_682, .f11 = ssa_683, .f12 = ssa_684, .f13 = ssa_685, .f14 = ssa_686, .f15 = ssa_687, .f16 = ssa_688, .f17 = ssa_689, .f18 = ssa_690, .f19 = ssa_691, .f20 = ssa_692, .f21 = ssa_693 };
} else {

/* SSA %118 in cos */
ssa_118 = ((ssa_37) <= (1075594811U));

/* SSA %847 in cos */
if (ssa_118) {

/* SSA %120 in cos */
ssa_120 = ((ssa_37) <= (1075183036U));

/* SSA %792 in cos */
if (ssa_120) {

/* SSA %122 in cos */
ssa_122 = ((ssa_37) == (1074977148U));

/* SSA %721 in cos */
if (ssa_122) {

/* SSA %124 in cos */
ssa_124 = ((x) * (0.6366197723675814));

/* SSA %125 in cos */
ssa_125 = rint(ssa_124);

/* SSA %126 in cos */
ssa_126 = (-(ssa_125));

/* SSA %127 in cos */
ssa_127 = fma(ssa_126, 1.5707963267341256, x);

/* SSA %128 in cos */
ssa_128 = ((ssa_125) * (6.077100506506192e-11));

/* SSA %129 in cos */
ssa_129 = ((uint32_t)(((((uint64_t)(ssa_37))) >> (20ULL))));

/* SSA %130 in cos */
ssa_130 = ((ssa_127) - (ssa_128));

/* SSA %131 in cos */
double bitcast_src8;
bitcast_src8 = ssa_130;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_131, &bitcast_src8, sizeof(ssa_131));

/* SSA %132 in cos */
ssa_132 = ((ssa_131) >> (32ULL));

/* SSA %133 in cos */
ssa_133 = ((uint32_t)(ssa_132));

/* SSA %134 in cos */
ssa_134 = ((uint32_t)(((((uint64_t)(ssa_133))) >> (20ULL))));

/* SSA %135 in cos */
ssa_135 = ((ssa_134) & (2047U));

/* SSA %136 in cos */
ssa_136 = ((ssa_129) - (ssa_135));

/* SSA %137 in cos */
ssa_137 = ((uint64_t)(ssa_136));

/* SSA %138 in cos */
ssa_138 = ((16ULL) < (ssa_137));

/* SSA %139 in cos */
ssa_139 = ((false) | (ssa_138));

/* SSA %698 in cos */
if (ssa_139) {

/* SSA %141 in cos */
ssa_141 = ((ssa_125) * (6.077100506303966e-11));

/* SSA %142 in cos */
ssa_142 = ((ssa_127) - (ssa_141));

/* SSA %143 in cos */
ssa_143 = ((ssa_127) - (ssa_142));

/* SSA %144 in cos */
ssa_144 = ((ssa_143) - (ssa_141));

/* SSA %145 in cos */
ssa_145 = (-(ssa_144));

/* SSA %146 in cos */
ssa_146 = fma(ssa_125, 2.0222662487959506e-21, ssa_145);

/* SSA %147 in cos */
ssa_147 = ((ssa_142) - (ssa_146));

/* SSA %148 in cos */
double bitcast_src9;
bitcast_src9 = ssa_147;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_148, &bitcast_src9, sizeof(ssa_148));

/* SSA %149 in cos */
ssa_149 = ((ssa_148) >> (32ULL));

/* SSA %150 in cos */
ssa_150 = ((uint32_t)(ssa_149));

/* SSA %151 in cos */
ssa_151 = ((uint32_t)(((((uint64_t)(ssa_150))) >> (20ULL))));

/* SSA %152 in cos */
ssa_152 = ((ssa_151) & (2047U));

/* SSA %153 in cos */
ssa_153 = ((ssa_129) - (ssa_152));

/* SSA %154 in cos */
ssa_154 = ((uint64_t)(ssa_153));

/* SSA %155 in cos */
ssa_155 = ((49ULL) < (ssa_154));

/* SSA %156 in cos */
ssa_156 = ((false) | (ssa_155));

/* SSA %694 in cos */
if (ssa_156) {

/* SSA %158 in cos */
ssa_158 = ((ssa_125) * (2.0222662487111665e-21));

/* SSA %159 in cos */
ssa_159 = ((ssa_142) - (ssa_158));

/* SSA %160 in cos */
ssa_160 = ((ssa_142) - (ssa_159));

/* SSA %161 in cos */
ssa_161 = ((ssa_160) - (ssa_158));

/* SSA %162 in cos */
ssa_162 = (-(ssa_161));

/* SSA %163 in cos */
ssa_163 = fma(ssa_125, 8.4784276603689e-32, ssa_162);

/* SSA %164 in cos */
ssa_164 = ((ssa_159) - (ssa_163));

/* SSA %694 in cos */
ssa_694 = (NTuple3_f64){ .elements = { ssa_164, ssa_163, ssa_159 } };
} else {
ssa_694 = (NTuple3_f64){ .elements = { ssa_147, ssa_146, ssa_142 } };
}

/* SSA %695 in cos */
ssa_695 = ssa_694.elements[0];

/* SSA %696 in cos */
ssa_696 = ssa_694.elements[1];

/* SSA %697 in cos */
ssa_697 = ssa_694.elements[2];

/* SSA %698 in cos */
ssa_698 = (NTuple3_f64){ .elements = { ssa_695, ssa_696, ssa_697 } };
} else {
ssa_698 = (NTuple3_f64){ .elements = { ssa_130, ssa_128, ssa_127 } };
}

/* SSA %165 in cos */
ssa_165 = ssa_698.elements[0];

/* SSA %166 in cos */
ssa_166 = ssa_698.elements[1];

/* SSA %167 in cos */
ssa_167 = ssa_698.elements[2];

/* SSA %168 in cos */
ssa_168 = ((ssa_167) - (ssa_165));

/* SSA %169 in cos */
ssa_169 = ((ssa_168) - (ssa_166));

/* SSA %170 in cos */
ssa_170 = ((int64_t)(ssa_125));

/* SSA %721 in cos */
ssa_721 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_170, .f2 = ssa_165, .f3 = ssa_165, .f4 = ssa_165, .f5 = ssa_169, .f6 = ssa_165, .f7 = ssa_165, .f8 = ssa_165, .f9 = ssa_165, .f10 = ssa_169, .f11 = ssa_169, .f12 = ssa_165, .f13 = ssa_165, .f14 = ssa_165, .f15 = ssa_169, .f16 = ssa_165, .f17 = ssa_165, .f18 = ssa_165, .f19 = ssa_165, .f20 = ssa_169, .f21 = ssa_169 };
} else {

/* SSA %173 in cos */
ssa_173 = ((0.0) < (x));

/* SSA %699 in cos */
if (ssa_173) {

/* SSA %175 in cos */
ssa_175 = fma(-3.0, 1.5707963267341256, x);

/* SSA %176 in cos */
ssa_176 = fma(-3.0, 6.077100506506192e-11, ssa_175);

/* SSA %177 in cos */
ssa_177 = ((ssa_175) - (ssa_176));

/* SSA %178 in cos */
ssa_178 = fma(-3.0, 6.077100506506192e-11, ssa_177);

/* SSA %699 in cos */
ssa_699 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = 3LL, .f2 = ssa_176, .f3 = ssa_176, .f4 = ssa_176, .f5 = ssa_178, .f6 = ssa_176, .f7 = ssa_176, .f8 = ssa_176, .f9 = ssa_176, .f10 = ssa_178, .f11 = ssa_178, .f12 = ssa_176, .f13 = ssa_176, .f14 = ssa_176, .f15 = ssa_178, .f16 = ssa_176, .f17 = ssa_176, .f18 = ssa_176, .f19 = ssa_176, .f20 = ssa_178, .f21 = ssa_178 };
} else {

/* SSA %180 in cos */
ssa_180 = fma(3.0, 1.5707963267341256, x);

/* SSA %181 in cos */
ssa_181 = fma(3.0, 6.077100506506192e-11, ssa_180);

/* SSA %182 in cos */
ssa_182 = ((ssa_180) - (ssa_181));

/* SSA %183 in cos */
ssa_183 = fma(3.0, 6.077100506506192e-11, ssa_182);

/* SSA %699 in cos */
ssa_699 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = -3LL, .f2 = ssa_181, .f3 = ssa_181, .f4 = ssa_181, .f5 = ssa_183, .f6 = ssa_181, .f7 = ssa_181, .f8 = ssa_181, .f9 = ssa_181, .f10 = ssa_183, .f11 = ssa_183, .f12 = ssa_181, .f13 = ssa_181, .f14 = ssa_181, .f15 = ssa_183, .f16 = ssa_181, .f17 = ssa_181, .f18 = ssa_181, .f19 = ssa_181, .f20 = ssa_183, .f21 = ssa_183 };
}

/* SSA %700 in cos */
ssa_700 = ssa_699.f1;

/* SSA %701 in cos */
ssa_701 = ssa_699.f2;

/* SSA %702 in cos */
ssa_702 = ssa_699.f3;

/* SSA %703 in cos */
ssa_703 = ssa_699.f4;

/* SSA %704 in cos */
ssa_704 = ssa_699.f5;

/* SSA %705 in cos */
ssa_705 = ssa_699.f6;

/* SSA %706 in cos */
ssa_706 = ssa_699.f7;

/* SSA %707 in cos */
ssa_707 = ssa_699.f8;

/* SSA %708 in cos */
ssa_708 = ssa_699.f9;

/* SSA %709 in cos */
ssa_709 = ssa_699.f10;

/* SSA %710 in cos */
ssa_710 = ssa_699.f11;

/* SSA %711 in cos */
ssa_711 = ssa_699.f12;

/* SSA %712 in cos */
ssa_712 = ssa_699.f13;

/* SSA %713 in cos */
ssa_713 = ssa_699.f14;

/* SSA %714 in cos */
ssa_714 = ssa_699.f15;

/* SSA %715 in cos */
ssa_715 = ssa_699.f16;

/* SSA %716 in cos */
ssa_716 = ssa_699.f17;

/* SSA %717 in cos */
ssa_717 = ssa_699.f18;

/* SSA %718 in cos */
ssa_718 = ssa_699.f19;

/* SSA %719 in cos */
ssa_719 = ssa_699.f20;

/* SSA %720 in cos */
ssa_720 = ssa_699.f21;

/* SSA %721 in cos */
ssa_721 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_700, .f2 = ssa_701, .f3 = ssa_702, .f4 = ssa_703, .f5 = ssa_704, .f6 = ssa_705, .f7 = ssa_706, .f8 = ssa_707, .f9 = ssa_708, .f10 = ssa_709, .f11 = ssa_710, .f12 = ssa_711, .f13 = ssa_712, .f14 = ssa_713, .f15 = ssa_714, .f16 = ssa_715, .f17 = ssa_716, .f18 = ssa_717, .f19 = ssa_718, .f20 = ssa_719, .f21 = ssa_720 };
}

/* SSA %722 in cos */
ssa_722 = ssa_721.f1;

/* SSA %723 in cos */
ssa_723 = ssa_721.f2;

/* SSA %724 in cos */
ssa_724 = ssa_721.f3;

/* SSA %725 in cos */
ssa_725 = ssa_721.f4;

/* SSA %726 in cos */
ssa_726 = ssa_721.f5;

/* SSA %727 in cos */
ssa_727 = ssa_721.f6;

/* SSA %728 in cos */
ssa_728 = ssa_721.f7;

/* SSA %729 in cos */
ssa_729 = ssa_721.f8;

/* SSA %730 in cos */
ssa_730 = ssa_721.f9;

/* SSA %731 in cos */
ssa_731 = ssa_721.f10;

/* SSA %732 in cos */
ssa_732 = ssa_721.f11;

/* SSA %733 in cos */
ssa_733 = ssa_721.f12;

/* SSA %734 in cos */
ssa_734 = ssa_721.f13;

/* SSA %735 in cos */
ssa_735 = ssa_721.f14;

/* SSA %736 in cos */
ssa_736 = ssa_721.f15;

/* SSA %737 in cos */
ssa_737 = ssa_721.f16;

/* SSA %738 in cos */
ssa_738 = ssa_721.f17;

/* SSA %739 in cos */
ssa_739 = ssa_721.f18;

/* SSA %740 in cos */
ssa_740 = ssa_721.f19;

/* SSA %741 in cos */
ssa_741 = ssa_721.f20;

/* SSA %742 in cos */
ssa_742 = ssa_721.f21;

/* SSA %792 in cos */
ssa_792 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_722, .f2 = ssa_723, .f3 = ssa_724, .f4 = ssa_725, .f5 = ssa_726, .f6 = ssa_727, .f7 = ssa_728, .f8 = ssa_729, .f9 = ssa_730, .f10 = ssa_731, .f11 = ssa_732, .f12 = ssa_733, .f13 = ssa_734, .f14 = ssa_735, .f15 = ssa_736, .f16 = ssa_737, .f17 = ssa_738, .f18 = ssa_739, .f19 = ssa_740, .f20 = ssa_741, .f21 = ssa_742 };
} else {

/* SSA %185 in cos */
ssa_185 = ((ssa_37) == (1075388923U));

/* SSA %770 in cos */
if (ssa_185) {

/* SSA %187 in cos */
ssa_187 = ((x) * (0.6366197723675814));

/* SSA %188 in cos */
ssa_188 = rint(ssa_187);

/* SSA %189 in cos */
ssa_189 = (-(ssa_188));

/* SSA %190 in cos */
ssa_190 = fma(ssa_189, 1.5707963267341256, x);

/* SSA %191 in cos */
ssa_191 = ((ssa_188) * (6.077100506506192e-11));

/* SSA %192 in cos */
ssa_192 = ((uint32_t)(((((uint64_t)(ssa_37))) >> (20ULL))));

/* SSA %193 in cos */
ssa_193 = ((ssa_190) - (ssa_191));

/* SSA %194 in cos */
double bitcast_src10;
bitcast_src10 = ssa_193;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_194, &bitcast_src10, sizeof(ssa_194));

/* SSA %195 in cos */
ssa_195 = ((ssa_194) >> (32ULL));

/* SSA %196 in cos */
ssa_196 = ((uint32_t)(ssa_195));

/* SSA %197 in cos */
ssa_197 = ((uint32_t)(((((uint64_t)(ssa_196))) >> (20ULL))));

/* SSA %198 in cos */
ssa_198 = ((ssa_197) & (2047U));

/* SSA %199 in cos */
ssa_199 = ((ssa_192) - (ssa_198));

/* SSA %200 in cos */
ssa_200 = ((uint64_t)(ssa_199));

/* SSA %201 in cos */
ssa_201 = ((16ULL) < (ssa_200));

/* SSA %202 in cos */
ssa_202 = ((false) | (ssa_201));

/* SSA %747 in cos */
if (ssa_202) {

/* SSA %204 in cos */
ssa_204 = ((ssa_188) * (6.077100506303966e-11));

/* SSA %205 in cos */
ssa_205 = ((ssa_190) - (ssa_204));

/* SSA %206 in cos */
ssa_206 = ((ssa_190) - (ssa_205));

/* SSA %207 in cos */
ssa_207 = ((ssa_206) - (ssa_204));

/* SSA %208 in cos */
ssa_208 = (-(ssa_207));

/* SSA %209 in cos */
ssa_209 = fma(ssa_188, 2.0222662487959506e-21, ssa_208);

/* SSA %210 in cos */
ssa_210 = ((ssa_205) - (ssa_209));

/* SSA %211 in cos */
double bitcast_src11;
bitcast_src11 = ssa_210;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_211, &bitcast_src11, sizeof(ssa_211));

/* SSA %212 in cos */
ssa_212 = ((ssa_211) >> (32ULL));

/* SSA %213 in cos */
ssa_213 = ((uint32_t)(ssa_212));

/* SSA %214 in cos */
ssa_214 = ((uint32_t)(((((uint64_t)(ssa_213))) >> (20ULL))));

/* SSA %215 in cos */
ssa_215 = ((ssa_214) & (2047U));

/* SSA %216 in cos */
ssa_216 = ((ssa_192) - (ssa_215));

/* SSA %217 in cos */
ssa_217 = ((uint64_t)(ssa_216));

/* SSA %218 in cos */
ssa_218 = ((49ULL) < (ssa_217));

/* SSA %219 in cos */
ssa_219 = ((false) | (ssa_218));

/* SSA %743 in cos */
if (ssa_219) {

/* SSA %221 in cos */
ssa_221 = ((ssa_188) * (2.0222662487111665e-21));

/* SSA %222 in cos */
ssa_222 = ((ssa_205) - (ssa_221));

/* SSA %223 in cos */
ssa_223 = ((ssa_205) - (ssa_222));

/* SSA %224 in cos */
ssa_224 = ((ssa_223) - (ssa_221));

/* SSA %225 in cos */
ssa_225 = (-(ssa_224));

/* SSA %226 in cos */
ssa_226 = fma(ssa_188, 8.4784276603689e-32, ssa_225);

/* SSA %227 in cos */
ssa_227 = ((ssa_222) - (ssa_226));

/* SSA %743 in cos */
ssa_743 = (NTuple3_f64){ .elements = { ssa_227, ssa_226, ssa_222 } };
} else {
ssa_743 = (NTuple3_f64){ .elements = { ssa_210, ssa_209, ssa_205 } };
}

/* SSA %744 in cos */
ssa_744 = ssa_743.elements[0];

/* SSA %745 in cos */
ssa_745 = ssa_743.elements[1];

/* SSA %746 in cos */
ssa_746 = ssa_743.elements[2];

/* SSA %747 in cos */
ssa_747 = (NTuple3_f64){ .elements = { ssa_744, ssa_745, ssa_746 } };
} else {
ssa_747 = (NTuple3_f64){ .elements = { ssa_193, ssa_191, ssa_190 } };
}

/* SSA %228 in cos */
ssa_228 = ssa_747.elements[0];

/* SSA %229 in cos */
ssa_229 = ssa_747.elements[1];

/* SSA %230 in cos */
ssa_230 = ssa_747.elements[2];

/* SSA %231 in cos */
ssa_231 = ((ssa_230) - (ssa_228));

/* SSA %232 in cos */
ssa_232 = ((ssa_231) - (ssa_229));

/* SSA %233 in cos */
ssa_233 = ((int64_t)(ssa_188));

/* SSA %770 in cos */
ssa_770 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_233, .f2 = ssa_228, .f3 = ssa_228, .f4 = ssa_228, .f5 = ssa_232, .f6 = ssa_228, .f7 = ssa_228, .f8 = ssa_228, .f9 = ssa_228, .f10 = ssa_232, .f11 = ssa_232, .f12 = ssa_228, .f13 = ssa_228, .f14 = ssa_228, .f15 = ssa_232, .f16 = ssa_228, .f17 = ssa_228, .f18 = ssa_228, .f19 = ssa_228, .f20 = ssa_232, .f21 = ssa_232 };
} else {

/* SSA %236 in cos */
ssa_236 = ((0.0) < (x));

/* SSA %748 in cos */
if (ssa_236) {

/* SSA %238 in cos */
ssa_238 = fma(-4.0, 1.5707963267341256, x);

/* SSA %239 in cos */
ssa_239 = fma(-4.0, 6.077100506506192e-11, ssa_238);

/* SSA %240 in cos */
ssa_240 = ((ssa_238) - (ssa_239));

/* SSA %241 in cos */
ssa_241 = fma(-4.0, 6.077100506506192e-11, ssa_240);

/* SSA %748 in cos */
ssa_748 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = 4LL, .f2 = ssa_239, .f3 = ssa_239, .f4 = ssa_239, .f5 = ssa_241, .f6 = ssa_239, .f7 = ssa_239, .f8 = ssa_239, .f9 = ssa_239, .f10 = ssa_241, .f11 = ssa_241, .f12 = ssa_239, .f13 = ssa_239, .f14 = ssa_239, .f15 = ssa_241, .f16 = ssa_239, .f17 = ssa_239, .f18 = ssa_239, .f19 = ssa_239, .f20 = ssa_241, .f21 = ssa_241 };
} else {

/* SSA %243 in cos */
ssa_243 = fma(4.0, 1.5707963267341256, x);

/* SSA %244 in cos */
ssa_244 = fma(4.0, 6.077100506506192e-11, ssa_243);

/* SSA %245 in cos */
ssa_245 = ((ssa_243) - (ssa_244));

/* SSA %246 in cos */
ssa_246 = fma(4.0, 6.077100506506192e-11, ssa_245);

/* SSA %748 in cos */
ssa_748 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = -4LL, .f2 = ssa_244, .f3 = ssa_244, .f4 = ssa_244, .f5 = ssa_246, .f6 = ssa_244, .f7 = ssa_244, .f8 = ssa_244, .f9 = ssa_244, .f10 = ssa_246, .f11 = ssa_246, .f12 = ssa_244, .f13 = ssa_244, .f14 = ssa_244, .f15 = ssa_246, .f16 = ssa_244, .f17 = ssa_244, .f18 = ssa_244, .f19 = ssa_244, .f20 = ssa_246, .f21 = ssa_246 };
}

/* SSA %749 in cos */
ssa_749 = ssa_748.f1;

/* SSA %750 in cos */
ssa_750 = ssa_748.f2;

/* SSA %751 in cos */
ssa_751 = ssa_748.f3;

/* SSA %752 in cos */
ssa_752 = ssa_748.f4;

/* SSA %753 in cos */
ssa_753 = ssa_748.f5;

/* SSA %754 in cos */
ssa_754 = ssa_748.f6;

/* SSA %755 in cos */
ssa_755 = ssa_748.f7;

/* SSA %756 in cos */
ssa_756 = ssa_748.f8;

/* SSA %757 in cos */
ssa_757 = ssa_748.f9;

/* SSA %758 in cos */
ssa_758 = ssa_748.f10;

/* SSA %759 in cos */
ssa_759 = ssa_748.f11;

/* SSA %760 in cos */
ssa_760 = ssa_748.f12;

/* SSA %761 in cos */
ssa_761 = ssa_748.f13;

/* SSA %762 in cos */
ssa_762 = ssa_748.f14;

/* SSA %763 in cos */
ssa_763 = ssa_748.f15;

/* SSA %764 in cos */
ssa_764 = ssa_748.f16;

/* SSA %765 in cos */
ssa_765 = ssa_748.f17;

/* SSA %766 in cos */
ssa_766 = ssa_748.f18;

/* SSA %767 in cos */
ssa_767 = ssa_748.f19;

/* SSA %768 in cos */
ssa_768 = ssa_748.f20;

/* SSA %769 in cos */
ssa_769 = ssa_748.f21;

/* SSA %770 in cos */
ssa_770 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_749, .f2 = ssa_750, .f3 = ssa_751, .f4 = ssa_752, .f5 = ssa_753, .f6 = ssa_754, .f7 = ssa_755, .f8 = ssa_756, .f9 = ssa_757, .f10 = ssa_758, .f11 = ssa_759, .f12 = ssa_760, .f13 = ssa_761, .f14 = ssa_762, .f15 = ssa_763, .f16 = ssa_764, .f17 = ssa_765, .f18 = ssa_766, .f19 = ssa_767, .f20 = ssa_768, .f21 = ssa_769 };
}

/* SSA %771 in cos */
ssa_771 = ssa_770.f1;

/* SSA %772 in cos */
ssa_772 = ssa_770.f2;

/* SSA %773 in cos */
ssa_773 = ssa_770.f3;

/* SSA %774 in cos */
ssa_774 = ssa_770.f4;

/* SSA %775 in cos */
ssa_775 = ssa_770.f5;

/* SSA %776 in cos */
ssa_776 = ssa_770.f6;

/* SSA %777 in cos */
ssa_777 = ssa_770.f7;

/* SSA %778 in cos */
ssa_778 = ssa_770.f8;

/* SSA %779 in cos */
ssa_779 = ssa_770.f9;

/* SSA %780 in cos */
ssa_780 = ssa_770.f10;

/* SSA %781 in cos */
ssa_781 = ssa_770.f11;

/* SSA %782 in cos */
ssa_782 = ssa_770.f12;

/* SSA %783 in cos */
ssa_783 = ssa_770.f13;

/* SSA %784 in cos */
ssa_784 = ssa_770.f14;

/* SSA %785 in cos */
ssa_785 = ssa_770.f15;

/* SSA %786 in cos */
ssa_786 = ssa_770.f16;

/* SSA %787 in cos */
ssa_787 = ssa_770.f17;

/* SSA %788 in cos */
ssa_788 = ssa_770.f18;

/* SSA %789 in cos */
ssa_789 = ssa_770.f19;

/* SSA %790 in cos */
ssa_790 = ssa_770.f20;

/* SSA %791 in cos */
ssa_791 = ssa_770.f21;

/* SSA %792 in cos */
ssa_792 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_771, .f2 = ssa_772, .f3 = ssa_773, .f4 = ssa_774, .f5 = ssa_775, .f6 = ssa_776, .f7 = ssa_777, .f8 = ssa_778, .f9 = ssa_779, .f10 = ssa_780, .f11 = ssa_781, .f12 = ssa_782, .f13 = ssa_783, .f14 = ssa_784, .f15 = ssa_785, .f16 = ssa_786, .f17 = ssa_787, .f18 = ssa_788, .f19 = ssa_789, .f20 = ssa_790, .f21 = ssa_791 };
}

/* SSA %793 in cos */
ssa_793 = ssa_792.f1;

/* SSA %794 in cos */
ssa_794 = ssa_792.f2;

/* SSA %795 in cos */
ssa_795 = ssa_792.f3;

/* SSA %796 in cos */
ssa_796 = ssa_792.f4;

/* SSA %797 in cos */
ssa_797 = ssa_792.f5;

/* SSA %798 in cos */
ssa_798 = ssa_792.f6;

/* SSA %799 in cos */
ssa_799 = ssa_792.f7;

/* SSA %800 in cos */
ssa_800 = ssa_792.f8;

/* SSA %801 in cos */
ssa_801 = ssa_792.f9;

/* SSA %802 in cos */
ssa_802 = ssa_792.f10;

/* SSA %803 in cos */
ssa_803 = ssa_792.f11;

/* SSA %804 in cos */
ssa_804 = ssa_792.f12;

/* SSA %805 in cos */
ssa_805 = ssa_792.f13;

/* SSA %806 in cos */
ssa_806 = ssa_792.f14;

/* SSA %807 in cos */
ssa_807 = ssa_792.f15;

/* SSA %808 in cos */
ssa_808 = ssa_792.f16;

/* SSA %809 in cos */
ssa_809 = ssa_792.f17;

/* SSA %810 in cos */
ssa_810 = ssa_792.f18;

/* SSA %811 in cos */
ssa_811 = ssa_792.f19;

/* SSA %812 in cos */
ssa_812 = ssa_792.f20;

/* SSA %813 in cos */
ssa_813 = ssa_792.f21;

/* SSA %847 in cos */
ssa_847 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_793, .f2 = ssa_794, .f3 = ssa_795, .f4 = ssa_796, .f5 = ssa_797, .f6 = ssa_798, .f7 = ssa_799, .f8 = ssa_800, .f9 = ssa_801, .f10 = ssa_802, .f11 = ssa_803, .f12 = ssa_804, .f13 = ssa_805, .f14 = ssa_806, .f15 = ssa_807, .f16 = ssa_808, .f17 = ssa_809, .f18 = ssa_810, .f19 = ssa_811, .f20 = ssa_812, .f21 = ssa_813 };
} else {

/* SSA %248 in cos */
ssa_248 = ((ssa_37) < (1094263291U));

/* SSA %825 in cos */
if (ssa_248) {

/* SSA %250 in cos */
ssa_250 = ((x) * (0.6366197723675814));

/* SSA %251 in cos */
ssa_251 = rint(ssa_250);

/* SSA %252 in cos */
ssa_252 = (-(ssa_251));

/* SSA %253 in cos */
ssa_253 = fma(ssa_252, 1.5707963267341256, x);

/* SSA %254 in cos */
ssa_254 = ((ssa_251) * (6.077100506506192e-11));

/* SSA %255 in cos */
ssa_255 = ((uint32_t)(((((uint64_t)(ssa_37))) >> (20ULL))));

/* SSA %256 in cos */
ssa_256 = ((ssa_253) - (ssa_254));

/* SSA %257 in cos */
double bitcast_src12;
bitcast_src12 = ssa_256;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_257, &bitcast_src12, sizeof(ssa_257));

/* SSA %258 in cos */
ssa_258 = ((ssa_257) >> (32ULL));

/* SSA %259 in cos */
ssa_259 = ((uint32_t)(ssa_258));

/* SSA %260 in cos */
ssa_260 = ((uint32_t)(((((uint64_t)(ssa_259))) >> (20ULL))));

/* SSA %261 in cos */
ssa_261 = ((ssa_260) & (2047U));

/* SSA %262 in cos */
ssa_262 = ((ssa_255) - (ssa_261));

/* SSA %263 in cos */
ssa_263 = ((uint64_t)(ssa_262));

/* SSA %264 in cos */
ssa_264 = ((16ULL) < (ssa_263));

/* SSA %265 in cos */
ssa_265 = ((false) | (ssa_264));

/* SSA %818 in cos */
if (ssa_265) {

/* SSA %267 in cos */
ssa_267 = ((ssa_251) * (6.077100506303966e-11));

/* SSA %268 in cos */
ssa_268 = ((ssa_253) - (ssa_267));

/* SSA %269 in cos */
ssa_269 = ((ssa_253) - (ssa_268));

/* SSA %270 in cos */
ssa_270 = ((ssa_269) - (ssa_267));

/* SSA %271 in cos */
ssa_271 = (-(ssa_270));

/* SSA %272 in cos */
ssa_272 = fma(ssa_251, 2.0222662487959506e-21, ssa_271);

/* SSA %273 in cos */
ssa_273 = ((ssa_268) - (ssa_272));

/* SSA %274 in cos */
double bitcast_src13;
bitcast_src13 = ssa_273;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_274, &bitcast_src13, sizeof(ssa_274));

/* SSA %275 in cos */
ssa_275 = ((ssa_274) >> (32ULL));

/* SSA %276 in cos */
ssa_276 = ((uint32_t)(ssa_275));

/* SSA %277 in cos */
ssa_277 = ((uint32_t)(((((uint64_t)(ssa_276))) >> (20ULL))));

/* SSA %278 in cos */
ssa_278 = ((ssa_277) & (2047U));

/* SSA %279 in cos */
ssa_279 = ((ssa_255) - (ssa_278));

/* SSA %280 in cos */
ssa_280 = ((uint64_t)(ssa_279));

/* SSA %281 in cos */
ssa_281 = ((49ULL) < (ssa_280));

/* SSA %282 in cos */
ssa_282 = ((false) | (ssa_281));

/* SSA %814 in cos */
if (ssa_282) {

/* SSA %284 in cos */
ssa_284 = ((ssa_251) * (2.0222662487111665e-21));

/* SSA %285 in cos */
ssa_285 = ((ssa_268) - (ssa_284));

/* SSA %286 in cos */
ssa_286 = ((ssa_268) - (ssa_285));

/* SSA %287 in cos */
ssa_287 = ((ssa_286) - (ssa_284));

/* SSA %288 in cos */
ssa_288 = (-(ssa_287));

/* SSA %289 in cos */
ssa_289 = fma(ssa_251, 8.4784276603689e-32, ssa_288);

/* SSA %290 in cos */
ssa_290 = ((ssa_285) - (ssa_289));

/* SSA %814 in cos */
ssa_814 = (NTuple3_f64){ .elements = { ssa_290, ssa_289, ssa_285 } };
} else {
ssa_814 = (NTuple3_f64){ .elements = { ssa_273, ssa_272, ssa_268 } };
}

/* SSA %815 in cos */
ssa_815 = ssa_814.elements[0];

/* SSA %816 in cos */
ssa_816 = ssa_814.elements[1];

/* SSA %817 in cos */
ssa_817 = ssa_814.elements[2];

/* SSA %818 in cos */
ssa_818 = (NTuple3_f64){ .elements = { ssa_815, ssa_816, ssa_817 } };
} else {
ssa_818 = (NTuple3_f64){ .elements = { ssa_256, ssa_254, ssa_253 } };
}

/* SSA %291 in cos */
ssa_291 = ssa_818.elements[0];

/* SSA %292 in cos */
ssa_292 = ssa_818.elements[1];

/* SSA %293 in cos */
ssa_293 = ssa_818.elements[2];

/* SSA %294 in cos */
ssa_294 = ((ssa_293) - (ssa_291));

/* SSA %295 in cos */
ssa_295 = ((ssa_294) - (ssa_292));

/* SSA %296 in cos */
ssa_296 = ((int64_t)(ssa_251));

/* SSA %825 in cos */
ssa_825 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_296, .f2 = ssa_291, .f3 = ssa_291, .f4 = ssa_291, .f5 = ssa_295, .f6 = ssa_291, .f7 = ssa_291, .f8 = ssa_291, .f9 = ssa_291, .f10 = ssa_295, .f11 = ssa_295, .f12 = ssa_291, .f13 = ssa_291, .f14 = ssa_291, .f15 = ssa_295, .f16 = ssa_291, .f17 = ssa_291, .f18 = ssa_291, .f19 = ssa_291, .f20 = ssa_295, .f21 = ssa_295 };
} else {

/* SSA %299 in cos */
double bitcast_src14;
bitcast_src14 = x;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_299, &bitcast_src14, sizeof(ssa_299));

/* SSA %300 in cos */
ssa_300 = ((ssa_299) & (4503599627370495ULL));

/* SSA %301 in cos */
ssa_301 = ((ssa_300) | (4503599627370496ULL));

/* SSA %302 in cos */
ssa_302 = ((ssa_299) & (9218868437227405312ULL));

/* SSA %303 in cos */
ssa_303 = ((ssa_302) >> (52ULL));

/* SSA %304 in cos */
uint64_t bitcast_src15;
bitcast_src15 = ssa_303;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_304, &bitcast_src15, sizeof(ssa_304));

/* SSA %305 in cos */
uint64_t bitcast_src16;
bitcast_src16 = ((((uint64_t)(ssa_304))) - (((uint64_t)(1023LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_305, &bitcast_src16, sizeof(ssa_305));

/* SSA %306 in cos */
uint64_t bitcast_src17;
bitcast_src17 = ((((uint64_t)(ssa_305))) - (((uint64_t)(52LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_306, &bitcast_src17, sizeof(ssa_306));

/* SSA %307 in cos */
uint64_t bitcast_src18;
bitcast_src18 = ((((ssa_306) < (0LL))) ? ((~((((~(((uint64_t)(ssa_306))))) >> (6ULL))))) : (((((uint64_t)(ssa_306))) >> (6ULL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_307, &bitcast_src18, sizeof(ssa_307));

/* SSA %308 in cos */
uint64_t bitcast_src19;
bitcast_src19 = ((((uint64_t)(ssa_307))) << (6ULL));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_308, &bitcast_src19, sizeof(ssa_308));

/* SSA %309 in cos */
uint64_t bitcast_src20;
bitcast_src20 = ((((uint64_t)(ssa_306))) - (((uint64_t)(ssa_308))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_309, &bitcast_src20, sizeof(ssa_309));

/* SSA %310 in cos */
ssa_310 = ((ssa_309) == (0LL));

/* SSA %820 in cos */
if (ssa_310) {

/* SSA %312 in cos */
uint64_t bitcast_src21;
bitcast_src21 = ((((uint64_t)(ssa_307))) + (((uint64_t)(1LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_312, &bitcast_src21, sizeof(ssa_312));

/* SSA %313 in cos */
ssa_313 = false;

/* SSA %314 in cos */
ssa_314 = global_Math_INV_2PI.elements[(ssa_312) - 1];

/* SSA %315 in cos */
uint64_t bitcast_src22;
bitcast_src22 = ((((uint64_t)(ssa_307))) + (((uint64_t)(2LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_315, &bitcast_src22, sizeof(ssa_315));

/* SSA %316 in cos */
ssa_316 = false;

/* SSA %317 in cos */
ssa_317 = global_Math_INV_2PI.elements[(ssa_315) - 1];

/* SSA %318 in cos */
uint64_t bitcast_src23;
bitcast_src23 = ((((uint64_t)(ssa_307))) + (((uint64_t)(3LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_318, &bitcast_src23, sizeof(ssa_318));

/* SSA %319 in cos */
ssa_319 = false;

/* SSA %320 in cos */
ssa_320 = global_Math_INV_2PI.elements[(ssa_318) - 1];

/* SSA %820 in cos */
ssa_820 = (NTuple3_u64){ .elements = { ssa_320, ssa_317, ssa_314 } };
} else {

/* SSA %322 in cos */
ssa_322 = ((ssa_307) < (0LL));

/* SSA %819 in cos */
if (ssa_322) {
ssa_819 = (NTuple1_u64){ .elements = { 0ULL } };
} else {

/* SSA %325 in cos */
uint64_t bitcast_src24;
bitcast_src24 = ((((uint64_t)(ssa_307))) + (((uint64_t)(1LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_325, &bitcast_src24, sizeof(ssa_325));

/* SSA %326 in cos */
ssa_326 = false;

/* SSA %327 in cos */
ssa_327 = global_Math_INV_2PI.elements[(ssa_325) - 1];

/* SSA %328 in cos */
ssa_328 = ((0LL) <= (ssa_309));

/* SSA %329 in cos */
ssa_329 = ((uint64_t)(ssa_309));

/* SSA %330 in cos */
ssa_330 = ((((ssa_329) < (64ULL))) ? (((ssa_327) << (ssa_329))) : (0ULL));

/* SSA %331 in cos */
uint64_t bitcast_src25;
bitcast_src25 = (-(((uint64_t)(ssa_309))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_331, &bitcast_src25, sizeof(ssa_331));

/* SSA %332 in cos */
ssa_332 = ((uint64_t)(ssa_331));

/* SSA %333 in cos */
ssa_333 = ((((ssa_332) < (64ULL))) ? (((ssa_327) >> (ssa_332))) : (0ULL));

/* SSA %334 in cos */
ssa_334 = ((ssa_328) ? (ssa_330) : (ssa_333));

/* SSA %819 in cos */
ssa_819 = (NTuple1_u64){ .elements = { ssa_334 } };
}

/* SSA %335 in cos */
ssa_335 = ssa_819.elements[0];

/* SSA %336 in cos */
uint64_t bitcast_src26;
bitcast_src26 = ((((uint64_t)(ssa_307))) + (((uint64_t)(2LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_336, &bitcast_src26, sizeof(ssa_336));

/* SSA %337 in cos */
ssa_337 = false;

/* SSA %338 in cos */
ssa_338 = global_Math_INV_2PI.elements[(ssa_336) - 1];

/* SSA %339 in cos */
uint64_t bitcast_src27;
bitcast_src27 = ((((uint64_t)(64LL))) - (((uint64_t)(ssa_309))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_339, &bitcast_src27, sizeof(ssa_339));

/* SSA %340 in cos */
ssa_340 = ((0LL) <= (ssa_339));

/* SSA %341 in cos */
ssa_341 = ((uint64_t)(ssa_339));

/* SSA %342 in cos */
ssa_342 = ((((ssa_341) < (64ULL))) ? (((ssa_338) >> (ssa_341))) : (0ULL));

/* SSA %343 in cos */
uint64_t bitcast_src28;
bitcast_src28 = (-(((uint64_t)(ssa_339))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_343, &bitcast_src28, sizeof(ssa_343));

/* SSA %344 in cos */
ssa_344 = ((uint64_t)(ssa_343));

/* SSA %345 in cos */
ssa_345 = ((((ssa_344) < (64ULL))) ? (((ssa_338) << (ssa_344))) : (0ULL));

/* SSA %346 in cos */
ssa_346 = ((ssa_340) ? (ssa_342) : (ssa_345));

/* SSA %347 in cos */
ssa_347 = ((ssa_335) | (ssa_346));

/* SSA %348 in cos */
uint64_t bitcast_src29;
bitcast_src29 = ((((uint64_t)(ssa_307))) + (((uint64_t)(2LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_348, &bitcast_src29, sizeof(ssa_348));

/* SSA %349 in cos */
ssa_349 = false;

/* SSA %350 in cos */
ssa_350 = global_Math_INV_2PI.elements[(ssa_348) - 1];

/* SSA %351 in cos */
ssa_351 = ((0LL) <= (ssa_309));

/* SSA %352 in cos */
ssa_352 = ((uint64_t)(ssa_309));

/* SSA %353 in cos */
ssa_353 = ((((ssa_352) < (64ULL))) ? (((ssa_350) << (ssa_352))) : (0ULL));

/* SSA %354 in cos */
uint64_t bitcast_src30;
bitcast_src30 = (-(((uint64_t)(ssa_309))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_354, &bitcast_src30, sizeof(ssa_354));

/* SSA %355 in cos */
ssa_355 = ((uint64_t)(ssa_354));

/* SSA %356 in cos */
ssa_356 = ((((ssa_355) < (64ULL))) ? (((ssa_350) >> (ssa_355))) : (0ULL));

/* SSA %357 in cos */
ssa_357 = ((ssa_351) ? (ssa_353) : (ssa_356));

/* SSA %358 in cos */
uint64_t bitcast_src31;
bitcast_src31 = ((((uint64_t)(ssa_307))) + (((uint64_t)(3LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_358, &bitcast_src31, sizeof(ssa_358));

/* SSA %359 in cos */
ssa_359 = false;

/* SSA %360 in cos */
ssa_360 = global_Math_INV_2PI.elements[(ssa_358) - 1];

/* SSA %361 in cos */
uint64_t bitcast_src32;
bitcast_src32 = ((((uint64_t)(64LL))) - (((uint64_t)(ssa_309))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_361, &bitcast_src32, sizeof(ssa_361));

/* SSA %362 in cos */
ssa_362 = ((0LL) <= (ssa_361));

/* SSA %363 in cos */
ssa_363 = ((uint64_t)(ssa_361));

/* SSA %364 in cos */
ssa_364 = ((((ssa_363) < (64ULL))) ? (((ssa_360) >> (ssa_363))) : (0ULL));

/* SSA %365 in cos */
uint64_t bitcast_src33;
bitcast_src33 = (-(((uint64_t)(ssa_361))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_365, &bitcast_src33, sizeof(ssa_365));

/* SSA %366 in cos */
ssa_366 = ((uint64_t)(ssa_365));

/* SSA %367 in cos */
ssa_367 = ((((ssa_366) < (64ULL))) ? (((ssa_360) << (ssa_366))) : (0ULL));

/* SSA %368 in cos */
ssa_368 = ((ssa_362) ? (ssa_364) : (ssa_367));

/* SSA %369 in cos */
ssa_369 = ((ssa_357) | (ssa_368));

/* SSA %370 in cos */
uint64_t bitcast_src34;
bitcast_src34 = ((((uint64_t)(ssa_307))) + (((uint64_t)(3LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_370, &bitcast_src34, sizeof(ssa_370));

/* SSA %371 in cos */
ssa_371 = false;

/* SSA %372 in cos */
ssa_372 = global_Math_INV_2PI.elements[(ssa_370) - 1];

/* SSA %373 in cos */
ssa_373 = ((0LL) <= (ssa_309));

/* SSA %374 in cos */
ssa_374 = ((uint64_t)(ssa_309));

/* SSA %375 in cos */
ssa_375 = ((((ssa_374) < (64ULL))) ? (((ssa_372) << (ssa_374))) : (0ULL));

/* SSA %376 in cos */
uint64_t bitcast_src35;
bitcast_src35 = (-(((uint64_t)(ssa_309))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_376, &bitcast_src35, sizeof(ssa_376));

/* SSA %377 in cos */
ssa_377 = ((uint64_t)(ssa_376));

/* SSA %378 in cos */
ssa_378 = ((((ssa_377) < (64ULL))) ? (((ssa_372) >> (ssa_377))) : (0ULL));

/* SSA %379 in cos */
ssa_379 = ((ssa_373) ? (ssa_375) : (ssa_378));

/* SSA %380 in cos */
uint64_t bitcast_src36;
bitcast_src36 = ((((uint64_t)(ssa_307))) + (((uint64_t)(4LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_380, &bitcast_src36, sizeof(ssa_380));

/* SSA %381 in cos */
ssa_381 = false;

/* SSA %382 in cos */
ssa_382 = global_Math_INV_2PI.elements[(ssa_380) - 1];

/* SSA %383 in cos */
uint64_t bitcast_src37;
bitcast_src37 = ((((uint64_t)(64LL))) - (((uint64_t)(ssa_309))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_383, &bitcast_src37, sizeof(ssa_383));

/* SSA %384 in cos */
ssa_384 = ((0LL) <= (ssa_383));

/* SSA %385 in cos */
ssa_385 = ((uint64_t)(ssa_383));

/* SSA %386 in cos */
ssa_386 = ((((ssa_385) < (64ULL))) ? (((ssa_382) >> (ssa_385))) : (0ULL));

/* SSA %387 in cos */
uint64_t bitcast_src38;
bitcast_src38 = (-(((uint64_t)(ssa_383))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_387, &bitcast_src38, sizeof(ssa_387));

/* SSA %388 in cos */
ssa_388 = ((uint64_t)(ssa_387));

/* SSA %389 in cos */
ssa_389 = ((((ssa_388) < (64ULL))) ? (((ssa_382) << (ssa_388))) : (0ULL));

/* SSA %390 in cos */
ssa_390 = ((ssa_384) ? (ssa_386) : (ssa_389));

/* SSA %391 in cos */
ssa_391 = ((ssa_379) | (ssa_390));

/* SSA %820 in cos */
ssa_820 = (NTuple3_u64){ .elements = { ssa_391, ssa_369, ssa_347 } };
}

/* SSA %392 in cos */
ssa_392 = ssa_820.elements[0];

/* SSA %393 in cos */
ssa_393 = ssa_820.elements[1];

/* SSA %394 in cos */
ssa_394 = ssa_820.elements[2];

/* SSA %395 in cos */
ssa_395 = ((ssa_301) * (ssa_394));

/* SSA %396 in cos */
ssa_396 = ((synch_uint128_t)(ssa_395));

/* SSA %397 in cos */
ssa_397 = ((ssa_396) << (64ULL));

/* SSA %398 in cos */
ssa_398 = ((synch_uint128_t)(ssa_301));

/* SSA %399 in cos */
ssa_399 = ((synch_uint128_t)(ssa_393));

/* SSA %400 in cos */
ssa_400 = ((ssa_398) * (ssa_399));

/* SSA %401 in cos */
ssa_401 = ((synch_uint128_t)(ssa_301));

/* SSA %402 in cos */
ssa_402 = ((synch_uint128_t)(ssa_392));

/* SSA %403 in cos */
ssa_403 = ((ssa_401) * (ssa_402));

/* SSA %404 in cos */
ssa_404 = ((ssa_403) >> (64ULL));

/* SSA %405 in cos */
ssa_405 = ((ssa_397) + (ssa_400));

/* SSA %406 in cos */
ssa_406 = ((ssa_405) + (ssa_404));

/* SSA %407 in cos */
double bitcast_src39;
bitcast_src39 = x;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_407, &bitcast_src39, sizeof(ssa_407));

/* SSA %408 in cos */
ssa_408 = ((ssa_407) < (0LL));

/* SSA %409 in cos */
ssa_409 = (-(ssa_406));

/* SSA %410 in cos */
ssa_410 = ((ssa_408) ? (ssa_409) : (ssa_406));

/* SSA %411 in cos */
ssa_411 = ((ssa_410) >> (125ULL));

/* SSA %412 in cos */
uint64_t bitcast_src40;
bitcast_src40 = ((uint64_t)(ssa_411));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_412, &bitcast_src40, sizeof(ssa_412));

/* SSA %413 in cos */
uint64_t bitcast_src41;
bitcast_src41 = ((((uint64_t)(ssa_412))) + (((uint64_t)(1LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_413, &bitcast_src41, sizeof(ssa_413));

/* SSA %414 in cos */
uint64_t bitcast_src42;
bitcast_src42 = ((((ssa_413) < (0LL))) ? ((~((((~(((uint64_t)(ssa_413))))) >> (1ULL))))) : (((((uint64_t)(ssa_413))) >> (1ULL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_414, &bitcast_src42, sizeof(ssa_414));

/* SSA %415 in cos */
ssa_415 = ((ssa_410) << (2ULL));

/* SSA %416 in cos */
synch_uint128_t bitcast_src43;
bitcast_src43 = ssa_415;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_416, &bitcast_src43, sizeof(ssa_416));

/* SSA %417 in cos */
ssa_417 = ((ssa_416) == (synch_i128_from_words(0ULL, 0ULL)));

/* SSA %824 in cos */
if (ssa_417) {
ssa_824 = (NTuple2_f64){ .elements = { 0.0, 0.0 } };
} else {

/* SSA %420 in cos */
ssa_420 = ((ssa_416) < (synch_i128_from_words(0ULL, 0ULL)));

/* SSA %421 in cos */
ssa_421 = ((ssa_420) ? (1ULL) : (0ULL));

/* SSA %422 in cos */
ssa_422 = ((ssa_421) & (1ULL));

/* SSA %423 in cos */
ssa_423 = ((ssa_422) << (63ULL));

/* SSA %424 in cos */
synch_uint128_t bitcast_src44;
bitcast_src44 = (-(((synch_uint128_t)(ssa_416))));
synch_int128_t bitcast45;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast45, &bitcast_src44, sizeof(bitcast45));
ssa_424 = ((((ssa_416) < (synch_i128_from_words(0ULL, 0ULL)))) ? (bitcast45) : (ssa_416));

/* SSA %425 in cos */
ssa_425 = ((synch_uint128_t)(ssa_424));

/* SSA %426 in cos */
ssa_426 = ((synch_uint128_t)((uint64_t)(((((((uint64_t)(((ssa_425) >> (64ULL))))) != (0ULL))) ? (synch_ctlz_u64(((uint64_t)(((ssa_425) >> (64ULL)))))) : (((64ULL) + (synch_ctlz_u64(((uint64_t)(ssa_425))))))))));

/* SSA %427 in cos */
uint64_t bitcast_src46;
bitcast_src46 = ((uint64_t)(ssa_426));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_427, &bitcast_src46, sizeof(ssa_427));

/* SSA %428 in cos */
uint64_t bitcast_src47;
bitcast_src47 = ((((uint64_t)(128LL))) - (((uint64_t)(ssa_427))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_428, &bitcast_src47, sizeof(ssa_428));

/* SSA %429 in cos */
uint64_t bitcast_src48;
bitcast_src48 = ((((uint64_t)(ssa_428))) - (((uint64_t)(26LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_429, &bitcast_src48, sizeof(ssa_429));

/* SSA %430 in cos */
ssa_430 = ((0LL) <= (ssa_429));

/* SSA %431 in cos */
ssa_431 = ((uint64_t)(ssa_429));

/* SSA %432 in cos */
ssa_432 = ((((ssa_431) < (128ULL))) ? (((ssa_425) >> (ssa_431))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %433 in cos */
uint64_t bitcast_src49;
bitcast_src49 = (-(((uint64_t)(ssa_429))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_433, &bitcast_src49, sizeof(ssa_433));

/* SSA %434 in cos */
ssa_434 = ((uint64_t)(ssa_433));

/* SSA %435 in cos */
ssa_435 = ((((ssa_434) < (128ULL))) ? (((ssa_425) << (ssa_434))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %436 in cos */
ssa_436 = ((ssa_430) ? (ssa_432) : (ssa_435));

/* SSA %437 in cos */
ssa_437 = ((uint64_t)(ssa_436));

/* SSA %438 in cos */
ssa_438 = ((ssa_437) << (27ULL));

/* SSA %439 in cos */
uint64_t bitcast_src50;
bitcast_src50 = ((((uint64_t)(ssa_428))) - (((uint64_t)(128LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_439, &bitcast_src50, sizeof(ssa_439));

/* SSA %440 in cos */
uint64_t bitcast_src51;
bitcast_src51 = ((((uint64_t)(ssa_439))) + (((uint64_t)(1021LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_440, &bitcast_src51, sizeof(ssa_440));

/* SSA %441 in cos */
ssa_441 = ((uint64_t)(ssa_440));

/* SSA %442 in cos */
ssa_442 = ((ssa_441) << (52ULL));

/* SSA %443 in cos */
ssa_443 = ((ssa_442) + (ssa_438));

/* SSA %444 in cos */
ssa_444 = ((ssa_423) | (ssa_443));

/* SSA %445 in cos */
uint64_t bitcast_src52;
bitcast_src52 = ssa_444;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_445, &bitcast_src52, sizeof(ssa_445));

/* SSA %446 in cos */
ssa_446 = ((synch_uint128_t)(ssa_438));

/* SSA %447 in cos */
uint64_t bitcast_src53;
bitcast_src53 = ((((uint64_t)(ssa_428))) - (((uint64_t)(53LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_447, &bitcast_src53, sizeof(ssa_447));

/* SSA %448 in cos */
ssa_448 = ((0LL) <= (ssa_447));

/* SSA %449 in cos */
ssa_449 = ((uint64_t)(ssa_447));

/* SSA %450 in cos */
ssa_450 = ((((ssa_449) < (128ULL))) ? (((ssa_446) << (ssa_449))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %451 in cos */
uint64_t bitcast_src54;
bitcast_src54 = (-(((uint64_t)(ssa_447))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_451, &bitcast_src54, sizeof(ssa_451));

/* SSA %452 in cos */
ssa_452 = ((uint64_t)(ssa_451));

/* SSA %453 in cos */
ssa_453 = ((((ssa_452) < (128ULL))) ? (((ssa_446) >> (ssa_452))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %454 in cos */
ssa_454 = ((ssa_448) ? (ssa_450) : (ssa_453));

/* SSA %455 in cos */
ssa_455 = ((ssa_425) - (ssa_454));

/* SSA %456 in cos */
ssa_456 = ((ssa_455) == (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %457 in cos */
ssa_457 = ((true) & (ssa_456));

/* SSA %821 in cos */
if (ssa_457) {
ssa_821 = (NTuple2_f64){ .elements = { ssa_445, 0.0 } };
} else {

/* SSA %460 in cos */
ssa_460 = ((synch_uint128_t)((uint64_t)(((((((uint64_t)(((ssa_455) >> (64ULL))))) != (0ULL))) ? (synch_ctlz_u64(((uint64_t)(((ssa_455) >> (64ULL)))))) : (((64ULL) + (synch_ctlz_u64(((uint64_t)(ssa_455))))))))));

/* SSA %461 in cos */
uint64_t bitcast_src55;
bitcast_src55 = ((uint64_t)(ssa_460));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_461, &bitcast_src55, sizeof(ssa_461));

/* SSA %462 in cos */
uint64_t bitcast_src56;
bitcast_src56 = ((((uint64_t)(128LL))) - (((uint64_t)(ssa_461))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_462, &bitcast_src56, sizeof(ssa_462));

/* SSA %463 in cos */
uint64_t bitcast_src57;
bitcast_src57 = ((((uint64_t)(ssa_462))) - (((uint64_t)(53LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_463, &bitcast_src57, sizeof(ssa_463));

/* SSA %464 in cos */
ssa_464 = ((0LL) <= (ssa_463));

/* SSA %465 in cos */
ssa_465 = ((uint64_t)(ssa_463));

/* SSA %466 in cos */
ssa_466 = ((((ssa_465) < (128ULL))) ? (((ssa_455) >> (ssa_465))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %467 in cos */
uint64_t bitcast_src58;
bitcast_src58 = (-(((uint64_t)(ssa_463))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_467, &bitcast_src58, sizeof(ssa_467));

/* SSA %468 in cos */
ssa_468 = ((uint64_t)(ssa_467));

/* SSA %469 in cos */
ssa_469 = ((((ssa_468) < (128ULL))) ? (((ssa_455) << (ssa_468))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %470 in cos */
ssa_470 = ((ssa_464) ? (ssa_466) : (ssa_469));

/* SSA %471 in cos */
ssa_471 = ((uint64_t)(ssa_470));

/* SSA %472 in cos */
uint64_t bitcast_src59;
bitcast_src59 = ((((uint64_t)(ssa_462))) - (((uint64_t)(128LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_472, &bitcast_src59, sizeof(ssa_472));

/* SSA %473 in cos */
uint64_t bitcast_src60;
bitcast_src60 = ((((uint64_t)(ssa_472))) + (((uint64_t)(1021LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_473, &bitcast_src60, sizeof(ssa_473));

/* SSA %474 in cos */
ssa_474 = ((uint64_t)(ssa_473));

/* SSA %475 in cos */
ssa_475 = ((ssa_474) << (52ULL));

/* SSA %476 in cos */
ssa_476 = ((ssa_475) + (ssa_471));

/* SSA %477 in cos */
ssa_477 = ((ssa_423) | (ssa_476));

/* SSA %478 in cos */
uint64_t bitcast_src61;
bitcast_src61 = ssa_477;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_478, &bitcast_src61, sizeof(ssa_478));

/* SSA %821 in cos */
ssa_821 = (NTuple2_f64){ .elements = { ssa_445, ssa_478 } };
}

/* SSA %822 in cos */
ssa_822 = ssa_821.elements[0];

/* SSA %823 in cos */
ssa_823 = ssa_821.elements[1];

/* SSA %824 in cos */
ssa_824 = (NTuple2_f64){ .elements = { ssa_822, ssa_823 } };
}

/* SSA %480 in cos */
ssa_480 = ssa_824.elements[0];

/* SSA %481 in cos */
ssa_481 = ssa_824.elements[1];

/* SSA %482 in cos */
ssa_482 = ((ssa_480) + (ssa_481));

/* SSA %483 in cos */
ssa_483 = ((ssa_482) * (1.5707963267948966));

/* SSA %484 in cos */
ssa_484 = ((ssa_480) * (1.5707963407039642));

/* SSA %485 in cos */
ssa_485 = ((ssa_484) - (ssa_483));

/* SSA %486 in cos */
ssa_486 = ((ssa_480) * (-1.3909067614167116e-8));

/* SSA %487 in cos */
ssa_487 = ((ssa_485) + (ssa_486));

/* SSA %488 in cos */
ssa_488 = ((ssa_481) * (1.5707963407039642));

/* SSA %489 in cos */
ssa_489 = ((ssa_487) + (ssa_488));

/* SSA %490 in cos */
ssa_490 = ((ssa_481) * (-1.3909067614167116e-8));

/* SSA %491 in cos */
ssa_491 = ((ssa_489) + (ssa_490));

/* SSA %825 in cos */
ssa_825 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_414, .f2 = ssa_483, .f3 = ssa_483, .f4 = ssa_483, .f5 = ssa_491, .f6 = ssa_483, .f7 = ssa_483, .f8 = ssa_483, .f9 = ssa_483, .f10 = ssa_491, .f11 = ssa_491, .f12 = ssa_483, .f13 = ssa_483, .f14 = ssa_483, .f15 = ssa_491, .f16 = ssa_483, .f17 = ssa_483, .f18 = ssa_483, .f19 = ssa_483, .f20 = ssa_491, .f21 = ssa_491 };
}

/* SSA %826 in cos */
ssa_826 = ssa_825.f1;

/* SSA %827 in cos */
ssa_827 = ssa_825.f2;

/* SSA %828 in cos */
ssa_828 = ssa_825.f3;

/* SSA %829 in cos */
ssa_829 = ssa_825.f4;

/* SSA %830 in cos */
ssa_830 = ssa_825.f5;

/* SSA %831 in cos */
ssa_831 = ssa_825.f6;

/* SSA %832 in cos */
ssa_832 = ssa_825.f7;

/* SSA %833 in cos */
ssa_833 = ssa_825.f8;

/* SSA %834 in cos */
ssa_834 = ssa_825.f9;

/* SSA %835 in cos */
ssa_835 = ssa_825.f10;

/* SSA %836 in cos */
ssa_836 = ssa_825.f11;

/* SSA %837 in cos */
ssa_837 = ssa_825.f12;

/* SSA %838 in cos */
ssa_838 = ssa_825.f13;

/* SSA %839 in cos */
ssa_839 = ssa_825.f14;

/* SSA %840 in cos */
ssa_840 = ssa_825.f15;

/* SSA %841 in cos */
ssa_841 = ssa_825.f16;

/* SSA %842 in cos */
ssa_842 = ssa_825.f17;

/* SSA %843 in cos */
ssa_843 = ssa_825.f18;

/* SSA %844 in cos */
ssa_844 = ssa_825.f19;

/* SSA %845 in cos */
ssa_845 = ssa_825.f20;

/* SSA %846 in cos */
ssa_846 = ssa_825.f21;

/* SSA %847 in cos */
ssa_847 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_826, .f2 = ssa_827, .f3 = ssa_828, .f4 = ssa_829, .f5 = ssa_830, .f6 = ssa_831, .f7 = ssa_832, .f8 = ssa_833, .f9 = ssa_834, .f10 = ssa_835, .f11 = ssa_836, .f12 = ssa_837, .f13 = ssa_838, .f14 = ssa_839, .f15 = ssa_840, .f16 = ssa_841, .f17 = ssa_842, .f18 = ssa_843, .f19 = ssa_844, .f20 = ssa_845, .f21 = ssa_846 };
}

/* SSA %848 in cos */
ssa_848 = ssa_847.f1;

/* SSA %849 in cos */
ssa_849 = ssa_847.f2;

/* SSA %850 in cos */
ssa_850 = ssa_847.f3;

/* SSA %851 in cos */
ssa_851 = ssa_847.f4;

/* SSA %852 in cos */
ssa_852 = ssa_847.f5;

/* SSA %853 in cos */
ssa_853 = ssa_847.f6;

/* SSA %854 in cos */
ssa_854 = ssa_847.f7;

/* SSA %855 in cos */
ssa_855 = ssa_847.f8;

/* SSA %856 in cos */
ssa_856 = ssa_847.f9;

/* SSA %857 in cos */
ssa_857 = ssa_847.f10;

/* SSA %858 in cos */
ssa_858 = ssa_847.f11;

/* SSA %859 in cos */
ssa_859 = ssa_847.f12;

/* SSA %860 in cos */
ssa_860 = ssa_847.f13;

/* SSA %861 in cos */
ssa_861 = ssa_847.f14;

/* SSA %862 in cos */
ssa_862 = ssa_847.f15;

/* SSA %863 in cos */
ssa_863 = ssa_847.f16;

/* SSA %864 in cos */
ssa_864 = ssa_847.f17;

/* SSA %865 in cos */
ssa_865 = ssa_847.f18;

/* SSA %866 in cos */
ssa_866 = ssa_847.f19;

/* SSA %867 in cos */
ssa_867 = ssa_847.f20;

/* SSA %868 in cos */
ssa_868 = ssa_847.f21;

/* SSA %869 in cos */
ssa_869 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_848, .f2 = ssa_849, .f3 = ssa_850, .f4 = ssa_851, .f5 = ssa_852, .f6 = ssa_853, .f7 = ssa_854, .f8 = ssa_855, .f9 = ssa_856, .f10 = ssa_857, .f11 = ssa_858, .f12 = ssa_859, .f13 = ssa_860, .f14 = ssa_861, .f15 = ssa_862, .f16 = ssa_863, .f17 = ssa_864, .f18 = ssa_865, .f19 = ssa_866, .f20 = ssa_867, .f21 = ssa_868 };
}

/* SSA %494 in cos */
ssa_494 = ssa_869.f1;

/* SSA %495 in cos */
ssa_495 = ssa_869.f2;

/* SSA %496 in cos */
ssa_496 = ssa_869.f3;

/* SSA %497 in cos */
ssa_497 = ssa_869.f4;

/* SSA %498 in cos */
ssa_498 = ssa_869.f5;

/* SSA %499 in cos */
ssa_499 = ssa_869.f6;

/* SSA %500 in cos */
ssa_500 = ssa_869.f7;

/* SSA %501 in cos */
ssa_501 = ssa_869.f8;

/* SSA %502 in cos */
ssa_502 = ssa_869.f9;

/* SSA %503 in cos */
ssa_503 = ssa_869.f10;

/* SSA %504 in cos */
ssa_504 = ssa_869.f11;

/* SSA %505 in cos */
ssa_505 = ssa_869.f12;

/* SSA %506 in cos */
ssa_506 = ssa_869.f13;

/* SSA %507 in cos */
ssa_507 = ssa_869.f14;

/* SSA %508 in cos */
ssa_508 = ssa_869.f15;

/* SSA %509 in cos */
ssa_509 = ssa_869.f16;

/* SSA %510 in cos */
ssa_510 = ssa_869.f17;

/* SSA %511 in cos */
ssa_511 = ssa_869.f18;

/* SSA %512 in cos */
ssa_512 = ssa_869.f19;

/* SSA %513 in cos */
ssa_513 = ssa_869.f20;

/* SSA %514 in cos */
ssa_514 = ssa_869.f21;

/* SSA %515 in cos */
ssa_515 = ((ssa_494) & (3LL));

/* SSA %516 in cos */
ssa_516 = ((ssa_515) == (0LL));

/* SSA %872 in cos */
if (ssa_516) {

/* SSA %518 in cos */
ssa_518 = ((ssa_495) * (ssa_496));

/* SSA %519 in cos */
ssa_519 = ((ssa_518) * (ssa_518));

/* SSA %520 in cos */
ssa_520 = fma(ssa_518, 2.480158728947673e-5, -0.001388888888887411);

/* SSA %521 in cos */
ssa_521 = fma(ssa_518, ssa_520, 0.0416666666666666);

/* SSA %522 in cos */
ssa_522 = ((ssa_518) * (ssa_521));

/* SSA %523 in cos */
ssa_523 = fma(ssa_518, -1.1359647557788195e-11, 2.087572321298175e-9);

/* SSA %524 in cos */
ssa_524 = fma(ssa_518, ssa_523, -2.7557314351390663e-7);

/* SSA %525 in cos */
ssa_525 = ((ssa_519) * (ssa_519));

/* SSA %526 in cos */
ssa_526 = ((ssa_525) * (ssa_524));

/* SSA %527 in cos */
ssa_527 = ((ssa_522) + (ssa_526));

/* SSA %528 in cos */
ssa_528 = ((0.5) * (ssa_518));

/* SSA %529 in cos */
ssa_529 = ((1.0) - (ssa_528));

/* SSA %530 in cos */
ssa_530 = ((1.0) - (ssa_529));

/* SSA %531 in cos */
ssa_531 = ((ssa_530) - (ssa_528));

/* SSA %532 in cos */
ssa_532 = ((ssa_518) * (ssa_527));

/* SSA %533 in cos */
ssa_533 = ((ssa_497) * (ssa_498));

/* SSA %534 in cos */
ssa_534 = ((ssa_532) - (ssa_533));

/* SSA %535 in cos */
ssa_535 = ((ssa_531) + (ssa_534));

/* SSA %536 in cos */
ssa_536 = ((ssa_529) + (ssa_535));

/* SSA %537 in cos */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_536;
} else {

/* SSA %538 in cos */
ssa_538 = ((ssa_515) == (1LL));

/* SSA %871 in cos */
if (ssa_538) {

/* SSA %540 in cos */
ssa_540 = ((ssa_499) * (ssa_500));

/* SSA %541 in cos */
ssa_541 = ((ssa_540) * (ssa_540));

/* SSA %542 in cos */
ssa_542 = fma(ssa_540, 2.7557313707070068e-6, -0.0001984126982985795);

/* SSA %543 in cos */
ssa_543 = fma(ssa_540, ssa_542, 0.00833333333332249);

/* SSA %544 in cos */
ssa_544 = fma(ssa_540, 1.58969099521155e-10, -2.5050760253406863e-8);

/* SSA %545 in cos */
ssa_545 = ((ssa_540) * (ssa_541));

/* SSA %546 in cos */
ssa_546 = ((ssa_545) * (ssa_544));

/* SSA %547 in cos */
ssa_547 = ((ssa_543) + (ssa_546));

/* SSA %548 in cos */
ssa_548 = ((ssa_540) * (ssa_501));

/* SSA %549 in cos */
ssa_549 = ((0.5) * (ssa_503));

/* SSA %550 in cos */
ssa_550 = ((ssa_548) * (ssa_547));

/* SSA %551 in cos */
ssa_551 = ((ssa_549) - (ssa_550));

/* SSA %552 in cos */
ssa_552 = ((ssa_540) * (ssa_551));

/* SSA %553 in cos */
ssa_553 = ((ssa_552) - (ssa_504));

/* SSA %554 in cos */
ssa_554 = ((ssa_548) * (global_Math_DS1));

/* SSA %555 in cos */
ssa_555 = ((ssa_553) - (ssa_554));

/* SSA %556 in cos */
ssa_556 = ((ssa_502) - (ssa_555));

/* SSA %557 in cos */
ssa_557 = (-(ssa_556));

/* SSA %558 in cos */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_557;
} else {

/* SSA %559 in cos */
ssa_559 = ((ssa_515) == (2LL));

/* SSA %870 in cos */
if (ssa_559) {

/* SSA %561 in cos */
ssa_561 = ((ssa_505) * (ssa_506));

/* SSA %562 in cos */
ssa_562 = ((ssa_561) * (ssa_561));

/* SSA %563 in cos */
ssa_563 = fma(ssa_561, 2.480158728947673e-5, -0.001388888888887411);

/* SSA %564 in cos */
ssa_564 = fma(ssa_561, ssa_563, 0.0416666666666666);

/* SSA %565 in cos */
ssa_565 = ((ssa_561) * (ssa_564));

/* SSA %566 in cos */
ssa_566 = fma(ssa_561, -1.1359647557788195e-11, 2.087572321298175e-9);

/* SSA %567 in cos */
ssa_567 = fma(ssa_561, ssa_566, -2.7557314351390663e-7);

/* SSA %568 in cos */
ssa_568 = ((ssa_562) * (ssa_562));

/* SSA %569 in cos */
ssa_569 = ((ssa_568) * (ssa_567));

/* SSA %570 in cos */
ssa_570 = ((ssa_565) + (ssa_569));

/* SSA %571 in cos */
ssa_571 = ((0.5) * (ssa_561));

/* SSA %572 in cos */
ssa_572 = ((1.0) - (ssa_571));

/* SSA %573 in cos */
ssa_573 = ((1.0) - (ssa_572));

/* SSA %574 in cos */
ssa_574 = ((ssa_573) - (ssa_571));

/* SSA %575 in cos */
ssa_575 = ((ssa_561) * (ssa_570));

/* SSA %576 in cos */
ssa_576 = ((ssa_507) * (ssa_508));

/* SSA %577 in cos */
ssa_577 = ((ssa_575) - (ssa_576));

/* SSA %578 in cos */
ssa_578 = ((ssa_574) + (ssa_577));

/* SSA %579 in cos */
ssa_579 = ((ssa_572) + (ssa_578));

/* SSA %580 in cos */
ssa_580 = (-(ssa_579));

/* SSA %581 in cos */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_580;
} else {

/* SSA %582 in cos */
ssa_582 = ((ssa_509) * (ssa_510));

/* SSA %583 in cos */
ssa_583 = ((ssa_582) * (ssa_582));

/* SSA %584 in cos */
ssa_584 = fma(ssa_582, 2.7557313707070068e-6, -0.0001984126982985795);

/* SSA %585 in cos */
ssa_585 = fma(ssa_582, ssa_584, 0.00833333333332249);

/* SSA %586 in cos */
ssa_586 = fma(ssa_582, 1.58969099521155e-10, -2.5050760253406863e-8);

/* SSA %587 in cos */
ssa_587 = ((ssa_582) * (ssa_583));

/* SSA %588 in cos */
ssa_588 = ((ssa_587) * (ssa_586));

/* SSA %589 in cos */
ssa_589 = ((ssa_585) + (ssa_588));

/* SSA %590 in cos */
ssa_590 = ((ssa_582) * (ssa_511));

/* SSA %591 in cos */
ssa_591 = ((0.5) * (ssa_513));

/* SSA %592 in cos */
ssa_592 = ((ssa_590) * (ssa_589));

/* SSA %593 in cos */
ssa_593 = ((ssa_591) - (ssa_592));

/* SSA %594 in cos */
ssa_594 = ((ssa_582) * (ssa_593));

/* SSA %595 in cos */
ssa_595 = ((ssa_594) - (ssa_514));

/* SSA %596 in cos */
ssa_596 = ((ssa_590) * (global_Math_DS1));

/* SSA %597 in cos */
ssa_597 = ((ssa_595) - (ssa_596));

/* SSA %598 in cos */
ssa_598 = ((ssa_512) - (ssa_597));

/* SSA %599 in cos */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_598;
}
}
}
}
}
}
}

/* function sin(x::Float64) at special/trig.jl:29 */
static double sin_f64(double x) {
double ssa_1;
bool ssa_2;
bool ssa_4;
double ssa_7;
double ssa_8;
double ssa_9;
double ssa_10;
double ssa_11;
double ssa_12;
double ssa_13;
double ssa_14;
double ssa_15;
double ssa_16;
double ssa_17;
double ssa_18;
double ssa_19;
bool ssa_21;
bool ssa_22;
double ssa_25;
bool ssa_26;
uint64_t ssa_30;
uint64_t ssa_31;
uint32_t ssa_32;
uint32_t ssa_33;
bool ssa_34;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_865;
uint32_t ssa_36;
bool ssa_37;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_668;
double ssa_39;
double ssa_40;
double ssa_41;
double ssa_42;
double ssa_43;
uint32_t ssa_44;
double ssa_45;
uint64_t ssa_46;
uint64_t ssa_47;
uint32_t ssa_48;
uint32_t ssa_49;
uint32_t ssa_50;
uint32_t ssa_51;
uint64_t ssa_52;
bool ssa_53;
bool ssa_54;
NTuple3_f64 ssa_601;
double ssa_56;
double ssa_57;
double ssa_58;
double ssa_59;
double ssa_60;
double ssa_61;
double ssa_62;
uint64_t ssa_63;
uint64_t ssa_64;
uint32_t ssa_65;
uint32_t ssa_66;
uint32_t ssa_67;
uint32_t ssa_68;
uint64_t ssa_69;
bool ssa_70;
bool ssa_71;
NTuple3_f64 ssa_597;
double ssa_73;
double ssa_74;
double ssa_75;
double ssa_76;
double ssa_77;
double ssa_78;
double ssa_79;
double ssa_598;
double ssa_599;
double ssa_600;
double ssa_80;
double ssa_81;
double ssa_82;
double ssa_83;
double ssa_84;
int64_t ssa_85;
bool ssa_88;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_646;
bool ssa_90;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_602;
double ssa_92;
double ssa_93;
double ssa_94;
double ssa_95;
double ssa_97;
double ssa_98;
double ssa_99;
double ssa_100;
int64_t ssa_603;
double ssa_604;
double ssa_605;
double ssa_606;
double ssa_607;
double ssa_608;
double ssa_609;
double ssa_610;
double ssa_611;
double ssa_612;
double ssa_613;
double ssa_614;
double ssa_615;
double ssa_616;
double ssa_617;
double ssa_618;
double ssa_619;
double ssa_620;
double ssa_621;
double ssa_622;
double ssa_623;
bool ssa_102;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_624;
double ssa_104;
double ssa_105;
double ssa_106;
double ssa_107;
double ssa_109;
double ssa_110;
double ssa_111;
double ssa_112;
int64_t ssa_625;
double ssa_626;
double ssa_627;
double ssa_628;
double ssa_629;
double ssa_630;
double ssa_631;
double ssa_632;
double ssa_633;
double ssa_634;
double ssa_635;
double ssa_636;
double ssa_637;
double ssa_638;
double ssa_639;
double ssa_640;
double ssa_641;
double ssa_642;
double ssa_643;
double ssa_644;
double ssa_645;
int64_t ssa_647;
double ssa_648;
double ssa_649;
double ssa_650;
double ssa_651;
double ssa_652;
double ssa_653;
double ssa_654;
double ssa_655;
double ssa_656;
double ssa_657;
double ssa_658;
double ssa_659;
double ssa_660;
double ssa_661;
double ssa_662;
double ssa_663;
double ssa_664;
double ssa_665;
double ssa_666;
double ssa_667;
int64_t ssa_669;
double ssa_670;
double ssa_671;
double ssa_672;
double ssa_673;
double ssa_674;
double ssa_675;
double ssa_676;
double ssa_677;
double ssa_678;
double ssa_679;
double ssa_680;
double ssa_681;
double ssa_682;
double ssa_683;
double ssa_684;
double ssa_685;
double ssa_686;
double ssa_687;
double ssa_688;
double ssa_689;
bool ssa_114;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_843;
bool ssa_116;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_788;
bool ssa_118;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_717;
double ssa_120;
double ssa_121;
double ssa_122;
double ssa_123;
double ssa_124;
uint32_t ssa_125;
double ssa_126;
uint64_t ssa_127;
uint64_t ssa_128;
uint32_t ssa_129;
uint32_t ssa_130;
uint32_t ssa_131;
uint32_t ssa_132;
uint64_t ssa_133;
bool ssa_134;
bool ssa_135;
NTuple3_f64 ssa_694;
double ssa_137;
double ssa_138;
double ssa_139;
double ssa_140;
double ssa_141;
double ssa_142;
double ssa_143;
uint64_t ssa_144;
uint64_t ssa_145;
uint32_t ssa_146;
uint32_t ssa_147;
uint32_t ssa_148;
uint32_t ssa_149;
uint64_t ssa_150;
bool ssa_151;
bool ssa_152;
NTuple3_f64 ssa_690;
double ssa_154;
double ssa_155;
double ssa_156;
double ssa_157;
double ssa_158;
double ssa_159;
double ssa_160;
double ssa_691;
double ssa_692;
double ssa_693;
double ssa_161;
double ssa_162;
double ssa_163;
double ssa_164;
double ssa_165;
int64_t ssa_166;
bool ssa_169;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_695;
double ssa_171;
double ssa_172;
double ssa_173;
double ssa_174;
double ssa_176;
double ssa_177;
double ssa_178;
double ssa_179;
int64_t ssa_696;
double ssa_697;
double ssa_698;
double ssa_699;
double ssa_700;
double ssa_701;
double ssa_702;
double ssa_703;
double ssa_704;
double ssa_705;
double ssa_706;
double ssa_707;
double ssa_708;
double ssa_709;
double ssa_710;
double ssa_711;
double ssa_712;
double ssa_713;
double ssa_714;
double ssa_715;
double ssa_716;
int64_t ssa_718;
double ssa_719;
double ssa_720;
double ssa_721;
double ssa_722;
double ssa_723;
double ssa_724;
double ssa_725;
double ssa_726;
double ssa_727;
double ssa_728;
double ssa_729;
double ssa_730;
double ssa_731;
double ssa_732;
double ssa_733;
double ssa_734;
double ssa_735;
double ssa_736;
double ssa_737;
double ssa_738;
bool ssa_181;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_766;
double ssa_183;
double ssa_184;
double ssa_185;
double ssa_186;
double ssa_187;
uint32_t ssa_188;
double ssa_189;
uint64_t ssa_190;
uint64_t ssa_191;
uint32_t ssa_192;
uint32_t ssa_193;
uint32_t ssa_194;
uint32_t ssa_195;
uint64_t ssa_196;
bool ssa_197;
bool ssa_198;
NTuple3_f64 ssa_743;
double ssa_200;
double ssa_201;
double ssa_202;
double ssa_203;
double ssa_204;
double ssa_205;
double ssa_206;
uint64_t ssa_207;
uint64_t ssa_208;
uint32_t ssa_209;
uint32_t ssa_210;
uint32_t ssa_211;
uint32_t ssa_212;
uint64_t ssa_213;
bool ssa_214;
bool ssa_215;
NTuple3_f64 ssa_739;
double ssa_217;
double ssa_218;
double ssa_219;
double ssa_220;
double ssa_221;
double ssa_222;
double ssa_223;
double ssa_740;
double ssa_741;
double ssa_742;
double ssa_224;
double ssa_225;
double ssa_226;
double ssa_227;
double ssa_228;
int64_t ssa_229;
bool ssa_232;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_744;
double ssa_234;
double ssa_235;
double ssa_236;
double ssa_237;
double ssa_239;
double ssa_240;
double ssa_241;
double ssa_242;
int64_t ssa_745;
double ssa_746;
double ssa_747;
double ssa_748;
double ssa_749;
double ssa_750;
double ssa_751;
double ssa_752;
double ssa_753;
double ssa_754;
double ssa_755;
double ssa_756;
double ssa_757;
double ssa_758;
double ssa_759;
double ssa_760;
double ssa_761;
double ssa_762;
double ssa_763;
double ssa_764;
double ssa_765;
int64_t ssa_767;
double ssa_768;
double ssa_769;
double ssa_770;
double ssa_771;
double ssa_772;
double ssa_773;
double ssa_774;
double ssa_775;
double ssa_776;
double ssa_777;
double ssa_778;
double ssa_779;
double ssa_780;
double ssa_781;
double ssa_782;
double ssa_783;
double ssa_784;
double ssa_785;
double ssa_786;
double ssa_787;
int64_t ssa_789;
double ssa_790;
double ssa_791;
double ssa_792;
double ssa_793;
double ssa_794;
double ssa_795;
double ssa_796;
double ssa_797;
double ssa_798;
double ssa_799;
double ssa_800;
double ssa_801;
double ssa_802;
double ssa_803;
double ssa_804;
double ssa_805;
double ssa_806;
double ssa_807;
double ssa_808;
double ssa_809;
bool ssa_244;
Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668 ssa_821;
double ssa_246;
double ssa_247;
double ssa_248;
double ssa_249;
double ssa_250;
uint32_t ssa_251;
double ssa_252;
uint64_t ssa_253;
uint64_t ssa_254;
uint32_t ssa_255;
uint32_t ssa_256;
uint32_t ssa_257;
uint32_t ssa_258;
uint64_t ssa_259;
bool ssa_260;
bool ssa_261;
NTuple3_f64 ssa_814;
double ssa_263;
double ssa_264;
double ssa_265;
double ssa_266;
double ssa_267;
double ssa_268;
double ssa_269;
uint64_t ssa_270;
uint64_t ssa_271;
uint32_t ssa_272;
uint32_t ssa_273;
uint32_t ssa_274;
uint32_t ssa_275;
uint64_t ssa_276;
bool ssa_277;
bool ssa_278;
NTuple3_f64 ssa_810;
double ssa_280;
double ssa_281;
double ssa_282;
double ssa_283;
double ssa_284;
double ssa_285;
double ssa_286;
double ssa_811;
double ssa_812;
double ssa_813;
double ssa_287;
double ssa_288;
double ssa_289;
double ssa_290;
double ssa_291;
int64_t ssa_292;
uint64_t ssa_295;
uint64_t ssa_296;
uint64_t ssa_297;
uint64_t ssa_298;
uint64_t ssa_299;
int64_t ssa_300;
int64_t ssa_301;
int64_t ssa_302;
int64_t ssa_303;
int64_t ssa_304;
int64_t ssa_305;
bool ssa_306;
NTuple3_u64 ssa_816;
int64_t ssa_308;
bool ssa_309;
uint64_t ssa_310;
int64_t ssa_311;
bool ssa_312;
uint64_t ssa_313;
int64_t ssa_314;
bool ssa_315;
uint64_t ssa_316;
bool ssa_318;
NTuple1_u64 ssa_815;
int64_t ssa_321;
bool ssa_322;
uint64_t ssa_323;
bool ssa_324;
uint64_t ssa_325;
uint64_t ssa_326;
int64_t ssa_327;
uint64_t ssa_328;
uint64_t ssa_329;
uint64_t ssa_330;
uint64_t ssa_331;
int64_t ssa_332;
bool ssa_333;
uint64_t ssa_334;
int64_t ssa_335;
bool ssa_336;
uint64_t ssa_337;
uint64_t ssa_338;
int64_t ssa_339;
uint64_t ssa_340;
uint64_t ssa_341;
uint64_t ssa_342;
uint64_t ssa_343;
int64_t ssa_344;
bool ssa_345;
uint64_t ssa_346;
bool ssa_347;
uint64_t ssa_348;
uint64_t ssa_349;
int64_t ssa_350;
uint64_t ssa_351;
uint64_t ssa_352;
uint64_t ssa_353;
int64_t ssa_354;
bool ssa_355;
uint64_t ssa_356;
int64_t ssa_357;
bool ssa_358;
uint64_t ssa_359;
uint64_t ssa_360;
int64_t ssa_361;
uint64_t ssa_362;
uint64_t ssa_363;
uint64_t ssa_364;
uint64_t ssa_365;
int64_t ssa_366;
bool ssa_367;
uint64_t ssa_368;
bool ssa_369;
uint64_t ssa_370;
uint64_t ssa_371;
int64_t ssa_372;
uint64_t ssa_373;
uint64_t ssa_374;
uint64_t ssa_375;
int64_t ssa_376;
bool ssa_377;
uint64_t ssa_378;
int64_t ssa_379;
bool ssa_380;
uint64_t ssa_381;
uint64_t ssa_382;
int64_t ssa_383;
uint64_t ssa_384;
uint64_t ssa_385;
uint64_t ssa_386;
uint64_t ssa_387;
uint64_t ssa_388;
uint64_t ssa_389;
uint64_t ssa_390;
uint64_t ssa_391;
synch_uint128_t ssa_392;
synch_uint128_t ssa_393;
synch_uint128_t ssa_394;
synch_uint128_t ssa_395;
synch_uint128_t ssa_396;
synch_uint128_t ssa_397;
synch_uint128_t ssa_398;
synch_uint128_t ssa_399;
synch_uint128_t ssa_400;
synch_uint128_t ssa_401;
synch_uint128_t ssa_402;
int64_t ssa_403;
bool ssa_404;
synch_uint128_t ssa_405;
synch_uint128_t ssa_406;
synch_uint128_t ssa_407;
int64_t ssa_408;
int64_t ssa_409;
int64_t ssa_410;
synch_uint128_t ssa_411;
synch_int128_t ssa_412;
bool ssa_413;
NTuple2_f64 ssa_820;
bool ssa_416;
uint64_t ssa_417;
uint64_t ssa_418;
uint64_t ssa_419;
synch_int128_t ssa_420;
synch_uint128_t ssa_421;
synch_uint128_t ssa_422;
int64_t ssa_423;
int64_t ssa_424;
int64_t ssa_425;
bool ssa_426;
uint64_t ssa_427;
synch_uint128_t ssa_428;
int64_t ssa_429;
uint64_t ssa_430;
synch_uint128_t ssa_431;
synch_uint128_t ssa_432;
uint64_t ssa_433;
uint64_t ssa_434;
int64_t ssa_435;
int64_t ssa_436;
uint64_t ssa_437;
uint64_t ssa_438;
uint64_t ssa_439;
uint64_t ssa_440;
double ssa_441;
synch_uint128_t ssa_442;
int64_t ssa_443;
bool ssa_444;
uint64_t ssa_445;
synch_uint128_t ssa_446;
int64_t ssa_447;
uint64_t ssa_448;
synch_uint128_t ssa_449;
synch_uint128_t ssa_450;
synch_uint128_t ssa_451;
bool ssa_452;
bool ssa_453;
NTuple2_f64 ssa_817;
synch_uint128_t ssa_456;
int64_t ssa_457;
int64_t ssa_458;
int64_t ssa_459;
bool ssa_460;
uint64_t ssa_461;
synch_uint128_t ssa_462;
int64_t ssa_463;
uint64_t ssa_464;
synch_uint128_t ssa_465;
synch_uint128_t ssa_466;
uint64_t ssa_467;
int64_t ssa_468;
int64_t ssa_469;
uint64_t ssa_470;
uint64_t ssa_471;
uint64_t ssa_472;
uint64_t ssa_473;
double ssa_474;
double ssa_818;
double ssa_819;
double ssa_476;
double ssa_477;
double ssa_478;
double ssa_479;
double ssa_480;
double ssa_481;
double ssa_482;
double ssa_483;
double ssa_484;
double ssa_485;
double ssa_486;
double ssa_487;
int64_t ssa_822;
double ssa_823;
double ssa_824;
double ssa_825;
double ssa_826;
double ssa_827;
double ssa_828;
double ssa_829;
double ssa_830;
double ssa_831;
double ssa_832;
double ssa_833;
double ssa_834;
double ssa_835;
double ssa_836;
double ssa_837;
double ssa_838;
double ssa_839;
double ssa_840;
double ssa_841;
double ssa_842;
int64_t ssa_844;
double ssa_845;
double ssa_846;
double ssa_847;
double ssa_848;
double ssa_849;
double ssa_850;
double ssa_851;
double ssa_852;
double ssa_853;
double ssa_854;
double ssa_855;
double ssa_856;
double ssa_857;
double ssa_858;
double ssa_859;
double ssa_860;
double ssa_861;
double ssa_862;
double ssa_863;
double ssa_864;
int64_t ssa_490;
double ssa_491;
double ssa_492;
double ssa_493;
double ssa_494;
double ssa_495;
double ssa_496;
double ssa_497;
double ssa_498;
double ssa_499;
double ssa_500;
double ssa_501;
double ssa_502;
double ssa_503;
double ssa_504;
double ssa_505;
double ssa_506;
double ssa_507;
double ssa_508;
double ssa_509;
double ssa_510;
int64_t ssa_511;
bool ssa_512;
double ssa_514;
double ssa_515;
double ssa_516;
double ssa_517;
double ssa_518;
double ssa_519;
double ssa_520;
double ssa_521;
double ssa_522;
double ssa_523;
double ssa_524;
double ssa_525;
double ssa_526;
double ssa_527;
double ssa_528;
double ssa_529;
double ssa_530;
bool ssa_532;
double ssa_534;
double ssa_535;
double ssa_536;
double ssa_537;
double ssa_538;
double ssa_539;
double ssa_540;
double ssa_541;
double ssa_542;
double ssa_543;
double ssa_544;
double ssa_545;
double ssa_546;
double ssa_547;
double ssa_548;
double ssa_549;
double ssa_550;
double ssa_551;
double ssa_552;
bool ssa_554;
double ssa_556;
double ssa_557;
double ssa_558;
double ssa_559;
double ssa_560;
double ssa_561;
double ssa_562;
double ssa_563;
double ssa_564;
double ssa_565;
double ssa_566;
double ssa_567;
double ssa_568;
double ssa_569;
double ssa_570;
double ssa_571;
double ssa_572;
double ssa_573;
double ssa_575;
double ssa_576;
double ssa_577;
double ssa_578;
double ssa_579;
double ssa_580;
double ssa_581;
double ssa_582;
double ssa_583;
double ssa_584;
double ssa_585;
double ssa_586;
double ssa_587;
double ssa_588;
double ssa_589;
double ssa_590;
double ssa_591;
double ssa_592;
double ssa_593;
double ssa_594;
/* SSA %1 in sin */
ssa_1 = fabs(x);

/* SSA %2 in sin */
ssa_2 = ((ssa_1) < (0.7853981633974483));

/* SSA %871 in sin */
if (ssa_2) {

/* SSA %4 in sin */
ssa_4 = ((ssa_1) < (1.4901161193847656e-8));

/* SSA %596 in sin */
if (ssa_4) {

/* SSA %6 in sin */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return x;
} else {

/* SSA %7 in sin */
ssa_7 = ((x) * (x));

/* SSA %8 in sin */
ssa_8 = ((ssa_7) * (ssa_7));

/* SSA %9 in sin */
ssa_9 = fma(ssa_7, 2.7557313707070068e-6, -0.0001984126982985795);

/* SSA %10 in sin */
ssa_10 = fma(ssa_7, ssa_9, 0.00833333333332249);

/* SSA %11 in sin */
ssa_11 = fma(ssa_7, 1.58969099521155e-10, -2.5050760253406863e-8);

/* SSA %12 in sin */
ssa_12 = ((ssa_7) * (ssa_8));

/* SSA %13 in sin */
ssa_13 = ((ssa_12) * (ssa_11));

/* SSA %14 in sin */
ssa_14 = ((ssa_10) + (ssa_13));

/* SSA %15 in sin */
ssa_15 = ((ssa_7) * (x));

/* SSA %16 in sin */
ssa_16 = ((ssa_7) * (ssa_14));

/* SSA %17 in sin */
ssa_17 = ((global_Math_DS1) + (ssa_16));

/* SSA %18 in sin */
ssa_18 = ((ssa_15) * (ssa_17));

/* SSA %19 in sin */
ssa_19 = ((x) + (ssa_18));

/* SSA %20 in sin */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_19;
}
} else {

/* SSA %21 in sin */
ssa_21 = ((x) == (x));

/* SSA %22 in sin */
ssa_22 = (!(ssa_21));

/* SSA %870 in sin */
if (ssa_22) {

/* SSA %6 in sin */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return x;
} else {

/* SSA %25 in sin */
ssa_25 = fabs(x);

/* SSA %26 in sin */
double bitcast_src1;
bitcast_src1 = ssa_25;
uint64_t bitcast2;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast2, &bitcast_src1, sizeof(bitcast2));
double bitcast_src3;
bitcast_src3 = INFINITY;
uint64_t bitcast4;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast4, &bitcast_src3, sizeof(bitcast4));
ssa_26 = ((bitcast2) == (bitcast4));

/* SSA %869 in sin */
if (ssa_26) {

/* SSA %28 in sin */
synch_fatal("DomainError in sin_domain_error");

/* SSA %29 in sin */
synch_fatal("entered unreachable code");
} else {

/* SSA %30 in sin */
double bitcast_src5;
bitcast_src5 = x;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_30, &bitcast_src5, sizeof(ssa_30));

/* SSA %31 in sin */
ssa_31 = ((ssa_30) >> (32ULL));

/* SSA %32 in sin */
ssa_32 = ((uint32_t)(ssa_31));

/* SSA %33 in sin */
ssa_33 = ((ssa_32) & (2147483647U));

/* SSA %34 in sin */
ssa_34 = ((ssa_33) <= (1074752122U));

/* SSA %865 in sin */
if (ssa_34) {

/* SSA %36 in sin */
ssa_36 = ((ssa_33) & (1048575U));

/* SSA %37 in sin */
ssa_37 = ((ssa_36) == (598523U));

/* SSA %668 in sin */
if (ssa_37) {

/* SSA %39 in sin */
ssa_39 = ((x) * (0.6366197723675814));

/* SSA %40 in sin */
ssa_40 = rint(ssa_39);

/* SSA %41 in sin */
ssa_41 = (-(ssa_40));

/* SSA %42 in sin */
ssa_42 = fma(ssa_41, 1.5707963267341256, x);

/* SSA %43 in sin */
ssa_43 = ((ssa_40) * (6.077100506506192e-11));

/* SSA %44 in sin */
ssa_44 = ((uint32_t)(((((uint64_t)(ssa_33))) >> (20ULL))));

/* SSA %45 in sin */
ssa_45 = ((ssa_42) - (ssa_43));

/* SSA %46 in sin */
double bitcast_src6;
bitcast_src6 = ssa_45;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_46, &bitcast_src6, sizeof(ssa_46));

/* SSA %47 in sin */
ssa_47 = ((ssa_46) >> (32ULL));

/* SSA %48 in sin */
ssa_48 = ((uint32_t)(ssa_47));

/* SSA %49 in sin */
ssa_49 = ((uint32_t)(((((uint64_t)(ssa_48))) >> (20ULL))));

/* SSA %50 in sin */
ssa_50 = ((ssa_49) & (2047U));

/* SSA %51 in sin */
ssa_51 = ((ssa_44) - (ssa_50));

/* SSA %52 in sin */
ssa_52 = ((uint64_t)(ssa_51));

/* SSA %53 in sin */
ssa_53 = ((16ULL) < (ssa_52));

/* SSA %54 in sin */
ssa_54 = ((false) | (ssa_53));

/* SSA %601 in sin */
if (ssa_54) {

/* SSA %56 in sin */
ssa_56 = ((ssa_40) * (6.077100506303966e-11));

/* SSA %57 in sin */
ssa_57 = ((ssa_42) - (ssa_56));

/* SSA %58 in sin */
ssa_58 = ((ssa_42) - (ssa_57));

/* SSA %59 in sin */
ssa_59 = ((ssa_58) - (ssa_56));

/* SSA %60 in sin */
ssa_60 = (-(ssa_59));

/* SSA %61 in sin */
ssa_61 = fma(ssa_40, 2.0222662487959506e-21, ssa_60);

/* SSA %62 in sin */
ssa_62 = ((ssa_57) - (ssa_61));

/* SSA %63 in sin */
double bitcast_src7;
bitcast_src7 = ssa_62;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_63, &bitcast_src7, sizeof(ssa_63));

/* SSA %64 in sin */
ssa_64 = ((ssa_63) >> (32ULL));

/* SSA %65 in sin */
ssa_65 = ((uint32_t)(ssa_64));

/* SSA %66 in sin */
ssa_66 = ((uint32_t)(((((uint64_t)(ssa_65))) >> (20ULL))));

/* SSA %67 in sin */
ssa_67 = ((ssa_66) & (2047U));

/* SSA %68 in sin */
ssa_68 = ((ssa_44) - (ssa_67));

/* SSA %69 in sin */
ssa_69 = ((uint64_t)(ssa_68));

/* SSA %70 in sin */
ssa_70 = ((49ULL) < (ssa_69));

/* SSA %71 in sin */
ssa_71 = ((false) | (ssa_70));

/* SSA %597 in sin */
if (ssa_71) {

/* SSA %73 in sin */
ssa_73 = ((ssa_40) * (2.0222662487111665e-21));

/* SSA %74 in sin */
ssa_74 = ((ssa_57) - (ssa_73));

/* SSA %75 in sin */
ssa_75 = ((ssa_57) - (ssa_74));

/* SSA %76 in sin */
ssa_76 = ((ssa_75) - (ssa_73));

/* SSA %77 in sin */
ssa_77 = (-(ssa_76));

/* SSA %78 in sin */
ssa_78 = fma(ssa_40, 8.4784276603689e-32, ssa_77);

/* SSA %79 in sin */
ssa_79 = ((ssa_74) - (ssa_78));

/* SSA %597 in sin */
ssa_597 = (NTuple3_f64){ .elements = { ssa_79, ssa_78, ssa_74 } };
} else {
ssa_597 = (NTuple3_f64){ .elements = { ssa_62, ssa_61, ssa_57 } };
}

/* SSA %598 in sin */
ssa_598 = ssa_597.elements[0];

/* SSA %599 in sin */
ssa_599 = ssa_597.elements[1];

/* SSA %600 in sin */
ssa_600 = ssa_597.elements[2];

/* SSA %601 in sin */
ssa_601 = (NTuple3_f64){ .elements = { ssa_598, ssa_599, ssa_600 } };
} else {
ssa_601 = (NTuple3_f64){ .elements = { ssa_45, ssa_43, ssa_42 } };
}

/* SSA %80 in sin */
ssa_80 = ssa_601.elements[0];

/* SSA %81 in sin */
ssa_81 = ssa_601.elements[1];

/* SSA %82 in sin */
ssa_82 = ssa_601.elements[2];

/* SSA %83 in sin */
ssa_83 = ((ssa_82) - (ssa_80));

/* SSA %84 in sin */
ssa_84 = ((ssa_83) - (ssa_81));

/* SSA %85 in sin */
ssa_85 = ((int64_t)(ssa_40));

/* SSA %668 in sin */
ssa_668 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_85, .f2 = ssa_80, .f3 = ssa_80, .f4 = ssa_80, .f5 = ssa_80, .f6 = ssa_84, .f7 = ssa_84, .f8 = ssa_80, .f9 = ssa_80, .f10 = ssa_80, .f11 = ssa_84, .f12 = ssa_80, .f13 = ssa_80, .f14 = ssa_80, .f15 = ssa_80, .f16 = ssa_84, .f17 = ssa_84, .f18 = ssa_80, .f19 = ssa_80, .f20 = ssa_80, .f21 = ssa_84 };
} else {

/* SSA %88 in sin */
ssa_88 = ((ssa_33) <= (1073928572U));

/* SSA %646 in sin */
if (ssa_88) {

/* SSA %90 in sin */
ssa_90 = ((0.0) < (x));

/* SSA %602 in sin */
if (ssa_90) {

/* SSA %92 in sin */
ssa_92 = fma(-1.0, 1.5707963267341256, x);

/* SSA %93 in sin */
ssa_93 = fma(-1.0, 6.077100506506192e-11, ssa_92);

/* SSA %94 in sin */
ssa_94 = ((ssa_92) - (ssa_93));

/* SSA %95 in sin */
ssa_95 = fma(-1.0, 6.077100506506192e-11, ssa_94);

/* SSA %602 in sin */
ssa_602 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = 1LL, .f2 = ssa_93, .f3 = ssa_93, .f4 = ssa_93, .f5 = ssa_93, .f6 = ssa_95, .f7 = ssa_95, .f8 = ssa_93, .f9 = ssa_93, .f10 = ssa_93, .f11 = ssa_95, .f12 = ssa_93, .f13 = ssa_93, .f14 = ssa_93, .f15 = ssa_93, .f16 = ssa_95, .f17 = ssa_95, .f18 = ssa_93, .f19 = ssa_93, .f20 = ssa_93, .f21 = ssa_95 };
} else {

/* SSA %97 in sin */
ssa_97 = fma(1.0, 1.5707963267341256, x);

/* SSA %98 in sin */
ssa_98 = fma(1.0, 6.077100506506192e-11, ssa_97);

/* SSA %99 in sin */
ssa_99 = ((ssa_97) - (ssa_98));

/* SSA %100 in sin */
ssa_100 = fma(1.0, 6.077100506506192e-11, ssa_99);

/* SSA %602 in sin */
ssa_602 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = -1LL, .f2 = ssa_98, .f3 = ssa_98, .f4 = ssa_98, .f5 = ssa_98, .f6 = ssa_100, .f7 = ssa_100, .f8 = ssa_98, .f9 = ssa_98, .f10 = ssa_98, .f11 = ssa_100, .f12 = ssa_98, .f13 = ssa_98, .f14 = ssa_98, .f15 = ssa_98, .f16 = ssa_100, .f17 = ssa_100, .f18 = ssa_98, .f19 = ssa_98, .f20 = ssa_98, .f21 = ssa_100 };
}

/* SSA %603 in sin */
ssa_603 = ssa_602.f1;

/* SSA %604 in sin */
ssa_604 = ssa_602.f2;

/* SSA %605 in sin */
ssa_605 = ssa_602.f3;

/* SSA %606 in sin */
ssa_606 = ssa_602.f4;

/* SSA %607 in sin */
ssa_607 = ssa_602.f5;

/* SSA %608 in sin */
ssa_608 = ssa_602.f6;

/* SSA %609 in sin */
ssa_609 = ssa_602.f7;

/* SSA %610 in sin */
ssa_610 = ssa_602.f8;

/* SSA %611 in sin */
ssa_611 = ssa_602.f9;

/* SSA %612 in sin */
ssa_612 = ssa_602.f10;

/* SSA %613 in sin */
ssa_613 = ssa_602.f11;

/* SSA %614 in sin */
ssa_614 = ssa_602.f12;

/* SSA %615 in sin */
ssa_615 = ssa_602.f13;

/* SSA %616 in sin */
ssa_616 = ssa_602.f14;

/* SSA %617 in sin */
ssa_617 = ssa_602.f15;

/* SSA %618 in sin */
ssa_618 = ssa_602.f16;

/* SSA %619 in sin */
ssa_619 = ssa_602.f17;

/* SSA %620 in sin */
ssa_620 = ssa_602.f18;

/* SSA %621 in sin */
ssa_621 = ssa_602.f19;

/* SSA %622 in sin */
ssa_622 = ssa_602.f20;

/* SSA %623 in sin */
ssa_623 = ssa_602.f21;

/* SSA %646 in sin */
ssa_646 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_603, .f2 = ssa_604, .f3 = ssa_605, .f4 = ssa_606, .f5 = ssa_607, .f6 = ssa_608, .f7 = ssa_609, .f8 = ssa_610, .f9 = ssa_611, .f10 = ssa_612, .f11 = ssa_613, .f12 = ssa_614, .f13 = ssa_615, .f14 = ssa_616, .f15 = ssa_617, .f16 = ssa_618, .f17 = ssa_619, .f18 = ssa_620, .f19 = ssa_621, .f20 = ssa_622, .f21 = ssa_623 };
} else {

/* SSA %102 in sin */
ssa_102 = ((0.0) < (x));

/* SSA %624 in sin */
if (ssa_102) {

/* SSA %104 in sin */
ssa_104 = fma(-2.0, 1.5707963267341256, x);

/* SSA %105 in sin */
ssa_105 = fma(-2.0, 6.077100506506192e-11, ssa_104);

/* SSA %106 in sin */
ssa_106 = ((ssa_104) - (ssa_105));

/* SSA %107 in sin */
ssa_107 = fma(-2.0, 6.077100506506192e-11, ssa_106);

/* SSA %624 in sin */
ssa_624 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = 2LL, .f2 = ssa_105, .f3 = ssa_105, .f4 = ssa_105, .f5 = ssa_105, .f6 = ssa_107, .f7 = ssa_107, .f8 = ssa_105, .f9 = ssa_105, .f10 = ssa_105, .f11 = ssa_107, .f12 = ssa_105, .f13 = ssa_105, .f14 = ssa_105, .f15 = ssa_105, .f16 = ssa_107, .f17 = ssa_107, .f18 = ssa_105, .f19 = ssa_105, .f20 = ssa_105, .f21 = ssa_107 };
} else {

/* SSA %109 in sin */
ssa_109 = fma(2.0, 1.5707963267341256, x);

/* SSA %110 in sin */
ssa_110 = fma(2.0, 6.077100506506192e-11, ssa_109);

/* SSA %111 in sin */
ssa_111 = ((ssa_109) - (ssa_110));

/* SSA %112 in sin */
ssa_112 = fma(2.0, 6.077100506506192e-11, ssa_111);

/* SSA %624 in sin */
ssa_624 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = -2LL, .f2 = ssa_110, .f3 = ssa_110, .f4 = ssa_110, .f5 = ssa_110, .f6 = ssa_112, .f7 = ssa_112, .f8 = ssa_110, .f9 = ssa_110, .f10 = ssa_110, .f11 = ssa_112, .f12 = ssa_110, .f13 = ssa_110, .f14 = ssa_110, .f15 = ssa_110, .f16 = ssa_112, .f17 = ssa_112, .f18 = ssa_110, .f19 = ssa_110, .f20 = ssa_110, .f21 = ssa_112 };
}

/* SSA %625 in sin */
ssa_625 = ssa_624.f1;

/* SSA %626 in sin */
ssa_626 = ssa_624.f2;

/* SSA %627 in sin */
ssa_627 = ssa_624.f3;

/* SSA %628 in sin */
ssa_628 = ssa_624.f4;

/* SSA %629 in sin */
ssa_629 = ssa_624.f5;

/* SSA %630 in sin */
ssa_630 = ssa_624.f6;

/* SSA %631 in sin */
ssa_631 = ssa_624.f7;

/* SSA %632 in sin */
ssa_632 = ssa_624.f8;

/* SSA %633 in sin */
ssa_633 = ssa_624.f9;

/* SSA %634 in sin */
ssa_634 = ssa_624.f10;

/* SSA %635 in sin */
ssa_635 = ssa_624.f11;

/* SSA %636 in sin */
ssa_636 = ssa_624.f12;

/* SSA %637 in sin */
ssa_637 = ssa_624.f13;

/* SSA %638 in sin */
ssa_638 = ssa_624.f14;

/* SSA %639 in sin */
ssa_639 = ssa_624.f15;

/* SSA %640 in sin */
ssa_640 = ssa_624.f16;

/* SSA %641 in sin */
ssa_641 = ssa_624.f17;

/* SSA %642 in sin */
ssa_642 = ssa_624.f18;

/* SSA %643 in sin */
ssa_643 = ssa_624.f19;

/* SSA %644 in sin */
ssa_644 = ssa_624.f20;

/* SSA %645 in sin */
ssa_645 = ssa_624.f21;

/* SSA %646 in sin */
ssa_646 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_625, .f2 = ssa_626, .f3 = ssa_627, .f4 = ssa_628, .f5 = ssa_629, .f6 = ssa_630, .f7 = ssa_631, .f8 = ssa_632, .f9 = ssa_633, .f10 = ssa_634, .f11 = ssa_635, .f12 = ssa_636, .f13 = ssa_637, .f14 = ssa_638, .f15 = ssa_639, .f16 = ssa_640, .f17 = ssa_641, .f18 = ssa_642, .f19 = ssa_643, .f20 = ssa_644, .f21 = ssa_645 };
}

/* SSA %647 in sin */
ssa_647 = ssa_646.f1;

/* SSA %648 in sin */
ssa_648 = ssa_646.f2;

/* SSA %649 in sin */
ssa_649 = ssa_646.f3;

/* SSA %650 in sin */
ssa_650 = ssa_646.f4;

/* SSA %651 in sin */
ssa_651 = ssa_646.f5;

/* SSA %652 in sin */
ssa_652 = ssa_646.f6;

/* SSA %653 in sin */
ssa_653 = ssa_646.f7;

/* SSA %654 in sin */
ssa_654 = ssa_646.f8;

/* SSA %655 in sin */
ssa_655 = ssa_646.f9;

/* SSA %656 in sin */
ssa_656 = ssa_646.f10;

/* SSA %657 in sin */
ssa_657 = ssa_646.f11;

/* SSA %658 in sin */
ssa_658 = ssa_646.f12;

/* SSA %659 in sin */
ssa_659 = ssa_646.f13;

/* SSA %660 in sin */
ssa_660 = ssa_646.f14;

/* SSA %661 in sin */
ssa_661 = ssa_646.f15;

/* SSA %662 in sin */
ssa_662 = ssa_646.f16;

/* SSA %663 in sin */
ssa_663 = ssa_646.f17;

/* SSA %664 in sin */
ssa_664 = ssa_646.f18;

/* SSA %665 in sin */
ssa_665 = ssa_646.f19;

/* SSA %666 in sin */
ssa_666 = ssa_646.f20;

/* SSA %667 in sin */
ssa_667 = ssa_646.f21;

/* SSA %668 in sin */
ssa_668 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_647, .f2 = ssa_648, .f3 = ssa_649, .f4 = ssa_650, .f5 = ssa_651, .f6 = ssa_652, .f7 = ssa_653, .f8 = ssa_654, .f9 = ssa_655, .f10 = ssa_656, .f11 = ssa_657, .f12 = ssa_658, .f13 = ssa_659, .f14 = ssa_660, .f15 = ssa_661, .f16 = ssa_662, .f17 = ssa_663, .f18 = ssa_664, .f19 = ssa_665, .f20 = ssa_666, .f21 = ssa_667 };
}

/* SSA %669 in sin */
ssa_669 = ssa_668.f1;

/* SSA %670 in sin */
ssa_670 = ssa_668.f2;

/* SSA %671 in sin */
ssa_671 = ssa_668.f3;

/* SSA %672 in sin */
ssa_672 = ssa_668.f4;

/* SSA %673 in sin */
ssa_673 = ssa_668.f5;

/* SSA %674 in sin */
ssa_674 = ssa_668.f6;

/* SSA %675 in sin */
ssa_675 = ssa_668.f7;

/* SSA %676 in sin */
ssa_676 = ssa_668.f8;

/* SSA %677 in sin */
ssa_677 = ssa_668.f9;

/* SSA %678 in sin */
ssa_678 = ssa_668.f10;

/* SSA %679 in sin */
ssa_679 = ssa_668.f11;

/* SSA %680 in sin */
ssa_680 = ssa_668.f12;

/* SSA %681 in sin */
ssa_681 = ssa_668.f13;

/* SSA %682 in sin */
ssa_682 = ssa_668.f14;

/* SSA %683 in sin */
ssa_683 = ssa_668.f15;

/* SSA %684 in sin */
ssa_684 = ssa_668.f16;

/* SSA %685 in sin */
ssa_685 = ssa_668.f17;

/* SSA %686 in sin */
ssa_686 = ssa_668.f18;

/* SSA %687 in sin */
ssa_687 = ssa_668.f19;

/* SSA %688 in sin */
ssa_688 = ssa_668.f20;

/* SSA %689 in sin */
ssa_689 = ssa_668.f21;

/* SSA %865 in sin */
ssa_865 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_669, .f2 = ssa_670, .f3 = ssa_671, .f4 = ssa_672, .f5 = ssa_673, .f6 = ssa_674, .f7 = ssa_675, .f8 = ssa_676, .f9 = ssa_677, .f10 = ssa_678, .f11 = ssa_679, .f12 = ssa_680, .f13 = ssa_681, .f14 = ssa_682, .f15 = ssa_683, .f16 = ssa_684, .f17 = ssa_685, .f18 = ssa_686, .f19 = ssa_687, .f20 = ssa_688, .f21 = ssa_689 };
} else {

/* SSA %114 in sin */
ssa_114 = ((ssa_33) <= (1075594811U));

/* SSA %843 in sin */
if (ssa_114) {

/* SSA %116 in sin */
ssa_116 = ((ssa_33) <= (1075183036U));

/* SSA %788 in sin */
if (ssa_116) {

/* SSA %118 in sin */
ssa_118 = ((ssa_33) == (1074977148U));

/* SSA %717 in sin */
if (ssa_118) {

/* SSA %120 in sin */
ssa_120 = ((x) * (0.6366197723675814));

/* SSA %121 in sin */
ssa_121 = rint(ssa_120);

/* SSA %122 in sin */
ssa_122 = (-(ssa_121));

/* SSA %123 in sin */
ssa_123 = fma(ssa_122, 1.5707963267341256, x);

/* SSA %124 in sin */
ssa_124 = ((ssa_121) * (6.077100506506192e-11));

/* SSA %125 in sin */
ssa_125 = ((uint32_t)(((((uint64_t)(ssa_33))) >> (20ULL))));

/* SSA %126 in sin */
ssa_126 = ((ssa_123) - (ssa_124));

/* SSA %127 in sin */
double bitcast_src8;
bitcast_src8 = ssa_126;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_127, &bitcast_src8, sizeof(ssa_127));

/* SSA %128 in sin */
ssa_128 = ((ssa_127) >> (32ULL));

/* SSA %129 in sin */
ssa_129 = ((uint32_t)(ssa_128));

/* SSA %130 in sin */
ssa_130 = ((uint32_t)(((((uint64_t)(ssa_129))) >> (20ULL))));

/* SSA %131 in sin */
ssa_131 = ((ssa_130) & (2047U));

/* SSA %132 in sin */
ssa_132 = ((ssa_125) - (ssa_131));

/* SSA %133 in sin */
ssa_133 = ((uint64_t)(ssa_132));

/* SSA %134 in sin */
ssa_134 = ((16ULL) < (ssa_133));

/* SSA %135 in sin */
ssa_135 = ((false) | (ssa_134));

/* SSA %694 in sin */
if (ssa_135) {

/* SSA %137 in sin */
ssa_137 = ((ssa_121) * (6.077100506303966e-11));

/* SSA %138 in sin */
ssa_138 = ((ssa_123) - (ssa_137));

/* SSA %139 in sin */
ssa_139 = ((ssa_123) - (ssa_138));

/* SSA %140 in sin */
ssa_140 = ((ssa_139) - (ssa_137));

/* SSA %141 in sin */
ssa_141 = (-(ssa_140));

/* SSA %142 in sin */
ssa_142 = fma(ssa_121, 2.0222662487959506e-21, ssa_141);

/* SSA %143 in sin */
ssa_143 = ((ssa_138) - (ssa_142));

/* SSA %144 in sin */
double bitcast_src9;
bitcast_src9 = ssa_143;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_144, &bitcast_src9, sizeof(ssa_144));

/* SSA %145 in sin */
ssa_145 = ((ssa_144) >> (32ULL));

/* SSA %146 in sin */
ssa_146 = ((uint32_t)(ssa_145));

/* SSA %147 in sin */
ssa_147 = ((uint32_t)(((((uint64_t)(ssa_146))) >> (20ULL))));

/* SSA %148 in sin */
ssa_148 = ((ssa_147) & (2047U));

/* SSA %149 in sin */
ssa_149 = ((ssa_125) - (ssa_148));

/* SSA %150 in sin */
ssa_150 = ((uint64_t)(ssa_149));

/* SSA %151 in sin */
ssa_151 = ((49ULL) < (ssa_150));

/* SSA %152 in sin */
ssa_152 = ((false) | (ssa_151));

/* SSA %690 in sin */
if (ssa_152) {

/* SSA %154 in sin */
ssa_154 = ((ssa_121) * (2.0222662487111665e-21));

/* SSA %155 in sin */
ssa_155 = ((ssa_138) - (ssa_154));

/* SSA %156 in sin */
ssa_156 = ((ssa_138) - (ssa_155));

/* SSA %157 in sin */
ssa_157 = ((ssa_156) - (ssa_154));

/* SSA %158 in sin */
ssa_158 = (-(ssa_157));

/* SSA %159 in sin */
ssa_159 = fma(ssa_121, 8.4784276603689e-32, ssa_158);

/* SSA %160 in sin */
ssa_160 = ((ssa_155) - (ssa_159));

/* SSA %690 in sin */
ssa_690 = (NTuple3_f64){ .elements = { ssa_160, ssa_159, ssa_155 } };
} else {
ssa_690 = (NTuple3_f64){ .elements = { ssa_143, ssa_142, ssa_138 } };
}

/* SSA %691 in sin */
ssa_691 = ssa_690.elements[0];

/* SSA %692 in sin */
ssa_692 = ssa_690.elements[1];

/* SSA %693 in sin */
ssa_693 = ssa_690.elements[2];

/* SSA %694 in sin */
ssa_694 = (NTuple3_f64){ .elements = { ssa_691, ssa_692, ssa_693 } };
} else {
ssa_694 = (NTuple3_f64){ .elements = { ssa_126, ssa_124, ssa_123 } };
}

/* SSA %161 in sin */
ssa_161 = ssa_694.elements[0];

/* SSA %162 in sin */
ssa_162 = ssa_694.elements[1];

/* SSA %163 in sin */
ssa_163 = ssa_694.elements[2];

/* SSA %164 in sin */
ssa_164 = ((ssa_163) - (ssa_161));

/* SSA %165 in sin */
ssa_165 = ((ssa_164) - (ssa_162));

/* SSA %166 in sin */
ssa_166 = ((int64_t)(ssa_121));

/* SSA %717 in sin */
ssa_717 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_166, .f2 = ssa_161, .f3 = ssa_161, .f4 = ssa_161, .f5 = ssa_161, .f6 = ssa_165, .f7 = ssa_165, .f8 = ssa_161, .f9 = ssa_161, .f10 = ssa_161, .f11 = ssa_165, .f12 = ssa_161, .f13 = ssa_161, .f14 = ssa_161, .f15 = ssa_161, .f16 = ssa_165, .f17 = ssa_165, .f18 = ssa_161, .f19 = ssa_161, .f20 = ssa_161, .f21 = ssa_165 };
} else {

/* SSA %169 in sin */
ssa_169 = ((0.0) < (x));

/* SSA %695 in sin */
if (ssa_169) {

/* SSA %171 in sin */
ssa_171 = fma(-3.0, 1.5707963267341256, x);

/* SSA %172 in sin */
ssa_172 = fma(-3.0, 6.077100506506192e-11, ssa_171);

/* SSA %173 in sin */
ssa_173 = ((ssa_171) - (ssa_172));

/* SSA %174 in sin */
ssa_174 = fma(-3.0, 6.077100506506192e-11, ssa_173);

/* SSA %695 in sin */
ssa_695 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = 3LL, .f2 = ssa_172, .f3 = ssa_172, .f4 = ssa_172, .f5 = ssa_172, .f6 = ssa_174, .f7 = ssa_174, .f8 = ssa_172, .f9 = ssa_172, .f10 = ssa_172, .f11 = ssa_174, .f12 = ssa_172, .f13 = ssa_172, .f14 = ssa_172, .f15 = ssa_172, .f16 = ssa_174, .f17 = ssa_174, .f18 = ssa_172, .f19 = ssa_172, .f20 = ssa_172, .f21 = ssa_174 };
} else {

/* SSA %176 in sin */
ssa_176 = fma(3.0, 1.5707963267341256, x);

/* SSA %177 in sin */
ssa_177 = fma(3.0, 6.077100506506192e-11, ssa_176);

/* SSA %178 in sin */
ssa_178 = ((ssa_176) - (ssa_177));

/* SSA %179 in sin */
ssa_179 = fma(3.0, 6.077100506506192e-11, ssa_178);

/* SSA %695 in sin */
ssa_695 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = -3LL, .f2 = ssa_177, .f3 = ssa_177, .f4 = ssa_177, .f5 = ssa_177, .f6 = ssa_179, .f7 = ssa_179, .f8 = ssa_177, .f9 = ssa_177, .f10 = ssa_177, .f11 = ssa_179, .f12 = ssa_177, .f13 = ssa_177, .f14 = ssa_177, .f15 = ssa_177, .f16 = ssa_179, .f17 = ssa_179, .f18 = ssa_177, .f19 = ssa_177, .f20 = ssa_177, .f21 = ssa_179 };
}

/* SSA %696 in sin */
ssa_696 = ssa_695.f1;

/* SSA %697 in sin */
ssa_697 = ssa_695.f2;

/* SSA %698 in sin */
ssa_698 = ssa_695.f3;

/* SSA %699 in sin */
ssa_699 = ssa_695.f4;

/* SSA %700 in sin */
ssa_700 = ssa_695.f5;

/* SSA %701 in sin */
ssa_701 = ssa_695.f6;

/* SSA %702 in sin */
ssa_702 = ssa_695.f7;

/* SSA %703 in sin */
ssa_703 = ssa_695.f8;

/* SSA %704 in sin */
ssa_704 = ssa_695.f9;

/* SSA %705 in sin */
ssa_705 = ssa_695.f10;

/* SSA %706 in sin */
ssa_706 = ssa_695.f11;

/* SSA %707 in sin */
ssa_707 = ssa_695.f12;

/* SSA %708 in sin */
ssa_708 = ssa_695.f13;

/* SSA %709 in sin */
ssa_709 = ssa_695.f14;

/* SSA %710 in sin */
ssa_710 = ssa_695.f15;

/* SSA %711 in sin */
ssa_711 = ssa_695.f16;

/* SSA %712 in sin */
ssa_712 = ssa_695.f17;

/* SSA %713 in sin */
ssa_713 = ssa_695.f18;

/* SSA %714 in sin */
ssa_714 = ssa_695.f19;

/* SSA %715 in sin */
ssa_715 = ssa_695.f20;

/* SSA %716 in sin */
ssa_716 = ssa_695.f21;

/* SSA %717 in sin */
ssa_717 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_696, .f2 = ssa_697, .f3 = ssa_698, .f4 = ssa_699, .f5 = ssa_700, .f6 = ssa_701, .f7 = ssa_702, .f8 = ssa_703, .f9 = ssa_704, .f10 = ssa_705, .f11 = ssa_706, .f12 = ssa_707, .f13 = ssa_708, .f14 = ssa_709, .f15 = ssa_710, .f16 = ssa_711, .f17 = ssa_712, .f18 = ssa_713, .f19 = ssa_714, .f20 = ssa_715, .f21 = ssa_716 };
}

/* SSA %718 in sin */
ssa_718 = ssa_717.f1;

/* SSA %719 in sin */
ssa_719 = ssa_717.f2;

/* SSA %720 in sin */
ssa_720 = ssa_717.f3;

/* SSA %721 in sin */
ssa_721 = ssa_717.f4;

/* SSA %722 in sin */
ssa_722 = ssa_717.f5;

/* SSA %723 in sin */
ssa_723 = ssa_717.f6;

/* SSA %724 in sin */
ssa_724 = ssa_717.f7;

/* SSA %725 in sin */
ssa_725 = ssa_717.f8;

/* SSA %726 in sin */
ssa_726 = ssa_717.f9;

/* SSA %727 in sin */
ssa_727 = ssa_717.f10;

/* SSA %728 in sin */
ssa_728 = ssa_717.f11;

/* SSA %729 in sin */
ssa_729 = ssa_717.f12;

/* SSA %730 in sin */
ssa_730 = ssa_717.f13;

/* SSA %731 in sin */
ssa_731 = ssa_717.f14;

/* SSA %732 in sin */
ssa_732 = ssa_717.f15;

/* SSA %733 in sin */
ssa_733 = ssa_717.f16;

/* SSA %734 in sin */
ssa_734 = ssa_717.f17;

/* SSA %735 in sin */
ssa_735 = ssa_717.f18;

/* SSA %736 in sin */
ssa_736 = ssa_717.f19;

/* SSA %737 in sin */
ssa_737 = ssa_717.f20;

/* SSA %738 in sin */
ssa_738 = ssa_717.f21;

/* SSA %788 in sin */
ssa_788 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_718, .f2 = ssa_719, .f3 = ssa_720, .f4 = ssa_721, .f5 = ssa_722, .f6 = ssa_723, .f7 = ssa_724, .f8 = ssa_725, .f9 = ssa_726, .f10 = ssa_727, .f11 = ssa_728, .f12 = ssa_729, .f13 = ssa_730, .f14 = ssa_731, .f15 = ssa_732, .f16 = ssa_733, .f17 = ssa_734, .f18 = ssa_735, .f19 = ssa_736, .f20 = ssa_737, .f21 = ssa_738 };
} else {

/* SSA %181 in sin */
ssa_181 = ((ssa_33) == (1075388923U));

/* SSA %766 in sin */
if (ssa_181) {

/* SSA %183 in sin */
ssa_183 = ((x) * (0.6366197723675814));

/* SSA %184 in sin */
ssa_184 = rint(ssa_183);

/* SSA %185 in sin */
ssa_185 = (-(ssa_184));

/* SSA %186 in sin */
ssa_186 = fma(ssa_185, 1.5707963267341256, x);

/* SSA %187 in sin */
ssa_187 = ((ssa_184) * (6.077100506506192e-11));

/* SSA %188 in sin */
ssa_188 = ((uint32_t)(((((uint64_t)(ssa_33))) >> (20ULL))));

/* SSA %189 in sin */
ssa_189 = ((ssa_186) - (ssa_187));

/* SSA %190 in sin */
double bitcast_src10;
bitcast_src10 = ssa_189;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_190, &bitcast_src10, sizeof(ssa_190));

/* SSA %191 in sin */
ssa_191 = ((ssa_190) >> (32ULL));

/* SSA %192 in sin */
ssa_192 = ((uint32_t)(ssa_191));

/* SSA %193 in sin */
ssa_193 = ((uint32_t)(((((uint64_t)(ssa_192))) >> (20ULL))));

/* SSA %194 in sin */
ssa_194 = ((ssa_193) & (2047U));

/* SSA %195 in sin */
ssa_195 = ((ssa_188) - (ssa_194));

/* SSA %196 in sin */
ssa_196 = ((uint64_t)(ssa_195));

/* SSA %197 in sin */
ssa_197 = ((16ULL) < (ssa_196));

/* SSA %198 in sin */
ssa_198 = ((false) | (ssa_197));

/* SSA %743 in sin */
if (ssa_198) {

/* SSA %200 in sin */
ssa_200 = ((ssa_184) * (6.077100506303966e-11));

/* SSA %201 in sin */
ssa_201 = ((ssa_186) - (ssa_200));

/* SSA %202 in sin */
ssa_202 = ((ssa_186) - (ssa_201));

/* SSA %203 in sin */
ssa_203 = ((ssa_202) - (ssa_200));

/* SSA %204 in sin */
ssa_204 = (-(ssa_203));

/* SSA %205 in sin */
ssa_205 = fma(ssa_184, 2.0222662487959506e-21, ssa_204);

/* SSA %206 in sin */
ssa_206 = ((ssa_201) - (ssa_205));

/* SSA %207 in sin */
double bitcast_src11;
bitcast_src11 = ssa_206;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_207, &bitcast_src11, sizeof(ssa_207));

/* SSA %208 in sin */
ssa_208 = ((ssa_207) >> (32ULL));

/* SSA %209 in sin */
ssa_209 = ((uint32_t)(ssa_208));

/* SSA %210 in sin */
ssa_210 = ((uint32_t)(((((uint64_t)(ssa_209))) >> (20ULL))));

/* SSA %211 in sin */
ssa_211 = ((ssa_210) & (2047U));

/* SSA %212 in sin */
ssa_212 = ((ssa_188) - (ssa_211));

/* SSA %213 in sin */
ssa_213 = ((uint64_t)(ssa_212));

/* SSA %214 in sin */
ssa_214 = ((49ULL) < (ssa_213));

/* SSA %215 in sin */
ssa_215 = ((false) | (ssa_214));

/* SSA %739 in sin */
if (ssa_215) {

/* SSA %217 in sin */
ssa_217 = ((ssa_184) * (2.0222662487111665e-21));

/* SSA %218 in sin */
ssa_218 = ((ssa_201) - (ssa_217));

/* SSA %219 in sin */
ssa_219 = ((ssa_201) - (ssa_218));

/* SSA %220 in sin */
ssa_220 = ((ssa_219) - (ssa_217));

/* SSA %221 in sin */
ssa_221 = (-(ssa_220));

/* SSA %222 in sin */
ssa_222 = fma(ssa_184, 8.4784276603689e-32, ssa_221);

/* SSA %223 in sin */
ssa_223 = ((ssa_218) - (ssa_222));

/* SSA %739 in sin */
ssa_739 = (NTuple3_f64){ .elements = { ssa_223, ssa_222, ssa_218 } };
} else {
ssa_739 = (NTuple3_f64){ .elements = { ssa_206, ssa_205, ssa_201 } };
}

/* SSA %740 in sin */
ssa_740 = ssa_739.elements[0];

/* SSA %741 in sin */
ssa_741 = ssa_739.elements[1];

/* SSA %742 in sin */
ssa_742 = ssa_739.elements[2];

/* SSA %743 in sin */
ssa_743 = (NTuple3_f64){ .elements = { ssa_740, ssa_741, ssa_742 } };
} else {
ssa_743 = (NTuple3_f64){ .elements = { ssa_189, ssa_187, ssa_186 } };
}

/* SSA %224 in sin */
ssa_224 = ssa_743.elements[0];

/* SSA %225 in sin */
ssa_225 = ssa_743.elements[1];

/* SSA %226 in sin */
ssa_226 = ssa_743.elements[2];

/* SSA %227 in sin */
ssa_227 = ((ssa_226) - (ssa_224));

/* SSA %228 in sin */
ssa_228 = ((ssa_227) - (ssa_225));

/* SSA %229 in sin */
ssa_229 = ((int64_t)(ssa_184));

/* SSA %766 in sin */
ssa_766 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_229, .f2 = ssa_224, .f3 = ssa_224, .f4 = ssa_224, .f5 = ssa_224, .f6 = ssa_228, .f7 = ssa_228, .f8 = ssa_224, .f9 = ssa_224, .f10 = ssa_224, .f11 = ssa_228, .f12 = ssa_224, .f13 = ssa_224, .f14 = ssa_224, .f15 = ssa_224, .f16 = ssa_228, .f17 = ssa_228, .f18 = ssa_224, .f19 = ssa_224, .f20 = ssa_224, .f21 = ssa_228 };
} else {

/* SSA %232 in sin */
ssa_232 = ((0.0) < (x));

/* SSA %744 in sin */
if (ssa_232) {

/* SSA %234 in sin */
ssa_234 = fma(-4.0, 1.5707963267341256, x);

/* SSA %235 in sin */
ssa_235 = fma(-4.0, 6.077100506506192e-11, ssa_234);

/* SSA %236 in sin */
ssa_236 = ((ssa_234) - (ssa_235));

/* SSA %237 in sin */
ssa_237 = fma(-4.0, 6.077100506506192e-11, ssa_236);

/* SSA %744 in sin */
ssa_744 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = 4LL, .f2 = ssa_235, .f3 = ssa_235, .f4 = ssa_235, .f5 = ssa_235, .f6 = ssa_237, .f7 = ssa_237, .f8 = ssa_235, .f9 = ssa_235, .f10 = ssa_235, .f11 = ssa_237, .f12 = ssa_235, .f13 = ssa_235, .f14 = ssa_235, .f15 = ssa_235, .f16 = ssa_237, .f17 = ssa_237, .f18 = ssa_235, .f19 = ssa_235, .f20 = ssa_235, .f21 = ssa_237 };
} else {

/* SSA %239 in sin */
ssa_239 = fma(4.0, 1.5707963267341256, x);

/* SSA %240 in sin */
ssa_240 = fma(4.0, 6.077100506506192e-11, ssa_239);

/* SSA %241 in sin */
ssa_241 = ((ssa_239) - (ssa_240));

/* SSA %242 in sin */
ssa_242 = fma(4.0, 6.077100506506192e-11, ssa_241);

/* SSA %744 in sin */
ssa_744 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = -4LL, .f2 = ssa_240, .f3 = ssa_240, .f4 = ssa_240, .f5 = ssa_240, .f6 = ssa_242, .f7 = ssa_242, .f8 = ssa_240, .f9 = ssa_240, .f10 = ssa_240, .f11 = ssa_242, .f12 = ssa_240, .f13 = ssa_240, .f14 = ssa_240, .f15 = ssa_240, .f16 = ssa_242, .f17 = ssa_242, .f18 = ssa_240, .f19 = ssa_240, .f20 = ssa_240, .f21 = ssa_242 };
}

/* SSA %745 in sin */
ssa_745 = ssa_744.f1;

/* SSA %746 in sin */
ssa_746 = ssa_744.f2;

/* SSA %747 in sin */
ssa_747 = ssa_744.f3;

/* SSA %748 in sin */
ssa_748 = ssa_744.f4;

/* SSA %749 in sin */
ssa_749 = ssa_744.f5;

/* SSA %750 in sin */
ssa_750 = ssa_744.f6;

/* SSA %751 in sin */
ssa_751 = ssa_744.f7;

/* SSA %752 in sin */
ssa_752 = ssa_744.f8;

/* SSA %753 in sin */
ssa_753 = ssa_744.f9;

/* SSA %754 in sin */
ssa_754 = ssa_744.f10;

/* SSA %755 in sin */
ssa_755 = ssa_744.f11;

/* SSA %756 in sin */
ssa_756 = ssa_744.f12;

/* SSA %757 in sin */
ssa_757 = ssa_744.f13;

/* SSA %758 in sin */
ssa_758 = ssa_744.f14;

/* SSA %759 in sin */
ssa_759 = ssa_744.f15;

/* SSA %760 in sin */
ssa_760 = ssa_744.f16;

/* SSA %761 in sin */
ssa_761 = ssa_744.f17;

/* SSA %762 in sin */
ssa_762 = ssa_744.f18;

/* SSA %763 in sin */
ssa_763 = ssa_744.f19;

/* SSA %764 in sin */
ssa_764 = ssa_744.f20;

/* SSA %765 in sin */
ssa_765 = ssa_744.f21;

/* SSA %766 in sin */
ssa_766 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_745, .f2 = ssa_746, .f3 = ssa_747, .f4 = ssa_748, .f5 = ssa_749, .f6 = ssa_750, .f7 = ssa_751, .f8 = ssa_752, .f9 = ssa_753, .f10 = ssa_754, .f11 = ssa_755, .f12 = ssa_756, .f13 = ssa_757, .f14 = ssa_758, .f15 = ssa_759, .f16 = ssa_760, .f17 = ssa_761, .f18 = ssa_762, .f19 = ssa_763, .f20 = ssa_764, .f21 = ssa_765 };
}

/* SSA %767 in sin */
ssa_767 = ssa_766.f1;

/* SSA %768 in sin */
ssa_768 = ssa_766.f2;

/* SSA %769 in sin */
ssa_769 = ssa_766.f3;

/* SSA %770 in sin */
ssa_770 = ssa_766.f4;

/* SSA %771 in sin */
ssa_771 = ssa_766.f5;

/* SSA %772 in sin */
ssa_772 = ssa_766.f6;

/* SSA %773 in sin */
ssa_773 = ssa_766.f7;

/* SSA %774 in sin */
ssa_774 = ssa_766.f8;

/* SSA %775 in sin */
ssa_775 = ssa_766.f9;

/* SSA %776 in sin */
ssa_776 = ssa_766.f10;

/* SSA %777 in sin */
ssa_777 = ssa_766.f11;

/* SSA %778 in sin */
ssa_778 = ssa_766.f12;

/* SSA %779 in sin */
ssa_779 = ssa_766.f13;

/* SSA %780 in sin */
ssa_780 = ssa_766.f14;

/* SSA %781 in sin */
ssa_781 = ssa_766.f15;

/* SSA %782 in sin */
ssa_782 = ssa_766.f16;

/* SSA %783 in sin */
ssa_783 = ssa_766.f17;

/* SSA %784 in sin */
ssa_784 = ssa_766.f18;

/* SSA %785 in sin */
ssa_785 = ssa_766.f19;

/* SSA %786 in sin */
ssa_786 = ssa_766.f20;

/* SSA %787 in sin */
ssa_787 = ssa_766.f21;

/* SSA %788 in sin */
ssa_788 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_767, .f2 = ssa_768, .f3 = ssa_769, .f4 = ssa_770, .f5 = ssa_771, .f6 = ssa_772, .f7 = ssa_773, .f8 = ssa_774, .f9 = ssa_775, .f10 = ssa_776, .f11 = ssa_777, .f12 = ssa_778, .f13 = ssa_779, .f14 = ssa_780, .f15 = ssa_781, .f16 = ssa_782, .f17 = ssa_783, .f18 = ssa_784, .f19 = ssa_785, .f20 = ssa_786, .f21 = ssa_787 };
}

/* SSA %789 in sin */
ssa_789 = ssa_788.f1;

/* SSA %790 in sin */
ssa_790 = ssa_788.f2;

/* SSA %791 in sin */
ssa_791 = ssa_788.f3;

/* SSA %792 in sin */
ssa_792 = ssa_788.f4;

/* SSA %793 in sin */
ssa_793 = ssa_788.f5;

/* SSA %794 in sin */
ssa_794 = ssa_788.f6;

/* SSA %795 in sin */
ssa_795 = ssa_788.f7;

/* SSA %796 in sin */
ssa_796 = ssa_788.f8;

/* SSA %797 in sin */
ssa_797 = ssa_788.f9;

/* SSA %798 in sin */
ssa_798 = ssa_788.f10;

/* SSA %799 in sin */
ssa_799 = ssa_788.f11;

/* SSA %800 in sin */
ssa_800 = ssa_788.f12;

/* SSA %801 in sin */
ssa_801 = ssa_788.f13;

/* SSA %802 in sin */
ssa_802 = ssa_788.f14;

/* SSA %803 in sin */
ssa_803 = ssa_788.f15;

/* SSA %804 in sin */
ssa_804 = ssa_788.f16;

/* SSA %805 in sin */
ssa_805 = ssa_788.f17;

/* SSA %806 in sin */
ssa_806 = ssa_788.f18;

/* SSA %807 in sin */
ssa_807 = ssa_788.f19;

/* SSA %808 in sin */
ssa_808 = ssa_788.f20;

/* SSA %809 in sin */
ssa_809 = ssa_788.f21;

/* SSA %843 in sin */
ssa_843 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_789, .f2 = ssa_790, .f3 = ssa_791, .f4 = ssa_792, .f5 = ssa_793, .f6 = ssa_794, .f7 = ssa_795, .f8 = ssa_796, .f9 = ssa_797, .f10 = ssa_798, .f11 = ssa_799, .f12 = ssa_800, .f13 = ssa_801, .f14 = ssa_802, .f15 = ssa_803, .f16 = ssa_804, .f17 = ssa_805, .f18 = ssa_806, .f19 = ssa_807, .f20 = ssa_808, .f21 = ssa_809 };
} else {

/* SSA %244 in sin */
ssa_244 = ((ssa_33) < (1094263291U));

/* SSA %821 in sin */
if (ssa_244) {

/* SSA %246 in sin */
ssa_246 = ((x) * (0.6366197723675814));

/* SSA %247 in sin */
ssa_247 = rint(ssa_246);

/* SSA %248 in sin */
ssa_248 = (-(ssa_247));

/* SSA %249 in sin */
ssa_249 = fma(ssa_248, 1.5707963267341256, x);

/* SSA %250 in sin */
ssa_250 = ((ssa_247) * (6.077100506506192e-11));

/* SSA %251 in sin */
ssa_251 = ((uint32_t)(((((uint64_t)(ssa_33))) >> (20ULL))));

/* SSA %252 in sin */
ssa_252 = ((ssa_249) - (ssa_250));

/* SSA %253 in sin */
double bitcast_src12;
bitcast_src12 = ssa_252;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_253, &bitcast_src12, sizeof(ssa_253));

/* SSA %254 in sin */
ssa_254 = ((ssa_253) >> (32ULL));

/* SSA %255 in sin */
ssa_255 = ((uint32_t)(ssa_254));

/* SSA %256 in sin */
ssa_256 = ((uint32_t)(((((uint64_t)(ssa_255))) >> (20ULL))));

/* SSA %257 in sin */
ssa_257 = ((ssa_256) & (2047U));

/* SSA %258 in sin */
ssa_258 = ((ssa_251) - (ssa_257));

/* SSA %259 in sin */
ssa_259 = ((uint64_t)(ssa_258));

/* SSA %260 in sin */
ssa_260 = ((16ULL) < (ssa_259));

/* SSA %261 in sin */
ssa_261 = ((false) | (ssa_260));

/* SSA %814 in sin */
if (ssa_261) {

/* SSA %263 in sin */
ssa_263 = ((ssa_247) * (6.077100506303966e-11));

/* SSA %264 in sin */
ssa_264 = ((ssa_249) - (ssa_263));

/* SSA %265 in sin */
ssa_265 = ((ssa_249) - (ssa_264));

/* SSA %266 in sin */
ssa_266 = ((ssa_265) - (ssa_263));

/* SSA %267 in sin */
ssa_267 = (-(ssa_266));

/* SSA %268 in sin */
ssa_268 = fma(ssa_247, 2.0222662487959506e-21, ssa_267);

/* SSA %269 in sin */
ssa_269 = ((ssa_264) - (ssa_268));

/* SSA %270 in sin */
double bitcast_src13;
bitcast_src13 = ssa_269;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_270, &bitcast_src13, sizeof(ssa_270));

/* SSA %271 in sin */
ssa_271 = ((ssa_270) >> (32ULL));

/* SSA %272 in sin */
ssa_272 = ((uint32_t)(ssa_271));

/* SSA %273 in sin */
ssa_273 = ((uint32_t)(((((uint64_t)(ssa_272))) >> (20ULL))));

/* SSA %274 in sin */
ssa_274 = ((ssa_273) & (2047U));

/* SSA %275 in sin */
ssa_275 = ((ssa_251) - (ssa_274));

/* SSA %276 in sin */
ssa_276 = ((uint64_t)(ssa_275));

/* SSA %277 in sin */
ssa_277 = ((49ULL) < (ssa_276));

/* SSA %278 in sin */
ssa_278 = ((false) | (ssa_277));

/* SSA %810 in sin */
if (ssa_278) {

/* SSA %280 in sin */
ssa_280 = ((ssa_247) * (2.0222662487111665e-21));

/* SSA %281 in sin */
ssa_281 = ((ssa_264) - (ssa_280));

/* SSA %282 in sin */
ssa_282 = ((ssa_264) - (ssa_281));

/* SSA %283 in sin */
ssa_283 = ((ssa_282) - (ssa_280));

/* SSA %284 in sin */
ssa_284 = (-(ssa_283));

/* SSA %285 in sin */
ssa_285 = fma(ssa_247, 8.4784276603689e-32, ssa_284);

/* SSA %286 in sin */
ssa_286 = ((ssa_281) - (ssa_285));

/* SSA %810 in sin */
ssa_810 = (NTuple3_f64){ .elements = { ssa_286, ssa_285, ssa_281 } };
} else {
ssa_810 = (NTuple3_f64){ .elements = { ssa_269, ssa_268, ssa_264 } };
}

/* SSA %811 in sin */
ssa_811 = ssa_810.elements[0];

/* SSA %812 in sin */
ssa_812 = ssa_810.elements[1];

/* SSA %813 in sin */
ssa_813 = ssa_810.elements[2];

/* SSA %814 in sin */
ssa_814 = (NTuple3_f64){ .elements = { ssa_811, ssa_812, ssa_813 } };
} else {
ssa_814 = (NTuple3_f64){ .elements = { ssa_252, ssa_250, ssa_249 } };
}

/* SSA %287 in sin */
ssa_287 = ssa_814.elements[0];

/* SSA %288 in sin */
ssa_288 = ssa_814.elements[1];

/* SSA %289 in sin */
ssa_289 = ssa_814.elements[2];

/* SSA %290 in sin */
ssa_290 = ((ssa_289) - (ssa_287));

/* SSA %291 in sin */
ssa_291 = ((ssa_290) - (ssa_288));

/* SSA %292 in sin */
ssa_292 = ((int64_t)(ssa_247));

/* SSA %821 in sin */
ssa_821 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_292, .f2 = ssa_287, .f3 = ssa_287, .f4 = ssa_287, .f5 = ssa_287, .f6 = ssa_291, .f7 = ssa_291, .f8 = ssa_287, .f9 = ssa_287, .f10 = ssa_287, .f11 = ssa_291, .f12 = ssa_287, .f13 = ssa_287, .f14 = ssa_287, .f15 = ssa_287, .f16 = ssa_291, .f17 = ssa_291, .f18 = ssa_287, .f19 = ssa_287, .f20 = ssa_287, .f21 = ssa_291 };
} else {

/* SSA %295 in sin */
double bitcast_src14;
bitcast_src14 = x;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_295, &bitcast_src14, sizeof(ssa_295));

/* SSA %296 in sin */
ssa_296 = ((ssa_295) & (4503599627370495ULL));

/* SSA %297 in sin */
ssa_297 = ((ssa_296) | (4503599627370496ULL));

/* SSA %298 in sin */
ssa_298 = ((ssa_295) & (9218868437227405312ULL));

/* SSA %299 in sin */
ssa_299 = ((ssa_298) >> (52ULL));

/* SSA %300 in sin */
uint64_t bitcast_src15;
bitcast_src15 = ssa_299;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_300, &bitcast_src15, sizeof(ssa_300));

/* SSA %301 in sin */
uint64_t bitcast_src16;
bitcast_src16 = ((((uint64_t)(ssa_300))) - (((uint64_t)(1023LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_301, &bitcast_src16, sizeof(ssa_301));

/* SSA %302 in sin */
uint64_t bitcast_src17;
bitcast_src17 = ((((uint64_t)(ssa_301))) - (((uint64_t)(52LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_302, &bitcast_src17, sizeof(ssa_302));

/* SSA %303 in sin */
uint64_t bitcast_src18;
bitcast_src18 = ((((ssa_302) < (0LL))) ? ((~((((~(((uint64_t)(ssa_302))))) >> (6ULL))))) : (((((uint64_t)(ssa_302))) >> (6ULL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_303, &bitcast_src18, sizeof(ssa_303));

/* SSA %304 in sin */
uint64_t bitcast_src19;
bitcast_src19 = ((((uint64_t)(ssa_303))) << (6ULL));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_304, &bitcast_src19, sizeof(ssa_304));

/* SSA %305 in sin */
uint64_t bitcast_src20;
bitcast_src20 = ((((uint64_t)(ssa_302))) - (((uint64_t)(ssa_304))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_305, &bitcast_src20, sizeof(ssa_305));

/* SSA %306 in sin */
ssa_306 = ((ssa_305) == (0LL));

/* SSA %816 in sin */
if (ssa_306) {

/* SSA %308 in sin */
uint64_t bitcast_src21;
bitcast_src21 = ((((uint64_t)(ssa_303))) + (((uint64_t)(1LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_308, &bitcast_src21, sizeof(ssa_308));

/* SSA %309 in sin */
ssa_309 = false;

/* SSA %310 in sin */
ssa_310 = global_Math_INV_2PI.elements[(ssa_308) - 1];

/* SSA %311 in sin */
uint64_t bitcast_src22;
bitcast_src22 = ((((uint64_t)(ssa_303))) + (((uint64_t)(2LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_311, &bitcast_src22, sizeof(ssa_311));

/* SSA %312 in sin */
ssa_312 = false;

/* SSA %313 in sin */
ssa_313 = global_Math_INV_2PI.elements[(ssa_311) - 1];

/* SSA %314 in sin */
uint64_t bitcast_src23;
bitcast_src23 = ((((uint64_t)(ssa_303))) + (((uint64_t)(3LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_314, &bitcast_src23, sizeof(ssa_314));

/* SSA %315 in sin */
ssa_315 = false;

/* SSA %316 in sin */
ssa_316 = global_Math_INV_2PI.elements[(ssa_314) - 1];

/* SSA %816 in sin */
ssa_816 = (NTuple3_u64){ .elements = { ssa_316, ssa_313, ssa_310 } };
} else {

/* SSA %318 in sin */
ssa_318 = ((ssa_303) < (0LL));

/* SSA %815 in sin */
if (ssa_318) {
ssa_815 = (NTuple1_u64){ .elements = { 0ULL } };
} else {

/* SSA %321 in sin */
uint64_t bitcast_src24;
bitcast_src24 = ((((uint64_t)(ssa_303))) + (((uint64_t)(1LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_321, &bitcast_src24, sizeof(ssa_321));

/* SSA %322 in sin */
ssa_322 = false;

/* SSA %323 in sin */
ssa_323 = global_Math_INV_2PI.elements[(ssa_321) - 1];

/* SSA %324 in sin */
ssa_324 = ((0LL) <= (ssa_305));

/* SSA %325 in sin */
ssa_325 = ((uint64_t)(ssa_305));

/* SSA %326 in sin */
ssa_326 = ((((ssa_325) < (64ULL))) ? (((ssa_323) << (ssa_325))) : (0ULL));

/* SSA %327 in sin */
uint64_t bitcast_src25;
bitcast_src25 = (-(((uint64_t)(ssa_305))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_327, &bitcast_src25, sizeof(ssa_327));

/* SSA %328 in sin */
ssa_328 = ((uint64_t)(ssa_327));

/* SSA %329 in sin */
ssa_329 = ((((ssa_328) < (64ULL))) ? (((ssa_323) >> (ssa_328))) : (0ULL));

/* SSA %330 in sin */
ssa_330 = ((ssa_324) ? (ssa_326) : (ssa_329));

/* SSA %815 in sin */
ssa_815 = (NTuple1_u64){ .elements = { ssa_330 } };
}

/* SSA %331 in sin */
ssa_331 = ssa_815.elements[0];

/* SSA %332 in sin */
uint64_t bitcast_src26;
bitcast_src26 = ((((uint64_t)(ssa_303))) + (((uint64_t)(2LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_332, &bitcast_src26, sizeof(ssa_332));

/* SSA %333 in sin */
ssa_333 = false;

/* SSA %334 in sin */
ssa_334 = global_Math_INV_2PI.elements[(ssa_332) - 1];

/* SSA %335 in sin */
uint64_t bitcast_src27;
bitcast_src27 = ((((uint64_t)(64LL))) - (((uint64_t)(ssa_305))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_335, &bitcast_src27, sizeof(ssa_335));

/* SSA %336 in sin */
ssa_336 = ((0LL) <= (ssa_335));

/* SSA %337 in sin */
ssa_337 = ((uint64_t)(ssa_335));

/* SSA %338 in sin */
ssa_338 = ((((ssa_337) < (64ULL))) ? (((ssa_334) >> (ssa_337))) : (0ULL));

/* SSA %339 in sin */
uint64_t bitcast_src28;
bitcast_src28 = (-(((uint64_t)(ssa_335))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_339, &bitcast_src28, sizeof(ssa_339));

/* SSA %340 in sin */
ssa_340 = ((uint64_t)(ssa_339));

/* SSA %341 in sin */
ssa_341 = ((((ssa_340) < (64ULL))) ? (((ssa_334) << (ssa_340))) : (0ULL));

/* SSA %342 in sin */
ssa_342 = ((ssa_336) ? (ssa_338) : (ssa_341));

/* SSA %343 in sin */
ssa_343 = ((ssa_331) | (ssa_342));

/* SSA %344 in sin */
uint64_t bitcast_src29;
bitcast_src29 = ((((uint64_t)(ssa_303))) + (((uint64_t)(2LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_344, &bitcast_src29, sizeof(ssa_344));

/* SSA %345 in sin */
ssa_345 = false;

/* SSA %346 in sin */
ssa_346 = global_Math_INV_2PI.elements[(ssa_344) - 1];

/* SSA %347 in sin */
ssa_347 = ((0LL) <= (ssa_305));

/* SSA %348 in sin */
ssa_348 = ((uint64_t)(ssa_305));

/* SSA %349 in sin */
ssa_349 = ((((ssa_348) < (64ULL))) ? (((ssa_346) << (ssa_348))) : (0ULL));

/* SSA %350 in sin */
uint64_t bitcast_src30;
bitcast_src30 = (-(((uint64_t)(ssa_305))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_350, &bitcast_src30, sizeof(ssa_350));

/* SSA %351 in sin */
ssa_351 = ((uint64_t)(ssa_350));

/* SSA %352 in sin */
ssa_352 = ((((ssa_351) < (64ULL))) ? (((ssa_346) >> (ssa_351))) : (0ULL));

/* SSA %353 in sin */
ssa_353 = ((ssa_347) ? (ssa_349) : (ssa_352));

/* SSA %354 in sin */
uint64_t bitcast_src31;
bitcast_src31 = ((((uint64_t)(ssa_303))) + (((uint64_t)(3LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_354, &bitcast_src31, sizeof(ssa_354));

/* SSA %355 in sin */
ssa_355 = false;

/* SSA %356 in sin */
ssa_356 = global_Math_INV_2PI.elements[(ssa_354) - 1];

/* SSA %357 in sin */
uint64_t bitcast_src32;
bitcast_src32 = ((((uint64_t)(64LL))) - (((uint64_t)(ssa_305))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_357, &bitcast_src32, sizeof(ssa_357));

/* SSA %358 in sin */
ssa_358 = ((0LL) <= (ssa_357));

/* SSA %359 in sin */
ssa_359 = ((uint64_t)(ssa_357));

/* SSA %360 in sin */
ssa_360 = ((((ssa_359) < (64ULL))) ? (((ssa_356) >> (ssa_359))) : (0ULL));

/* SSA %361 in sin */
uint64_t bitcast_src33;
bitcast_src33 = (-(((uint64_t)(ssa_357))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_361, &bitcast_src33, sizeof(ssa_361));

/* SSA %362 in sin */
ssa_362 = ((uint64_t)(ssa_361));

/* SSA %363 in sin */
ssa_363 = ((((ssa_362) < (64ULL))) ? (((ssa_356) << (ssa_362))) : (0ULL));

/* SSA %364 in sin */
ssa_364 = ((ssa_358) ? (ssa_360) : (ssa_363));

/* SSA %365 in sin */
ssa_365 = ((ssa_353) | (ssa_364));

/* SSA %366 in sin */
uint64_t bitcast_src34;
bitcast_src34 = ((((uint64_t)(ssa_303))) + (((uint64_t)(3LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_366, &bitcast_src34, sizeof(ssa_366));

/* SSA %367 in sin */
ssa_367 = false;

/* SSA %368 in sin */
ssa_368 = global_Math_INV_2PI.elements[(ssa_366) - 1];

/* SSA %369 in sin */
ssa_369 = ((0LL) <= (ssa_305));

/* SSA %370 in sin */
ssa_370 = ((uint64_t)(ssa_305));

/* SSA %371 in sin */
ssa_371 = ((((ssa_370) < (64ULL))) ? (((ssa_368) << (ssa_370))) : (0ULL));

/* SSA %372 in sin */
uint64_t bitcast_src35;
bitcast_src35 = (-(((uint64_t)(ssa_305))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_372, &bitcast_src35, sizeof(ssa_372));

/* SSA %373 in sin */
ssa_373 = ((uint64_t)(ssa_372));

/* SSA %374 in sin */
ssa_374 = ((((ssa_373) < (64ULL))) ? (((ssa_368) >> (ssa_373))) : (0ULL));

/* SSA %375 in sin */
ssa_375 = ((ssa_369) ? (ssa_371) : (ssa_374));

/* SSA %376 in sin */
uint64_t bitcast_src36;
bitcast_src36 = ((((uint64_t)(ssa_303))) + (((uint64_t)(4LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_376, &bitcast_src36, sizeof(ssa_376));

/* SSA %377 in sin */
ssa_377 = false;

/* SSA %378 in sin */
ssa_378 = global_Math_INV_2PI.elements[(ssa_376) - 1];

/* SSA %379 in sin */
uint64_t bitcast_src37;
bitcast_src37 = ((((uint64_t)(64LL))) - (((uint64_t)(ssa_305))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_379, &bitcast_src37, sizeof(ssa_379));

/* SSA %380 in sin */
ssa_380 = ((0LL) <= (ssa_379));

/* SSA %381 in sin */
ssa_381 = ((uint64_t)(ssa_379));

/* SSA %382 in sin */
ssa_382 = ((((ssa_381) < (64ULL))) ? (((ssa_378) >> (ssa_381))) : (0ULL));

/* SSA %383 in sin */
uint64_t bitcast_src38;
bitcast_src38 = (-(((uint64_t)(ssa_379))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_383, &bitcast_src38, sizeof(ssa_383));

/* SSA %384 in sin */
ssa_384 = ((uint64_t)(ssa_383));

/* SSA %385 in sin */
ssa_385 = ((((ssa_384) < (64ULL))) ? (((ssa_378) << (ssa_384))) : (0ULL));

/* SSA %386 in sin */
ssa_386 = ((ssa_380) ? (ssa_382) : (ssa_385));

/* SSA %387 in sin */
ssa_387 = ((ssa_375) | (ssa_386));

/* SSA %816 in sin */
ssa_816 = (NTuple3_u64){ .elements = { ssa_387, ssa_365, ssa_343 } };
}

/* SSA %388 in sin */
ssa_388 = ssa_816.elements[0];

/* SSA %389 in sin */
ssa_389 = ssa_816.elements[1];

/* SSA %390 in sin */
ssa_390 = ssa_816.elements[2];

/* SSA %391 in sin */
ssa_391 = ((ssa_297) * (ssa_390));

/* SSA %392 in sin */
ssa_392 = ((synch_uint128_t)(ssa_391));

/* SSA %393 in sin */
ssa_393 = ((ssa_392) << (64ULL));

/* SSA %394 in sin */
ssa_394 = ((synch_uint128_t)(ssa_297));

/* SSA %395 in sin */
ssa_395 = ((synch_uint128_t)(ssa_389));

/* SSA %396 in sin */
ssa_396 = ((ssa_394) * (ssa_395));

/* SSA %397 in sin */
ssa_397 = ((synch_uint128_t)(ssa_297));

/* SSA %398 in sin */
ssa_398 = ((synch_uint128_t)(ssa_388));

/* SSA %399 in sin */
ssa_399 = ((ssa_397) * (ssa_398));

/* SSA %400 in sin */
ssa_400 = ((ssa_399) >> (64ULL));

/* SSA %401 in sin */
ssa_401 = ((ssa_393) + (ssa_396));

/* SSA %402 in sin */
ssa_402 = ((ssa_401) + (ssa_400));

/* SSA %403 in sin */
double bitcast_src39;
bitcast_src39 = x;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_403, &bitcast_src39, sizeof(ssa_403));

/* SSA %404 in sin */
ssa_404 = ((ssa_403) < (0LL));

/* SSA %405 in sin */
ssa_405 = (-(ssa_402));

/* SSA %406 in sin */
ssa_406 = ((ssa_404) ? (ssa_405) : (ssa_402));

/* SSA %407 in sin */
ssa_407 = ((ssa_406) >> (125ULL));

/* SSA %408 in sin */
uint64_t bitcast_src40;
bitcast_src40 = ((uint64_t)(ssa_407));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_408, &bitcast_src40, sizeof(ssa_408));

/* SSA %409 in sin */
uint64_t bitcast_src41;
bitcast_src41 = ((((uint64_t)(ssa_408))) + (((uint64_t)(1LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_409, &bitcast_src41, sizeof(ssa_409));

/* SSA %410 in sin */
uint64_t bitcast_src42;
bitcast_src42 = ((((ssa_409) < (0LL))) ? ((~((((~(((uint64_t)(ssa_409))))) >> (1ULL))))) : (((((uint64_t)(ssa_409))) >> (1ULL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_410, &bitcast_src42, sizeof(ssa_410));

/* SSA %411 in sin */
ssa_411 = ((ssa_406) << (2ULL));

/* SSA %412 in sin */
synch_uint128_t bitcast_src43;
bitcast_src43 = ssa_411;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_412, &bitcast_src43, sizeof(ssa_412));

/* SSA %413 in sin */
ssa_413 = ((ssa_412) == (synch_i128_from_words(0ULL, 0ULL)));

/* SSA %820 in sin */
if (ssa_413) {
ssa_820 = (NTuple2_f64){ .elements = { 0.0, 0.0 } };
} else {

/* SSA %416 in sin */
ssa_416 = ((ssa_412) < (synch_i128_from_words(0ULL, 0ULL)));

/* SSA %417 in sin */
ssa_417 = ((ssa_416) ? (1ULL) : (0ULL));

/* SSA %418 in sin */
ssa_418 = ((ssa_417) & (1ULL));

/* SSA %419 in sin */
ssa_419 = ((ssa_418) << (63ULL));

/* SSA %420 in sin */
synch_uint128_t bitcast_src44;
bitcast_src44 = (-(((synch_uint128_t)(ssa_412))));
synch_int128_t bitcast45;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast45, &bitcast_src44, sizeof(bitcast45));
ssa_420 = ((((ssa_412) < (synch_i128_from_words(0ULL, 0ULL)))) ? (bitcast45) : (ssa_412));

/* SSA %421 in sin */
ssa_421 = ((synch_uint128_t)(ssa_420));

/* SSA %422 in sin */
ssa_422 = ((synch_uint128_t)((uint64_t)(((((((uint64_t)(((ssa_421) >> (64ULL))))) != (0ULL))) ? (synch_ctlz_u64(((uint64_t)(((ssa_421) >> (64ULL)))))) : (((64ULL) + (synch_ctlz_u64(((uint64_t)(ssa_421))))))))));

/* SSA %423 in sin */
uint64_t bitcast_src46;
bitcast_src46 = ((uint64_t)(ssa_422));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_423, &bitcast_src46, sizeof(ssa_423));

/* SSA %424 in sin */
uint64_t bitcast_src47;
bitcast_src47 = ((((uint64_t)(128LL))) - (((uint64_t)(ssa_423))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_424, &bitcast_src47, sizeof(ssa_424));

/* SSA %425 in sin */
uint64_t bitcast_src48;
bitcast_src48 = ((((uint64_t)(ssa_424))) - (((uint64_t)(26LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_425, &bitcast_src48, sizeof(ssa_425));

/* SSA %426 in sin */
ssa_426 = ((0LL) <= (ssa_425));

/* SSA %427 in sin */
ssa_427 = ((uint64_t)(ssa_425));

/* SSA %428 in sin */
ssa_428 = ((((ssa_427) < (128ULL))) ? (((ssa_421) >> (ssa_427))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %429 in sin */
uint64_t bitcast_src49;
bitcast_src49 = (-(((uint64_t)(ssa_425))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_429, &bitcast_src49, sizeof(ssa_429));

/* SSA %430 in sin */
ssa_430 = ((uint64_t)(ssa_429));

/* SSA %431 in sin */
ssa_431 = ((((ssa_430) < (128ULL))) ? (((ssa_421) << (ssa_430))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %432 in sin */
ssa_432 = ((ssa_426) ? (ssa_428) : (ssa_431));

/* SSA %433 in sin */
ssa_433 = ((uint64_t)(ssa_432));

/* SSA %434 in sin */
ssa_434 = ((ssa_433) << (27ULL));

/* SSA %435 in sin */
uint64_t bitcast_src50;
bitcast_src50 = ((((uint64_t)(ssa_424))) - (((uint64_t)(128LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_435, &bitcast_src50, sizeof(ssa_435));

/* SSA %436 in sin */
uint64_t bitcast_src51;
bitcast_src51 = ((((uint64_t)(ssa_435))) + (((uint64_t)(1021LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_436, &bitcast_src51, sizeof(ssa_436));

/* SSA %437 in sin */
ssa_437 = ((uint64_t)(ssa_436));

/* SSA %438 in sin */
ssa_438 = ((ssa_437) << (52ULL));

/* SSA %439 in sin */
ssa_439 = ((ssa_438) + (ssa_434));

/* SSA %440 in sin */
ssa_440 = ((ssa_419) | (ssa_439));

/* SSA %441 in sin */
uint64_t bitcast_src52;
bitcast_src52 = ssa_440;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_441, &bitcast_src52, sizeof(ssa_441));

/* SSA %442 in sin */
ssa_442 = ((synch_uint128_t)(ssa_434));

/* SSA %443 in sin */
uint64_t bitcast_src53;
bitcast_src53 = ((((uint64_t)(ssa_424))) - (((uint64_t)(53LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_443, &bitcast_src53, sizeof(ssa_443));

/* SSA %444 in sin */
ssa_444 = ((0LL) <= (ssa_443));

/* SSA %445 in sin */
ssa_445 = ((uint64_t)(ssa_443));

/* SSA %446 in sin */
ssa_446 = ((((ssa_445) < (128ULL))) ? (((ssa_442) << (ssa_445))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %447 in sin */
uint64_t bitcast_src54;
bitcast_src54 = (-(((uint64_t)(ssa_443))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_447, &bitcast_src54, sizeof(ssa_447));

/* SSA %448 in sin */
ssa_448 = ((uint64_t)(ssa_447));

/* SSA %449 in sin */
ssa_449 = ((((ssa_448) < (128ULL))) ? (((ssa_442) >> (ssa_448))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %450 in sin */
ssa_450 = ((ssa_444) ? (ssa_446) : (ssa_449));

/* SSA %451 in sin */
ssa_451 = ((ssa_421) - (ssa_450));

/* SSA %452 in sin */
ssa_452 = ((ssa_451) == (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %453 in sin */
ssa_453 = ((true) & (ssa_452));

/* SSA %817 in sin */
if (ssa_453) {
ssa_817 = (NTuple2_f64){ .elements = { ssa_441, 0.0 } };
} else {

/* SSA %456 in sin */
ssa_456 = ((synch_uint128_t)((uint64_t)(((((((uint64_t)(((ssa_451) >> (64ULL))))) != (0ULL))) ? (synch_ctlz_u64(((uint64_t)(((ssa_451) >> (64ULL)))))) : (((64ULL) + (synch_ctlz_u64(((uint64_t)(ssa_451))))))))));

/* SSA %457 in sin */
uint64_t bitcast_src55;
bitcast_src55 = ((uint64_t)(ssa_456));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_457, &bitcast_src55, sizeof(ssa_457));

/* SSA %458 in sin */
uint64_t bitcast_src56;
bitcast_src56 = ((((uint64_t)(128LL))) - (((uint64_t)(ssa_457))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_458, &bitcast_src56, sizeof(ssa_458));

/* SSA %459 in sin */
uint64_t bitcast_src57;
bitcast_src57 = ((((uint64_t)(ssa_458))) - (((uint64_t)(53LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_459, &bitcast_src57, sizeof(ssa_459));

/* SSA %460 in sin */
ssa_460 = ((0LL) <= (ssa_459));

/* SSA %461 in sin */
ssa_461 = ((uint64_t)(ssa_459));

/* SSA %462 in sin */
ssa_462 = ((((ssa_461) < (128ULL))) ? (((ssa_451) >> (ssa_461))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %463 in sin */
uint64_t bitcast_src58;
bitcast_src58 = (-(((uint64_t)(ssa_459))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_463, &bitcast_src58, sizeof(ssa_463));

/* SSA %464 in sin */
ssa_464 = ((uint64_t)(ssa_463));

/* SSA %465 in sin */
ssa_465 = ((((ssa_464) < (128ULL))) ? (((ssa_451) << (ssa_464))) : (synch_u128_from_words(0ULL, 0ULL)));

/* SSA %466 in sin */
ssa_466 = ((ssa_460) ? (ssa_462) : (ssa_465));

/* SSA %467 in sin */
ssa_467 = ((uint64_t)(ssa_466));

/* SSA %468 in sin */
uint64_t bitcast_src59;
bitcast_src59 = ((((uint64_t)(ssa_458))) - (((uint64_t)(128LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_468, &bitcast_src59, sizeof(ssa_468));

/* SSA %469 in sin */
uint64_t bitcast_src60;
bitcast_src60 = ((((uint64_t)(ssa_468))) + (((uint64_t)(1021LL))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_469, &bitcast_src60, sizeof(ssa_469));

/* SSA %470 in sin */
ssa_470 = ((uint64_t)(ssa_469));

/* SSA %471 in sin */
ssa_471 = ((ssa_470) << (52ULL));

/* SSA %472 in sin */
ssa_472 = ((ssa_471) + (ssa_467));

/* SSA %473 in sin */
ssa_473 = ((ssa_419) | (ssa_472));

/* SSA %474 in sin */
uint64_t bitcast_src61;
bitcast_src61 = ssa_473;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_474, &bitcast_src61, sizeof(ssa_474));

/* SSA %817 in sin */
ssa_817 = (NTuple2_f64){ .elements = { ssa_441, ssa_474 } };
}

/* SSA %818 in sin */
ssa_818 = ssa_817.elements[0];

/* SSA %819 in sin */
ssa_819 = ssa_817.elements[1];

/* SSA %820 in sin */
ssa_820 = (NTuple2_f64){ .elements = { ssa_818, ssa_819 } };
}

/* SSA %476 in sin */
ssa_476 = ssa_820.elements[0];

/* SSA %477 in sin */
ssa_477 = ssa_820.elements[1];

/* SSA %478 in sin */
ssa_478 = ((ssa_476) + (ssa_477));

/* SSA %479 in sin */
ssa_479 = ((ssa_478) * (1.5707963267948966));

/* SSA %480 in sin */
ssa_480 = ((ssa_476) * (1.5707963407039642));

/* SSA %481 in sin */
ssa_481 = ((ssa_480) - (ssa_479));

/* SSA %482 in sin */
ssa_482 = ((ssa_476) * (-1.3909067614167116e-8));

/* SSA %483 in sin */
ssa_483 = ((ssa_481) + (ssa_482));

/* SSA %484 in sin */
ssa_484 = ((ssa_477) * (1.5707963407039642));

/* SSA %485 in sin */
ssa_485 = ((ssa_483) + (ssa_484));

/* SSA %486 in sin */
ssa_486 = ((ssa_477) * (-1.3909067614167116e-8));

/* SSA %487 in sin */
ssa_487 = ((ssa_485) + (ssa_486));

/* SSA %821 in sin */
ssa_821 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_410, .f2 = ssa_479, .f3 = ssa_479, .f4 = ssa_479, .f5 = ssa_479, .f6 = ssa_487, .f7 = ssa_487, .f8 = ssa_479, .f9 = ssa_479, .f10 = ssa_479, .f11 = ssa_487, .f12 = ssa_479, .f13 = ssa_479, .f14 = ssa_479, .f15 = ssa_479, .f16 = ssa_487, .f17 = ssa_487, .f18 = ssa_479, .f19 = ssa_479, .f20 = ssa_479, .f21 = ssa_487 };
}

/* SSA %822 in sin */
ssa_822 = ssa_821.f1;

/* SSA %823 in sin */
ssa_823 = ssa_821.f2;

/* SSA %824 in sin */
ssa_824 = ssa_821.f3;

/* SSA %825 in sin */
ssa_825 = ssa_821.f4;

/* SSA %826 in sin */
ssa_826 = ssa_821.f5;

/* SSA %827 in sin */
ssa_827 = ssa_821.f6;

/* SSA %828 in sin */
ssa_828 = ssa_821.f7;

/* SSA %829 in sin */
ssa_829 = ssa_821.f8;

/* SSA %830 in sin */
ssa_830 = ssa_821.f9;

/* SSA %831 in sin */
ssa_831 = ssa_821.f10;

/* SSA %832 in sin */
ssa_832 = ssa_821.f11;

/* SSA %833 in sin */
ssa_833 = ssa_821.f12;

/* SSA %834 in sin */
ssa_834 = ssa_821.f13;

/* SSA %835 in sin */
ssa_835 = ssa_821.f14;

/* SSA %836 in sin */
ssa_836 = ssa_821.f15;

/* SSA %837 in sin */
ssa_837 = ssa_821.f16;

/* SSA %838 in sin */
ssa_838 = ssa_821.f17;

/* SSA %839 in sin */
ssa_839 = ssa_821.f18;

/* SSA %840 in sin */
ssa_840 = ssa_821.f19;

/* SSA %841 in sin */
ssa_841 = ssa_821.f20;

/* SSA %842 in sin */
ssa_842 = ssa_821.f21;

/* SSA %843 in sin */
ssa_843 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_822, .f2 = ssa_823, .f3 = ssa_824, .f4 = ssa_825, .f5 = ssa_826, .f6 = ssa_827, .f7 = ssa_828, .f8 = ssa_829, .f9 = ssa_830, .f10 = ssa_831, .f11 = ssa_832, .f12 = ssa_833, .f13 = ssa_834, .f14 = ssa_835, .f15 = ssa_836, .f16 = ssa_837, .f17 = ssa_838, .f18 = ssa_839, .f19 = ssa_840, .f20 = ssa_841, .f21 = ssa_842 };
}

/* SSA %844 in sin */
ssa_844 = ssa_843.f1;

/* SSA %845 in sin */
ssa_845 = ssa_843.f2;

/* SSA %846 in sin */
ssa_846 = ssa_843.f3;

/* SSA %847 in sin */
ssa_847 = ssa_843.f4;

/* SSA %848 in sin */
ssa_848 = ssa_843.f5;

/* SSA %849 in sin */
ssa_849 = ssa_843.f6;

/* SSA %850 in sin */
ssa_850 = ssa_843.f7;

/* SSA %851 in sin */
ssa_851 = ssa_843.f8;

/* SSA %852 in sin */
ssa_852 = ssa_843.f9;

/* SSA %853 in sin */
ssa_853 = ssa_843.f10;

/* SSA %854 in sin */
ssa_854 = ssa_843.f11;

/* SSA %855 in sin */
ssa_855 = ssa_843.f12;

/* SSA %856 in sin */
ssa_856 = ssa_843.f13;

/* SSA %857 in sin */
ssa_857 = ssa_843.f14;

/* SSA %858 in sin */
ssa_858 = ssa_843.f15;

/* SSA %859 in sin */
ssa_859 = ssa_843.f16;

/* SSA %860 in sin */
ssa_860 = ssa_843.f17;

/* SSA %861 in sin */
ssa_861 = ssa_843.f18;

/* SSA %862 in sin */
ssa_862 = ssa_843.f19;

/* SSA %863 in sin */
ssa_863 = ssa_843.f20;

/* SSA %864 in sin */
ssa_864 = ssa_843.f21;

/* SSA %865 in sin */
ssa_865 = (Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668){ .f1 = ssa_844, .f2 = ssa_845, .f3 = ssa_846, .f4 = ssa_847, .f5 = ssa_848, .f6 = ssa_849, .f7 = ssa_850, .f8 = ssa_851, .f9 = ssa_852, .f10 = ssa_853, .f11 = ssa_854, .f12 = ssa_855, .f13 = ssa_856, .f14 = ssa_857, .f15 = ssa_858, .f16 = ssa_859, .f17 = ssa_860, .f18 = ssa_861, .f19 = ssa_862, .f20 = ssa_863, .f21 = ssa_864 };
}

/* SSA %490 in sin */
ssa_490 = ssa_865.f1;

/* SSA %491 in sin */
ssa_491 = ssa_865.f2;

/* SSA %492 in sin */
ssa_492 = ssa_865.f3;

/* SSA %493 in sin */
ssa_493 = ssa_865.f4;

/* SSA %494 in sin */
ssa_494 = ssa_865.f5;

/* SSA %495 in sin */
ssa_495 = ssa_865.f6;

/* SSA %496 in sin */
ssa_496 = ssa_865.f7;

/* SSA %497 in sin */
ssa_497 = ssa_865.f8;

/* SSA %498 in sin */
ssa_498 = ssa_865.f9;

/* SSA %499 in sin */
ssa_499 = ssa_865.f10;

/* SSA %500 in sin */
ssa_500 = ssa_865.f11;

/* SSA %501 in sin */
ssa_501 = ssa_865.f12;

/* SSA %502 in sin */
ssa_502 = ssa_865.f13;

/* SSA %503 in sin */
ssa_503 = ssa_865.f14;

/* SSA %504 in sin */
ssa_504 = ssa_865.f15;

/* SSA %505 in sin */
ssa_505 = ssa_865.f16;

/* SSA %506 in sin */
ssa_506 = ssa_865.f17;

/* SSA %507 in sin */
ssa_507 = ssa_865.f18;

/* SSA %508 in sin */
ssa_508 = ssa_865.f19;

/* SSA %509 in sin */
ssa_509 = ssa_865.f20;

/* SSA %510 in sin */
ssa_510 = ssa_865.f21;

/* SSA %511 in sin */
ssa_511 = ((ssa_490) & (3LL));

/* SSA %512 in sin */
ssa_512 = ((ssa_511) == (0LL));

/* SSA %868 in sin */
if (ssa_512) {

/* SSA %514 in sin */
ssa_514 = ((ssa_491) * (ssa_492));

/* SSA %515 in sin */
ssa_515 = ((ssa_514) * (ssa_514));

/* SSA %516 in sin */
ssa_516 = fma(ssa_514, 2.7557313707070068e-6, -0.0001984126982985795);

/* SSA %517 in sin */
ssa_517 = fma(ssa_514, ssa_516, 0.00833333333332249);

/* SSA %518 in sin */
ssa_518 = fma(ssa_514, 1.58969099521155e-10, -2.5050760253406863e-8);

/* SSA %519 in sin */
ssa_519 = ((ssa_514) * (ssa_515));

/* SSA %520 in sin */
ssa_520 = ((ssa_519) * (ssa_518));

/* SSA %521 in sin */
ssa_521 = ((ssa_517) + (ssa_520));

/* SSA %522 in sin */
ssa_522 = ((ssa_514) * (ssa_493));

/* SSA %523 in sin */
ssa_523 = ((0.5) * (ssa_495));

/* SSA %524 in sin */
ssa_524 = ((ssa_522) * (ssa_521));

/* SSA %525 in sin */
ssa_525 = ((ssa_523) - (ssa_524));

/* SSA %526 in sin */
ssa_526 = ((ssa_514) * (ssa_525));

/* SSA %527 in sin */
ssa_527 = ((ssa_526) - (ssa_496));

/* SSA %528 in sin */
ssa_528 = ((ssa_522) * (global_Math_DS1));

/* SSA %529 in sin */
ssa_529 = ((ssa_527) - (ssa_528));

/* SSA %530 in sin */
ssa_530 = ((ssa_494) - (ssa_529));

/* SSA %531 in sin */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_530;
} else {

/* SSA %532 in sin */
ssa_532 = ((ssa_511) == (1LL));

/* SSA %867 in sin */
if (ssa_532) {

/* SSA %534 in sin */
ssa_534 = ((ssa_497) * (ssa_498));

/* SSA %535 in sin */
ssa_535 = ((ssa_534) * (ssa_534));

/* SSA %536 in sin */
ssa_536 = fma(ssa_534, 2.480158728947673e-5, -0.001388888888887411);

/* SSA %537 in sin */
ssa_537 = fma(ssa_534, ssa_536, 0.0416666666666666);

/* SSA %538 in sin */
ssa_538 = ((ssa_534) * (ssa_537));

/* SSA %539 in sin */
ssa_539 = fma(ssa_534, -1.1359647557788195e-11, 2.087572321298175e-9);

/* SSA %540 in sin */
ssa_540 = fma(ssa_534, ssa_539, -2.7557314351390663e-7);

/* SSA %541 in sin */
ssa_541 = ((ssa_535) * (ssa_535));

/* SSA %542 in sin */
ssa_542 = ((ssa_541) * (ssa_540));

/* SSA %543 in sin */
ssa_543 = ((ssa_538) + (ssa_542));

/* SSA %544 in sin */
ssa_544 = ((0.5) * (ssa_534));

/* SSA %545 in sin */
ssa_545 = ((1.0) - (ssa_544));

/* SSA %546 in sin */
ssa_546 = ((1.0) - (ssa_545));

/* SSA %547 in sin */
ssa_547 = ((ssa_546) - (ssa_544));

/* SSA %548 in sin */
ssa_548 = ((ssa_534) * (ssa_543));

/* SSA %549 in sin */
ssa_549 = ((ssa_499) * (ssa_500));

/* SSA %550 in sin */
ssa_550 = ((ssa_548) - (ssa_549));

/* SSA %551 in sin */
ssa_551 = ((ssa_547) + (ssa_550));

/* SSA %552 in sin */
ssa_552 = ((ssa_545) + (ssa_551));

/* SSA %553 in sin */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_552;
} else {

/* SSA %554 in sin */
ssa_554 = ((ssa_511) == (2LL));

/* SSA %866 in sin */
if (ssa_554) {

/* SSA %556 in sin */
ssa_556 = ((ssa_501) * (ssa_502));

/* SSA %557 in sin */
ssa_557 = ((ssa_556) * (ssa_556));

/* SSA %558 in sin */
ssa_558 = fma(ssa_556, 2.7557313707070068e-6, -0.0001984126982985795);

/* SSA %559 in sin */
ssa_559 = fma(ssa_556, ssa_558, 0.00833333333332249);

/* SSA %560 in sin */
ssa_560 = fma(ssa_556, 1.58969099521155e-10, -2.5050760253406863e-8);

/* SSA %561 in sin */
ssa_561 = ((ssa_556) * (ssa_557));

/* SSA %562 in sin */
ssa_562 = ((ssa_561) * (ssa_560));

/* SSA %563 in sin */
ssa_563 = ((ssa_559) + (ssa_562));

/* SSA %564 in sin */
ssa_564 = ((ssa_556) * (ssa_503));

/* SSA %565 in sin */
ssa_565 = ((0.5) * (ssa_505));

/* SSA %566 in sin */
ssa_566 = ((ssa_564) * (ssa_563));

/* SSA %567 in sin */
ssa_567 = ((ssa_565) - (ssa_566));

/* SSA %568 in sin */
ssa_568 = ((ssa_556) * (ssa_567));

/* SSA %569 in sin */
ssa_569 = ((ssa_568) - (ssa_506));

/* SSA %570 in sin */
ssa_570 = ((ssa_564) * (global_Math_DS1));

/* SSA %571 in sin */
ssa_571 = ((ssa_569) - (ssa_570));

/* SSA %572 in sin */
ssa_572 = ((ssa_504) - (ssa_571));

/* SSA %573 in sin */
ssa_573 = (-(ssa_572));

/* SSA %574 in sin */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_573;
} else {

/* SSA %575 in sin */
ssa_575 = ((ssa_507) * (ssa_508));

/* SSA %576 in sin */
ssa_576 = ((ssa_575) * (ssa_575));

/* SSA %577 in sin */
ssa_577 = fma(ssa_575, 2.480158728947673e-5, -0.001388888888887411);

/* SSA %578 in sin */
ssa_578 = fma(ssa_575, ssa_577, 0.0416666666666666);

/* SSA %579 in sin */
ssa_579 = ((ssa_575) * (ssa_578));

/* SSA %580 in sin */
ssa_580 = fma(ssa_575, -1.1359647557788195e-11, 2.087572321298175e-9);

/* SSA %581 in sin */
ssa_581 = fma(ssa_575, ssa_580, -2.7557314351390663e-7);

/* SSA %582 in sin */
ssa_582 = ((ssa_576) * (ssa_576));

/* SSA %583 in sin */
ssa_583 = ((ssa_582) * (ssa_581));

/* SSA %584 in sin */
ssa_584 = ((ssa_579) + (ssa_583));

/* SSA %585 in sin */
ssa_585 = ((0.5) * (ssa_575));

/* SSA %586 in sin */
ssa_586 = ((1.0) - (ssa_585));

/* SSA %587 in sin */
ssa_587 = ((1.0) - (ssa_586));

/* SSA %588 in sin */
ssa_588 = ((ssa_587) - (ssa_585));

/* SSA %589 in sin */
ssa_589 = ((ssa_575) * (ssa_584));

/* SSA %590 in sin */
ssa_590 = ((ssa_509) * (ssa_510));

/* SSA %591 in sin */
ssa_591 = ((ssa_589) - (ssa_590));

/* SSA %592 in sin */
ssa_592 = ((ssa_588) + (ssa_591));

/* SSA %593 in sin */
ssa_593 = ((ssa_586) + (ssa_592));

/* SSA %594 in sin */
ssa_594 = (-(ssa_593));

/* SSA %595 in sin */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_594;
}
}
}
}
}
}
}

/* function atan(y::Float64, x::Float64) at special/trig.jl:568 */
static double atan_f64_f64(double y, double x) {
bool ssa_1;
bool ssa_2;
bool ssa_3;
bool ssa_4;
bool ssa_5;
bool ssa_7;
bool ssa_8;
bool ssa_12;
double ssa_14;
int64_t ssa_16;
bool ssa_17;
int64_t ssa_18;
int64_t ssa_19;
int64_t ssa_20;
int64_t ssa_21;
bool ssa_22;
int64_t ssa_23;
int64_t ssa_24;
int64_t ssa_25;
int64_t ssa_26;
bool ssa_27;
bool ssa_29;
NTuple1_i64 ssa_142;
bool ssa_32;
NTuple1_i64 ssa_140;
bool ssa_35;
NTuple1_i64 ssa_138;
bool ssa_38;
NTuple1_i64 ssa_136;
int64_t ssa_137;
int64_t ssa_139;
int64_t ssa_141;
int64_t ssa_129;
bool ssa_130;
bool ssa_43;
uint64_t ssa_45;
uint64_t ssa_46;
uint64_t ssa_47;
double ssa_48;
double ssa_50;
bool ssa_51;
double ssa_53;
bool ssa_54;
bool ssa_56;
bool ssa_59;
bool ssa_62;
bool ssa_65;
bool ssa_69;
bool ssa_72;
bool ssa_75;
bool ssa_78;
double ssa_81;
bool ssa_82;
double ssa_84;
uint64_t ssa_86;
uint64_t ssa_87;
uint32_t ssa_88;
uint32_t ssa_89;
uint64_t ssa_90;
uint64_t ssa_91;
uint32_t ssa_92;
uint32_t ssa_93;
uint32_t ssa_94;
int32_t ssa_95;
int32_t ssa_96;
int64_t ssa_97;
bool ssa_98;
Tuple_f64_i64 ssa_164;
int64_t ssa_100;
bool ssa_102;
bool ssa_103;
Tuple_f64_i64_i64 ssa_160;
int64_t ssa_105;
bool ssa_106;
Tuple_f64_i64_i64 ssa_156;
double ssa_157;
int64_t ssa_158;
int64_t ssa_159;
double ssa_131;
int64_t ssa_132;
int64_t ssa_133;
bool ssa_134;
Tuple_f64_i64 ssa_161;
double ssa_109;
double ssa_110;
double ssa_111;
double ssa_162;
int64_t ssa_163;
double ssa_112;
int64_t ssa_113;
bool ssa_114;
bool ssa_117;
double ssa_119;
bool ssa_121;
double ssa_123;
double ssa_124;
double ssa_126;
double ssa_127;
/* SSA %1 in atan */
ssa_1 = ((x) == (x));

/* SSA %2 in atan */
ssa_2 = (!(ssa_1));

/* SSA %3 in atan */
ssa_3 = ((y) == (y));

/* SSA %4 in atan */
ssa_4 = (!(ssa_3));

/* SSA %5 in atan */
ssa_5 = ((ssa_2) | (ssa_4));

/* SSA %170 in atan */
if (ssa_5) {

/* SSA %7 in atan */
ssa_7 = ((x) == (x));

/* SSA %8 in atan */
ssa_8 = (!(ssa_7));

/* SSA %135 in atan */
if (ssa_8) {

/* SSA %10 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return x;
} else {

/* SSA %11 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return y;
}
} else {

/* SSA %12 in atan */
ssa_12 = ((x) == (1.0));

/* SSA %169 in atan */
if (ssa_12) {

/* SSA %14 in atan */
ssa_14 = atan_f64(y);

/* SSA %15 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_14;
} else {

/* SSA %16 in atan */
double bitcast_src1;
bitcast_src1 = x;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_16, &bitcast_src1, sizeof(ssa_16));

/* SSA %17 in atan */
ssa_17 = ((ssa_16) < (0LL));

/* SSA %18 in atan */
ssa_18 = ((ssa_17) ? (1LL) : (0LL));

/* SSA %19 in atan */
ssa_19 = ((ssa_18) & (1LL));

/* SSA %20 in atan */
uint64_t bitcast_src2;
bitcast_src2 = ((((uint64_t)(2LL))) * (((uint64_t)(ssa_19))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_20, &bitcast_src2, sizeof(ssa_20));

/* SSA %21 in atan */
double bitcast_src3;
bitcast_src3 = y;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_21, &bitcast_src3, sizeof(ssa_21));

/* SSA %22 in atan */
ssa_22 = ((ssa_21) < (0LL));

/* SSA %23 in atan */
ssa_23 = ((ssa_22) ? (1LL) : (0LL));

/* SSA %24 in atan */
ssa_24 = ((ssa_23) & (1LL));

/* SSA %25 in atan */
uint64_t bitcast_src4;
bitcast_src4 = ((((uint64_t)(1LL))) * (((uint64_t)(ssa_24))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_25, &bitcast_src4, sizeof(ssa_25));

/* SSA %26 in atan */
uint64_t bitcast_src5;
bitcast_src5 = ((((uint64_t)(ssa_20))) + (((uint64_t)(ssa_25))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_26, &bitcast_src5, sizeof(ssa_26));

/* SSA %27 in atan */
ssa_27 = ((y) == (0.0));

/* SSA %145 in atan */
if (ssa_27) {

/* SSA %29 in atan */
ssa_29 = ((ssa_26) == (0LL));

/* SSA %142 in atan */
if (ssa_29) {
ssa_142 = (NTuple1_i64){ .elements = { 0LL } };
} else {

/* SSA %32 in atan */
ssa_32 = ((ssa_26) == (1LL));

/* SSA %140 in atan */
if (ssa_32) {
ssa_140 = (NTuple1_i64){ .elements = { 0LL } };
} else {

/* SSA %35 in atan */
ssa_35 = ((ssa_26) == (2LL));

/* SSA %138 in atan */
if (ssa_35) {

/* SSA %37 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return 3.141592653589793;
} else {

/* SSA %38 in atan */
ssa_38 = ((ssa_26) == (3LL));

/* SSA %136 in atan */
if (ssa_38) {

/* SSA %40 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return -3.141592653589793;
} else {

/* SSA %136 in atan */
ssa_136 = (NTuple1_i64){ .elements = { 1LL } };
}

/* SSA %137 in atan */
ssa_137 = ssa_136.elements[0];

/* SSA %138 in atan */
ssa_138 = (NTuple1_i64){ .elements = { ssa_137 } };
}

/* SSA %139 in atan */
ssa_139 = ssa_138.elements[0];

/* SSA %140 in atan */
ssa_140 = (NTuple1_i64){ .elements = { ssa_139 } };
}

/* SSA %141 in atan */
ssa_141 = ssa_140.elements[0];

/* SSA %142 in atan */
ssa_142 = (NTuple1_i64){ .elements = { ssa_141 } };
}

/* SSA %129 in atan */
ssa_129 = ssa_142.elements[0];

/* SSA %130 in atan */
ssa_130 = ((ssa_129) == (0LL));

/* SSA %143 in atan */
if (ssa_130) {

/* SSA %11 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return y;
}
} else {

/* SSA %43 in atan */
ssa_43 = ((x) == (0.0));

/* SSA %144 in atan */
if (ssa_43) {

/* SSA %45 in atan */
double bitcast_src6;
bitcast_src6 = y;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_45, &bitcast_src6, sizeof(ssa_45));

/* SSA %46 in atan */
ssa_46 = ((ssa_45) & (9223372036854775808ULL));

/* SSA %47 in atan */
ssa_47 = ((4609753056924675352ULL) ^ (ssa_46));

/* SSA %48 in atan */
uint64_t bitcast_src7;
bitcast_src7 = ssa_47;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_48, &bitcast_src7, sizeof(ssa_48));

/* SSA %49 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_48;
}
}

/* SSA %50 in atan */
ssa_50 = fabs(x);

/* SSA %51 in atan */
double bitcast_src8;
bitcast_src8 = ssa_50;
uint64_t bitcast9;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast9, &bitcast_src8, sizeof(bitcast9));
double bitcast_src10;
bitcast_src10 = INFINITY;
uint64_t bitcast11;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast11, &bitcast_src10, sizeof(bitcast11));
ssa_51 = ((bitcast9) == (bitcast11));

/* SSA %155 in atan */
if (ssa_51) {

/* SSA %53 in atan */
ssa_53 = fabs(y);

/* SSA %54 in atan */
double bitcast_src12;
bitcast_src12 = ssa_53;
uint64_t bitcast13;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast13, &bitcast_src12, sizeof(bitcast13));
double bitcast_src14;
bitcast_src14 = INFINITY;
uint64_t bitcast15;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast15, &bitcast_src14, sizeof(bitcast15));
ssa_54 = ((bitcast13) == (bitcast15));

/* SSA %154 in atan */
if (ssa_54) {

/* SSA %56 in atan */
ssa_56 = ((ssa_26) == (0LL));

/* SSA %149 in atan */
if (ssa_56) {

/* SSA %58 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return 0.7853981633974483;
} else {

/* SSA %59 in atan */
ssa_59 = ((ssa_26) == (1LL));

/* SSA %148 in atan */
if (ssa_59) {

/* SSA %61 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return -0.7853981633974483;
} else {

/* SSA %62 in atan */
ssa_62 = ((ssa_26) == (2LL));

/* SSA %147 in atan */
if (ssa_62) {

/* SSA %64 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return 2.356194490192345;
} else {

/* SSA %65 in atan */
ssa_65 = ((ssa_26) == (3LL));

/* SSA %146 in atan */
if (ssa_65) {

/* SSA %67 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return -2.356194490192345;
}
}
}
}
} else {

/* SSA %69 in atan */
ssa_69 = ((ssa_26) == (0LL));

/* SSA %153 in atan */
if (ssa_69) {

/* SSA %71 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return 0.0;
} else {

/* SSA %72 in atan */
ssa_72 = ((ssa_26) == (1LL));

/* SSA %152 in atan */
if (ssa_72) {

/* SSA %74 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return -0.0;
} else {

/* SSA %75 in atan */
ssa_75 = ((ssa_26) == (2LL));

/* SSA %151 in atan */
if (ssa_75) {

/* SSA %37 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return 3.141592653589793;
} else {

/* SSA %78 in atan */
ssa_78 = ((ssa_26) == (3LL));

/* SSA %150 in atan */
if (ssa_78) {

/* SSA %40 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return -3.141592653589793;
}
}
}
}
}
}

/* SSA %81 in atan */
ssa_81 = fabs(y);

/* SSA %82 in atan */
double bitcast_src16;
bitcast_src16 = ssa_81;
uint64_t bitcast17;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast17, &bitcast_src16, sizeof(bitcast17));
double bitcast_src18;
bitcast_src18 = INFINITY;
uint64_t bitcast19;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast19, &bitcast_src18, sizeof(bitcast19));
ssa_82 = ((bitcast17) == (bitcast19));

/* SSA %168 in atan */
if (ssa_82) {

/* SSA %84 in atan */
ssa_84 = copysign(1.5707963267948966, y);

/* SSA %85 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_84;
} else {

/* SSA %86 in atan */
double bitcast_src20;
bitcast_src20 = y;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_86, &bitcast_src20, sizeof(ssa_86));

/* SSA %87 in atan */
ssa_87 = ((ssa_86) >> (32ULL));

/* SSA %88 in atan */
ssa_88 = ((uint32_t)(ssa_87));

/* SSA %89 in atan */
ssa_89 = ((ssa_88) & (2147483647U));

/* SSA %90 in atan */
double bitcast_src21;
bitcast_src21 = x;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_90, &bitcast_src21, sizeof(ssa_90));

/* SSA %91 in atan */
ssa_91 = ((ssa_90) >> (32ULL));

/* SSA %92 in atan */
ssa_92 = ((uint32_t)(ssa_91));

/* SSA %93 in atan */
ssa_93 = ((ssa_92) & (2147483647U));

/* SSA %94 in atan */
ssa_94 = ((ssa_89) - (ssa_93));

/* SSA %95 in atan */
uint32_t bitcast_src22;
bitcast_src22 = ssa_94;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_95, &bitcast_src22, sizeof(ssa_95));

/* SSA %96 in atan */
uint32_t bitcast_src23;
bitcast_src23 = ((uint32_t)(((((((int64_t)(ssa_95))) < (0LL))) ? ((~((((~(((uint64_t)(((int64_t)(ssa_95))))))) >> (20ULL))))) : (((((uint64_t)(((int64_t)(ssa_95))))) >> (20ULL))))));
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&ssa_96, &bitcast_src23, sizeof(ssa_96));

/* SSA %97 in atan */
ssa_97 = ((int64_t)(ssa_96));

/* SSA %98 in atan */
ssa_98 = ((60LL) < (ssa_97));

/* SSA %164 in atan */
if (ssa_98) {

/* SSA %100 in atan */
ssa_100 = ((ssa_26) & (1LL));

/* SSA %164 in atan */
ssa_164 = (Tuple_f64_i64){ .f1 = 1.5707963267948966, .f2 = ssa_100 };
} else {

/* SSA %102 in atan */
ssa_102 = ((x) < (0.0));

/* SSA %103 in atan */
ssa_103 = ((ssa_102) | (false));

/* SSA %160 in atan */
if (ssa_103) {

/* SSA %105 in atan */
ssa_105 = ((int64_t)(ssa_96));

/* SSA %106 in atan */
ssa_106 = ((ssa_105) < (-60LL));

/* SSA %156 in atan */
ssa_156 = ((ssa_106) ? ((Tuple_f64_i64_i64){ .f1 = 0.0, .f2 = ssa_26, .f3 = 1LL }) : ((Tuple_f64_i64_i64){ .f1 = 0.0, .f2 = 0LL, .f3 = 0LL }));

/* SSA %157 in atan */
ssa_157 = ssa_156.f1;

/* SSA %158 in atan */
ssa_158 = ssa_156.f2;

/* SSA %159 in atan */
ssa_159 = ssa_156.f3;

/* SSA %160 in atan */
ssa_160 = (Tuple_f64_i64_i64){ .f1 = ssa_157, .f2 = ssa_158, .f3 = ssa_159 };
} else {
ssa_160 = (Tuple_f64_i64_i64){ .f1 = 0.0, .f2 = 0LL, .f3 = 0LL };
}

/* SSA %131 in atan */
ssa_131 = ssa_160.f1;

/* SSA %132 in atan */
ssa_132 = ssa_160.f2;

/* SSA %133 in atan */
ssa_133 = ssa_160.f3;

/* SSA %134 in atan */
ssa_134 = ((ssa_133) == (0LL));

/* SSA %161 in atan */
if (ssa_134) {

/* SSA %109 in atan */
ssa_109 = ((y) / (x));

/* SSA %110 in atan */
ssa_110 = fabs(ssa_109);

/* SSA %111 in atan */
ssa_111 = atan_f64(ssa_110);

/* SSA %161 in atan */
ssa_161 = (Tuple_f64_i64){ .f1 = ssa_111, .f2 = ssa_26 };
} else {
ssa_161 = (Tuple_f64_i64){ .f1 = ssa_131, .f2 = ssa_132 };
}

/* SSA %162 in atan */
ssa_162 = ssa_161.f1;

/* SSA %163 in atan */
ssa_163 = ssa_161.f2;

/* SSA %164 in atan */
ssa_164 = (Tuple_f64_i64){ .f1 = ssa_162, .f2 = ssa_163 };
}

/* SSA %112 in atan */
ssa_112 = ssa_164.f1;

/* SSA %113 in atan */
ssa_113 = ssa_164.f2;

/* SSA %114 in atan */
ssa_114 = ((ssa_113) == (0LL));

/* SSA %167 in atan */
if (ssa_114) {

/* SSA %116 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_112;
} else {

/* SSA %117 in atan */
ssa_117 = ((ssa_113) == (1LL));

/* SSA %166 in atan */
if (ssa_117) {

/* SSA %119 in atan */
ssa_119 = (-(ssa_112));

/* SSA %120 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_119;
} else {

/* SSA %121 in atan */
ssa_121 = ((ssa_113) == (2LL));

/* SSA %165 in atan */
if (ssa_121) {

/* SSA %123 in atan */
ssa_123 = ((ssa_112) - (1.2246467991473532e-16));

/* SSA %124 in atan */
ssa_124 = ((3.141592653589793) - (ssa_123));

/* SSA %125 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_124;
} else {

/* SSA %126 in atan */
ssa_126 = ((ssa_112) - (1.2246467991473532e-16));

/* SSA %127 in atan */
ssa_127 = ((ssa_126) - (3.141592653589793));

/* SSA %128 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_127;
}
}
}
}
}
}
}

/* function atan(x::Float64) at special/trig.jl:504 */
static double atan_f64(double x) {
double ssa_1;
bool ssa_2;
double ssa_4;
bool ssa_6;
bool ssa_8;
double ssa_11;
double ssa_12;
double ssa_13;
double ssa_14;
double ssa_15;
double ssa_16;
double ssa_17;
double ssa_18;
double ssa_19;
double ssa_20;
double ssa_21;
double ssa_22;
double ssa_23;
double ssa_24;
double ssa_25;
double ssa_26;
bool ssa_28;
bool ssa_29;
double ssa_30;
double ssa_31;
bool ssa_32;
NTuple3_f64 ssa_85;
bool ssa_34;
NTuple3_f64 ssa_80;
double ssa_36;
double ssa_37;
double ssa_38;
double ssa_39;
double ssa_41;
double ssa_42;
double ssa_43;
double ssa_44;
double ssa_45;
double ssa_46;
bool ssa_48;
NTuple3_f64 ssa_81;
double ssa_50;
double ssa_51;
double ssa_52;
double ssa_53;
double ssa_55;
double ssa_82;
double ssa_83;
double ssa_84;
double ssa_56;
double ssa_57;
double ssa_58;
double ssa_59;
double ssa_60;
double ssa_61;
double ssa_62;
double ssa_63;
double ssa_64;
double ssa_65;
double ssa_66;
double ssa_67;
double ssa_68;
double ssa_69;
double ssa_70;
double ssa_71;
double ssa_72;
double ssa_73;
double ssa_74;
double ssa_75;
double ssa_76;
double ssa_77;
/* SSA %1 in atan */
ssa_1 = fabs(x);

/* SSA %2 in atan */
ssa_2 = ((7.378697629483821e19) <= (ssa_1));

/* SSA %87 in atan */
if (ssa_2) {

/* SSA %4 in atan */
ssa_4 = copysign(1.5707963267948966, x);

/* SSA %5 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_4;
} else {

/* SSA %6 in atan */
ssa_6 = ((ssa_1) < (0.4375));

/* SSA %86 in atan */
if (ssa_6) {

/* SSA %8 in atan */
ssa_8 = ((ssa_1) < (7.450580596923828e-9));

/* SSA %79 in atan */
if (ssa_8) {

/* SSA %10 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return x;
} else {

/* SSA %11 in atan */
ssa_11 = ((x) * (x));

/* SSA %12 in atan */
ssa_12 = ((ssa_11) * (ssa_11));

/* SSA %13 in atan */
ssa_13 = fma(ssa_12, 0.016285820115365782, 0.049768779946159324);

/* SSA %14 in atan */
ssa_14 = fma(ssa_12, ssa_13, 0.06661073137387531);

/* SSA %15 in atan */
ssa_15 = fma(ssa_12, ssa_14, 0.09090887133436507);

/* SSA %16 in atan */
ssa_16 = fma(ssa_12, ssa_15, 0.14285714272503466);

/* SSA %17 in atan */
ssa_17 = fma(ssa_12, ssa_16, 0.3333333333333293);

/* SSA %18 in atan */
ssa_18 = ((ssa_11) * (ssa_17));

/* SSA %19 in atan */
ssa_19 = fma(ssa_12, -0.036531572744216916, -0.058335701337905735);

/* SSA %20 in atan */
ssa_20 = fma(ssa_12, ssa_19, -0.0769187620504483);

/* SSA %21 in atan */
ssa_21 = fma(ssa_12, ssa_20, -0.11111110405462356);

/* SSA %22 in atan */
ssa_22 = fma(ssa_12, ssa_21, -0.19999999999876483);

/* SSA %23 in atan */
ssa_23 = ((ssa_12) * (ssa_22));

/* SSA %24 in atan */
ssa_24 = ((ssa_18) + (ssa_23));

/* SSA %25 in atan */
ssa_25 = ((x) * (ssa_24));

/* SSA %26 in atan */
ssa_26 = ((x) - (ssa_25));

/* SSA %27 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_26;
}
} else {

/* SSA %28 in atan */
ssa_28 = ((x) < (0.0));

/* SSA %29 in atan */
ssa_29 = ((0.0) < (x));

/* SSA %30 in atan */
ssa_30 = ((ssa_29) ? (1.0) : (x));

/* SSA %31 in atan */
ssa_31 = ((ssa_28) ? (-1.0) : (ssa_30));

/* SSA %32 in atan */
ssa_32 = ((ssa_1) < (1.1875));

/* SSA %85 in atan */
if (ssa_32) {

/* SSA %34 in atan */
ssa_34 = ((ssa_1) < (0.6875));

/* SSA %80 in atan */
if (ssa_34) {

/* SSA %36 in atan */
ssa_36 = ((2.0) * (ssa_1));

/* SSA %37 in atan */
ssa_37 = ((ssa_36) - (1.0));

/* SSA %38 in atan */
ssa_38 = ((2.0) + (ssa_1));

/* SSA %39 in atan */
ssa_39 = ((ssa_37) / (ssa_38));

/* SSA %80 in atan */
ssa_80 = (NTuple3_f64){ .elements = { 2.2698777452961687e-17, 0.4636476090008061, ssa_39 } };
} else {

/* SSA %41 in atan */
ssa_41 = ((ssa_1) - (1.0));

/* SSA %42 in atan */
ssa_42 = ((ssa_1) + (1.0));

/* SSA %43 in atan */
ssa_43 = ((ssa_41) / (ssa_42));

/* SSA %80 in atan */
ssa_80 = (NTuple3_f64){ .elements = { 3.061616997868383e-17, 0.7853981633974483, ssa_43 } };
}

/* SSA %44 in atan */
ssa_44 = ssa_80.elements[0];

/* SSA %45 in atan */
ssa_45 = ssa_80.elements[1];

/* SSA %46 in atan */
ssa_46 = ssa_80.elements[2];

/* SSA %85 in atan */
ssa_85 = (NTuple3_f64){ .elements = { ssa_44, ssa_45, ssa_46 } };
} else {

/* SSA %48 in atan */
ssa_48 = ((ssa_1) < (2.4375));

/* SSA %81 in atan */
if (ssa_48) {

/* SSA %50 in atan */
ssa_50 = ((ssa_1) - (1.5));

/* SSA %51 in atan */
ssa_51 = ((1.5) * (ssa_1));

/* SSA %52 in atan */
ssa_52 = ((1.0) + (ssa_51));

/* SSA %53 in atan */
ssa_53 = ((ssa_50) / (ssa_52));

/* SSA %81 in atan */
ssa_81 = (NTuple3_f64){ .elements = { 1.3903311031230998e-17, 0.982793723247329, ssa_53 } };
} else {

/* SSA %55 in atan */
ssa_55 = ((-1.0) / (ssa_1));

/* SSA %81 in atan */
ssa_81 = (NTuple3_f64){ .elements = { 6.123233995736766e-17, 1.5707963267948966, ssa_55 } };
}

/* SSA %82 in atan */
ssa_82 = ssa_81.elements[0];

/* SSA %83 in atan */
ssa_83 = ssa_81.elements[1];

/* SSA %84 in atan */
ssa_84 = ssa_81.elements[2];

/* SSA %85 in atan */
ssa_85 = (NTuple3_f64){ .elements = { ssa_82, ssa_83, ssa_84 } };
}

/* SSA %56 in atan */
ssa_56 = ssa_85.elements[0];

/* SSA %57 in atan */
ssa_57 = ssa_85.elements[1];

/* SSA %58 in atan */
ssa_58 = ssa_85.elements[2];

/* SSA %59 in atan */
ssa_59 = ((ssa_58) * (ssa_58));

/* SSA %60 in atan */
ssa_60 = ((ssa_59) * (ssa_59));

/* SSA %61 in atan */
ssa_61 = fma(ssa_60, 0.016285820115365782, 0.049768779946159324);

/* SSA %62 in atan */
ssa_62 = fma(ssa_60, ssa_61, 0.06661073137387531);

/* SSA %63 in atan */
ssa_63 = fma(ssa_60, ssa_62, 0.09090887133436507);

/* SSA %64 in atan */
ssa_64 = fma(ssa_60, ssa_63, 0.14285714272503466);

/* SSA %65 in atan */
ssa_65 = fma(ssa_60, ssa_64, 0.3333333333333293);

/* SSA %66 in atan */
ssa_66 = ((ssa_59) * (ssa_65));

/* SSA %67 in atan */
ssa_67 = fma(ssa_60, -0.036531572744216916, -0.058335701337905735);

/* SSA %68 in atan */
ssa_68 = fma(ssa_60, ssa_67, -0.0769187620504483);

/* SSA %69 in atan */
ssa_69 = fma(ssa_60, ssa_68, -0.11111110405462356);

/* SSA %70 in atan */
ssa_70 = fma(ssa_60, ssa_69, -0.19999999999876483);

/* SSA %71 in atan */
ssa_71 = ((ssa_60) * (ssa_70));

/* SSA %72 in atan */
ssa_72 = ((ssa_66) + (ssa_71));

/* SSA %73 in atan */
ssa_73 = ((ssa_58) * (ssa_72));

/* SSA %74 in atan */
ssa_74 = ((ssa_73) - (ssa_56));

/* SSA %75 in atan */
ssa_75 = ((ssa_74) - (ssa_58));

/* SSA %76 in atan */
ssa_76 = ((ssa_57) - (ssa_75));

/* SSA %77 in atan */
ssa_77 = copysign(ssa_76, ssa_31);

/* SSA %78 in atan */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_77;
}
}
}

/* function vcat(args_1::Float64, args_2::Float64, args_3::Float64) at SynchJulia/Tic4C/src/runtime/builtins.jl:54 */
static SynchArray_f64x3 vcat_f64_f64_f64_a0ed4c72(double args_1, double args_2, double args_3) {
SynchArray_f64x3 ssa_1;
/* SSA %1 in vcat */
ssa_1 = (SynchArray_f64x3){ (NTuple3_f64){ .elements = { args_1, args_2, args_3 } } };

/* SSA %2 in vcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_1;
}

/* function vcat(args_1::Float64, args_2::Float64, args_3::Float64) at SynchJulia/Tic4C/src/runtime/builtins.jl:54 */
static SynchArray_f64x3 vcat_f64_f64_f64_1a8123b6(double args_1, double args_2, double args_3) {
SynchArray_f64x3 ssa_1;
/* SSA %1 in vcat */
ssa_1 = (SynchArray_f64x3){ (NTuple3_f64){ .elements = { args_1, args_2, args_3 } } };

/* SSA %2 in vcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_1;
}

/* function vcat(args_1::Float64, args_2::Float64, args_3::Float64) at SynchJulia/Tic4C/src/runtime/builtins.jl:54 */
static SynchArray_f64x3 vcat_f64_f64_f64_88777e27(double args_1, double args_2, double args_3) {
SynchArray_f64x3 ssa_1;
/* SSA %1 in vcat */
ssa_1 = (SynchArray_f64x3){ (NTuple3_f64){ .elements = { args_1, args_2, args_3 } } };

/* SSA %2 in vcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_1;
}

/* function vcat(args_1::Float64, args_2::Float64, args_3::Float64) at SynchJulia/Tic4C/src/runtime/builtins.jl:54 */
static SynchArray_f64x3 vcat_f64_f64_f64_477b777e(double args_1, double args_2, double args_3) {
SynchArray_f64x3 ssa_1;
/* SSA %1 in vcat */
ssa_1 = (SynchArray_f64x3){ (NTuple3_f64){ .elements = { args_1, args_2, args_3 } } };

/* SSA %2 in vcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_1;
}

/* function vcat(args_1::Float64, args_2::Float64, args_3::Float64) at SynchJulia/Tic4C/src/runtime/builtins.jl:54 */
static SynchArray_f64x3 vcat_f64_f64_f64_45226c13(double args_1, double args_2, double args_3) {
SynchArray_f64x3 ssa_1;
/* SSA %1 in vcat */
ssa_1 = (SynchArray_f64x3){ (NTuple3_f64){ .elements = { args_1, args_2, args_3 } } };

/* SSA %2 in vcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_1;
}

/* function vcat(args_1::Float64, args_2::Float64, args_3::Float64) at SynchJulia/Tic4C/src/runtime/builtins.jl:54 */
static SynchArray_f64x3 vcat_f64_f64_f64_41e64f01(double args_1, double args_2, double args_3) {
SynchArray_f64x3 ssa_1;
/* SSA %1 in vcat */
ssa_1 = (SynchArray_f64x3){ (NTuple3_f64){ .elements = { args_1, args_2, args_3 } } };

/* SSA %2 in vcat */
// cppcheck-suppress misra-c2012-15.5 ; structured Julia control flow
return ssa_1;
}

/* @node top(tracker::SynchJulia.SynchVector{Float64, 4}, tracker_valid::Float64, gyro::SynchJulia.SynchVector{Float64, 3}, command::SynchJulia.SynchVector{Float64, 4}, clock1::Bool, config::SynchToolkit.SynchRuntime.Config) at SynchToolkit/FUnNU/src/runtime_compiled.jl:76 */
// cppcheck-suppress-begin misra-c2012-8.7 ; exported entry point
gnc_out gnc_step(SynchArray_f64x4 tracker, double tracker_valid, SynchArray_f64x3 gyro, SynchArray_f64x4 command, bool clock1, Config * config, gnc_mem* self) {
SynchArray_f64x3 guidance_axis_u28_t_u29_21;
bool first_tick_41;
double modes_mode_u28_t_u29_22;
bool first_tick_42;
SynchArray_f64x3 screen_gyro_out_u28_t_u29_23;
bool first_tick_43;
double navigation_cycle_u28_t_u29_24;
bool first_tick_44;
SynchArray_f64x3 navigation_rate_u28_t_u29_25;
bool first_tick_45;
SynchArray_f64x3 allocator_carry_u28_t_u29_26;
bool first_tick_46;
double modes_lost_count_u28_t_u29_27;
bool first_tick_47;
SynchArray_f64x3x3 navigation_P11_u28_t_u29_28;
bool first_tick_48;
double guidance_mode_u28_t_u29_29;
bool first_tick_49;
double guidance_clock_u28_t_u29_30;
bool first_tick_50;
SynchArray_f64x4 screen_target_u28_t_u29_31;
bool first_tick_51;
SynchArray_f64x4 guidance_from_u28_t_u29_32;
bool first_tick_52;
SynchArray_f64x3 navigation_bias_u28_t_u29_33;
bool first_tick_53;
double guidance_angle_u28_t_u29_34;
bool first_tick_54;
SynchArray_f64x4 modes_target_u28_t_u29_35;
bool first_tick_55;
double navigation_ready_u28_t_u29_36;
bool first_tick_56;
SynchArray_f64x3x3 navigation_P22_u28_t_u29_37;
bool first_tick_57;
SynchArray_f64x3x3 navigation_P12_u28_t_u29_38;
bool first_tick_58;
SynchArray_f64x4 navigation_attitude_u28_t_u29_39;
bool first_tick_59;
double modes_count_u28_t_u29_40;
bool first_tick_60;
double screen_tracker_valid_u28_t_u29;
SynchArray_f64x3 allocator_arm_u28_t_u29;
SynchArray_f64x3 screen_gyro_u28_t_u29;
double screen_gyro_ok_u28_t_u29;
SynchArray_f64x4 screen_tracker_u28_t_u29;
double screen_tracker_norm_u28_t_u29;
double screen_tracker_ok_u28_t_u29;
double modes_tracker_ok_u28_t_u29;
double navigation_tracker_ok_u28_t_u29;
SynchArray_f64x4 screen_tracker_out_u28_t_u29;
SynchArray_f64x4 screen_command_u28_t_u29;
double screen_command_norm_u28_t_u29;
double screen_command_ok_u28_t_u29;
SynchArray_f64x4 navigation_tracker_u28_t_u29;
SynchArray_f64x4 navigation_measured_a_u28_t_u29;
SynchArray_f64x3 anon_1;
SynchArray_f64x3 guidance_axis_u28_t_u29_SYNshiftn1;
double anon_2;
double modes_mode_u28_t_u29_SYNshiftn1;
double modes_last_u28_t_u29;
double modes_needed_u28_t_u29;
SynchArray_f64x3 anon_3;
SynchArray_f64x3 screen_gyro_out_u28_t_u29_SYNshiftn1;
SynchArray_f64x3 screen_gyro_out_u28_t_u29;
SynchArray_f64x3 navigation_gyro_u28_t_u29;
double anon_4;
double navigation_cycle_u28_t_u29_SYNshiftn1;
double navigation_cycle_u28_t_u29;
SynchArray_f64x3 anon_5;
SynchArray_f64x3 navigation_rate_u28_t_u29_SYNshiftn1;
SynchArray_f64x3 anon_6;
SynchArray_f64x3 allocator_carry_u28_t_u29_SYNshiftn1;
double anon_7;
double modes_lost_count_u28_t_u29_SYNshiftn1;
double modes_lost_count_u28_t_u29;
double modes_lost_u28_t_u29;
SynchArray_f64x3x3 anon_8;
SynchArray_f64x3x3 navigation_P11_u28_t_u29_SYNshiftn1;
double anon_9;
double guidance_mode_u28_t_u29_SYNshiftn1;
double anon_10;
double guidance_clock_u28_t_u29_SYNshiftn1;
SynchArray_f64x4 anon_11;
SynchArray_f64x4 screen_target_u28_t_u29_SYNshiftn1;
SynchArray_f64x4 screen_target_u28_t_u29;
SynchArray_f64x4 guidance_target_u28_t_u29;
SynchArray_f64x4 guidance_plan_b_u28_t_u29;
SynchArray_f64x4 modes_target_u28_t_u29;
SynchArray_f64x4 modes_change_b_u28_t_u29;
SynchArray_f64x4 modes_pointing_a_u28_t_u29;
SynchArray_f64x4 anon_12;
SynchArray_f64x4 guidance_from_u28_t_u29_SYNshiftn1;
SynchArray_f64x3 anon_13;
SynchArray_f64x3 navigation_bias_u28_t_u29_SYNshiftn1;
SynchArray_f64x3 navigation_raw_rate_u28_t_u29;
SynchArray_f64x3 navigation_mean_rate_u28_t_u29;
SynchArray_f64x3 navigation_latency_v_u28_t_u29;
double navigation_latency_turn_u28_t_u29;
double navigation_latency_scale_u28_t_u29;
SynchArray_f64x3 navigation_step_v_u28_t_u29;
double navigation_step_turn_u28_t_u29;
double navigation_step_scale_u28_t_u29;
SynchArray_f64x4 navigation_step_y_u28_t_u29;
SynchArray_f64x4 navigation_latency_y_u28_t_u29;
SynchArray_f64x4 navigation_measured_b_u28_t_u29;
SynchArray_f64x4 navigation_measured_y_u28_t_u29;
SynchArray_f64x3x3 navigation_F_u28_t_u29;
SynchArray_f64x4 navigation_predict_b_u28_t_u29;
SynchArray_f64x4 navigation_innovation_b_u28_t_u29;
double anon_14;
double guidance_angle_u28_t_u29_SYNshiftn1;
double guidance_last_angle_u28_t_u29;
double guidance_last_peak_u28_t_u29;
double guidance_last_total_u28_t_u29;
double guidance_finished_u28_t_u29;
double modes_slew_finished_u28_t_u29;
SynchArray_f64x4 anon_15;
SynchArray_f64x4 modes_target_u28_t_u29_SYNshiftn1;
SynchArray_f64x4 modes_change_a_u28_t_u29;
SynchArray_f64x4 modes_change_e_u28_t_u29;
double modes_change_flip_u28_t_u29;
SynchArray_f64x4 modes_change_y_u28_t_u29;
SynchArray_f64x3 modes_change_angle_u28_t_u29;
double modes_change_size_u28_t_u29;
double anon_16;
double navigation_ready_u28_t_u29_SYNshiftn1;
double navigation_acquire_u28_t_u29;
double navigation_correct_u28_t_u29;
double navigation_ready_u28_t_u29;
double modes_ready_u28_t_u29;
SynchArray_f64x3x3 anon_17;
SynchArray_f64x3x3 navigation_P22_u28_t_u29_SYNshiftn1;
SynchArray_f64x3x3 navigation_M22_u28_t_u29;
SynchArray_f64x3x3 anon_18;
SynchArray_f64x3x3 navigation_P12_u28_t_u29_SYNshiftn1;
SynchArray_f64x3x3 navigation_M12_u28_t_u29;
SynchArray_f64x3x3 navigation_A_u28_t_u29;
SynchArray_f64x3x3 navigation_M11_u28_t_u29;
SynchArray_f64x3x3 navigation_S_u28_t_u29;
SynchArray_f64x3x3 navigation_C_u28_t_u29;
double navigation_det_u28_t_u29;
SynchArray_f64x3x3 navigation_K1_u28_t_u29;
SynchArray_f64x3x3 navigation_P11_u28_t_u29;
SynchArray_f64x3x3 navigation_K2_u28_t_u29;
SynchArray_f64x3x3 navigation_P22_u28_t_u29;
SynchArray_f64x3x3 navigation_P12_u28_t_u29;
SynchArray_f64x4 anon_19;
SynchArray_f64x4 navigation_attitude_u28_t_u29_SYNshiftn1;
SynchArray_f64x4 navigation_predict_a_u28_t_u29;
SynchArray_f64x4 navigation_predict_y_u28_t_u29;
double navigation_pred_norm_u28_t_u29;
SynchArray_f64x4 navigation_q_pred_u28_t_u29;
SynchArray_f64x4 navigation_innovation_a_u28_t_u29;
SynchArray_f64x4 navigation_innovation_e_u28_t_u29;
double navigation_innovation_flip_u28_t_u29;
SynchArray_f64x4 navigation_corrected_a_u28_t_u29;
SynchArray_f64x4 navigation_innovation_y_u28_t_u29;
SynchArray_f64x3 navigation_innovation_angle_u28_t_u29;
double navigation_innovation_size_u28_t_u29;
SynchArray_f64x3 navigation_bias_u28_t_u29;
SynchArray_f64x3 navigation_rate_u28_t_u29;
SynchArray_f64x3 control_rate_u28_t_u29;
SynchArray_f64x3 navigation_nudge_v_u28_t_u29;
double navigation_nudge_turn_u28_t_u29;
double navigation_nudge_scale_u28_t_u29;
SynchArray_f64x4 navigation_nudge_y_u28_t_u29;
SynchArray_f64x4 navigation_corrected_b_u28_t_u29;
SynchArray_f64x3 modes_rate_u28_t_u29;
double modes_speed_u28_t_u29;
SynchArray_f64x3 control_gyroscopic_u28_t_u29;
SynchArray_f64x4 navigation_corrected_y_u28_t_u29;
SynchArray_f64x4 navigation_q_new_u28_t_u29;
double navigation_q_norm_u28_t_u29;
SynchArray_f64x4 navigation_attitude_u28_t_u29;
SynchArray_f64x4 guidance_attitude_u28_t_u29;
SynchArray_f64x4 guidance_plan_a_u28_t_u29;
SynchArray_f64x4 modes_attitude_u28_t_u29;
SynchArray_f64x4 modes_pointing_b_u28_t_u29;
SynchArray_f64x4 modes_pointing_e_u28_t_u29;
double modes_pointing_flip_u28_t_u29;
SynchArray_f64x4 modes_pointing_y_u28_t_u29;
SynchArray_f64x3 modes_pointing_angle_u28_t_u29;
double modes_pointing_size_u28_t_u29;
double modes_ok_u28_t_u29;
SynchArray_f64x4 guidance_plan_e_u28_t_u29;
double guidance_plan_flip_u28_t_u29;
SynchArray_f64x4 guidance_plan_y_u28_t_u29;
double guidance_half_sine_u28_t_u29;
SynchArray_f64x3 guidance_plan_angle_u28_t_u29;
double guidance_plan_size_u28_t_u29;
SynchArray_f64x4 control_attitude_u28_t_u29;
SynchArray_f64x4 control_err_b_u28_t_u29;
double anon_20;
double modes_count_u28_t_u29_SYNshiftn1;
double modes_done_u28_t_u29;
double modes_wanted_u28_t_u29;
double modes_mode_u28_t_u29;
double control_mode_u28_t_u29;
double control_damping_u28_t_u29;
double guidance_mode_u28_t_u29;
double guidance_start_u28_t_u29;
double guidance_angle_u28_t_u29;
double guidance_elapsed_u28_t_u29;
double guidance_clock_u28_t_u29;
double guidance_peak_u28_t_u29;
double guidance_ramp_u28_t_u29;
double guidance_total_u28_t_u29;
double guidance_accel_u28_t_u29;
double guidance_speed_u28_t_u29;
double guidance_travel_u28_t_u29;
double modes_count_u28_t_u29;
SynchArray_f64x3 guidance_axis_u28_t_u29;
SynchArray_f64x3 guidance_rate_ref_u28_t_u29;
SynchArray_f64x3 guidance_turned_v_u28_t_u29;
double guidance_turned_turn_u28_t_u29;
double guidance_turned_scale_u28_t_u29;
SynchArray_f64x4 guidance_turned_y_u28_t_u29;
SynchArray_f64x4 guidance_along_b_u28_t_u29;
SynchArray_f64x4 guidance_from_u28_t_u29;
SynchArray_f64x3 control_rate_ref_u28_t_u29;
SynchArray_f64x4 guidance_along_a_u28_t_u29;
SynchArray_f64x4 guidance_along_y_u28_t_u29;
SynchArray_f64x4 guidance_reference_u28_t_u29;
SynchArray_f64x4 control_reference_u28_t_u29;
SynchArray_f64x4 control_err_a_u28_t_u29;
SynchArray_f64x4 control_err_e_u28_t_u29;
double control_err_flip_u28_t_u29;
SynchArray_f64x4 control_err_y_u28_t_u29;
SynchArray_f64x3x3 control_R_u28_t_u29;
SynchArray_f64x3 control_err_angle_u28_t_u29;
double control_err_size_u28_t_u29;
SynchArray_f64x3 control_rate_goal_u28_t_u29;
SynchArray_f64x3 guidance_accel_ref_u28_t_u29;
SynchArray_f64x3 control_accel_ref_u28_t_u29;
SynchArray_f64x3 control_accel_goal_u28_t_u29;
SynchArray_f64x3 control_torque_u28_t_u29;
SynchArray_f64x3 allocator_torque_u28_t_u29;
SynchArray_f64x3 allocator_request_u28_t_u29;
SynchArray_f64x3 allocator_x_u28_t_u29;
SynchArray_f64x4 allocator_a_u28_t_u29;
double allocator_highest_u28_t_u29;
double allocator_lowest_u28_t_u29;
double allocator_peak_u28_t_u29;
double allocator_scale_u28_t_u29;
SynchArray_f64x8 allocator_f_u28_t_u29;
SynchArray_f64x8 allocator_pulse_u28_t_u29;
SynchArray_f64x8 allocator_on_time_u28_t_u29;
SynchArray_f64x3 allocator_given_u28_t_u29;
SynchArray_f64x3 allocator_carry_u28_t_u29;
SynchArray_f64x8 on_time = { 0 };
SynchArray_f64x4 attitude = { 0 };
SynchArray_f64x3 rate = { 0 };
SynchArray_f64x3 bias = { 0 };
SynchArray_f64x4 reference = { 0 };
SynchArray_f64x3 torque = { 0 };
double mode = 0.0;
/* equation guidance₊axis(t)@21 = pre(guidance₊axis(t)) */
guidance_axis_u28_t_u29_21 = self->guidance_axis_u28_t_u29;

/* equation first_tick@41 = pre(false; init=true) */
first_tick_41 = self->first_tick_41;

/* equation modes₊mode(t)@22 = pre(modes₊mode(t)) */
modes_mode_u28_t_u29_22 = self->modes_mode_u28_t_u29;

/* equation first_tick@42 = pre(false; init=true) */
first_tick_42 = self->first_tick_42;

/* equation screen₊gyro_out(t)@23 = pre(screen₊gyro_out(t)) */
screen_gyro_out_u28_t_u29_23 = self->screen_gyro_out_u28_t_u29;

/* equation first_tick@43 = pre(false; init=true) */
first_tick_43 = self->first_tick_43;

/* equation navigation₊cycle(t)@24 = pre(navigation₊cycle(t)) */
navigation_cycle_u28_t_u29_24 = self->navigation_cycle_u28_t_u29;

/* equation first_tick@44 = pre(false; init=true) */
first_tick_44 = self->first_tick_44;

/* equation navigation₊rate(t)@25 = pre(navigation₊rate(t)) */
navigation_rate_u28_t_u29_25 = self->navigation_rate_u28_t_u29;

/* equation first_tick@45 = pre(false; init=true) */
first_tick_45 = self->first_tick_45;

/* equation allocator₊carry(t)@26 = pre(allocator₊carry(t)) */
allocator_carry_u28_t_u29_26 = self->allocator_carry_u28_t_u29;

/* equation first_tick@46 = pre(false; init=true) */
first_tick_46 = self->first_tick_46;

/* equation modes₊lost_count(t)@27 = pre(modes₊lost_count(t)) */
modes_lost_count_u28_t_u29_27 = self->modes_lost_count_u28_t_u29;

/* equation first_tick@47 = pre(false; init=true) */
first_tick_47 = self->first_tick_47;

/* equation navigation₊P11(t)@28 = pre(navigation₊P11(t)) */
navigation_P11_u28_t_u29_28 = self->navigation_P11_u28_t_u29;

/* equation first_tick@48 = pre(false; init=true) */
first_tick_48 = self->first_tick_48;

/* equation guidance₊mode(t)@29 = pre(guidance₊mode(t)) */
guidance_mode_u28_t_u29_29 = self->guidance_mode_u28_t_u29;

/* equation first_tick@49 = pre(false; init=true) */
first_tick_49 = self->first_tick_49;

/* equation guidance₊clock(t)@30 = pre(guidance₊clock(t)) */
guidance_clock_u28_t_u29_30 = self->guidance_clock_u28_t_u29;

/* equation first_tick@50 = pre(false; init=true) */
first_tick_50 = self->first_tick_50;

/* equation screen₊target(t)@31 = pre(screen₊target(t)) */
screen_target_u28_t_u29_31 = self->screen_target_u28_t_u29;

/* equation first_tick@51 = pre(false; init=true) */
first_tick_51 = self->first_tick_51;

/* equation guidance₊from(t)@32 = pre(guidance₊from(t)) */
guidance_from_u28_t_u29_32 = self->guidance_from_u28_t_u29;

/* equation first_tick@52 = pre(false; init=true) */
first_tick_52 = self->first_tick_52;

/* equation navigation₊bias(t)@33 = pre(navigation₊bias(t)) */
navigation_bias_u28_t_u29_33 = self->navigation_bias_u28_t_u29;

/* equation first_tick@53 = pre(false; init=true) */
first_tick_53 = self->first_tick_53;

/* equation guidance₊angle(t)@34 = pre(guidance₊angle(t)) */
guidance_angle_u28_t_u29_34 = self->guidance_angle_u28_t_u29;

/* equation first_tick@54 = pre(false; init=true) */
first_tick_54 = self->first_tick_54;

/* equation modes₊target(t)@35 = pre(modes₊target(t)) */
modes_target_u28_t_u29_35 = self->modes_target_u28_t_u29;

/* equation first_tick@55 = pre(false; init=true) */
first_tick_55 = self->first_tick_55;

/* equation navigation₊ready(t)@36 = pre(navigation₊ready(t)) */
navigation_ready_u28_t_u29_36 = self->navigation_ready_u28_t_u29;

/* equation first_tick@56 = pre(false; init=true) */
first_tick_56 = self->first_tick_56;

/* equation navigation₊P22(t)@37 = pre(navigation₊P22(t)) */
navigation_P22_u28_t_u29_37 = self->navigation_P22_u28_t_u29;

/* equation first_tick@57 = pre(false; init=true) */
first_tick_57 = self->first_tick_57;

/* equation navigation₊P12(t)@38 = pre(navigation₊P12(t)) */
navigation_P12_u28_t_u29_38 = self->navigation_P12_u28_t_u29;

/* equation first_tick@58 = pre(false; init=true) */
first_tick_58 = self->first_tick_58;

/* equation navigation₊attitude(t)@39 = pre(navigation₊attitude(t)) */
navigation_attitude_u28_t_u29_39 = self->navigation_attitude_u28_t_u29;

/* equation first_tick@59 = pre(false; init=true) */
first_tick_59 = self->first_tick_59;

/* equation modes₊count(t)@40 = pre(modes₊count(t)) */
modes_count_u28_t_u29_40 = self->modes_count_u28_t_u29;

/* equation first_tick@60 = pre(false; init=true) */
first_tick_60 = self->first_tick_60;

/* equation screen₊tracker_valid(t) = tracker_valid */
if (clock1) {
screen_tracker_valid_u28_t_u29 = tracker_valid;

/* equation allocator₊arm(t) = vcat(+(*(-1, getindex(getfield(when(config, clock1), :allocator₊jet_position), 3), getindex(getfield(when(config, clock1), :allocator₊jet_direction), 2)), *(getindex(getfield(when(config, clock1), :allocator₊jet_direction), 3), getindex(getfield(when(config, clock1), :allocator₊jet_position), 2))), +(*(getindex(getfield(when(config, clock1), :allocator₊jet_direction), 1), getindex(getfield(when(config, clock1), :allocator₊jet_position), 3)), *(-1, getindex(getfield(when(config, clock1), :allocator₊jet_direction), 3), getindex(getfield(when(config, clock1), :allocator₊jet_position), 1))), +(*(-1, getindex(getfield(when(config, clock1), :allocator₊jet_direction), 1), getindex(getfield(when(config, clock1), :allocator₊jet_position), 2)), *(getindex(getfield(when(config, clock1), :allocator₊jet_direction), 2), getindex(getfield(when(config, clock1), :allocator₊jet_position), 1)))) */
allocator_arm_u28_t_u29 = vcat_f64_f64_f64(((((((-1.0) * (getindex_f64x3_i64_9cb6e4c6(config->allocator_jet_position, 3LL)))) * (getindex_f64x3_i64_f1365eec(config->allocator_jet_direction, 2LL)))) + (((getindex_f64x3_i64_9cb6e4c6(config->allocator_jet_direction, 3LL)) * (getindex_f64x3_i64_f1365eec(config->allocator_jet_position, 2LL))))), ((((getindex_f64x3_i64_28cdea89(config->allocator_jet_direction, 1LL)) * (getindex_f64x3_i64_9cb6e4c6(config->allocator_jet_position, 3LL)))) + (((((-1.0) * (getindex_f64x3_i64_9cb6e4c6(config->allocator_jet_direction, 3LL)))) * (getindex_f64x3_i64_28cdea89(config->allocator_jet_position, 1LL))))), ((((((-1.0) * (getindex_f64x3_i64_28cdea89(config->allocator_jet_direction, 1LL)))) * (getindex_f64x3_i64_f1365eec(config->allocator_jet_position, 2LL)))) + (((getindex_f64x3_i64_f1365eec(config->allocator_jet_direction, 2LL)) * (getindex_f64x3_i64_28cdea89(config->allocator_jet_position, 1LL))))));

/* equation screen₊gyro(t) = vcat(getindex(gyro, 1), getindex(gyro, 2), getindex(gyro, 3)) */
screen_gyro_u28_t_u29 = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(gyro, 1LL), getindex_f64x3_i64_f1365eec(gyro, 2LL), getindex_f64x3_i64_9cb6e4c6(gyro, 3LL));

/* equation screen₊gyro_ok(t) = if <(abs(getindex(screen₊gyro(t), 1)), getfield(when(config, clock1), :screen₊gyro_limit)) then if <(abs(getindex(screen₊gyro(t), 2)), getfield(when(config, clock1), :screen₊gyro_limit)) then if <(abs(getindex(screen₊gyro(t), 3)), getfield(when(config, clock1), :screen₊gyro_limit)) then 1.0 else 0.0 else 0.0 else 0.0 */
if (((fabs(getindex_f64x3_i64_28cdea89(screen_gyro_u28_t_u29, 1LL))) < (config->screen_gyro_limit))) {
if (((fabs(getindex_f64x3_i64_f1365eec(screen_gyro_u28_t_u29, 2LL))) < (config->screen_gyro_limit))) {
if (((fabs(getindex_f64x3_i64_9cb6e4c6(screen_gyro_u28_t_u29, 3LL))) < (config->screen_gyro_limit))) {
screen_gyro_ok_u28_t_u29 = 1.0;
} else {
screen_gyro_ok_u28_t_u29 = 0.0;
}
} else {
screen_gyro_ok_u28_t_u29 = 0.0;
}
} else {
screen_gyro_ok_u28_t_u29 = 0.0;
}

/* equation screen₊tracker(t) = vcat(getindex(tracker, 1), getindex(tracker, 2), getindex(tracker, 3), getindex(tracker, 4)) */
screen_tracker_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(tracker, 1LL), getindex_f64x4_i64_f1365eec(tracker, 2LL), getindex_f64x4_i64_9cb6e4c6(tracker, 3LL), getindex_f64x4_i64_8a6206c2(tracker, 4LL));

/* equation screen₊tracker_norm(t) = +(^(getindex(screen₊tracker(t), 4), 2), ^(getindex(screen₊tracker(t), 3), 2), ^(getindex(screen₊tracker(t), 2), 2), ^(getindex(screen₊tracker(t), 1), 2)) */
screen_tracker_norm_u28_t_u29 = ((((((caret_f64_i64_f1365eec(getindex_f64x4_i64_8a6206c2(screen_tracker_u28_t_u29, 4LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_9cb6e4c6(screen_tracker_u28_t_u29, 3LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_f1365eec(screen_tracker_u28_t_u29, 2LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_28cdea89(screen_tracker_u28_t_u29, 1LL), 2LL)));

/* equation screen₊tracker_ok(t) = if <(0.5, screen₊tracker_valid(t)) then if <(abs(+(-1, screen₊tracker_norm(t))), 0.01) then 1.0 else 0.0 else 0.0 */
if (((0.5) < (screen_tracker_valid_u28_t_u29))) {
if (((fabs(((-1.0) + (screen_tracker_norm_u28_t_u29)))) < (0.01))) {
screen_tracker_ok_u28_t_u29 = 1.0;
} else {
screen_tracker_ok_u28_t_u29 = 0.0;
}
} else {
screen_tracker_ok_u28_t_u29 = 0.0;
}

/* equation modes₊tracker_ok(t) = screen₊tracker_ok(t) */
modes_tracker_ok_u28_t_u29 = screen_tracker_ok_u28_t_u29;

/* equation navigation₊tracker_ok(t) = screen₊tracker_ok(t) */
navigation_tracker_ok_u28_t_u29 = screen_tracker_ok_u28_t_u29;

/* equation screen₊tracker_out(t) = vcat(if <(0.5, screen₊tracker_ok(t)) then getindex(screen₊tracker(t), 1) else 0.0, if <(0.5, screen₊tracker_ok(t)) then getindex(screen₊tracker(t), 2) else 0.0, if <(0.5, screen₊tracker_ok(t)) then getindex(screen₊tracker(t), 3) else 0.0, if <(0.5, screen₊tracker_ok(t)) then getindex(screen₊tracker(t), 4) else 1.0) */
double t1;
if (((0.5) < (screen_tracker_ok_u28_t_u29))) {
t1 = getindex_f64x4_i64_28cdea89(screen_tracker_u28_t_u29, 1LL);
} else {
t1 = 0.0;
}
double t2;
if (((0.5) < (screen_tracker_ok_u28_t_u29))) {
t2 = getindex_f64x4_i64_f1365eec(screen_tracker_u28_t_u29, 2LL);
} else {
t2 = 0.0;
}
double t3;
if (((0.5) < (screen_tracker_ok_u28_t_u29))) {
t3 = getindex_f64x4_i64_9cb6e4c6(screen_tracker_u28_t_u29, 3LL);
} else {
t3 = 0.0;
}
double t4;
if (((0.5) < (screen_tracker_ok_u28_t_u29))) {
t4 = getindex_f64x4_i64_8a6206c2(screen_tracker_u28_t_u29, 4LL);
} else {
t4 = 1.0;
}
screen_tracker_out_u28_t_u29 = vcat_f64_f64_f64_f64(t1, t2, t3, t4);

/* equation screen₊command(t) = vcat(getindex(command, 1), getindex(command, 2), getindex(command, 3), getindex(command, 4)) */
screen_command_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(command, 1LL), getindex_f64x4_i64_f1365eec(command, 2LL), getindex_f64x4_i64_9cb6e4c6(command, 3LL), getindex_f64x4_i64_8a6206c2(command, 4LL));

/* equation screen₊command_norm(t) = +(^(getindex(screen₊command(t), 1), 2), ^(getindex(screen₊command(t), 2), 2), ^(getindex(screen₊command(t), 3), 2), ^(getindex(screen₊command(t), 4), 2)) */
screen_command_norm_u28_t_u29 = ((((((caret_f64_i64_f1365eec(getindex_f64x4_i64_28cdea89(screen_command_u28_t_u29, 1LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_f1365eec(screen_command_u28_t_u29, 2LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_9cb6e4c6(screen_command_u28_t_u29, 3LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_8a6206c2(screen_command_u28_t_u29, 4LL), 2LL)));

/* equation screen₊command_ok(t) = if <(abs(+(-1, screen₊command_norm(t))), 0.01) then 1.0 else 0.0 */
screen_command_ok_u28_t_u29 = ((((fabs(((-1.0) + (screen_command_norm_u28_t_u29)))) < (0.01))) ? (1.0) : (0.0));

/* equation navigation₊tracker(t) = vcat(getindex(screen₊tracker_out(t), 1), getindex(screen₊tracker_out(t), 2), getindex(screen₊tracker_out(t), 3), getindex(screen₊tracker_out(t), 4)) */
navigation_tracker_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(screen_tracker_out_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(screen_tracker_out_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(screen_tracker_out_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(screen_tracker_out_u28_t_u29, 4LL));

/* equation navigation₊measured₊a(t) = vcat(getindex(navigation₊tracker(t), 1), getindex(navigation₊tracker(t), 2), getindex(navigation₊tracker(t), 3), getindex(navigation₊tracker(t), 4)) */
navigation_measured_a_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_tracker_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_tracker_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_tracker_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_tracker_u28_t_u29, 4LL));

/* equation anon@1 = vcat(1.0, 0.0, 0.0) */
anon_1 = (SynchArray_f64x3){ { { 1.0, 0.0, 0.0 } } };

/* equation guidance₊axis(t)SYNshiftn1 = if first_tick@41 then anon@1 else guidance₊axis(t)@21 */
guidance_axis_u28_t_u29_SYNshiftn1 = ((first_tick_41) ? (anon_1) : (guidance_axis_u28_t_u29_21));

/* equation anon@2 = 1.0 */
anon_2 = 1.0;

/* equation modes₊mode(t)SYNshiftn1 = if first_tick@42 then anon@2 else modes₊mode(t)@22 */
modes_mode_u28_t_u29_SYNshiftn1 = ((first_tick_42) ? (anon_2) : (modes_mode_u28_t_u29_22));

/* equation modes₊last(t) = modes₊mode(t)SYNshiftn1 */
modes_last_u28_t_u29 = modes_mode_u28_t_u29_SYNshiftn1;

/* equation modes₊needed(t) = if ==(modes₊last(t), 1) then getfield(when(config, clock1), :modes₊stop_cycles) else getfield(when(config, clock1), :modes₊settle_cycles) */
modes_needed_u28_t_u29 = ((((((((modes_last_u28_t_u29) == (1.0))) & (true))) & (true))) ? (config->modes_stop_cycles) : (config->modes_settle_cycles));

/* equation anon@3 = vcat(0.0, 0.0, 0.0) */
anon_3 = (SynchArray_f64x3){ 0 };

/* equation screen₊gyro_out(t)SYNshiftn1 = if first_tick@43 then anon@3 else screen₊gyro_out(t)@23 */
screen_gyro_out_u28_t_u29_SYNshiftn1 = ((first_tick_43) ? (anon_3) : (screen_gyro_out_u28_t_u29_23));

/* equation screen₊gyro_out(t) = vcat(if <(0.5, screen₊gyro_ok(t)) then getindex(screen₊gyro(t), 1) else getindex(screen₊gyro_out(t)SYNshiftn1, 1), if <(0.5, screen₊gyro_ok(t)) then getindex(screen₊gyro(t), 2) else getindex(screen₊gyro_out(t)SYNshiftn1, 2), if <(0.5, screen₊gyro_ok(t)) then getindex(screen₊gyro(t), 3) else getindex(screen₊gyro_out(t)SYNshiftn1, 3)) */
double t5;
if (((0.5) < (screen_gyro_ok_u28_t_u29))) {
t5 = getindex_f64x3_i64_28cdea89(screen_gyro_u28_t_u29, 1LL);
} else {
t5 = getindex_f64x3_i64_28cdea89(screen_gyro_out_u28_t_u29_SYNshiftn1, 1LL);
}
double t6;
if (((0.5) < (screen_gyro_ok_u28_t_u29))) {
t6 = getindex_f64x3_i64_f1365eec(screen_gyro_u28_t_u29, 2LL);
} else {
t6 = getindex_f64x3_i64_f1365eec(screen_gyro_out_u28_t_u29_SYNshiftn1, 2LL);
}
double t7;
if (((0.5) < (screen_gyro_ok_u28_t_u29))) {
t7 = getindex_f64x3_i64_9cb6e4c6(screen_gyro_u28_t_u29, 3LL);
} else {
t7 = getindex_f64x3_i64_9cb6e4c6(screen_gyro_out_u28_t_u29_SYNshiftn1, 3LL);
}
screen_gyro_out_u28_t_u29 = vcat_f64_f64_f64(t5, t6, t7);

/* equation navigation₊gyro(t) = vcat(getindex(screen₊gyro_out(t), 1), getindex(screen₊gyro_out(t), 2), getindex(screen₊gyro_out(t), 3)) */
navigation_gyro_u28_t_u29 = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(screen_gyro_out_u28_t_u29, 1LL), getindex_f64x3_i64_f1365eec(screen_gyro_out_u28_t_u29, 2LL), getindex_f64x3_i64_9cb6e4c6(screen_gyro_out_u28_t_u29, 3LL));

/* equation anon@4 = 0.0 */
anon_4 = 0.0;

/* equation navigation₊cycle(t)SYNshiftn1 = if first_tick@44 then anon@4 else navigation₊cycle(t)@24 */
navigation_cycle_u28_t_u29_SYNshiftn1 = ((first_tick_44) ? (anon_4) : (navigation_cycle_u28_t_u29_24));

/* equation navigation₊cycle(t) = +(1.0, navigation₊cycle(t)SYNshiftn1) */
navigation_cycle_u28_t_u29 = ((1.0) + (navigation_cycle_u28_t_u29_SYNshiftn1));

/* equation anon@5 = vcat(0.0, 0.0, 0.0) */
anon_5 = (SynchArray_f64x3){ 0 };

/* equation navigation₊rate(t)SYNshiftn1 = if first_tick@45 then anon@5 else navigation₊rate(t)@25 */
navigation_rate_u28_t_u29_SYNshiftn1 = ((first_tick_45) ? (anon_5) : (navigation_rate_u28_t_u29_25));

/* equation anon@6 = vcat(0.0, 0.0, 0.0) */
anon_6 = (SynchArray_f64x3){ 0 };

/* equation allocator₊carry(t)SYNshiftn1 = if first_tick@46 then anon@6 else allocator₊carry(t)@26 */
allocator_carry_u28_t_u29_SYNshiftn1 = ((first_tick_46) ? (anon_6) : (allocator_carry_u28_t_u29_26));

/* equation anon@7 = 0.0 */
anon_7 = 0.0;

/* equation modes₊lost_count(t)SYNshiftn1 = if first_tick@47 then anon@7 else modes₊lost_count(t)@27 */
modes_lost_count_u28_t_u29_SYNshiftn1 = ((first_tick_47) ? (anon_7) : (modes_lost_count_u28_t_u29_27));

/* equation modes₊lost_count(t) = if <(0.5, modes₊tracker_ok(t)) then 0.0 else +(1, modes₊lost_count(t)SYNshiftn1) */
modes_lost_count_u28_t_u29 = ((((0.5) < (modes_tracker_ok_u28_t_u29))) ? (0.0) : (((1.0) + (modes_lost_count_u28_t_u29_SYNshiftn1))));

/* equation modes₊lost(t) = if <(getfield(when(config, clock1), :modes₊patience), modes₊lost_count(t)) then 1.0 else 0.0 */
modes_lost_u28_t_u29 = ((((config->modes_patience) < (modes_lost_count_u28_t_u29))) ? (1.0) : (0.0));

/* equation anon@8 = hcat(vcat(^(getfield(when(config, clock1), :navigation₊angle_sigma0), 2), 0.0, 0.0), vcat(0.0, ^(getfield(when(config, clock1), :navigation₊angle_sigma0), 2), 0.0), vcat(0.0, 0.0, ^(getfield(when(config, clock1), :navigation₊angle_sigma0), 2))) */
anon_8 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64_88777e27(caret_f64_i64_f1365eec(config->navigation_angle_sigma0, 2LL), 0.0, 0.0), vcat_f64_f64_f64_1a8123b6(0.0, caret_f64_i64_f1365eec(config->navigation_angle_sigma0, 2LL), 0.0), vcat_f64_f64_f64_a0ed4c72(0.0, 0.0, caret_f64_i64_f1365eec(config->navigation_angle_sigma0, 2LL)));

/* equation navigation₊P11(t)SYNshiftn1 = if first_tick@48 then anon@8 else navigation₊P11(t)@28 */
navigation_P11_u28_t_u29_SYNshiftn1 = ((first_tick_48) ? (anon_8) : (navigation_P11_u28_t_u29_28));

/* equation anon@9 = 1.0 */
anon_9 = 1.0;

/* equation guidance₊mode(t)SYNshiftn1 = if first_tick@49 then anon@9 else guidance₊mode(t)@29 */
guidance_mode_u28_t_u29_SYNshiftn1 = ((first_tick_49) ? (anon_9) : (guidance_mode_u28_t_u29_29));

/* equation anon@10 = 0.0 */
anon_10 = 0.0;

/* equation guidance₊clock(t)SYNshiftn1 = if first_tick@50 then anon@10 else guidance₊clock(t)@30 */
guidance_clock_u28_t_u29_SYNshiftn1 = ((first_tick_50) ? (anon_10) : (guidance_clock_u28_t_u29_30));

/* equation anon@11 = vcat(getindex(getfield(when(config, clock1), :screen₊target0), 1), getindex(getfield(when(config, clock1), :screen₊target0), 2), getindex(getfield(when(config, clock1), :screen₊target0), 3), getindex(getfield(when(config, clock1), :screen₊target0), 4)) */
anon_11 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(config->screen_target0, 1LL), getindex_f64x4_i64_f1365eec(config->screen_target0, 2LL), getindex_f64x4_i64_9cb6e4c6(config->screen_target0, 3LL), getindex_f64x4_i64_8a6206c2(config->screen_target0, 4LL));

/* equation screen₊target(t)SYNshiftn1 = if first_tick@51 then anon@11 else screen₊target(t)@31 */
screen_target_u28_t_u29_SYNshiftn1 = ((first_tick_51) ? (anon_11) : (screen_target_u28_t_u29_31));

/* equation screen₊target(t) = vcat(if <(0.5, screen₊command_ok(t)) then /(getindex(screen₊command(t), 1), sqrt(max(screen₊command_norm(t), 0.5))) else getindex(screen₊target(t)SYNshiftn1, 1), if <(0.5, screen₊command_ok(t)) then /(getindex(screen₊command(t), 2), sqrt(max(screen₊command_norm(t), 0.5))) else getindex(screen₊target(t)SYNshiftn1, 2), if <(0.5, screen₊command_ok(t)) then /(getindex(screen₊command(t), 3), sqrt(max(screen₊command_norm(t), 0.5))) else getindex(screen₊target(t)SYNshiftn1, 3), if <(0.5, screen₊command_ok(t)) then /(getindex(screen₊command(t), 4), sqrt(max(screen₊command_norm(t), 0.5))) else getindex(screen₊target(t)SYNshiftn1, 4)) */
double t8;
if (((0.5) < (screen_command_ok_u28_t_u29))) {
double bitcast_src9;
bitcast_src9 = screen_command_norm_u28_t_u29;
uint64_t bitcast10;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast10, &bitcast_src9, sizeof(bitcast10));
t8 = ((getindex_f64x4_i64_28cdea89(screen_command_u28_t_u29, 1LL)) / (sqrt_f64(((((screen_command_norm_u28_t_u29) != (screen_command_norm_u28_t_u29))) ? (screen_command_norm_u28_t_u29) : (((((0.5) != (0.5))) ? (0.5) : (((((screen_command_norm_u28_t_u29) < (0.5))) ? (0.5) : (((((0.5) < (screen_command_norm_u28_t_u29))) ? (screen_command_norm_u28_t_u29) : (((((((bitcast10) & (9223372036854775808ULL))) != (0ULL))) ? (0.5) : (screen_command_norm_u28_t_u29)))))))))))));
} else {
t8 = getindex_f64x4_i64_28cdea89(screen_target_u28_t_u29_SYNshiftn1, 1LL);
}
double t11;
if (((0.5) < (screen_command_ok_u28_t_u29))) {
double bitcast_src12;
bitcast_src12 = screen_command_norm_u28_t_u29;
uint64_t bitcast13;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast13, &bitcast_src12, sizeof(bitcast13));
t11 = ((getindex_f64x4_i64_f1365eec(screen_command_u28_t_u29, 2LL)) / (sqrt_f64(((((screen_command_norm_u28_t_u29) != (screen_command_norm_u28_t_u29))) ? (screen_command_norm_u28_t_u29) : (((((0.5) != (0.5))) ? (0.5) : (((((screen_command_norm_u28_t_u29) < (0.5))) ? (0.5) : (((((0.5) < (screen_command_norm_u28_t_u29))) ? (screen_command_norm_u28_t_u29) : (((((((bitcast13) & (9223372036854775808ULL))) != (0ULL))) ? (0.5) : (screen_command_norm_u28_t_u29)))))))))))));
} else {
t11 = getindex_f64x4_i64_f1365eec(screen_target_u28_t_u29_SYNshiftn1, 2LL);
}
double t14;
if (((0.5) < (screen_command_ok_u28_t_u29))) {
double bitcast_src15;
bitcast_src15 = screen_command_norm_u28_t_u29;
uint64_t bitcast16;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast16, &bitcast_src15, sizeof(bitcast16));
t14 = ((getindex_f64x4_i64_9cb6e4c6(screen_command_u28_t_u29, 3LL)) / (sqrt_f64(((((screen_command_norm_u28_t_u29) != (screen_command_norm_u28_t_u29))) ? (screen_command_norm_u28_t_u29) : (((((0.5) != (0.5))) ? (0.5) : (((((screen_command_norm_u28_t_u29) < (0.5))) ? (0.5) : (((((0.5) < (screen_command_norm_u28_t_u29))) ? (screen_command_norm_u28_t_u29) : (((((((bitcast16) & (9223372036854775808ULL))) != (0ULL))) ? (0.5) : (screen_command_norm_u28_t_u29)))))))))))));
} else {
t14 = getindex_f64x4_i64_9cb6e4c6(screen_target_u28_t_u29_SYNshiftn1, 3LL);
}
double t17;
if (((0.5) < (screen_command_ok_u28_t_u29))) {
double bitcast_src18;
bitcast_src18 = screen_command_norm_u28_t_u29;
uint64_t bitcast19;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast19, &bitcast_src18, sizeof(bitcast19));
t17 = ((getindex_f64x4_i64_8a6206c2(screen_command_u28_t_u29, 4LL)) / (sqrt_f64(((((screen_command_norm_u28_t_u29) != (screen_command_norm_u28_t_u29))) ? (screen_command_norm_u28_t_u29) : (((((0.5) != (0.5))) ? (0.5) : (((((screen_command_norm_u28_t_u29) < (0.5))) ? (0.5) : (((((0.5) < (screen_command_norm_u28_t_u29))) ? (screen_command_norm_u28_t_u29) : (((((((bitcast19) & (9223372036854775808ULL))) != (0ULL))) ? (0.5) : (screen_command_norm_u28_t_u29)))))))))))));
} else {
t17 = getindex_f64x4_i64_8a6206c2(screen_target_u28_t_u29_SYNshiftn1, 4LL);
}
screen_target_u28_t_u29 = vcat_f64_f64_f64_f64(t8, t11, t14, t17);

/* equation guidance₊target(t) = vcat(getindex(screen₊target(t), 1), getindex(screen₊target(t), 2), getindex(screen₊target(t), 3), getindex(screen₊target(t), 4)) */
guidance_target_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(screen_target_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(screen_target_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(screen_target_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(screen_target_u28_t_u29, 4LL));

/* equation guidance₊plan₊b(t) = vcat(getindex(guidance₊target(t), 1), getindex(guidance₊target(t), 2), getindex(guidance₊target(t), 3), getindex(guidance₊target(t), 4)) */
guidance_plan_b_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(guidance_target_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(guidance_target_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(guidance_target_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(guidance_target_u28_t_u29, 4LL));

/* equation modes₊target(t) = vcat(getindex(screen₊target(t), 1), getindex(screen₊target(t), 2), getindex(screen₊target(t), 3), getindex(screen₊target(t), 4)) */
modes_target_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(screen_target_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(screen_target_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(screen_target_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(screen_target_u28_t_u29, 4LL));

/* equation modes₊change₊b(t) = vcat(getindex(modes₊target(t), 1), getindex(modes₊target(t), 2), getindex(modes₊target(t), 3), getindex(modes₊target(t), 4)) */
modes_change_b_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(modes_target_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(modes_target_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(modes_target_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(modes_target_u28_t_u29, 4LL));

/* equation modes₊pointing₊a(t) = vcat(getindex(modes₊target(t), 1), getindex(modes₊target(t), 2), getindex(modes₊target(t), 3), getindex(modes₊target(t), 4)) */
modes_pointing_a_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(modes_target_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(modes_target_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(modes_target_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(modes_target_u28_t_u29, 4LL));

/* equation anon@12 = vcat(0.0, 0.0, 0.0, 1.0) */
anon_12 = (SynchArray_f64x4){ { { 0.0, 0.0, 0.0, 1.0 } } };

/* equation guidance₊from(t)SYNshiftn1 = if first_tick@52 then anon@12 else guidance₊from(t)@32 */
guidance_from_u28_t_u29_SYNshiftn1 = ((first_tick_52) ? (anon_12) : (guidance_from_u28_t_u29_32));

/* equation anon@13 = vcat(0.0, 0.0, 0.0) */
anon_13 = (SynchArray_f64x3){ 0 };

/* equation navigation₊bias(t)SYNshiftn1 = if first_tick@53 then anon@13 else navigation₊bias(t)@33 */
navigation_bias_u28_t_u29_SYNshiftn1 = ((first_tick_53) ? (anon_13) : (navigation_bias_u28_t_u29_33));

/* equation navigation₊raw_rate(t) = vcat(+(getindex(navigation₊gyro(t), 1), *(-1, getindex(navigation₊bias(t)SYNshiftn1, 1))), +(*(-1, getindex(navigation₊bias(t)SYNshiftn1, 2)), getindex(navigation₊gyro(t), 2)), +(*(-1, getindex(navigation₊bias(t)SYNshiftn1, 3)), getindex(navigation₊gyro(t), 3))) */
navigation_raw_rate_u28_t_u29 = vcat_f64_f64_f64(((getindex_f64x3_i64_28cdea89(navigation_gyro_u28_t_u29, 1LL)) + (((-1.0) * (getindex_f64x3_i64_28cdea89(navigation_bias_u28_t_u29_SYNshiftn1, 1LL))))), ((((-1.0) * (getindex_f64x3_i64_f1365eec(navigation_bias_u28_t_u29_SYNshiftn1, 2LL)))) + (getindex_f64x3_i64_f1365eec(navigation_gyro_u28_t_u29, 2LL))), ((((-1.0) * (getindex_f64x3_i64_9cb6e4c6(navigation_bias_u28_t_u29_SYNshiftn1, 3LL)))) + (getindex_f64x3_i64_9cb6e4c6(navigation_gyro_u28_t_u29, 3LL))));

/* equation navigation₊mean_rate(t) = vcat(if <(1.5, navigation₊cycle(t)) then /(+(getindex(navigation₊raw_rate(t), 1), getindex(navigation₊rate(t)SYNshiftn1, 1)), 2) else getindex(navigation₊raw_rate(t), 1), if <(1.5, navigation₊cycle(t)) then /(+(getindex(navigation₊rate(t)SYNshiftn1, 2), getindex(navigation₊raw_rate(t), 2)), 2) else getindex(navigation₊raw_rate(t), 2), if <(1.5, navigation₊cycle(t)) then /(+(getindex(navigation₊rate(t)SYNshiftn1, 3), getindex(navigation₊raw_rate(t), 3)), 2) else getindex(navigation₊raw_rate(t), 3)) */
double t20;
if (((1.5) < (navigation_cycle_u28_t_u29))) {
t20 = ((((getindex_f64x3_i64_28cdea89(navigation_raw_rate_u28_t_u29, 1LL)) + (getindex_f64x3_i64_28cdea89(navigation_rate_u28_t_u29_SYNshiftn1, 1LL)))) / (2.0));
} else {
t20 = getindex_f64x3_i64_28cdea89(navigation_raw_rate_u28_t_u29, 1LL);
}
double t21;
if (((1.5) < (navigation_cycle_u28_t_u29))) {
t21 = ((((getindex_f64x3_i64_f1365eec(navigation_rate_u28_t_u29_SYNshiftn1, 2LL)) + (getindex_f64x3_i64_f1365eec(navigation_raw_rate_u28_t_u29, 2LL)))) / (2.0));
} else {
t21 = getindex_f64x3_i64_f1365eec(navigation_raw_rate_u28_t_u29, 2LL);
}
double t22;
if (((1.5) < (navigation_cycle_u28_t_u29))) {
t22 = ((((getindex_f64x3_i64_9cb6e4c6(navigation_rate_u28_t_u29_SYNshiftn1, 3LL)) + (getindex_f64x3_i64_9cb6e4c6(navigation_raw_rate_u28_t_u29, 3LL)))) / (2.0));
} else {
t22 = getindex_f64x3_i64_9cb6e4c6(navigation_raw_rate_u28_t_u29, 3LL);
}
navigation_mean_rate_u28_t_u29 = vcat_f64_f64_f64(t20, t21, t22);

/* equation navigation₊latency₊v(t) = vcat(*(getfield(when(config, clock1), :navigation₊tracker_delay), getindex(navigation₊mean_rate(t), 1)), *(getfield(when(config, clock1), :navigation₊tracker_delay), getindex(navigation₊mean_rate(t), 2)), *(getfield(when(config, clock1), :navigation₊tracker_delay), getindex(navigation₊mean_rate(t), 3))) */
navigation_latency_v_u28_t_u29 = vcat_f64_f64_f64(((config->navigation_tracker_delay) * (getindex_f64x3_i64_28cdea89(navigation_mean_rate_u28_t_u29, 1LL))), ((config->navigation_tracker_delay) * (getindex_f64x3_i64_f1365eec(navigation_mean_rate_u28_t_u29, 2LL))), ((config->navigation_tracker_delay) * (getindex_f64x3_i64_9cb6e4c6(navigation_mean_rate_u28_t_u29, 3LL))));

/* equation navigation₊latency₊turn(t) = sqrt(+(^(getindex(navigation₊latency₊v(t), 2), 2), ^(getindex(navigation₊latency₊v(t), 3), 2), ^(getindex(navigation₊latency₊v(t), 1), 2))) */
navigation_latency_turn_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(navigation_latency_v_u28_t_u29, 2LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(navigation_latency_v_u28_t_u29, 3LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(navigation_latency_v_u28_t_u29, 1LL), 2LL))));

/* equation navigation₊latency₊scale(t) = if <(navigation₊latency₊turn(t), 1.0e-8) then 0.5 else /(sin(/(navigation₊latency₊turn(t), 2)), max(navigation₊latency₊turn(t), 1.0e-8)) */
if (((navigation_latency_turn_u28_t_u29) < (1.0e-8))) {
navigation_latency_scale_u28_t_u29 = 0.5;
} else {
double bitcast_src23;
bitcast_src23 = navigation_latency_turn_u28_t_u29;
uint64_t bitcast24;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast24, &bitcast_src23, sizeof(bitcast24));
navigation_latency_scale_u28_t_u29 = ((sin_f64(((navigation_latency_turn_u28_t_u29) / (2.0)))) / (((((navigation_latency_turn_u28_t_u29) != (navigation_latency_turn_u28_t_u29))) ? (navigation_latency_turn_u28_t_u29) : (((((1.0e-8) != (1.0e-8))) ? (1.0e-8) : (((((navigation_latency_turn_u28_t_u29) < (1.0e-8))) ? (1.0e-8) : (((((1.0e-8) < (navigation_latency_turn_u28_t_u29))) ? (navigation_latency_turn_u28_t_u29) : (((((((bitcast24) & (9223372036854775808ULL))) != (0ULL))) ? (1.0e-8) : (navigation_latency_turn_u28_t_u29))))))))))));
}

/* equation navigation₊step₊v(t) = vcat(*(getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊mean_rate(t), 1)), *(getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊mean_rate(t), 2)), *(getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊mean_rate(t), 3))) */
navigation_step_v_u28_t_u29 = vcat_f64_f64_f64(((config->navigation_dt) * (getindex_f64x3_i64_28cdea89(navigation_mean_rate_u28_t_u29, 1LL))), ((config->navigation_dt) * (getindex_f64x3_i64_f1365eec(navigation_mean_rate_u28_t_u29, 2LL))), ((config->navigation_dt) * (getindex_f64x3_i64_9cb6e4c6(navigation_mean_rate_u28_t_u29, 3LL))));

/* equation navigation₊step₊turn(t) = sqrt(+(^(getindex(navigation₊step₊v(t), 1), 2), ^(getindex(navigation₊step₊v(t), 2), 2), ^(getindex(navigation₊step₊v(t), 3), 2))) */
navigation_step_turn_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(navigation_step_v_u28_t_u29, 1LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(navigation_step_v_u28_t_u29, 2LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(navigation_step_v_u28_t_u29, 3LL), 2LL))));

/* equation navigation₊step₊scale(t) = if <(navigation₊step₊turn(t), 1.0e-8) then 0.5 else /(sin(/(navigation₊step₊turn(t), 2)), max(navigation₊step₊turn(t), 1.0e-8)) */
if (((navigation_step_turn_u28_t_u29) < (1.0e-8))) {
navigation_step_scale_u28_t_u29 = 0.5;
} else {
double bitcast_src25;
bitcast_src25 = navigation_step_turn_u28_t_u29;
uint64_t bitcast26;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast26, &bitcast_src25, sizeof(bitcast26));
navigation_step_scale_u28_t_u29 = ((sin_f64(((navigation_step_turn_u28_t_u29) / (2.0)))) / (((((navigation_step_turn_u28_t_u29) != (navigation_step_turn_u28_t_u29))) ? (navigation_step_turn_u28_t_u29) : (((((1.0e-8) != (1.0e-8))) ? (1.0e-8) : (((((navigation_step_turn_u28_t_u29) < (1.0e-8))) ? (1.0e-8) : (((((1.0e-8) < (navigation_step_turn_u28_t_u29))) ? (navigation_step_turn_u28_t_u29) : (((((((bitcast26) & (9223372036854775808ULL))) != (0ULL))) ? (1.0e-8) : (navigation_step_turn_u28_t_u29))))))))))));
}

/* equation navigation₊step₊y(t) = vcat(*(navigation₊step₊scale(t), getindex(navigation₊step₊v(t), 1)), *(navigation₊step₊scale(t), getindex(navigation₊step₊v(t), 2)), *(navigation₊step₊scale(t), getindex(navigation₊step₊v(t), 3)), cos(/(navigation₊step₊turn(t), 2))) */
navigation_step_y_u28_t_u29 = vcat_f64_f64_f64_f64(((navigation_step_scale_u28_t_u29) * (getindex_f64x3_i64_28cdea89(navigation_step_v_u28_t_u29, 1LL))), ((navigation_step_scale_u28_t_u29) * (getindex_f64x3_i64_f1365eec(navigation_step_v_u28_t_u29, 2LL))), ((navigation_step_scale_u28_t_u29) * (getindex_f64x3_i64_9cb6e4c6(navigation_step_v_u28_t_u29, 3LL))), cos_f64(((navigation_step_turn_u28_t_u29) / (2.0))));

/* equation navigation₊latency₊y(t) = vcat(*(getindex(navigation₊latency₊v(t), 1), navigation₊latency₊scale(t)), *(getindex(navigation₊latency₊v(t), 2), navigation₊latency₊scale(t)), *(getindex(navigation₊latency₊v(t), 3), navigation₊latency₊scale(t)), cos(/(navigation₊latency₊turn(t), 2))) */
navigation_latency_y_u28_t_u29 = vcat_f64_f64_f64_f64(((getindex_f64x3_i64_28cdea89(navigation_latency_v_u28_t_u29, 1LL)) * (navigation_latency_scale_u28_t_u29)), ((getindex_f64x3_i64_f1365eec(navigation_latency_v_u28_t_u29, 2LL)) * (navigation_latency_scale_u28_t_u29)), ((getindex_f64x3_i64_9cb6e4c6(navigation_latency_v_u28_t_u29, 3LL)) * (navigation_latency_scale_u28_t_u29)), cos_f64(((navigation_latency_turn_u28_t_u29) / (2.0))));

/* equation navigation₊measured₊b(t) = vcat(getindex(navigation₊latency₊y(t), 1), getindex(navigation₊latency₊y(t), 2), getindex(navigation₊latency₊y(t), 3), getindex(navigation₊latency₊y(t), 4)) */
navigation_measured_b_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_latency_y_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_latency_y_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_latency_y_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_latency_y_u28_t_u29, 4LL));

/* equation navigation₊measured₊y(t) = vcat(+(*(getindex(navigation₊measured₊b(t), 3), getindex(navigation₊measured₊a(t), 2)), *(-1, getindex(navigation₊measured₊b(t), 2), getindex(navigation₊measured₊a(t), 3)), *(getindex(navigation₊measured₊a(t), 4), getindex(navigation₊measured₊b(t), 1)), *(getindex(navigation₊measured₊a(t), 1), getindex(navigation₊measured₊b(t), 4))), +(*(getindex(navigation₊measured₊a(t), 2), getindex(navigation₊measured₊b(t), 4)), *(getindex(navigation₊measured₊b(t), 1), getindex(navigation₊measured₊a(t), 3)), *(getindex(navigation₊measured₊a(t), 4), getindex(navigation₊measured₊b(t), 2)), *(-1, getindex(navigation₊measured₊a(t), 1), getindex(navigation₊measured₊b(t), 3))), +(*(getindex(navigation₊measured₊b(t), 4), getindex(navigation₊measured₊a(t), 3)), *(getindex(navigation₊measured₊b(t), 2), getindex(navigation₊measured₊a(t), 1)), *(getindex(navigation₊measured₊a(t), 4), getindex(navigation₊measured₊b(t), 3)), *(-1, getindex(navigation₊measured₊b(t), 1), getindex(navigation₊measured₊a(t), 2))), +(*(-1, getindex(navigation₊measured₊b(t), 3), getindex(navigation₊measured₊a(t), 3)), *(-1, getindex(navigation₊measured₊a(t), 1), getindex(navigation₊measured₊b(t), 1)), *(getindex(navigation₊measured₊a(t), 4), getindex(navigation₊measured₊b(t), 4)), *(-1, getindex(navigation₊measured₊b(t), 2), getindex(navigation₊measured₊a(t), 2)))) */
navigation_measured_y_u28_t_u29 = vcat_f64_f64_f64_f64(((((((((getindex_f64x4_i64_9cb6e4c6(navigation_measured_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_f1365eec(navigation_measured_a_u28_t_u29, 2LL)))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(navigation_measured_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_9cb6e4c6(navigation_measured_a_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_8a6206c2(navigation_measured_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(navigation_measured_b_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_28cdea89(navigation_measured_a_u28_t_u29, 1LL)) * (getindex_f64x4_i64_8a6206c2(navigation_measured_b_u28_t_u29, 4LL))))), ((((((((getindex_f64x4_i64_f1365eec(navigation_measured_a_u28_t_u29, 2LL)) * (getindex_f64x4_i64_8a6206c2(navigation_measured_b_u28_t_u29, 4LL)))) + (((getindex_f64x4_i64_28cdea89(navigation_measured_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_9cb6e4c6(navigation_measured_a_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_8a6206c2(navigation_measured_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_f1365eec(navigation_measured_b_u28_t_u29, 2LL)))))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(navigation_measured_a_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_9cb6e4c6(navigation_measured_b_u28_t_u29, 3LL))))), ((((((((getindex_f64x4_i64_8a6206c2(navigation_measured_b_u28_t_u29, 4LL)) * (getindex_f64x4_i64_9cb6e4c6(navigation_measured_a_u28_t_u29, 3LL)))) + (((getindex_f64x4_i64_f1365eec(navigation_measured_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_28cdea89(navigation_measured_a_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_8a6206c2(navigation_measured_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_9cb6e4c6(navigation_measured_b_u28_t_u29, 3LL)))))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(navigation_measured_b_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_f1365eec(navigation_measured_a_u28_t_u29, 2LL))))), ((((((((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(navigation_measured_b_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_9cb6e4c6(navigation_measured_a_u28_t_u29, 3LL)))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(navigation_measured_a_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_28cdea89(navigation_measured_b_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_8a6206c2(navigation_measured_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_8a6206c2(navigation_measured_b_u28_t_u29, 4LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(navigation_measured_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_f1365eec(navigation_measured_a_u28_t_u29, 2LL))))));

/* equation navigation₊F(t) = hcat(vcat(1.0, *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊mean_rate(t), 3)), *(getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊mean_rate(t), 2))), vcat(*(getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊mean_rate(t), 3)), 1.0, *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊mean_rate(t), 1))), vcat(*(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊mean_rate(t), 2)), *(getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊mean_rate(t), 1)), 1.0)) */
navigation_F_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64_41e64f01(1.0, ((((-1.0) * (config->navigation_dt))) * (getindex_f64x3_i64_9cb6e4c6(navigation_mean_rate_u28_t_u29, 3LL))), ((config->navigation_dt) * (getindex_f64x3_i64_f1365eec(navigation_mean_rate_u28_t_u29, 2LL)))), vcat_f64_f64_f64_45226c13(((config->navigation_dt) * (getindex_f64x3_i64_9cb6e4c6(navigation_mean_rate_u28_t_u29, 3LL))), 1.0, ((((-1.0) * (config->navigation_dt))) * (getindex_f64x3_i64_28cdea89(navigation_mean_rate_u28_t_u29, 1LL)))), vcat_f64_f64_f64_477b777e(((((-1.0) * (config->navigation_dt))) * (getindex_f64x3_i64_f1365eec(navigation_mean_rate_u28_t_u29, 2LL))), ((config->navigation_dt) * (getindex_f64x3_i64_28cdea89(navigation_mean_rate_u28_t_u29, 1LL))), 1.0));

/* equation navigation₊predict₊b(t) = vcat(getindex(navigation₊step₊y(t), 1), getindex(navigation₊step₊y(t), 2), getindex(navigation₊step₊y(t), 3), getindex(navigation₊step₊y(t), 4)) */
navigation_predict_b_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_step_y_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_step_y_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_step_y_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_step_y_u28_t_u29, 4LL));

/* equation navigation₊innovation₊b(t) = vcat(getindex(navigation₊measured₊y(t), 1), getindex(navigation₊measured₊y(t), 2), getindex(navigation₊measured₊y(t), 3), getindex(navigation₊measured₊y(t), 4)) */
navigation_innovation_b_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_measured_y_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_measured_y_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_measured_y_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_measured_y_u28_t_u29, 4LL));

/* equation anon@14 = 0.0 */
anon_14 = 0.0;

/* equation guidance₊angle(t)SYNshiftn1 = if first_tick@54 then anon@14 else guidance₊angle(t)@34 */
guidance_angle_u28_t_u29_SYNshiftn1 = ((first_tick_54) ? (anon_14) : (guidance_angle_u28_t_u29_34));

/* equation guidance₊last_angle(t) = guidance₊angle(t)SYNshiftn1 */
guidance_last_angle_u28_t_u29 = guidance_angle_u28_t_u29_SYNshiftn1;

/* equation guidance₊last_peak(t) = min(getfield(when(config, clock1), :guidance₊slew_rate), sqrt(*(guidance₊last_angle(t), getfield(when(config, clock1), :guidance₊slew_accel)))) */
double bitcast_src27;
bitcast_src27 = config->guidance_slew_rate;
uint64_t bitcast28;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast28, &bitcast_src27, sizeof(bitcast28));
guidance_last_peak_u28_t_u29 = ((((config->guidance_slew_rate) != (config->guidance_slew_rate))) ? (config->guidance_slew_rate) : (((((sqrt_f64(((guidance_last_angle_u28_t_u29) * (config->guidance_slew_accel)))) != (sqrt_f64(((guidance_last_angle_u28_t_u29) * (config->guidance_slew_accel)))))) ? (sqrt_f64(((guidance_last_angle_u28_t_u29) * (config->guidance_slew_accel)))) : (((((config->guidance_slew_rate) < (sqrt_f64(((guidance_last_angle_u28_t_u29) * (config->guidance_slew_accel)))))) ? (config->guidance_slew_rate) : (((((sqrt_f64(((guidance_last_angle_u28_t_u29) * (config->guidance_slew_accel)))) < (config->guidance_slew_rate))) ? (sqrt_f64(((guidance_last_angle_u28_t_u29) * (config->guidance_slew_accel)))) : (((((((bitcast28) & (9223372036854775808ULL))) != (0ULL))) ? (config->guidance_slew_rate) : (sqrt_f64(((guidance_last_angle_u28_t_u29) * (config->guidance_slew_accel)))))))))))));

/* equation guidance₊last_total(t) = if <(0, guidance₊last_peak(t)) then +(/(guidance₊last_angle(t), max(guidance₊last_peak(t), 1.0e-12)), /(guidance₊last_peak(t), getfield(when(config, clock1), :guidance₊slew_accel))) else 0.0 */
if (((((0.0) < (guidance_last_peak_u28_t_u29))) | (false))) {
double bitcast_src29;
bitcast_src29 = guidance_last_peak_u28_t_u29;
uint64_t bitcast30;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast30, &bitcast_src29, sizeof(bitcast30));
guidance_last_total_u28_t_u29 = ((((guidance_last_angle_u28_t_u29) / (((((guidance_last_peak_u28_t_u29) != (guidance_last_peak_u28_t_u29))) ? (guidance_last_peak_u28_t_u29) : (((((1.0e-12) != (1.0e-12))) ? (1.0e-12) : (((((guidance_last_peak_u28_t_u29) < (1.0e-12))) ? (1.0e-12) : (((((1.0e-12) < (guidance_last_peak_u28_t_u29))) ? (guidance_last_peak_u28_t_u29) : (((((((bitcast30) & (9223372036854775808ULL))) != (0ULL))) ? (1.0e-12) : (guidance_last_peak_u28_t_u29))))))))))))) + (((guidance_last_peak_u28_t_u29) / (config->guidance_slew_accel))));
} else {
guidance_last_total_u28_t_u29 = 0.0;
}

/* equation guidance₊finished(t) = if >=(guidance₊clock(t)SYNshiftn1, guidance₊last_total(t)) then 1.0 else 0.0 */
guidance_finished_u28_t_u29 = ((((guidance_last_total_u28_t_u29) <= (guidance_clock_u28_t_u29_SYNshiftn1))) ? (1.0) : (0.0));

/* equation modes₊slew_finished(t) = guidance₊finished(t) */
modes_slew_finished_u28_t_u29 = guidance_finished_u28_t_u29;

/* equation anon@15 = vcat(getindex(modes₊target(t), 1), getindex(modes₊target(t), 2), getindex(modes₊target(t), 3), getindex(modes₊target(t), 4)) */
anon_15 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(modes_target_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(modes_target_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(modes_target_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(modes_target_u28_t_u29, 4LL));

/* equation modes₊target(t)SYNshiftn1 = if first_tick@55 then anon@15 else modes₊target(t)@35 */
modes_target_u28_t_u29_SYNshiftn1 = ((first_tick_55) ? (anon_15) : (modes_target_u28_t_u29_35));

/* equation modes₊change₊a(t) = vcat(getindex(modes₊target(t)SYNshiftn1, 1), getindex(modes₊target(t)SYNshiftn1, 2), getindex(modes₊target(t)SYNshiftn1, 3), getindex(modes₊target(t)SYNshiftn1, 4)) */
modes_change_a_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(modes_target_u28_t_u29_SYNshiftn1, 1LL), getindex_f64x4_i64_f1365eec(modes_target_u28_t_u29_SYNshiftn1, 2LL), getindex_f64x4_i64_9cb6e4c6(modes_target_u28_t_u29_SYNshiftn1, 3LL), getindex_f64x4_i64_8a6206c2(modes_target_u28_t_u29_SYNshiftn1, 4LL));

/* equation modes₊change₊e(t) = vcat(+(*(getindex(modes₊change₊b(t), 1), getindex(modes₊change₊a(t), 4)), *(-1, getindex(modes₊change₊a(t), 2), getindex(modes₊change₊b(t), 3)), *(getindex(modes₊change₊b(t), 2), getindex(modes₊change₊a(t), 3)), *(-1, getindex(modes₊change₊b(t), 4), getindex(modes₊change₊a(t), 1))), +(*(getindex(modes₊change₊b(t), 2), getindex(modes₊change₊a(t), 4)), *(getindex(modes₊change₊a(t), 1), getindex(modes₊change₊b(t), 3)), *(-1, getindex(modes₊change₊b(t), 4), getindex(modes₊change₊a(t), 2)), *(-1, getindex(modes₊change₊b(t), 1), getindex(modes₊change₊a(t), 3))), +(*(-1, getindex(modes₊change₊b(t), 4), getindex(modes₊change₊a(t), 3)), *(getindex(modes₊change₊b(t), 1), getindex(modes₊change₊a(t), 2)), *(-1, getindex(modes₊change₊b(t), 2), getindex(modes₊change₊a(t), 1)), *(getindex(modes₊change₊a(t), 4), getindex(modes₊change₊b(t), 3))), +(*(getindex(modes₊change₊b(t), 1), getindex(modes₊change₊a(t), 1)), *(getindex(modes₊change₊a(t), 3), getindex(modes₊change₊b(t), 3)), *(getindex(modes₊change₊a(t), 4), getindex(modes₊change₊b(t), 4)), *(getindex(modes₊change₊b(t), 2), getindex(modes₊change₊a(t), 2)))) */
modes_change_e_u28_t_u29 = vcat_f64_f64_f64_f64(((((((((getindex_f64x4_i64_28cdea89(modes_change_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_8a6206c2(modes_change_a_u28_t_u29, 4LL)))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(modes_change_a_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_9cb6e4c6(modes_change_b_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_f1365eec(modes_change_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_9cb6e4c6(modes_change_a_u28_t_u29, 3LL)))))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(modes_change_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_28cdea89(modes_change_a_u28_t_u29, 1LL))))), ((((((((getindex_f64x4_i64_f1365eec(modes_change_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_8a6206c2(modes_change_a_u28_t_u29, 4LL)))) + (((getindex_f64x4_i64_28cdea89(modes_change_a_u28_t_u29, 1LL)) * (getindex_f64x4_i64_9cb6e4c6(modes_change_b_u28_t_u29, 3LL)))))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(modes_change_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_f1365eec(modes_change_a_u28_t_u29, 2LL)))))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(modes_change_b_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_9cb6e4c6(modes_change_a_u28_t_u29, 3LL))))), ((((((((((-1.0) * (getindex_f64x4_i64_8a6206c2(modes_change_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_9cb6e4c6(modes_change_a_u28_t_u29, 3LL)))) + (((getindex_f64x4_i64_28cdea89(modes_change_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_f1365eec(modes_change_a_u28_t_u29, 2LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(modes_change_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_28cdea89(modes_change_a_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_8a6206c2(modes_change_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_9cb6e4c6(modes_change_b_u28_t_u29, 3LL))))), ((((((((getindex_f64x4_i64_28cdea89(modes_change_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_28cdea89(modes_change_a_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_9cb6e4c6(modes_change_a_u28_t_u29, 3LL)) * (getindex_f64x4_i64_9cb6e4c6(modes_change_b_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_8a6206c2(modes_change_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_8a6206c2(modes_change_b_u28_t_u29, 4LL)))))) + (((getindex_f64x4_i64_f1365eec(modes_change_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_f1365eec(modes_change_a_u28_t_u29, 2LL))))));

/* equation modes₊change₊flip(t) = if <(getindex(modes₊change₊e(t), 4), 0) then -1.0 else 1.0 */
modes_change_flip_u28_t_u29 = ((((((getindex_f64x4_i64_8a6206c2(modes_change_e_u28_t_u29, 4LL)) < (0.0))) | (false))) ? (-1.0) : (1.0));

/* equation modes₊change₊y(t) = vcat(*(modes₊change₊flip(t), getindex(modes₊change₊e(t), 1)), *(getindex(modes₊change₊e(t), 2), modes₊change₊flip(t)), *(modes₊change₊flip(t), getindex(modes₊change₊e(t), 3)), *(getindex(modes₊change₊e(t), 4), modes₊change₊flip(t))) */
modes_change_y_u28_t_u29 = vcat_f64_f64_f64_f64(((modes_change_flip_u28_t_u29) * (getindex_f64x4_i64_28cdea89(modes_change_e_u28_t_u29, 1LL))), ((getindex_f64x4_i64_f1365eec(modes_change_e_u28_t_u29, 2LL)) * (modes_change_flip_u28_t_u29)), ((modes_change_flip_u28_t_u29) * (getindex_f64x4_i64_9cb6e4c6(modes_change_e_u28_t_u29, 3LL))), ((getindex_f64x4_i64_8a6206c2(modes_change_e_u28_t_u29, 4LL)) * (modes_change_flip_u28_t_u29)));

/* equation modes₊change₊angle(t) = vcat(*(2, getindex(modes₊change₊y(t), 1)), *(2, getindex(modes₊change₊y(t), 2)), *(2, getindex(modes₊change₊y(t), 3))) */
modes_change_angle_u28_t_u29 = vcat_f64_f64_f64(((2.0) * (getindex_f64x4_i64_28cdea89(modes_change_y_u28_t_u29, 1LL))), ((2.0) * (getindex_f64x4_i64_f1365eec(modes_change_y_u28_t_u29, 2LL))), ((2.0) * (getindex_f64x4_i64_9cb6e4c6(modes_change_y_u28_t_u29, 3LL))));

/* equation modes₊change₊size(t) = sqrt(+(^(getindex(modes₊change₊angle(t), 3), 2), ^(getindex(modes₊change₊angle(t), 1), 2), ^(getindex(modes₊change₊angle(t), 2), 2))) */
modes_change_size_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(modes_change_angle_u28_t_u29, 3LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(modes_change_angle_u28_t_u29, 1LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(modes_change_angle_u28_t_u29, 2LL), 2LL))));

/* equation anon@16 = 0.0 */
anon_16 = 0.0;

/* equation navigation₊ready(t)SYNshiftn1 = if first_tick@56 then anon@16 else navigation₊ready(t)@36 */
navigation_ready_u28_t_u29_SYNshiftn1 = ((first_tick_56) ? (anon_16) : (navigation_ready_u28_t_u29_36));

/* equation navigation₊acquire(t) = *(+(1, *(-1, navigation₊ready(t)SYNshiftn1)), navigation₊tracker_ok(t)) */
navigation_acquire_u28_t_u29 = ((((1.0) + (((-1.0) * (navigation_ready_u28_t_u29_SYNshiftn1))))) * (navigation_tracker_ok_u28_t_u29));

/* equation navigation₊correct(t) = *(navigation₊ready(t)SYNshiftn1, navigation₊tracker_ok(t)) */
navigation_correct_u28_t_u29 = ((navigation_ready_u28_t_u29_SYNshiftn1) * (navigation_tracker_ok_u28_t_u29));

/* equation navigation₊ready(t) = max(navigation₊ready(t)SYNshiftn1, navigation₊tracker_ok(t)) */
double bitcast_src31;
bitcast_src31 = navigation_ready_u28_t_u29_SYNshiftn1;
uint64_t bitcast32;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast32, &bitcast_src31, sizeof(bitcast32));
navigation_ready_u28_t_u29 = ((((navigation_ready_u28_t_u29_SYNshiftn1) != (navigation_ready_u28_t_u29_SYNshiftn1))) ? (navigation_ready_u28_t_u29_SYNshiftn1) : (((((navigation_tracker_ok_u28_t_u29) != (navigation_tracker_ok_u28_t_u29))) ? (navigation_tracker_ok_u28_t_u29) : (((((navigation_ready_u28_t_u29_SYNshiftn1) < (navigation_tracker_ok_u28_t_u29))) ? (navigation_tracker_ok_u28_t_u29) : (((((navigation_tracker_ok_u28_t_u29) < (navigation_ready_u28_t_u29_SYNshiftn1))) ? (navigation_ready_u28_t_u29_SYNshiftn1) : (((((((bitcast32) & (9223372036854775808ULL))) != (0ULL))) ? (navigation_tracker_ok_u28_t_u29) : (navigation_ready_u28_t_u29_SYNshiftn1))))))))));

/* equation modes₊ready(t) = navigation₊ready(t) */
modes_ready_u28_t_u29 = navigation_ready_u28_t_u29;

/* equation anon@17 = hcat(vcat(^(getfield(when(config, clock1), :navigation₊bias_sigma0), 2), 0.0, 0.0), vcat(0.0, ^(getfield(when(config, clock1), :navigation₊bias_sigma0), 2), 0.0), vcat(0.0, 0.0, ^(getfield(when(config, clock1), :navigation₊bias_sigma0), 2))) */
anon_17 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64_88777e27(caret_f64_i64_f1365eec(config->navigation_bias_sigma0, 2LL), 0.0, 0.0), vcat_f64_f64_f64_1a8123b6(0.0, caret_f64_i64_f1365eec(config->navigation_bias_sigma0, 2LL), 0.0), vcat_f64_f64_f64_a0ed4c72(0.0, 0.0, caret_f64_i64_f1365eec(config->navigation_bias_sigma0, 2LL)));

/* equation navigation₊P22(t)SYNshiftn1 = if first_tick@57 then anon@17 else navigation₊P22(t)@37 */
navigation_P22_u28_t_u29_SYNshiftn1 = ((first_tick_57) ? (anon_17) : (navigation_P22_u28_t_u29_37));

/* equation navigation₊M22(t) = hcat(vcat(+(getindex(navigation₊P22(t)SYNshiftn1, 1, 1), *(getfield(when(config, clock1), :navigation₊dt), ^(getfield(when(config, clock1), :navigation₊bias_walk), 2))), getindex(navigation₊P22(t)SYNshiftn1, 2, 1), getindex(navigation₊P22(t)SYNshiftn1, 3, 1)), vcat(getindex(navigation₊P22(t)SYNshiftn1, 1, 2), +(getindex(navigation₊P22(t)SYNshiftn1, 2, 2), *(getfield(when(config, clock1), :navigation₊dt), ^(getfield(when(config, clock1), :navigation₊bias_walk), 2))), getindex(navigation₊P22(t)SYNshiftn1, 3, 2)), vcat(getindex(navigation₊P22(t)SYNshiftn1, 1, 3), getindex(navigation₊P22(t)SYNshiftn1, 2, 3), +(getindex(navigation₊P22(t)SYNshiftn1, 3, 3), *(getfield(when(config, clock1), :navigation₊dt), ^(getfield(when(config, clock1), :navigation₊bias_walk), 2))))) */
navigation_M22_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((getindex_f64x3x3_i64_i64_dda597d5(navigation_P22_u28_t_u29_SYNshiftn1, 1LL, 1LL)) + (((config->navigation_dt) * (caret_f64_i64_f1365eec(config->navigation_bias_walk, 2LL))))), getindex_f64x3x3_i64_i64_875aa70b(navigation_P22_u28_t_u29_SYNshiftn1, 2LL, 1LL), getindex_f64x3x3_i64_i64_98a4d5b4(navigation_P22_u28_t_u29_SYNshiftn1, 3LL, 1LL)), vcat_f64_f64_f64(getindex_f64x3x3_i64_i64_8b980dfe(navigation_P22_u28_t_u29_SYNshiftn1, 1LL, 2LL), ((getindex_f64x3x3_i64_i64_5f4aee62(navigation_P22_u28_t_u29_SYNshiftn1, 2LL, 2LL)) + (((config->navigation_dt) * (caret_f64_i64_f1365eec(config->navigation_bias_walk, 2LL))))), getindex_f64x3x3_i64_i64_39367f9d(navigation_P22_u28_t_u29_SYNshiftn1, 3LL, 2LL)), vcat_f64_f64_f64(getindex_f64x3x3_i64_i64_c7bee879(navigation_P22_u28_t_u29_SYNshiftn1, 1LL, 3LL), getindex_f64x3x3_i64_i64_cac2fa12(navigation_P22_u28_t_u29_SYNshiftn1, 2LL, 3LL), ((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_P22_u28_t_u29_SYNshiftn1, 3LL, 3LL)) + (((config->navigation_dt) * (caret_f64_i64_f1365eec(config->navigation_bias_walk, 2LL)))))));

/* equation anon@18 = hcat(vcat(0.0, 0.0, 0.0), vcat(0.0, 0.0, 0.0), vcat(0.0, 0.0, 0.0)) */
anon_18 = hcat_f64x3_f64x3_f64x3((SynchArray_f64x3){ 0 }, (SynchArray_f64x3){ 0 }, (SynchArray_f64x3){ 0 });

/* equation navigation₊P12(t)SYNshiftn1 = if first_tick@58 then anon@18 else navigation₊P12(t)@38 */
navigation_P12_u28_t_u29_SYNshiftn1 = ((first_tick_58) ? (anon_18) : (navigation_P12_u28_t_u29_38));

/* equation navigation₊M12(t) = hcat(vcat(+(*(getindex(navigation₊F(t), 1, 3), getindex(navigation₊P12(t)SYNshiftn1, 3, 1)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P22(t)SYNshiftn1, 1, 1)), *(getindex(navigation₊P12(t)SYNshiftn1, 1, 1), getindex(navigation₊F(t), 1, 1)), *(getindex(navigation₊F(t), 1, 2), getindex(navigation₊P12(t)SYNshiftn1, 2, 1))), +(*(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P22(t)SYNshiftn1, 2, 1)), *(getindex(navigation₊F(t), 2, 2), getindex(navigation₊P12(t)SYNshiftn1, 2, 1)), *(getindex(navigation₊F(t), 2, 3), getindex(navigation₊P12(t)SYNshiftn1, 3, 1)), *(getindex(navigation₊F(t), 2, 1), getindex(navigation₊P12(t)SYNshiftn1, 1, 1))), +(*(getindex(navigation₊F(t), 3, 2), getindex(navigation₊P12(t)SYNshiftn1, 2, 1)), *(getindex(navigation₊P12(t)SYNshiftn1, 1, 1), getindex(navigation₊F(t), 3, 1)), *(getindex(navigation₊F(t), 3, 3), getindex(navigation₊P12(t)SYNshiftn1, 3, 1)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P22(t)SYNshiftn1, 3, 1)))), vcat(+(*(-1, getindex(navigation₊P22(t)SYNshiftn1, 1, 2), getfield(when(config, clock1), :navigation₊dt)), *(getindex(navigation₊P12(t)SYNshiftn1, 1, 2), getindex(navigation₊F(t), 1, 1)), *(getindex(navigation₊F(t), 1, 3), getindex(navigation₊P12(t)SYNshiftn1, 3, 2)), *(getindex(navigation₊P12(t)SYNshiftn1, 2, 2), getindex(navigation₊F(t), 1, 2))), +(*(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P22(t)SYNshiftn1, 2, 2)), *(getindex(navigation₊P12(t)SYNshiftn1, 2, 2), getindex(navigation₊F(t), 2, 2)), *(getindex(navigation₊F(t), 2, 3), getindex(navigation₊P12(t)SYNshiftn1, 3, 2)), *(getindex(navigation₊P12(t)SYNshiftn1, 1, 2), getindex(navigation₊F(t), 2, 1))), +(*(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P22(t)SYNshiftn1, 3, 2)), *(getindex(navigation₊P12(t)SYNshiftn1, 2, 2), getindex(navigation₊F(t), 3, 2)), *(getindex(navigation₊P12(t)SYNshiftn1, 1, 2), getindex(navigation₊F(t), 3, 1)), *(getindex(navigation₊F(t), 3, 3), getindex(navigation₊P12(t)SYNshiftn1, 3, 2)))), vcat(+(*(getindex(navigation₊P12(t)SYNshiftn1, 3, 3), getindex(navigation₊F(t), 1, 3)), *(getindex(navigation₊P12(t)SYNshiftn1, 2, 3), getindex(navigation₊F(t), 1, 2)), *(getindex(navigation₊P12(t)SYNshiftn1, 1, 3), getindex(navigation₊F(t), 1, 1)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P22(t)SYNshiftn1, 1, 3))), +(*(getindex(navigation₊P12(t)SYNshiftn1, 2, 3), getindex(navigation₊F(t), 2, 2)), *(getindex(navigation₊F(t), 2, 1), getindex(navigation₊P12(t)SYNshiftn1, 1, 3)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P22(t)SYNshiftn1, 2, 3)), *(getindex(navigation₊P12(t)SYNshiftn1, 3, 3), getindex(navigation₊F(t), 2, 3))), +(*(getindex(navigation₊P12(t)SYNshiftn1, 2, 3), getindex(navigation₊F(t), 3, 2)), *(getindex(navigation₊P12(t)SYNshiftn1, 3, 3), getindex(navigation₊F(t), 3, 3)), *(getindex(navigation₊P12(t)SYNshiftn1, 1, 3), getindex(navigation₊F(t), 3, 1)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P22(t)SYNshiftn1, 3, 3))))) */
navigation_M12_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_c7bee879(navigation_F_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 1LL)))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_P22_u28_t_u29_SYNshiftn1, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_F_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_F_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 1LL))))), ((((((((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_P22_u28_t_u29_SYNshiftn1, 2LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_F_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_F_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_F_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 1LL))))), ((((((((getindex_f64x3x3_i64_i64_39367f9d(navigation_F_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_F_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_F_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 1LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_P22_u28_t_u29_SYNshiftn1, 3LL, 1LL)))))), vcat_f64_f64_f64(((((((((((-1.0) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_P22_u28_t_u29_SYNshiftn1, 1LL, 2LL)))) * (config->navigation_dt))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_F_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_F_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_F_u28_t_u29, 1LL, 2LL))))), ((((((((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_P22_u28_t_u29_SYNshiftn1, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_F_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_F_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_F_u28_t_u29, 2LL, 1LL))))), ((((((((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_P22_u28_t_u29_SYNshiftn1, 3LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_F_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_F_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_F_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 2LL)))))), vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_F_u28_t_u29, 1LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_F_u28_t_u29, 1LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_F_u28_t_u29, 1LL, 1LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_P22_u28_t_u29_SYNshiftn1, 1LL, 3LL))))), ((((((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_F_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_F_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 3LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_P22_u28_t_u29_SYNshiftn1, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_F_u28_t_u29, 2LL, 3LL))))), ((((((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_F_u28_t_u29, 3LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_F_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_F_u28_t_u29, 3LL, 1LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_P22_u28_t_u29_SYNshiftn1, 3LL, 3LL)))))));

/* equation navigation₊A(t) = hcat(vcat(+(*(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P12(t)SYNshiftn1, 1, 1)), *(getindex(navigation₊F(t), 1, 1), getindex(navigation₊P11(t)SYNshiftn1, 1, 1)), *(getindex(navigation₊F(t), 1, 2), getindex(navigation₊P11(t)SYNshiftn1, 2, 1)), *(getindex(navigation₊P11(t)SYNshiftn1, 3, 1), getindex(navigation₊F(t), 1, 3))), +(*(-1, getindex(navigation₊P12(t)SYNshiftn1, 1, 2), getfield(when(config, clock1), :navigation₊dt)), *(getindex(navigation₊P11(t)SYNshiftn1, 3, 1), getindex(navigation₊F(t), 2, 3)), *(getindex(navigation₊F(t), 2, 1), getindex(navigation₊P11(t)SYNshiftn1, 1, 1)), *(getindex(navigation₊F(t), 2, 2), getindex(navigation₊P11(t)SYNshiftn1, 2, 1))), +(*(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P12(t)SYNshiftn1, 1, 3)), *(getindex(navigation₊P11(t)SYNshiftn1, 3, 1), getindex(navigation₊F(t), 3, 3)), *(getindex(navigation₊F(t), 3, 2), getindex(navigation₊P11(t)SYNshiftn1, 2, 1)), *(getindex(navigation₊P11(t)SYNshiftn1, 1, 1), getindex(navigation₊F(t), 3, 1)))), vcat(+(*(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P12(t)SYNshiftn1, 2, 1)), *(getindex(navigation₊F(t), 1, 1), getindex(navigation₊P11(t)SYNshiftn1, 1, 2)), *(getindex(navigation₊P11(t)SYNshiftn1, 2, 2), getindex(navigation₊F(t), 1, 2)), *(getindex(navigation₊F(t), 1, 3), getindex(navigation₊P11(t)SYNshiftn1, 3, 2))), +(*(getindex(navigation₊F(t), 2, 1), getindex(navigation₊P11(t)SYNshiftn1, 1, 2)), *(-1, getindex(navigation₊P12(t)SYNshiftn1, 2, 2), getfield(when(config, clock1), :navigation₊dt)), *(getindex(navigation₊F(t), 2, 3), getindex(navigation₊P11(t)SYNshiftn1, 3, 2)), *(getindex(navigation₊P11(t)SYNshiftn1, 2, 2), getindex(navigation₊F(t), 2, 2))), +(*(getindex(navigation₊F(t), 3, 3), getindex(navigation₊P11(t)SYNshiftn1, 3, 2)), *(getindex(navigation₊F(t), 3, 1), getindex(navigation₊P11(t)SYNshiftn1, 1, 2)), *(-1, getindex(navigation₊P12(t)SYNshiftn1, 2, 3), getfield(when(config, clock1), :navigation₊dt)), *(getindex(navigation₊P11(t)SYNshiftn1, 2, 2), getindex(navigation₊F(t), 3, 2)))), vcat(+(*(getindex(navigation₊P11(t)SYNshiftn1, 2, 3), getindex(navigation₊F(t), 1, 2)), *(getindex(navigation₊P11(t)SYNshiftn1, 3, 3), getindex(navigation₊F(t), 1, 3)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P12(t)SYNshiftn1, 3, 1)), *(getindex(navigation₊P11(t)SYNshiftn1, 1, 3), getindex(navigation₊F(t), 1, 1))), +(*(getindex(navigation₊F(t), 2, 2), getindex(navigation₊P11(t)SYNshiftn1, 2, 3)), *(getindex(navigation₊F(t), 2, 1), getindex(navigation₊P11(t)SYNshiftn1, 1, 3)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P12(t)SYNshiftn1, 3, 2)), *(getindex(navigation₊P11(t)SYNshiftn1, 3, 3), getindex(navigation₊F(t), 2, 3))), +(*(getindex(navigation₊P11(t)SYNshiftn1, 3, 3), getindex(navigation₊F(t), 3, 3)), *(getindex(navigation₊F(t), 3, 2), getindex(navigation₊P11(t)SYNshiftn1, 2, 3)), *(getindex(navigation₊P11(t)SYNshiftn1, 1, 3), getindex(navigation₊F(t), 3, 1)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊P12(t)SYNshiftn1, 3, 3))))) */
navigation_A_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((((((((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_F_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_P11_u28_t_u29_SYNshiftn1, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_F_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_P11_u28_t_u29_SYNshiftn1, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_P11_u28_t_u29_SYNshiftn1, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_F_u28_t_u29, 1LL, 3LL))))), ((((((((((-1.0) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 2LL)))) * (config->navigation_dt))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_P11_u28_t_u29_SYNshiftn1, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_F_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_F_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_P11_u28_t_u29_SYNshiftn1, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_F_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_P11_u28_t_u29_SYNshiftn1, 2LL, 1LL))))), ((((((((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_P12_u28_t_u29_SYNshiftn1, 1LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_P11_u28_t_u29_SYNshiftn1, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_F_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_F_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_P11_u28_t_u29_SYNshiftn1, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_P11_u28_t_u29_SYNshiftn1, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_F_u28_t_u29, 3LL, 1LL)))))), vcat_f64_f64_f64(((((((((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_F_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_P11_u28_t_u29_SYNshiftn1, 1LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_P11_u28_t_u29_SYNshiftn1, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_F_u28_t_u29, 1LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_F_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_P11_u28_t_u29_SYNshiftn1, 3LL, 2LL))))), ((((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_F_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_P11_u28_t_u29_SYNshiftn1, 1LL, 2LL)))) + (((((-1.0) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 2LL)))) * (config->navigation_dt))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_F_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_P11_u28_t_u29_SYNshiftn1, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_P11_u28_t_u29_SYNshiftn1, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_F_u28_t_u29, 2LL, 2LL))))), ((((((((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_F_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_P11_u28_t_u29_SYNshiftn1, 3LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_F_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_P11_u28_t_u29_SYNshiftn1, 1LL, 2LL)))))) + (((((-1.0) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_P12_u28_t_u29_SYNshiftn1, 2LL, 3LL)))) * (config->navigation_dt))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_P11_u28_t_u29_SYNshiftn1, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_F_u28_t_u29, 3LL, 2LL)))))), vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_P11_u28_t_u29_SYNshiftn1, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_F_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_P11_u28_t_u29_SYNshiftn1, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_F_u28_t_u29, 1LL, 3LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_P11_u28_t_u29_SYNshiftn1, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_F_u28_t_u29, 1LL, 1LL))))), ((((((((getindex_f64x3x3_i64_i64_5f4aee62(navigation_F_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_P11_u28_t_u29_SYNshiftn1, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_F_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_P11_u28_t_u29_SYNshiftn1, 1LL, 3LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_P11_u28_t_u29_SYNshiftn1, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_F_u28_t_u29, 2LL, 3LL))))), ((((((((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_P11_u28_t_u29_SYNshiftn1, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_F_u28_t_u29, 3LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_F_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_P11_u28_t_u29_SYNshiftn1, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_P11_u28_t_u29_SYNshiftn1, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_F_u28_t_u29, 3LL, 1LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_P12_u28_t_u29_SYNshiftn1, 3LL, 3LL)))))));

/* equation navigation₊M11(t) = hcat(vcat(+(*(getindex(navigation₊F(t), 1, 3), getindex(navigation₊A(t), 1, 3)), *(getindex(navigation₊F(t), 1, 1), getindex(navigation₊A(t), 1, 1)), *(getindex(navigation₊A(t), 1, 2), getindex(navigation₊F(t), 1, 2)), *(^(getfield(when(config, clock1), :navigation₊dt), 2), ^(getfield(when(config, clock1), :navigation₊gyro_sigma), 2)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊M12(t), 1, 1))), +(*(getindex(navigation₊A(t), 2, 2), getindex(navigation₊F(t), 1, 2)), *(-1, getindex(navigation₊M12(t), 2, 1), getfield(when(config, clock1), :navigation₊dt)), *(getindex(navigation₊F(t), 1, 3), getindex(navigation₊A(t), 2, 3)), *(getindex(navigation₊A(t), 2, 1), getindex(navigation₊F(t), 1, 1))), +(*(getindex(navigation₊F(t), 1, 1), getindex(navigation₊A(t), 3, 1)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊M12(t), 3, 1)), *(getindex(navigation₊A(t), 3, 3), getindex(navigation₊F(t), 1, 3)), *(getindex(navigation₊A(t), 3, 2), getindex(navigation₊F(t), 1, 2)))), vcat(+(*(getindex(navigation₊A(t), 1, 2), getindex(navigation₊F(t), 2, 2)), *(getindex(navigation₊F(t), 2, 3), getindex(navigation₊A(t), 1, 3)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊M12(t), 1, 2)), *(getindex(navigation₊F(t), 2, 1), getindex(navigation₊A(t), 1, 1))), +(*(getindex(navigation₊F(t), 2, 3), getindex(navigation₊A(t), 2, 3)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊A(t), 2, 1), getindex(navigation₊F(t), 2, 1)), *(^(getfield(when(config, clock1), :navigation₊dt), 2), ^(getfield(when(config, clock1), :navigation₊gyro_sigma), 2)), *(getindex(navigation₊A(t), 2, 2), getindex(navigation₊F(t), 2, 2))), +(*(getindex(navigation₊A(t), 3, 3), getindex(navigation₊F(t), 2, 3)), *(getindex(navigation₊F(t), 2, 1), getindex(navigation₊A(t), 3, 1)), *(getindex(navigation₊A(t), 3, 2), getindex(navigation₊F(t), 2, 2)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊M12(t), 3, 2)))), vcat(+(*(getindex(navigation₊F(t), 3, 2), getindex(navigation₊A(t), 1, 2)), *(getindex(navigation₊F(t), 3, 3), getindex(navigation₊A(t), 1, 3)), *(getindex(navigation₊F(t), 3, 1), getindex(navigation₊A(t), 1, 1)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊M12(t), 1, 3))), +(*(getindex(navigation₊A(t), 2, 2), getindex(navigation₊F(t), 3, 2)), *(getindex(navigation₊A(t), 2, 1), getindex(navigation₊F(t), 3, 1)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊M12(t), 2, 3)), *(getindex(navigation₊A(t), 2, 3), getindex(navigation₊F(t), 3, 3))), +(*(getindex(navigation₊A(t), 3, 3), getindex(navigation₊F(t), 3, 3)), *(-1, getfield(when(config, clock1), :navigation₊dt), getindex(navigation₊M12(t), 3, 3)), *(getindex(navigation₊A(t), 3, 2), getindex(navigation₊F(t), 3, 2)), *(^(getfield(when(config, clock1), :navigation₊dt), 2), ^(getfield(when(config, clock1), :navigation₊gyro_sigma), 2)), *(getindex(navigation₊A(t), 3, 1), getindex(navigation₊F(t), 3, 1))))) */
navigation_M11_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((((((((((getindex_f64x3x3_i64_i64_c7bee879(navigation_F_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_A_u28_t_u29, 1LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_F_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_A_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_A_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_F_u28_t_u29, 1LL, 2LL)))))) + (((caret_f64_i64_f1365eec(config->navigation_dt, 2LL)) * (caret_f64_i64_f1365eec(config->navigation_gyro_sigma, 2LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL))))), ((((((((getindex_f64x3x3_i64_i64_5f4aee62(navigation_A_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_F_u28_t_u29, 1LL, 2LL)))) + (((((-1.0) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)))) * (config->navigation_dt))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_F_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_A_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_A_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_F_u28_t_u29, 1LL, 1LL))))), ((((((((getindex_f64x3x3_i64_i64_dda597d5(navigation_F_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_A_u28_t_u29, 3LL, 1LL)))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_A_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_F_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_A_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_F_u28_t_u29, 1LL, 2LL)))))), vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_A_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_F_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_F_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_A_u28_t_u29, 1LL, 3LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_F_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_A_u28_t_u29, 1LL, 1LL))))), ((((((((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_F_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_A_u28_t_u29, 2LL, 3LL)))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_A_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_F_u28_t_u29, 2LL, 1LL)))))) + (((caret_f64_i64_f1365eec(config->navigation_dt, 2LL)) * (caret_f64_i64_f1365eec(config->navigation_gyro_sigma, 2LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_A_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_F_u28_t_u29, 2LL, 2LL))))), ((((((((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_A_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_F_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_F_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_A_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_A_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_F_u28_t_u29, 2LL, 2LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)))))), vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_39367f9d(navigation_F_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_A_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_F_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_A_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_F_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_A_u28_t_u29, 1LL, 1LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL))))), ((((((((getindex_f64x3x3_i64_i64_5f4aee62(navigation_A_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_F_u28_t_u29, 3LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_A_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_F_u28_t_u29, 3LL, 1LL)))))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_A_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_F_u28_t_u29, 3LL, 3LL))))), ((((((((((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_A_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_F_u28_t_u29, 3LL, 3LL)))) + (((((-1.0) * (config->navigation_dt))) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_A_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_F_u28_t_u29, 3LL, 2LL)))))) + (((caret_f64_i64_f1365eec(config->navigation_dt, 2LL)) * (caret_f64_i64_f1365eec(config->navigation_gyro_sigma, 2LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_A_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_F_u28_t_u29, 3LL, 1LL)))))));

/* equation navigation₊S(t) = hcat(vcat(+(getindex(navigation₊M11(t), 1, 1), ^(getfield(when(config, clock1), :navigation₊tracker_sigma), 2)), getindex(navigation₊M11(t), 2, 1), getindex(navigation₊M11(t), 3, 1)), vcat(getindex(navigation₊M11(t), 1, 2), +(getindex(navigation₊M11(t), 2, 2), ^(getfield(when(config, clock1), :navigation₊tracker_sigma), 2)), getindex(navigation₊M11(t), 3, 2)), vcat(getindex(navigation₊M11(t), 1, 3), getindex(navigation₊M11(t), 2, 3), +(getindex(navigation₊M11(t), 3, 3), ^(getfield(when(config, clock1), :navigation₊tracker_sigma), 2)))) */
navigation_S_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)) + (caret_f64_i64_f1365eec(config->navigation_tracker_sigma, 2LL))), getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL), getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)), vcat_f64_f64_f64(getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL), ((getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)) + (caret_f64_i64_f1365eec(config->navigation_tracker_sigma, 2LL))), getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)), vcat_f64_f64_f64(getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL), getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL), ((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)) + (caret_f64_i64_f1365eec(config->navigation_tracker_sigma, 2LL)))));

/* equation navigation₊C(t) = hcat(vcat(+(*(getindex(navigation₊S(t), 3, 3), getindex(navigation₊S(t), 2, 2)), *(-1, getindex(navigation₊S(t), 3, 2), getindex(navigation₊S(t), 2, 3))), +(*(-1, getindex(navigation₊S(t), 3, 3), getindex(navigation₊S(t), 2, 1)), *(getindex(navigation₊S(t), 2, 3), getindex(navigation₊S(t), 3, 1))), +(*(getindex(navigation₊S(t), 3, 2), getindex(navigation₊S(t), 2, 1)), *(-1, getindex(navigation₊S(t), 3, 1), getindex(navigation₊S(t), 2, 2)))), vcat(+(*(-1, getindex(navigation₊S(t), 3, 3), getindex(navigation₊S(t), 1, 2)), *(getindex(navigation₊S(t), 3, 2), getindex(navigation₊S(t), 1, 3))), +(*(-1, getindex(navigation₊S(t), 3, 1), getindex(navigation₊S(t), 1, 3)), *(getindex(navigation₊S(t), 3, 3), getindex(navigation₊S(t), 1, 1))), +(*(-1, getindex(navigation₊S(t), 3, 2), getindex(navigation₊S(t), 1, 1)), *(getindex(navigation₊S(t), 3, 1), getindex(navigation₊S(t), 1, 2)))), vcat(+(*(getindex(navigation₊S(t), 2, 3), getindex(navigation₊S(t), 1, 2)), *(-1, getindex(navigation₊S(t), 1, 3), getindex(navigation₊S(t), 2, 2))), +(*(-1, getindex(navigation₊S(t), 2, 3), getindex(navigation₊S(t), 1, 1)), *(getindex(navigation₊S(t), 1, 3), getindex(navigation₊S(t), 2, 1))), +(*(-1, getindex(navigation₊S(t), 1, 2), getindex(navigation₊S(t), 2, 1)), *(getindex(navigation₊S(t), 1, 1), getindex(navigation₊S(t), 2, 2))))) */
navigation_C_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_S_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_S_u28_t_u29, 2LL, 2LL)))) + (((((-1.0) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_S_u28_t_u29, 3LL, 2LL)))) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_S_u28_t_u29, 2LL, 3LL))))), ((((((-1.0) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_S_u28_t_u29, 3LL, 3LL)))) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_S_u28_t_u29, 2LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_S_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_S_u28_t_u29, 3LL, 1LL))))), ((((getindex_f64x3x3_i64_i64_39367f9d(navigation_S_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_S_u28_t_u29, 2LL, 1LL)))) + (((((-1.0) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_S_u28_t_u29, 3LL, 1LL)))) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_S_u28_t_u29, 2LL, 2LL)))))), vcat_f64_f64_f64(((((((-1.0) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_S_u28_t_u29, 3LL, 3LL)))) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_S_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_S_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_S_u28_t_u29, 1LL, 3LL))))), ((((((-1.0) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_S_u28_t_u29, 3LL, 1LL)))) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_S_u28_t_u29, 1LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_S_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_S_u28_t_u29, 1LL, 1LL))))), ((((((-1.0) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_S_u28_t_u29, 3LL, 2LL)))) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_S_u28_t_u29, 1LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_S_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_S_u28_t_u29, 1LL, 2LL)))))), vcat_f64_f64_f64(((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_S_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_S_u28_t_u29, 1LL, 2LL)))) + (((((-1.0) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_S_u28_t_u29, 1LL, 3LL)))) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_S_u28_t_u29, 2LL, 2LL))))), ((((((-1.0) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_S_u28_t_u29, 2LL, 3LL)))) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_S_u28_t_u29, 1LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_S_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_S_u28_t_u29, 2LL, 1LL))))), ((((((-1.0) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_S_u28_t_u29, 1LL, 2LL)))) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_S_u28_t_u29, 2LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_S_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_S_u28_t_u29, 2LL, 2LL)))))));

/* equation navigation₊det(t) = +(*(getindex(navigation₊C(t), 2, 1), getindex(navigation₊S(t), 1, 2)), *(getindex(navigation₊C(t), 3, 1), getindex(navigation₊S(t), 1, 3)), *(getindex(navigation₊S(t), 1, 1), getindex(navigation₊C(t), 1, 1))) */
navigation_det_u28_t_u29 = ((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_C_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_S_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_C_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_S_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_S_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_C_u28_t_u29, 1LL, 1LL)))));

/* equation navigation₊K1(t) = hcat(vcat(/(+(*(getindex(navigation₊M11(t), 1, 1), getindex(navigation₊C(t), 1, 1)), *(getindex(navigation₊C(t), 2, 1), getindex(navigation₊M11(t), 1, 2)), *(getindex(navigation₊C(t), 3, 1), getindex(navigation₊M11(t), 1, 3))), navigation₊det(t)), /(+(*(getindex(navigation₊C(t), 2, 1), getindex(navigation₊M11(t), 2, 2)), *(getindex(navigation₊M11(t), 2, 1), getindex(navigation₊C(t), 1, 1)), *(getindex(navigation₊C(t), 3, 1), getindex(navigation₊M11(t), 2, 3))), navigation₊det(t)), /(+(*(getindex(navigation₊M11(t), 3, 3), getindex(navigation₊C(t), 3, 1)), *(getindex(navigation₊M11(t), 3, 1), getindex(navigation₊C(t), 1, 1)), *(getindex(navigation₊M11(t), 3, 2), getindex(navigation₊C(t), 2, 1))), navigation₊det(t))), vcat(/(+(*(getindex(navigation₊M11(t), 1, 1), getindex(navigation₊C(t), 1, 2)), *(getindex(navigation₊M11(t), 1, 3), getindex(navigation₊C(t), 3, 2)), *(getindex(navigation₊M11(t), 1, 2), getindex(navigation₊C(t), 2, 2))), navigation₊det(t)), /(+(*(getindex(navigation₊M11(t), 2, 1), getindex(navigation₊C(t), 1, 2)), *(getindex(navigation₊M11(t), 2, 2), getindex(navigation₊C(t), 2, 2)), *(getindex(navigation₊C(t), 3, 2), getindex(navigation₊M11(t), 2, 3))), navigation₊det(t)), /(+(*(getindex(navigation₊M11(t), 3, 1), getindex(navigation₊C(t), 1, 2)), *(getindex(navigation₊M11(t), 3, 2), getindex(navigation₊C(t), 2, 2)), *(getindex(navigation₊M11(t), 3, 3), getindex(navigation₊C(t), 3, 2))), navigation₊det(t))), vcat(/(+(*(getindex(navigation₊C(t), 2, 3), getindex(navigation₊M11(t), 1, 2)), *(getindex(navigation₊M11(t), 1, 3), getindex(navigation₊C(t), 3, 3)), *(getindex(navigation₊C(t), 1, 3), getindex(navigation₊M11(t), 1, 1))), navigation₊det(t)), /(+(*(getindex(navigation₊M11(t), 2, 3), getindex(navigation₊C(t), 3, 3)), *(getindex(navigation₊C(t), 1, 3), getindex(navigation₊M11(t), 2, 1)), *(getindex(navigation₊C(t), 2, 3), getindex(navigation₊M11(t), 2, 2))), navigation₊det(t)), /(+(*(getindex(navigation₊M11(t), 3, 2), getindex(navigation₊C(t), 2, 3)), *(getindex(navigation₊C(t), 1, 3), getindex(navigation₊M11(t), 3, 1)), *(getindex(navigation₊M11(t), 3, 3), getindex(navigation₊C(t), 3, 3))), navigation₊det(t)))) */
navigation_K1_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_C_u28_t_u29, 1LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_C_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_C_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_C_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_C_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_C_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_C_u28_t_u29, 3LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_C_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_C_u28_t_u29, 2LL, 1LL)))))) / (navigation_det_u28_t_u29))), vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_C_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_C_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_C_u28_t_u29, 2LL, 2LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_C_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_C_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_C_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_C_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_C_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_C_u28_t_u29, 3LL, 2LL)))))) / (navigation_det_u28_t_u29))), vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_C_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_C_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_C_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_C_u28_t_u29, 3LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_C_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_C_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_C_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_C_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_C_u28_t_u29, 3LL, 3LL)))))) / (navigation_det_u28_t_u29))));

/* equation navigation₊P11(t) = hcat(vcat(if <(0.5, navigation₊acquire(t)) then ^(getfield(when(config, clock1), :navigation₊tracker_sigma), 2) else +(getindex(navigation₊M11(t), 1, 1), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(2, getindex(navigation₊K1(t), 1, 2), getindex(navigation₊M11(t), 2, 1)), *(2, getindex(navigation₊M11(t), 1, 1), getindex(navigation₊K1(t), 1, 1)), *(2, getindex(navigation₊K1(t), 1, 3), getindex(navigation₊M11(t), 3, 1))), 2) else 0.0)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(/(+(getindex(navigation₊M11(t), 2, 1), getindex(navigation₊M11(t), 1, 2)), 2), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K1(t), 1, 2), getindex(navigation₊M11(t), 2, 2)), *(getindex(navigation₊M11(t), 3, 2), getindex(navigation₊K1(t), 1, 3)), *(getindex(navigation₊K1(t), 2, 3), getindex(navigation₊M11(t), 3, 1)), *(getindex(navigation₊K1(t), 2, 2), getindex(navigation₊M11(t), 2, 1)), *(getindex(navigation₊M11(t), 1, 1), getindex(navigation₊K1(t), 2, 1)), *(getindex(navigation₊K1(t), 1, 1), getindex(navigation₊M11(t), 1, 2))), 2) else 0.0)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(*(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K1(t), 1, 2), getindex(navigation₊M11(t), 2, 3)), *(getindex(navigation₊M11(t), 2, 1), getindex(navigation₊K1(t), 3, 2)), *(getindex(navigation₊M11(t), 1, 1), getindex(navigation₊K1(t), 3, 1)), *(getindex(navigation₊K1(t), 3, 3), getindex(navigation₊M11(t), 3, 1)), *(getindex(navigation₊M11(t), 1, 3), getindex(navigation₊K1(t), 1, 1)), *(getindex(navigation₊M11(t), 3, 3), getindex(navigation₊K1(t), 1, 3))), 2) else 0.0), /(+(getindex(navigation₊M11(t), 1, 3), getindex(navigation₊M11(t), 3, 1)), 2))), vcat(if <(0.5, navigation₊acquire(t)) then 0.0 else +(/(+(getindex(navigation₊M11(t), 2, 1), getindex(navigation₊M11(t), 1, 2)), 2), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K1(t), 1, 2), getindex(navigation₊M11(t), 2, 2)), *(getindex(navigation₊M11(t), 3, 2), getindex(navigation₊K1(t), 1, 3)), *(getindex(navigation₊K1(t), 2, 3), getindex(navigation₊M11(t), 3, 1)), *(getindex(navigation₊K1(t), 2, 2), getindex(navigation₊M11(t), 2, 1)), *(getindex(navigation₊M11(t), 1, 1), getindex(navigation₊K1(t), 2, 1)), *(getindex(navigation₊K1(t), 1, 1), getindex(navigation₊M11(t), 1, 2))), 2) else 0.0)), if <(0.5, navigation₊acquire(t)) then ^(getfield(when(config, clock1), :navigation₊tracker_sigma), 2) else +(*(-1, if <(0.5, navigation₊correct(t)) then /(+(*(2, getindex(navigation₊K1(t), 2, 1), getindex(navigation₊M11(t), 1, 2)), *(2, getindex(navigation₊K1(t), 2, 2), getindex(navigation₊M11(t), 2, 2)), *(2, getindex(navigation₊M11(t), 3, 2), getindex(navigation₊K1(t), 2, 3))), 2) else 0.0), getindex(navigation₊M11(t), 2, 2)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(*(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K1(t), 3, 2), getindex(navigation₊M11(t), 2, 2)), *(getindex(navigation₊M11(t), 3, 3), getindex(navigation₊K1(t), 2, 3)), *(getindex(navigation₊K1(t), 2, 2), getindex(navigation₊M11(t), 2, 3)), *(getindex(navigation₊M11(t), 1, 3), getindex(navigation₊K1(t), 2, 1)), *(getindex(navigation₊M11(t), 3, 2), getindex(navigation₊K1(t), 3, 3)), *(getindex(navigation₊K1(t), 3, 1), getindex(navigation₊M11(t), 1, 2))), 2) else 0.0), /(+(getindex(navigation₊M11(t), 3, 2), getindex(navigation₊M11(t), 2, 3)), 2))), vcat(if <(0.5, navigation₊acquire(t)) then 0.0 else +(*(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K1(t), 1, 2), getindex(navigation₊M11(t), 2, 3)), *(getindex(navigation₊M11(t), 2, 1), getindex(navigation₊K1(t), 3, 2)), *(getindex(navigation₊M11(t), 1, 1), getindex(navigation₊K1(t), 3, 1)), *(getindex(navigation₊K1(t), 3, 3), getindex(navigation₊M11(t), 3, 1)), *(getindex(navigation₊M11(t), 1, 3), getindex(navigation₊K1(t), 1, 1)), *(getindex(navigation₊M11(t), 3, 3), getindex(navigation₊K1(t), 1, 3))), 2) else 0.0), /(+(getindex(navigation₊M11(t), 1, 3), getindex(navigation₊M11(t), 3, 1)), 2)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(*(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K1(t), 3, 2), getindex(navigation₊M11(t), 2, 2)), *(getindex(navigation₊M11(t), 3, 3), getindex(navigation₊K1(t), 2, 3)), *(getindex(navigation₊K1(t), 2, 2), getindex(navigation₊M11(t), 2, 3)), *(getindex(navigation₊M11(t), 1, 3), getindex(navigation₊K1(t), 2, 1)), *(getindex(navigation₊M11(t), 3, 2), getindex(navigation₊K1(t), 3, 3)), *(getindex(navigation₊K1(t), 3, 1), getindex(navigation₊M11(t), 1, 2))), 2) else 0.0), /(+(getindex(navigation₊M11(t), 3, 2), getindex(navigation₊M11(t), 2, 3)), 2)), if <(0.5, navigation₊acquire(t)) then ^(getfield(when(config, clock1), :navigation₊tracker_sigma), 2) else +(getindex(navigation₊M11(t), 3, 3), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(2, getindex(navigation₊M11(t), 1, 3), getindex(navigation₊K1(t), 3, 1)), *(2, getindex(navigation₊M11(t), 3, 3), getindex(navigation₊K1(t), 3, 3)), *(2, getindex(navigation₊K1(t), 3, 2), getindex(navigation₊M11(t), 2, 3))), 2) else 0.0)))) */
double t33;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t33 = caret_f64_i64_f1365eec(config->navigation_tracker_sigma, 2LL);
} else {
double t34;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t34 = ((((((((((2.0) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_K1_u28_t_u29, 1LL, 2LL)))) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)))) + (((((2.0) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)))) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_K1_u28_t_u29, 1LL, 1LL)))))) + (((((2.0) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_K1_u28_t_u29, 1LL, 3LL)))) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)))))) / (2.0));
} else {
t34 = 0.0;
}
t33 = ((getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)) + (((-1.0) * (t34))));
}
double t35;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t35 = 0.0;
} else {
double t36;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t36 = ((((((((((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K1_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_K1_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K1_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K1_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K1_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_K1_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)))))) / (2.0));
} else {
t36 = 0.0;
}
t35 = ((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)) + (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)))) / (2.0))) + (((-1.0) * (t36))));
}
double t37;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t37 = 0.0;
} else {
double t38;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t38 = ((((((((((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K1_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_K1_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K1_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K1_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_K1_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_K1_u28_t_u29, 1LL, 3LL)))))) / (2.0));
} else {
t38 = 0.0;
}
t37 = ((((-1.0) * (t38))) + (((((getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)) + (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)))) / (2.0))));
}
double t39;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t39 = 0.0;
} else {
double t40;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t40 = ((((((((((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K1_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_K1_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K1_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K1_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K1_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_K1_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)))))) / (2.0));
} else {
t40 = 0.0;
}
t39 = ((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)) + (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)))) / (2.0))) + (((-1.0) * (t40))));
}
double t41;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t41 = caret_f64_i64_f1365eec(config->navigation_tracker_sigma, 2LL);
} else {
double t42;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t42 = ((((((((((2.0) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K1_u28_t_u29, 2LL, 1LL)))) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)))) + (((((2.0) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_K1_u28_t_u29, 2LL, 2LL)))) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)))))) + (((((2.0) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)))) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_K1_u28_t_u29, 2LL, 3LL)))))) / (2.0));
} else {
t42 = 0.0;
}
t41 = ((((-1.0) * (t42))) + (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)));
}
double t43;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t43 = 0.0;
} else {
double t44;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t44 = ((((((((((((((getindex_f64x3x3_i64_i64_39367f9d(navigation_K1_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_K1_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K1_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K1_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K1_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K1_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)))))) / (2.0));
} else {
t44 = 0.0;
}
t43 = ((((-1.0) * (t44))) + (((((getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)) + (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)))) / (2.0))));
}
double t45;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t45 = 0.0;
} else {
double t46;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t46 = ((((((((((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K1_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M11_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_K1_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_M11_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K1_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K1_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_K1_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_K1_u28_t_u29, 1LL, 3LL)))))) / (2.0));
} else {
t46 = 0.0;
}
t45 = ((((-1.0) * (t46))) + (((((getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)) + (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M11_u28_t_u29, 3LL, 1LL)))) / (2.0))));
}
double t47;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t47 = 0.0;
} else {
double t48;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t48 = ((((((((((((((getindex_f64x3x3_i64_i64_39367f9d(navigation_K1_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M11_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_K1_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K1_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K1_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K1_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K1_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M11_u28_t_u29, 1LL, 2LL)))))) / (2.0));
} else {
t48 = 0.0;
}
t47 = ((((-1.0) * (t48))) + (((((getindex_f64x3x3_i64_i64_39367f9d(navigation_M11_u28_t_u29, 3LL, 2LL)) + (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)))) / (2.0))));
}
double t49;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t49 = caret_f64_i64_f1365eec(config->navigation_tracker_sigma, 2LL);
} else {
double t50;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t50 = ((((((((((2.0) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_M11_u28_t_u29, 1LL, 3LL)))) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K1_u28_t_u29, 3LL, 1LL)))) + (((((2.0) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)))) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K1_u28_t_u29, 3LL, 3LL)))))) + (((((2.0) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_K1_u28_t_u29, 3LL, 2LL)))) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M11_u28_t_u29, 2LL, 3LL)))))) / (2.0));
} else {
t50 = 0.0;
}
t49 = ((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M11_u28_t_u29, 3LL, 3LL)) + (((-1.0) * (t50))));
}
navigation_P11_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(t33, t35, t37), vcat_f64_f64_f64(t39, t41, t43), vcat_f64_f64_f64(t45, t47, t49));

/* equation navigation₊K2(t) = hcat(vcat(/(+(*(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊C(t), 2, 1)), *(getindex(navigation₊C(t), 1, 1), getindex(navigation₊M12(t), 1, 1)), *(getindex(navigation₊C(t), 3, 1), getindex(navigation₊M12(t), 3, 1))), navigation₊det(t)), /(+(*(getindex(navigation₊C(t), 2, 1), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊C(t), 3, 1), getindex(navigation₊M12(t), 3, 2)), *(getindex(navigation₊M12(t), 1, 2), getindex(navigation₊C(t), 1, 1))), navigation₊det(t)), /(+(*(getindex(navigation₊C(t), 3, 1), getindex(navigation₊M12(t), 3, 3)), *(getindex(navigation₊M12(t), 1, 3), getindex(navigation₊C(t), 1, 1)), *(getindex(navigation₊C(t), 2, 1), getindex(navigation₊M12(t), 2, 3))), navigation₊det(t))), vcat(/(+(*(getindex(navigation₊M12(t), 1, 1), getindex(navigation₊C(t), 1, 2)), *(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊C(t), 2, 2)), *(getindex(navigation₊C(t), 3, 2), getindex(navigation₊M12(t), 3, 1))), navigation₊det(t)), /(+(*(getindex(navigation₊M12(t), 2, 2), getindex(navigation₊C(t), 2, 2)), *(getindex(navigation₊M12(t), 1, 2), getindex(navigation₊C(t), 1, 2)), *(getindex(navigation₊C(t), 3, 2), getindex(navigation₊M12(t), 3, 2))), navigation₊det(t)), /(+(*(getindex(navigation₊M12(t), 1, 3), getindex(navigation₊C(t), 1, 2)), *(getindex(navigation₊M12(t), 2, 3), getindex(navigation₊C(t), 2, 2)), *(getindex(navigation₊M12(t), 3, 3), getindex(navigation₊C(t), 3, 2))), navigation₊det(t))), vcat(/(+(*(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊C(t), 2, 3)), *(getindex(navigation₊C(t), 1, 3), getindex(navigation₊M12(t), 1, 1)), *(getindex(navigation₊M12(t), 3, 1), getindex(navigation₊C(t), 3, 3))), navigation₊det(t)), /(+(*(getindex(navigation₊C(t), 1, 3), getindex(navigation₊M12(t), 1, 2)), *(getindex(navigation₊C(t), 2, 3), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊M12(t), 3, 2), getindex(navigation₊C(t), 3, 3))), navigation₊det(t)), /(+(*(getindex(navigation₊M12(t), 3, 3), getindex(navigation₊C(t), 3, 3)), *(getindex(navigation₊C(t), 2, 3), getindex(navigation₊M12(t), 2, 3)), *(getindex(navigation₊C(t), 1, 3), getindex(navigation₊M12(t), 1, 3))), navigation₊det(t)))) */
navigation_K2_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_C_u28_t_u29, 2LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_C_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_C_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_C_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_C_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_C_u28_t_u29, 1LL, 1LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_C_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_C_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_C_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))))) / (navigation_det_u28_t_u29))), vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_C_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_C_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_C_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_C_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_C_u28_t_u29, 1LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_C_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_C_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_C_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_C_u28_t_u29, 3LL, 2LL)))))) / (navigation_det_u28_t_u29))), vcat_f64_f64_f64(((((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_C_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_C_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_C_u28_t_u29, 3LL, 3LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_c7bee879(navigation_C_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_C_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_C_u28_t_u29, 3LL, 3LL)))))) / (navigation_det_u28_t_u29)), ((((((((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_C_u28_t_u29, 3LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_C_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_C_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)))))) / (navigation_det_u28_t_u29))));

/* equation navigation₊P22(t) = hcat(vcat(+(getindex(navigation₊M22(t), 1, 1), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(2, getindex(navigation₊M12(t), 2, 1), getindex(navigation₊K2(t), 1, 2)), *(2, getindex(navigation₊K2(t), 1, 1), getindex(navigation₊M12(t), 1, 1)), *(2, getindex(navigation₊K2(t), 1, 3), getindex(navigation₊M12(t), 3, 1))), 2) else 0.0)), +(/(+(getindex(navigation₊M22(t), 1, 2), getindex(navigation₊M22(t), 2, 1)), 2), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K2(t), 2, 1), getindex(navigation₊M12(t), 1, 1)), *(getindex(navigation₊K2(t), 1, 1), getindex(navigation₊M12(t), 1, 2)), *(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊K2(t), 2, 2)), *(getindex(navigation₊K2(t), 1, 2), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊K2(t), 1, 3), getindex(navigation₊M12(t), 3, 2)), *(getindex(navigation₊K2(t), 2, 3), getindex(navigation₊M12(t), 3, 1))), 2) else 0.0)), +(/(+(getindex(navigation₊M22(t), 3, 1), getindex(navigation₊M22(t), 1, 3)), 2), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K2(t), 1, 2), getindex(navigation₊M12(t), 2, 3)), *(getindex(navigation₊M12(t), 3, 1), getindex(navigation₊K2(t), 3, 3)), *(getindex(navigation₊K2(t), 1, 1), getindex(navigation₊M12(t), 1, 3)), *(getindex(navigation₊K2(t), 1, 3), getindex(navigation₊M12(t), 3, 3)), *(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊K2(t), 3, 2)), *(getindex(navigation₊K2(t), 3, 1), getindex(navigation₊M12(t), 1, 1))), 2) else 0.0))), vcat(+(/(+(getindex(navigation₊M22(t), 1, 2), getindex(navigation₊M22(t), 2, 1)), 2), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K2(t), 2, 1), getindex(navigation₊M12(t), 1, 1)), *(getindex(navigation₊K2(t), 1, 1), getindex(navigation₊M12(t), 1, 2)), *(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊K2(t), 2, 2)), *(getindex(navigation₊K2(t), 1, 2), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊K2(t), 1, 3), getindex(navigation₊M12(t), 3, 2)), *(getindex(navigation₊K2(t), 2, 3), getindex(navigation₊M12(t), 3, 1))), 2) else 0.0)), +(getindex(navigation₊M22(t), 2, 2), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(2, getindex(navigation₊K2(t), 2, 2), getindex(navigation₊M12(t), 2, 2)), *(2, getindex(navigation₊K2(t), 2, 3), getindex(navigation₊M12(t), 3, 2)), *(2, getindex(navigation₊M12(t), 1, 2), getindex(navigation₊K2(t), 2, 1))), 2) else 0.0)), +(/(+(getindex(navigation₊M22(t), 2, 3), getindex(navigation₊M22(t), 3, 2)), 2), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K2(t), 3, 2), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊M12(t), 3, 2), getindex(navigation₊K2(t), 3, 3)), *(getindex(navigation₊K2(t), 2, 2), getindex(navigation₊M12(t), 2, 3)), *(getindex(navigation₊K2(t), 2, 3), getindex(navigation₊M12(t), 3, 3)), *(getindex(navigation₊M12(t), 1, 3), getindex(navigation₊K2(t), 2, 1)), *(getindex(navigation₊M12(t), 1, 2), getindex(navigation₊K2(t), 3, 1))), 2) else 0.0))), vcat(+(/(+(getindex(navigation₊M22(t), 3, 1), getindex(navigation₊M22(t), 1, 3)), 2), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K2(t), 1, 2), getindex(navigation₊M12(t), 2, 3)), *(getindex(navigation₊M12(t), 3, 1), getindex(navigation₊K2(t), 3, 3)), *(getindex(navigation₊K2(t), 1, 1), getindex(navigation₊M12(t), 1, 3)), *(getindex(navigation₊K2(t), 1, 3), getindex(navigation₊M12(t), 3, 3)), *(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊K2(t), 3, 2)), *(getindex(navigation₊K2(t), 3, 1), getindex(navigation₊M12(t), 1, 1))), 2) else 0.0)), +(/(+(getindex(navigation₊M22(t), 2, 3), getindex(navigation₊M22(t), 3, 2)), 2), *(-1, if <(0.5, navigation₊correct(t)) then /(+(*(getindex(navigation₊K2(t), 3, 2), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊M12(t), 3, 2), getindex(navigation₊K2(t), 3, 3)), *(getindex(navigation₊K2(t), 2, 2), getindex(navigation₊M12(t), 2, 3)), *(getindex(navigation₊K2(t), 2, 3), getindex(navigation₊M12(t), 3, 3)), *(getindex(navigation₊M12(t), 1, 3), getindex(navigation₊K2(t), 2, 1)), *(getindex(navigation₊M12(t), 1, 2), getindex(navigation₊K2(t), 3, 1))), 2) else 0.0)), +(*(-1, if <(0.5, navigation₊correct(t)) then /(+(*(2, getindex(navigation₊K2(t), 3, 2), getindex(navigation₊M12(t), 2, 3)), *(2, getindex(navigation₊K2(t), 3, 1), getindex(navigation₊M12(t), 1, 3)), *(2, getindex(navigation₊M12(t), 3, 3), getindex(navigation₊K2(t), 3, 3))), 2) else 0.0), getindex(navigation₊M22(t), 3, 3)))) */
double t51;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t51 = ((((((((((2.0) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)))) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_K2_u28_t_u29, 1LL, 2LL)))) + (((((2.0) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_K2_u28_t_u29, 1LL, 1LL)))) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))))) + (((((2.0) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_K2_u28_t_u29, 1LL, 3LL)))) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)))))) / (2.0));
} else {
t51 = 0.0;
}
double t52;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t52 = ((((((((((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_K2_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_K2_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_K2_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K2_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_K2_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K2_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)))))) / (2.0));
} else {
t52 = 0.0;
}
double t53;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t53 = ((((((((((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K2_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K2_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_K2_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_K2_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_K2_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K2_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))))) / (2.0));
} else {
t53 = 0.0;
}
double t54;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t54 = ((((((((((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_K2_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_K2_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_K2_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K2_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_K2_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K2_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)))))) / (2.0));
} else {
t54 = 0.0;
}
double t55;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t55 = ((((((((((2.0) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_K2_u28_t_u29, 2LL, 2LL)))) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))) + (((((2.0) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_K2_u28_t_u29, 2LL, 3LL)))) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)))))) + (((((2.0) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)))) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K2_u28_t_u29, 2LL, 1LL)))))) / (2.0));
} else {
t55 = 0.0;
}
double t56;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t56 = ((((((((((((((getindex_f64x3x3_i64_i64_39367f9d(navigation_K2_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K2_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K2_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K2_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K2_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K2_u28_t_u29, 3LL, 1LL)))))) / (2.0));
} else {
t56 = 0.0;
}
double t57;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t57 = ((((((((((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K2_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K2_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_K2_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_K2_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_K2_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K2_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))))) / (2.0));
} else {
t57 = 0.0;
}
double t58;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t58 = ((((((((((((((getindex_f64x3x3_i64_i64_39367f9d(navigation_K2_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K2_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K2_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K2_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K2_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K2_u28_t_u29, 3LL, 1LL)))))) / (2.0));
} else {
t58 = 0.0;
}
double t59;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t59 = ((((((((((2.0) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_K2_u28_t_u29, 3LL, 2LL)))) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))) + (((((2.0) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K2_u28_t_u29, 3LL, 1LL)))) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)))))) + (((((2.0) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)))) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K2_u28_t_u29, 3LL, 3LL)))))) / (2.0));
} else {
t59 = 0.0;
}
navigation_P22_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((getindex_f64x3x3_i64_i64_dda597d5(navigation_M22_u28_t_u29, 1LL, 1LL)) + (((-1.0) * (t51)))), ((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M22_u28_t_u29, 1LL, 2LL)) + (getindex_f64x3x3_i64_i64_875aa70b(navigation_M22_u28_t_u29, 2LL, 1LL)))) / (2.0))) + (((-1.0) * (t52)))), ((((((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M22_u28_t_u29, 3LL, 1LL)) + (getindex_f64x3x3_i64_i64_c7bee879(navigation_M22_u28_t_u29, 1LL, 3LL)))) / (2.0))) + (((-1.0) * (t53))))), vcat_f64_f64_f64(((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M22_u28_t_u29, 1LL, 2LL)) + (getindex_f64x3x3_i64_i64_875aa70b(navigation_M22_u28_t_u29, 2LL, 1LL)))) / (2.0))) + (((-1.0) * (t54)))), ((getindex_f64x3x3_i64_i64_5f4aee62(navigation_M22_u28_t_u29, 2LL, 2LL)) + (((-1.0) * (t55)))), ((((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_M22_u28_t_u29, 2LL, 3LL)) + (getindex_f64x3x3_i64_i64_39367f9d(navigation_M22_u28_t_u29, 3LL, 2LL)))) / (2.0))) + (((-1.0) * (t56))))), vcat_f64_f64_f64(((((((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M22_u28_t_u29, 3LL, 1LL)) + (getindex_f64x3x3_i64_i64_c7bee879(navigation_M22_u28_t_u29, 1LL, 3LL)))) / (2.0))) + (((-1.0) * (t57)))), ((((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_M22_u28_t_u29, 2LL, 3LL)) + (getindex_f64x3x3_i64_i64_39367f9d(navigation_M22_u28_t_u29, 3LL, 2LL)))) / (2.0))) + (((-1.0) * (t58)))), ((((-1.0) * (t59))) + (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M22_u28_t_u29, 3LL, 3LL)))));

/* equation navigation₊P12(t) = hcat(vcat(if <(0.5, navigation₊acquire(t)) then 0.0 else +(getindex(navigation₊M12(t), 1, 1), *(-1, if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊K1(t), 1, 1), getindex(navigation₊M12(t), 1, 1)), *(getindex(navigation₊K1(t), 1, 3), getindex(navigation₊M12(t), 3, 1)), *(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊K1(t), 1, 2))) else 0.0)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(getindex(navigation₊M12(t), 2, 1), *(-1, if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊K1(t), 2, 2)), *(getindex(navigation₊K1(t), 2, 3), getindex(navigation₊M12(t), 3, 1)), *(getindex(navigation₊K1(t), 2, 1), getindex(navigation₊M12(t), 1, 1))) else 0.0)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(*(-1, if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊K1(t), 3, 1), getindex(navigation₊M12(t), 1, 1)), *(getindex(navigation₊K1(t), 3, 3), getindex(navigation₊M12(t), 3, 1)), *(getindex(navigation₊M12(t), 2, 1), getindex(navigation₊K1(t), 3, 2))) else 0.0), getindex(navigation₊M12(t), 3, 1))), vcat(if <(0.5, navigation₊acquire(t)) then 0.0 else +(*(-1, if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊K1(t), 1, 2), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊K1(t), 1, 3), getindex(navigation₊M12(t), 3, 2)), *(getindex(navigation₊M12(t), 1, 2), getindex(navigation₊K1(t), 1, 1))) else 0.0), getindex(navigation₊M12(t), 1, 2)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(getindex(navigation₊M12(t), 2, 2), *(-1, if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊K1(t), 2, 2), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊M12(t), 1, 2), getindex(navigation₊K1(t), 2, 1)), *(getindex(navigation₊K1(t), 2, 3), getindex(navigation₊M12(t), 3, 2))) else 0.0)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(*(-1, if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊M12(t), 1, 2), getindex(navigation₊K1(t), 3, 1)), *(getindex(navigation₊K1(t), 3, 2), getindex(navigation₊M12(t), 2, 2)), *(getindex(navigation₊K1(t), 3, 3), getindex(navigation₊M12(t), 3, 2))) else 0.0), getindex(navigation₊M12(t), 3, 2))), vcat(if <(0.5, navigation₊acquire(t)) then 0.0 else +(*(-1, if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊K1(t), 1, 2), getindex(navigation₊M12(t), 2, 3)), *(getindex(navigation₊M12(t), 3, 3), getindex(navigation₊K1(t), 1, 3)), *(getindex(navigation₊M12(t), 1, 3), getindex(navigation₊K1(t), 1, 1))) else 0.0), getindex(navigation₊M12(t), 1, 3)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(getindex(navigation₊M12(t), 2, 3), *(-1, if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊K1(t), 2, 3), getindex(navigation₊M12(t), 3, 3)), *(getindex(navigation₊K1(t), 2, 2), getindex(navigation₊M12(t), 2, 3)), *(getindex(navigation₊M12(t), 1, 3), getindex(navigation₊K1(t), 2, 1))) else 0.0)), if <(0.5, navigation₊acquire(t)) then 0.0 else +(*(-1, if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊K1(t), 3, 2), getindex(navigation₊M12(t), 2, 3)), *(getindex(navigation₊K1(t), 3, 3), getindex(navigation₊M12(t), 3, 3)), *(getindex(navigation₊M12(t), 1, 3), getindex(navigation₊K1(t), 3, 1))) else 0.0), getindex(navigation₊M12(t), 3, 3)))) */
double t60;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t60 = 0.0;
} else {
double t61;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t61 = ((((((getindex_f64x3x3_i64_i64_dda597d5(navigation_K1_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_K1_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(navigation_K1_u28_t_u29, 1LL, 2LL)))));
} else {
t61 = 0.0;
}
t60 = ((getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)) + (((-1.0) * (t61))));
}
double t62;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t62 = 0.0;
} else {
double t63;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t63 = ((((((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_K1_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K1_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_K1_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))));
} else {
t63 = 0.0;
}
t62 = ((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) + (((-1.0) * (t63))));
}
double t64;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t64 = 0.0;
} else {
double t65;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t65 = ((((((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K1_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_M12_u28_t_u29, 1LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K1_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(navigation_M12_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_K1_u28_t_u29, 3LL, 2LL)))));
} else {
t65 = 0.0;
}
t64 = ((((-1.0) * (t65))) + (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_M12_u28_t_u29, 3LL, 1LL)));
}
double t66;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t66 = 0.0;
} else {
double t67;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t67 = ((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K1_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_K1_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_K1_u28_t_u29, 1LL, 1LL)))));
} else {
t67 = 0.0;
}
t66 = ((((-1.0) * (t67))) + (getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)));
}
double t68;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t68 = 0.0;
} else {
double t69;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t69 = ((((((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K1_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))) + (((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K1_u28_t_u29, 2LL, 1LL)))))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K1_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)))));
} else {
t69 = 0.0;
}
t68 = ((getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)) + (((-1.0) * (t69))));
}
double t70;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t70 = 0.0;
} else {
double t71;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t71 = ((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_M12_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K1_u28_t_u29, 3LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_K1_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(navigation_M12_u28_t_u29, 2LL, 2LL)))))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K1_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)))));
} else {
t71 = 0.0;
}
t70 = ((((-1.0) * (t71))) + (getindex_f64x3x3_i64_i64_39367f9d(navigation_M12_u28_t_u29, 3LL, 2LL)));
}
double t72;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t72 = 0.0;
} else {
double t73;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t73 = ((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K1_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_K1_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_K1_u28_t_u29, 1LL, 1LL)))));
} else {
t73 = 0.0;
}
t72 = ((((-1.0) * (t73))) + (getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)));
}
double t74;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t74 = 0.0;
} else {
double t75;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t75 = ((((((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K1_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K1_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K1_u28_t_u29, 2LL, 1LL)))));
} else {
t75 = 0.0;
}
t74 = ((getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)) + (((-1.0) * (t75))));
}
double t76;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t76 = 0.0;
} else {
double t77;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t77 = ((((((getindex_f64x3x3_i64_i64_39367f9d(navigation_K1_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_M12_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K1_u28_t_u29, 3LL, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_c7bee879(navigation_M12_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K1_u28_t_u29, 3LL, 1LL)))));
} else {
t77 = 0.0;
}
t76 = ((((-1.0) * (t77))) + (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_M12_u28_t_u29, 3LL, 3LL)));
}
navigation_P12_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(t60, t62, t64), vcat_f64_f64_f64(t66, t68, t70), vcat_f64_f64_f64(t72, t74, t76));

/* equation anon@19 = vcat(0.0, 0.0, 0.0, 1.0) */
anon_19 = (SynchArray_f64x4){ { { 0.0, 0.0, 0.0, 1.0 } } };

/* equation navigation₊attitude(t)SYNshiftn1 = if first_tick@59 then anon@19 else navigation₊attitude(t)@39 */
navigation_attitude_u28_t_u29_SYNshiftn1 = ((first_tick_59) ? (anon_19) : (navigation_attitude_u28_t_u29_39));

/* equation navigation₊predict₊a(t) = vcat(getindex(navigation₊attitude(t)SYNshiftn1, 1), getindex(navigation₊attitude(t)SYNshiftn1, 2), getindex(navigation₊attitude(t)SYNshiftn1, 3), getindex(navigation₊attitude(t)SYNshiftn1, 4)) */
navigation_predict_a_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_attitude_u28_t_u29_SYNshiftn1, 1LL), getindex_f64x4_i64_f1365eec(navigation_attitude_u28_t_u29_SYNshiftn1, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_attitude_u28_t_u29_SYNshiftn1, 3LL), getindex_f64x4_i64_8a6206c2(navigation_attitude_u28_t_u29_SYNshiftn1, 4LL));

/* equation navigation₊predict₊y(t) = vcat(+(*(-1, getindex(navigation₊predict₊a(t), 3), getindex(navigation₊predict₊b(t), 2)), *(getindex(navigation₊predict₊b(t), 4), getindex(navigation₊predict₊a(t), 1)), *(getindex(navigation₊predict₊b(t), 3), getindex(navigation₊predict₊a(t), 2)), *(getindex(navigation₊predict₊a(t), 4), getindex(navigation₊predict₊b(t), 1))), +(*(-1, getindex(navigation₊predict₊b(t), 3), getindex(navigation₊predict₊a(t), 1)), *(getindex(navigation₊predict₊a(t), 4), getindex(navigation₊predict₊b(t), 2)), *(getindex(navigation₊predict₊a(t), 2), getindex(navigation₊predict₊b(t), 4)), *(getindex(navigation₊predict₊b(t), 1), getindex(navigation₊predict₊a(t), 3))), +(*(getindex(navigation₊predict₊b(t), 3), getindex(navigation₊predict₊a(t), 4)), *(getindex(navigation₊predict₊a(t), 1), getindex(navigation₊predict₊b(t), 2)), *(getindex(navigation₊predict₊a(t), 3), getindex(navigation₊predict₊b(t), 4)), *(-1, getindex(navigation₊predict₊a(t), 2), getindex(navigation₊predict₊b(t), 1))), +(*(-1, getindex(navigation₊predict₊b(t), 3), getindex(navigation₊predict₊a(t), 3)), *(getindex(navigation₊predict₊a(t), 4), getindex(navigation₊predict₊b(t), 4)), *(-1, getindex(navigation₊predict₊a(t), 2), getindex(navigation₊predict₊b(t), 2)), *(-1, getindex(navigation₊predict₊b(t), 1), getindex(navigation₊predict₊a(t), 1)))) */
navigation_predict_y_u28_t_u29 = vcat_f64_f64_f64_f64(((((((((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(navigation_predict_a_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_f1365eec(navigation_predict_b_u28_t_u29, 2LL)))) + (((getindex_f64x4_i64_8a6206c2(navigation_predict_b_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(navigation_predict_a_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_9cb6e4c6(navigation_predict_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_f1365eec(navigation_predict_a_u28_t_u29, 2LL)))))) + (((getindex_f64x4_i64_8a6206c2(navigation_predict_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(navigation_predict_b_u28_t_u29, 1LL))))), ((((((((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(navigation_predict_b_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_28cdea89(navigation_predict_a_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_8a6206c2(navigation_predict_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_f1365eec(navigation_predict_b_u28_t_u29, 2LL)))))) + (((getindex_f64x4_i64_f1365eec(navigation_predict_a_u28_t_u29, 2LL)) * (getindex_f64x4_i64_8a6206c2(navigation_predict_b_u28_t_u29, 4LL)))))) + (((getindex_f64x4_i64_28cdea89(navigation_predict_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_9cb6e4c6(navigation_predict_a_u28_t_u29, 3LL))))), ((((((((getindex_f64x4_i64_9cb6e4c6(navigation_predict_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_8a6206c2(navigation_predict_a_u28_t_u29, 4LL)))) + (((getindex_f64x4_i64_28cdea89(navigation_predict_a_u28_t_u29, 1LL)) * (getindex_f64x4_i64_f1365eec(navigation_predict_b_u28_t_u29, 2LL)))))) + (((getindex_f64x4_i64_9cb6e4c6(navigation_predict_a_u28_t_u29, 3LL)) * (getindex_f64x4_i64_8a6206c2(navigation_predict_b_u28_t_u29, 4LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(navigation_predict_a_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_28cdea89(navigation_predict_b_u28_t_u29, 1LL))))), ((((((((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(navigation_predict_b_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_9cb6e4c6(navigation_predict_a_u28_t_u29, 3LL)))) + (((getindex_f64x4_i64_8a6206c2(navigation_predict_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_8a6206c2(navigation_predict_b_u28_t_u29, 4LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(navigation_predict_a_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_f1365eec(navigation_predict_b_u28_t_u29, 2LL)))))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(navigation_predict_b_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_28cdea89(navigation_predict_a_u28_t_u29, 1LL))))));

/* equation navigation₊pred_norm(t) = sqrt(+(^(getindex(navigation₊predict₊y(t), 1), 2), ^(getindex(navigation₊predict₊y(t), 3), 2), ^(getindex(navigation₊predict₊y(t), 2), 2), ^(getindex(navigation₊predict₊y(t), 4), 2))) */
navigation_pred_norm_u28_t_u29 = sqrt_f64(((((((caret_f64_i64_f1365eec(getindex_f64x4_i64_28cdea89(navigation_predict_y_u28_t_u29, 1LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_9cb6e4c6(navigation_predict_y_u28_t_u29, 3LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_f1365eec(navigation_predict_y_u28_t_u29, 2LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_8a6206c2(navigation_predict_y_u28_t_u29, 4LL), 2LL))));

/* equation navigation₊q_pred(t) = vcat(/(getindex(navigation₊predict₊y(t), 1), navigation₊pred_norm(t)), /(getindex(navigation₊predict₊y(t), 2), navigation₊pred_norm(t)), /(getindex(navigation₊predict₊y(t), 3), navigation₊pred_norm(t)), /(getindex(navigation₊predict₊y(t), 4), navigation₊pred_norm(t))) */
navigation_q_pred_u28_t_u29 = vcat_f64_f64_f64_f64(((getindex_f64x4_i64_28cdea89(navigation_predict_y_u28_t_u29, 1LL)) / (navigation_pred_norm_u28_t_u29)), ((getindex_f64x4_i64_f1365eec(navigation_predict_y_u28_t_u29, 2LL)) / (navigation_pred_norm_u28_t_u29)), ((getindex_f64x4_i64_9cb6e4c6(navigation_predict_y_u28_t_u29, 3LL)) / (navigation_pred_norm_u28_t_u29)), ((getindex_f64x4_i64_8a6206c2(navigation_predict_y_u28_t_u29, 4LL)) / (navigation_pred_norm_u28_t_u29)));

/* equation navigation₊innovation₊a(t) = vcat(getindex(navigation₊q_pred(t), 1), getindex(navigation₊q_pred(t), 2), getindex(navigation₊q_pred(t), 3), getindex(navigation₊q_pred(t), 4)) */
navigation_innovation_a_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_q_pred_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_q_pred_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_q_pred_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_q_pred_u28_t_u29, 4LL));

/* equation navigation₊innovation₊e(t) = vcat(+(*(getindex(navigation₊innovation₊b(t), 2), getindex(navigation₊innovation₊a(t), 3)), *(getindex(navigation₊innovation₊a(t), 4), getindex(navigation₊innovation₊b(t), 1)), *(-1, getindex(navigation₊innovation₊b(t), 4), getindex(navigation₊innovation₊a(t), 1)), *(-1, getindex(navigation₊innovation₊b(t), 3), getindex(navigation₊innovation₊a(t), 2))), +(*(-1, getindex(navigation₊innovation₊b(t), 1), getindex(navigation₊innovation₊a(t), 3)), *(-1, getindex(navigation₊innovation₊b(t), 4), getindex(navigation₊innovation₊a(t), 2)), *(getindex(navigation₊innovation₊a(t), 4), getindex(navigation₊innovation₊b(t), 2)), *(getindex(navigation₊innovation₊b(t), 3), getindex(navigation₊innovation₊a(t), 1))), +(*(getindex(navigation₊innovation₊b(t), 1), getindex(navigation₊innovation₊a(t), 2)), *(-1, getindex(navigation₊innovation₊b(t), 4), getindex(navigation₊innovation₊a(t), 3)), *(getindex(navigation₊innovation₊a(t), 4), getindex(navigation₊innovation₊b(t), 3)), *(-1, getindex(navigation₊innovation₊b(t), 2), getindex(navigation₊innovation₊a(t), 1))), +(*(getindex(navigation₊innovation₊b(t), 2), getindex(navigation₊innovation₊a(t), 2)), *(getindex(navigation₊innovation₊b(t), 3), getindex(navigation₊innovation₊a(t), 3)), *(getindex(navigation₊innovation₊a(t), 4), getindex(navigation₊innovation₊b(t), 4)), *(getindex(navigation₊innovation₊a(t), 1), getindex(navigation₊innovation₊b(t), 1)))) */
navigation_innovation_e_u28_t_u29 = vcat_f64_f64_f64_f64(((((((((getindex_f64x4_i64_f1365eec(navigation_innovation_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_9cb6e4c6(navigation_innovation_a_u28_t_u29, 3LL)))) + (((getindex_f64x4_i64_8a6206c2(navigation_innovation_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(navigation_innovation_b_u28_t_u29, 1LL)))))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(navigation_innovation_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_28cdea89(navigation_innovation_a_u28_t_u29, 1LL)))))) + (((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(navigation_innovation_b_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_f1365eec(navigation_innovation_a_u28_t_u29, 2LL))))), ((((((((((-1.0) * (getindex_f64x4_i64_28cdea89(navigation_innovation_b_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_9cb6e4c6(navigation_innovation_a_u28_t_u29, 3LL)))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(navigation_innovation_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_f1365eec(navigation_innovation_a_u28_t_u29, 2LL)))))) + (((getindex_f64x4_i64_8a6206c2(navigation_innovation_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_f1365eec(navigation_innovation_b_u28_t_u29, 2LL)))))) + (((getindex_f64x4_i64_9cb6e4c6(navigation_innovation_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_28cdea89(navigation_innovation_a_u28_t_u29, 1LL))))), ((((((((getindex_f64x4_i64_28cdea89(navigation_innovation_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_f1365eec(navigation_innovation_a_u28_t_u29, 2LL)))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(navigation_innovation_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_9cb6e4c6(navigation_innovation_a_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_8a6206c2(navigation_innovation_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_9cb6e4c6(navigation_innovation_b_u28_t_u29, 3LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(navigation_innovation_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_28cdea89(navigation_innovation_a_u28_t_u29, 1LL))))), ((((((((getindex_f64x4_i64_f1365eec(navigation_innovation_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_f1365eec(navigation_innovation_a_u28_t_u29, 2LL)))) + (((getindex_f64x4_i64_9cb6e4c6(navigation_innovation_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_9cb6e4c6(navigation_innovation_a_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_8a6206c2(navigation_innovation_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_8a6206c2(navigation_innovation_b_u28_t_u29, 4LL)))))) + (((getindex_f64x4_i64_28cdea89(navigation_innovation_a_u28_t_u29, 1LL)) * (getindex_f64x4_i64_28cdea89(navigation_innovation_b_u28_t_u29, 1LL))))));

/* equation navigation₊innovation₊flip(t) = if <(getindex(navigation₊innovation₊e(t), 4), 0) then -1.0 else 1.0 */
navigation_innovation_flip_u28_t_u29 = ((((((getindex_f64x4_i64_8a6206c2(navigation_innovation_e_u28_t_u29, 4LL)) < (0.0))) | (false))) ? (-1.0) : (1.0));

/* equation navigation₊corrected₊a(t) = vcat(getindex(navigation₊q_pred(t), 1), getindex(navigation₊q_pred(t), 2), getindex(navigation₊q_pred(t), 3), getindex(navigation₊q_pred(t), 4)) */
navigation_corrected_a_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_q_pred_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_q_pred_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_q_pred_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_q_pred_u28_t_u29, 4LL));

/* equation navigation₊innovation₊y(t) = vcat(*(getindex(navigation₊innovation₊e(t), 1), navigation₊innovation₊flip(t)), *(getindex(navigation₊innovation₊e(t), 2), navigation₊innovation₊flip(t)), *(getindex(navigation₊innovation₊e(t), 3), navigation₊innovation₊flip(t)), *(navigation₊innovation₊flip(t), getindex(navigation₊innovation₊e(t), 4))) */
navigation_innovation_y_u28_t_u29 = vcat_f64_f64_f64_f64(((getindex_f64x4_i64_28cdea89(navigation_innovation_e_u28_t_u29, 1LL)) * (navigation_innovation_flip_u28_t_u29)), ((getindex_f64x4_i64_f1365eec(navigation_innovation_e_u28_t_u29, 2LL)) * (navigation_innovation_flip_u28_t_u29)), ((getindex_f64x4_i64_9cb6e4c6(navigation_innovation_e_u28_t_u29, 3LL)) * (navigation_innovation_flip_u28_t_u29)), ((navigation_innovation_flip_u28_t_u29) * (getindex_f64x4_i64_8a6206c2(navigation_innovation_e_u28_t_u29, 4LL))));

/* equation navigation₊innovation₊angle(t) = vcat(*(2, getindex(navigation₊innovation₊y(t), 1)), *(2, getindex(navigation₊innovation₊y(t), 2)), *(2, getindex(navigation₊innovation₊y(t), 3))) */
navigation_innovation_angle_u28_t_u29 = vcat_f64_f64_f64(((2.0) * (getindex_f64x4_i64_28cdea89(navigation_innovation_y_u28_t_u29, 1LL))), ((2.0) * (getindex_f64x4_i64_f1365eec(navigation_innovation_y_u28_t_u29, 2LL))), ((2.0) * (getindex_f64x4_i64_9cb6e4c6(navigation_innovation_y_u28_t_u29, 3LL))));

/* equation navigation₊innovation₊size(t) = sqrt(+(^(getindex(navigation₊innovation₊angle(t), 3), 2), ^(getindex(navigation₊innovation₊angle(t), 1), 2), ^(getindex(navigation₊innovation₊angle(t), 2), 2))) */
navigation_innovation_size_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(navigation_innovation_angle_u28_t_u29, 3LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(navigation_innovation_angle_u28_t_u29, 1LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(navigation_innovation_angle_u28_t_u29, 2LL), 2LL))));

/* equation navigation₊bias(t) = vcat(+(getindex(navigation₊bias(t)SYNshiftn1, 1), if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊K2(t), 1, 2), getindex(navigation₊innovation₊angle(t), 2)), *(getindex(navigation₊innovation₊angle(t), 3), getindex(navigation₊K2(t), 1, 3)), *(getindex(navigation₊K2(t), 1, 1), getindex(navigation₊innovation₊angle(t), 1))) else 0.0), +(if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊innovation₊angle(t), 1), getindex(navigation₊K2(t), 2, 1)), *(getindex(navigation₊K2(t), 2, 3), getindex(navigation₊innovation₊angle(t), 3)), *(getindex(navigation₊K2(t), 2, 2), getindex(navigation₊innovation₊angle(t), 2))) else 0.0, getindex(navigation₊bias(t)SYNshiftn1, 2)), +(getindex(navigation₊bias(t)SYNshiftn1, 3), if <(0.5, navigation₊correct(t)) then +(*(getindex(navigation₊K2(t), 3, 2), getindex(navigation₊innovation₊angle(t), 2)), *(getindex(navigation₊innovation₊angle(t), 3), getindex(navigation₊K2(t), 3, 3)), *(getindex(navigation₊K2(t), 3, 1), getindex(navigation₊innovation₊angle(t), 1))) else 0.0)) */
double t78;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t78 = ((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K2_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3_i64_f1365eec(navigation_innovation_angle_u28_t_u29, 2LL)))) + (((getindex_f64x3_i64_9cb6e4c6(navigation_innovation_angle_u28_t_u29, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_K2_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(navigation_K2_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3_i64_28cdea89(navigation_innovation_angle_u28_t_u29, 1LL)))));
} else {
t78 = 0.0;
}
double t79;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t79 = ((((((getindex_f64x3_i64_28cdea89(navigation_innovation_angle_u28_t_u29, 1LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K2_u28_t_u29, 2LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_cac2fa12(navigation_K2_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3_i64_9cb6e4c6(navigation_innovation_angle_u28_t_u29, 3LL)))))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K2_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3_i64_f1365eec(navigation_innovation_angle_u28_t_u29, 2LL)))));
} else {
t79 = 0.0;
}
double t80;
if (((0.5) < (navigation_correct_u28_t_u29))) {
t80 = ((((((getindex_f64x3x3_i64_i64_39367f9d(navigation_K2_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3_i64_f1365eec(navigation_innovation_angle_u28_t_u29, 2LL)))) + (((getindex_f64x3_i64_9cb6e4c6(navigation_innovation_angle_u28_t_u29, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K2_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K2_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3_i64_28cdea89(navigation_innovation_angle_u28_t_u29, 1LL)))));
} else {
t80 = 0.0;
}
navigation_bias_u28_t_u29 = vcat_f64_f64_f64(((getindex_f64x3_i64_28cdea89(navigation_bias_u28_t_u29_SYNshiftn1, 1LL)) + (t78)), ((t79) + (getindex_f64x3_i64_f1365eec(navigation_bias_u28_t_u29_SYNshiftn1, 2LL))), ((getindex_f64x3_i64_9cb6e4c6(navigation_bias_u28_t_u29_SYNshiftn1, 3LL)) + (t80)));

/* equation bias = vcat(getindex(navigation₊bias(t), 1), getindex(navigation₊bias(t), 2), getindex(navigation₊bias(t), 3)) */
bias = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(navigation_bias_u28_t_u29, 1LL), getindex_f64x3_i64_f1365eec(navigation_bias_u28_t_u29, 2LL), getindex_f64x3_i64_9cb6e4c6(navigation_bias_u28_t_u29, 3LL));

/* equation navigation₊rate(t) = vcat(+(getindex(navigation₊gyro(t), 1), *(-1, getindex(navigation₊bias(t), 1))), +(*(-1, getindex(navigation₊bias(t), 2)), getindex(navigation₊gyro(t), 2)), +(*(-1, getindex(navigation₊bias(t), 3)), getindex(navigation₊gyro(t), 3))) */
navigation_rate_u28_t_u29 = vcat_f64_f64_f64(((getindex_f64x3_i64_28cdea89(navigation_gyro_u28_t_u29, 1LL)) + (((-1.0) * (getindex_f64x3_i64_28cdea89(navigation_bias_u28_t_u29, 1LL))))), ((((-1.0) * (getindex_f64x3_i64_f1365eec(navigation_bias_u28_t_u29, 2LL)))) + (getindex_f64x3_i64_f1365eec(navigation_gyro_u28_t_u29, 2LL))), ((((-1.0) * (getindex_f64x3_i64_9cb6e4c6(navigation_bias_u28_t_u29, 3LL)))) + (getindex_f64x3_i64_9cb6e4c6(navigation_gyro_u28_t_u29, 3LL))));

/* equation control₊rate(t) = vcat(getindex(navigation₊rate(t), 1), getindex(navigation₊rate(t), 2), getindex(navigation₊rate(t), 3)) */
control_rate_u28_t_u29 = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(navigation_rate_u28_t_u29, 1LL), getindex_f64x3_i64_f1365eec(navigation_rate_u28_t_u29, 2LL), getindex_f64x3_i64_9cb6e4c6(navigation_rate_u28_t_u29, 3LL));

/* equation rate = vcat(getindex(navigation₊rate(t), 1), getindex(navigation₊rate(t), 2), getindex(navigation₊rate(t), 3)) */
rate = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(navigation_rate_u28_t_u29, 1LL), getindex_f64x3_i64_f1365eec(navigation_rate_u28_t_u29, 2LL), getindex_f64x3_i64_9cb6e4c6(navigation_rate_u28_t_u29, 3LL));

/* equation navigation₊nudge₊v(t) = vcat(+(*(getindex(navigation₊K1(t), 1, 2), getindex(navigation₊innovation₊angle(t), 2)), *(getindex(navigation₊innovation₊angle(t), 3), getindex(navigation₊K1(t), 1, 3)), *(getindex(navigation₊innovation₊angle(t), 1), getindex(navigation₊K1(t), 1, 1))), +(*(getindex(navigation₊innovation₊angle(t), 1), getindex(navigation₊K1(t), 2, 1)), *(getindex(navigation₊K1(t), 2, 2), getindex(navigation₊innovation₊angle(t), 2)), *(getindex(navigation₊innovation₊angle(t), 3), getindex(navigation₊K1(t), 2, 3))), +(*(getindex(navigation₊K1(t), 3, 1), getindex(navigation₊innovation₊angle(t), 1)), *(getindex(navigation₊innovation₊angle(t), 3), getindex(navigation₊K1(t), 3, 3)), *(getindex(navigation₊K1(t), 3, 2), getindex(navigation₊innovation₊angle(t), 2)))) */
navigation_nudge_v_u28_t_u29 = vcat_f64_f64_f64(((((((getindex_f64x3x3_i64_i64_8b980dfe(navigation_K1_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3_i64_f1365eec(navigation_innovation_angle_u28_t_u29, 2LL)))) + (((getindex_f64x3_i64_9cb6e4c6(navigation_innovation_angle_u28_t_u29, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(navigation_K1_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3_i64_28cdea89(navigation_innovation_angle_u28_t_u29, 1LL)) * (getindex_f64x3x3_i64_i64_dda597d5(navigation_K1_u28_t_u29, 1LL, 1LL))))), ((((((getindex_f64x3_i64_28cdea89(navigation_innovation_angle_u28_t_u29, 1LL)) * (getindex_f64x3x3_i64_i64_875aa70b(navigation_K1_u28_t_u29, 2LL, 1LL)))) + (((getindex_f64x3x3_i64_i64_5f4aee62(navigation_K1_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3_i64_f1365eec(navigation_innovation_angle_u28_t_u29, 2LL)))))) + (((getindex_f64x3_i64_9cb6e4c6(navigation_innovation_angle_u28_t_u29, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(navigation_K1_u28_t_u29, 2LL, 3LL))))), ((((((getindex_f64x3x3_i64_i64_98a4d5b4(navigation_K1_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3_i64_28cdea89(navigation_innovation_angle_u28_t_u29, 1LL)))) + (((getindex_f64x3_i64_9cb6e4c6(navigation_innovation_angle_u28_t_u29, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(navigation_K1_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(navigation_K1_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3_i64_f1365eec(navigation_innovation_angle_u28_t_u29, 2LL))))));

/* equation navigation₊nudge₊turn(t) = sqrt(+(^(getindex(navigation₊nudge₊v(t), 3), 2), ^(getindex(navigation₊nudge₊v(t), 2), 2), ^(getindex(navigation₊nudge₊v(t), 1), 2))) */
navigation_nudge_turn_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(navigation_nudge_v_u28_t_u29, 3LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(navigation_nudge_v_u28_t_u29, 2LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(navigation_nudge_v_u28_t_u29, 1LL), 2LL))));

/* equation navigation₊nudge₊scale(t) = if <(navigation₊nudge₊turn(t), 1.0e-8) then 0.5 else /(sin(/(navigation₊nudge₊turn(t), 2)), max(navigation₊nudge₊turn(t), 1.0e-8)) */
if (((navigation_nudge_turn_u28_t_u29) < (1.0e-8))) {
navigation_nudge_scale_u28_t_u29 = 0.5;
} else {
double bitcast_src81;
bitcast_src81 = navigation_nudge_turn_u28_t_u29;
uint64_t bitcast82;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast82, &bitcast_src81, sizeof(bitcast82));
navigation_nudge_scale_u28_t_u29 = ((sin_f64(((navigation_nudge_turn_u28_t_u29) / (2.0)))) / (((((navigation_nudge_turn_u28_t_u29) != (navigation_nudge_turn_u28_t_u29))) ? (navigation_nudge_turn_u28_t_u29) : (((((1.0e-8) != (1.0e-8))) ? (1.0e-8) : (((((navigation_nudge_turn_u28_t_u29) < (1.0e-8))) ? (1.0e-8) : (((((1.0e-8) < (navigation_nudge_turn_u28_t_u29))) ? (navigation_nudge_turn_u28_t_u29) : (((((((bitcast82) & (9223372036854775808ULL))) != (0ULL))) ? (1.0e-8) : (navigation_nudge_turn_u28_t_u29))))))))))));
}

/* equation navigation₊nudge₊y(t) = vcat(*(getindex(navigation₊nudge₊v(t), 1), navigation₊nudge₊scale(t)), *(getindex(navigation₊nudge₊v(t), 2), navigation₊nudge₊scale(t)), *(getindex(navigation₊nudge₊v(t), 3), navigation₊nudge₊scale(t)), cos(/(navigation₊nudge₊turn(t), 2))) */
navigation_nudge_y_u28_t_u29 = vcat_f64_f64_f64_f64(((getindex_f64x3_i64_28cdea89(navigation_nudge_v_u28_t_u29, 1LL)) * (navigation_nudge_scale_u28_t_u29)), ((getindex_f64x3_i64_f1365eec(navigation_nudge_v_u28_t_u29, 2LL)) * (navigation_nudge_scale_u28_t_u29)), ((getindex_f64x3_i64_9cb6e4c6(navigation_nudge_v_u28_t_u29, 3LL)) * (navigation_nudge_scale_u28_t_u29)), cos_f64(((navigation_nudge_turn_u28_t_u29) / (2.0))));

/* equation navigation₊corrected₊b(t) = vcat(getindex(navigation₊nudge₊y(t), 1), getindex(navigation₊nudge₊y(t), 2), getindex(navigation₊nudge₊y(t), 3), getindex(navigation₊nudge₊y(t), 4)) */
navigation_corrected_b_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_nudge_y_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_nudge_y_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_nudge_y_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_nudge_y_u28_t_u29, 4LL));

/* equation modes₊rate(t) = vcat(getindex(navigation₊rate(t), 1), getindex(navigation₊rate(t), 2), getindex(navigation₊rate(t), 3)) */
modes_rate_u28_t_u29 = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(navigation_rate_u28_t_u29, 1LL), getindex_f64x3_i64_f1365eec(navigation_rate_u28_t_u29, 2LL), getindex_f64x3_i64_9cb6e4c6(navigation_rate_u28_t_u29, 3LL));

/* equation modes₊speed(t) = sqrt(+(^(getindex(modes₊rate(t), 1), 2), ^(getindex(modes₊rate(t), 3), 2), ^(getindex(modes₊rate(t), 2), 2))) */
modes_speed_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(modes_rate_u28_t_u29, 1LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(modes_rate_u28_t_u29, 3LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(modes_rate_u28_t_u29, 2LL), 2LL))));

/* equation control₊gyroscopic(t) = vcat(*(getindex(control₊rate(t), 2), getindex(control₊rate(t), 3), +(*(-1, getindex(getfield(when(config, clock1), :control₊J), 2)), getindex(getfield(when(config, clock1), :control₊J), 3))), *(getindex(control₊rate(t), 1), +(getindex(getfield(when(config, clock1), :control₊J), 1), *(-1, getindex(getfield(when(config, clock1), :control₊J), 3))), getindex(control₊rate(t), 3)), *(getindex(control₊rate(t), 1), getindex(control₊rate(t), 2), +(getindex(getfield(when(config, clock1), :control₊J), 2), *(-1, getindex(getfield(when(config, clock1), :control₊J), 1))))) */
control_gyroscopic_u28_t_u29 = vcat_f64_f64_f64(((((getindex_f64x3_i64_f1365eec(control_rate_u28_t_u29, 2LL)) * (getindex_f64x3_i64_9cb6e4c6(control_rate_u28_t_u29, 3LL)))) * (((((-1.0) * (getindex_f64x3_i64_f1365eec(config->control_J, 2LL)))) + (getindex_f64x3_i64_9cb6e4c6(config->control_J, 3LL))))), ((((getindex_f64x3_i64_28cdea89(control_rate_u28_t_u29, 1LL)) * (((getindex_f64x3_i64_28cdea89(config->control_J, 1LL)) + (((-1.0) * (getindex_f64x3_i64_9cb6e4c6(config->control_J, 3LL)))))))) * (getindex_f64x3_i64_9cb6e4c6(control_rate_u28_t_u29, 3LL))), ((((getindex_f64x3_i64_28cdea89(control_rate_u28_t_u29, 1LL)) * (getindex_f64x3_i64_f1365eec(control_rate_u28_t_u29, 2LL)))) * (((getindex_f64x3_i64_f1365eec(config->control_J, 2LL)) + (((-1.0) * (getindex_f64x3_i64_28cdea89(config->control_J, 1LL))))))));

/* equation navigation₊corrected₊y(t) = vcat(+(*(getindex(navigation₊corrected₊a(t), 4), getindex(navigation₊corrected₊b(t), 1)), *(getindex(navigation₊corrected₊a(t), 1), getindex(navigation₊corrected₊b(t), 4)), *(-1, getindex(navigation₊corrected₊b(t), 2), getindex(navigation₊corrected₊a(t), 3)), *(getindex(navigation₊corrected₊b(t), 3), getindex(navigation₊corrected₊a(t), 2))), +(*(getindex(navigation₊corrected₊a(t), 3), getindex(navigation₊corrected₊b(t), 1)), *(getindex(navigation₊corrected₊a(t), 2), getindex(navigation₊corrected₊b(t), 4)), *(-1, getindex(navigation₊corrected₊b(t), 3), getindex(navigation₊corrected₊a(t), 1)), *(getindex(navigation₊corrected₊b(t), 2), getindex(navigation₊corrected₊a(t), 4))), +(*(getindex(navigation₊corrected₊b(t), 2), getindex(navigation₊corrected₊a(t), 1)), *(getindex(navigation₊corrected₊b(t), 3), getindex(navigation₊corrected₊a(t), 4)), *(getindex(navigation₊corrected₊a(t), 3), getindex(navigation₊corrected₊b(t), 4)), *(-1, getindex(navigation₊corrected₊b(t), 1), getindex(navigation₊corrected₊a(t), 2))), +(*(-1, getindex(navigation₊corrected₊b(t), 3), getindex(navigation₊corrected₊a(t), 3)), *(getindex(navigation₊corrected₊a(t), 4), getindex(navigation₊corrected₊b(t), 4)), *(-1, getindex(navigation₊corrected₊a(t), 1), getindex(navigation₊corrected₊b(t), 1)), *(-1, getindex(navigation₊corrected₊b(t), 2), getindex(navigation₊corrected₊a(t), 2)))) */
navigation_corrected_y_u28_t_u29 = vcat_f64_f64_f64_f64(((((((((getindex_f64x4_i64_8a6206c2(navigation_corrected_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(navigation_corrected_b_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_28cdea89(navigation_corrected_a_u28_t_u29, 1LL)) * (getindex_f64x4_i64_8a6206c2(navigation_corrected_b_u28_t_u29, 4LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(navigation_corrected_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_9cb6e4c6(navigation_corrected_a_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_9cb6e4c6(navigation_corrected_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_f1365eec(navigation_corrected_a_u28_t_u29, 2LL))))), ((((((((getindex_f64x4_i64_9cb6e4c6(navigation_corrected_a_u28_t_u29, 3LL)) * (getindex_f64x4_i64_28cdea89(navigation_corrected_b_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_f1365eec(navigation_corrected_a_u28_t_u29, 2LL)) * (getindex_f64x4_i64_8a6206c2(navigation_corrected_b_u28_t_u29, 4LL)))))) + (((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(navigation_corrected_b_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_28cdea89(navigation_corrected_a_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_f1365eec(navigation_corrected_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_8a6206c2(navigation_corrected_a_u28_t_u29, 4LL))))), ((((((((getindex_f64x4_i64_f1365eec(navigation_corrected_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_28cdea89(navigation_corrected_a_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_9cb6e4c6(navigation_corrected_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_8a6206c2(navigation_corrected_a_u28_t_u29, 4LL)))))) + (((getindex_f64x4_i64_9cb6e4c6(navigation_corrected_a_u28_t_u29, 3LL)) * (getindex_f64x4_i64_8a6206c2(navigation_corrected_b_u28_t_u29, 4LL)))))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(navigation_corrected_b_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_f1365eec(navigation_corrected_a_u28_t_u29, 2LL))))), ((((((((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(navigation_corrected_b_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_9cb6e4c6(navigation_corrected_a_u28_t_u29, 3LL)))) + (((getindex_f64x4_i64_8a6206c2(navigation_corrected_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_8a6206c2(navigation_corrected_b_u28_t_u29, 4LL)))))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(navigation_corrected_a_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_28cdea89(navigation_corrected_b_u28_t_u29, 1LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(navigation_corrected_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_f1365eec(navigation_corrected_a_u28_t_u29, 2LL))))));

/* equation navigation₊q_new(t) = vcat(if <(0.5, navigation₊acquire(t)) then getindex(navigation₊measured₊y(t), 1) else if <(0.5, navigation₊correct(t)) then getindex(navigation₊corrected₊y(t), 1) else getindex(navigation₊q_pred(t), 1), if <(0.5, navigation₊acquire(t)) then getindex(navigation₊measured₊y(t), 2) else if <(0.5, navigation₊correct(t)) then getindex(navigation₊corrected₊y(t), 2) else getindex(navigation₊q_pred(t), 2), if <(0.5, navigation₊acquire(t)) then getindex(navigation₊measured₊y(t), 3) else if <(0.5, navigation₊correct(t)) then getindex(navigation₊corrected₊y(t), 3) else getindex(navigation₊q_pred(t), 3), if <(0.5, navigation₊acquire(t)) then getindex(navigation₊measured₊y(t), 4) else if <(0.5, navigation₊correct(t)) then getindex(navigation₊corrected₊y(t), 4) else getindex(navigation₊q_pred(t), 4)) */
double t83;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t83 = getindex_f64x4_i64_28cdea89(navigation_measured_y_u28_t_u29, 1LL);
} else {
if (((0.5) < (navigation_correct_u28_t_u29))) {
t83 = getindex_f64x4_i64_28cdea89(navigation_corrected_y_u28_t_u29, 1LL);
} else {
t83 = getindex_f64x4_i64_28cdea89(navigation_q_pred_u28_t_u29, 1LL);
}
}
double t84;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t84 = getindex_f64x4_i64_f1365eec(navigation_measured_y_u28_t_u29, 2LL);
} else {
if (((0.5) < (navigation_correct_u28_t_u29))) {
t84 = getindex_f64x4_i64_f1365eec(navigation_corrected_y_u28_t_u29, 2LL);
} else {
t84 = getindex_f64x4_i64_f1365eec(navigation_q_pred_u28_t_u29, 2LL);
}
}
double t85;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t85 = getindex_f64x4_i64_9cb6e4c6(navigation_measured_y_u28_t_u29, 3LL);
} else {
if (((0.5) < (navigation_correct_u28_t_u29))) {
t85 = getindex_f64x4_i64_9cb6e4c6(navigation_corrected_y_u28_t_u29, 3LL);
} else {
t85 = getindex_f64x4_i64_9cb6e4c6(navigation_q_pred_u28_t_u29, 3LL);
}
}
double t86;
if (((0.5) < (navigation_acquire_u28_t_u29))) {
t86 = getindex_f64x4_i64_8a6206c2(navigation_measured_y_u28_t_u29, 4LL);
} else {
if (((0.5) < (navigation_correct_u28_t_u29))) {
t86 = getindex_f64x4_i64_8a6206c2(navigation_corrected_y_u28_t_u29, 4LL);
} else {
t86 = getindex_f64x4_i64_8a6206c2(navigation_q_pred_u28_t_u29, 4LL);
}
}
navigation_q_new_u28_t_u29 = vcat_f64_f64_f64_f64(t83, t84, t85, t86);

/* equation navigation₊q_norm(t) = sqrt(+(^(getindex(navigation₊q_new(t), 2), 2), ^(getindex(navigation₊q_new(t), 3), 2), ^(getindex(navigation₊q_new(t), 1), 2), ^(getindex(navigation₊q_new(t), 4), 2))) */
navigation_q_norm_u28_t_u29 = sqrt_f64(((((((caret_f64_i64_f1365eec(getindex_f64x4_i64_f1365eec(navigation_q_new_u28_t_u29, 2LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_9cb6e4c6(navigation_q_new_u28_t_u29, 3LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_28cdea89(navigation_q_new_u28_t_u29, 1LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_8a6206c2(navigation_q_new_u28_t_u29, 4LL), 2LL))));

/* equation navigation₊attitude(t) = vcat(/(getindex(navigation₊q_new(t), 1), navigation₊q_norm(t)), /(getindex(navigation₊q_new(t), 2), navigation₊q_norm(t)), /(getindex(navigation₊q_new(t), 3), navigation₊q_norm(t)), /(getindex(navigation₊q_new(t), 4), navigation₊q_norm(t))) */
navigation_attitude_u28_t_u29 = vcat_f64_f64_f64_f64(((getindex_f64x4_i64_28cdea89(navigation_q_new_u28_t_u29, 1LL)) / (navigation_q_norm_u28_t_u29)), ((getindex_f64x4_i64_f1365eec(navigation_q_new_u28_t_u29, 2LL)) / (navigation_q_norm_u28_t_u29)), ((getindex_f64x4_i64_9cb6e4c6(navigation_q_new_u28_t_u29, 3LL)) / (navigation_q_norm_u28_t_u29)), ((getindex_f64x4_i64_8a6206c2(navigation_q_new_u28_t_u29, 4LL)) / (navigation_q_norm_u28_t_u29)));

/* equation guidance₊attitude(t) = vcat(getindex(navigation₊attitude(t), 1), getindex(navigation₊attitude(t), 2), getindex(navigation₊attitude(t), 3), getindex(navigation₊attitude(t), 4)) */
guidance_attitude_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_attitude_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_attitude_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_attitude_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_attitude_u28_t_u29, 4LL));

/* equation attitude = vcat(getindex(navigation₊attitude(t), 1), getindex(navigation₊attitude(t), 2), getindex(navigation₊attitude(t), 3), getindex(navigation₊attitude(t), 4)) */
attitude = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_attitude_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_attitude_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_attitude_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_attitude_u28_t_u29, 4LL));

/* equation guidance₊plan₊a(t) = vcat(getindex(guidance₊attitude(t), 1), getindex(guidance₊attitude(t), 2), getindex(guidance₊attitude(t), 3), getindex(guidance₊attitude(t), 4)) */
guidance_plan_a_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(guidance_attitude_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(guidance_attitude_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(guidance_attitude_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(guidance_attitude_u28_t_u29, 4LL));

/* equation modes₊attitude(t) = vcat(getindex(navigation₊attitude(t), 1), getindex(navigation₊attitude(t), 2), getindex(navigation₊attitude(t), 3), getindex(navigation₊attitude(t), 4)) */
modes_attitude_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_attitude_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_attitude_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_attitude_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_attitude_u28_t_u29, 4LL));

/* equation modes₊pointing₊b(t) = vcat(getindex(modes₊attitude(t), 1), getindex(modes₊attitude(t), 2), getindex(modes₊attitude(t), 3), getindex(modes₊attitude(t), 4)) */
modes_pointing_b_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(modes_attitude_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(modes_attitude_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(modes_attitude_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(modes_attitude_u28_t_u29, 4LL));

/* equation modes₊pointing₊e(t) = vcat(+(*(-1, getindex(modes₊pointing₊b(t), 3), getindex(modes₊pointing₊a(t), 2)), *(getindex(modes₊pointing₊b(t), 2), getindex(modes₊pointing₊a(t), 3)), *(getindex(modes₊pointing₊a(t), 4), getindex(modes₊pointing₊b(t), 1)), *(-1, getindex(modes₊pointing₊b(t), 4), getindex(modes₊pointing₊a(t), 1))), +(*(getindex(modes₊pointing₊a(t), 4), getindex(modes₊pointing₊b(t), 2)), *(-1, getindex(modes₊pointing₊b(t), 1), getindex(modes₊pointing₊a(t), 3)), *(-1, getindex(modes₊pointing₊b(t), 4), getindex(modes₊pointing₊a(t), 2)), *(getindex(modes₊pointing₊b(t), 3), getindex(modes₊pointing₊a(t), 1))), +(*(getindex(modes₊pointing₊a(t), 4), getindex(modes₊pointing₊b(t), 3)), *(getindex(modes₊pointing₊a(t), 2), getindex(modes₊pointing₊b(t), 1)), *(-1, getindex(modes₊pointing₊b(t), 2), getindex(modes₊pointing₊a(t), 1)), *(-1, getindex(modes₊pointing₊b(t), 4), getindex(modes₊pointing₊a(t), 3))), +(*(getindex(modes₊pointing₊a(t), 4), getindex(modes₊pointing₊b(t), 4)), *(getindex(modes₊pointing₊b(t), 2), getindex(modes₊pointing₊a(t), 2)), *(getindex(modes₊pointing₊b(t), 1), getindex(modes₊pointing₊a(t), 1)), *(getindex(modes₊pointing₊b(t), 3), getindex(modes₊pointing₊a(t), 3)))) */
modes_pointing_e_u28_t_u29 = vcat_f64_f64_f64_f64(((((((((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(modes_pointing_b_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_f1365eec(modes_pointing_a_u28_t_u29, 2LL)))) + (((getindex_f64x4_i64_f1365eec(modes_pointing_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_9cb6e4c6(modes_pointing_a_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_8a6206c2(modes_pointing_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(modes_pointing_b_u28_t_u29, 1LL)))))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(modes_pointing_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_28cdea89(modes_pointing_a_u28_t_u29, 1LL))))), ((((((((getindex_f64x4_i64_8a6206c2(modes_pointing_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_f1365eec(modes_pointing_b_u28_t_u29, 2LL)))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(modes_pointing_b_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_9cb6e4c6(modes_pointing_a_u28_t_u29, 3LL)))))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(modes_pointing_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_f1365eec(modes_pointing_a_u28_t_u29, 2LL)))))) + (((getindex_f64x4_i64_9cb6e4c6(modes_pointing_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_28cdea89(modes_pointing_a_u28_t_u29, 1LL))))), ((((((((getindex_f64x4_i64_8a6206c2(modes_pointing_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_9cb6e4c6(modes_pointing_b_u28_t_u29, 3LL)))) + (((getindex_f64x4_i64_f1365eec(modes_pointing_a_u28_t_u29, 2LL)) * (getindex_f64x4_i64_28cdea89(modes_pointing_b_u28_t_u29, 1LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(modes_pointing_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_28cdea89(modes_pointing_a_u28_t_u29, 1LL)))))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(modes_pointing_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_9cb6e4c6(modes_pointing_a_u28_t_u29, 3LL))))), ((((((((getindex_f64x4_i64_8a6206c2(modes_pointing_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_8a6206c2(modes_pointing_b_u28_t_u29, 4LL)))) + (((getindex_f64x4_i64_f1365eec(modes_pointing_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_f1365eec(modes_pointing_a_u28_t_u29, 2LL)))))) + (((getindex_f64x4_i64_28cdea89(modes_pointing_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_28cdea89(modes_pointing_a_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_9cb6e4c6(modes_pointing_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_9cb6e4c6(modes_pointing_a_u28_t_u29, 3LL))))));

/* equation modes₊pointing₊flip(t) = if <(getindex(modes₊pointing₊e(t), 4), 0) then -1.0 else 1.0 */
modes_pointing_flip_u28_t_u29 = ((((((getindex_f64x4_i64_8a6206c2(modes_pointing_e_u28_t_u29, 4LL)) < (0.0))) | (false))) ? (-1.0) : (1.0));

/* equation modes₊pointing₊y(t) = vcat(*(modes₊pointing₊flip(t), getindex(modes₊pointing₊e(t), 1)), *(modes₊pointing₊flip(t), getindex(modes₊pointing₊e(t), 2)), *(modes₊pointing₊flip(t), getindex(modes₊pointing₊e(t), 3)), *(getindex(modes₊pointing₊e(t), 4), modes₊pointing₊flip(t))) */
modes_pointing_y_u28_t_u29 = vcat_f64_f64_f64_f64(((modes_pointing_flip_u28_t_u29) * (getindex_f64x4_i64_28cdea89(modes_pointing_e_u28_t_u29, 1LL))), ((modes_pointing_flip_u28_t_u29) * (getindex_f64x4_i64_f1365eec(modes_pointing_e_u28_t_u29, 2LL))), ((modes_pointing_flip_u28_t_u29) * (getindex_f64x4_i64_9cb6e4c6(modes_pointing_e_u28_t_u29, 3LL))), ((getindex_f64x4_i64_8a6206c2(modes_pointing_e_u28_t_u29, 4LL)) * (modes_pointing_flip_u28_t_u29)));

/* equation modes₊pointing₊angle(t) = vcat(*(2, getindex(modes₊pointing₊y(t), 1)), *(2, getindex(modes₊pointing₊y(t), 2)), *(2, getindex(modes₊pointing₊y(t), 3))) */
modes_pointing_angle_u28_t_u29 = vcat_f64_f64_f64(((2.0) * (getindex_f64x4_i64_28cdea89(modes_pointing_y_u28_t_u29, 1LL))), ((2.0) * (getindex_f64x4_i64_f1365eec(modes_pointing_y_u28_t_u29, 2LL))), ((2.0) * (getindex_f64x4_i64_9cb6e4c6(modes_pointing_y_u28_t_u29, 3LL))));

/* equation modes₊pointing₊size(t) = sqrt(+(^(getindex(modes₊pointing₊angle(t), 2), 2), ^(getindex(modes₊pointing₊angle(t), 3), 2), ^(getindex(modes₊pointing₊angle(t), 1), 2))) */
modes_pointing_size_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(modes_pointing_angle_u28_t_u29, 2LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(modes_pointing_angle_u28_t_u29, 3LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(modes_pointing_angle_u28_t_u29, 1LL), 2LL))));

/* equation modes₊ok(t) = if ==(modes₊last(t), 1) then if <(modes₊speed(t), getfield(when(config, clock1), :modes₊rate_stopped)) then *(+(1, *(-1, modes₊lost(t))), modes₊ready(t)) else 0.0 else if ==(modes₊last(t), 3) then if <(modes₊speed(t), getfield(when(config, clock1), :modes₊settled_rate)) then if <(modes₊pointing₊size(t), getfield(when(config, clock1), :modes₊settled_angle)) then +(1, *(-1, modes₊lost(t))) else 0.0 else 0.0 else if ==(modes₊last(t), 5) then if <(modes₊speed(t), getfield(when(config, clock1), :modes₊rate_stopped)) then +(1, *(-1, modes₊lost(t))) else 0.0 else 0.0 */
modes_ok_u28_t_u29 = ((((((((modes_last_u28_t_u29) == (1.0))) & (true))) & (true))) ? (((((modes_speed_u28_t_u29) < (config->modes_rate_stopped))) ? (((((1.0) + (((-1.0) * (modes_lost_u28_t_u29))))) * (modes_ready_u28_t_u29))) : (0.0))) : (((((((((modes_last_u28_t_u29) == (3.0))) & (true))) & (true))) ? (((((modes_speed_u28_t_u29) < (config->modes_settled_rate))) ? (((((modes_pointing_size_u28_t_u29) < (config->modes_settled_angle))) ? (((1.0) + (((-1.0) * (modes_lost_u28_t_u29))))) : (0.0))) : (0.0))) : (((((((((modes_last_u28_t_u29) == (5.0))) & (true))) & (true))) ? (((((modes_speed_u28_t_u29) < (config->modes_rate_stopped))) ? (((1.0) + (((-1.0) * (modes_lost_u28_t_u29))))) : (0.0))) : (0.0))))));

/* equation guidance₊plan₊e(t) = vcat(+(*(getindex(guidance₊plan₊a(t), 4), getindex(guidance₊plan₊b(t), 1)), *(getindex(guidance₊plan₊a(t), 3), getindex(guidance₊plan₊b(t), 2)), *(-1, getindex(guidance₊plan₊b(t), 4), getindex(guidance₊plan₊a(t), 1)), *(-1, getindex(guidance₊plan₊a(t), 2), getindex(guidance₊plan₊b(t), 3))), +(*(getindex(guidance₊plan₊a(t), 1), getindex(guidance₊plan₊b(t), 3)), *(-1, getindex(guidance₊plan₊a(t), 3), getindex(guidance₊plan₊b(t), 1)), *(getindex(guidance₊plan₊b(t), 2), getindex(guidance₊plan₊a(t), 4)), *(-1, getindex(guidance₊plan₊a(t), 2), getindex(guidance₊plan₊b(t), 4))), +(*(getindex(guidance₊plan₊b(t), 3), getindex(guidance₊plan₊a(t), 4)), *(-1, getindex(guidance₊plan₊a(t), 1), getindex(guidance₊plan₊b(t), 2)), *(getindex(guidance₊plan₊a(t), 2), getindex(guidance₊plan₊b(t), 1)), *(-1, getindex(guidance₊plan₊b(t), 4), getindex(guidance₊plan₊a(t), 3))), +(*(getindex(guidance₊plan₊b(t), 4), getindex(guidance₊plan₊a(t), 4)), *(getindex(guidance₊plan₊a(t), 2), getindex(guidance₊plan₊b(t), 2)), *(getindex(guidance₊plan₊b(t), 3), getindex(guidance₊plan₊a(t), 3)), *(getindex(guidance₊plan₊a(t), 1), getindex(guidance₊plan₊b(t), 1)))) */
guidance_plan_e_u28_t_u29 = vcat_f64_f64_f64_f64(((((((((getindex_f64x4_i64_8a6206c2(guidance_plan_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(guidance_plan_b_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_9cb6e4c6(guidance_plan_a_u28_t_u29, 3LL)) * (getindex_f64x4_i64_f1365eec(guidance_plan_b_u28_t_u29, 2LL)))))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(guidance_plan_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_28cdea89(guidance_plan_a_u28_t_u29, 1LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(guidance_plan_a_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_9cb6e4c6(guidance_plan_b_u28_t_u29, 3LL))))), ((((((((getindex_f64x4_i64_28cdea89(guidance_plan_a_u28_t_u29, 1LL)) * (getindex_f64x4_i64_9cb6e4c6(guidance_plan_b_u28_t_u29, 3LL)))) + (((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(guidance_plan_a_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_28cdea89(guidance_plan_b_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_f1365eec(guidance_plan_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_8a6206c2(guidance_plan_a_u28_t_u29, 4LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(guidance_plan_a_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_8a6206c2(guidance_plan_b_u28_t_u29, 4LL))))), ((((((((getindex_f64x4_i64_9cb6e4c6(guidance_plan_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_8a6206c2(guidance_plan_a_u28_t_u29, 4LL)))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(guidance_plan_a_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_f1365eec(guidance_plan_b_u28_t_u29, 2LL)))))) + (((getindex_f64x4_i64_f1365eec(guidance_plan_a_u28_t_u29, 2LL)) * (getindex_f64x4_i64_28cdea89(guidance_plan_b_u28_t_u29, 1LL)))))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(guidance_plan_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_9cb6e4c6(guidance_plan_a_u28_t_u29, 3LL))))), ((((((((getindex_f64x4_i64_8a6206c2(guidance_plan_b_u28_t_u29, 4LL)) * (getindex_f64x4_i64_8a6206c2(guidance_plan_a_u28_t_u29, 4LL)))) + (((getindex_f64x4_i64_f1365eec(guidance_plan_a_u28_t_u29, 2LL)) * (getindex_f64x4_i64_f1365eec(guidance_plan_b_u28_t_u29, 2LL)))))) + (((getindex_f64x4_i64_9cb6e4c6(guidance_plan_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_9cb6e4c6(guidance_plan_a_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_28cdea89(guidance_plan_a_u28_t_u29, 1LL)) * (getindex_f64x4_i64_28cdea89(guidance_plan_b_u28_t_u29, 1LL))))));

/* equation guidance₊plan₊flip(t) = if <(getindex(guidance₊plan₊e(t), 4), 0) then -1.0 else 1.0 */
guidance_plan_flip_u28_t_u29 = ((((((getindex_f64x4_i64_8a6206c2(guidance_plan_e_u28_t_u29, 4LL)) < (0.0))) | (false))) ? (-1.0) : (1.0));

/* equation guidance₊plan₊y(t) = vcat(*(getindex(guidance₊plan₊e(t), 1), guidance₊plan₊flip(t)), *(getindex(guidance₊plan₊e(t), 2), guidance₊plan₊flip(t)), *(guidance₊plan₊flip(t), getindex(guidance₊plan₊e(t), 3)), *(getindex(guidance₊plan₊e(t), 4), guidance₊plan₊flip(t))) */
guidance_plan_y_u28_t_u29 = vcat_f64_f64_f64_f64(((getindex_f64x4_i64_28cdea89(guidance_plan_e_u28_t_u29, 1LL)) * (guidance_plan_flip_u28_t_u29)), ((getindex_f64x4_i64_f1365eec(guidance_plan_e_u28_t_u29, 2LL)) * (guidance_plan_flip_u28_t_u29)), ((guidance_plan_flip_u28_t_u29) * (getindex_f64x4_i64_9cb6e4c6(guidance_plan_e_u28_t_u29, 3LL))), ((getindex_f64x4_i64_8a6206c2(guidance_plan_e_u28_t_u29, 4LL)) * (guidance_plan_flip_u28_t_u29)));

/* equation guidance₊half_sine(t) = sqrt(+(^(getindex(guidance₊plan₊y(t), 1), 2), ^(getindex(guidance₊plan₊y(t), 3), 2), ^(getindex(guidance₊plan₊y(t), 2), 2))) */
guidance_half_sine_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x4_i64_28cdea89(guidance_plan_y_u28_t_u29, 1LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_9cb6e4c6(guidance_plan_y_u28_t_u29, 3LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_f1365eec(guidance_plan_y_u28_t_u29, 2LL), 2LL))));

/* equation guidance₊plan₊angle(t) = vcat(*(2, getindex(guidance₊plan₊y(t), 1)), *(2, getindex(guidance₊plan₊y(t), 2)), *(2, getindex(guidance₊plan₊y(t), 3))) */
guidance_plan_angle_u28_t_u29 = vcat_f64_f64_f64(((2.0) * (getindex_f64x4_i64_28cdea89(guidance_plan_y_u28_t_u29, 1LL))), ((2.0) * (getindex_f64x4_i64_f1365eec(guidance_plan_y_u28_t_u29, 2LL))), ((2.0) * (getindex_f64x4_i64_9cb6e4c6(guidance_plan_y_u28_t_u29, 3LL))));

/* equation guidance₊plan₊size(t) = sqrt(+(^(getindex(guidance₊plan₊angle(t), 1), 2), ^(getindex(guidance₊plan₊angle(t), 2), 2), ^(getindex(guidance₊plan₊angle(t), 3), 2))) */
guidance_plan_size_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(guidance_plan_angle_u28_t_u29, 1LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(guidance_plan_angle_u28_t_u29, 2LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(guidance_plan_angle_u28_t_u29, 3LL), 2LL))));

/* equation control₊attitude(t) = vcat(getindex(navigation₊attitude(t), 1), getindex(navigation₊attitude(t), 2), getindex(navigation₊attitude(t), 3), getindex(navigation₊attitude(t), 4)) */
control_attitude_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(navigation_attitude_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(navigation_attitude_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(navigation_attitude_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(navigation_attitude_u28_t_u29, 4LL));

/* equation control₊err₊b(t) = vcat(getindex(control₊attitude(t), 1), getindex(control₊attitude(t), 2), getindex(control₊attitude(t), 3), getindex(control₊attitude(t), 4)) */
control_err_b_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(control_attitude_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(control_attitude_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(control_attitude_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(control_attitude_u28_t_u29, 4LL));

/* equation anon@20 = 0.0 */
anon_20 = 0.0;

/* equation modes₊count(t)SYNshiftn1 = if first_tick@60 then anon@20 else modes₊count(t)@40 */
modes_count_u28_t_u29_SYNshiftn1 = ((first_tick_60) ? (anon_20) : (modes_count_u28_t_u29_40));

/* equation modes₊done(t) = if <(0.5, modes₊ok(t)) then if >=(+(1, modes₊count(t)SYNshiftn1), modes₊needed(t)) then 1.0 else 0.0 else 0.0 */
modes_done_u28_t_u29 = ((((0.5) < (modes_ok_u28_t_u29))) ? (((((modes_needed_u28_t_u29) <= (((1.0) + (modes_count_u28_t_u29_SYNshiftn1))))) ? (1.0) : (0.0))) : (0.0));

/* equation modes₊wanted(t) = if ==(modes₊last(t), 1) then if <(0.5, modes₊done(t)) then 2.0 else 1.0 else if ==(modes₊last(t), 5) then if <(0.5, modes₊done(t)) then 2.0 else 5.0 else if <(0.5, modes₊lost(t)) then 5.0 else if ==(modes₊last(t), 2) then if <(0.5, modes₊slew_finished(t)) then 3.0 else 2.0 else if ==(modes₊last(t), 3) then if <(0.5, modes₊done(t)) then 4.0 else 3.0 else if <(getfield(when(config, clock1), :modes₊lost_angle), modes₊pointing₊size(t)) then 3.0 else 4.0 */
modes_wanted_u28_t_u29 = ((((((((modes_last_u28_t_u29) == (1.0))) & (true))) & (true))) ? (((((0.5) < (modes_done_u28_t_u29))) ? (2.0) : (1.0))) : (((((((((modes_last_u28_t_u29) == (5.0))) & (true))) & (true))) ? (((((0.5) < (modes_done_u28_t_u29))) ? (2.0) : (5.0))) : (((((0.5) < (modes_lost_u28_t_u29))) ? (5.0) : (((((((((modes_last_u28_t_u29) == (2.0))) & (true))) & (true))) ? (((((0.5) < (modes_slew_finished_u28_t_u29))) ? (3.0) : (2.0))) : (((((((((modes_last_u28_t_u29) == (3.0))) & (true))) & (true))) ? (((((0.5) < (modes_done_u28_t_u29))) ? (4.0) : (3.0))) : (((((config->modes_lost_angle) < (modes_pointing_size_u28_t_u29))) ? (3.0) : (4.0))))))))))));

/* equation modes₊mode(t) = if <(getfield(when(config, clock1), :modes₊rate_tumbling), modes₊speed(t)) then 1.0 else if <(getfield(when(config, clock1), :modes₊same_target), modes₊change₊size(t)) then if ==(modes₊wanted(t), 5) then 5.0 else 1.0 else modes₊wanted(t) */
modes_mode_u28_t_u29 = ((((config->modes_rate_tumbling) < (modes_speed_u28_t_u29))) ? (1.0) : (((((config->modes_same_target) < (modes_change_size_u28_t_u29))) ? (((((((((modes_wanted_u28_t_u29) == (5.0))) & (true))) & (true))) ? (5.0) : (1.0))) : (modes_wanted_u28_t_u29))));

/* equation control₊mode(t) = modes₊mode(t) */
control_mode_u28_t_u29 = modes_mode_u28_t_u29;

/* equation control₊damping(t) = if ==(control₊mode(t), 1) then 1.0 else if ==(control₊mode(t), 5) then 1.0 else 0.0 */
control_damping_u28_t_u29 = ((((((((control_mode_u28_t_u29) == (1.0))) & (true))) & (true))) ? (1.0) : (((((((((control_mode_u28_t_u29) == (5.0))) & (true))) & (true))) ? (1.0) : (0.0))));

/* equation guidance₊mode(t) = modes₊mode(t) */
guidance_mode_u28_t_u29 = modes_mode_u28_t_u29;

/* equation guidance₊start(t) = if ==(guidance₊mode(t), 2) then if ==(guidance₊mode(t)SYNshiftn1, 2) then 0.0 else 1.0 else 0.0 */
guidance_start_u28_t_u29 = ((((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) ? (((((((((guidance_mode_u28_t_u29_SYNshiftn1) == (2.0))) & (true))) & (true))) ? (0.0) : (1.0))) : (0.0));

/* equation guidance₊angle(t) = if <(0.5, guidance₊start(t)) then if <(guidance₊half_sine(t), 1.0e-12) then 0.0 else *(2, atan(guidance₊half_sine(t), getindex(guidance₊plan₊y(t), 4))) else guidance₊angle(t)SYNshiftn1 */
if (((0.5) < (guidance_start_u28_t_u29))) {
if (((guidance_half_sine_u28_t_u29) < (1.0e-12))) {
guidance_angle_u28_t_u29 = 0.0;
} else {
guidance_angle_u28_t_u29 = ((2.0) * (atan_f64_f64(guidance_half_sine_u28_t_u29, getindex_f64x4_i64_8a6206c2(guidance_plan_y_u28_t_u29, 4LL))));
}
} else {
guidance_angle_u28_t_u29 = guidance_angle_u28_t_u29_SYNshiftn1;
}

/* equation guidance₊elapsed(t) = if <(0.5, guidance₊start(t)) then 0.0 else guidance₊clock(t)SYNshiftn1 */
guidance_elapsed_u28_t_u29 = ((((0.5) < (guidance_start_u28_t_u29))) ? (0.0) : (guidance_clock_u28_t_u29_SYNshiftn1));

/* equation guidance₊clock(t) = if ==(guidance₊mode(t), 2) then +(getfield(when(config, clock1), :guidance₊dt), guidance₊elapsed(t)) else guidance₊elapsed(t) */
guidance_clock_u28_t_u29 = ((((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) ? (((config->guidance_dt) + (guidance_elapsed_u28_t_u29))) : (guidance_elapsed_u28_t_u29));

/* equation guidance₊peak(t) = min(getfield(when(config, clock1), :guidance₊slew_rate), sqrt(*(guidance₊angle(t), getfield(when(config, clock1), :guidance₊slew_accel)))) */
double bitcast_src87;
bitcast_src87 = config->guidance_slew_rate;
uint64_t bitcast88;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast88, &bitcast_src87, sizeof(bitcast88));
guidance_peak_u28_t_u29 = ((((config->guidance_slew_rate) != (config->guidance_slew_rate))) ? (config->guidance_slew_rate) : (((((sqrt_f64(((guidance_angle_u28_t_u29) * (config->guidance_slew_accel)))) != (sqrt_f64(((guidance_angle_u28_t_u29) * (config->guidance_slew_accel)))))) ? (sqrt_f64(((guidance_angle_u28_t_u29) * (config->guidance_slew_accel)))) : (((((config->guidance_slew_rate) < (sqrt_f64(((guidance_angle_u28_t_u29) * (config->guidance_slew_accel)))))) ? (config->guidance_slew_rate) : (((((sqrt_f64(((guidance_angle_u28_t_u29) * (config->guidance_slew_accel)))) < (config->guidance_slew_rate))) ? (sqrt_f64(((guidance_angle_u28_t_u29) * (config->guidance_slew_accel)))) : (((((((bitcast88) & (9223372036854775808ULL))) != (0ULL))) ? (config->guidance_slew_rate) : (sqrt_f64(((guidance_angle_u28_t_u29) * (config->guidance_slew_accel)))))))))))));

/* equation guidance₊ramp(t) = /(guidance₊peak(t), getfield(when(config, clock1), :guidance₊slew_accel)) */
guidance_ramp_u28_t_u29 = ((guidance_peak_u28_t_u29) / (config->guidance_slew_accel));

/* equation guidance₊total(t) = if <(0, guidance₊peak(t)) then +(/(guidance₊angle(t), max(guidance₊peak(t), 1.0e-12)), guidance₊ramp(t)) else 0.0 */
if (((((0.0) < (guidance_peak_u28_t_u29))) | (false))) {
double bitcast_src89;
bitcast_src89 = guidance_peak_u28_t_u29;
uint64_t bitcast90;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast90, &bitcast_src89, sizeof(bitcast90));
guidance_total_u28_t_u29 = ((((guidance_angle_u28_t_u29) / (((((guidance_peak_u28_t_u29) != (guidance_peak_u28_t_u29))) ? (guidance_peak_u28_t_u29) : (((((1.0e-12) != (1.0e-12))) ? (1.0e-12) : (((((guidance_peak_u28_t_u29) < (1.0e-12))) ? (1.0e-12) : (((((1.0e-12) < (guidance_peak_u28_t_u29))) ? (guidance_peak_u28_t_u29) : (((((((bitcast90) & (9223372036854775808ULL))) != (0ULL))) ? (1.0e-12) : (guidance_peak_u28_t_u29))))))))))))) + (guidance_ramp_u28_t_u29));
} else {
guidance_total_u28_t_u29 = 0.0;
}

/* equation guidance₊accel(t) = if <=(guidance₊elapsed(t), 0) then 0.0 else if <(guidance₊elapsed(t), guidance₊ramp(t)) then getfield(when(config, clock1), :guidance₊slew_accel) else if <(guidance₊elapsed(t), +(guidance₊total(t), *(-1, guidance₊ramp(t)))) then 0.0 else if <(guidance₊elapsed(t), guidance₊total(t)) then *(-1, getfield(when(config, clock1), :guidance₊slew_accel)) else 0.0 */
guidance_accel_u28_t_u29 = ((((((guidance_elapsed_u28_t_u29) < (0.0))) | (((((((guidance_elapsed_u28_t_u29) == (0.0))) & (true))) & (true))))) ? (0.0) : (((((guidance_elapsed_u28_t_u29) < (guidance_ramp_u28_t_u29))) ? (config->guidance_slew_accel) : (((((guidance_elapsed_u28_t_u29) < (((guidance_total_u28_t_u29) + (((-1.0) * (guidance_ramp_u28_t_u29))))))) ? (0.0) : (((((guidance_elapsed_u28_t_u29) < (guidance_total_u28_t_u29))) ? (((-1.0) * (config->guidance_slew_accel))) : (0.0))))))));

/* equation guidance₊speed(t) = if <=(guidance₊elapsed(t), 0) then 0.0 else if <(guidance₊elapsed(t), guidance₊ramp(t)) then *(getfield(when(config, clock1), :guidance₊slew_accel), guidance₊elapsed(t)) else if <(guidance₊elapsed(t), +(guidance₊total(t), *(-1, guidance₊ramp(t)))) then guidance₊peak(t) else if <(guidance₊elapsed(t), guidance₊total(t)) then *(getfield(when(config, clock1), :guidance₊slew_accel), +(guidance₊total(t), *(-1, guidance₊elapsed(t)))) else 0.0 */
guidance_speed_u28_t_u29 = ((((((guidance_elapsed_u28_t_u29) < (0.0))) | (((((((guidance_elapsed_u28_t_u29) == (0.0))) & (true))) & (true))))) ? (0.0) : (((((guidance_elapsed_u28_t_u29) < (guidance_ramp_u28_t_u29))) ? (((config->guidance_slew_accel) * (guidance_elapsed_u28_t_u29))) : (((((guidance_elapsed_u28_t_u29) < (((guidance_total_u28_t_u29) + (((-1.0) * (guidance_ramp_u28_t_u29))))))) ? (guidance_peak_u28_t_u29) : (((((guidance_elapsed_u28_t_u29) < (guidance_total_u28_t_u29))) ? (((config->guidance_slew_accel) * (((guidance_total_u28_t_u29) + (((-1.0) * (guidance_elapsed_u28_t_u29))))))) : (0.0))))))));

/* equation guidance₊travel(t) = if <=(guidance₊elapsed(t), 0) then 0.0 else if <(guidance₊elapsed(t), guidance₊ramp(t)) then *(1/ /2, getfield(when(config, clock1), :guidance₊slew_accel), ^(guidance₊elapsed(t), 2)) else if <(guidance₊elapsed(t), +(guidance₊total(t), *(-1, guidance₊ramp(t)))) then *(+(guidance₊elapsed(t), *(-1/ /2, guidance₊ramp(t))), guidance₊peak(t)) else if <(guidance₊elapsed(t), guidance₊total(t)) then +(guidance₊angle(t), *(-1/ /2, getfield(when(config, clock1), :guidance₊slew_accel), ^(+(guidance₊total(t), *(-1, guidance₊elapsed(t))), 2))) else guidance₊angle(t) */
if (((((guidance_elapsed_u28_t_u29) < (0.0))) | (((((((guidance_elapsed_u28_t_u29) == (0.0))) & (true))) & (true))))) {
guidance_travel_u28_t_u29 = 0.0;
} else {
if (((guidance_elapsed_u28_t_u29) < (guidance_ramp_u28_t_u29))) {
guidance_travel_u28_t_u29 = ((((0.5) * (config->guidance_slew_accel))) * (caret_f64_i64_f1365eec(guidance_elapsed_u28_t_u29, 2LL)));
} else {
if (((guidance_elapsed_u28_t_u29) < (((guidance_total_u28_t_u29) + (((-1.0) * (guidance_ramp_u28_t_u29))))))) {
guidance_travel_u28_t_u29 = ((((guidance_elapsed_u28_t_u29) + (((-0.5) * (guidance_ramp_u28_t_u29))))) * (guidance_peak_u28_t_u29));
} else {
if (((guidance_elapsed_u28_t_u29) < (guidance_total_u28_t_u29))) {
guidance_travel_u28_t_u29 = ((guidance_angle_u28_t_u29) + (((((-0.5) * (config->guidance_slew_accel))) * (caret_f64_i64_f1365eec(((guidance_total_u28_t_u29) + (((-1.0) * (guidance_elapsed_u28_t_u29)))), 2LL)))));
} else {
guidance_travel_u28_t_u29 = guidance_angle_u28_t_u29;
}
}
}
}

/* equation mode = modes₊mode(t) */
mode = modes_mode_u28_t_u29;

/* equation modes₊count(t) = if ==(modes₊mode(t), modes₊last(t)) then if <(0.5, modes₊ok(t)) then +(1, modes₊count(t)SYNshiftn1) else 0.0 else 0.0 */
modes_count_u28_t_u29 = ((((modes_mode_u28_t_u29) == (modes_last_u28_t_u29))) ? (((((0.5) < (modes_ok_u28_t_u29))) ? (((1.0) + (modes_count_u28_t_u29_SYNshiftn1))) : (0.0))) : (0.0));

/* equation guidance₊axis(t) = vcat(if <(0.5, guidance₊start(t)) then if <(guidance₊half_sine(t), 1.0e-12) then 1.0 else /(getindex(guidance₊plan₊y(t), 1), max(guidance₊half_sine(t), 1.0e-12)) else getindex(guidance₊axis(t)SYNshiftn1, 1), if <(0.5, guidance₊start(t)) then if <(guidance₊half_sine(t), 1.0e-12) then 0.0 else /(getindex(guidance₊plan₊y(t), 2), max(guidance₊half_sine(t), 1.0e-12)) else getindex(guidance₊axis(t)SYNshiftn1, 2), if <(0.5, guidance₊start(t)) then if <(guidance₊half_sine(t), 1.0e-12) then 0.0 else /(getindex(guidance₊plan₊y(t), 3), max(guidance₊half_sine(t), 1.0e-12)) else getindex(guidance₊axis(t)SYNshiftn1, 3)) */
double t91;
if (((0.5) < (guidance_start_u28_t_u29))) {
if (((guidance_half_sine_u28_t_u29) < (1.0e-12))) {
t91 = 1.0;
} else {
double bitcast_src92;
bitcast_src92 = guidance_half_sine_u28_t_u29;
uint64_t bitcast93;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast93, &bitcast_src92, sizeof(bitcast93));
t91 = ((getindex_f64x4_i64_28cdea89(guidance_plan_y_u28_t_u29, 1LL)) / (((((guidance_half_sine_u28_t_u29) != (guidance_half_sine_u28_t_u29))) ? (guidance_half_sine_u28_t_u29) : (((((1.0e-12) != (1.0e-12))) ? (1.0e-12) : (((((guidance_half_sine_u28_t_u29) < (1.0e-12))) ? (1.0e-12) : (((((1.0e-12) < (guidance_half_sine_u28_t_u29))) ? (guidance_half_sine_u28_t_u29) : (((((((bitcast93) & (9223372036854775808ULL))) != (0ULL))) ? (1.0e-12) : (guidance_half_sine_u28_t_u29))))))))))));
}
} else {
t91 = getindex_f64x3_i64_28cdea89(guidance_axis_u28_t_u29_SYNshiftn1, 1LL);
}
double t94;
if (((0.5) < (guidance_start_u28_t_u29))) {
if (((guidance_half_sine_u28_t_u29) < (1.0e-12))) {
t94 = 0.0;
} else {
double bitcast_src95;
bitcast_src95 = guidance_half_sine_u28_t_u29;
uint64_t bitcast96;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast96, &bitcast_src95, sizeof(bitcast96));
t94 = ((getindex_f64x4_i64_f1365eec(guidance_plan_y_u28_t_u29, 2LL)) / (((((guidance_half_sine_u28_t_u29) != (guidance_half_sine_u28_t_u29))) ? (guidance_half_sine_u28_t_u29) : (((((1.0e-12) != (1.0e-12))) ? (1.0e-12) : (((((guidance_half_sine_u28_t_u29) < (1.0e-12))) ? (1.0e-12) : (((((1.0e-12) < (guidance_half_sine_u28_t_u29))) ? (guidance_half_sine_u28_t_u29) : (((((((bitcast96) & (9223372036854775808ULL))) != (0ULL))) ? (1.0e-12) : (guidance_half_sine_u28_t_u29))))))))))));
}
} else {
t94 = getindex_f64x3_i64_f1365eec(guidance_axis_u28_t_u29_SYNshiftn1, 2LL);
}
double t97;
if (((0.5) < (guidance_start_u28_t_u29))) {
if (((guidance_half_sine_u28_t_u29) < (1.0e-12))) {
t97 = 0.0;
} else {
double bitcast_src98;
bitcast_src98 = guidance_half_sine_u28_t_u29;
uint64_t bitcast99;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast99, &bitcast_src98, sizeof(bitcast99));
t97 = ((getindex_f64x4_i64_9cb6e4c6(guidance_plan_y_u28_t_u29, 3LL)) / (((((guidance_half_sine_u28_t_u29) != (guidance_half_sine_u28_t_u29))) ? (guidance_half_sine_u28_t_u29) : (((((1.0e-12) != (1.0e-12))) ? (1.0e-12) : (((((guidance_half_sine_u28_t_u29) < (1.0e-12))) ? (1.0e-12) : (((((1.0e-12) < (guidance_half_sine_u28_t_u29))) ? (guidance_half_sine_u28_t_u29) : (((((((bitcast99) & (9223372036854775808ULL))) != (0ULL))) ? (1.0e-12) : (guidance_half_sine_u28_t_u29))))))))))));
}
} else {
t97 = getindex_f64x3_i64_9cb6e4c6(guidance_axis_u28_t_u29_SYNshiftn1, 3LL);
}
guidance_axis_u28_t_u29 = vcat_f64_f64_f64(t91, t94, t97);

/* equation guidance₊rate_ref(t) = vcat(if ==(guidance₊mode(t), 2) then *(guidance₊speed(t), getindex(guidance₊axis(t), 1)) else 0.0, if ==(guidance₊mode(t), 2) then *(guidance₊speed(t), getindex(guidance₊axis(t), 2)) else 0.0, if ==(guidance₊mode(t), 2) then *(guidance₊speed(t), getindex(guidance₊axis(t), 3)) else 0.0) */
double t100;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t100 = ((guidance_speed_u28_t_u29) * (getindex_f64x3_i64_28cdea89(guidance_axis_u28_t_u29, 1LL)));
} else {
t100 = 0.0;
}
double t101;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t101 = ((guidance_speed_u28_t_u29) * (getindex_f64x3_i64_f1365eec(guidance_axis_u28_t_u29, 2LL)));
} else {
t101 = 0.0;
}
double t102;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t102 = ((guidance_speed_u28_t_u29) * (getindex_f64x3_i64_9cb6e4c6(guidance_axis_u28_t_u29, 3LL)));
} else {
t102 = 0.0;
}
guidance_rate_ref_u28_t_u29 = vcat_f64_f64_f64(t100, t101, t102);

/* equation guidance₊turned₊v(t) = vcat(*(guidance₊travel(t), getindex(guidance₊axis(t), 1)), *(guidance₊travel(t), getindex(guidance₊axis(t), 2)), *(guidance₊travel(t), getindex(guidance₊axis(t), 3))) */
guidance_turned_v_u28_t_u29 = vcat_f64_f64_f64(((guidance_travel_u28_t_u29) * (getindex_f64x3_i64_28cdea89(guidance_axis_u28_t_u29, 1LL))), ((guidance_travel_u28_t_u29) * (getindex_f64x3_i64_f1365eec(guidance_axis_u28_t_u29, 2LL))), ((guidance_travel_u28_t_u29) * (getindex_f64x3_i64_9cb6e4c6(guidance_axis_u28_t_u29, 3LL))));

/* equation guidance₊turned₊turn(t) = sqrt(+(^(getindex(guidance₊turned₊v(t), 3), 2), ^(getindex(guidance₊turned₊v(t), 2), 2), ^(getindex(guidance₊turned₊v(t), 1), 2))) */
guidance_turned_turn_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(guidance_turned_v_u28_t_u29, 3LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(guidance_turned_v_u28_t_u29, 2LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(guidance_turned_v_u28_t_u29, 1LL), 2LL))));

/* equation guidance₊turned₊scale(t) = if <(guidance₊turned₊turn(t), 1.0e-8) then 0.5 else /(sin(/(guidance₊turned₊turn(t), 2)), max(guidance₊turned₊turn(t), 1.0e-8)) */
if (((guidance_turned_turn_u28_t_u29) < (1.0e-8))) {
guidance_turned_scale_u28_t_u29 = 0.5;
} else {
double bitcast_src103;
bitcast_src103 = guidance_turned_turn_u28_t_u29;
uint64_t bitcast104;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast104, &bitcast_src103, sizeof(bitcast104));
guidance_turned_scale_u28_t_u29 = ((sin_f64(((guidance_turned_turn_u28_t_u29) / (2.0)))) / (((((guidance_turned_turn_u28_t_u29) != (guidance_turned_turn_u28_t_u29))) ? (guidance_turned_turn_u28_t_u29) : (((((1.0e-8) != (1.0e-8))) ? (1.0e-8) : (((((guidance_turned_turn_u28_t_u29) < (1.0e-8))) ? (1.0e-8) : (((((1.0e-8) < (guidance_turned_turn_u28_t_u29))) ? (guidance_turned_turn_u28_t_u29) : (((((((bitcast104) & (9223372036854775808ULL))) != (0ULL))) ? (1.0e-8) : (guidance_turned_turn_u28_t_u29))))))))))));
}

/* equation guidance₊turned₊y(t) = vcat(*(guidance₊turned₊scale(t), getindex(guidance₊turned₊v(t), 1)), *(guidance₊turned₊scale(t), getindex(guidance₊turned₊v(t), 2)), *(guidance₊turned₊scale(t), getindex(guidance₊turned₊v(t), 3)), cos(/(guidance₊turned₊turn(t), 2))) */
guidance_turned_y_u28_t_u29 = vcat_f64_f64_f64_f64(((guidance_turned_scale_u28_t_u29) * (getindex_f64x3_i64_28cdea89(guidance_turned_v_u28_t_u29, 1LL))), ((guidance_turned_scale_u28_t_u29) * (getindex_f64x3_i64_f1365eec(guidance_turned_v_u28_t_u29, 2LL))), ((guidance_turned_scale_u28_t_u29) * (getindex_f64x3_i64_9cb6e4c6(guidance_turned_v_u28_t_u29, 3LL))), cos_f64(((guidance_turned_turn_u28_t_u29) / (2.0))));

/* equation guidance₊along₊b(t) = vcat(getindex(guidance₊turned₊y(t), 1), getindex(guidance₊turned₊y(t), 2), getindex(guidance₊turned₊y(t), 3), getindex(guidance₊turned₊y(t), 4)) */
guidance_along_b_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(guidance_turned_y_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(guidance_turned_y_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(guidance_turned_y_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(guidance_turned_y_u28_t_u29, 4LL));

/* equation guidance₊from(t) = vcat(if <(0.5, guidance₊start(t)) then getindex(guidance₊attitude(t), 1) else getindex(guidance₊from(t)SYNshiftn1, 1), if <(0.5, guidance₊start(t)) then getindex(guidance₊attitude(t), 2) else getindex(guidance₊from(t)SYNshiftn1, 2), if <(0.5, guidance₊start(t)) then getindex(guidance₊attitude(t), 3) else getindex(guidance₊from(t)SYNshiftn1, 3), if <(0.5, guidance₊start(t)) then getindex(guidance₊attitude(t), 4) else getindex(guidance₊from(t)SYNshiftn1, 4)) */
double t105;
if (((0.5) < (guidance_start_u28_t_u29))) {
t105 = getindex_f64x4_i64_28cdea89(guidance_attitude_u28_t_u29, 1LL);
} else {
t105 = getindex_f64x4_i64_28cdea89(guidance_from_u28_t_u29_SYNshiftn1, 1LL);
}
double t106;
if (((0.5) < (guidance_start_u28_t_u29))) {
t106 = getindex_f64x4_i64_f1365eec(guidance_attitude_u28_t_u29, 2LL);
} else {
t106 = getindex_f64x4_i64_f1365eec(guidance_from_u28_t_u29_SYNshiftn1, 2LL);
}
double t107;
if (((0.5) < (guidance_start_u28_t_u29))) {
t107 = getindex_f64x4_i64_9cb6e4c6(guidance_attitude_u28_t_u29, 3LL);
} else {
t107 = getindex_f64x4_i64_9cb6e4c6(guidance_from_u28_t_u29_SYNshiftn1, 3LL);
}
double t108;
if (((0.5) < (guidance_start_u28_t_u29))) {
t108 = getindex_f64x4_i64_8a6206c2(guidance_attitude_u28_t_u29, 4LL);
} else {
t108 = getindex_f64x4_i64_8a6206c2(guidance_from_u28_t_u29_SYNshiftn1, 4LL);
}
guidance_from_u28_t_u29 = vcat_f64_f64_f64_f64(t105, t106, t107, t108);

/* equation control₊rate_ref(t) = vcat(getindex(guidance₊rate_ref(t), 1), getindex(guidance₊rate_ref(t), 2), getindex(guidance₊rate_ref(t), 3)) */
control_rate_ref_u28_t_u29 = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(guidance_rate_ref_u28_t_u29, 1LL), getindex_f64x3_i64_f1365eec(guidance_rate_ref_u28_t_u29, 2LL), getindex_f64x3_i64_9cb6e4c6(guidance_rate_ref_u28_t_u29, 3LL));

/* equation guidance₊along₊a(t) = vcat(getindex(guidance₊from(t), 1), getindex(guidance₊from(t), 2), getindex(guidance₊from(t), 3), getindex(guidance₊from(t), 4)) */
guidance_along_a_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(guidance_from_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(guidance_from_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(guidance_from_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(guidance_from_u28_t_u29, 4LL));

/* equation guidance₊along₊y(t) = vcat(+(*(getindex(guidance₊along₊b(t), 3), getindex(guidance₊along₊a(t), 2)), *(getindex(guidance₊along₊b(t), 1), getindex(guidance₊along₊a(t), 4)), *(getindex(guidance₊along₊b(t), 4), getindex(guidance₊along₊a(t), 1)), *(-1, getindex(guidance₊along₊b(t), 2), getindex(guidance₊along₊a(t), 3))), +(*(getindex(guidance₊along₊b(t), 4), getindex(guidance₊along₊a(t), 2)), *(getindex(guidance₊along₊b(t), 2), getindex(guidance₊along₊a(t), 4)), *(getindex(guidance₊along₊b(t), 1), getindex(guidance₊along₊a(t), 3)), *(-1, getindex(guidance₊along₊b(t), 3), getindex(guidance₊along₊a(t), 1))), +(*(getindex(guidance₊along₊b(t), 3), getindex(guidance₊along₊a(t), 4)), *(getindex(guidance₊along₊b(t), 2), getindex(guidance₊along₊a(t), 1)), *(getindex(guidance₊along₊b(t), 4), getindex(guidance₊along₊a(t), 3)), *(-1, getindex(guidance₊along₊b(t), 1), getindex(guidance₊along₊a(t), 2))), +(*(getindex(guidance₊along₊a(t), 4), getindex(guidance₊along₊b(t), 4)), *(-1, getindex(guidance₊along₊b(t), 3), getindex(guidance₊along₊a(t), 3)), *(-1, getindex(guidance₊along₊b(t), 2), getindex(guidance₊along₊a(t), 2)), *(-1, getindex(guidance₊along₊b(t), 1), getindex(guidance₊along₊a(t), 1)))) */
guidance_along_y_u28_t_u29 = vcat_f64_f64_f64_f64(((((((((getindex_f64x4_i64_9cb6e4c6(guidance_along_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_f1365eec(guidance_along_a_u28_t_u29, 2LL)))) + (((getindex_f64x4_i64_28cdea89(guidance_along_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_8a6206c2(guidance_along_a_u28_t_u29, 4LL)))))) + (((getindex_f64x4_i64_8a6206c2(guidance_along_b_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(guidance_along_a_u28_t_u29, 1LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(guidance_along_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_9cb6e4c6(guidance_along_a_u28_t_u29, 3LL))))), ((((((((getindex_f64x4_i64_8a6206c2(guidance_along_b_u28_t_u29, 4LL)) * (getindex_f64x4_i64_f1365eec(guidance_along_a_u28_t_u29, 2LL)))) + (((getindex_f64x4_i64_f1365eec(guidance_along_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_8a6206c2(guidance_along_a_u28_t_u29, 4LL)))))) + (((getindex_f64x4_i64_28cdea89(guidance_along_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_9cb6e4c6(guidance_along_a_u28_t_u29, 3LL)))))) + (((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(guidance_along_b_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_28cdea89(guidance_along_a_u28_t_u29, 1LL))))), ((((((((getindex_f64x4_i64_9cb6e4c6(guidance_along_b_u28_t_u29, 3LL)) * (getindex_f64x4_i64_8a6206c2(guidance_along_a_u28_t_u29, 4LL)))) + (((getindex_f64x4_i64_f1365eec(guidance_along_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_28cdea89(guidance_along_a_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_8a6206c2(guidance_along_b_u28_t_u29, 4LL)) * (getindex_f64x4_i64_9cb6e4c6(guidance_along_a_u28_t_u29, 3LL)))))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(guidance_along_b_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_f1365eec(guidance_along_a_u28_t_u29, 2LL))))), ((((((((getindex_f64x4_i64_8a6206c2(guidance_along_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_8a6206c2(guidance_along_b_u28_t_u29, 4LL)))) + (((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(guidance_along_b_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_9cb6e4c6(guidance_along_a_u28_t_u29, 3LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(guidance_along_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_f1365eec(guidance_along_a_u28_t_u29, 2LL)))))) + (((((-1.0) * (getindex_f64x4_i64_28cdea89(guidance_along_b_u28_t_u29, 1LL)))) * (getindex_f64x4_i64_28cdea89(guidance_along_a_u28_t_u29, 1LL))))));

/* equation guidance₊reference(t) = vcat(if ==(guidance₊mode(t), 2) then getindex(guidance₊along₊y(t), 1) else if ==(guidance₊mode(t), 1) then getindex(guidance₊attitude(t), 1) else if ==(guidance₊mode(t), 5) then getindex(guidance₊attitude(t), 1) else getindex(guidance₊target(t), 1), if ==(guidance₊mode(t), 2) then getindex(guidance₊along₊y(t), 2) else if ==(guidance₊mode(t), 1) then getindex(guidance₊attitude(t), 2) else if ==(guidance₊mode(t), 5) then getindex(guidance₊attitude(t), 2) else getindex(guidance₊target(t), 2), if ==(guidance₊mode(t), 2) then getindex(guidance₊along₊y(t), 3) else if ==(guidance₊mode(t), 1) then getindex(guidance₊attitude(t), 3) else if ==(guidance₊mode(t), 5) then getindex(guidance₊attitude(t), 3) else getindex(guidance₊target(t), 3), if ==(guidance₊mode(t), 2) then getindex(guidance₊along₊y(t), 4) else if ==(guidance₊mode(t), 1) then getindex(guidance₊attitude(t), 4) else if ==(guidance₊mode(t), 5) then getindex(guidance₊attitude(t), 4) else getindex(guidance₊target(t), 4)) */
double t109;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t109 = getindex_f64x4_i64_28cdea89(guidance_along_y_u28_t_u29, 1LL);
} else {
if (((((((guidance_mode_u28_t_u29) == (1.0))) & (true))) & (true))) {
t109 = getindex_f64x4_i64_28cdea89(guidance_attitude_u28_t_u29, 1LL);
} else {
if (((((((guidance_mode_u28_t_u29) == (5.0))) & (true))) & (true))) {
t109 = getindex_f64x4_i64_28cdea89(guidance_attitude_u28_t_u29, 1LL);
} else {
t109 = getindex_f64x4_i64_28cdea89(guidance_target_u28_t_u29, 1LL);
}
}
}
double t110;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t110 = getindex_f64x4_i64_f1365eec(guidance_along_y_u28_t_u29, 2LL);
} else {
if (((((((guidance_mode_u28_t_u29) == (1.0))) & (true))) & (true))) {
t110 = getindex_f64x4_i64_f1365eec(guidance_attitude_u28_t_u29, 2LL);
} else {
if (((((((guidance_mode_u28_t_u29) == (5.0))) & (true))) & (true))) {
t110 = getindex_f64x4_i64_f1365eec(guidance_attitude_u28_t_u29, 2LL);
} else {
t110 = getindex_f64x4_i64_f1365eec(guidance_target_u28_t_u29, 2LL);
}
}
}
double t111;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t111 = getindex_f64x4_i64_9cb6e4c6(guidance_along_y_u28_t_u29, 3LL);
} else {
if (((((((guidance_mode_u28_t_u29) == (1.0))) & (true))) & (true))) {
t111 = getindex_f64x4_i64_9cb6e4c6(guidance_attitude_u28_t_u29, 3LL);
} else {
if (((((((guidance_mode_u28_t_u29) == (5.0))) & (true))) & (true))) {
t111 = getindex_f64x4_i64_9cb6e4c6(guidance_attitude_u28_t_u29, 3LL);
} else {
t111 = getindex_f64x4_i64_9cb6e4c6(guidance_target_u28_t_u29, 3LL);
}
}
}
double t112;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t112 = getindex_f64x4_i64_8a6206c2(guidance_along_y_u28_t_u29, 4LL);
} else {
if (((((((guidance_mode_u28_t_u29) == (1.0))) & (true))) & (true))) {
t112 = getindex_f64x4_i64_8a6206c2(guidance_attitude_u28_t_u29, 4LL);
} else {
if (((((((guidance_mode_u28_t_u29) == (5.0))) & (true))) & (true))) {
t112 = getindex_f64x4_i64_8a6206c2(guidance_attitude_u28_t_u29, 4LL);
} else {
t112 = getindex_f64x4_i64_8a6206c2(guidance_target_u28_t_u29, 4LL);
}
}
}
guidance_reference_u28_t_u29 = vcat_f64_f64_f64_f64(t109, t110, t111, t112);

/* equation control₊reference(t) = vcat(getindex(guidance₊reference(t), 1), getindex(guidance₊reference(t), 2), getindex(guidance₊reference(t), 3), getindex(guidance₊reference(t), 4)) */
control_reference_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(guidance_reference_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(guidance_reference_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(guidance_reference_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(guidance_reference_u28_t_u29, 4LL));

/* equation control₊err₊a(t) = vcat(getindex(control₊reference(t), 1), getindex(control₊reference(t), 2), getindex(control₊reference(t), 3), getindex(control₊reference(t), 4)) */
control_err_a_u28_t_u29 = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(control_reference_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(control_reference_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(control_reference_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(control_reference_u28_t_u29, 4LL));

/* equation reference = vcat(getindex(guidance₊reference(t), 1), getindex(guidance₊reference(t), 2), getindex(guidance₊reference(t), 3), getindex(guidance₊reference(t), 4)) */
reference = vcat_f64_f64_f64_f64(getindex_f64x4_i64_28cdea89(guidance_reference_u28_t_u29, 1LL), getindex_f64x4_i64_f1365eec(guidance_reference_u28_t_u29, 2LL), getindex_f64x4_i64_9cb6e4c6(guidance_reference_u28_t_u29, 3LL), getindex_f64x4_i64_8a6206c2(guidance_reference_u28_t_u29, 4LL));

/* equation control₊err₊e(t) = vcat(+(*(getindex(control₊err₊a(t), 4), getindex(control₊err₊b(t), 1)), *(-1, getindex(control₊err₊b(t), 4), getindex(control₊err₊a(t), 1)), *(getindex(control₊err₊a(t), 3), getindex(control₊err₊b(t), 2)), *(-1, getindex(control₊err₊a(t), 2), getindex(control₊err₊b(t), 3))), +(*(getindex(control₊err₊b(t), 2), getindex(control₊err₊a(t), 4)), *(-1, getindex(control₊err₊a(t), 2), getindex(control₊err₊b(t), 4)), *(getindex(control₊err₊a(t), 1), getindex(control₊err₊b(t), 3)), *(-1, getindex(control₊err₊a(t), 3), getindex(control₊err₊b(t), 1))), +(*(-1, getindex(control₊err₊b(t), 4), getindex(control₊err₊a(t), 3)), *(-1, getindex(control₊err₊b(t), 2), getindex(control₊err₊a(t), 1)), *(getindex(control₊err₊a(t), 4), getindex(control₊err₊b(t), 3)), *(getindex(control₊err₊a(t), 2), getindex(control₊err₊b(t), 1))), +(*(getindex(control₊err₊b(t), 1), getindex(control₊err₊a(t), 1)), *(getindex(control₊err₊a(t), 3), getindex(control₊err₊b(t), 3)), *(getindex(control₊err₊b(t), 4), getindex(control₊err₊a(t), 4)), *(getindex(control₊err₊a(t), 2), getindex(control₊err₊b(t), 2)))) */
control_err_e_u28_t_u29 = vcat_f64_f64_f64_f64(((((((((getindex_f64x4_i64_8a6206c2(control_err_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(control_err_b_u28_t_u29, 1LL)))) + (((((-1.0) * (getindex_f64x4_i64_8a6206c2(control_err_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_28cdea89(control_err_a_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_9cb6e4c6(control_err_a_u28_t_u29, 3LL)) * (getindex_f64x4_i64_f1365eec(control_err_b_u28_t_u29, 2LL)))))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(control_err_a_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_9cb6e4c6(control_err_b_u28_t_u29, 3LL))))), ((((((((getindex_f64x4_i64_f1365eec(control_err_b_u28_t_u29, 2LL)) * (getindex_f64x4_i64_8a6206c2(control_err_a_u28_t_u29, 4LL)))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(control_err_a_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_8a6206c2(control_err_b_u28_t_u29, 4LL)))))) + (((getindex_f64x4_i64_28cdea89(control_err_a_u28_t_u29, 1LL)) * (getindex_f64x4_i64_9cb6e4c6(control_err_b_u28_t_u29, 3LL)))))) + (((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(control_err_a_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_28cdea89(control_err_b_u28_t_u29, 1LL))))), ((((((((((-1.0) * (getindex_f64x4_i64_8a6206c2(control_err_b_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_9cb6e4c6(control_err_a_u28_t_u29, 3LL)))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(control_err_b_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_28cdea89(control_err_a_u28_t_u29, 1LL)))))) + (((getindex_f64x4_i64_8a6206c2(control_err_a_u28_t_u29, 4LL)) * (getindex_f64x4_i64_9cb6e4c6(control_err_b_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_f1365eec(control_err_a_u28_t_u29, 2LL)) * (getindex_f64x4_i64_28cdea89(control_err_b_u28_t_u29, 1LL))))), ((((((((getindex_f64x4_i64_28cdea89(control_err_b_u28_t_u29, 1LL)) * (getindex_f64x4_i64_28cdea89(control_err_a_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_9cb6e4c6(control_err_a_u28_t_u29, 3LL)) * (getindex_f64x4_i64_9cb6e4c6(control_err_b_u28_t_u29, 3LL)))))) + (((getindex_f64x4_i64_8a6206c2(control_err_b_u28_t_u29, 4LL)) * (getindex_f64x4_i64_8a6206c2(control_err_a_u28_t_u29, 4LL)))))) + (((getindex_f64x4_i64_f1365eec(control_err_a_u28_t_u29, 2LL)) * (getindex_f64x4_i64_f1365eec(control_err_b_u28_t_u29, 2LL))))));

/* equation control₊err₊flip(t) = if <(getindex(control₊err₊e(t), 4), 0) then -1.0 else 1.0 */
control_err_flip_u28_t_u29 = ((((((getindex_f64x4_i64_8a6206c2(control_err_e_u28_t_u29, 4LL)) < (0.0))) | (false))) ? (-1.0) : (1.0));

/* equation control₊err₊y(t) = vcat(*(control₊err₊flip(t), getindex(control₊err₊e(t), 1)), *(control₊err₊flip(t), getindex(control₊err₊e(t), 2)), *(getindex(control₊err₊e(t), 3), control₊err₊flip(t)), *(getindex(control₊err₊e(t), 4), control₊err₊flip(t))) */
control_err_y_u28_t_u29 = vcat_f64_f64_f64_f64(((control_err_flip_u28_t_u29) * (getindex_f64x4_i64_28cdea89(control_err_e_u28_t_u29, 1LL))), ((control_err_flip_u28_t_u29) * (getindex_f64x4_i64_f1365eec(control_err_e_u28_t_u29, 2LL))), ((getindex_f64x4_i64_9cb6e4c6(control_err_e_u28_t_u29, 3LL)) * (control_err_flip_u28_t_u29)), ((getindex_f64x4_i64_8a6206c2(control_err_e_u28_t_u29, 4LL)) * (control_err_flip_u28_t_u29)));

/* equation control₊R(t) = hcat(vcat(+(1, *(-2, +(^(getindex(control₊err₊y(t), 3), 2), ^(getindex(control₊err₊y(t), 2), 2)))), *(2, +(*(getindex(control₊err₊y(t), 2), getindex(control₊err₊y(t), 1)), *(-1, getindex(control₊err₊y(t), 3), getindex(control₊err₊y(t), 4)))), *(2, +(*(getindex(control₊err₊y(t), 3), getindex(control₊err₊y(t), 1)), *(getindex(control₊err₊y(t), 2), getindex(control₊err₊y(t), 4))))), vcat(*(2, +(*(getindex(control₊err₊y(t), 2), getindex(control₊err₊y(t), 1)), *(getindex(control₊err₊y(t), 3), getindex(control₊err₊y(t), 4)))), +(1, *(-2, +(^(getindex(control₊err₊y(t), 1), 2), ^(getindex(control₊err₊y(t), 3), 2)))), *(2, +(*(-1, getindex(control₊err₊y(t), 4), getindex(control₊err₊y(t), 1)), *(getindex(control₊err₊y(t), 3), getindex(control₊err₊y(t), 2))))), vcat(*(2, +(*(getindex(control₊err₊y(t), 3), getindex(control₊err₊y(t), 1)), *(-1, getindex(control₊err₊y(t), 2), getindex(control₊err₊y(t), 4)))), *(2, +(*(getindex(control₊err₊y(t), 4), getindex(control₊err₊y(t), 1)), *(getindex(control₊err₊y(t), 3), getindex(control₊err₊y(t), 2)))), +(1, *(-2, +(^(getindex(control₊err₊y(t), 1), 2), ^(getindex(control₊err₊y(t), 2), 2)))))) */
control_R_u28_t_u29 = hcat_f64x3_f64x3_f64x3(vcat_f64_f64_f64(((1.0) + (((-2.0) * (((caret_f64_i64_f1365eec(getindex_f64x4_i64_9cb6e4c6(control_err_y_u28_t_u29, 3LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_f1365eec(control_err_y_u28_t_u29, 2LL), 2LL))))))), ((2.0) * (((((getindex_f64x4_i64_f1365eec(control_err_y_u28_t_u29, 2LL)) * (getindex_f64x4_i64_28cdea89(control_err_y_u28_t_u29, 1LL)))) + (((((-1.0) * (getindex_f64x4_i64_9cb6e4c6(control_err_y_u28_t_u29, 3LL)))) * (getindex_f64x4_i64_8a6206c2(control_err_y_u28_t_u29, 4LL))))))), ((2.0) * (((((getindex_f64x4_i64_9cb6e4c6(control_err_y_u28_t_u29, 3LL)) * (getindex_f64x4_i64_28cdea89(control_err_y_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_f1365eec(control_err_y_u28_t_u29, 2LL)) * (getindex_f64x4_i64_8a6206c2(control_err_y_u28_t_u29, 4LL)))))))), vcat_f64_f64_f64(((2.0) * (((((getindex_f64x4_i64_f1365eec(control_err_y_u28_t_u29, 2LL)) * (getindex_f64x4_i64_28cdea89(control_err_y_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_9cb6e4c6(control_err_y_u28_t_u29, 3LL)) * (getindex_f64x4_i64_8a6206c2(control_err_y_u28_t_u29, 4LL))))))), ((1.0) + (((-2.0) * (((caret_f64_i64_f1365eec(getindex_f64x4_i64_28cdea89(control_err_y_u28_t_u29, 1LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_9cb6e4c6(control_err_y_u28_t_u29, 3LL), 2LL))))))), ((2.0) * (((((((-1.0) * (getindex_f64x4_i64_8a6206c2(control_err_y_u28_t_u29, 4LL)))) * (getindex_f64x4_i64_28cdea89(control_err_y_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_9cb6e4c6(control_err_y_u28_t_u29, 3LL)) * (getindex_f64x4_i64_f1365eec(control_err_y_u28_t_u29, 2LL)))))))), vcat_f64_f64_f64(((2.0) * (((((getindex_f64x4_i64_9cb6e4c6(control_err_y_u28_t_u29, 3LL)) * (getindex_f64x4_i64_28cdea89(control_err_y_u28_t_u29, 1LL)))) + (((((-1.0) * (getindex_f64x4_i64_f1365eec(control_err_y_u28_t_u29, 2LL)))) * (getindex_f64x4_i64_8a6206c2(control_err_y_u28_t_u29, 4LL))))))), ((2.0) * (((((getindex_f64x4_i64_8a6206c2(control_err_y_u28_t_u29, 4LL)) * (getindex_f64x4_i64_28cdea89(control_err_y_u28_t_u29, 1LL)))) + (((getindex_f64x4_i64_9cb6e4c6(control_err_y_u28_t_u29, 3LL)) * (getindex_f64x4_i64_f1365eec(control_err_y_u28_t_u29, 2LL))))))), ((1.0) + (((-2.0) * (((caret_f64_i64_f1365eec(getindex_f64x4_i64_28cdea89(control_err_y_u28_t_u29, 1LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x4_i64_f1365eec(control_err_y_u28_t_u29, 2LL), 2LL)))))))));

/* equation control₊err₊angle(t) = vcat(*(2, getindex(control₊err₊y(t), 1)), *(2, getindex(control₊err₊y(t), 2)), *(2, getindex(control₊err₊y(t), 3))) */
control_err_angle_u28_t_u29 = vcat_f64_f64_f64(((2.0) * (getindex_f64x4_i64_28cdea89(control_err_y_u28_t_u29, 1LL))), ((2.0) * (getindex_f64x4_i64_f1365eec(control_err_y_u28_t_u29, 2LL))), ((2.0) * (getindex_f64x4_i64_9cb6e4c6(control_err_y_u28_t_u29, 3LL))));

/* equation control₊err₊size(t) = sqrt(+(^(getindex(control₊err₊angle(t), 1), 2), ^(getindex(control₊err₊angle(t), 3), 2), ^(getindex(control₊err₊angle(t), 2), 2))) */
control_err_size_u28_t_u29 = sqrt_f64(((((caret_f64_i64_f1365eec(getindex_f64x3_i64_28cdea89(control_err_angle_u28_t_u29, 1LL), 2LL)) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_9cb6e4c6(control_err_angle_u28_t_u29, 3LL), 2LL)))) + (caret_f64_i64_f1365eec(getindex_f64x3_i64_f1365eec(control_err_angle_u28_t_u29, 2LL), 2LL))));

/* equation control₊rate_goal(t) = vcat(+(*(getindex(control₊R(t), 1, 3), getindex(control₊rate_ref(t), 3)), *(getindex(control₊R(t), 1, 1), getindex(control₊rate_ref(t), 1)), *(getindex(control₊R(t), 1, 2), getindex(control₊rate_ref(t), 2))), +(*(getindex(control₊R(t), 2, 3), getindex(control₊rate_ref(t), 3)), *(getindex(control₊R(t), 2, 2), getindex(control₊rate_ref(t), 2)), *(getindex(control₊R(t), 2, 1), getindex(control₊rate_ref(t), 1))), +(*(getindex(control₊rate_ref(t), 3), getindex(control₊R(t), 3, 3)), *(getindex(control₊R(t), 3, 1), getindex(control₊rate_ref(t), 1)), *(getindex(control₊R(t), 3, 2), getindex(control₊rate_ref(t), 2)))) */
control_rate_goal_u28_t_u29 = vcat_f64_f64_f64(((((((getindex_f64x3x3_i64_i64_c7bee879(control_R_u28_t_u29, 1LL, 3LL)) * (getindex_f64x3_i64_9cb6e4c6(control_rate_ref_u28_t_u29, 3LL)))) + (((getindex_f64x3x3_i64_i64_dda597d5(control_R_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3_i64_28cdea89(control_rate_ref_u28_t_u29, 1LL)))))) + (((getindex_f64x3x3_i64_i64_8b980dfe(control_R_u28_t_u29, 1LL, 2LL)) * (getindex_f64x3_i64_f1365eec(control_rate_ref_u28_t_u29, 2LL))))), ((((((getindex_f64x3x3_i64_i64_cac2fa12(control_R_u28_t_u29, 2LL, 3LL)) * (getindex_f64x3_i64_9cb6e4c6(control_rate_ref_u28_t_u29, 3LL)))) + (((getindex_f64x3x3_i64_i64_5f4aee62(control_R_u28_t_u29, 2LL, 2LL)) * (getindex_f64x3_i64_f1365eec(control_rate_ref_u28_t_u29, 2LL)))))) + (((getindex_f64x3x3_i64_i64_875aa70b(control_R_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3_i64_28cdea89(control_rate_ref_u28_t_u29, 1LL))))), ((((((getindex_f64x3_i64_9cb6e4c6(control_rate_ref_u28_t_u29, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(control_R_u28_t_u29, 3LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(control_R_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3_i64_28cdea89(control_rate_ref_u28_t_u29, 1LL)))))) + (((getindex_f64x3x3_i64_i64_39367f9d(control_R_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3_i64_f1365eec(control_rate_ref_u28_t_u29, 2LL))))));

/* equation guidance₊accel_ref(t) = vcat(if ==(guidance₊mode(t), 2) then *(guidance₊accel(t), getindex(guidance₊axis(t), 1)) else 0.0, if ==(guidance₊mode(t), 2) then *(guidance₊accel(t), getindex(guidance₊axis(t), 2)) else 0.0, if ==(guidance₊mode(t), 2) then *(guidance₊accel(t), getindex(guidance₊axis(t), 3)) else 0.0) */
double t113;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t113 = ((guidance_accel_u28_t_u29) * (getindex_f64x3_i64_28cdea89(guidance_axis_u28_t_u29, 1LL)));
} else {
t113 = 0.0;
}
double t114;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t114 = ((guidance_accel_u28_t_u29) * (getindex_f64x3_i64_f1365eec(guidance_axis_u28_t_u29, 2LL)));
} else {
t114 = 0.0;
}
double t115;
if (((((((guidance_mode_u28_t_u29) == (2.0))) & (true))) & (true))) {
t115 = ((guidance_accel_u28_t_u29) * (getindex_f64x3_i64_9cb6e4c6(guidance_axis_u28_t_u29, 3LL)));
} else {
t115 = 0.0;
}
guidance_accel_ref_u28_t_u29 = vcat_f64_f64_f64(t113, t114, t115);

/* equation control₊accel_ref(t) = vcat(getindex(guidance₊accel_ref(t), 1), getindex(guidance₊accel_ref(t), 2), getindex(guidance₊accel_ref(t), 3)) */
control_accel_ref_u28_t_u29 = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(guidance_accel_ref_u28_t_u29, 1LL), getindex_f64x3_i64_f1365eec(guidance_accel_ref_u28_t_u29, 2LL), getindex_f64x3_i64_9cb6e4c6(guidance_accel_ref_u28_t_u29, 3LL));

/* equation control₊accel_goal(t) = vcat(+(*(getindex(control₊accel_ref(t), 2), getindex(control₊R(t), 1, 2)), *(getindex(control₊accel_ref(t), 3), getindex(control₊R(t), 1, 3)), *(getindex(control₊R(t), 1, 1), getindex(control₊accel_ref(t), 1))), +(*(getindex(control₊accel_ref(t), 3), getindex(control₊R(t), 2, 3)), *(getindex(control₊R(t), 2, 1), getindex(control₊accel_ref(t), 1)), *(getindex(control₊accel_ref(t), 2), getindex(control₊R(t), 2, 2))), +(*(getindex(control₊R(t), 3, 2), getindex(control₊accel_ref(t), 2)), *(getindex(control₊accel_ref(t), 3), getindex(control₊R(t), 3, 3)), *(getindex(control₊R(t), 3, 1), getindex(control₊accel_ref(t), 1)))) */
control_accel_goal_u28_t_u29 = vcat_f64_f64_f64(((((((getindex_f64x3_i64_f1365eec(control_accel_ref_u28_t_u29, 2LL)) * (getindex_f64x3x3_i64_i64_8b980dfe(control_R_u28_t_u29, 1LL, 2LL)))) + (((getindex_f64x3_i64_9cb6e4c6(control_accel_ref_u28_t_u29, 3LL)) * (getindex_f64x3x3_i64_i64_c7bee879(control_R_u28_t_u29, 1LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_dda597d5(control_R_u28_t_u29, 1LL, 1LL)) * (getindex_f64x3_i64_28cdea89(control_accel_ref_u28_t_u29, 1LL))))), ((((((getindex_f64x3_i64_9cb6e4c6(control_accel_ref_u28_t_u29, 3LL)) * (getindex_f64x3x3_i64_i64_cac2fa12(control_R_u28_t_u29, 2LL, 3LL)))) + (((getindex_f64x3x3_i64_i64_875aa70b(control_R_u28_t_u29, 2LL, 1LL)) * (getindex_f64x3_i64_28cdea89(control_accel_ref_u28_t_u29, 1LL)))))) + (((getindex_f64x3_i64_f1365eec(control_accel_ref_u28_t_u29, 2LL)) * (getindex_f64x3x3_i64_i64_5f4aee62(control_R_u28_t_u29, 2LL, 2LL))))), ((((((getindex_f64x3x3_i64_i64_39367f9d(control_R_u28_t_u29, 3LL, 2LL)) * (getindex_f64x3_i64_f1365eec(control_accel_ref_u28_t_u29, 2LL)))) + (((getindex_f64x3_i64_9cb6e4c6(control_accel_ref_u28_t_u29, 3LL)) * (getindex_f64x3x3_i64_i64_fb1ad5dc(control_R_u28_t_u29, 3LL, 3LL)))))) + (((getindex_f64x3x3_i64_i64_98a4d5b4(control_R_u28_t_u29, 3LL, 1LL)) * (getindex_f64x3_i64_28cdea89(control_accel_ref_u28_t_u29, 1LL))))));

/* equation control₊torque(t) = vcat(if <(0.5, control₊damping(t)) then *(-1, getindex(control₊rate(t), 1), getindex(getfield(when(config, clock1), :control₊Kd), 1)) else +(*(-1, getindex(getfield(when(config, clock1), :control₊Kp), 1), getindex(control₊err₊angle(t), 1)), getindex(control₊gyroscopic(t), 1), *(-1, getindex(getfield(when(config, clock1), :control₊Kd), 1), +(getindex(control₊rate(t), 1), *(-1, getindex(control₊rate_goal(t), 1)))), *(getindex(control₊accel_goal(t), 1), getindex(getfield(when(config, clock1), :control₊J), 1))), if <(0.5, control₊damping(t)) then *(-1, getindex(getfield(when(config, clock1), :control₊Kd), 2), getindex(control₊rate(t), 2)) else +(*(getindex(control₊accel_goal(t), 2), getindex(getfield(when(config, clock1), :control₊J), 2)), getindex(control₊gyroscopic(t), 2), *(-1, getindex(getfield(when(config, clock1), :control₊Kp), 2), getindex(control₊err₊angle(t), 2)), *(-1, getindex(getfield(when(config, clock1), :control₊Kd), 2), +(*(-1, getindex(control₊rate_goal(t), 2)), getindex(control₊rate(t), 2)))), if <(0.5, control₊damping(t)) then *(-1, getindex(control₊rate(t), 3), getindex(getfield(when(config, clock1), :control₊Kd), 3)) else +(*(-1, +(*(-1, getindex(control₊rate_goal(t), 3)), getindex(control₊rate(t), 3)), getindex(getfield(when(config, clock1), :control₊Kd), 3)), getindex(control₊gyroscopic(t), 3), *(-1, getindex(control₊err₊angle(t), 3), getindex(getfield(when(config, clock1), :control₊Kp), 3)), *(getindex(control₊accel_goal(t), 3), getindex(getfield(when(config, clock1), :control₊J), 3)))) */
double t116;
if (((0.5) < (control_damping_u28_t_u29))) {
t116 = ((((-1.0) * (getindex_f64x3_i64_28cdea89(control_rate_u28_t_u29, 1LL)))) * (getindex_f64x3_i64_28cdea89(config->control_Kd, 1LL)));
} else {
t116 = ((((((((((-1.0) * (getindex_f64x3_i64_28cdea89(config->control_Kp, 1LL)))) * (getindex_f64x3_i64_28cdea89(control_err_angle_u28_t_u29, 1LL)))) + (getindex_f64x3_i64_28cdea89(control_gyroscopic_u28_t_u29, 1LL)))) + (((((-1.0) * (getindex_f64x3_i64_28cdea89(config->control_Kd, 1LL)))) * (((getindex_f64x3_i64_28cdea89(control_rate_u28_t_u29, 1LL)) + (((-1.0) * (getindex_f64x3_i64_28cdea89(control_rate_goal_u28_t_u29, 1LL)))))))))) + (((getindex_f64x3_i64_28cdea89(control_accel_goal_u28_t_u29, 1LL)) * (getindex_f64x3_i64_28cdea89(config->control_J, 1LL)))));
}
double t117;
if (((0.5) < (control_damping_u28_t_u29))) {
t117 = ((((-1.0) * (getindex_f64x3_i64_f1365eec(config->control_Kd, 2LL)))) * (getindex_f64x3_i64_f1365eec(control_rate_u28_t_u29, 2LL)));
} else {
t117 = ((((((((getindex_f64x3_i64_f1365eec(control_accel_goal_u28_t_u29, 2LL)) * (getindex_f64x3_i64_f1365eec(config->control_J, 2LL)))) + (getindex_f64x3_i64_f1365eec(control_gyroscopic_u28_t_u29, 2LL)))) + (((((-1.0) * (getindex_f64x3_i64_f1365eec(config->control_Kp, 2LL)))) * (getindex_f64x3_i64_f1365eec(control_err_angle_u28_t_u29, 2LL)))))) + (((((-1.0) * (getindex_f64x3_i64_f1365eec(config->control_Kd, 2LL)))) * (((((-1.0) * (getindex_f64x3_i64_f1365eec(control_rate_goal_u28_t_u29, 2LL)))) + (getindex_f64x3_i64_f1365eec(control_rate_u28_t_u29, 2LL)))))));
}
double t118;
if (((0.5) < (control_damping_u28_t_u29))) {
t118 = ((((-1.0) * (getindex_f64x3_i64_9cb6e4c6(control_rate_u28_t_u29, 3LL)))) * (getindex_f64x3_i64_9cb6e4c6(config->control_Kd, 3LL)));
} else {
t118 = ((((((((((-1.0) * (((((-1.0) * (getindex_f64x3_i64_9cb6e4c6(control_rate_goal_u28_t_u29, 3LL)))) + (getindex_f64x3_i64_9cb6e4c6(control_rate_u28_t_u29, 3LL)))))) * (getindex_f64x3_i64_9cb6e4c6(config->control_Kd, 3LL)))) + (getindex_f64x3_i64_9cb6e4c6(control_gyroscopic_u28_t_u29, 3LL)))) + (((((-1.0) * (getindex_f64x3_i64_9cb6e4c6(control_err_angle_u28_t_u29, 3LL)))) * (getindex_f64x3_i64_9cb6e4c6(config->control_Kp, 3LL)))))) + (((getindex_f64x3_i64_9cb6e4c6(control_accel_goal_u28_t_u29, 3LL)) * (getindex_f64x3_i64_9cb6e4c6(config->control_J, 3LL)))));
}
control_torque_u28_t_u29 = vcat_f64_f64_f64(t116, t117, t118);

/* equation torque = vcat(getindex(control₊torque(t), 1), getindex(control₊torque(t), 2), getindex(control₊torque(t), 3)) */
torque = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(control_torque_u28_t_u29, 1LL), getindex_f64x3_i64_f1365eec(control_torque_u28_t_u29, 2LL), getindex_f64x3_i64_9cb6e4c6(control_torque_u28_t_u29, 3LL));

/* equation allocator₊torque(t) = vcat(getindex(control₊torque(t), 1), getindex(control₊torque(t), 2), getindex(control₊torque(t), 3)) */
allocator_torque_u28_t_u29 = vcat_f64_f64_f64(getindex_f64x3_i64_28cdea89(control_torque_u28_t_u29, 1LL), getindex_f64x3_i64_f1365eec(control_torque_u28_t_u29, 2LL), getindex_f64x3_i64_9cb6e4c6(control_torque_u28_t_u29, 3LL));

/* equation allocator₊request(t) = vcat(+(getindex(allocator₊carry(t)SYNshiftn1, 1), getindex(allocator₊torque(t), 1)), +(getindex(allocator₊torque(t), 2), getindex(allocator₊carry(t)SYNshiftn1, 2)), +(getindex(allocator₊carry(t)SYNshiftn1, 3), getindex(allocator₊torque(t), 3))) */
allocator_request_u28_t_u29 = vcat_f64_f64_f64(((getindex_f64x3_i64_28cdea89(allocator_carry_u28_t_u29_SYNshiftn1, 1LL)) + (getindex_f64x3_i64_28cdea89(allocator_torque_u28_t_u29, 1LL))), ((getindex_f64x3_i64_f1365eec(allocator_torque_u28_t_u29, 2LL)) + (getindex_f64x3_i64_f1365eec(allocator_carry_u28_t_u29_SYNshiftn1, 2LL))), ((getindex_f64x3_i64_9cb6e4c6(allocator_carry_u28_t_u29_SYNshiftn1, 3LL)) + (getindex_f64x3_i64_9cb6e4c6(allocator_torque_u28_t_u29, 3LL))));

/* equation allocator₊x(t) = vcat(/(getindex(allocator₊request(t), 1), getindex(allocator₊arm(t), 1)), /(getindex(allocator₊request(t), 2), getindex(allocator₊arm(t), 2)), /(getindex(allocator₊request(t), 3), getindex(allocator₊arm(t), 3))) */
allocator_x_u28_t_u29 = vcat_f64_f64_f64(((getindex_f64x3_i64_28cdea89(allocator_request_u28_t_u29, 1LL)) / (getindex_f64x3_i64_28cdea89(allocator_arm_u28_t_u29, 1LL))), ((getindex_f64x3_i64_f1365eec(allocator_request_u28_t_u29, 2LL)) / (getindex_f64x3_i64_f1365eec(allocator_arm_u28_t_u29, 2LL))), ((getindex_f64x3_i64_9cb6e4c6(allocator_request_u28_t_u29, 3LL)) / (getindex_f64x3_i64_9cb6e4c6(allocator_arm_u28_t_u29, 3LL))));

/* equation allocator₊a(t) = vcat(/(+(getindex(allocator₊x(t), 2), getindex(allocator₊x(t), 3), getindex(allocator₊x(t), 1)), 8), /(+(*(-1, getindex(allocator₊x(t), 2)), *(-1, getindex(allocator₊x(t), 3)), getindex(allocator₊x(t), 1)), 8), /(+(getindex(allocator₊x(t), 2), *(-1, getindex(allocator₊x(t), 3)), *(-1, getindex(allocator₊x(t), 1))), 8), /(+(*(-1, getindex(allocator₊x(t), 2)), getindex(allocator₊x(t), 3), *(-1, getindex(allocator₊x(t), 1))), 8)) */
allocator_a_u28_t_u29 = vcat_f64_f64_f64_f64(((((((getindex_f64x3_i64_f1365eec(allocator_x_u28_t_u29, 2LL)) + (getindex_f64x3_i64_9cb6e4c6(allocator_x_u28_t_u29, 3LL)))) + (getindex_f64x3_i64_28cdea89(allocator_x_u28_t_u29, 1LL)))) / (8.0)), ((((((((-1.0) * (getindex_f64x3_i64_f1365eec(allocator_x_u28_t_u29, 2LL)))) + (((-1.0) * (getindex_f64x3_i64_9cb6e4c6(allocator_x_u28_t_u29, 3LL)))))) + (getindex_f64x3_i64_28cdea89(allocator_x_u28_t_u29, 1LL)))) / (8.0)), ((((((getindex_f64x3_i64_f1365eec(allocator_x_u28_t_u29, 2LL)) + (((-1.0) * (getindex_f64x3_i64_9cb6e4c6(allocator_x_u28_t_u29, 3LL)))))) + (((-1.0) * (getindex_f64x3_i64_28cdea89(allocator_x_u28_t_u29, 1LL)))))) / (8.0)), ((((((((-1.0) * (getindex_f64x3_i64_f1365eec(allocator_x_u28_t_u29, 2LL)))) + (getindex_f64x3_i64_9cb6e4c6(allocator_x_u28_t_u29, 3LL)))) + (((-1.0) * (getindex_f64x3_i64_28cdea89(allocator_x_u28_t_u29, 1LL)))))) / (8.0)));

/* equation allocator₊highest(t) = max(max(getindex(allocator₊a(t), 1), getindex(allocator₊a(t), 2)), max(getindex(allocator₊a(t), 3), getindex(allocator₊a(t), 4))) */
double bitcast_src119;
bitcast_src119 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast120;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast120, &bitcast_src119, sizeof(bitcast120));
double bitcast_src121;
bitcast_src121 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast122;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast122, &bitcast_src121, sizeof(bitcast122));
double bitcast_src123;
bitcast_src123 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast124;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast124, &bitcast_src123, sizeof(bitcast124));
double bitcast_src125;
bitcast_src125 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast126;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast126, &bitcast_src125, sizeof(bitcast126));
double bitcast_src127;
bitcast_src127 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast128;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast128, &bitcast_src127, sizeof(bitcast128));
double bitcast_src129;
bitcast_src129 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast130;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast130, &bitcast_src129, sizeof(bitcast130));
double bitcast_src131;
bitcast_src131 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast132;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast132, &bitcast_src131, sizeof(bitcast132));
double bitcast_src133;
bitcast_src133 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast134;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast134, &bitcast_src133, sizeof(bitcast134));
double bitcast_src135;
bitcast_src135 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast136;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast136, &bitcast_src135, sizeof(bitcast136));
double bitcast_src137;
bitcast_src137 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast138;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast138, &bitcast_src137, sizeof(bitcast138));
double bitcast_src139;
bitcast_src139 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast140;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast140, &bitcast_src139, sizeof(bitcast140));
double bitcast_src141;
bitcast_src141 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast142;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast142, &bitcast_src141, sizeof(bitcast142));
double bitcast_src143;
double bitcast_src144;
bitcast_src144 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast145;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast145, &bitcast_src144, sizeof(bitcast145));
bitcast_src143 = ((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((((bitcast145) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))))))))));
uint64_t bitcast146;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast146, &bitcast_src143, sizeof(bitcast146));
double bitcast_src147;
bitcast_src147 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast148;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast148, &bitcast_src147, sizeof(bitcast148));
double bitcast_src149;
bitcast_src149 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast150;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast150, &bitcast_src149, sizeof(bitcast150));
allocator_highest_u28_t_u29 = ((((((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((((bitcast120) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))))))))))) != (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((((bitcast122) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))))))))))))) ? (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((((bitcast124) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))))))))))) : (((((((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((((bitcast126) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))))))))))) != (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((((bitcast128) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))))))))))))) ? (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((((bitcast130) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))))))))))) : (((((((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((((bitcast132) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))))))))))) < (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((((bitcast134) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))))))))))))) ? (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((((bitcast136) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))))))))))) : (((((((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((((bitcast138) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))))))))))) < (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((((bitcast140) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))))))))))))) ? (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((((bitcast142) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))))))))))) : (((((((bitcast146) & (9223372036854775808ULL))) != (0ULL))) ? (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((((bitcast148) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))))))))))) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((((bitcast150) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))))))))))))))))))));

/* equation allocator₊lowest(t) = min(min(getindex(allocator₊a(t), 1), getindex(allocator₊a(t), 2)), min(getindex(allocator₊a(t), 3), getindex(allocator₊a(t), 4))) */
double bitcast_src151;
bitcast_src151 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast152;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast152, &bitcast_src151, sizeof(bitcast152));
double bitcast_src153;
bitcast_src153 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast154;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast154, &bitcast_src153, sizeof(bitcast154));
double bitcast_src155;
bitcast_src155 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast156;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast156, &bitcast_src155, sizeof(bitcast156));
double bitcast_src157;
bitcast_src157 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast158;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast158, &bitcast_src157, sizeof(bitcast158));
double bitcast_src159;
bitcast_src159 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast160;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast160, &bitcast_src159, sizeof(bitcast160));
double bitcast_src161;
bitcast_src161 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast162;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast162, &bitcast_src161, sizeof(bitcast162));
double bitcast_src163;
bitcast_src163 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast164;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast164, &bitcast_src163, sizeof(bitcast164));
double bitcast_src165;
bitcast_src165 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast166;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast166, &bitcast_src165, sizeof(bitcast166));
double bitcast_src167;
bitcast_src167 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast168;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast168, &bitcast_src167, sizeof(bitcast168));
double bitcast_src169;
bitcast_src169 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast170;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast170, &bitcast_src169, sizeof(bitcast170));
double bitcast_src171;
bitcast_src171 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast172;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast172, &bitcast_src171, sizeof(bitcast172));
double bitcast_src173;
bitcast_src173 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast174;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast174, &bitcast_src173, sizeof(bitcast174));
double bitcast_src175;
double bitcast_src176;
bitcast_src176 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast177;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast177, &bitcast_src176, sizeof(bitcast177));
bitcast_src175 = ((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((((bitcast177) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))))))))));
uint64_t bitcast178;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast178, &bitcast_src175, sizeof(bitcast178));
double bitcast_src179;
bitcast_src179 = getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL);
uint64_t bitcast180;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast180, &bitcast_src179, sizeof(bitcast180));
double bitcast_src181;
bitcast_src181 = getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL);
uint64_t bitcast182;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast182, &bitcast_src181, sizeof(bitcast182));
allocator_lowest_u28_t_u29 = ((((((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((((bitcast152) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))))))))))) != (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((((bitcast154) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))))))))))))) ? (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((((bitcast156) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))))))))))) : (((((((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((((bitcast158) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))))))))))) != (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((((bitcast160) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))))))))))))) ? (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((((bitcast162) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))))))))))) : (((((((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((((bitcast164) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))))))))))) < (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((((bitcast166) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))))))))))))) ? (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((((bitcast168) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))))))))))) : (((((((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((((bitcast170) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))))))))))) < (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((((bitcast172) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))))))))))))) ? (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((((bitcast174) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))))))))))) : (((((((bitcast178) & (9223372036854775808ULL))) != (0ULL))) ? (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) != (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) != (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) < (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (((((getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) < (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)))) ? (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)) : (((((((bitcast180) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL)) : (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL)))))))))))) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) != (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) != (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) < (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (((((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) < (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)))) ? (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) : (((((((bitcast182) & (9223372036854775808ULL))) != (0ULL))) ? (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL)) : (getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)))))))))))))))))))));

/* equation allocator₊peak(t) = +(allocator₊highest(t), *(-1, allocator₊lowest(t))) */
allocator_peak_u28_t_u29 = ((allocator_highest_u28_t_u29) + (((-1.0) * (allocator_lowest_u28_t_u29))));

/* equation allocator₊scale(t) = if <(getfield(when(config, clock1), :allocator₊thrust), allocator₊peak(t)) then /(getfield(when(config, clock1), :allocator₊thrust), max(allocator₊peak(t), getfield(when(config, clock1), :allocator₊thrust))) else 1.0 */
if (((config->allocator_thrust) < (allocator_peak_u28_t_u29))) {
double bitcast_src183;
bitcast_src183 = allocator_peak_u28_t_u29;
uint64_t bitcast184;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast184, &bitcast_src183, sizeof(bitcast184));
allocator_scale_u28_t_u29 = ((config->allocator_thrust) / (((((allocator_peak_u28_t_u29) != (allocator_peak_u28_t_u29))) ? (allocator_peak_u28_t_u29) : (((((config->allocator_thrust) != (config->allocator_thrust))) ? (config->allocator_thrust) : (((((allocator_peak_u28_t_u29) < (config->allocator_thrust))) ? (config->allocator_thrust) : (((((config->allocator_thrust) < (allocator_peak_u28_t_u29))) ? (allocator_peak_u28_t_u29) : (((((((bitcast184) & (9223372036854775808ULL))) != (0ULL))) ? (config->allocator_thrust) : (allocator_peak_u28_t_u29))))))))))));
} else {
allocator_scale_u28_t_u29 = 1.0;
}

/* equation allocator₊f(t) = vcat(+(*(-1, allocator₊lowest(t)), getindex(allocator₊a(t), 1)), +(*(-1, allocator₊lowest(t)), getindex(allocator₊a(t), 2)), +(*(-1, allocator₊lowest(t)), getindex(allocator₊a(t), 3)), +(getindex(allocator₊a(t), 4), *(-1, allocator₊lowest(t))), +(*(-1, allocator₊lowest(t)), getindex(allocator₊a(t), 1)), +(*(-1, allocator₊lowest(t)), getindex(allocator₊a(t), 2)), +(*(-1, allocator₊lowest(t)), getindex(allocator₊a(t), 3)), +(getindex(allocator₊a(t), 4), *(-1, allocator₊lowest(t)))) */
allocator_f_u28_t_u29 = vcat_f64_f64_f64_f64_f64_f64_f64_f64(((((-1.0) * (allocator_lowest_u28_t_u29))) + (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL))), ((((-1.0) * (allocator_lowest_u28_t_u29))) + (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL))), ((((-1.0) * (allocator_lowest_u28_t_u29))) + (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL))), ((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) + (((-1.0) * (allocator_lowest_u28_t_u29)))), ((((-1.0) * (allocator_lowest_u28_t_u29))) + (getindex_f64x4_i64_28cdea89(allocator_a_u28_t_u29, 1LL))), ((((-1.0) * (allocator_lowest_u28_t_u29))) + (getindex_f64x4_i64_f1365eec(allocator_a_u28_t_u29, 2LL))), ((((-1.0) * (allocator_lowest_u28_t_u29))) + (getindex_f64x4_i64_9cb6e4c6(allocator_a_u28_t_u29, 3LL))), ((getindex_f64x4_i64_8a6206c2(allocator_a_u28_t_u29, 4LL)) + (((-1.0) * (allocator_lowest_u28_t_u29)))));

/* equation allocator₊pulse(t) = vcat(/(*(allocator₊scale(t), getfield(when(config, clock1), :allocator₊dt), getindex(allocator₊f(t), 1)), getfield(when(config, clock1), :allocator₊thrust)), /(*(allocator₊scale(t), getindex(allocator₊f(t), 2), getfield(when(config, clock1), :allocator₊dt)), getfield(when(config, clock1), :allocator₊thrust)), /(*(allocator₊scale(t), getindex(allocator₊f(t), 3), getfield(when(config, clock1), :allocator₊dt)), getfield(when(config, clock1), :allocator₊thrust)), /(*(allocator₊scale(t), getfield(when(config, clock1), :allocator₊dt), getindex(allocator₊f(t), 4)), getfield(when(config, clock1), :allocator₊thrust)), /(*(allocator₊scale(t), getfield(when(config, clock1), :allocator₊dt), getindex(allocator₊f(t), 5)), getfield(when(config, clock1), :allocator₊thrust)), /(*(allocator₊scale(t), getfield(when(config, clock1), :allocator₊dt), getindex(allocator₊f(t), 6)), getfield(when(config, clock1), :allocator₊thrust)), /(*(allocator₊scale(t), getindex(allocator₊f(t), 7), getfield(when(config, clock1), :allocator₊dt)), getfield(when(config, clock1), :allocator₊thrust)), /(*(allocator₊scale(t), getfield(when(config, clock1), :allocator₊dt), getindex(allocator₊f(t), 8)), getfield(when(config, clock1), :allocator₊thrust))) */
allocator_pulse_u28_t_u29 = vcat_f64_f64_f64_f64_f64_f64_f64_f64(((((((allocator_scale_u28_t_u29) * (config->allocator_dt))) * (getindex_f64x8_i64_28cdea89(allocator_f_u28_t_u29, 1LL)))) / (config->allocator_thrust)), ((((((allocator_scale_u28_t_u29) * (getindex_f64x8_i64_f1365eec(allocator_f_u28_t_u29, 2LL)))) * (config->allocator_dt))) / (config->allocator_thrust)), ((((((allocator_scale_u28_t_u29) * (getindex_f64x8_i64_9cb6e4c6(allocator_f_u28_t_u29, 3LL)))) * (config->allocator_dt))) / (config->allocator_thrust)), ((((((allocator_scale_u28_t_u29) * (config->allocator_dt))) * (getindex_f64x8_i64_8a6206c2(allocator_f_u28_t_u29, 4LL)))) / (config->allocator_thrust)), ((((((allocator_scale_u28_t_u29) * (config->allocator_dt))) * (getindex_f64x8_i64_70864f0d(allocator_f_u28_t_u29, 5LL)))) / (config->allocator_thrust)), ((((((allocator_scale_u28_t_u29) * (config->allocator_dt))) * (getindex_f64x8_i64_36f60a18(allocator_f_u28_t_u29, 6LL)))) / (config->allocator_thrust)), ((((((allocator_scale_u28_t_u29) * (getindex_f64x8_i64_798c8438(allocator_f_u28_t_u29, 7LL)))) * (config->allocator_dt))) / (config->allocator_thrust)), ((((((allocator_scale_u28_t_u29) * (config->allocator_dt))) * (getindex_f64x8_i64_c29abda5(allocator_f_u28_t_u29, 8LL)))) / (config->allocator_thrust)));

/* equation allocator₊on_time(t) = vcat(if <(getindex(allocator₊pulse(t), 1), getfield(when(config, clock1), :allocator₊min_on_time)) then 0.0 else min(getfield(when(config, clock1), :allocator₊dt), *(floor(+(0.5, /(getindex(allocator₊pulse(t), 1), getfield(when(config, clock1), :allocator₊on_time_step)))), getfield(when(config, clock1), :allocator₊on_time_step))), if <(getindex(allocator₊pulse(t), 2), getfield(when(config, clock1), :allocator₊min_on_time)) then 0.0 else min(getfield(when(config, clock1), :allocator₊dt), *(floor(+(0.5, /(getindex(allocator₊pulse(t), 2), getfield(when(config, clock1), :allocator₊on_time_step)))), getfield(when(config, clock1), :allocator₊on_time_step))), if <(getindex(allocator₊pulse(t), 3), getfield(when(config, clock1), :allocator₊min_on_time)) then 0.0 else min(getfield(when(config, clock1), :allocator₊dt), *(floor(+(0.5, /(getindex(allocator₊pulse(t), 3), getfield(when(config, clock1), :allocator₊on_time_step)))), getfield(when(config, clock1), :allocator₊on_time_step))), if <(getindex(allocator₊pulse(t), 4), getfield(when(config, clock1), :allocator₊min_on_time)) then 0.0 else min(getfield(when(config, clock1), :allocator₊dt), *(floor(+(0.5, /(getindex(allocator₊pulse(t), 4), getfield(when(config, clock1), :allocator₊on_time_step)))), getfield(when(config, clock1), :allocator₊on_time_step))), if <(getindex(allocator₊pulse(t), 5), getfield(when(config, clock1), :allocator₊min_on_time)) then 0.0 else min(getfield(when(config, clock1), :allocator₊dt), *(floor(+(0.5, /(getindex(allocator₊pulse(t), 5), getfield(when(config, clock1), :allocator₊on_time_step)))), getfield(when(config, clock1), :allocator₊on_time_step))), if <(getindex(allocator₊pulse(t), 6), getfield(when(config, clock1), :allocator₊min_on_time)) then 0.0 else min(getfield(when(config, clock1), :allocator₊dt), *(getfield(when(config, clock1), :allocator₊on_time_step), floor(+(0.5, /(getindex(allocator₊pulse(t), 6), getfield(when(config, clock1), :allocator₊on_time_step)))))), if <(getindex(allocator₊pulse(t), 7), getfield(when(config, clock1), :allocator₊min_on_time)) then 0.0 else min(getfield(when(config, clock1), :allocator₊dt), *(floor(+(0.5, /(getindex(allocator₊pulse(t), 7), getfield(when(config, clock1), :allocator₊on_time_step)))), getfield(when(config, clock1), :allocator₊on_time_step))), if <(getindex(allocator₊pulse(t), 8), getfield(when(config, clock1), :allocator₊min_on_time)) then 0.0 else min(getfield(when(config, clock1), :allocator₊dt), *(floor(+(0.5, /(getindex(allocator₊pulse(t), 8), getfield(when(config, clock1), :allocator₊on_time_step)))), getfield(when(config, clock1), :allocator₊on_time_step)))) */
double t185;
if (((getindex_f64x8_i64_28cdea89(allocator_pulse_u28_t_u29, 1LL)) < (config->allocator_min_on_time))) {
t185 = 0.0;
} else {
double bitcast_src186;
bitcast_src186 = config->allocator_dt;
uint64_t bitcast187;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast187, &bitcast_src186, sizeof(bitcast187));
t185 = ((((config->allocator_dt) != (config->allocator_dt))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_28cdea89(allocator_pulse_u28_t_u29, 1LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) != (((floor(((0.5) + (((getindex_f64x8_i64_28cdea89(allocator_pulse_u28_t_u29, 1LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (((floor(((0.5) + (((getindex_f64x8_i64_28cdea89(allocator_pulse_u28_t_u29, 1LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((config->allocator_dt) < (((floor(((0.5) + (((getindex_f64x8_i64_28cdea89(allocator_pulse_u28_t_u29, 1LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_28cdea89(allocator_pulse_u28_t_u29, 1LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) < (config->allocator_dt))) ? (((floor(((0.5) + (((getindex_f64x8_i64_28cdea89(allocator_pulse_u28_t_u29, 1LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((((bitcast187) & (9223372036854775808ULL))) != (0ULL))) ? (config->allocator_dt) : (((floor(((0.5) + (((getindex_f64x8_i64_28cdea89(allocator_pulse_u28_t_u29, 1LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))))))))));
}
double t188;
if (((getindex_f64x8_i64_f1365eec(allocator_pulse_u28_t_u29, 2LL)) < (config->allocator_min_on_time))) {
t188 = 0.0;
} else {
double bitcast_src189;
bitcast_src189 = config->allocator_dt;
uint64_t bitcast190;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast190, &bitcast_src189, sizeof(bitcast190));
t188 = ((((config->allocator_dt) != (config->allocator_dt))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_f1365eec(allocator_pulse_u28_t_u29, 2LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) != (((floor(((0.5) + (((getindex_f64x8_i64_f1365eec(allocator_pulse_u28_t_u29, 2LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (((floor(((0.5) + (((getindex_f64x8_i64_f1365eec(allocator_pulse_u28_t_u29, 2LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((config->allocator_dt) < (((floor(((0.5) + (((getindex_f64x8_i64_f1365eec(allocator_pulse_u28_t_u29, 2LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_f1365eec(allocator_pulse_u28_t_u29, 2LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) < (config->allocator_dt))) ? (((floor(((0.5) + (((getindex_f64x8_i64_f1365eec(allocator_pulse_u28_t_u29, 2LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((((bitcast190) & (9223372036854775808ULL))) != (0ULL))) ? (config->allocator_dt) : (((floor(((0.5) + (((getindex_f64x8_i64_f1365eec(allocator_pulse_u28_t_u29, 2LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))))))))));
}
double t191;
if (((getindex_f64x8_i64_9cb6e4c6(allocator_pulse_u28_t_u29, 3LL)) < (config->allocator_min_on_time))) {
t191 = 0.0;
} else {
double bitcast_src192;
bitcast_src192 = config->allocator_dt;
uint64_t bitcast193;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast193, &bitcast_src192, sizeof(bitcast193));
t191 = ((((config->allocator_dt) != (config->allocator_dt))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_9cb6e4c6(allocator_pulse_u28_t_u29, 3LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) != (((floor(((0.5) + (((getindex_f64x8_i64_9cb6e4c6(allocator_pulse_u28_t_u29, 3LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (((floor(((0.5) + (((getindex_f64x8_i64_9cb6e4c6(allocator_pulse_u28_t_u29, 3LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((config->allocator_dt) < (((floor(((0.5) + (((getindex_f64x8_i64_9cb6e4c6(allocator_pulse_u28_t_u29, 3LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_9cb6e4c6(allocator_pulse_u28_t_u29, 3LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) < (config->allocator_dt))) ? (((floor(((0.5) + (((getindex_f64x8_i64_9cb6e4c6(allocator_pulse_u28_t_u29, 3LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((((bitcast193) & (9223372036854775808ULL))) != (0ULL))) ? (config->allocator_dt) : (((floor(((0.5) + (((getindex_f64x8_i64_9cb6e4c6(allocator_pulse_u28_t_u29, 3LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))))))))));
}
double t194;
if (((getindex_f64x8_i64_8a6206c2(allocator_pulse_u28_t_u29, 4LL)) < (config->allocator_min_on_time))) {
t194 = 0.0;
} else {
double bitcast_src195;
bitcast_src195 = config->allocator_dt;
uint64_t bitcast196;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast196, &bitcast_src195, sizeof(bitcast196));
t194 = ((((config->allocator_dt) != (config->allocator_dt))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_8a6206c2(allocator_pulse_u28_t_u29, 4LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) != (((floor(((0.5) + (((getindex_f64x8_i64_8a6206c2(allocator_pulse_u28_t_u29, 4LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (((floor(((0.5) + (((getindex_f64x8_i64_8a6206c2(allocator_pulse_u28_t_u29, 4LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((config->allocator_dt) < (((floor(((0.5) + (((getindex_f64x8_i64_8a6206c2(allocator_pulse_u28_t_u29, 4LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_8a6206c2(allocator_pulse_u28_t_u29, 4LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) < (config->allocator_dt))) ? (((floor(((0.5) + (((getindex_f64x8_i64_8a6206c2(allocator_pulse_u28_t_u29, 4LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((((bitcast196) & (9223372036854775808ULL))) != (0ULL))) ? (config->allocator_dt) : (((floor(((0.5) + (((getindex_f64x8_i64_8a6206c2(allocator_pulse_u28_t_u29, 4LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))))))))));
}
double t197;
if (((getindex_f64x8_i64_70864f0d(allocator_pulse_u28_t_u29, 5LL)) < (config->allocator_min_on_time))) {
t197 = 0.0;
} else {
double bitcast_src198;
bitcast_src198 = config->allocator_dt;
uint64_t bitcast199;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast199, &bitcast_src198, sizeof(bitcast199));
t197 = ((((config->allocator_dt) != (config->allocator_dt))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_70864f0d(allocator_pulse_u28_t_u29, 5LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) != (((floor(((0.5) + (((getindex_f64x8_i64_70864f0d(allocator_pulse_u28_t_u29, 5LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (((floor(((0.5) + (((getindex_f64x8_i64_70864f0d(allocator_pulse_u28_t_u29, 5LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((config->allocator_dt) < (((floor(((0.5) + (((getindex_f64x8_i64_70864f0d(allocator_pulse_u28_t_u29, 5LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_70864f0d(allocator_pulse_u28_t_u29, 5LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) < (config->allocator_dt))) ? (((floor(((0.5) + (((getindex_f64x8_i64_70864f0d(allocator_pulse_u28_t_u29, 5LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((((bitcast199) & (9223372036854775808ULL))) != (0ULL))) ? (config->allocator_dt) : (((floor(((0.5) + (((getindex_f64x8_i64_70864f0d(allocator_pulse_u28_t_u29, 5LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))))))))));
}
double t200;
if (((getindex_f64x8_i64_36f60a18(allocator_pulse_u28_t_u29, 6LL)) < (config->allocator_min_on_time))) {
t200 = 0.0;
} else {
double bitcast_src201;
bitcast_src201 = config->allocator_dt;
uint64_t bitcast202;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast202, &bitcast_src201, sizeof(bitcast202));
t200 = ((((config->allocator_dt) != (config->allocator_dt))) ? (config->allocator_dt) : (((((((config->allocator_on_time_step) * (floor(((0.5) + (((getindex_f64x8_i64_36f60a18(allocator_pulse_u28_t_u29, 6LL)) / (config->allocator_on_time_step)))))))) != (((config->allocator_on_time_step) * (floor(((0.5) + (((getindex_f64x8_i64_36f60a18(allocator_pulse_u28_t_u29, 6LL)) / (config->allocator_on_time_step)))))))))) ? (((config->allocator_on_time_step) * (floor(((0.5) + (((getindex_f64x8_i64_36f60a18(allocator_pulse_u28_t_u29, 6LL)) / (config->allocator_on_time_step)))))))) : (((((config->allocator_dt) < (((config->allocator_on_time_step) * (floor(((0.5) + (((getindex_f64x8_i64_36f60a18(allocator_pulse_u28_t_u29, 6LL)) / (config->allocator_on_time_step)))))))))) ? (config->allocator_dt) : (((((((config->allocator_on_time_step) * (floor(((0.5) + (((getindex_f64x8_i64_36f60a18(allocator_pulse_u28_t_u29, 6LL)) / (config->allocator_on_time_step)))))))) < (config->allocator_dt))) ? (((config->allocator_on_time_step) * (floor(((0.5) + (((getindex_f64x8_i64_36f60a18(allocator_pulse_u28_t_u29, 6LL)) / (config->allocator_on_time_step)))))))) : (((((((bitcast202) & (9223372036854775808ULL))) != (0ULL))) ? (config->allocator_dt) : (((config->allocator_on_time_step) * (floor(((0.5) + (((getindex_f64x8_i64_36f60a18(allocator_pulse_u28_t_u29, 6LL)) / (config->allocator_on_time_step)))))))))))))))));
}
double t203;
if (((getindex_f64x8_i64_798c8438(allocator_pulse_u28_t_u29, 7LL)) < (config->allocator_min_on_time))) {
t203 = 0.0;
} else {
double bitcast_src204;
bitcast_src204 = config->allocator_dt;
uint64_t bitcast205;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast205, &bitcast_src204, sizeof(bitcast205));
t203 = ((((config->allocator_dt) != (config->allocator_dt))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_798c8438(allocator_pulse_u28_t_u29, 7LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) != (((floor(((0.5) + (((getindex_f64x8_i64_798c8438(allocator_pulse_u28_t_u29, 7LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (((floor(((0.5) + (((getindex_f64x8_i64_798c8438(allocator_pulse_u28_t_u29, 7LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((config->allocator_dt) < (((floor(((0.5) + (((getindex_f64x8_i64_798c8438(allocator_pulse_u28_t_u29, 7LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_798c8438(allocator_pulse_u28_t_u29, 7LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) < (config->allocator_dt))) ? (((floor(((0.5) + (((getindex_f64x8_i64_798c8438(allocator_pulse_u28_t_u29, 7LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((((bitcast205) & (9223372036854775808ULL))) != (0ULL))) ? (config->allocator_dt) : (((floor(((0.5) + (((getindex_f64x8_i64_798c8438(allocator_pulse_u28_t_u29, 7LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))))))))));
}
double t206;
if (((getindex_f64x8_i64_c29abda5(allocator_pulse_u28_t_u29, 8LL)) < (config->allocator_min_on_time))) {
t206 = 0.0;
} else {
double bitcast_src207;
bitcast_src207 = config->allocator_dt;
uint64_t bitcast208;
// cppcheck-suppress misra-c2012-21.15 ; representation-preserving bitcast
(void)memcpy(&bitcast208, &bitcast_src207, sizeof(bitcast208));
t206 = ((((config->allocator_dt) != (config->allocator_dt))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_c29abda5(allocator_pulse_u28_t_u29, 8LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) != (((floor(((0.5) + (((getindex_f64x8_i64_c29abda5(allocator_pulse_u28_t_u29, 8LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (((floor(((0.5) + (((getindex_f64x8_i64_c29abda5(allocator_pulse_u28_t_u29, 8LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((config->allocator_dt) < (((floor(((0.5) + (((getindex_f64x8_i64_c29abda5(allocator_pulse_u28_t_u29, 8LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))) ? (config->allocator_dt) : (((((((floor(((0.5) + (((getindex_f64x8_i64_c29abda5(allocator_pulse_u28_t_u29, 8LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) < (config->allocator_dt))) ? (((floor(((0.5) + (((getindex_f64x8_i64_c29abda5(allocator_pulse_u28_t_u29, 8LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))) : (((((((bitcast208) & (9223372036854775808ULL))) != (0ULL))) ? (config->allocator_dt) : (((floor(((0.5) + (((getindex_f64x8_i64_c29abda5(allocator_pulse_u28_t_u29, 8LL)) / (config->allocator_on_time_step)))))) * (config->allocator_on_time_step))))))))))));
}
allocator_on_time_u28_t_u29 = vcat_f64_f64_f64_f64_f64_f64_f64_f64(t185, t188, t191, t194, t197, t200, t203, t206);

/* equation on_time = vcat(getindex(allocator₊on_time(t), 1), getindex(allocator₊on_time(t), 2), getindex(allocator₊on_time(t), 3), getindex(allocator₊on_time(t), 4), getindex(allocator₊on_time(t), 5), getindex(allocator₊on_time(t), 6), getindex(allocator₊on_time(t), 7), getindex(allocator₊on_time(t), 8)) */
on_time = vcat_f64_f64_f64_f64_f64_f64_f64_f64(getindex_f64x8_i64_28cdea89(allocator_on_time_u28_t_u29, 1LL), getindex_f64x8_i64_f1365eec(allocator_on_time_u28_t_u29, 2LL), getindex_f64x8_i64_9cb6e4c6(allocator_on_time_u28_t_u29, 3LL), getindex_f64x8_i64_8a6206c2(allocator_on_time_u28_t_u29, 4LL), getindex_f64x8_i64_70864f0d(allocator_on_time_u28_t_u29, 5LL), getindex_f64x8_i64_36f60a18(allocator_on_time_u28_t_u29, 6LL), getindex_f64x8_i64_798c8438(allocator_on_time_u28_t_u29, 7LL), getindex_f64x8_i64_c29abda5(allocator_on_time_u28_t_u29, 8LL));

/* equation allocator₊given(t) = vcat(/(*(getfield(when(config, clock1), :allocator₊thrust), +(getindex(allocator₊on_time(t), 1), *(-1, getindex(allocator₊on_time(t), 8)), *(-1, getindex(allocator₊on_time(t), 7)), *(-1, getindex(allocator₊on_time(t), 4)), getindex(allocator₊on_time(t), 2), getindex(allocator₊on_time(t), 5), getindex(allocator₊on_time(t), 6), *(-1, getindex(allocator₊on_time(t), 3))), getindex(allocator₊arm(t), 1)), getfield(when(config, clock1), :allocator₊dt)), /(*(getfield(when(config, clock1), :allocator₊thrust), +(getindex(allocator₊on_time(t), 1), *(-1, getindex(allocator₊on_time(t), 8)), getindex(allocator₊on_time(t), 7), *(-1, getindex(allocator₊on_time(t), 4)), *(-1, getindex(allocator₊on_time(t), 2)), getindex(allocator₊on_time(t), 5), *(-1, getindex(allocator₊on_time(t), 6)), getindex(allocator₊on_time(t), 3)), getindex(allocator₊arm(t), 2)), getfield(when(config, clock1), :allocator₊dt)), /(*(getfield(when(config, clock1), :allocator₊thrust), getindex(allocator₊arm(t), 3), +(getindex(allocator₊on_time(t), 1), getindex(allocator₊on_time(t), 8), *(-1, getindex(allocator₊on_time(t), 7)), getindex(allocator₊on_time(t), 4), *(-1, getindex(allocator₊on_time(t), 2)), getindex(allocator₊on_time(t), 5), *(-1, getindex(allocator₊on_time(t), 6)), *(-1, getindex(allocator₊on_time(t), 3)))), getfield(when(config, clock1), :allocator₊dt))) */
allocator_given_u28_t_u29 = vcat_f64_f64_f64(((((((config->allocator_thrust) * (((((((((((((((getindex_f64x8_i64_28cdea89(allocator_on_time_u28_t_u29, 1LL)) + (((-1.0) * (getindex_f64x8_i64_c29abda5(allocator_on_time_u28_t_u29, 8LL)))))) + (((-1.0) * (getindex_f64x8_i64_798c8438(allocator_on_time_u28_t_u29, 7LL)))))) + (((-1.0) * (getindex_f64x8_i64_8a6206c2(allocator_on_time_u28_t_u29, 4LL)))))) + (getindex_f64x8_i64_f1365eec(allocator_on_time_u28_t_u29, 2LL)))) + (getindex_f64x8_i64_70864f0d(allocator_on_time_u28_t_u29, 5LL)))) + (getindex_f64x8_i64_36f60a18(allocator_on_time_u28_t_u29, 6LL)))) + (((-1.0) * (getindex_f64x8_i64_9cb6e4c6(allocator_on_time_u28_t_u29, 3LL)))))))) * (getindex_f64x3_i64_28cdea89(allocator_arm_u28_t_u29, 1LL)))) / (config->allocator_dt)), ((((((config->allocator_thrust) * (((((((((((((((getindex_f64x8_i64_28cdea89(allocator_on_time_u28_t_u29, 1LL)) + (((-1.0) * (getindex_f64x8_i64_c29abda5(allocator_on_time_u28_t_u29, 8LL)))))) + (getindex_f64x8_i64_798c8438(allocator_on_time_u28_t_u29, 7LL)))) + (((-1.0) * (getindex_f64x8_i64_8a6206c2(allocator_on_time_u28_t_u29, 4LL)))))) + (((-1.0) * (getindex_f64x8_i64_f1365eec(allocator_on_time_u28_t_u29, 2LL)))))) + (getindex_f64x8_i64_70864f0d(allocator_on_time_u28_t_u29, 5LL)))) + (((-1.0) * (getindex_f64x8_i64_36f60a18(allocator_on_time_u28_t_u29, 6LL)))))) + (getindex_f64x8_i64_9cb6e4c6(allocator_on_time_u28_t_u29, 3LL)))))) * (getindex_f64x3_i64_f1365eec(allocator_arm_u28_t_u29, 2LL)))) / (config->allocator_dt)), ((((((config->allocator_thrust) * (getindex_f64x3_i64_9cb6e4c6(allocator_arm_u28_t_u29, 3LL)))) * (((((((((((((((getindex_f64x8_i64_28cdea89(allocator_on_time_u28_t_u29, 1LL)) + (getindex_f64x8_i64_c29abda5(allocator_on_time_u28_t_u29, 8LL)))) + (((-1.0) * (getindex_f64x8_i64_798c8438(allocator_on_time_u28_t_u29, 7LL)))))) + (getindex_f64x8_i64_8a6206c2(allocator_on_time_u28_t_u29, 4LL)))) + (((-1.0) * (getindex_f64x8_i64_f1365eec(allocator_on_time_u28_t_u29, 2LL)))))) + (getindex_f64x8_i64_70864f0d(allocator_on_time_u28_t_u29, 5LL)))) + (((-1.0) * (getindex_f64x8_i64_36f60a18(allocator_on_time_u28_t_u29, 6LL)))))) + (((-1.0) * (getindex_f64x8_i64_9cb6e4c6(allocator_on_time_u28_t_u29, 3LL)))))))) / (config->allocator_dt)));

/* equation allocator₊carry(t) = vcat(if <(allocator₊scale(t), 1) then 0.0 else +(getindex(allocator₊request(t), 1), *(-1, getindex(allocator₊given(t), 1))), if <(allocator₊scale(t), 1) then 0.0 else +(getindex(allocator₊request(t), 2), *(-1, getindex(allocator₊given(t), 2))), if <(allocator₊scale(t), 1) then 0.0 else +(getindex(allocator₊request(t), 3), *(-1, getindex(allocator₊given(t), 3)))) */
double t209;
if (((((allocator_scale_u28_t_u29) < (1.0))) | (false))) {
t209 = 0.0;
} else {
t209 = ((getindex_f64x3_i64_28cdea89(allocator_request_u28_t_u29, 1LL)) + (((-1.0) * (getindex_f64x3_i64_28cdea89(allocator_given_u28_t_u29, 1LL)))));
}
double t210;
if (((((allocator_scale_u28_t_u29) < (1.0))) | (false))) {
t210 = 0.0;
} else {
t210 = ((getindex_f64x3_i64_f1365eec(allocator_request_u28_t_u29, 2LL)) + (((-1.0) * (getindex_f64x3_i64_f1365eec(allocator_given_u28_t_u29, 2LL)))));
}
double t211;
if (((((allocator_scale_u28_t_u29) < (1.0))) | (false))) {
t211 = 0.0;
} else {
t211 = ((getindex_f64x3_i64_9cb6e4c6(allocator_request_u28_t_u29, 3LL)) + (((-1.0) * (getindex_f64x3_i64_9cb6e4c6(allocator_given_u28_t_u29, 3LL)))));
}
allocator_carry_u28_t_u29 = vcat_f64_f64_f64(t209, t210, t211);

/* equation guidance₊axis(t)@21 = pre(guidance₊axis(t)) */
self->guidance_axis_u28_t_u29 = guidance_axis_u28_t_u29;

/* equation first_tick@41 = pre(false; init=true) */
self->first_tick_41 = false;

/* equation modes₊mode(t)@22 = pre(modes₊mode(t)) */
self->modes_mode_u28_t_u29 = modes_mode_u28_t_u29;

/* equation first_tick@42 = pre(false; init=true) */
self->first_tick_42 = false;

/* equation screen₊gyro_out(t)@23 = pre(screen₊gyro_out(t)) */
self->screen_gyro_out_u28_t_u29 = screen_gyro_out_u28_t_u29;

/* equation first_tick@43 = pre(false; init=true) */
self->first_tick_43 = false;

/* equation navigation₊cycle(t)@24 = pre(navigation₊cycle(t)) */
self->navigation_cycle_u28_t_u29 = navigation_cycle_u28_t_u29;

/* equation first_tick@44 = pre(false; init=true) */
self->first_tick_44 = false;

/* equation navigation₊rate(t)@25 = pre(navigation₊rate(t)) */
self->navigation_rate_u28_t_u29 = navigation_rate_u28_t_u29;

/* equation first_tick@45 = pre(false; init=true) */
self->first_tick_45 = false;

/* equation allocator₊carry(t)@26 = pre(allocator₊carry(t)) */
self->allocator_carry_u28_t_u29 = allocator_carry_u28_t_u29;

/* equation first_tick@46 = pre(false; init=true) */
self->first_tick_46 = false;

/* equation modes₊lost_count(t)@27 = pre(modes₊lost_count(t)) */
self->modes_lost_count_u28_t_u29 = modes_lost_count_u28_t_u29;

/* equation first_tick@47 = pre(false; init=true) */
self->first_tick_47 = false;

/* equation navigation₊P11(t)@28 = pre(navigation₊P11(t)) */
self->navigation_P11_u28_t_u29 = navigation_P11_u28_t_u29;

/* equation first_tick@48 = pre(false; init=true) */
self->first_tick_48 = false;

/* equation guidance₊mode(t)@29 = pre(guidance₊mode(t)) */
self->guidance_mode_u28_t_u29 = guidance_mode_u28_t_u29;

/* equation first_tick@49 = pre(false; init=true) */
self->first_tick_49 = false;

/* equation guidance₊clock(t)@30 = pre(guidance₊clock(t)) */
self->guidance_clock_u28_t_u29 = guidance_clock_u28_t_u29;

/* equation first_tick@50 = pre(false; init=true) */
self->first_tick_50 = false;

/* equation screen₊target(t)@31 = pre(screen₊target(t)) */
self->screen_target_u28_t_u29 = screen_target_u28_t_u29;

/* equation first_tick@51 = pre(false; init=true) */
self->first_tick_51 = false;

/* equation guidance₊from(t)@32 = pre(guidance₊from(t)) */
self->guidance_from_u28_t_u29 = guidance_from_u28_t_u29;

/* equation first_tick@52 = pre(false; init=true) */
self->first_tick_52 = false;

/* equation navigation₊bias(t)@33 = pre(navigation₊bias(t)) */
self->navigation_bias_u28_t_u29 = navigation_bias_u28_t_u29;

/* equation first_tick@53 = pre(false; init=true) */
self->first_tick_53 = false;

/* equation guidance₊angle(t)@34 = pre(guidance₊angle(t)) */
self->guidance_angle_u28_t_u29 = guidance_angle_u28_t_u29;

/* equation first_tick@54 = pre(false; init=true) */
self->first_tick_54 = false;

/* equation modes₊target(t)@35 = pre(modes₊target(t)) */
self->modes_target_u28_t_u29 = modes_target_u28_t_u29;

/* equation first_tick@55 = pre(false; init=true) */
self->first_tick_55 = false;

/* equation navigation₊ready(t)@36 = pre(navigation₊ready(t)) */
self->navigation_ready_u28_t_u29 = navigation_ready_u28_t_u29;

/* equation first_tick@56 = pre(false; init=true) */
self->first_tick_56 = false;

/* equation navigation₊P22(t)@37 = pre(navigation₊P22(t)) */
self->navigation_P22_u28_t_u29 = navigation_P22_u28_t_u29;

/* equation first_tick@57 = pre(false; init=true) */
self->first_tick_57 = false;

/* equation navigation₊P12(t)@38 = pre(navigation₊P12(t)) */
self->navigation_P12_u28_t_u29 = navigation_P12_u28_t_u29;

/* equation first_tick@58 = pre(false; init=true) */
self->first_tick_58 = false;

/* equation navigation₊attitude(t)@39 = pre(navigation₊attitude(t)) */
self->navigation_attitude_u28_t_u29 = navigation_attitude_u28_t_u29;

/* equation first_tick@59 = pre(false; init=true) */
self->first_tick_59 = false;

/* equation modes₊count(t)@40 = pre(modes₊count(t)) */
self->modes_count_u28_t_u29 = modes_count_u28_t_u29;

/* equation first_tick@60 = pre(false; init=true) */
self->first_tick_60 = false;
}
gnc_out result;
result.on_time = on_time;
result.attitude = attitude;
result.rate = rate;
result.bias = bias;
result.reference = reference;
result.torque = torque;
result.mode = mode;
result.has_on_time = clock1;
result.has_attitude = clock1;
result.has_rate = clock1;
result.has_bias = clock1;
result.has_reference = clock1;
result.has_torque = clock1;
result.has_mode = clock1;
return result;
}
// cppcheck-suppress-end misra-c2012-8.7
/* C interface for @node top(tracker::SynchJulia.SynchVector{Float64, 4}, tracker_valid::Float64, gyro::SynchJulia.SynchVector{Float64, 3}, command::SynchJulia.SynchVector{Float64, 4}, clock1::Bool, config::SynchToolkit.SynchRuntime.Config) */
// cppcheck-suppress-begin misra-c2012-8.7 ; exported entry point
void gnc_step_c(const double tracker[4], double tracker_valid, const double gyro[3], const double command[4], bool clock1, Config * config, double on_time[8], bool * has_on_time, double attitude[4], bool * has_attitude, double rate[3], bool * has_rate, double bias[3], bool * has_bias, double reference[4], bool * has_reference, double torque[3], bool * has_torque, double * mode, bool * has_mode, gnc_mem * self) {
size_t i;
SynchArray_f64x4 tracker_val;
SynchArray_f64x3 gyro_val;
SynchArray_f64x4 command_val;
gnc_out result;
for (i = 0U; i < 4U; i += 1U) {
tracker_val.data.elements[i] = tracker[i];
}
for (i = 0U; i < 3U; i += 1U) {
gyro_val.data.elements[i] = gyro[i];
}
for (i = 0U; i < 4U; i += 1U) {
command_val.data.elements[i] = command[i];
}
result = gnc_step(tracker_val, tracker_valid, gyro_val, command_val, clock1, config, self);
*has_on_time = result.has_on_time;
if (*has_on_time) {
for (i = 0U; i < 8U; i += 1U) {
on_time[i] = result.on_time.data.elements[i];
}
}
*has_attitude = result.has_attitude;
if (*has_attitude) {
for (i = 0U; i < 4U; i += 1U) {
attitude[i] = result.attitude.data.elements[i];
}
}
*has_rate = result.has_rate;
if (*has_rate) {
for (i = 0U; i < 3U; i += 1U) {
rate[i] = result.rate.data.elements[i];
}
}
*has_bias = result.has_bias;
if (*has_bias) {
for (i = 0U; i < 3U; i += 1U) {
bias[i] = result.bias.data.elements[i];
}
}
*has_reference = result.has_reference;
if (*has_reference) {
for (i = 0U; i < 4U; i += 1U) {
reference[i] = result.reference.data.elements[i];
}
}
*has_torque = result.has_torque;
if (*has_torque) {
for (i = 0U; i < 3U; i += 1U) {
torque[i] = result.torque.data.elements[i];
}
}
*has_mode = result.has_mode;
if (*has_mode) {
*mode = result.mode;
}
}
// cppcheck-suppress-end misra-c2012-8.7

/* reset for @node top at SynchToolkit/FUnNU/src/runtime_compiled.jl:76 */
// cppcheck-suppress-begin misra-c2012-8.7 ; exported entry point
void gnc_reset(gnc_mem* self) {
/* equation first_tick@41 = pre(false; init=true) */
self->first_tick_41 = true;

/* equation first_tick@42 = pre(false; init=true) */
self->first_tick_42 = true;

/* equation first_tick@43 = pre(false; init=true) */
self->first_tick_43 = true;

/* equation first_tick@44 = pre(false; init=true) */
self->first_tick_44 = true;

/* equation first_tick@45 = pre(false; init=true) */
self->first_tick_45 = true;

/* equation first_tick@46 = pre(false; init=true) */
self->first_tick_46 = true;

/* equation first_tick@47 = pre(false; init=true) */
self->first_tick_47 = true;

/* equation first_tick@48 = pre(false; init=true) */
self->first_tick_48 = true;

/* equation first_tick@49 = pre(false; init=true) */
self->first_tick_49 = true;

/* equation first_tick@50 = pre(false; init=true) */
self->first_tick_50 = true;

/* equation first_tick@51 = pre(false; init=true) */
self->first_tick_51 = true;

/* equation first_tick@52 = pre(false; init=true) */
self->first_tick_52 = true;

/* equation first_tick@53 = pre(false; init=true) */
self->first_tick_53 = true;

/* equation first_tick@54 = pre(false; init=true) */
self->first_tick_54 = true;

/* equation first_tick@55 = pre(false; init=true) */
self->first_tick_55 = true;

/* equation first_tick@56 = pre(false; init=true) */
self->first_tick_56 = true;

/* equation first_tick@57 = pre(false; init=true) */
self->first_tick_57 = true;

/* equation first_tick@58 = pre(false; init=true) */
self->first_tick_58 = true;

/* equation first_tick@59 = pre(false; init=true) */
self->first_tick_59 = true;

/* equation first_tick@60 = pre(false; init=true) */
self->first_tick_60 = true;
}
// cppcheck-suppress-end misra-c2012-8.7

const size_t gnc_state_size = sizeof(gnc_mem);
