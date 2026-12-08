/**
 * @file func_002C0D44.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002C0D44
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C0D44\n"
    ".type func_002C0D44, %function\n"
    "func_002C0D44:\n"
    "@ 0x002C0D44: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5D01008\n"
    ".word 0xE59F0044\n"
    ".word 0xE3A05000\n"
    ".word 0xE3510000\n"
    ".word 0xE5840000\n"
    ".word 0x0A000006\n"
    ".word 0xE5940004\n"
    ".word 0xE2846004\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEF000023\n"
    ".word 0xE5865000\n"
    ".word 0xE5C45008\n"
    ".word 0xE5B40004\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEF000023\n"
    ".word 0xE5845000\n"
    ".word 0xE2440004\n"
    ".word 0xE8BD8070\n"
    ".word 0x00708E7C\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE12FFF1E\n"
    ".size func_002C0D44, . - func_002C0D44\n");
