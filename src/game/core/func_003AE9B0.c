/**
 * @file func_003AE9B0.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x003AE9B0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_008151F4;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_003F8EE0(s32 v);
void func_002FDB2C(void);
s32 func_003AE9B0(void)
{
    if (!data_008151F4) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_008151F4)->f) {
        return func_003F8EE0(((T2 *)data_008151F4)->f);
    }
}
#else
#include "func_003AE9B0_gcc_fallback.inc"
#endif
