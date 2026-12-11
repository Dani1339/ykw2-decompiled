#ifndef GAME_CORE_TYPES_H
#define GAME_CORE_TYPES_H

#include "types.h"

/* ========================================================================
 * Pilot struct: global game object at 0x00814E00
 * ======================================================================== */

typedef struct GameGlobal00814E00
{
    u8 pad_00[5];
    u8 field_05; /* +0x05 */
    u8 field_06; /* +0x06 */
    u8 pad_07[3];
    u8 field_0A;  /* +0x0A */
    u8 pad_0B[9];
    u32 field_14; /* +0x14 */
} GameGlobal00814E00;

/* ========================================================================
 * Pilot structs: global game objects with scattered fields
 * ======================================================================== */

typedef struct GameGlobal00814CB8
{
    s8 field_00; /* +0x00 */
    u8 pad_01[15];
    u32 field_10; /* +0x10 */
} GameGlobal00814CB8;

typedef struct GameGlobal00815DAC
{
    u8 pad_00;
    s8 field_01; /* +0x01 */
    s8 field_02; /* +0x02 */
    u8 pad_03[25];
    u32 field_1C; /* +0x1C */
} GameGlobal00815DAC;

typedef struct GameGlobal00814DE0
{
    u8 pad_00[2];
    s8 field_02; /* +0x02 */
} GameGlobal00814DE0;

typedef struct GameGlobal00860934
{
    u8 pad_00[8];
    u32 field_08; /* +0x08 */
    u32 field_0C; /* +0x0C */
} GameGlobal00860934;

extern GameGlobal00814E00 g_00814E00;
extern GameGlobal00814CB8 g_00814CB8;
extern GameGlobal00815DAC g_00815DAC;
extern GameGlobal00814DE0 g_00814DE0;
extern GameGlobal00860934 g_00860934;


/* ========================================================================
 * Pilot structs: game nodes and field blocks (batch 6)
 * ======================================================================== */

typedef struct GameNode0016E758
{
    u16 tag;       /* +0x00 */
    u8 pad_02[2];
    u32 offset_04; /* +0x04: self-relative offset */
} GameNode0016E758;

typedef struct GameNode003893E4
{
    u8 pad_00[8];
    volatile u32 f08; /* +0x08 */
    volatile u32 f0C; /* +0x0C */
    u32 f10;          /* +0x10 */
    u8 pad_14[60];
    volatile u32 f50; /* +0x50 */
    u8 pad_54[69];
    volatile u8 f99;  /* +0x99 */
} GameNode003893E4;

typedef struct GameNode0038B900
{
    u32 vtable;   /* +0x00 */
    u32 field_04; /* +0x04 */
} GameNode0038B900;

typedef struct GameFlags00278898
{
    u8 pad_00[492];
    volatile u32 flags; /* +0x1EC */
} GameFlags00278898;

typedef struct GameBlock0038BFD4
{
    u8 pad_00[56];
    u32 f38, f3C, f40; /* +0x38..+0x40 */
} GameBlock0038BFD4;

typedef struct GameBlock0038F21C
{
    u32 f00, f04, f08, f0C; /* +0x00..+0x0C */
} GameBlock0038F21C;


/* ========================================================================
 * Pilot structs: game node with nested pointer and shared fields (batch 6b)
 * ======================================================================== */

typedef struct GameInner001D4F18
{
    u8 pad_00[72];
    u32 f48; /* +0x48 */
    u8 pad_4C[160];
    u32 fEC; /* +0xEC */
    u32 fF0; /* +0xF0 */
} GameInner001D4F18;

typedef struct GameNode001D4F18
{
    GameInner001D4F18 *inner; /* +0x00 */
} GameNode001D4F18;

typedef struct GameNode00147B68
{
    u8 pad_00[24];
    u32 f18; /* +0x18 */
    u32 f1C; /* +0x1C */
    u32 f20; /* +0x20 */
} GameNode00147B68;

typedef struct GameBlock0014E6D4
{
    volatile u32 f00, f04, f08; /* +0x00..+0x08 */
} GameBlock0014E6D4;

typedef struct GameBlock0014E6E8
{
    volatile u32 f00;  /* +0x00 */
    volatile u16 f04;  /* +0x04 */
} GameBlock0014E6E8;

