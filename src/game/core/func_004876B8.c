/**
 * @file func_004876B8.c
 * @brief Two-vtable destructor with release calls.
 * @address 0x004876B8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct VTable { void *d0; } VTable;
typedef struct { VTable *vt; u8 pad1[0x8]; s32 field; void *ptr; } S;
extern VTable data_007FBAA8;
extern VTable data_0080023C;
void func_003FBD04(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_004876B8(S *p)
{
    p->vt = &data_007FBAA8;
    if (p->ptr) {
        func_003FBD04(p->ptr);
        func_001310B0(p->field, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_0080023C;
    func_0013A168(p);
}
#else
#include "func_004876B8_gcc_fallback.inc"
#endif
