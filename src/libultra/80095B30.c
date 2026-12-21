#include "common.h"

f32 sqrtf_impl(f32 x) __asm__("sqrtf");

f32 sqrtf_impl(f32 x) {
    return sqrtf(x);
}
