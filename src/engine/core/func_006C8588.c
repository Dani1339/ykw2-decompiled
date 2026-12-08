/**
 * @file func_006C8588.c
 * @brief Recursive red-black subtree release into a node pool free list.
 * @address 0x006C8588
 *
 * The right subtree is released first; the node is then pushed onto the
 * pool free list through its right link and the traversal continues with
 * the left child.  Validated with ARMCC 4.0 b771 -O3.
 */
#include "engine/core.h"

#ifdef __ARMCC_VERSION
void func_006C8588(EngineRbNodePool *pool, EngineRbNode *node)
{
    while (node != 0) {
        func_006C8588(pool, node->right);
        EngineRbNode *left = node->left;
        node->right = pool->freeList;
        pool->freeList = node;
        node = left;
    }
}
#else
#include "func_006C8588_gcc_fallback.inc"
#endif
