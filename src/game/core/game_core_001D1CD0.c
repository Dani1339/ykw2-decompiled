/**
 * @file game_core_001D1CD0.c
 * @brief Consolidated translation unit for func_001D1CD0..func_00274148.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 func_0013FF98(u32);
extern u32 func_00141098(u32);
extern u32 func_00145204(void *);
extern u32 func_00153DF0(u32);
extern void func_00125EEC(void);
extern void func_00261914(void);
extern void func_00261A28(void);
extern void func_00262254(void);
extern void func_00273DC0(void);

/**
 * @brief Reads a global field.
 * @address 0x001D1CD0
 */
u32 func_001D1CD0(void) { return g_00814CD8.field_0C; }

/**
 * @brief Loads a nested pointer field.
 * @address 0x001D4F18
 * @param self Object base.
 */
u32 func_001D4F18(GameNode001D4F18 *self)
{
    return self->inner->f48;
}

/**
 * @brief Loads a nested pointer field.
 * @address 0x001FC5A0
 * @param self Object base.
 */
u32 func_001FC5A0(GameNode001D4F18 *self)
{
    return self->inner->fEC;
}

/**
 * @brief Loads a nested pointer field.
 * @address 0x001FC5AC
 * @param self Object base.
 */
u32 func_001FC5AC(GameNode001D4F18 *self)
{
    return self->inner->fF0;
}

/**
 * @brief Tail wrapper returning the first argument advanced by a constant.
 * @address 0x00261A10
 * @param value Value to store.
 */
u32 func_00261A10(u32 value) { func_00261914(); return func_00145204((u8 *)(uintptr_t)value + 4); }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x0026223C
 * @param value Value to store.
 */
u32 func_0026223C(u32 value) { func_00261A28(); return func_00153DF0(value); }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x00263258
 * @param value Value to store.
 */
u32 func_00263258(u32 value) { func_00262254(); return func_00141098(value); }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x00267A74
 * @param value Value to store.
 */
u32 func_00267A74(u32 value) { func_00125EEC(); return func_0013FF98(value); }

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x00274148
 * @param value Value to store.
 */
u32 func_00274148(u32 value) { func_00273DC0(); return func_00141098(value); }
