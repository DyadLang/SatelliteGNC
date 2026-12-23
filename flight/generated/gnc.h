#ifndef SYNCHJULIA_gnc_H
#define SYNCHJULIA_gnc_H

#include "synchjulia.h"

typedef struct Config Config;

typedef struct {
double elements[3];
} NTuple3_f64;
typedef struct {
NTuple3_f64 data;
} SynchArray_f64x3;
typedef struct {
double elements[8];
} NTuple8_f64;
typedef struct {
NTuple8_f64 data;
} SynchArray_f64x8;
typedef struct {
double elements[4];
} NTuple4_f64;
typedef struct {
NTuple4_f64 data;
} SynchArray_f64x4;
typedef struct {
double elements[9];
} NTuple9_f64;
typedef struct {
NTuple9_f64 data;
} SynchArray_f64x3x3;
typedef struct {
double elements[2];
} NTuple2_f64;
typedef struct {
double f1;
double f2;
double f3;
double f4;
int64_t f5;
} Tuple_f64_f64_f64_f64_i64;
typedef struct {
uint64_t elements[19];
} NTuple19_u64;
typedef struct {
int64_t f1;
double f2;
double f3;
double f4;
double f5;
double f6;
double f7;
double f8;
double f9;
double f10;
double f11;
double f12;
double f13;
double f14;
double f15;
double f16;
double f17;
double f18;
double f19;
double f20;
double f21;
} Tuple_i64_f64_f64_f64_f64_f64_f64_f64_f64_f64__7d86688215f35668;
typedef struct {
uint64_t elements[3];
} NTuple3_u64;
typedef struct {
uint64_t elements[1];
} NTuple1_u64;
typedef struct {
int64_t elements[1];
} NTuple1_i64;
typedef struct {
double f1;
int64_t f2;
} Tuple_f64_i64;
typedef struct {
double f1;
int64_t f2;
int64_t f3;
} Tuple_f64_i64_i64;

/* mutable struct SynchToolkit.SynchRuntime.Config */
struct Config {
double allocator_dt;
SynchArray_f64x3 allocator_jet_direction;
SynchArray_f64x3 allocator_jet_position;
double allocator_min_on_time;
double allocator_on_time_step;
double allocator_thrust;
SynchArray_f64x3 control_J;
SynchArray_f64x3 control_Kd;
SynchArray_f64x3 control_Kp;
double guidance_dt;
double guidance_slew_accel;
double guidance_slew_rate;
double modes_lost_angle;
double modes_patience;
double modes_rate_stopped;
double modes_rate_tumbling;
double modes_same_target;
double modes_settle_cycles;
double modes_settled_angle;
double modes_settled_rate;
double modes_stop_cycles;
double navigation_angle_sigma0;
double navigation_bias_sigma0;
double navigation_bias_walk;
double navigation_dt;
double navigation_gyro_sigma;
double navigation_tracker_delay;
double navigation_tracker_sigma;
double screen_gyro_limit;
SynchArray_f64x4 screen_target0;
};

typedef struct {
SynchArray_f64x8 on_time;
SynchArray_f64x4 attitude;
SynchArray_f64x3 rate;
SynchArray_f64x3 bias;
SynchArray_f64x4 reference;
SynchArray_f64x3 torque;
double mode;
/* presence of on_time; false means absent this tick */
bool has_on_time;
/* presence of attitude; false means absent this tick */
bool has_attitude;
/* presence of rate; false means absent this tick */
bool has_rate;
/* presence of bias; false means absent this tick */
bool has_bias;
/* presence of reference; false means absent this tick */
bool has_reference;
/* presence of torque; false means absent this tick */
bool has_torque;
/* presence of mode; false means absent this tick */
bool has_mode;
} gnc_out;

typedef struct {
bool first_tick_41;
bool first_tick_42;
bool first_tick_43;
bool first_tick_44;
bool first_tick_45;
bool first_tick_46;
bool first_tick_47;
bool first_tick_48;
bool first_tick_49;
bool first_tick_50;
bool first_tick_51;
bool first_tick_52;
bool first_tick_53;
bool first_tick_54;
bool first_tick_55;
bool first_tick_56;
bool first_tick_57;
bool first_tick_58;
bool first_tick_59;
bool first_tick_60;
SynchArray_f64x3 guidance_axis_u28_t_u29;
double modes_mode_u28_t_u29;
SynchArray_f64x3 screen_gyro_out_u28_t_u29;
double navigation_cycle_u28_t_u29;
SynchArray_f64x3 navigation_rate_u28_t_u29;
SynchArray_f64x3 allocator_carry_u28_t_u29;
double modes_lost_count_u28_t_u29;
SynchArray_f64x3x3 navigation_P11_u28_t_u29;
double guidance_mode_u28_t_u29;
double guidance_clock_u28_t_u29;
SynchArray_f64x4 screen_target_u28_t_u29;
SynchArray_f64x4 guidance_from_u28_t_u29;
SynchArray_f64x3 navigation_bias_u28_t_u29;
double guidance_angle_u28_t_u29;
SynchArray_f64x4 modes_target_u28_t_u29;
double navigation_ready_u28_t_u29;
SynchArray_f64x3x3 navigation_P22_u28_t_u29;
SynchArray_f64x3x3 navigation_P12_u28_t_u29;
SynchArray_f64x4 navigation_attitude_u28_t_u29;
double modes_count_u28_t_u29;
} gnc_mem;

