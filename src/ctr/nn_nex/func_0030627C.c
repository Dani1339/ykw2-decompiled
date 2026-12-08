/**
 * @file func_0030627C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0030627C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0030627C\n"
    ".type func_0030627C, %function\n"
    "func_0030627C:\n"
    "@ 0x0030627C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801034\n"
    ".word 0xEB005470\n"
    ".word 0xE59F1018\n"
    ".word 0xE5001034\n"
    ".word 0xE240000C\n"
    ".word 0xEB005851\n"
    ".word 0xE8BD4010\n"
    ".word 0xE2400028\n"
    ".word 0xEAFEFE19\n"
    ".word 0x007F7D40\n"
    ".word 0x007F6E0C\n"
    ".word 0xE1A02001\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xE1A00000\n"
    ".size func_0030627C, . - func_0030627C\n");
