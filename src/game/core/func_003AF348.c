/**
 * @file func_003AF348.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x003AF348
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_0081520C;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_00646A68(s32 v);
void func_002FDB2C(void);
s32 func_003AF348(void)
{
    if (!data_0081520C) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_0081520C)->f) {
        return func_00646A68(((T2 *)data_0081520C)->f);
    }
}
#else
#include "func_003AF348_gcc_fallback.inc"
#endif
