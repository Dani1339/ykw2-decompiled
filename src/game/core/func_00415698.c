/**
 * @file func_00415698.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x00415698
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_0081521C;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_00642EF0(s32 v);
void func_002FDB2C(void);
s32 func_00415698(void)
{
    if (!data_0081521C) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_0081521C)->f) {
        return func_00642EF0(((T2 *)data_0081521C)->f);
    }
}
#else
#include "func_00415698_gcc_fallback.inc"
#endif
