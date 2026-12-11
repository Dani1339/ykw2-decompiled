#ifndef CTR_NEX_H
#define CTR_NEX_H

#include "types.h"

/* ========================================================================
 * Pilot struct: tagged NEX value (8-byte payload + tag)
 * ======================================================================== */

typedef struct NexTaggedObject
{
    union { double d; u8 bytes[8]; } data; /* +0x00 */
    u8 tag;                                /* +0x08 */
} NexTaggedObject;

/* ========================================================================
 * Pilot structs: NEX flags and nested-pointer cache
 * ======================================================================== */

typedef struct NexFlags31EE94
{
    u8 pad_00[528];
    u8 f210; /* +0x210 */
    u8 pad_211[2];
    u8 f213; /* +0x213 */
} NexFlags31EE94;

typedef struct NexInner3204BC
{
    u8 pad_00[16];
    u32 field_10; /* +0x10 */
} NexInner3204BC;

typedef struct NexNode3204BC
{
    u8 pad_00[8];
    NexInner3204BC *inner; /* +0x08 */
    u32 field_0C;          /* +0x0C */
    u32 field_10;          /* +0x10 */
    u32 field_14;          /* +0x14 */
} NexNode3204BC;

/* ========================================================================
 * Pilot structs: NEX initializers (batch 9)
 * ======================================================================== */

typedef struct NexNode003242F8
{
    volatile u32 f00, f04, f08, f0C, f10, f14, f18; /* +0x00..+0x18 */
} NexNode003242F8;

typedef struct NexNode00340A00
{
    volatile u8 f00;          /* +0x00 */
    volatile u32 f04, f08, f0C; /* +0x04..+0x0C */
    volatile u8 f10;          /* +0x10 */
} NexNode00340A00;

typedef struct NexBlock003659DC
{
    u32 f00, f04, f08, f0C, f10, f14, f18; /* +0x00..+0x18 */
} NexBlock003659DC;

typedef struct NexNode003549A0
{
    u8 pad_00[12];
    volatile u32 f0C, f10, f14, f18, f1C, f20, f24; /* +0x0C..+0x24 */
} NexNode003549A0;

typedef struct NexNode00321608
{
    volatile u32 vtable; /* +0x00 */
    volatile u8 f04;     /* +0x04 */
    volatile u8 f05;     /* +0x05 */
    u8 pad_06[2];
    volatile u32 f08;    /* +0x08 */
    volatile u32 f0C;    /* +0x0C */
} NexNode00321608;

typedef struct NexNode00318EBC { volatile u32 vtable; volatile u32 f04; } NexNode00318EBC;
typedef struct NexSource00337564 { u8 pad_00[12]; u16 f0C; } NexSource00337564;
typedef struct NexNode00337564 { u8 pad_00[16]; u16 f10; } NexNode00337564;
typedef struct NexNode0034F1F4 { u8 pad_00[168]; u32 fA8; } NexNode0034F1F4;
typedef struct NexByte0032EC28 { u8 pad_00[1368]; volatile u8 f558; } NexByte0032EC28;
typedef struct NexNode003438C0 { u8 pad_00[56]; u32 f38; } NexNode003438C0;
typedef struct NexNode00352DA4 { u8 pad_00[88]; volatile u32 f58; } NexNode00352DA4;

typedef struct NexNode003134F0 { u8 pad_00[52]; u8 f34; u8 pad_35[7]; u16 f3C; } NexNode003134F0;
typedef struct NexNode0031EE28 { u32 f00, f04, f08; } NexNode0031EE28;
typedef struct NexNode003004C4 { u8 pad_00[96]; u32 *array; } NexNode003004C4;
typedef struct NexVtable003109C0 { volatile u32 vtable; } NexVtable003109C0;
typedef struct NexNode0035704C { u8 pad_00[24]; u8 f18; } NexNode0035704C;

