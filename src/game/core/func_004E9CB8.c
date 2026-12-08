/**
 * @file func_004E9CB8.c
 * @brief Two-stage virtual cleanup and base destructor.
 * @address 0x004E9CB8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef struct VTable { void *d0; } VTable;
typedef struct S { VTable *vt; s32 f4; s32 f8; s32 fC; void *ptr; } S;
extern VTable data_007FD14C;
extern VTable data_00800548;
void func_004A6D94(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_004E9CB8(S *p)
{
    p->vt = &data_007FD14C;
    if (p->ptr == 0) {
        func_004A6D94(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_00800548;
    if (p->ptr) {
        func_004A6D94(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    func_0013A168(p);
}
#else
#include "func_004E9CB8_gcc_fallback.inc"
#endif
