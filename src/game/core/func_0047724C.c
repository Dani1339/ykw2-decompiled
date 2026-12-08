/**
 * @file func_0047724C.c
 * @brief Two-stage virtual cleanup and base destructor.
 * @address 0x0047724C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef struct VTable { void *d0; } VTable;
typedef struct S { VTable *vt; s32 f4; s32 f8; s32 fC; void *ptr; } S;
extern VTable data_007FB524;
extern VTable data_008001B0;
void func_003DC258(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_0047724C(S *p)
{
    p->vt = &data_007FB524;
    if (p->ptr == 0) {
        func_003DC258(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_008001B0;
    if (p->ptr) {
        func_003DC258(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    func_0013A168(p);
}
#else
#include "func_0047724C_gcc_fallback.inc"
#endif
