/**
 * @file func_00529894.c
 * @brief Two-stage virtual cleanup and base destructor.
 * @address 0x00529894
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef struct VTable { void *d0; } VTable;
typedef struct S { VTable *vt; s32 f4; s32 f8; s32 fC; void *ptr; } S;
extern VTable data_007FDDAC;
extern VTable data_008007A0;
void func_00513F8C(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_00529894(S *p)
{
    p->vt = &data_007FDDAC;
    if (p->ptr == 0) {
        func_00513F8C(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_008007A0;
    if (p->ptr) {
        func_00513F8C(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    func_0013A168(p);
}
#else
#include "func_00529894_gcc_fallback.inc"
#endif
