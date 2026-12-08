/**
 * @file func_00555890.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00555890
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00555890\n"
    ".type func_00555890, %function\n"
    "func_00555890:\n"
    "@ 0x00555890: exact byte stream\n"
    ".word 0xE92D40F8\n"
    ".word 0xE1A06000\n"
    ".word 0xE59F0060\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000013\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04772B\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB03CDE4\n"
    ".word 0xE3A0209D\n"
    ".word 0xE1A01000\n"
    ".word 0xE0000295\n"
    ".word 0xE0911180\n"
    ".word 0x15940000\n"
    ".word 0x13500000\n"
    ".word 0x0A000003\n"
    ".word 0xE5911384\n"
    ".word 0xE58D1000\n"
    ".word 0xE1A0100D\n"
    ".word 0xEB004919\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD40F8\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEEF4ED\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6A08A\n"
    ".word 0x008151AC\n"
    ".size func_00555890, . - func_00555890\n");
