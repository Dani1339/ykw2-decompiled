/**
 * @file func_004C03B0.c
 * @brief Two-vtable destructor with release calls.
 * @address 0x004C03B0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct VTable { void *d0; } VTable;
typedef struct { VTable *vt; u8 pad1[0x8]; s32 field; void *ptr; } S;
extern VTable data_007FC6CC;
extern VTable data_00800318;
void func_004764B0(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_004C03B0(S *p)
{
    p->vt = &data_007FC6CC;
    if (p->ptr) {
        func_004764B0(p->ptr);
        func_001310B0(p->field, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_00800318;
    func_0013A168(p);
}
#else
#include "func_004C03B0_gcc_fallback.inc"
#endif