typedef struct GameBlock0014A920
{
    u32 f00, f04; /* +0x00/+0x04 */
    u8 f08;       /* +0x08 */
} GameBlock0014A920;

typedef struct GameBlock00159C44
{
    volatile u32 f00, f04;  /* +0x00/+0x04 */
    volatile u16 f08;       /* +0x08 */
    volatile u8 f0A, f0B;   /* +0x0A/+0x0B */
} GameBlock00159C44;


typedef struct GameGlobal00814CD8
{
    s8 field_00; /* +0x00 */
    s8 field_01; /* +0x01 */
    s8 field_02; /* +0x02 */
    u8 pad_03[9];
    u32 field_0C; /* +0x0C */
    u8 pad_10[4];
    u32 field_14; /* +0x14 */
    u8 pad_18[8];
    u32 field_20; /* +0x20 */
} GameGlobal00814CD8;

extern GameGlobal00814CD8 g_00814CD8;


typedef struct GameSelfRel04 { u8 pad_00[4]; volatile u32 offset_04; } GameSelfRel04;
typedef struct GameSelfRel0C { u8 pad_00[12]; volatile u32 offset_0C; } GameSelfRel0C;
typedef struct GameSelfRel10 { u8 pad_00[16]; volatile u32 offset_10; } GameSelfRel10;
typedef struct GameInner00391B6C { u8 pad_00[752]; u32 f2F0, f2F4; u8 pad_2F8[8]; u32 f300; } GameInner00391B6C;
typedef struct GameNode0053E8C0 { u8 pad_00[52]; volatile u32 f34; } GameNode0053E8C0;
typedef struct GameNode0038A004 { u8 pad_00[12]; u32 f0C; u8 pad_10[4]; u32 f14; } GameNode0038A004;


typedef struct GameFloatArray004AF310 { u8 pad_00[32]; float array[][7]; } GameFloatArray004AF310;
typedef struct GameByteArray00561C1C { u8 pad_00[58]; u8 array[]; } GameByteArray00561C1C;
typedef struct GameFloatArray0017D73C { u8 pad_00[56]; float array[]; } GameFloatArray0017D73C;
typedef struct GameU16Array0017EAB4 { u8 pad_00[208]; u16 array[]; } GameU16Array0017EAB4;


typedef struct GameByte0014CA18 { u8 pad_00[31]; volatile u8 f1F; } GameByte0014CA18;
typedef struct GameByte00161DE4 { u8 pad_00[1254]; volatile u8 f4E6; } GameByte00161DE4;
typedef struct GameByte0016ED8C { u8 pad_00[3628]; volatile u8 fE2C; } GameByte0016ED8C;
typedef struct GameByte0014CAD4 { u8 pad_00[1257]; volatile u8 f4E9; } GameByte0014CAD4;
typedef struct GameNode001578B8 { u8 pad_00[572]; volatile u32 f23C; } GameNode001578B8;
typedef struct GameNode001763A4 { u8 f00; u8 pad_01; u16 f02; } GameNode001763A4;


typedef struct GameBlock003DC854 { u8 pad_00[1780]; volatile u32 f6F4, f6F8, f6FC, f700, f704, f708, f70C, f710, f714, f718, f71C, f720, f724, f728, f72C, f730; } GameBlock003DC854;
typedef struct GameBlock0027BA7C
{
    volatile u32 f00, f04, f08, f0C, f10, f14;
    volatile u8 f18; u8 pad_19[3];
    volatile u32 f1C, f20, f24, f28, f2C, f30, f34, f38, f3C, f40, f44, f48, f4C;
    volatile u8 f50, f51, f52, f53;
    volatile u32 f54, f58, f5C, f60, f64, f68, f6C, f70, f74, f78, f7C, f80, f84, f88, f8C, f90;
} GameBlock0027BA7C;
typedef struct GameBlock0040A528
{
    u8 pad_00[4];
    volatile u16 f04, f06; volatile u32 f08;
    volatile u16 f0C, f0E; volatile u32 f10;
    volatile u16 f14, f16; volatile u32 f18;
    volatile u16 f1C, f1E; volatile u32 f20;
    volatile u16 f24, f26; volatile u32 f28;
    volatile u16 f2C, f2E; volatile u32 f30;
    volatile u32 f34;
    volatile u16 f38, f3A; volatile u32 f3C;
    volatile u16 f40, f42; volatile u32 f44;
    volatile u16 f48, f4A; volatile u32 f4C;
    volatile u16 f50, f52; volatile u32 f54;
    volatile u16 f58, f5A; volatile u32 f5C;
    volatile u16 f60, f62; volatile u32 f64;
    volatile u16 f68, f6A; volatile u32 f6C;
    volatile u16 f70, f72; volatile u32 f74;
    volatile u16 f78, f7A; volatile u32 f7C;
    volatile u32 f80, f84, f88, f8C;
} GameBlock0040A528;
typedef struct GameNode00147234 { u32 f00, f04; u16 f08, f0A; } GameNode00147234;
typedef struct GameVtableWord { volatile u32 value; } GameVtableWord;


