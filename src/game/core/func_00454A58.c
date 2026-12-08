/**
 * @file func_00454A58.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00454A58
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00454A58\n"
    ".type func_00454A58, %function\n"
    "func_00454A58:\n"
    "@ 0x00454A58: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5911010\n"
    ".word 0xE3A02001\n"
    ".word 0xE5914000\n"
    ".word 0xE5C4217A\n"
    ".word 0xEB072ABB\n"
    ".word 0xE5C40177\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE8900006\n"
    ".word 0xE591300C\n"
    ".word 0xE1530002\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00454A58, . - func_00454A58\n");
