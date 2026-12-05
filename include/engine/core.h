#ifndef ENGINE_CORE_H
#define ENGINE_CORE_H

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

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
void  func_00590298(u8 *p);        /* 0x00590298: clears byte field */
void  func_0014005C(u32 *p);       /* 0x0014005C: clears three fields */
s32   func_00699AE4(void);         /* 0x00699AE4: returns -1 */
s32   func_00699AEC(void);         /* 0x00699AEC: returns -1 */
s32   func_00699AF4(void);         /* 0x00699AF4: returns -1 */
s32   func_00699AFC(void);         /* 0x00699AFC: returns -1 */
void  func_0058C2A8(u8 *p);        /* 0x0058C2A8: clears byte at 0x58 */
void  func_00594014(u8 *p);        /* 0x00594014: clears byte at 0x00 */
void  func_00599624(u8 *p);        /* 0x00599624: clears byte at 0x00 */
void  func_005F9010(u8 *p);        /* 0x005F9010: clears byte at 0x00 */
void  func_005FDDBC(u8 *p);        /* 0x005FDDBC: clears byte at 0x04 */
void  func_0061E050(u8 *p);        /* 0x0061E050: clears byte at 0xC6 */
void  func_005FEC34(u32 *p);       /* 0x005FEC34: clears word at 0x00 */
void  func_00581720(u32 *p);       /* 0x00581720: writes 0x007FE988 */
void  func_005949D8(u32 *p);       /* 0x005949D8: writes 0x007FEE0C */


/* Pilot C batch 3 additions */
void func_0013EEBC(u32 a, u32 b, u32 c, u32 d);                                  /* 0x0013EEBC */
void func_0013EEC8(u32 a, u32 b, u32 c, u32 d);                                  /* 0x0013EEC8 */
u32 func_0013F1C4(u8 *p);                                  /* 0x0013F1C4 */
void func_0058B8EC(u32 a, u32 b, u32 c, u32 d);            /* 0x0058B8EC */
void func_00590BC0(u32 a, u32 b, u32 c, u32 d);            /* 0x00590BC0 */
void func_005B61CC(u32 a, u32 b, u32 c, u32 d);            /* 0x005B61CC */
void func_005B61EC(u32 a, u32 b, u32 c, u32 d);            /* 0x005B61EC */
void func_005B61F0(u32 a, u32 b, u32 c, u32 d);            /* 0x005B61F0 */
void func_005B61F4(u32 a, u32 b, u32 c, u32 d);            /* 0x005B61F4 */
void func_005B61F8(u32 a, u32 b, u32 c, u32 d);            /* 0x005B61F8 */
void func_005B6200(u32 a, u32 b, u32 c, u32 d);            /* 0x005B6200 */
void func_005B6228(u32 a, u32 b, u32 c, u32 d);            /* 0x005B6228 */
void func_005B622C(u32 a, u32 b, u32 c, u32 d);            /* 0x005B622C */
void func_005B624C(u32 a, u32 b, u32 c, u32 d);            /* 0x005B624C */
void func_005D2DA4(u32 a, u32 b, u32 c, u32 d);            /* 0x005D2DA4 */
void func_005DF640(u32 a, u32 b, u32 c, u32 d);            /* 0x005DF640 */
void func_005EB028(u32 a, u32 b, u32 c, u32 d);            /* 0x005EB028 */
void func_005EB124(u32 a, u32 b, u32 c, u32 d);            /* 0x005EB124 */
void func_005EDE94(u32 a, u32 b, u32 c, u32 d);            /* 0x005EDE94 */
void func_005EDED4(u32 a, u32 b, u32 c, u32 d);            /* 0x005EDED4 */
void func_005EDFC0(u32 a, u32 b, u32 c, u32 d);            /* 0x005EDFC0 */
void func_0061B104(u32 a, u32 b, u32 c, u32 d);            /* 0x0061B104 */
void func_006220F0(u32 a, u32 b, u32 c, u32 d);            /* 0x006220F0 */
void func_006248C4(u32 a, u32 b, u32 c, u32 d);                                  /* 0x006248C4 */
u32 func_0063090C(u8 *p);                                  /* 0x0063090C */
u32 func_006355BC(u8 *p);                                  /* 0x006355BC */
u32 func_0063D944(u8 *p);                                  /* 0x0063D944 */
u32 func_00642EAC(u8 *p);                                  /* 0x00642EAC */
void func_0064BC54(u32 a, u32 b, u32 c, u32 d);            /* 0x0064BC54 */
u8 func_0064EC70(u8 *p);                                   /* 0x0064EC70 */
u16 func_006593A8(u8 *p);                                  /* 0x006593A8 */
void func_0066A9F4(u32 a, u32 b, u32 c, u32 d);            /* 0x0066A9F4 */
void func_0066AE10(u32 a, u32 b, u32 c, u32 d);            /* 0x0066AE10 */
void func_0066AE18(u32 a, u32 b, u32 c, u32 d);            /* 0x0066AE18 */
void func_0066D614(u32 a, u32 b, u32 c, u32 d);            /* 0x0066D614 */
void func_0066D624(u32 a, u32 b, u32 c, u32 d);            /* 0x0066D624 */
u32 func_0066FB94(u8 *p);                                  /* 0x0066FB94 */
void func_0067085C(u32 a, u32 b, u32 c, u32 d);            /* 0x0067085C */
void func_00670864(u32 a, u32 b, u32 c, u32 d);            /* 0x00670864 */
u32 func_006735C8(u8 *p);                                  /* 0x006735C8 */
void func_00673CE8(u32 a, u32 b, u32 c, u32 d);            /* 0x00673CE8 */
void func_006743F4(u32 a, u32 b, u32 c, u32 d);            /* 0x006743F4 */

/* Pilot C batch 3 additions (pointer-returning helpers) */
u8 * func_0063E458(u8 *p);                                 /* 0x0063E458 */
u8 * func_0063EF90(u8 *p);                                 /* 0x0063EF90 */
u8 * func_0063EF9C(u8 *p);                                 /* 0x0063EF9C */
u8 * func_0063EFA8(u8 *p);                                 /* 0x0063EFA8 */
u8 * func_0063EFB4(u8 *p);                                 /* 0x0063EFB4 */
u8 * func_0063EFC0(u8 *p);                                 /* 0x0063EFC0 */
u8 * func_0063F140(u8 *p);                                 /* 0x0063F140 */
u8 * func_0063F14C(u8 *p);                                 /* 0x0063F14C */
u8 * func_006415F0(u8 *p);                                 /* 0x006415F0 */
u8 * func_00641978(u8 *p);                                 /* 0x00641978 */

/* Pilot C batch 2 additions */
void func_00141BA0(u8 *p);                                 /* pilot C */
void func_0058C454(u8 *p);                                 /* pilot C */
void func_005A2D78(u8 *p);                                 /* pilot C */
void func_005A2D84(u8 *p);                                 /* pilot C */
void func_005E32C4(u8 *p);                                 /* pilot C */
void func_005E32D0(u8 *p);                                 /* pilot C */
void func_0061DC50(u8 *p);                                 /* pilot C */
void func_0061DDF4(u8 *p);                                 /* pilot C */
#ifdef __cplusplus
}
#endif

#endif /* ENGINE_CORE_H */
