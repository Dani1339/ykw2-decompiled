#ifndef ENGINE_CORE_H
#define ENGINE_CORE_H

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

#include "engine/core_types.h"

/* ========================================================================
 * Level-5 Proprietary Engine Core Subsystems
 * ======================================================================== */

extern s32 unk_00867DA8;

void *func_0013F29C(void);         /* 0x0013F29C: returns &unk_00867DA8 */

/* Small engine-core getters and callbacks (pilot C conversion). */
void *func_00599618(void);         /* 0x00599618: returns 0x0070AACC */
void *func_0059AB3C(void);         /* 0x0059AB3C: returns 0x0070AA54 */
void *func_0059AB48(void);         /* 0x0059AB48: returns 0x0070AA90 */
void *func_005E2C24(void);         /* 0x005E2C24: returns 0x0086C5DC */
void *func_005E3870(void);         /* 0x005E3870: returns 0x0086C5D0 */
void *func_005F2E18(void);         /* 0x005F2E18: returns 0x0082C720 */
void *func_005F846C(void);         /* 0x005F846C: returns 0x0082C724 */
void *func_0067440C(void);         /* 0x0067440C: returns 0x00867CF8 */
u32   func_0060BBFC(void);         /* 0x0060BBFC: returns 0x000005C6 */
void  func_006EDA40(void);         /* 0x006EDA40: empty callback */
void func_00590298(EngineByteZero *self);        /* 0x00590298: clears byte field */
void func_0014005C(EngineTriple0014005C *self);       /* 0x0014005C: clears three fields */
s32   func_00699AE4(void);         /* 0x00699AE4: returns -1 */
s32   func_00699AEC(void);         /* 0x00699AEC: returns -1 */
s32   func_00699AF4(void);         /* 0x00699AF4: returns -1 */
s32   func_00699AFC(void);         /* 0x00699AFC: returns -1 */
void  func_0058C2A8(u8 *p);        /* 0x0058C2A8: clears byte at 0x58 */
void func_00594014(EngineByteZero *self);        /* 0x00594014: clears byte at 0x00 */
void func_00599624(EngineByteZero *self);        /* 0x00599624: clears byte at 0x00 */
void func_005F9010(EngineByteZero *self);        /* 0x005F9010: clears byte at 0x00 */
void  func_005FDDBC(u8 *p);        /* 0x005FDDBC: clears byte at 0x04 */
void  func_0061E050(u8 *p);        /* 0x0061E050: clears byte at 0xC6 */
void func_005FEC34(EngineVtable00581720 *self);       /* 0x005FEC34: clears word at 0x00 */
void func_00581720(EngineVtable00581720 *self);       /* 0x00581720: writes 0x007FE988 */
void func_005949D8(EngineVtable00581720 *self);       /* 0x005949D8: writes 0x007FEE0C */