/* gnc_step: implementation step for the in-process runtime
 * and existing callers. Takes generated value structs and returns
 * gnc_out by value. C callers should use gnc_step_c. */
gnc_out gnc_step(SynchArray_f64x4 tracker, double tracker_valid, SynchArray_f64x3 gyro, SynchArray_f64x4 command, bool clock1, Config * config, gnc_mem* self);

// clang-format off
/* gnc_step_c: C interface. Parameters follow declaration order:
 * inputs, outputs, then state:
 *   tracker : SynchJulia.SynchVector{Float64, 4} -> const double tracker[4] (input buffer, 4 elements)
 *   tracker_valid : Float64 -> double tracker_valid (input value)
 *   gyro : SynchJulia.SynchVector{Float64, 3} -> const double gyro[3] (input buffer, 3 elements)
 *   command : SynchJulia.SynchVector{Float64, 4} -> const double command[4] (input buffer, 4 elements)
 *   clock1 : Bool -> bool clock1 (input value)
 *   config : SynchToolkit.SynchRuntime.Config -> Config *config (input object, by pointer)
 *   on_time : SynchJulia.SynchVector{Float64, 8} -> double on_time[8] (output buffer, 8 elements)
 *   on_time presence -> bool *has_on_time (output; false means absent this tick)
 *   attitude : SynchJulia.SynchVector{Float64, 4} -> double attitude[4] (output buffer, 4 elements)
 *   attitude presence -> bool *has_attitude (output; false means absent this tick)
 *   rate : SynchJulia.SynchVector{Float64, 3} -> double rate[3] (output buffer, 3 elements)
 *   rate presence -> bool *has_rate (output; false means absent this tick)
 *   bias : SynchJulia.SynchVector{Float64, 3} -> double bias[3] (output buffer, 3 elements)
 *   bias presence -> bool *has_bias (output; false means absent this tick)
 *   reference : SynchJulia.SynchVector{Float64, 4} -> double reference[4] (output buffer, 4 elements)
 *   reference presence -> bool *has_reference (output; false means absent this tick)
 *   torque : SynchJulia.SynchVector{Float64, 3} -> double torque[3] (output buffer, 3 elements)
 *   torque presence -> bool *has_torque (output; false means absent this tick)
 *   mode : Float64 -> double *mode (output, written through the pointer)
 *   mode presence -> bool *has_mode (output; false means absent this tick)
 *   state -> gnc_mem *self (reset with gnc_reset before the first tick)
 *
 * Storage parameters (buffers, inputs read through a pointer, output and presence
 * destinations, and state) must be non-null, aligned for their type, hold the
 * stated number of elements, and remain valid until the call returns. Outputs,
 * presence flags and the state must not overlap each other or input storage.
 * The call copies buffers into the node's value types, runs gnc_step
 * once, and copies present outputs back. The adapter retains no buffer pointers.
 * A clocked output's presence flag is always written; its payload only when
 * present. An absent tick leaves the destination unchanged.
 * Object inputs preserve identity and mutability.
 * The node may dereference, modify or retain signal pointers and object references,
 * including those inside aggregates. Their referents must remain valid for those
 * accesses, which must also obey the non-overlap requirements above.
 */
// clang-format on
void gnc_step_c(const double tracker[4], double tracker_valid, const double gyro[3], const double command[4], bool clock1, Config * config, double on_time[8], bool * has_on_time, double attitude[4], bool * has_attitude, double rate[3], bool * has_rate, double bias[3], bool * has_bias, double reference[4], bool * has_reference, double torque[3], bool * has_torque, double * mode, bool * has_mode, gnc_mem * self);

void gnc_reset(gnc_mem* self);
extern const size_t gnc_state_size;
#endif // SYNCHJULIA_gnc_H
