#ifndef CTR_CECD_H
#define CTR_CECD_H

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

/* ========================================================================
 * Pilot struct: CECD object header (vtable at +0x00)
 * ======================================================================== */

typedef struct CecdObject
{
    volatile void *vtable; /* +0x00 */
} CecdObject;

/* ========================================================================
 * Pilot structs: CECD field initializers
 * ======================================================================== */

typedef struct CecdInitB8F74
{
    u8 pad_00[16];
    u32 f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34, f38; /* +0x10..+0x38 */
} CecdInitB8F74;

typedef struct CecdInitC51A8
{
    u32 f00, f04, f08; /* +0x00..+0x08 */
    u8 f0C;            /* +0x0C */
} CecdInitC51A8;

typedef struct CecdInitE7C80
{
    u32 f00, f04, f08, f0C; /* +0x00..+0x0C */
} CecdInitE7C80;

typedef struct CecdInitBAA08
{
    volatile u32 f00, f04; /* +0x00/+0x04 */
    u8 pad_08[64];
    volatile u16 f48, f4A; /* +0x48/+0x4A */
} CecdInitBAA08;

typedef struct CecdInitC70DC
{
    u8 pad_00[529];
    u8 f211; /* +0x211 */
} CecdInitC70DC;

/* ========================================================================
 * Pilot struct: CECD node with endian stores and indexed pointer table
 * ======================================================================== */

typedef struct CecdNode002EFD24
{
    u8 pad_00[6];
    u16 f06;   /* +0x06: big-endian halfword */
    u32 f08;   /* +0x08: big-endian word */
    u8 pad_0C[44];
    u32 *array; /* +0x38 */
    u8 pad_3C[12];
    u32 f48; /* +0x48 */
    u32 f4C; /* +0x4C */
} CecdNode002EFD24;

/* ========================================================================
 * Pilot struct: CECD vtable constructor view (vtable + flags word)
 * ======================================================================== */

typedef struct CecdVtableObject
{
    volatile u32 vtable;   /* +0x00 */
    volatile u32 field_04; /* +0x04 */
} CecdVtableObject;

typedef struct CecdNode0028608C
{
    u8 pad_00[2160];
    u8 block_870[1080];
    u32 fCA8; /* +0xCA8 */
} CecdNode0028608C;







/* Pilot C batch 3 additions */
void func_00280EAC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00280EAC */
void func_0028104C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0028104C */
void func_002810DC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002810DC */
void func_002811F8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002811F8 */
void func_002812DC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002812DC */
void func_002B99B8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002B99B8 */
void func_002C5B30(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002C5B30 */
void func_002D0820(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002D0820 */
void func_002EC4D4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002EC4D4 */
void func_002F4A38(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002F4A38 */
void func_002FDB2C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002FDB2C */
u32 func_002FDB88(void); /* 0x002FDB88 */
void func_002FEF8C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002FEF8C */
void func_002FF284(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002FF284 */

/* Pilot C batch 2 additions */
void func_00280E10(CecdObject *self);                                 /* pilot C */
void func_00280E20(CecdObject *self);                                 /* pilot C */
void func_00280EB8(CecdObject *self);                                 /* pilot C */
void func_00281058(CecdObject *self);                                 /* pilot C */
void func_002819EC(CecdObject *self);                                 /* pilot C */
u32 func_002BB588(void);                                   /* pilot C */
void func_002BB960(CecdObject *self);                                 /* pilot C */
s8 func_002C0F1C(void);                                    /* pilot C */
s8 func_002C3A5C(void);                                    /* pilot C */
void func_002C70DC(CecdInitC70DC *self);                                 /* pilot C */
void func_002F4E14(CecdObject *self);                                 /* pilot C */

/* Pilot C batch 4 additions */
void func_002C51A8(CecdInitC51A8 *self); /* 0x002C51A8 */
void func_002E7C80(CecdInitE7C80 *self); /* 0x002E7C80 */
void func_002C5610(CecdVtableObject *self); /* 0x002C5610 */
void func_002B8F74(CecdInitB8F74 *self); /* 0x002B8F74 */

/* Pilot C batch 5 additions */
void * func_0028B058(void); /* 0x0028B058 */
u32 func_00290D94(void); /* 0x00290D94 */
void * func_002BB568(void); /* 0x002BB568 */
void * func_002BB8C4(void); /* 0x002BB8C4 */
u32 func_002BEE54(void); /* 0x002BEE54 */
u32 func_002DA1AC(void); /* 0x002DA1AC */
void * func_002FD9BC(void); /* 0x002FD9BC */
void * func_002FE7A0(void); /* 0x002FE7A0 */

/* Pilot C batch 6 additions */
void func_002BAA08(CecdInitBAA08 *self); /* 0x002BAA08 */
u32 func_002C4E34(u32 value); /* 0x002C4E34 */
void func_002C5AE4(void); /* 0x002C5AE4 */
u32 func_002C70C4(u32 value); /* 0x002C70C4 */

/* Pilot C batch 9 additions */
void func_002B8F5C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002B8F5C */
void func_002BCAE4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002BCAE4 */
void func_002C0F3C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002C0F3C */

/* Pilot C batch 10 additions */
s32 func_002E52F0(void); /* 0x002E52F0 */

/* Pilot C batch 15 additions */
void func_002C3A4C(u32 value); /* 0x002C3A4C */

/* Pilot C clang batch additions */
u32 func_002EBF50(CecdVtableObject *self); /* 0x002EBF50 */
u32 func_002F1244(CecdVtableObject *self); /* 0x002F1244 */
void func_002C7F10(CecdNode002EFD24 *self, u32 value); /* 0x002C7F10 */
void func_002C7F44(CecdNode002EFD24 *self, u16 value); /* 0x002C7F44 */
void func_002EFD24(CecdNode002EFD24 *self, u32 index, u32 value); /* 0x002EFD24 */
void func_002BB970(void); /* 0x002BB970 */
void func_002F4344(CecdNode002EFD24 *self, u32 value, u32 *src); /* 0x002F4344 */
u32 func_0028608C(CecdNode0028608C *self); /* 0x0028608C */

/* ========================================================================
 * De-streamed small nodes (batch 159)
 * ======================================================================== */

typedef struct CecdVtableNode3
{
    void *vtable;  /* +0x00 */
    u32 field_04;  /* +0x04 */
    u8 field_08;   /* +0x08 */
} CecdVtableNode3;


/* De-streamed small nodes (batch 159). */
void func_002C8F68(CecdVtableNode3 *self);
void func_002D05D4(CecdVtableNode3 *self);

#ifdef __cplusplus
}
#endif

#endif /* CTR_CECD_H */
