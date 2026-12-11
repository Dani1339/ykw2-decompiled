#ifndef ENGINE_CORE_TYPES_H
#define ENGINE_CORE_TYPES_H

#include "types.h"

/* ========================================================================
 * Pilot struct: node with a nested object (family 0x00652A30)
 * ======================================================================== */

typedef struct EngineNested00652A30
{
    u8 pad_00[76];
    u32 field_4C; /* +0x4C */
    u32 field_50; /* +0x50 */
    u32 field_54; /* +0x54 */
} EngineNested00652A30;

typedef struct EngineNode00652A30
{
    EngineNested00652A30 *nested; /* +0x00 */
} EngineNode00652A30;

/* ========================================================================
 * Pilot struct: node with self-relative offsets (family 0x0063EF90)
 * ======================================================================== */

typedef struct EngineNode0063EF90
{
    u8 pad_00[20];
    u32 offset_14; /* +0x14 */
    u32 pad_18;
    u32 offset_1C; /* +0x1C */
    u8 pad_20[12];
    u32 offset_2C; /* +0x2C */
    u32 pad_30;
    u32 offset_34; /* +0x34 */
    u32 pad_38;
    u32 offset_3C; /* +0x3C */
} EngineNode0063EF90;

/* ========================================================================
 * Pilot structs: indexed field tables (families 0x0066FA74 and 0x00670550)
 * ======================================================================== */

typedef struct EngineNode0066FA74
{
    u32 field_00; /* +0x00: packed bitfield */
    u8 pad_04[8];
    u32 field_0C; /* +0x0C */
    u32 array_10[]; /* +0x10: indexed words */
} EngineNode0066FA74;

typedef struct EngineNode00670550
{
    u8 pad_00[40];
    u32 field_28; /* +0x28: packed bitfield */
    u32 field_2C; /* +0x2C: packed bitfield */
    u32 array_30[]; /* +0x30: indexed words */
} EngineNode00670550;

/* ========================================================================
 * Pilot struct: byte/halfword accessors (family 0x006375xx)
 * ======================================================================== */

typedef struct EngineNode006375xx
{
    u8 pad_00[6];
    u16 field_06; /* +0x06 */
    u32 field_08; /* +0x08 */
} EngineNode006375xx;


/* ========================================================================
 * Pilot struct: node with an indirect inner record (family 0x0063A408)
 * ======================================================================== */

typedef struct EngineNode0063A408
{
    u8 pad_00[4];
    u8 *inner; /* +0x04 */
} EngineNode0063A408;


/* ========================================================================
 * Pilot structs: engine node families (batch 5)
 * ======================================================================== */

typedef struct EngineNode0060D2E4
{
    u8 pad_00[8916];
    u32 field_22D4; /* +0x22D4 */
    u32 field_22D8; /* +0x22D8 */
} EngineNode0060D2E4;

typedef struct EngineSelfRel0010
{
    u8 pad_00[16];
    u32 offset_10; /* +0x10 */
} EngineSelfRel0010;

typedef struct EngineSelfRel000C
{
    u8 pad_00[12];
    u32 offset_0C; /* +0x0C */
} EngineSelfRel000C;

typedef struct EngineTagged006733F8
{
    u8 tag; /* +0x00 */
    u8 pad_01[3];
    s32 value; /* +0x04 */
} EngineTagged006733F8;

typedef struct EngineInner0065E668
{
    u8 pad_00[6];
    u8 field_06; /* +0x06 */
    u8 field_07; /* +0x07 */
} EngineInner0065E668;

typedef struct EngineNode0065E668
{
    u8 pad_00[936];
    EngineInner0065E668 *inner; /* +0x3A8 */
} EngineNode0065E668;

typedef struct EngineNode006588B0
{
    u32 field_00;     /* +0x00 */
    float array_04[]; /* +0x04 */
} EngineNode006588B0;


typedef struct EngineIndexedBytes0065CF74
{
    u8 pad_00[56];
    u8 array_38[]; /* +0x38 */
} EngineIndexedBytes0065CF74;

