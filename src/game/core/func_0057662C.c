/**
 * @file func_0057662C.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x0057662C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_008151AC;
typedef struct { u8 pad[0xC]; s32 f; } T2;
s32 func_003D8B30(s32 v);
void func_002FDB2C(void);
s32 func_0057662C(void)
{
    if (!data_008151AC) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_008151AC)->f) {
        return func_003D8B30(((T2 *)data_008151AC)->f);
    }
}
#else
#include "func_0057662C_gcc_fallback.inc"
#endif
