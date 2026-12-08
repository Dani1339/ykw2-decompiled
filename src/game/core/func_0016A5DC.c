/**
 * @file func_0016A5DC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0016A5DC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016A5DC\n"
    ".type func_0016A5DC, %function\n"
    "func_0016A5DC:\n"
    "@ 0x0016A5DC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE3A0080A\n"
    ".word 0xE5A40080\n"
    ".word 0xE59F001C\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2101102\n"
    ".word 0x4A000002\n"
    ".word 0xE5940008\n"
    ".word 0xE5850000\n"
    ".word 0xE5940004\n"
    ".word 0xE8BD8070\n"
    ".word 0x00829A6C\n"
    ".size func_0016A5DC, . - func_0016A5DC\n");
