/**
 * @file func_00494404.c
 * @brief Validated wrapper.
 * @address 0x00494404
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
extern u8 data_008156D8;
s32 *func_003ADF08(s32 p, s32 v);
s32 func_00625698(s32 v);
void func_00494404(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00625698(a2);
    s32 *r = func_003ADF08((s32)&data_008156D8, v);
    if (r == 0)
        return;
    func_00112D58(self, (s32)*(u8 *)((u8 *)r + 0x54));
}
#else
#include "func_00494404_gcc_fallback.inc"
#endif
