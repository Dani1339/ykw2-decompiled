/**
 * @file func_00532EBC.c
 * @brief Two-stage virtual cleanup and base destructor.
 * @address 0x00532EBC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef struct VTable { void *d0; } VTable;
typedef struct S { VTable *vt; s32 f4; s32 f8; s32 fC; void *ptr; } S;
extern VTable data_007FDF98;
extern VTable data_0080082C;
void func_0051F8F0(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_00532EBC(S *p)
{
    p->vt = &data_007FDF98;
    if (p->ptr == 0) {
        func_0051F8F0(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_0080082C;
    if (p->ptr) {
        func_0051F8F0(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    func_0013A168(p);
}
#else
#include "func_00532EBC_gcc_fallback.inc"
#endif
