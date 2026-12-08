/**
 * @file func_00416DE0.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x00416DE0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_008152BC;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_006458F8(s32 v, s32 a);
void func_002FDB2C(void);
s32 func_00416DE0(s32 a)
{
    if (!data_008152BC) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_008152BC)->f) {
        return func_006458F8(((T2 *)data_008152BC)->f, a);
    }
}
#else
#include "func_00416DE0_gcc_fallback.inc"
#endif
