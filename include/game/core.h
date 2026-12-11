#ifndef GAME_CORE_H
#define GAME_CORE_H

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

/* ========================================================================
 * Yo-kai Watch 2 (yw2) — Game Core Subsystem
 * General game utilities, entity management, and internal callbacks.
 * ======================================================================== */

/* Shared opaque source record used by the wrapper batch. */
typedef struct { u8 pad[4]; u32 *field; } Q;

extern s32 unk_0091B7B8;

#include "game/core_types.h"


void *func_00171C78(void);         /* 0x00171C78: returns &unk_0091B7B8 */
void  func_0017656C(void);         /* 0x0017656C: empty void stub (bx lr) */

/* Universal cleanup / validator callback */
void func_0014A06C(void *arg);     /* 0x0014A06C */


/* Pilot C batch 3 additions */
void func_00149A44(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00149A44 */
void func_0014D530(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0014D530 */
void func_0014D53C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0014D53C */
void func_0014FED8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0014FED8 */
void func_0015BD48(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0015BD48 */
void func_00167050(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00167050 */
void func_00170D9C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00170D9C */
void func_00171C74(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00171C74 */
void func_00172648(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00172648 */
void func_0017B540(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0017B540 */
void func_0017B544(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0017B544 */
void func_00180FA0(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00180FA0 */
void func_00181D0C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00181D0C */
void func_00196240(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00196240 */
void func_001AE524(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x001AE524 */
void func_001B1A6C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x001B1A6C */
void func_001B45E0(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x001B45E0 */
void func_001B8CB8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x001B8CB8 */
u32 func_001D4F18(GameNode001D4F18 *self); /* 0x001D4F18 */
void func_001EE464(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x001EE464 */
u32 func_001FC5A0(GameNode001D4F18 *self); /* 0x001FC5A0 */
u32 func_001FC5AC(GameNode001D4F18 *self); /* 0x001FC5AC */
void func_002630C8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x002630C8 */
void func_0037A848(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0037A848 */
void func_00389760(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00389760 */
void func_00396F00(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00396F00 */
void func_003D51F4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x003D51F4 */
void func_003D6CCC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x003D6CCC */
void func_00429958(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00429958 */
void func_004D6804(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x004D6804 */
void func_004F65FC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x004F65FC */
void func_00503168(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00503168 */
void func_005032E0(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x005032E0 */
void func_00511258(void); /* 0x00511258 */
void func_00511410(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00511410 */
void func_00511760(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00511760 */
void func_0051EA30(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0051EA30 */
void func_0051EB9C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0051EB9C */
void func_0053D5DC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0053D5DC */

/* Pilot C batch 3 additions (pointer-returning helpers) */
u8 * func_0016F64C(GameNode0016E758 *self); /* 0x0016F64C */
u8 *func_0016FAF0(GameSelfRel04 *self); /* 0x0016FAF0 */
u8 *func_001760F4(GameSelfRel10 *self); /* 0x001760F4 */
u8 *func_00176128(GameSelfRel10 *self); /* 0x00176128 */
u8 *func_0017B188(GameSelfRel0C *self); /* 0x0017B188 */
u8 *func_00182ABC(GameSelfRel10 *self); /* 0x00182ABC */

/* Pilot C batch 2 additions */
s8 func_0011F900(void);                                    /* pilot C */
void func_0014CAD4(GameByte0014CAD4 *self);                                 /* pilot C */
void func_00154ADC(GameBlock0014E6D4 *self);                                 /* pilot C */
u32 func_0016AB54(void);                                   /* pilot C */
void func_0016FE24(GameVtableWord *self);                                 /* pilot C */
s8 func_001B4620(void);                                    /* pilot C */
s8 func_001C3D9C(void);                                    /* pilot C */
void func_003895A0(GameByte003895A0 *self);                                 /* pilot C */
void func_0038969C(GameNode0038969C *self);                                 /* pilot C */
void func_0038979C(GameNode00147B68 *self);                                 /* pilot C */
void func_0038BFEC(GameVtableWord *self);                                 /* pilot C */
u32 func_00413ADC(void);                                   /* pilot C */
u16 func_00417A48(void);                                   /* pilot C */
u16 func_00418878(void);                                   /* pilot C */
u16 func_0041C500(void);                                   /* pilot C */
u16 func_0041C98C(void);                                   /* pilot C */
void func_00499BDC(GameByte00499BDC *self);                                 /* pilot C */
void func_0049D664(GameByte0049D664 *self);                                 /* pilot C */
void func_004D8F48(GameNode00147B68 *self);                                 /* pilot C */

/* Pilot C batch 4 additions */
u32 func_00114274(void); /* 0x00114274 */
u32 func_0011F50C(void); /* 0x0011F50C */
void func_0014920C(GameBlock0014E6D4 *self); /* 0x0014920C */
void func_0014E6E8(GameBlock0014E6E8 *self); /* 0x0014E6E8 */
void func_0014E6F8(GameBlock0014E6D4 *self); /* 0x0014E6F8 */
u32 func_001B793C(void); /* 0x001B793C */
u32 func_001E7E40(void); /* 0x001E7E40 */
u32 func_001EE704(void); /* 0x001EE704 */
void func_0038BF08(GameBlock0038F21C *self); /* 0x0038BF08 */
void func_003DC3EC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x003DC3EC */
void func_003FC3FC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x003FC3FC */
void func_00474484(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00474484 */
void func_004909E8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x004909E8 */
u32 func_004C94F8(void); /* 0x004C94F8 */
u32 func_00534358(void); /* 0x00534358 */
u32 func_00543A80(void); /* 0x00543A80 */
u32 func_0056CD0C(void); /* 0x0056CD0C */
void func_00274C94(GameBlock00274C94 *self); /* 0x00274C94 */
void func_0027FC18(GameBlock0027FC18 *self); /* 0x0027FC18 */
void func_003D3160(GameBlock003D3160 *self); /* 0x003D3160 */
void func_00145220(GameBlock0038F21C *self); /* 0x00145220 */
void func_0014A920(GameBlock0014A920 *self); /* 0x0014A920 */
void func_0014E6D4(GameBlock0014E6D4 *self); /* 0x0014E6D4 */
void func_00159E78(GameBlock0014E6D4 *self); /* 0x00159E78 */
void func_0016D2EC(GameBlock0038BFD4 *self); /* 0x0016D2EC */
void func_00180A00(GameBlock0014E6D4 *self); /* 0x00180A00 */
void func_00184D54(GameBlock00184D54 *self); /* 0x00184D54 */
void func_002732D8(GameBlock0014E6D4 *self); /* 0x002732D8 */
void func_002732EC(GameBlock0014E6D4 *self); /* 0x002732EC */
void func_0038BFD4(GameBlock0038BFD4 *self); /* 0x0038BFD4 */
void func_0038F21C(GameBlock0038F21C *self); /* 0x0038F21C */
void func_003B2FF4(GameBlock003B2FF4 *self); /* 0x003B2FF4 */
void func_003F2E14(GameBlock003F2E14 *self); /* 0x003F2E14 */

/* Pilot C batch 5 additions */
s32 func_00117B54(void); /* 0x00117B54 */
u32 func_0011FA6C(void); /* 0x0011FA6C */
void func_0011FABC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0011FABC */
u32 func_0011FD30(void); /* 0x0011FD30 */
u32 func_0011FD40(void); /* 0x0011FD40 */
u32 func_0011FD50(void); /* 0x0011FD50 */
u32 func_00128660(void); /* 0x00128660 */
s32 func_00148918(void); /* 0x00148918 */
s32 func_00148928(void); /* 0x00148928 */
s32 func_00148EF4(void); /* 0x00148EF4 */
void * func_0016C994(void); /* 0x0016C994 */
u8 func_001727D0(void); /* 0x001727D0 */
u32 func_00172958(void); /* 0x00172958 */
u32 func_00173A60(void); /* 0x00173A60 */
u32 func_00174390(void); /* 0x00174390 */
void * func_00178DB8(void); /* 0x00178DB8 */
s32 func_001799D4(void); /* 0x001799D4 */
s32 func_0017F7F8(void); /* 0x0017F7F8 */
s32 func_00183938(void); /* 0x00183938 */
void * func_001BBB14(void); /* 0x001BBB14 */
void * func_001BBB20(void); /* 0x001BBB20 */
s32 func_001C444C(void); /* 0x001C444C */
u32 func_001D1C4C(void); /* 0x001D1C4C */
s32 func_001D1C5C(void); /* 0x001D1C5C */
u32 func_001D1CD0(void); /* 0x001D1CD0 */
s32 func_00385214(void); /* 0x00385214 */
u32 func_0041565C(void); /* 0x0041565C */

/* Pilot C batch 6 additions */
void func_00119AD8(void); /* 0x00119AD8 */
u32 func_0011FFAC(u32 value); /* 0x0011FFAC */
void func_0040A528(GameBlock0040A528 *self); /* 0x0040A528 */
void func_0015E01C(GameBlock0015E01C *self); /* 0x0015E01C */
void func_00159C44(GameBlock00159C44 *self); /* 0x00159C44 */
void func_00166464(void); /* 0x00166464 */
u32 func_001677D8(u32 value); /* 0x001677D8 */
u32 func_001733E8(u32 value); /* 0x001733E8 */
void func_00181F40(GameBlock00181F40 *self); /* 0x00181F40 */
void func_001FBEFC(GameBlock001FBEFC *self); /* 0x001FBEFC */
u32 func_00384CB0(u32 value); /* 0x00384CB0 */
u32 func_0038A6B4(u32 value); /* 0x0038A6B4 */
void func_0038F1C0(void); /* 0x0038F1C0 */
void func_003E7960(GameBlock003E7960 *self); /* 0x003E7960 */
u32 func_004589E8(u32 value); /* 0x004589E8 */
u32 func_0049726C(u32 value); /* 0x0049726C */
void func_004BAC08(void); /* 0x004BAC08 */
void func_004D67EC(void); /* 0x004D67EC */
void func_00503150(void); /* 0x00503150 */
void func_005032C8(void); /* 0x005032C8 */
void func_005113F8(void); /* 0x005113F8 */
void func_0051EA18(void); /* 0x0051EA18 */
void func_0051EB84(void); /* 0x0051EB84 */
void func_0037E454(GameBlock0037E454 *self); /* 0x0037E454 */

/* Pilot C batch 7 additions */
u32 func_00163070(u8 *self); /* 0x00163070 */
u32 func_00175BC4(u8 *self); /* 0x00175BC4 */
u32 func_004D8CA4(u8 *self); /* 0x004D8CA4 */
u32 func_0041313C(void); /* 0x0041313C */
u32 func_0041B66C(void); /* 0x0041B66C */
u32 func_0041C218(void); /* 0x0041C218 */
u32 func_0041C22C(void); /* 0x0041C22C */
u32 func_004C6994(void); /* 0x004C6994 */
void func_003DC854(GameBlock003DC854 *self); /* 0x003DC854 */

/* Pilot C batch 9 additions */
void func_0011EDA4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0011EDA4 */
void func_0011FA7C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0011FA7C */
void func_0017C970(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0017C970 */
void func_001827EC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x001827EC */
void func_00273B78(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00273B78 */
u32 func_004BC854(u32 value); /* 0x004BC854 */
u32 func_004BD0F0(u32 value); /* 0x004BD0F0 */
u32 func_0053E8C0(GameNode0053E8C0 *self); /* 0x0053E8C0 */
u32 func_00579784(u32 value); /* 0x00579784 */

/* Pilot C batch 10 additions */
u8 func_00117A90(void); /* 0x00117A90 */
u8 func_0011893C(void); /* 0x0011893C */
u8 func_0011895C(void); /* 0x0011895C */
u32 func_00171EE0(void); /* 0x00171EE0 */
void * func_00173DC0(void); /* 0x00173DC0 */

/* Pilot C batch 11 additions */
u32 func_00159628(u32 value); /* 0x00159628 */
u32 func_0015E3EC(u32 value); /* 0x0015E3EC */
u32 func_0017261C(u32 value); /* 0x0017261C */
u32 func_00261A10(u32 value); /* 0x00261A10 */
u32 func_0026223C(u32 value); /* 0x0026223C */
u32 func_00263258(u32 value); /* 0x00263258 */
u32 func_00267A74(u32 value); /* 0x00267A74 */
u32 func_00274148(u32 value); /* 0x00274148 */
u32 func_00447AFC(u32 value); /* 0x00447AFC */
u32 func_004BE578(u32 value); /* 0x004BE578 */
u32 func_004BE6A4(u32 value); /* 0x004BE6A4 */
u32 func_004BE6C0(u32 value); /* 0x004BE6C0 */
u32 func_004BF584(u32 value); /* 0x004BF584 */
u32 func_004BF69C(u32 value); /* 0x004BF69C */
u32 func_004E52A4(u32 value); /* 0x004E52A4 */
u32 func_004ECA14(u32 value); /* 0x004ECA14 */
u32 func_0050F3E8(u32 value); /* 0x0050F3E8 */
u32 func_0051B974(u32 value); /* 0x0051B974 */
u32 func_0052EAB4(u32 value); /* 0x0052EAB4 */
u32 func_0052FFC0(u32 value); /* 0x0052FFC0 */
u32 func_0053B2AC(u32 value); /* 0x0053B2AC */
u32 func_00548EF0(u32 value); /* 0x00548EF0 */
u32 func_0054D6DC(u32 value); /* 0x0054D6DC */
u32 func_00550FC8(u32 value); /* 0x00550FC8 */
u32 func_005534CC(u32 value); /* 0x005534CC */

/* Pilot C batch 12 additions */
u8 func_0040F40C(void); /* 0x0040F40C */
u16 func_004103E0(void); /* 0x004103E0 */
u8 func_0041C4EC(void); /* 0x0041C4EC */

/* Pilot C batch 14 additions */
void func_003D8B08(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x003D8B08 */


/* Pilot C batch 15 additions */
void func_00117684(u32 value); /* 0x00117684 */
u32 func_00117A6C(void); /* 0x00117A6C */
void func_00117AA0(u32 value); /* 0x00117AA0 */
void func_0011894C(u32 value); /* 0x0011894C */
void func_0011896C(u32 value); /* 0x0011896C */
void func_00147B68(GameNode00147B68 *self); /* 0x00147B68 */
void func_001596C4(GameBlock0014E6D4 *self); /* 0x001596C4 */
void func_00166790(GameNode00147B68 *self); /* 0x00166790 */
void func_00171AEC(GameNode00147B68 *self); /* 0x00171AEC */
s32 func_00171ED0(u32 value); /* 0x00171ED0 */
void func_001FC048(u32 value); /* 0x001FC048 */
void func_00263B38(u32 value); /* 0x00263B38 */
s32 func_00392498(u32 value); /* 0x00392498 */

/* Pilot C clang additions */
u32 func_0014DF3C(u8 *self); /* 0x0014DF3C */
u32 func_0014E0EC(u8 *self); /* 0x0014E0EC */
u32 func_00389768(GameNode003893E4 *self); /* 0x00389768 */
u32 func_003897A8(GameNode003893E4 *self); /* 0x003897A8 */

/* Pilot C batch 16 additions */
void func_001AB47C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x001AB47C */


/* Pilot C batch 16 additions */
void func_001AB48C(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x001AB48C */


/* Pilot C batch 16 additions */
void func_003B3344(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x003B3344 */


/* Pilot C batch 16 additions */
void func_001CE5C8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x001CE5C8 */


/* Pilot C batch 16 additions */
void func_0038B900(GameNode0038B900 *self); /* 0x0038B900 */


/* Pilot C batch 16 additions */
float func_001AF32C(void); /* 0x001AF32C */



/* Pilot C clang batch additions */
u32 func_0027BA7C(GameBlock0027BA7C *self); /* 0x0027BA7C */
u32 func_0016ED8C(GameByte0016ED8C *self); /* 0x0016ED8C */
u32 func_003893E4(GameNode003893E4 *self, u32 v1, u32 v2); /* 0x003893E4 */
u32 func_0015E734(GameNode0015E734 *self); /* 0x0015E734 */
u32 func_0053E8AC(GameNode0053E8AC *self); /* 0x0053E8AC */
void func_001578B8(GameNode001578B8 *self); /* 0x001578B8 */
void func_00278898(GameFlags00278898 *self); /* 0x00278898 */
void func_002788A8(GameFlags00278898 *self); /* 0x002788A8 */
void func_00278B04(GameFlags00278898 *self); /* 0x00278B04 */

/* Pilot C clang batch additions */
u32 func_004B07F0(void *self, Q *src); /* 0x004B07F0 */
u32 func_004B0884(void *self, Q *src); /* 0x004B0884 */
u32 func_004CBF78(void *self, Q *src); /* 0x004CBF78 */
u32 func_004CC01C(void *self, Q *src); /* 0x004CC01C */
u32 func_004CC044(void *self, Q *src); /* 0x004CC044 */
u32 func_001AEB6C(void *self, Q *src); /* 0x001AEB6C */
u32 func_001AEB94(void *self, Q *src); /* 0x001AEB94 */
u32 func_001B0BF4(void *self, Q *src); /* 0x001B0BF4 */
u32 func_001B2ED4(void *self, Q *src); /* 0x001B2ED4 */
u32 func_001B2F40(void *self, Q *src); /* 0x001B2F40 */
u32 func_001B78E4(void *self, Q *src); /* 0x001B78E4 */
u32 func_001BA1DC(void *self, Q *src); /* 0x001BA1DC */
u32 func_001BA334(void *self, Q *src); /* 0x001BA334 */
u32 func_001C0AC4(void *self, Q *src); /* 0x001C0AC4 */
u32 func_001C1A78(void *self, Q *src); /* 0x001C1A78 */
u32 func_001C2120(void *self, Q *src); /* 0x001C2120 */
u32 func_001C2278(void *self, Q *src); /* 0x001C2278 */
u32 func_001C239C(void *self, Q *src); /* 0x001C239C */
u32 func_001C29CC(void *self, Q *src); /* 0x001C29CC */
u32 func_001C29F4(void *self, Q *src); /* 0x001C29F4 */
u32 func_001C2A3C(void *self, Q *src); /* 0x001C2A3C */
u32 func_001C2BB4(void *self, Q *src); /* 0x001C2BB4 */
u32 func_001C2BDC(void *self, Q *src); /* 0x001C2BDC */
u32 func_001C2D68(void *self, Q *src); /* 0x001C2D68 */
u32 func_001C3450(void *self, Q *src); /* 0x001C3450 */
u32 func_001C3638(void *self, Q *src); /* 0x001C3638 */
u32 func_001C3660(void *self, Q *src); /* 0x001C3660 */
u32 func_001CDBEC(void *self, Q *src); /* 0x001CDBEC */
u32 func_001CDC14(void *self, Q *src); /* 0x001CDC14 */
u32 func_001CDDC8(void *self, Q *src); /* 0x001CDDC8 */
u32 func_001D4228(void *self, Q *src); /* 0x001D4228 */
u32 func_001D4360(void *self, Q *src); /* 0x001D4360 */
u32 func_001D4388(void *self, Q *src); /* 0x001D4388 */
u32 func_001D44E4(void *self, Q *src); /* 0x001D44E4 */
u32 func_001D469C(void *self, Q *src); /* 0x001D469C */
u32 func_001D46C4(void *self, Q *src); /* 0x001D46C4 */
u32 func_001D46EC(void *self, Q *src); /* 0x001D46EC */
u32 func_001D4954(void *self, Q *src); /* 0x001D4954 */
u32 func_001D497C(void *self, Q *src); /* 0x001D497C */
u32 func_001D49A4(void *self, Q *src); /* 0x001D49A4 */
u32 func_001DB504(void *self, Q *src); /* 0x001DB504 */
u32 func_001E1194(void *self, Q *src); /* 0x001E1194 */
u32 func_001E1220(void *self, Q *src); /* 0x001E1220 */
u32 func_001EDA44(void *self, Q *src); /* 0x001EDA44 */

/* Pilot C GCC batch additions */
u32 func_004BE594(void *self, void *src, u32 *r); /* 0x004BE594 */
u32 func_004BE5B8(void *self, void *src, u32 *r); /* 0x004BE5B8 */
u32 func_004BEE6C(void *self, void *src, u32 *r); /* 0x004BEE6C */
u32 func_004BF538(void *self, void *src, u32 *r); /* 0x004BF538 */
u32 func_004BF560(void *self, void *src, u32 *r); /* 0x004BF560 */
u32 func_004BFB20(void *self, void *src, u32 *r); /* 0x004BFB20 */
u32 func_004BFB44(void *self, void *src, u32 *r); /* 0x004BFB44 */
u32 func_004BFC98(void *self, void *src, u32 *r); /* 0x004BFC98 */
u32 func_004BFCBC(void *self, void *src, u32 *r); /* 0x004BFCBC */
u32 func_004BFCE0(void *self, void *src, u32 *r); /* 0x004BFCE0 */
u32 func_004BFD04(void *self, void *src, u32 *r); /* 0x004BFD04 */
u32 func_004BFE68(void *self, void *src, u32 *r); /* 0x004BFE68 */
u32 func_001FDC14(u32 value); /* 0x001FDC14 */
u32 func_001FDD88(u32 value); /* 0x001FDD88 */
u32 func_0038CDB0(u32 value); /* 0x0038CDB0 */
u32 func_004BFDC8(u32 value); /* 0x004BFDC8 */
u32 func_005004C4(u32 value); /* 0x005004C4 */
u32 func_005542B4(u32 value); /* 0x005542B4 */
void func_0038A004(GameNode0038A004 *self); /* 0x0038A004 */
void func_0017D730(float value, u8 *self, u8 byteValue); /* 0x0017D730 */
void func_00183FA8(float value, u8 *self, u8 byteValue); /* 0x00183FA8 */
float func_00183FB4(GameFloatArray0017D73C *self, u32 index); /* 0x00183FB4 */
float func_001E28F4(void); /* 0x001E28F4 */
float func_001EBAF4(void); /* 0x001EBAF4 */
u32 func_002653C4(GameNode00147B68 *self); /* 0x002653C4 */
u32 func_00272E6C(GameNode00147B68 *self); /* 0x00272E6C */
u32 func_0027933C(GameNode00147B68 *self); /* 0x0027933C */
u32 func_0014C824(GameByte0014C824 *self); /* 0x0014C824 */
u32 func_0014CA18(GameByte0014CA18 *self); /* 0x0014CA18 */
u32 func_00161DE4(GameByte00161DE4 *self); /* 0x00161DE4 */
void func_00391B6C(GameInner00391B6C *self); /* 0x00391B6C */
void func_00391CC8(GameInner00391B6C *self); /* 0x00391CC8 */
void func_00392150(GameInner00391B6C *self); /* 0x00392150 */
u64 func_0010AC14(void); /* 0x0010AC14 */
void func_0011892C(u64 value); /* 0x0011892C */
u32 func_00149F08(u32 a, u32 b); /* 0x00149F08 */
void func_0017D73C(GameFloatArray0017D73C *self, u32 index, float value); /* 0x0017D73C */
void func_0017EAB4(GameU16Array0017EAB4 *self, u32 index, u16 value); /* 0x0017EAB4 */
void func_001FC128(u32 **self, u32 value); /* 0x001FC128 */
u64 func_002779A4(u32 value); /* 0x002779A4 */
u32 func_00278634(u8 *self, u32 index); /* 0x00278634 */
u32 func_00381518(u32 value); /* 0x00381518 */
void func_0038BFBC(GameNode0038BFBC *self, u32 value); /* 0x0038BFBC */
void func_0038BFC8(GameNode0038BFC8 *self, u32 value); /* 0x0038BFC8 */
u32 func_0041105C(GameNode0041105C *self); /* 0x0041105C */
void func_0040E494(u32 a, u32 b); /* 0x0040E494 */
void func_0015BE68(u32 a, u32 b, u32 c); /* 0x0015BE68 */
void func_00561C1C(GameByteArray00561C1C *self, u32 index, u8 value); /* 0x00561C1C */
void func_00451924(u32 *self); /* 0x00451924 */
void func_0042366C(GameNode0042366C *self, u32 *src); /* 0x0042366C */
void func_0017ADAC(u32 **self, u32 **src); /* 0x0017ADAC */
void func_003C27CC(GameByte003C27CC *self); /* 0x003C27CC */
void func_003E09A0(GameByte003E09A0 *self); /* 0x003E09A0 */
u32 func_003E0854(GameFlags003E0854 *self); /* 0x003E0854 */
void func_00147234(GameNode00147234 *self, u16 value); /* 0x00147234 */
float func_004AF310(GameFloatArray004AF310 *self, u32 index); /* 0x004AF310 */
void func_004C2B10(u8 **self, float value); /* 0x004C2B10 */
void func_004D8EB0(GameNode004D8EB0 *self, u8 value); /* 0x004D8EB0 */
void func_00389D30(GameNode003893E4 *self, u32 index); /* 0x00389D30 */
void func_00392340(u8 value); /* 0x00392340 */
float func_003B3E24(void); /* 0x003B3E24 */
void func_0015E6E4(u8 *self, u8 *src); /* 0x0015E6E4 */
void func_0016E798(GameNode0016E758 *self); /* 0x0016E798 */
u32 func_001763A4(GameNode001763A4 *self); /* 0x001763A4 */
void func_00178E38(u8 *self, u32 index, u32 *a, u32 *b); /* 0x00178E38 */
u32 func_00182894(GameNode0016E758 *self); /* 0x00182894 */
u32 func_0016E758(GameNode0016E758 *self); /* 0x0016E758 */
u32 func_0016E768(GameNode0016E758 *self); /* 0x0016E768 */
void func_00170798(void); /* 0x00170798 */
void func_00277CA0(GameNode00277CA0 *self, u32 value); /* 0x00277CA0 */
void func_003E0C1C(GameFlags003E0854 *self); /* 0x003E0C1C */

/* Vtable-initializing node constructors (0x004787D0 family). */
void func_004787D0(GameVtableNode *self, void *arg);
void func_00478814(GameVtableNode *self, void *arg);
void func_0047C108(GameVtableNode *self, void *arg);
void func_004AC3E4(GameVtableNode *self, void *arg);
void func_004CF07C(GameVtableNode *self, void *arg);
void func_004E04C4(GameVtableNode *self, void *arg);
void func_004F9A48(GameVtableNode *self, void *arg);
void func_004FE888(GameVtableNode *self, void *arg);
void func_005040A4(GameVtableNode *self, void *arg);

/* Float-zero initializers with vtable (0x00541B60 family). */
void func_00541B60(GameFloatNode *self, void *arg);
void func_00542188(GameFloatNode *self, void *arg);
void func_005421D0(GameFloatNode *self, void *arg);

/* Float-zero node initializers (0x00543A90 base, 0x00543BAC derived). */
void func_00543A90(GameFloatZeroNode *self);
void func_00545438(GameFloatZeroNode *self);
void func_00546704(GameFloatZeroNode *self);
void func_00543BAC(GameFloatZeroNode *self);
void func_005455A0(GameFloatZeroNode *self);
void func_0054686C(GameFloatZeroNode *self);

/* Signed ITCM table accessors (0x0013C63C byte, 0x0062D17C word). */
s8 func_0014CAB4(s32 offset);
s8 func_0014D4B4(s32 offset);
s8 func_0014D4C8(s32 offset);
s8 func_0014D514(s32 offset);

/* Small vtable node initializers (0x0053F26C family). */
void func_0053F26C(GameVtableNode3 *self, void *arg);
void func_00541A94(GameVtableNode3 *self, void *arg);
void func_00542120(GameVtableNode3 *self, void *arg);
void func_005423F4(GameVtableNode3 *self, void *arg);

/* ========================================================================
 * De-streamed small nodes and globals (batch 159)
 * ======================================================================== */

extern u8 data_00814E00[];
s32 func_001189F0(void);
u32 func_003DE780(GameIndexedArray4 *self, s32 index);
u32 func_00486E84(GameIndexedArray4 *self, s32 index);
void func_00167F50(GameHandleNode *self);

#ifdef __cplusplus
}
#endif

#endif /* GAME_CORE_H */
