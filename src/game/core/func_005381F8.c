/**
 * @file func_005381F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005381F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005381F8\n"
    ".type func_005381F8, %function\n"
    "func_005381F8:\n"
    "@ 0x005381F8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A00000C\n"
    ".word 0xE59F2034\n"
    ".word 0xE5923000\n"
    ".word 0xE3530000\n"
    ".word 0x0A000006\n"
    ".word 0xE5934008\n"
    ".word 0xE3540000\n"
    ".word 0x0A000005\n"
    ".word 0xEB04ECCF\n"
    ".word 0xE5840008\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF7163D\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x008151AC\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_005381F8, . - func_005381F8\n");
