/**
 * @file func_004DC870.c
 * @brief Two-stage virtual cleanup and base destructor.
 * @address 0x004DC870
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef struct VTable { void *d0; } VTable;
typedef struct S { VTable *vt; s32 f4; s32 f8; s32 fC; void *ptr; } S;
extern VTable data_007FCDE8;
extern VTable data_008004E4;
void func_0048DD08(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_004DC870(S *p)
{
    p->vt = &data_007FCDE8;
    if (p->ptr == 0) {
        func_0048DD08(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_008004E4;
    if (p->ptr) {
        func_0048DD08(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    func_0013A168(p);
}
#else
#include "func_004DC870_gcc_fallback.inc"
#endif
