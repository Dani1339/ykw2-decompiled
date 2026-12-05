/**
 * @file engine_core_0060D2E4.c
 * @brief Consolidated translation unit for func_0060D2E4..func_00671870.
 */

#include <types.h>
#include <engine/core_types.h>

extern void func_00150298(u32, u32, u32, u32);
extern void func_006B1D6C(u32);
extern void func_006B347C(u32);
extern void func_006B3788(u32);
extern void func_006EB2C0(u32);
extern void func_006EB3F4(u32);

/**
 * @brief Wrapper that invokes a callee with a field value.
 * @address 0x0060D2E4
 * @param self Object base.
 */
void func_0060D2E4(EngineNode0060D2E4 *self) { func_006B1D6C(self->field_22D4); }

/**
 * @brief Wrapper that invokes a callee with a field value.
 * @address 0x00611A7C
 * @param self Object base.
 */
void func_00611A7C(EngineNode0060D2E4 *self) { func_006B347C(self->field_22D4); }

/**
 * @brief Wrapper that invokes a callee with a field value.
 * @address 0x00611C98
 * @param self Object base.
 */
void func_00611C98(EngineNode0060D2E4 *self) { func_006B3788(self->field_22D8); }

/**
 * @brief Wrapper that invokes a callee and returns.
 * @address 0x006248C4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_006248C4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00150298(a0, a1, a2, a3);
}

/**
 * @brief Wrapper that invokes a callee with a field value.
 * @address 0x006716B4
 * @param self Object base.
 */
void func_006716B4(EngineNode0060D2E4 *self) { func_006EB2C0(self->field_22D4); }

/**
 * @brief Wrapper that invokes a callee with a field value.
 * @address 0x00671870
 * @param self Object base.
 */
void func_00671870(EngineNode0060D2E4 *self) { func_006EB3F4(self->field_22D8); }