typedef struct NexByte00359BC4 { volatile u8 f00; } NexByte00359BC4;
typedef struct NexNode003517A0 { u8 pad_00[76]; volatile u8 f4C; } NexNode003517A0;
typedef struct NexNode00355CA0 { u8 pad_00[856]; u8 f358; } NexNode00355CA0;
typedef struct NexNode0035DAD0 { u8 pad_00[280]; u8 f118; } NexNode0035DAD0;
typedef struct NexNode0032EC1C { u8 pad_00[1372]; volatile u32 f55C; } NexNode0032EC1C;
typedef struct NexNode003335EC { u8 pad_00[1268]; volatile u8 f4F4; } NexNode003335EC;
typedef struct NexNode00329A70 { u8 pad_00[768]; u32 f300; } NexNode00329A70;
typedef struct NexNode003377C4 { u8 pad_00[37]; volatile u8 f25; } NexNode003377C4;

typedef struct NexByteArray003389C8 { u8 pad_00[20]; u8 array[]; } NexByteArray003389C8;
typedef struct NexNode00340DBC { u8 f00, f01; } NexNode00340DBC;
typedef struct NexNode00329BD4 { u8 pad_00[760]; u8 array[][20]; } NexNode00329BD4;

typedef struct NexNode0034157C { u8 pad_00[48]; volatile u8 f30; } NexNode0034157C;
typedef struct NexNode00358E60 { u8 pad_00[124]; volatile u32 f7C; } NexNode00358E60;
typedef struct NexVtable0030D048 { u32 vtable; u32 f04; } NexVtable0030D048;





typedef struct NexNode003378C8 { u8 pad_00[32]; u32 f20; } NexNode003378C8;
typedef struct NexNode00369504 { u8 pad_00[7]; volatile u8 f07; } NexNode00369504;


/* ========================================================================
 * Pilot structs: NEX nodes and indirect stores (batch 10)
 * ======================================================================== */

typedef struct NexBlock00327F48 { u32 f00, f04, f08; } NexBlock00327F48;

typedef struct NexNode00356D84 { u8 pad_00[8]; volatile u32 f08, f0C; } NexNode00356D84;
typedef struct NexNode003691F4 { u8 pad_00[6]; u16 f06; u32 f08; } NexNode003691F4;
typedef struct NexNode00360E9C
{
    u8 pad_00[4];
    volatile u8 f04;
    u8 pad_05[3];
    volatile u32 f08;
} NexNode00360E9C;

typedef struct NexNode00339960 { u8 pad_00[76]; u32 f4C, f50; } NexNode00339960;
typedef struct NexNode003408F8 { volatile u8 f00; u8 pad_01[15]; volatile u8 f10; } NexNode003408F8;

typedef struct NexInner0035EDA4 { u8 pad_00[92]; u32 f5C; } NexInner0035EDA4;
typedef struct NexNode0035EDA4 { u8 pad_00[12]; NexInner0035EDA4 *inner; } NexNode0035EDA4;
typedef struct NexNode0035ED98 { u8 pad_00[16]; NexInner0035EDA4 *inner; } NexNode0035ED98;





#ifdef __cplusplus

namespace nn
{

        namespace nex
        {
                class StationConnectionInfo;

                class NexElement
                {
                        friend class StationConnectionInfo;

                public:
                        /* nn::nex leaf functions */

                        // Function 00340CE8 (Operator asignament for getter of NexElement)
                        NexElement &operator=(const NexElement &other); /* 0x00340CE8 */

                        // Function 00340CFC (Constructor with params of NexElement)
                        NexElement(s32 arg1, s16 arg2);                 /* 0x00340CFC */

                        // Function 00340D08 (Constructor of NexElement)
                        NexElement();                                   /* 0x00340D08 */

                        // Function 00340D18 (Destructor of NexElement)
                        ~NexElement();                                  /* 0x00340D18 */

                        // Function 00340D1C (Constructor with copy of NexElement)
                        NexElement(const NexElement &other);            /* 0x00340D1C */

                private:
                        s32 unk_01;
                        s16 unk_02;
                };

                struct ResultData
                {
                        u32 unk_01;
                        u32 unk_02;
                };

                class qResult
                {
                public:
                        // Function 0031F1E8 (Operator asignament for getter of qResult)
                        qResult &operator=(const qResult &other); /* 0x0031F1E8 */

                        // Function 0031F1F4 (default constructor of qResult)
                        qResult();                                /* 0x0031F1F4 */

                        // Function 0031F204 (Constructor with copy of qResult)
                        qResult(const qResult &other);            /* 0x0031F204 */

                        // Function 0031f210 (Getter / Conversion?)
                        u64 getValue() const;                     /* 0x0031F210 */

