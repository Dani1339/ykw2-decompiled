/**
 * @file func_004DC018.c
 * @brief Two-vtable destructor with release calls.
 * @address 0x004DC018
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct VTable { void *d0; } VTable;
typedef struct { VTable *vt; u8 pad1[0x8]; s32 field; void *ptr; } S;
extern VTable data_007FCD84;
extern VTable data_008006D8;
void func_004FD614(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_004DC018(S *p)
{
    p->vt = &data_007FCD84;
    if (p->ptr) {
        func_004FD614(p->ptr);
        func_001310B0(p->field, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_008006D8;
    func_0013A168(p);
}
#else
#include "func_004DC018_gcc_fallback.inc"
#endif
