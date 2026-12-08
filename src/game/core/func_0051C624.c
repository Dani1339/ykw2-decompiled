/**
 * @file func_0051C624.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0051C624
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051C624\n"
    ".type func_0051C624, %function\n"
    "func_0051C624:\n"
    "@ 0x0051C624: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0010\n"
    ".word 0xEBFBDA34\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAEFD99A\n"
    ".word 0x63C11B45\n"
    ".word 0xE5911004\n"
    ".word 0xE5911000\n"
    ".word 0xE2811B12\n"
    ".word 0xE1D11ADF\n"
    ".word 0xEAEFD994\n"
    ".size func_0051C624, . - func_0051C624\n");