typedef struct GameBlock00181F40
{
    volatile u32 f00, f04, f08, f0C;
    union { volatile u32 w; volatile u8 b[4]; } f10;
    volatile u32 f14;
} GameBlock00181F40;

typedef struct GameBlock0037E454
{
    volatile u32 f00;
    volatile u8 f04, f05, f06;
    u8 pad_07;
    volatile u32 f08, f0C, f10, f14, f18, f1C, f20, f24, f28, f2C, f30, f34;
} GameBlock0037E454;

typedef struct GameBlock0015E01C
{
    volatile u32 f00, f04;
    u8 pad_08[4];
    volatile u32 f0C;
    u8 pad_10[4];
    volatile u8 f14, f15, f16, f17;
    u8 pad_18[8];
    volatile u16 f20;
    u8 pad_22[54];
    volatile u32 f58, f5C;
} GameBlock0015E01C;


typedef struct GameBlock00274C94 { u32 f00, f04, f08, f0C, f10, f14, f18, f1C, f20, f24; } GameBlock00274C94;
typedef struct GameBlock0027FC18 { u32 f00, f04, f08, f0C, f10, f14, f18, f1C; } GameBlock0027FC18;
typedef struct GameBlock003D3160 { u8 pad_00[124]; u32 f7C, f80, f84, f88, f8C, f90, f94, f98; } GameBlock003D3160;
typedef struct GameByte003895A0 { u8 pad_00[148]; volatile u8 f94; } GameByte003895A0;
typedef struct GameNode0038969C { u8 pad_00[20]; volatile u32 f14; } GameNode0038969C;
typedef struct GameNode0038BFBC { u8 pad_00[60]; u32 f3C; } GameNode0038BFBC;
typedef struct GameNode0041105C { u8 pad_00[100]; u16 f64; } GameNode0041105C;
typedef struct GameByte003C27CC { u8 pad_00[204]; u8 fCC; } GameByte003C27CC;
typedef struct GameByte00499BDC { u8 pad_00[536]; volatile u8 f218; } GameByte00499BDC;
typedef struct GameByte0049D664 { u8 pad_00[394]; volatile u8 f18A; } GameByte0049D664;
typedef struct GameInner004D8EB0 { u8 pad_00[144]; u8 f90; } GameInner004D8EB0;
typedef struct GameNode004D8EB0 { u8 pad_00[1284]; GameInner004D8EB0 *inner; } GameNode004D8EB0;
typedef struct GameByte003E09A0 { u8 pad_00[109]; u8 f6D; } GameByte003E09A0;


typedef struct GameNode0015E734
{
    union { volatile u8 b; volatile u32 w; } f00;
    volatile u32 f04, f08;
} GameNode0015E734;

