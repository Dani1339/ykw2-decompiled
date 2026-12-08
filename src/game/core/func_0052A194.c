/**
 * @file func_0052A194.c
 * @brief Two-stage virtual cleanup and base destructor.
 * @address 0x0052A194
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef struct VTable { void *d0; } VTable;
typedef struct S { VTable *vt; s32 f4; s32 f8; s32 fC; void *ptr; } S;
extern VTable data_007FDDFC;
extern VTable data_008007F0;
void func_00519E34(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_0052A194(S *p)
{
    p->vt = &data_007FDDFC;
    if (p->ptr == 0) {
        func_00519E34(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_008007F0;
    if (p->ptr) {
        func_00519E34(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    func_0013A168(p);
}
#else
#include "func_0052A194_gcc_fallback.inc"
#endif