typedef struct EngineIndexedS8_0065CFFC
{
    u8 pad_00[58];
    s8 array_3A[]; /* +0x3A */
} EngineIndexedS8_0065CFFC;

typedef struct EngineTagged0063FDE8
{
    u32 tag; /* +0x00 */
    u8 pad_04[76];
    u8 field_50; /* +0x50 */
} EngineTagged0063FDE8;


/* ========================================================================
 * Pilot structs: tagged values, field blocks and accessors (batch 7)
 * ======================================================================== */

typedef struct EngineTagged005B6128
{
    volatile u8 tag; /* +0x00 */
    u8 pad_01[3];
    union
    {
        volatile u8 u8v;
        volatile u16 u16v;
        volatile u32 u32v;
    } value; /* +0x04 */
} EngineTagged005B6128;

typedef struct EngineBlock005EE65C { u32 f00, f04; u8 f08; } EngineBlock005EE65C;
typedef struct EngineBlock005F2E08 { u32 f00, f04; } EngineBlock005F2E08;
typedef struct EngineBlock005FE4C4 { u32 f00, f04, f08, f0C; u16 f10; } EngineBlock005FE4C4;
typedef struct EngineBlock005F89DC { volatile u32 f00, f04, f08, f0C; } EngineBlock005F89DC;

typedef struct EngineNode006051D0 { u8 pad_00[8]; u32 f08; } EngineNode006051D0;
typedef struct EngineRange0063784C
{
    u8 pad_00[4];
    u32 f04; /* +0x04 */
    u32 f08;
    u32 f0C; /* +0x0C */
} EngineRange0063784C;
typedef struct EngineNode00641984 { u8 pad_00[4]; u32 f04; } EngineNode00641984;
typedef struct EngineNode0061AABC
{
    u32 f00, f04, f08; /* +0x00..+0x08 */
    u8 pad_0C[36];
    u32 f30; /* +0x30 */
} EngineNode0061AABC;
typedef struct EngineNode00639B40
{
    u8 pad_00[12];
    u32 lo; /* +0x0C */
    u32 hi; /* +0x10 */
} EngineNode00639B40;


/* ========================================================================
 * Pilot structs: nested pointers and field accessors (batch 8)
 * ======================================================================== */

typedef struct EngineInner0063D944 { u8 pad_00[348]; u32 field_15C; } EngineInner0063D944;
typedef struct EngineNode0063D944 { u8 pad_00[44]; EngineInner0063D944 *inner; } EngineNode0063D944;

typedef struct EngineInner0064EC70 { u8 pad_00[5]; u8 field_05; } EngineInner0064EC70;
typedef struct EngineNode0064EC70 { EngineInner0064EC70 *inner; } EngineNode0064EC70;

typedef struct EngineInner006593A8 { u8 pad_00[8]; u16 field_08; } EngineInner006593A8;
typedef struct EngineNode006593A8 { u8 pad_00[64]; EngineInner006593A8 *inner; } EngineNode006593A8;

typedef struct EngineNode0066FB88 { u8 pad_00[4]; u32 f04; } EngineNode0066FB88;
typedef struct EngineNode006704D0 { u8 pad_00[40]; u32 f28; u32 f2C; } EngineNode006704D0;

typedef struct EngineInner006735C8 { u8 pad_00[24]; u32 field_18; } EngineInner006735C8;
typedef struct EngineNode006735C8 { EngineInner006735C8 *inner; } EngineNode006735C8;


/* ========================================================================
 * Pilot structs: field accessors and nested pointers (batch 9)
 * ======================================================================== */

typedef struct EngineNode006224B0 { u8 pad_00[1032]; u32 f408; } EngineNode006224B0;
typedef struct EngineNode006355BC { u8 pad_00[16]; volatile u8 f10; } EngineNode006355BC;
typedef struct EngineNode0063C298 { u8 pad_00[260]; u32 f104; } EngineNode0063C298;
typedef struct EngineNode00642EAC { u8 pad_00[36]; volatile u8 f24; } EngineNode00642EAC;
typedef struct EngineNode00646778 { u8 pad_00[4]; u32 f04; } EngineNode00646778;
typedef struct EngineNode00649050 { u32 f00; } EngineNode00649050;

