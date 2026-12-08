/**
 * @file func_005E3D68.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x005E3D68
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_00815204;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_004A76DC(s32 v);
void func_002FDB2C(void);
s32 func_005E3D68(void)
{
    if (!data_00815204) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_00815204)->f) {
        return func_004A76DC(((T2 *)data_00815204)->f);
    }
}
#else
#include "func_005E3D68_gcc_fallback.inc"
#endif