typedef struct GameBlock00184D54 { u32 f00, f04; u16 f08; } GameBlock00184D54;
typedef struct GameBlock001FBEFC
{
    volatile u32 f00;
    volatile u8 f04, f05;
    volatile u16 f06;
} GameBlock001FBEFC;
typedef struct GameNode00277CA0
{
    u8 pad_00[492];
    u32 f1EC; /* +0x1EC */
    u8 pad_1F0[4];
    u32 f1F4; /* +0x1F4 */
} GameNode00277CA0;
typedef struct GameBlock003F2E14 { u8 pad_00[160]; u32 fA0, fA4, fA8, fAC; } GameBlock003F2E14;
typedef struct GameNode0042366C { u8 pad_00[304]; u32 f130, f134; } GameNode0042366C;
typedef struct GameNode0053E8AC { u8 pad_00[56]; volatile u32 f38, f3C; } GameNode0053E8AC;
typedef struct GameBlock003E7960 { u8 pad_00[4]; volatile u8 f04, f05, f06; } GameBlock003E7960;
typedef struct GameBlock003B2FF4 { u8 pad_00[4]; u32 f04, f08, f0C; } GameBlock003B2FF4;


typedef struct GameFlags003E0854 { u8 pad_00[52]; u32 f34; } GameFlags003E0854;
typedef struct GameNode0038BFC8 { u8 pad_00[56]; u32 f38; } GameNode0038BFC8;
typedef struct GameByte0014C824 { u8 pad_00[88]; volatile u8 f58; } GameByte0014C824;



/* ========================================================================
 * Vtable-initializing node constructors (family 0x004787D0)
 * ======================================================================== */

typedef struct GameVtableNode
{
    void *field_00;   /* +0x00: stored argument */
    void *vtable;     /* +0x04 */
    void *field_08;   /* +0x08: stored argument */
    u16 field_0C;     /* +0x0C */
    u16 field_0E;     /* +0x0E */
    u16 field_10;     /* +0x10 */
    u32 field_14;     /* +0x14 */
    u32 field_18;     /* +0x18 */
    u32 field_1C;     /* +0x1C */
    u8 field_20;      /* +0x20 */
    u8 pad_21[3];
    u8 field_24;      /* +0x24 */
    u8 pad_25[3];
    u32 field_28;     /* +0x28 */
    u32 field_2C;     /* +0x2C */
} GameVtableNode;

/* ========================================================================
 * Float-zero initializer with vtable (family 0x00541B60)
 * ======================================================================== */

typedef struct GameFloatNode
{
    void *vtable;    /* +0x00 */
    void *field_04;  /* +0x04 */
    float field_08;  /* +0x08 */
    float field_0C;  /* +0x0C */
    u16 field_10;    /* +0x10 */
    u16 field_12;    /* +0x12 */
    u32 field_14;    /* +0x14 */
    u32 field_18;    /* +0x18 */
    u32 field_1C;    /* +0x1C */
    u32 field_20;    /* +0x20 */
    u32 field_24;    /* +0x24 */
} GameFloatNode;

/* ========================================================================
 * Float-zero node initializers (families 0x00543A90 and 0x00543BAC)
 * ======================================================================== */

typedef struct GameFloatZeroNode
{
    void *field_00;   /* +0x00: vtable in the derived variant */
    u32 field_04;     /* +0x04 */
    u32 field_08;     /* +0x08 */
    u32 field_0C;     /* +0x0C */
    u32 field_10;     /* +0x10 */
    u8 field_14;      /* +0x14 */
    u8 pad_15[3];
    float field_18;   /* +0x18 */
    u32 field_1C;     /* +0x1C */
    float field_20;   /* +0x20 */
    u8 field_24;      /* +0x24 */
    u8 pad_25[3];
} GameFloatZeroNode;

/* ========================================================================
 * Small vtable node initializer (family 0x0053F26C)
 * ======================================================================== */

typedef struct GameVtableNode3
{
    void *vtable;   /* +0x00 */
    void *field_04; /* +0x04 */
    float field_08; /* +0x08 */
    float field_0C; /* +0x0C */
} GameVtableNode3;

/* ========================================================================
 * De-streamed small nodes (batch 159)
 * ======================================================================== */

typedef struct GameIndexedArray4
{
    u32 pad_00[3];
    u32 values[4]; /* +0x0C */
} GameIndexedArray4;

typedef struct GameHandleNode
{
    void *handle;  /* +0x00 */
    u8 pad_04[4];
    u16 field_08;  /* +0x08 */
    u16 field_0A;  /* +0x0A */
} GameHandleNode;

#endif /* GAME_CORE_TYPES_H */
