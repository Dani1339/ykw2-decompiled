/**
 * @file func_004E37B0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E37B0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E37B0\n"
    ".type func_004E37B0, %function\n"
    "func_004E37B0:\n"
    "@ 0x004E37B0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB050736\n"
    ".word 0xE59F202C\n"
    ".word 0xE5922000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000006\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEBFDB9D2\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF0BD30\n"
    ".word 0xE320F000\n"
    ".word 0xEBF868CD\n"
    ".word 0x00815574\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004E37B0, . - func_004E37B0\n");
