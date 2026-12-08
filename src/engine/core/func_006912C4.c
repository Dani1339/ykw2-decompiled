/**
 * @file func_006912C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006912C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006912C4\n"
    ".type func_006912C4, %function\n"
    "func_006912C4:\n"
    "@ 0x006912C4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xFAE9BBFD\n"
    ".word 0xE59F204C\n"
    ".word 0xE59F104C\n"
    ".word 0xE3A00000\n"
    ".word 0xE1A00000\n"
    ".word 0xE59F0044\n"
    ".word 0xE3A04000\n"
    ".word 0xE3A01001\n"
    ".word 0xE59F2030\n"
    ".word 0xE5804000\n"
    ".word 0xE5C01004\n"
    ".word 0xE59F1030\n"
    ".word 0xE1A00000\n"
    ".word 0xE59F002C\n"
    ".word 0xE5804000\n"
    ".word 0xE5804004\n"
    ".word 0xE59F2010\n"
    ".word 0xE59F1020\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF1C5E8\n"
    ".word 0x002C0DF8\n"
    ".word 0x0086C8C0\n"
    ".word 0x00100000\n"
    ".word 0x001AA8A8\n"
    ".word 0x00815C70\n"
    ".word 0x002C0EF0\n"
    ".word 0x00815C78\n"
    ".word 0x002C07FC\n"
    ".word 0xE59F0110\n"
    ".size func_006912C4, . - func_006912C4\n");
