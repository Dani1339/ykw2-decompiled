/**
 * @file func_0040EF68.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x0040EF68
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_008151FC;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_003FA114(s32 v, s32 a);
void func_002FDB2C(void);
s32 func_0040EF68(s32 a)
{
    if (!data_008151FC) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_008151FC)->f) {
        return func_003FA114(((T2 *)data_008151FC)->f, a);
    }
}
#else
#include "func_0040EF68_gcc_fallback.inc"
#endif
