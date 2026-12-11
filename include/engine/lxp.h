#ifndef ENGINE_LXP_H
#define ENGINE_LXP_H

#include "types.h"

/* Shared vtable-object view used by the virtual thunk batch. */
typedef struct { void **vtbl; } T;
#include "engine/lxp_types.h"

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
void func_0012C444(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0012C444 */
void func_0012CA78(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0012CA78 */
void func_0012CAE8(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0012CAE8 */
void func_0012CAF4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0012CAF4 */
void func_0012F1D4(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0012F1D4 */
void func_0012F7EC(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x0012F7EC */
void func_00200F84(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00200F84 */
u32 func_00201A80(void); /* 0x00201A80 */
u32 func_00201C7C(LxpNode00201C7C *self); /* 0x00201C7C */
void func_00205630(u32 a0, u32 a1, u32 a2, u32 a3); /* 0x00205630 */

/* Pilot C batch 2 additions */
void func_0020560C(LxpVtable0020C81C *self);                                 /* pilot C */
void func_0020C81C(LxpVtable0020C81C *self);                                 /* pilot C */
u32 func_0023AA24(void);                                   /* pilot C */
void func_0023B09C(LxpNode0023B09C *self);                                 /* pilot C */
void func_00252A40(LxpCounter002529B4 *self);                                 /* pilot C */
void func_00252A4C(LxpCounter002529B4 *self);                                 /* pilot C */
void func_00254BD8(LxpNode00254BD8 *self);                                 /* pilot C */

/* Pilot C batch 4 additions */
void func_002130CC(LxpBlock002130CC *self); /* 0x002130CC */
void func_0024DFD0(LxpBlock0024DFD0 *self); /* 0x0024DFD0 */
void func_00130BBC(LxpBlock00130BBC *self); /* 0x00130BBC */
void func_0024EF34(LxpBlock0024EF34 *self); /* 0x0024EF34 */

/* Pilot C batch 6 additions */
void func_0023CC70(LxpBytes0023CC70 *self); /* 0x0023CC70 */
void func_002034FC(void); /* 0x002034FC */
u32 func_002047E8(u32 value); /* 0x002047E8 */
u32 func_0020561C(u32 value); /* 0x0020561C */
void func_0023830C(void); /* 0x0023830C */
void func_002509E4(void); /* 0x002509E4 */
u32 func_00131518(u32 value); /* 0x00131518 */

/* Pilot C batch 7 additions */
void func_0023F90C(LxpBlock0023F90C *self); /* 0x0023F90C */
void func_00131428(LxpNode00131808 *self, u32 value); /* 0x00131428 */

/* Pilot C batch 10 additions */
void func_0012C484(u32 a0,u32 a1,u32 a2,u32 a3); /* 0x0012C484 */
void func_0012C4B8(u32 a0,u32 a1,u32 a2,u32 a3); /* 0x0012C4B8 */
void func_0012C4C4(u32 a0,u32 a1,u32 a2,u32 a3); /* 0x0012C4C4 */

/* Pilot C batch 11 additions */
u32 func_0021736C(u32 value); /* 0x0021736C */
u32 func_00237C6C(u32 value); /* 0x00237C6C */
u32 func_0023A914(u32 value); /* 0x0023A914 */
u32 func_00135400(u32 value); /* 0x00135400 */

/* Pilot C batch 12 additions */
u32 func_002022E8(void); /* 0x002022E8 */
u32 func_002022F8(void); /* 0x002022F8 */
u32 func_0020558C(u32 value); /* 0x0020558C */
u32 func_00251CC8(u32 value); /* 0x00251CC8 */

/* Pilot C batch 15 additions */
void func_001300E4(T *self); /* 0x001300E4 */
void func_00131824(T *self); /* 0x00131824 */
void func_0022EE40(T *self); /* 0x0022EE40 */
void func_0022F724(T *self); /* 0x0022F724 */

/* Pilot C clang additions */
u32 func_0012BC78(LxpNode00131808 *self); /* 0x0012BC78 */

/* Pilot C batch 16 additions */
void func_0025F5F0(LxpNode0025F5F0 *self); /* 0x0025F5F0 */


/* Pilot C clang batch additions */
u32 func_0023AC34(LxpNode0023AC34 *self); /* 0x0023AC34 */
u32 func_00131808(LxpNode00131808 *self); /* 0x00131808 */
u32 func_00133C38(LxpNode00133C38 *self); /* 0x00133C38 */
u32 func_0025E900(LxpNode0025E900 *self); /* 0x0025E900 */
u32 func_0025EB24(LxpNode0025E900 *self); /* 0x0025EB24 */
u32 func_0025F288(LxpNode0025E900 *self); /* 0x0025F288 */
u32 func_002041B8(u8 *self); /* 0x002041B8 */
void func_0012F7D4(u32 a, u32 b); /* 0x0012F7D4 */
void func_0012F8A8(u64 value); /* 0x0012F8A8 */
u32 func_00130BB0(LxpTriple00130BB0 *self, u32 a, u32 b, u32 c); /* 0x00130BB0 */
void func_00130D60(LxpWord00130D60 *self, u32 a, u32 b); /* 0x00130D60 */
void func_002529B4(LxpCounter002529B4 *self); /* 0x002529B4 */
void func_002529E4(LxpCounter002529B4 *self); /* 0x002529E4 */
void func_0024EFA8(LxpNode0024EFA8 *self, u32 a, u32 b); /* 0x0024EFA8 */
u32 func_002041C4(void); /* 0x002041C4 */
u32 func_002132FC(LxpTaggedNode *self); /* 0x002132FC */
void func_00213AD0(LxpTaggedNode *self, float value); /* 0x00213AD0 */
void func_002529C4(LxpCounter002529B4 *self); /* 0x002529C4 */
u32 func_0012BDEC(LxpNode0012BDEC *self, u32 index); /* 0x0012BDEC */

/* De-streamed small nodes (batch 159). */
void func_00130D48(LxpVtableNode2 *self);
void func_00251AB0(LxpVtableNode2 *self);

#ifdef __cplusplus
}
#endif

#endif /* ENGINE_LXP_H */
