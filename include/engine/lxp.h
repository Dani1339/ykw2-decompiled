#ifndef ENGINE_LXP_H
#define ENGINE_LXP_H

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

/* ========================================================================
 * Level-5 Cross-Platform Engine (lxp)
 * lxpCMemory, memory pools, allocators, and container utilities.
 * ======================================================================== */

extern s32 unk_00868A9C;
extern s32 unk_00868F10;

void *func_0012CB00(void);         /* 0x0012CB00: returns &unk_00868A9C */
s32   func_0012FEC0(void);         /* 0x0012FEC0: returns 1 */
s32   func_00130018(void);         /* 0x00130018: returns 1 */
void *func_001300B0(void);         /* 0x001300B0: returns &unk_00868F10 */


/* Pilot C batch 3 additions */
void func_0012C444(u32 a, u32 b, u32 c, u32 d);            /* 0x0012C444 */
void func_0012CA78(u32 a, u32 b, u32 c, u32 d);            /* 0x0012CA78 */
void func_0012CAE8(u32 a, u32 b, u32 c, u32 d);            /* 0x0012CAE8 */
void func_0012CAF4(u32 a, u32 b, u32 c, u32 d);            /* 0x0012CAF4 */
void func_0012F1D4(u32 a, u32 b, u32 c, u32 d);                                  /* 0x0012F1D4 */
void func_0012F7EC(u32 a, u32 b, u32 c, u32 d);            /* 0x0012F7EC */
void func_00200F84(u32 a, u32 b, u32 c, u32 d);            /* 0x00200F84 */
u32 func_00201A80(void);                                   /* 0x00201A80 */
u32 func_00201C7C(u8 *p);                                  /* 0x00201C7C */
void func_00205630(u32 a, u32 b, u32 c, u32 d);            /* 0x00205630 */

/* Pilot C batch 2 additions */
void func_0020560C(u8 *p);                                 /* pilot C */
void func_0020C81C(u8 *p);                                 /* pilot C */
u32 func_0023AA24(void);                                   /* pilot C */
void func_0023B09C(u8 *p);                                 /* pilot C */
void func_00252A40(u8 *p);                                 /* pilot C */
void func_00252A4C(u8 *p);                                 /* pilot C */
void func_00254BD8(u8 *p);                                 /* pilot C */
#ifdef __cplusplus
}
#endif

#endif /* ENGINE_LXP_H */
