/**
 * @file func_003AF518.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x003AF518
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_0081520C;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_003FBE2C(s32 v, s32 a);
void func_002FDB2C(void);
s32 func_003AF518(s32 a)
{
    if (!data_0081520C) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_0081520C)->f) {
        return func_003FBE2C(((T2 *)data_0081520C)->f, a);
    }
}
#else
#include "func_003AF518_gcc_fallback.inc"
#endif
