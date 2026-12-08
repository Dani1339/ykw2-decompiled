/**
 * @file func_00418400.c
 * @brief Null-checked global dispatch with debug nop.
 * @address 0x00418400
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 *data_008152CC;
typedef struct { u8 pad[0x10]; s32 f; } T2;
s32 func_006470D0(s32 v, s32 a);
void func_002FDB2C(void);
s32 func_00418400(s32 a)
{
    if (!data_008152CC) {
        __nop();
        func_002FDB2C();
    } else if (((T2 *)data_008152CC)->f) {
        return func_006470D0(((T2 *)data_008152CC)->f, a);
    }
}
#else
#include "func_00418400_gcc_fallback.inc"
#endif
