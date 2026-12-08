/**
 * @file func_0041BACC.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x0041BACC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_008152B4;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_00653A64(s32 v, s32 a);
void func_002FDB2C(void);
s32 func_0041BACC(s32 a)
{
    if (!data_008152B4) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_008152B4)->f) {
        return func_00653A64(((T2 *)data_008152B4)->f, a);
    }
}
#else
#include "func_0041BACC_gcc_fallback.inc"
#endif
