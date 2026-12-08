/**
 * @file func_00548C84.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00548C84
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00548C84\n"
    ".type func_00548C84, %function\n"
    "func_00548C84:\n"
    "@ 0x00548C84: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04AA31\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB04AA2D\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F000C\n"
    ".word 0xE1A02004\n"
    ".word 0xEBF99822\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x008156D9\n"
    ".size func_00548C84, . - func_00548C84\n");
