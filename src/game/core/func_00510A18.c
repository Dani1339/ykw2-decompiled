/**
 * @file func_00510A18.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00510A18
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00510A18\n"
    ".type func_00510A18, %function\n"
    "func_00510A18:\n"
    "@ 0x00510A18: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04529A\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB045315\n"
    ".word 0xE1A02000\n"
    ".word 0xE3C710FF\n"
    ".word 0xE3811001\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC07DC\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF00892\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00510A18, . - func_00510A18\n");
