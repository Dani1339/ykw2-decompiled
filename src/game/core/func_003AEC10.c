/**
 * @file func_003AEC10.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x003AEC10
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_008151FC;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_003FA480(s32 v);
void func_002FDB2C(void);
s32 func_003AEC10(void)
{
    if (!data_008151FC) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_008151FC)->f) {
        return func_003FA480(((T2 *)data_008151FC)->f);
    }
}
#else
#include "func_003AEC10_gcc_fallback.inc"
#endif