                private:
                        ResultData m_data;
                };

                class StationConnectionInfo
                {
                public:
                        // Function 00340ECC (Resest connection and sets all values at zero)
                        void reset();                                         /* 0x00340ECC */

                        // Function 00340EAC (set Port)
                        u32 setPort(u16 port);                                /* 0x00340EAC */

                        // Function 00340EB8 (set Element of the connection)
                        u32 setElement(const NexElement &element);            /* 0x00340EB8 */

                        // Function 00340E5C (deserialize object)
                        u32 deserialize(const u8 *buf);                       /* 0x00340E5C */

                        // Function 00340EE8 (Three-way comparison returning -1, 0, or 1)
                        s32 compare(const StationConnectionInfo &other) const; /* 0x00340EE8 */

                private:
                        s32 unk_00;
                        NexElement m_element;
                        u16 m_port;
                };
        }
}
extern "C"
{
#else
typedef struct NexElement
{
        s32 unk_01;
        s16 unk_02;
} NexElement;

typedef struct ResultData
{
        u32 unk_01;
        u32 unk_02;
} ResultData;

typedef struct qResult
{
        ResultData m_data;
} qResult;

typedef struct StationConnectionInfo
{
        s32 unk_00;
        NexElement m_element;
        u16 m_port;
} StationConnectionInfo;
#endif
#ifdef __cplusplus
        void func_00301248(void);                                              /* 0x00301248 */
        s32 func_00340C9C(nn::nex::NexElement *element, const void *buf);      /* 0x00340C9C */
        u16 func_00341368(const void *buf); /* 0x00341368 */
        u32 func_00341374(const void *buf);                                    /* 0x00341374 */
        s64 func_0063A6E8(const nn::nex::NexElement *element);                 /* 0x0063A6E8 */
#else
        void func_00301248(void);                                              /* 0x00301248 */
        s32 func_00340C9C(NexElement *element, const void *buf);               /* 0x00340C9C */
        u16 func_00341368(const void *buf);                                    /* 0x00341368 */
        u32 func_00341374(const void *buf);                                    /* 0x00341374 */
        s64 func_0063A6E8(const NexElement *element);                          /* 0x0063A6E8 */
#endif


/* Pilot C batch 3 additions */
u32 func_00300FA4(void); /* 0x00300FA4 */
u32 func_00300FF0(void); /* 0x00300FF0 */
void func_00302ABC(void); /* 0x00302ABC */
void func_00318C78(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00318C78 */
void func_00318D34(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00318D34 */
void func_00318D3C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00318D3C */
void func_00318E14(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00318E14 */
void func_00319DEC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00319DEC */
void func_0031A920(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0031A920 */
void func_0031A9AC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0031A9AC */
void func_00334584(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00334584 */
u32 func_003377C4(NexNode003377C4 *self); /* 0x003377C4 */
void func_0033920C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0033920C */
void func_003398EC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x003398EC */
void func_00349B08(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00349B08 */
void func_0034E2D4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0034E2D4 */
void func_00351AB8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00351AB8 */
void func_0035794C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0035794C */
void func_00359B4C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00359B4C */
void func_0035EB30(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0035EB30 */
void func_0035F4B0(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0035F4B0 */

/* Pilot C batch 2 additions */
void func_003109C0(NexVtable003109C0 *self);                                 /* pilot C */
void func_0031E900(NexTaggedObject *self);                                 /* pilot C */
s8 func_0032D97C(void);                                    /* pilot C */
void func_0032EC28(NexByte0032EC28 *self);                                 /* pilot C */
void func_003335EC(NexNode003335EC *self);                                 /* pilot C */
s8 func_0033A20C(void);                                    /* pilot C */
void func_0033A21C(NexVtable003109C0 *self);                                 /* pilot C */
void func_0033A768(NexVtable003109C0 *self);                                 /* pilot C */
void func_00340A1C(NexNode00340A00 *self);                                 /* pilot C */
s8 func_00340E4C(void);                                    /* pilot C */
void func_00342760(NexVtable003109C0 *self);                                 /* pilot C */
s8 func_00343ADC(void);                                    /* pilot C */
void func_00350F44(NexNode0034F1F4 *self);                                 /* pilot C */
void func_003517A0(NexNode003517A0 *self);                                 /* pilot C */
void func_00352DA4(NexNode00352DA4 *self);                                 /* pilot C */
s8 func_00354B10(void);                                    /* pilot C */
void func_00359BC4(NexByte00359BC4 *self);                                 /* pilot C */
void func_0035F610(NexVtable003109C0 *self);                                 /* pilot C */

/* Pilot C batch 4 additions */
void func_00327F48(NexBlock00327F48 *self); /* 0x00327F48 */
void func_003659DC(NexBlock003659DC *self); /* 0x003659DC */
void func_0031EE94(NexFlags31EE94 *self); /* 0x0031EE94 */
void func_00323010(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00323010 */
void func_003247C0(NexBlock00327F48 *self); /* 0x003247C0 */
void func_00339960(NexNode00339960 *self); /* 0x00339960 */
void func_00341330(NexBlock00327F48 *self); /* 0x00341330 */
void func_003691F4(NexNode003691F4 *self); /* 0x003691F4 */

/* Pilot C batch 5 additions */
u32 func_0031B300(void); /* 0x0031B300 */
s32 func_0032D96C(void); /* 0x0032D96C */
s32 func_0033A1FC(void); /* 0x0033A1FC */
s32 func_00340E3C(void); /* 0x00340E3C */
s32 func_00343ACC(void); /* 0x00343ACC */
s32 func_00354B00(void); /* 0x00354B00 */
u32 func_0036CB4C(void); /* 0x0036CB4C */

/* Pilot C batch 6 additions */
void func_00336AE0(void); /* 0x00336AE0 */
void func_00340A00(NexNode00340A00 *self); /* 0x00340A00 */
void func_00340A28(NexNode00340A00 *self); /* 0x00340A28 */
void func_003697BC(void); /* 0x003697BC */
void func_00356D84(NexNode00356D84 *self); /* 0x00356D84 */

/* Pilot C batch 7 additions */
u32 func_00307748(void); /* 0x00307748 */
void func_003242F8(NexNode003242F8 *self); /* 0x003242F8 */
void func_00342D80(NexVtable003109C0 *self); /* 0x00342D80 */

/* Pilot C batch 9 additions */
u32 func_00358E60(NexNode00358E60 *self); /* 0x00358E60 */
u32 func_0035EAD8(NexNode00358E60 *self); /* 0x0035EAD8 */
void func_0032F0C0(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0032F0C0 */
void func_003415EC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x003415EC */
void func_0034222C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0034222C */
void func_00343278(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00343278 */
void func_00365EAC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00365EAC */

/* Pilot C batch 11 additions */
u32 func_00340888(u32 value); /* 0x00340888 */
u32 func_0030D548(void); /* 0x0030D548 */
u32 func_0031F4D4(void); /* 0x0031F4D4 */

/* Pilot C batch 12 additions */
u32 func_0034157C(NexNode0034157C *self); /* 0x0034157C */

/* Pilot C batch 15 additions */
u32 func_0031F430(void); /* 0x0031F430 */
u32 func_003201F0(void); /* 0x003201F0 */

/* Pilot C clang additions */
u32 func_00352EAC(u8 *self); /* 0x00352EAC */

/* Pilot C batch 16 additions */
void func_0030D048(NexVtable0030D048 *self); /* 0x0030D048 */


/* Pilot C clang batch additions */
u32 func_00318EBC(NexNode00318EBC *self); /* 0x00318EBC */
u32 func_00321608(NexNode00321608 *self, u32 v1); /* 0x00321608 */
u32 func_003408F8(NexNode003408F8 *self); /* 0x003408F8 */
u32 func_003549A0(NexNode003549A0 *self); /* 0x003549A0 */
u32 func_0032EC1C(NexNode0032EC1C *self, u32 v1); /* 0x0032EC1C */
u32 func_0032EC34(NexByte0032EC28 *self); /* 0x0032EC34 */
u32 func_00360E9C(NexNode00360E9C *self, u32 v1, u32 v2); /* 0x00360E9C */
u32 func_00369504(NexNode00369504 *self, u32 v1); /* 0x00369504 */
u32 func_003004C4(NexNode003004C4 *self, u32 index); /* 0x003004C4 */
void func_00337564(NexNode00337564 *self, NexSource00337564 *src); /* 0x00337564 */
u32 func_003388BC(u8 *self, u32 index); /* 0x003388BC */
u32 func_003389C8(NexByteArray003389C8 *self, u32 index); /* 0x003389C8 */
u32 func_00338AE8(NexByteArray003389C8 *self, u32 index); /* 0x00338AE8 */
u32 func_00340DB0(u32 a, u32 b, u32 *self); /* 0x00340DB0 */
void func_0035ED98(NexNode0035ED98 *self, u32 value); /* 0x0035ED98 */
void func_0035EDA4(NexNode0035EDA4 *self, u32 value); /* 0x0035EDA4 */
u32 func_00329A70(NexNode00329A70 *self); /* 0x00329A70 */
void func_00340DBC(NexNode00340DBC *self, u16 value); /* 0x00340DBC */
u32 func_003378C8(NexNode003378C8 *self); /* 0x003378C8 */
void func_00355CA0(NexNode00355CA0 *self); /* 0x00355CA0 */
void func_0035DAD0(NexNode0035DAD0 *self); /* 0x0035DAD0 */
u32 func_0035704C(NexNode0035704C *self); /* 0x0035704C */
void func_003134F0(NexNode003134F0 *self, u8 value); /* 0x003134F0 */
void func_0031E8E0(NexTaggedObject *self, u8 value); /* 0x0031E8E0 */
void func_0031E8F0(NexTaggedObject *self, double value); /* 0x0031E8F0 */
void func_003438C0(NexNode003438C0 *self); /* 0x003438C0 */
void func_0034F1F4(NexNode0034F1F4 *self); /* 0x0034F1F4 */
u32 func_00329BD4(NexNode00329BD4 *self, u32 index); /* 0x00329BD4 */
void func_0031EE28(NexNode0031EE28 *self, u8 *src); /* 0x0031EE28 */
void func_003204BC(NexNode3204BC *self); /* 0x003204BC */

/* ========================================================================
 * Parser token helpers (0x003237xx)
 * ======================================================================== */

typedef struct NexParserToken
{
    u8 pad_00[8];
    u8 field_08; /* +0x08 */
    u8 pad_09;
    u8 field_0A; /* +0x0A */
} NexParserToken;

/* Variant used by the signed guard helpers (16-bit token field). */
typedef struct NexParserToken16
{
    u8 pad_00[8];
    u8 field_08; /* +0x08 */
    u8 pad_09;
    u16 field_0A; /* +0x0A */
} NexParserToken16;

typedef struct NexParserState
{
    u8 pad_00[16];
    u32 field_10; /* +0x10 */
    u8 pad_14[4];
    s32 field_18; /* +0x18 */
} NexParserState;

/* State variant that emits tokens from a 16-bit table. */
typedef struct NexParserStateTable
{
    u8 pad_00[12];
    u16 *table; /* +0x0C */
    u32 index;  /* +0x10 */
} NexParserStateTable;

s32 func_003237B8(NexParserState *state, NexParserToken **parser); /* 0x003237B8 */
s32 func_003237E4(NexParserState *state, NexParserToken **parser); /* 0x003237E4 */
s32 func_00323810(NexParserState *state, NexParserToken **parser); /* 0x00323810 */
s32 func_00323CB4(NexParserState *state, NexParserToken16 **parser); /* 0x00323CB4 */
s32 func_00323CF4(NexParserState *state, NexParserToken16 **parser); /* 0x00323CF4 */
s32 func_00324048(NexParserState *state, NexParserToken16 **parser); /* 0x00324048 */
s32 func_003240C8(NexParserStateTable *state, NexParserToken16 **parser); /* 0x003240C8 */
#ifdef __cplusplus
}
#endif


/* ========================================================================
 * De-streamed small nodes (batch 159)
 * ======================================================================== */

typedef struct NexQuadNode
{
    u32 field_00; /* +0x00 */
    u32 field_04; /* +0x04 */
    u32 field_08; /* +0x08 */
    u32 field_0C; /* +0x0C */
} NexQuadNode;


/* De-streamed small nodes and helpers (batch 159). */
u32 func_003433F8(u32 value);
u32 func_00343738(u32 value);
void func_003548A4(NexQuadNode *self);
void func_003548B8(NexQuadNode *self);

#endif /* CTR_NEX_H */


