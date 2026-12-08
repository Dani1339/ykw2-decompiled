/**
 * @file func_00551FF8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00551FF8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00551FF8\n"
    ".type func_00551FF8, %function\n"
    "func_00551FF8:\n"
    "@ 0x00551FF8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE24DDC01\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A06002\n"
    ".word 0xE3A01C01\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF6BAB2\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB04854E\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFB27F6\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE1A0200D\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF2C912\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DDC01\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00551FF8, . - func_00551FF8\n");
