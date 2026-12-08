/**
 * @file func_00477A8C.c
 * @brief Two-vtable destructor with release calls.
 * @address 0x00477A8C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct VTable { void *d0; } VTable;
typedef struct { VTable *vt; u8 pad1[0x8]; s32 field; void *ptr; } S;
extern VTable data_007FB574;
extern VTable data_00800200;
void func_003E0450(void *p);
void func_001310B0(s32 a, void *b, s32 c);
void func_0013A168(S *p);
void func_00477A8C(S *p)
{
    p->vt = &data_007FB574;
    if (p->ptr) {
        func_003E0450(p->ptr);
        func_001310B0(p->field, p->ptr, 1);
        p->ptr = 0;
    }
    p->vt = &data_00800200;
    func_0013A168(p);
}
#else
#include "func_00477A8C_gcc_fallback.inc"
#endif