typedef struct EngineInner006490FC { u8 pad_00[4]; u8 f04; } EngineInner006490FC;
typedef struct EngineNode006490FC { u8 pad_00[8]; EngineInner006490FC *inner; } EngineNode006490FC;

typedef struct EngineInner0064BC24 { u8 pad_00[12]; u8 f0C; } EngineInner0064BC24;
typedef struct EngineNode0064BC24 { u8 pad_00[24]; EngineInner0064BC24 *inner; } EngineNode0064BC24;

typedef struct EngineNode0065F1B0
{
    u8 pad_00[1026];
    u8 f402; /* +0x402 */
    u8 pad_403[55];
    u8 f43A; /* +0x43A */
} EngineNode0065F1B0;

typedef struct EngineNode0066F0DC { u8 pad_00[48]; u32 f30; } EngineNode0066F0DC;
typedef struct EngineNode00673AEC
{
    u8 pad_00[4];
    u32 f04;  /* +0x04 */
    u8 pad_08[344];
    u32 f160; /* +0x160 */
} EngineNode00673AEC;

typedef struct EngineQuad0013AF6C { u8 f00, f01, f02, f03; } EngineQuad0013AF6C;
typedef struct EngineNode00595060 { u8 pad_00[48]; volatile u32 f30; } EngineNode00595060;
typedef struct EngineNode0059AAE4 { u8 pad_00[44]; volatile u8 f2C; } EngineNode0059AAE4;
typedef struct EngineVtable00581720 { volatile u32 vtable; } EngineVtable00581720;
typedef struct EngineTriple0014005C { u32 f00, f04, f08; } EngineTriple0014005C;
typedef struct EngineArray0066D14C { u32 array[1]; } EngineArray0066D14C;
typedef struct EngineWord0066D3A4 { u32 f00; } EngineWord0066D3A4;
typedef struct EngineNode0069F3B8 { u8 pad_00[8]; u32 f08; } EngineNode0069F3B8;


typedef struct EngineNode006701E0 { u16 f00; } EngineNode006701E0;
typedef struct EngineNode00647524 { u32 f00; } EngineNode00647524;
typedef struct EngineNode0064B344 { u8 pad_00[4]; u32 array[][4]; } EngineNode0064B344;
typedef struct EngineNode0065879C { u8 pad_00[4]; u32 array[]; } EngineNode0065879C;
typedef struct EngineByteZero { volatile u8 f00; } EngineByteZero;
typedef struct EngineNode005B5FF8 { u8 pad_00[512]; s32 count; u8 data[]; } EngineNode005B5FF8;


typedef struct EngineNode00141BA0 { u8 pad_00[30]; volatile u16 f1E; } EngineNode00141BA0;
typedef struct EngineNode0063E458 { u8 pad_00[4]; volatile u32 offset_04; } EngineNode0063E458;
typedef struct EngineInner0063090C { u8 pad_00[1168]; u32 f490; } EngineInner0063090C;
typedef struct EngineNode0063090C { EngineInner0063090C *inner; } EngineNode0063090C;
typedef struct EngineNode0013F1C4 { volatile u32 f00; } EngineNode0013F1C4;


typedef struct EngineNode006A2B0C { u8 pad_00[8]; u32 f08, f0C; } EngineNode006A2B0C;


typedef struct EngineNode005A2D78 { u8 pad_00[1053]; volatile u8 f41D, f41E; } EngineNode005A2D78;
typedef struct EngineNode005E32C4 { u8 pad_00[304]; volatile u8 f130, f131; } EngineNode005E32C4;
typedef struct EngineNode0061C640 { u8 pad_00[202]; volatile u16 fCA; } EngineNode0061C640;
typedef struct EngineNode0061DC50 { u8 pad_00[26]; volatile u8 f1A, f1B; } EngineNode0061DC50;
typedef struct EngineElement00629CC4 { u8 pad_00[52]; u32 f34; u8 pad_38[76]; } EngineElement00629CC4;
typedef struct EngineNode00629CC4 { u8 pad_00[328]; EngineElement00629CC4 *array; } EngineNode00629CC4;
typedef struct EngineNode005900F0 { volatile u8 f00; } EngineNode005900F0;


