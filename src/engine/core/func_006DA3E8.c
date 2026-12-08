/**
 * @file func_006DA3E8.c
 * @brief Recursive red-black subtree release into a node pool free list.
 * @address 0x006DA3E8
 *
 * The right subtree is released first; the node is then pushed onto the
 * pool free list through its right link and the traversal continues with
 * the left child.  Validated with ARMCC 4.0 b771 -O3.
 */
#include "engine/core.h"

#ifdef __ARMCC_VERSION
void func_006DA3E8(EngineRbNodePool *pool, EngineRbNode *node)
{
    while (node != 0) {
        func_006DA3E8(pool, node->right);
        EngineRbNode *left = node->left;
        node->right = pool->freeList;
        pool->freeList = node;
        node = left;
    }
}
#else
#include "func_006DA3E8_gcc_fallback.inc"
#endif
