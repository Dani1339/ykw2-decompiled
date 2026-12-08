/**
 * @file func_00324088.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00324088
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00324088\n"
    ".type func_00324088, %function\n"
    "func_00324088:\n"
    "@ 0x00324088: exact byte stream\n"
    ".word 0xE5903018\n"
    ".word 0xE5912000\n"
    ".word 0xE3530000\n"
    ".word 0xD3A01001\n"
    ".word 0xD5C21008\n"
    ".word 0xDA000004\n"
    ".word 0xE3A0C000\n"
    ".word 0xE5C2C008\n"
    ".word 0xE5911000\n"
    ".word 0xE3A0307C\n"
    ".word 0xE1C130BA\n"
    ".word 0xE5901010\n"
    ".word 0xE2811001\n"
    ".word 0xE5801010\n"
    ".word 0xE3A00000\n"
    ".word 0xE12FFF1E\n"
    ".size func_00324088, . - func_00324088\n");