/* Pilot C batch 3 additions */
void func_0013EEBC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0013EEBC */
void func_0013EEC8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0013EEC8 */
u32 func_0013F1C4(EngineNode0013F1C4 *self); /* 0x0013F1C4 */
void func_0058B8EC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0058B8EC */
void func_00590BC0(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00590BC0 */
void func_005B61CC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B61CC */
void func_005B61EC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B61EC */
void func_005B61F0(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B61F0 */
void func_005B61F4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B61F4 */
void func_005B61F8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B61F8 */
void func_005B6200(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B6200 */
void func_005B6228(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B6228 */
void func_005B622C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B622C */
void func_005B624C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B624C */
void func_005D2DA4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005D2DA4 */
void func_005DF640(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005DF640 */
void func_005EB028(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005EB028 */
void func_005EB124(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005EB124 */
void func_005EDE94(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005EDE94 */
void func_005EDED4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005EDED4 */
void func_005EDFC0(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005EDFC0 */
void func_0061B104(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0061B104 */
void func_006220F0(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x006220F0 */
void func_006248C4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x006248C4 */
u32 func_0063090C(EngineNode0063090C *self); /* 0x0063090C */
u32 func_006355BC(EngineNode006355BC *self); /* 0x006355BC */
u32 func_0063D944(EngineNode0063D944 *self); /* 0x0063D944 */
u32 func_00642EAC(EngineNode00642EAC *self); /* 0x00642EAC */
void func_0064BC54(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0064BC54 */
u8 func_0064EC70(EngineNode0064EC70 *self); /* 0x0064EC70 */
u16 func_006593A8(EngineNode006593A8 *self); /* 0x006593A8 */
void func_0066A9F4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0066A9F4 */
void func_0066AE10(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0066AE10 */
void func_0066AE18(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0066AE18 */
void func_0066D614(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0066D614 */
void func_0066D624(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0066D624 */
u32 func_0066FB94(EngineNode0066FA74 *self); /* 0x0066FB94 */
void func_0067085C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0067085C */
void func_00670864(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00670864 */
u32 func_006735C8(EngineNode006735C8 *self); /* 0x006735C8 */
void func_00673CE8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00673CE8 */
void func_006743F4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x006743F4 */

/* Pilot C batch 3 additions (pointer-returning helpers) */
u8 * func_0063E458(EngineNode0063E458 *self); /* 0x0063E458 */
u8 *func_0063EF90(EngineNode0063EF90 *self); /* 0x0063EF90 */
u8 *func_0063EF9C(EngineNode0063EF90 *self); /* 0x0063EF9C */
u8 *func_0063EFA8(EngineNode0063EF90 *self); /* 0x0063EFA8 */
u8 *func_0063EFB4(EngineNode0063EF90 *self); /* 0x0063EFB4 */
u8 *func_0063EFC0(EngineNode0063EF90 *self); /* 0x0063EFC0 */
u8 *func_0063F140(EngineSelfRel0010 *self); /* 0x0063F140 */
u8 *func_0063F14C(EngineSelfRel0010 *self); /* 0x0063F14C */
u8 *func_006415F0(EngineSelfRel000C *self); /* 0x006415F0 */
u8 *func_00641978(EngineSelfRel000C *self); /* 0x00641978 */

/* Pilot C batch 2 additions */
void func_00141BA0(EngineNode00141BA0 *self);                                 /* pilot C */
void func_0058C454(EngineByte0058C454 *self);                                 /* pilot C */
void func_005A2D78(EngineNode005A2D78 *self);                                 /* pilot C */
void func_005A2D84(EngineNode005A2D78 *self);                                 /* pilot C */
void func_005E32C4(EngineNode005E32C4 *self);                                 /* pilot C */
void func_005E32D0(EngineNode005E32C4 *self);                                 /* pilot C */
void func_0061DC50(EngineNode0061DC50 *self);                                 /* pilot C */
void func_0061DDF4(EngineNode0061DC50 *self);                                 /* pilot C */

/* Pilot C batch 4 additions */
void func_001410C8(EngineBlock001410C8 *self); /* 0x001410C8 */
void func_005E50C4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005E50C4 */
void func_005F2E08(EngineBlock005F2E08 *self); /* 0x005F2E08 */
void func_005F30F0(EngineBlock005F2E08 *self); /* 0x005F30F0 */
void func_005F8BC0(EngineBlock005F2E08 *self); /* 0x005F8BC0 */
void func_005804AC(EngineBlock005804AC *self); /* 0x005804AC */
void func_005EE65C(EngineBlock005EE65C *self); /* 0x005EE65C */
void func_005FE4C4(EngineBlock005FE4C4 *self); /* 0x005FE4C4 */
void func_0060D2E4(EngineNode0060D2E4 *self); /* 0x0060D2E4 */
void func_00611A7C(EngineNode0060D2E4 *self); /* 0x00611A7C */
void func_00611C98(EngineNode0060D2E4 *self); /* 0x00611C98 */
void func_006716B4(EngineNode0060D2E4 *self); /* 0x006716B4 */
void func_00671870(EngineNode0060D2E4 *self); /* 0x00671870 */
void func_006769C4(EngineBlock006769C4 *self); /* 0x006769C4 */
void func_006769D4(EngineBlock006769D4 *self); /* 0x006769D4 */

/* Pilot C batch 5 additions */
s32 func_005F967C(void); /* 0x005F967C */
s32 func_00625180(void); /* 0x00625180 */

/* Pilot C batch 6 additions */
u32 func_00590BC8(u32 value); /* 0x00590BC8 */
u32 func_005F8440(u32 value); /* 0x005F8440 */

/* Pilot C batch 7 additions */
void func_005B61DC(EngineTagged005B6128 *self, u32 value); /* 0x005B61DC */
void func_005B623C(EngineTagged005B6128 *self, u32 value); /* 0x005B623C */
void func_005F89BC(EngineNode005F89BC *self, u32 value); /* 0x005F89BC */
void func_005E787C(EngineBlock005F89DC *self); /* 0x005E787C */
void func_005EB2B8(EngineBlock005EB2B8 *self); /* 0x005EB2B8 */
u32 func_00635960(u8 *self); /* 0x00635960 */
u32 func_00635970(u8 *self); /* 0x00635970 */
u32 func_0063658C(void); /* 0x0063658C */
u32 func_006379FC(void); /* 0x006379FC */
u32 func_0063A3F8(EngineNode0063A408 *self); /* 0x0063A3F8 */
u32 func_006464C0(u8 *self); /* 0x006464C0 */
u32 func_006464E4(u8 *self); /* 0x006464E4 */
u32 func_0064BBD0(u8 *self); /* 0x0064BBD0 */
u32 func_00652A30(EngineNode00652A30 *self); /* 0x00652A30 */
u32 func_00652A40(EngineNode00652A30 *self); /* 0x00652A40 */
u32 func_00652A50(EngineNode00652A30 *self); /* 0x00652A50 */
u32 func_00652A80(EngineNode00652A30 *self); /* 0x00652A80 */

/* Pilot C batch 9 additions */
void func_0013CAD8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0013CAD8 */
void func_0059AB54(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0059AB54 */
void func_005B60F8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B60F8 */
void func_005B6100(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B6100 */
void func_005B6108(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B6108 */
void func_005B6110(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B6110 */
void func_005B6194(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B6194 */
void func_005B619C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B619C */
void func_005B61C4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B61C4 */
void func_005EDFF4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005EDFF4 */
void func_005FA4D4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005FA4D4 */
void func_005FEBDC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005FEBDC */
void func_005FEBE8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005FEBE8 */
void func_006217E8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x006217E8 */
void func_0066D61C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0066D61C */
u32 func_00595060(EngineNode00595060 *self); /* 0x00595060 */
u32 func_005E24FC(u32 value); /* 0x005E24FC */
void func_0063A344(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0063A344 */

/* Pilot C batch 10 additions */
void func_00673D90(u32 a0,u32 a1,u32 a2,u32 a3); /* 0x00673D90 */
void func_00673DC4(u32 a0,u32 a1,u32 a2,u32 a3); /* 0x00673DC4 */
void func_00673DD0(u32 a0,u32 a1,u32 a2,u32 a3); /* 0x00673DD0 */
void func_00673E50(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00673E50 */
void func_00673E68(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00673E68 */
void func_00673FCC(u32 a0,u32 a1,u32 a2,u32 a3); /* 0x00673FCC */
s32 func_006743E4(void); /* 0x006743E4 */

/* Pilot C batch 11 additions */
u32 func_005D2D64(u32 value); /* 0x005D2D64 */
u32 func_00622674(u32 value); /* 0x00622674 */
u32 func_00141098(u32 value); /* 0x00141098 */

/* Pilot C batch 12 additions */
void func_005B6138(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B6138 */
void func_005B6140(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B6140 */
void func_005B6148(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005B6148 */


/* Pilot C batch 12 additions */
u32 func_00595BA4(u32 value); /* 0x00595BA4 */
u32 func_0059AAE4(EngineNode0059AAE4 *self); /* 0x0059AAE4 */
u16 func_00636578(void); /* 0x00636578 */

/* Pilot C batch 14 additions */
void func_005FA4D4(u32 a, u32 b, u32 c, u32 d);            /* 0x005FA4D4 */
void func_005FDECC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005FDECC */
void func_00673FE4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00673FE4 */


/* Pilot C batch 15 additions */
u32 func_0013CAC4(void); /* 0x0013CAC4 */
u32 func_0066FB88(EngineNode0066FB88 *self); /* 0x0066FB88 */
u32 func_006704D0(EngineNode006704D0 *self); /* 0x006704D0 */
u32 func_006704DC(EngineNode006704D0 *self); /* 0x006704DC */

/* Pilot C clang additions */
void func_005B6128(EngineTagged005B6128 *self, u32 value); /* 0x005B6128 */
void func_005B6218(EngineTagged005B6128 *self, u32 value); /* 0x005B6218 */
u32 func_0062D320(u8 *self); /* 0x0062D320 */
u32 func_006355F8(u8 *self); /* 0x006355F8 */
u32 func_0063A67C(u8 *self); /* 0x0063A67C */
u32 func_0065E658(u8 *self); /* 0x0065E658 */
u32 func_00668D7C(u8 *self); /* 0x00668D7C */
u32 func_00669094(u8 *self); /* 0x00669094 */
u32 func_0066F9B0(u8 *self); /* 0x0066F9B0 */
u32 func_00673620(u8 *self); /* 0x00673620 */
u32 func_00675F5C(u8 *self); /* 0x00675F5C */

/* Pilot C batch 16 additions */
float func_0066AB64(void); /* 0x0066AB64 */

void func_0065F3F8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0065F3F8 */

/* Pilot C clang batch additions */
u32 func_005900F0(EngineNode005900F0 *self); /* 0x005900F0 */
u32 func_00590100(EngineNode005900F0 *self); /* 0x00590100 */
u32 func_00590288(EngineNode005900F0 *self); /* 0x00590288 */
u32 func_005F89DC(EngineBlock005F89DC *self); /* 0x005F89DC */
u32 func_0064B344(EngineNode0064B344 *self, u32 index); /* 0x0064B344 */
u32 func_0065879C(EngineNode0065879C *self, u32 index); /* 0x0065879C */
u32 func_0066FD0C(EngineNode0066FA74 *self, u32 index); /* 0x0066FD0C */
u32 func_006706E8(EngineNode00670550 *self, u32 index); /* 0x006706E8 */
float func_006588B0(EngineNode006588B0 *self, u32 index); /* 0x006588B0 */
float func_00365E9C(void); /* 0x00365E9C */
u32 func_0063A408(EngineNode0063A408 *self); /* 0x0063A408 */
u32 func_006490FC(EngineNode006490FC *self); /* 0x006490FC */
u32 func_0065E668(EngineNode0065E668 *self); /* 0x0065E668 */
u32 func_0065E8A4(EngineNode0065E668 *self); /* 0x0065E8A4 */
u32 func_0063C298(EngineNode0063C298 *self); /* 0x0063C298 */
u32 func_00646778(EngineNode00646778 *self); /* 0x00646778 */
u32 func_00649050(EngineNode00649050 *self); /* 0x00649050 */
u32 func_00637324(u32 value); /* 0x00637324 */
u32 func_0063733C(u32 value); /* 0x0063733C */
u32 func_00637430(u32 value); /* 0x00637430 */
u32 func_00637544(u32 value); /* 0x00637544 */
u32 func_006701E0(EngineNode006701E0 *self); /* 0x006701E0 */
u32 func_005F8B34(u8 *self); /* 0x005F8B34 */
u32 func_006051D0(EngineNode006051D0 *self, u32 a, u32 value); /* 0x006051D0 */
void func_006224B0(EngineNode006224B0 *self, u32 value); /* 0x006224B0 */
u64 func_00624D8C(u32 value); /* 0x00624D8C */
u32 func_006375C4(EngineNode006375xx *self); /* 0x006375C4 */
u32 func_00637628(EngineNode006375xx *self); /* 0x00637628 */
u32 func_00639B40(EngineNode00639B40 *self); /* 0x00639B40 */
u32 func_00641984(EngineNode00641984 *self, u32 index); /* 0x00641984 */
u32 func_0065CF74(EngineIndexedBytes0065CF74 *self, u32 index); /* 0x0065CF74 */
s32 func_0065CFFC(EngineIndexedS8_0065CFFC *self, u32 index); /* 0x0065CFFC */
void func_0065F560(u32 a, u32 b); /* 0x0065F560 */
void func_0065F8C0(u32 a, u32 b); /* 0x0065F8C0 */
void func_0065F9D8(u32 a, u32 b); /* 0x0065F9D8 */
u32 func_0066FD7C(EngineNode0066FA74 *self, u32 index); /* 0x0066FD7C */
u64 func_006A8EAC(u32 value); /* 0x006A8EAC */
u32 func_006A8EC4(u32 a, u32 *b); /* 0x006A8EC4 */
void func_00673AEC(EngineNode00673AEC *self); /* 0x00673AEC */
void func_005B616C(u32 a, s32 b); /* 0x005B616C */
void func_005B6178(u32 a, u32 b); /* 0x005B6178 */
void func_005B6184(u32 a, u32 b); /* 0x005B6184 */
u32 func_005E32B8(u32 a, u32 b); /* 0x005E32B8 */
void func_0059A990(void); /* 0x0059A990 */
void func_005B6190(void); /* 0x005B6190 */
void func_0013EED4(u32 a, u32 b); /* 0x0013EED4 */
u32 func_0066D14C(EngineArray0066D14C *self, u32 index, u32 d); /* 0x0066D14C */
s32 func_006733F8(EngineTagged006733F8 *self); /* 0x006733F8 */
u32 func_0066F0DC(EngineNode0066F0DC *self); /* 0x0066F0DC */
s32 func_0066FBA0(EngineNode0066FA74 *self); /* 0x0066FBA0 */
u32 func_00670550(EngineNode00670550 *self); /* 0x00670550 */
u32 func_006705B4(EngineNode00670550 *self); /* 0x006705B4 */
u32 func_0066D3A4(EngineWord0066D3A4 *self, u32 d); /* 0x0066D3A4 */
u32 func_00647524(EngineNode00647524 *self); /* 0x00647524 */
u32 func_0069F3B8(EngineNode0069F3B8 *self); /* 0x0069F3B8 */
u32 func_005F4D6C(u32 self, u32 index); /* 0x005F4D6C */
u32 func_0060BC08(u32 value); /* 0x0060BC08 */
void func_0061C640(EngineNode0061C640 *self); /* 0x0061C640 */
u32 func_0066FA74(EngineNode0066FA74 *self, u32 index); /* 0x0066FA74 */
u32 func_005C3614(EngineNode005C3614 *self, u8 **src); /* 0x005C3614 */
u32 func_006A2B0C(EngineNode006A2B0C *self); /* 0x006A2B0C */
u32 func_0065F1B0(EngineNode0065F1B0 *self, u32 index); /* 0x0065F1B0 */
u32 func_00619E3C(u8 **pp, u32 index); /* 0x00619E3C */
u32 func_0063FDE8(EngineTagged0063FDE8 *self); /* 0x0063FDE8 */
void func_005BE118(EngineNode005BE118 *self, u32 *src); /* 0x005BE118 */
void func_0013AF6C(EngineQuad0013AF6C *self, u8 *src); /* 0x0013AF6C */
void func_005B6648(EngineTagged005B6128 *self, EngineTagged005B6128 *src); /* 0x005B6648 */
void func_0061AABC(EngineNode0061AABC *self, u8 *src); /* 0x0061AABC */
u32 func_00629CC4(EngineNode00629CC4 *self, u32 index); /* 0x00629CC4 */
s32 func_0063784C(EngineRange0063784C *self); /* 0x0063784C */
u32 func_0064BC24(EngineNode0064BC24 *self); /* 0x0064BC24 */
u32 func_00652A1C(u8 *self); /* 0x00652A1C */
void func_006B7ECC(EngineNode006B7ECC *self, EngineNode006B7ECC *src); /* 0x006B7ECC */
u32 func_005EDE24(u8 *self); /* 0x005EDE24 */
u8 *func_005B5FF8(u8 *p); /* 0x005B5FF8 */
u8 *func_006B8B6C(void); /* 0x006B8B6C */

/* Red-black subtree release into a node pool free list (0x006C5584 family). */
void func_006C5584(EngineRbNodePool *pool, EngineRbNode *node);
void func_006C6130(EngineRbNodePool *pool, EngineRbNode *node);
void func_006C6908(EngineRbNodePool *pool, EngineRbNode *node);
void func_006C6FA4(EngineRbNodePool *pool, EngineRbNode *node);
void func_006C7B38(EngineRbNodePool *pool, EngineRbNode *node);
void func_006C8588(EngineRbNodePool *pool, EngineRbNode *node);
void func_006C8AB0(EngineRbNodePool *pool, EngineRbNode *node);
void func_006C9148(EngineRbNodePool *pool, EngineRbNode *node);
void func_006CDF20(EngineRbNodePool *pool, EngineRbNode *node);
void func_006CE924(EngineRbNodePool *pool, EngineRbNode *node);
void func_006CF47C(EngineRbNodePool *pool, EngineRbNode *node);
void func_006CFC24(EngineRbNodePool *pool, EngineRbNode *node);
void func_006D0768(EngineRbNodePool *pool, EngineRbNode *node);
void func_006D57C8(EngineRbNodePool *pool, EngineRbNode *node);
void func_006D61DC(EngineRbNodePool *pool, EngineRbNode *node);
void func_006D6CF0(EngineRbNodePool *pool, EngineRbNode *node);
void func_006D7804(EngineRbNodePool *pool, EngineRbNode *node);
void func_006D8218(EngineRbNodePool *pool, EngineRbNode *node);
void func_006D9574(EngineRbNodePool *pool, EngineRbNode *node);
void func_006D9D4C(EngineRbNodePool *pool, EngineRbNode *node);
void func_006DA3E8(EngineRbNodePool *pool, EngineRbNode *node);
void func_006DAE00(EngineRbNodePool *pool, EngineRbNode *node);

/* Unsigned three-way key comparators (0x0012D4DC family). */
int func_0012D4DC(u32 value, EngineKeyedNode12 *node);
int func_0013D00C(u32 value, EngineKeyedNode12 *node);
int func_006A9190(u32 value, EngineKeyedNode12 *node);
int func_006A91A8(u32 value, EngineKeyedNode12 *node);
int func_006A91D8(u32 value, EngineKeyedNode12 *node);
int func_006A91F0(u32 value, EngineKeyedNode12 *node);
int func_006A9208(u32 value, EngineKeyedNode12 *node);
int func_006A9250(u32 value, EngineKeyedNode12 *node);

/* Signed ITCM table accessors (0x0013C63C byte, 0x0062D17C word). */
s8 func_0013C63C(s32 offset);
s8 func_0062D6C0(s32 offset);
s16 func_0062D17C(s32 offset);
s16 func_0062D190(s32 offset);
s16 func_0062D1A4(s32 offset);
s16 func_0062D1B8(s32 offset);

/* ========================================================================
 * De-streamed small nodes and globals (batch 159)
 * ======================================================================== */

extern u32 data_0082C6E0[2];
extern u32 data_0082C6C4[2];
extern u8 data_008024D4[];
extern u8 data_0080252C[];

void func_001410B0(EngineVtableNode2 *self);
void func_006193C4(EngineHalfwordNode *self, u32 value);
void func_006193F4(EngineHalfwordNode *self, u32 value);
void func_0069EAAC(void);
void func_0069EEA0(void);
u32 func_0013CB14(EngineBitfield16 *self);
u32 func_0013CB24(EngineBitfield16 *self);
void func_00141244(EngineHandleNode *self);
void func_005F8E40(EngineTablePair *self);
void func_005F8FE4(EngineTablePair *self);
void func_006B7D14(EngineTaggedByteNode *self, u32 *src, u8 value);
void func_006B7EE0(EngineTaggedByteNode *self, u32 *src, u8 value);
void func_006B7D2C(EngineTaggedWordNode *self, u32 *src, u32 value);
void func_006B7EF8(EngineTaggedWordNode *self, u32 *src, u32 value);
void func_006B7D44(EngineTaggedHalfwordNode *self, u32 *src, u16 value);
void func_006B7F10(EngineTaggedHalfwordNode *self, u32 *src, u16 value);

#ifdef __cplusplus
}
#endif

#endif /* ENGINE_CORE_H */
