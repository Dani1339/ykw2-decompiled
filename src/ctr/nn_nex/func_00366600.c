/**
 * @file func_00366600.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00366600
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00366600\n"
    ".type func_00366600, %function\n"
    "func_00366600:\n"
    "@ 0x00366600: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F302C\n"
    ".word 0xE5A43080\n"
    ".word 0xE3A0300C\n"
    ".word 0xE5842004\n"
    ".word 0xE1832202\n"
    ".word 0xE584100C\n"
    ".word 0xE5842008\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".word 0x00110042\n"
    ".size func_00366600, . - func_00366600\n");
