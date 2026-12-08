/**
 * @file func_00412B00.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x00412B00
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_00815214;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_003DC854(s32 v);
void func_002FDB2C(void);
s32 func_00412B00(void)
{
    if (!data_00815214) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_00815214)->f) {
        return func_003DC854(((T2 *)data_00815214)->f);
    }
}
#else
#include "func_00412B00_gcc_fallback.inc"
#endif
