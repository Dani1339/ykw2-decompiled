/**
 * @file engine_core_00652A30.c
 * @brief Consolidated accessors for the EngineNode00652A30 family.
 */

#include <types.h>
#include <engine/core_types.h>

/**
 * @brief Loads the nested object field `field_4C` when the nested pointer is set.
 * @address 0x00652A30
 * @param self Node with a nested object.
 * @return The field value, or 0 when the nested pointer is NULL.
 */
u32 func_00652A30(EngineNode00652A30 *self)
{
    EngineNested00652A30 *n = self->nested;
    u32 v = (u32)n;
    if (v)
        v = n->field_4C;
    return v;
}

/**
 * @brief Loads the nested object field `field_54` when the nested pointer is set.
 * @address 0x00652A40
 * @param self Node with a nested object.
 * @return The field value, or 0 when the nested pointer is NULL.
 */
u32 func_00652A40(EngineNode00652A30 *self)
{
    EngineNested00652A30 *n = self->nested;
    u32 v = (u32)n;
    if (v)
        v = n->field_54;
    return v;
}

/**
 * @brief Loads the nested object field `field_50` when the nested pointer is set.
 * @address 0x00652A50
 * @param self Node with a nested object.
 * @return The field value, or 0 when the nested pointer is NULL.
 */
u32 func_00652A50(EngineNode00652A30 *self)
{
    EngineNested00652A30 *n = self->nested;
    u32 v = (u32)n;
    if (v)
        v = n->field_50;
    return v;
}

/**
 * @brief Loads the nested object field `field_4C` when the nested pointer is set.
 * @address 0x00652A80
 * @param self Node with a nested object.
 * @return The field value, or 0 when the nested pointer is NULL.
 */
u32 func_00652A80(EngineNode00652A30 *self)
{
    EngineNested00652A30 *n = self->nested;
    u32 v = (u32)n;
    if (v)
        v = n->field_4C;
    return v;
}
