/**
 * @file func_00524B58.c
 * @brief Two-vtable destructor with release calls.
 * @address 0x00524B58
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct VTable { void *d0; } VTable;
typedef struct { VTable *vt; u8 pad1[0x8]; s32 field; void *ptr; } S;
extern VTable data_007FDD24;
extern VTable data_00800778;
void func_0050AE30(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_00524B58(S *p)
{
    p->vt = &data_007FDD24;
    if (p->ptr) {
        func_0050AE30(p->ptr);
        func_001310B0(p->field, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_00800778;
    func_0013A168(p);
}
#else
#include "func_00524B58_gcc_fallback.inc"
#endif
