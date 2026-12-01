#include <stdint.h>

float platform_sqrt(float value)
{
    return __builtin_sqrtf(value);
}

void clear_word(uint32_t *word)
{
    *word = 0;
}

const unsigned char *advance_byte(const void *context, const unsigned char *cursor)
{
    (void)context;
    return cursor + 1;
}

const unsigned char *advance_two_bytes(const void *context, const unsigned char *cursor)
{
    (void)context;
    return cursor + 2;
}

float dot3(const float left[3], const float right[3])
{
    /* Round each operation separately on compilers that enable contraction. */
    volatile float x = left[0] * right[0];
    volatile float y = left[1] * right[1];
    volatile float z = left[2] * right[2];
    volatile float xy = x + y;
    return xy + z;
}
