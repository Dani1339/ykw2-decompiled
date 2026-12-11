#ifndef ENGINE_LXP_TYPES_H
#define ENGINE_LXP_TYPES_H

#include "types.h"

/* ========================================================================
 * Pilot struct: halfword counter block (family 0x002529B4)
 * ======================================================================== */

typedef struct LxpCounter002529B4
{
    u8 pad_00[12];
    u16 f0C; /* +0x0C */
    s16 f0E; /* +0x0E */
    u16 f10; /* +0x10 */
    u16 f12; /* +0x12 */
} LxpCounter002529B4;


/* ========================================================================
 * Pilot struct: node with halfword counters (family 0x00131808)
 * ======================================================================== */

typedef struct LxpNode00131808
{
    volatile u32 f00; /* +0x00 */
    volatile u32 f04; /* +0x04 */
    volatile u16 f08; /* +0x08 */
    volatile u16 f0A; /* +0x0A */
} LxpNode00131808;

/* ========================================================================
 * Pilot struct: tagged node with an indirect object (family 0x002132FC)
 * ======================================================================== */

typedef struct LxpTaggedNode
{
    u8 pad_00[399];
    u8 tag;       /* +0x18F */
    u8 pad_190[8];
    u8 *object;   /* +0x198 */
} LxpTaggedNode;


/* ========================================================================
 * Pilot structs: word/byte block initializers (batch 5)
 * ======================================================================== */

typedef struct LxpBlock00130BBC { u32 f00, f04, f08; } LxpBlock00130BBC;
typedef struct LxpBlock0024DFD0 { u32 f00, f04, f08; } LxpBlock0024DFD0;
typedef struct LxpBlock002130CC { u32 f00, f04, f08, f0C, f10; } LxpBlock002130CC;
typedef struct LxpBlock0024EF34
{
    u32 f00, f04, f08, f0C, f10, f14, f18, f1C;
    u32 f20, f24, f28, f2C, f30;
} LxpBlock0024EF34;

typedef struct LxpBytes0023CC70 { volatile u8 f00, f01; } LxpBytes0023CC70;
typedef struct LxpNode0023B09C { u8 pad_00[8]; u8 f08; } LxpNode0023B09C;
typedef struct LxpNode00254BD8 { u8 pad_00[34]; u8 f22; } LxpNode00254BD8;
typedef struct LxpTriple00130BB0 { u32 f00, f04, f08; } LxpTriple00130BB0;
typedef struct LxpWord00130D60 { u32 f00; } LxpWord00130D60;


typedef struct LxpNode0012BDEC { u8 pad_00[80]; u8 array[][12]; } LxpNode0012BDEC;


typedef struct LxpNode00201C7C { u8 pad_00[1236]; volatile u8 f4D4; } LxpNode00201C7C;


typedef struct LxpNode0025F5F0 { volatile u32 f00; volatile u16 f04, f06; volatile u32 f08; } LxpNode0025F5F0;


typedef struct LxpVtable0020C81C { volatile u32 vtable; } LxpVtable0020C81C;


typedef struct LxpNode0025E900 { u8 pad_00[32]; u32 f20; } LxpNode0025E900;
typedef struct LxpNode0023AC34 { volatile u8 f00; u8 pad_01[3]; volatile u32 f04; } LxpNode0023AC34;
typedef struct LxpNode00133C38 { volatile u32 f00; volatile u8 f04, f05, f06; } LxpNode00133C38;
typedef struct LxpNode0024EFA8 { u8 pad_00[44]; u32 f2C; u8 f30; } LxpNode0024EFA8;
typedef struct LxpBlock0023F90C { volatile u32 f00, f04, f08; } LxpBlock0023F90C;

/* Small vtable pair initializer (family 0x00130D48). */
typedef struct LxpVtableNode2
{
    void *vtable;  /* +0x00 */
    u32 field_04;  /* +0x04 */
} LxpVtableNode2;

#endif /* ENGINE_LXP_TYPES_H */
