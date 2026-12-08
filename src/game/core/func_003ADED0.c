/**
 * @file func_003ADED0.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x003ADED0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_008151F4;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_003F73B8(s32 v);
void func_002FDB2C(void);
s32 func_003ADED0(void)
{
    if (!data_008151F4) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_008151F4)->f) {
        return func_003F73B8(((T2 *)data_008151F4)->f);
    }
}
#else
#include "func_003ADED0_gcc_fallback.inc"
#endif
