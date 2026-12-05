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

extern s32 unk_0091B7B8;

void *func_00171C78(void);         /* 0x00171C78: returns &unk_0091B7B8 */
void  func_0017656C(void);         /* 0x0017656C: empty void stub (bx lr) */

/* Universal cleanup / validator callback */
void func_0014A06C(void *arg);     /* 0x0014A06C */


/* Pilot C batch 3 additions */
void func_00149A44(u32 a, u32 b, u32 c, u32 d);            /* 0x00149A44 */
void func_0014D530(u32 a, u32 b, u32 c, u32 d);            /* 0x0014D530 */
void func_0014D53C(u32 a, u32 b, u32 c, u32 d);            /* 0x0014D53C */
void func_0014FED8(u32 a, u32 b, u32 c, u32 d);            /* 0x0014FED8 */
void func_0015BD48(u32 a, u32 b, u32 c, u32 d);            /* 0x0015BD48 */
void func_00167050(u32 a, u32 b, u32 c, u32 d);                                  /* 0x00167050 */
void func_00170D9C(u32 a, u32 b, u32 c, u32 d);            /* 0x00170D9C */
void func_00171C74(u32 a, u32 b, u32 c, u32 d);            /* 0x00171C74 */
void func_00172648(u32 a, u32 b, u32 c, u32 d);            /* 0x00172648 */
void func_0017B540(u32 a, u32 b, u32 c, u32 d);            /* 0x0017B540 */
void func_0017B544(u32 a, u32 b, u32 c, u32 d);            /* 0x0017B544 */
void func_00180FA0(u32 a, u32 b, u32 c, u32 d);            /* 0x00180FA0 */
void func_00181D0C(u32 a, u32 b, u32 c, u32 d);            /* 0x00181D0C */
void func_00196240(u32 a, u32 b, u32 c, u32 d);            /* 0x00196240 */
void func_001AE524(u32 a, u32 b, u32 c, u32 d);                                  /* 0x001AE524 */
void func_001B1A6C(u32 a, u32 b, u32 c, u32 d);                                  /* 0x001B1A6C */
void func_001B45E0(u32 a, u32 b, u32 c, u32 d);                                  /* 0x001B45E0 */
void func_001B8CB8(u32 a, u32 b, u32 c, u32 d);                                  /* 0x001B8CB8 */
u32 func_001D4F18(u8 *p);                                  /* 0x001D4F18 */
void func_001EE464(u32 a, u32 b, u32 c, u32 d);            /* 0x001EE464 */
u32 func_001FC5A0(u8 *p);                                  /* 0x001FC5A0 */
u32 func_001FC5AC(u8 *p);                                  /* 0x001FC5AC */
void func_002630C8(u32 a, u32 b, u32 c, u32 d);            /* 0x002630C8 */
void func_0037A848(u32 a, u32 b, u32 c, u32 d);            /* 0x0037A848 */
void func_00389760(u32 a, u32 b, u32 c, u32 d);            /* 0x00389760 */
void func_00396F00(u32 a, u32 b, u32 c, u32 d);                                  /* 0x00396F00 */
void func_003D51F4(u32 a, u32 b, u32 c, u32 d);            /* 0x003D51F4 */
void func_003D6CCC(u32 a, u32 b, u32 c, u32 d);            /* 0x003D6CCC */
void func_00429958(u32 a, u32 b, u32 c, u32 d);                                  /* 0x00429958 */
void func_004D6804(u32 a, u32 b, u32 c, u32 d);            /* 0x004D6804 */
void func_004F65FC(u32 a, u32 b, u32 c, u32 d);            /* 0x004F65FC */
void func_00503168(u32 a, u32 b, u32 c, u32 d);            /* 0x00503168 */
void func_005032E0(u32 a, u32 b, u32 c, u32 d);            /* 0x005032E0 */
void func_00511258(void);                                  /* 0x00511258 */
void func_00511410(u32 a, u32 b, u32 c, u32 d);            /* 0x00511410 */
void func_00511760(u32 a, u32 b, u32 c, u32 d);            /* 0x00511760 */
void func_0051EA30(u32 a, u32 b, u32 c, u32 d);            /* 0x0051EA30 */
void func_0051EB9C(u32 a, u32 b, u32 c, u32 d);            /* 0x0051EB9C */
void func_0053D5DC(u32 a, u32 b, u32 c, u32 d);            /* 0x0053D5DC */

/* Pilot C batch 3 additions (pointer-returning helpers) */
u8 * func_0016F64C(u8 *p);                                 /* 0x0016F64C */
u8 * func_0016FAF0(u8 *p);                                 /* 0x0016FAF0 */
u8 * func_001760F4(u8 *p);                                 /* 0x001760F4 */
u8 * func_00176128(u8 *p);                                 /* 0x00176128 */
u8 * func_0017B188(u8 *p);                                 /* 0x0017B188 */
u8 * func_00182ABC(u8 *p);                                 /* 0x00182ABC */

/* Pilot C batch 2 additions */
s8 func_0011F900(void);                                    /* pilot C */
void func_0014CAD4(u8 *p);                                 /* pilot C */
void func_00154ADC(u8 *p);                                 /* pilot C */
u32 func_0016AB54(void);                                   /* pilot C */
void func_0016FE24(u8 *p);                                 /* pilot C */
s8 func_001B4620(void);                                    /* pilot C */
s8 func_001C3D9C(void);                                    /* pilot C */
void func_003895A0(u8 *p);                                 /* pilot C */
void func_0038969C(u8 *p);                                 /* pilot C */
void func_0038979C(u8 *p);                                 /* pilot C */
void func_0038BFEC(u8 *p);                                 /* pilot C */
u32 func_00413ADC(void);                                   /* pilot C */
u16 func_00417A48(void);                                   /* pilot C */
u16 func_00418878(void);                                   /* pilot C */
u16 func_0041C500(void);                                   /* pilot C */
u16 func_0041C98C(void);                                   /* pilot C */
void func_00499BDC(u8 *p);                                 /* pilot C */
void func_0049D664(u8 *p);                                 /* pilot C */
void func_004D8F48(u8 *p);                                 /* pilot C */
#ifdef __cplusplus
}
#endif

#endif /* GAME_CORE_H */
