/**
 * @file func_002C45F4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002C45F4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C45F4\n"
    ".type func_002C45F4, %function\n"
    "func_002C45F4:\n"
    "@ 0x002C45F4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59FC030\n"
    ".word 0xE5A4C080\n"
    ".word 0xE284E004\n"
    ".word 0xE88E000D\n"
    ".word 0xE3A0000A\n"
    ".word 0xE1800202\n"
    ".word 0xE1C401F0\n"
    ".word 0xE59F0018\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".word 0x000900C2\n"
    ".word 0x0082CEC8\n"
    ".size func_002C45F4, . - func_002C45F4\n");
