/**
 * @file func_005F8BFC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005F8BFC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8BFC\n"
    ".type func_005F8BFC, %function\n"
    "func_005F8BFC:\n"
    "@ 0x005F8BFC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE2804008\n"
    ".word 0xE5900010\n"
    ".word 0xE584100C\n"
    ".word 0xE1500001\n"
    ".word 0x31A00004\n"
    ".word 0x3B03914D\n"
    ".word 0xE1A00004\n"
    ".word 0xEB039124\n"
    ".word 0xE8BD8010\n"
    ".size func_005F8BFC, . - func_005F8BFC\n");
