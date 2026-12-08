/**
 * @file func_00345C94.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00345C94
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00345C94\n"
    ".type func_00345C94, %function\n"
    "func_00345C94:\n"
    "@ 0x00345C94: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBFFEE3D\n"
    ".word 0xE59F1028\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A03002\n"
    ".word 0xE5801000\n"
    ".word 0xE2801040\n"
    ".word 0xE1C120F0\n"
    ".word 0xE1A01002\n"
    ".word 0xE59F2010\n"
    ".word 0xE580104C\n"
    ".word 0xE5802048\n"
    ".word 0xE5C01050\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F979C\n"
    ".word 0x00001388\n"
    ".size func_00345C94, . - func_00345C94\n");
