/**
 * @file func_005011D8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005011D8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005011D8\n"
    ".type func_005011D8, %function\n"
    "func_005011D8:\n"
    "@ 0x005011D8: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A07003\n"
    ".word 0xE1A09002\n"
    ".word 0xE1A08001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0490A9\n"
    ".word 0xE3A04003\n"
    ".word 0xE3CA10FF\n"
    ".word 0xE3CB20FF\n"
    ".word 0xE3570001\n"
    ".word 0xE1A06000\n"
    ".word 0xE1811004\n"
    ".word 0xE3822001\n"
    ".word 0x9A000006\n"
    ".word 0xE1A01008\n"
    ".word 0xE2890008\n"
    ".word 0xEB05C884\n"
    ".word 0xE3C710FF\n"
    ".word 0xE3C820FF\n"
    ".word 0xE1811004\n"
    ".word 0xE1822000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC4252\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD47F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF04699\n"
    ".size func_005011D8, . - func_005011D8\n");
