/**
 * @file game_core_004BFB44.c
 * @brief Consolidated translation unit for func_004BFB44..func_00511258.
 */

#include <types.h>

extern u32 func_00412F08(u32);
extern u32 func_00418758(void);
extern u32 func_005B684C(void *, u32);
extern void func_00669940(u32);

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BFB44
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BFB44(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_00418758()); }

/**
 * @brief Tail wrapper forwarding a call result.
 * @address 0x004BFDC8
 * @param value Value to store.
 */
u32 func_004BFDC8(u32 value)
{
    return func_005B684C((void *)value, func_00412F08(0x176F56BBu));
}

/**
 * @brief Empty function body.
 * @address 0x00511258
 */
void func_00511258(void)
{
}
