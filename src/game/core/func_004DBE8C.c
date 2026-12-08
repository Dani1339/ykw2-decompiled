/**
 * @file func_004DBE8C.c
 * @brief Two-vtable destructor with release calls.
 * @address 0x004DBE8C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct VTable { void *d0; } VTable;
typedef struct { VTable *vt; u8 pad1[0x8]; s32 field; void *ptr; } S;
extern VTable data_007FCD70;
extern VTable data_00800480;
void func_00489508(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_004DBE8C(S *p)
{
    p->vt = &data_007FCD70;
    if (p->ptr) {
        func_00489508(p->ptr);
        func_001310B0(p->field, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_00800480;
    func_0013A168(p);
}
#else
#include "func_004DBE8C_gcc_fallback.inc"
#endif
