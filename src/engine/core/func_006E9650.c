/**
 * @file func_006E9650.c
 * @brief Virtual destructor helper.
 * @address 0x006E9650
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct VTable { void *d0; void *d1; void (*release)(void *); } VTable;
typedef struct Obj { VTable *vt; } Obj;
typedef struct S { u8 pad0[0x8]; s32 f8; s32 fC; u8 pad2[0x4]; Obj *ptr; } S;
void func_00153DF0(S *p);
void func_006E9650(S *p)
{
    if (p->ptr) {
        p->ptr->vt->release(p->ptr);
        p->ptr = 0;
        p->fC = 0;
        p->f8 = 0;
    }
    func_00153DF0(p);
}
#else
#include "func_006E9650_gcc_fallback.inc"
#endif
