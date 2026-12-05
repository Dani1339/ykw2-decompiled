/**
 * @file game_core_004BFC98.c
 * @brief Consolidated translation unit for func_004BFC98..func_004BFD04.
 */

#include <types.h>

extern u32 func_00419838(void);
extern u32 func_0041ABF4(void);
extern u32 func_0041BC40(void);
extern u32 func_0041C2F8(void);
extern u32 func_005B684C(void *, u32);
extern void func_00669940(u32);

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BFC98
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BFC98(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_00419838()); }

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BFCBC
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BFCBC(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_0041ABF4()); }

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BFCE0
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BFCE0(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_0041C2F8()); }

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BFD04
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BFD04(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_0041BC40()); }
