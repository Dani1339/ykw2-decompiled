/**
 * @file func_004148A8.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x004148A8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_0081523C;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_004AE9B0(s32 v, s32 a);
void func_002FDB2C(void);
s32 func_004148A8(s32 a)
{
    if (!data_0081523C) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_0081523C)->f) {
        return func_004AE9B0(((T2 *)data_0081523C)->f, a);
    }
}
#else
#include "func_004148A8_gcc_fallback.inc"
#endif
