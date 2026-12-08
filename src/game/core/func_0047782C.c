/**
 * @file func_0047782C.c
 * @brief Two-vtable destructor with release calls.
 * @address 0x0047782C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct VTable { void *d0; } VTable;
typedef struct { VTable *vt; u8 pad1[0x8]; s32 field; void *ptr; } S;
extern VTable data_007FB560;
extern VTable data_008001EC;
void func_003E022C(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_0047782C(S *p)
{
    p->vt = &data_007FB560;
    if (p->ptr) {
        func_003E022C(p->ptr);
        func_001310B0(p->field, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_008001EC;
    func_0013A168(p);
}
#else
#include "func_0047782C_gcc_fallback.inc"
#endif
