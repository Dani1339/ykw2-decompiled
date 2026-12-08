/**
 * @file func_002FDA6C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002FDA6C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDA6C\n"
    ".type func_002FDA6C, %function\n"
    "func_002FDA6C:\n"
    "@ 0x002FDA6C: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE24DD024\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB007658\n"
    ".word 0xE5940000\n"
    ".word 0xE1A0200D\n"
    ".word 0xE1A01005\n"
    ".word 0xE5903010\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF33\n"
    ".word 0xE1B04000\n"
    ".word 0x1A000002\n"
    ".word 0xE1A0100D\n"
    ".word 0xE1A00005\n"
    ".word 0xEB00767C\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB007664\n"
    ".word 0xE28DD024\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8030\n"
    ".size func_002FDA6C, . - func_002FDA6C\n");
