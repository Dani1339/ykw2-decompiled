/**
 * @file func_004C0D3C.c
 * @brief Two-vtable destructor with release calls.
 * @address 0x004C0D3C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct VTable { void *d0; } VTable;
typedef struct { VTable *vt; u8 pad1[0x8]; s32 field; void *ptr; } S;
extern VTable data_007FC730;
extern VTable data_0080037C;
void func_00479E38(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_004C0D3C(S *p)
{
    p->vt = &data_007FC730;
    if (p->ptr) {
        func_00479E38(p->ptr);
        func_001310B0(p->field, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_0080037C;
    func_0013A168(p);
}
#else
#include "func_004C0D3C_gcc_fallback.inc"
#endif
