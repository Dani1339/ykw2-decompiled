/**
 * @file func_0051042C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0051042C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051042C\n"
    ".type func_0051042C, %function\n"
    "func_0051042C:\n"
    "@ 0x0051042C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB045494\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB045411\n"
    ".word 0xE3550003\n"
    ".word 0xE1A01000\n"
    ".word 0x359F0010\n"
    ".word 0x37801105\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF00A0E\n"
    ".word 0x0086A414\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_0051042C, . - func_0051042C\n");
