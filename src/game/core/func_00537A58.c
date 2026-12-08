/**
 * @file func_00537A58.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00537A58
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00537A58\n"
    ".type func_00537A58, %function\n"
    "func_00537A58:\n"
    "@ 0x00537A58: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59F003C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000A\n"
    ".word 0xE5904010\n"
    ".word 0xE3540000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000005\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04EEB6\n"
    ".word 0xE20010FF\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF9E6F5\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF71822\n"
    ".word 0x0081521C\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00537A58, . - func_00537A58\n");