typedef struct EngineBlock005804AC { u8 pad_00[776]; u32 f308, f30C, f310, f314, f318; } EngineBlock005804AC;
typedef struct EngineNode005BE118 { u8 pad_00[1988]; u32 f7C4, f7C8, f7CC; } EngineNode005BE118;
typedef struct EngineNode005F89BC { u8 pad_00[72]; volatile u32 f48; u8 pad_4C[44]; volatile u8 f78; } EngineNode005F89BC;
typedef struct EngineBlock006769D4 { u32 f00; u16 f04; u8 f06; } EngineBlock006769D4;


typedef struct EngineBlock006769C4 { u32 f00; u8 f04; } EngineBlock006769C4;
typedef struct EngineBlock005EB2B8 { volatile u32 f00, f04, f08, f0C, f10; } EngineBlock005EB2B8;


typedef struct EngineBlock001410C8 { u32 f00; u8 f04; } EngineBlock001410C8;
typedef struct EngineNode006B7ECC { volatile u32 f00; volatile u8 f04; } EngineNode006B7ECC;
typedef struct EngineNode005C3614 { u8 pad_00[4]; u32 f04; } EngineNode005C3614;
typedef struct EngineByte0058C454 { u8 pad_00[88]; volatile u8 f58; } EngineByte0058C454;



/* ========================================================================
 * Red-black tree node recycling (family 0x006C5584)
 * ======================================================================== */

typedef struct EngineRbNode
{
    u8 color;                      /* +0x00 */
    u8 pad_01[3];
    struct EngineRbNode *parent;   /* +0x04 */
    struct EngineRbNode *left;     /* +0x08 */
    struct EngineRbNode *right;    /* +0x0C */
} EngineRbNode;

typedef struct EngineRbNodePool
{
    u32 field_00;                  /* +0x00 */
    EngineRbNode *freeList;        /* +0x04 */
} EngineRbNodePool;

/* ========================================================================
 * Keyed node for the unsigned comparator family (0x0012D4DC)
 * ======================================================================== */

typedef struct EngineKeyedNode12
{
    u32 pad_00[3];
    u32 key_0C; /* +0x0C */
} EngineKeyedNode12;

/* ========================================================================
 * De-streamed small nodes (batch 159)
 * ======================================================================== */

typedef struct EngineVtableNode2
{
    void *vtable;  /* +0x00 */
    u32 field_04;  /* +0x04 */
} EngineVtableNode2;

typedef struct EngineHalfwordNode
{
    u16 field_00; /* +0x00 */
    u16 field_02; /* +0x02 */
    u32 field_04; /* +0x04 */
} EngineHalfwordNode;

typedef struct EngineBitfield16
{
    u8 pad_00[22];
    u16 flags_16; /* +0x16 */
} EngineBitfield16;

typedef struct EngineHandleNode
{
    void *handle;  /* +0x00 */
    u8 pad_04[4];
    u16 field_08;  /* +0x08 */
    u16 field_0A;  /* +0x0A */
} EngineHandleNode;

typedef struct EngineTablePair
{
    void *field_00; /* +0x00 */
    void *field_04; /* +0x04 */
    u8 field_08;    /* +0x08 */
} EngineTablePair;

typedef struct EngineTaggedByteNode
{
    u32 field_00; /* +0x00 */
    u8 field_04;  /* +0x04 */
    u8 pad_05;
    u8 field_06;  /* +0x06 */
} EngineTaggedByteNode;

typedef struct EngineTaggedWordNode
{
    u32 field_00;  /* +0x00 */
    u8 field_04;   /* +0x04 */
    u8 pad_05[11];
    u32 field_10;  /* +0x10 */
} EngineTaggedWordNode;

typedef struct EngineTaggedHalfwordNode
{
    u32 field_00; /* +0x00 */
    u8 field_04;  /* +0x04 */
    u8 pad_05;
    u16 field_06; /* +0x06 */
} EngineTaggedHalfwordNode;

#endif /* ENGINE_CORE_TYPES_H */
