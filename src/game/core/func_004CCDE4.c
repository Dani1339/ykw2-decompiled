/**
 * @file func_004CCDE4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CCDE4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CCDE4\n"
    ".type func_004CCDE4, %function\n"
    "func_004CCDE4:\n"
    "@ 0x004CCDE4: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB056228\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFB1371\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFB149B\n"
    ".word 0xE1A00004\n"
    ".word 0xEB053152\n"
    ".word 0xE8BD8038\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004CCDE4, . - func_004CCDE4\n");
