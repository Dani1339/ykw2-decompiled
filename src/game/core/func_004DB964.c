/**
 * @file func_004DB964.c
 * @brief Two-stage virtual cleanup and base destructor.
 * @address 0x004DB964
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef struct VTable { void *d0; } VTable;
typedef struct S { VTable *vt; s32 f4; s32 f8; s32 fC; void *ptr; } S;
extern VTable data_007FCD48;
extern VTable data_00800458;
void func_00488D38(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_004DB964(S *p)
{
    p->vt = &data_007FCD48;
    if (p->ptr == 0) {
        func_00488D38(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_00800458;
    if (p->ptr) {
        func_00488D38(p->ptr);
        func_001310B0(p->fC, p->ptr, 1);
        p->ptr = 0;
    }
    func_0013A168(p);
}
#else
#include "func_004DB964_gcc_fallback.inc"
#endif
