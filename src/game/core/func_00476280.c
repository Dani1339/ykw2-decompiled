/**
 * @file func_00476280.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00476280
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00476280\n"
    ".type func_00476280, %function\n"
    "func_00476280:\n"
    "@ 0x00476280: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xFAF2280E\n"
    ".word 0xE3A01000\n"
    ".word 0xE5E0101C\n"
    ".word 0xE5C01001\n"
    ".word 0xE5C01002\n"
    ".word 0xE5C01003\n"
    ".word 0xE5E01004\n"
    ".word 0xE5C01001\n"
    ".word 0xE5C01002\n"
    ".word 0xE5C01003\n"
    ".word 0xE5C01004\n"
    ".word 0xE5C01005\n"
    ".word 0xE5C01006\n"
    ".word 0xE5C01007\n"
    ".word 0xE5C01008\n"
    ".word 0xE5C01009\n"
    ".word 0xE5C0100A\n"
    ".word 0xE2400044\n"
    ".word 0xE8BD8010\n"
    ".word 0x004F4834\n"
    ".size func_00476280, . - func_00476280\n");
