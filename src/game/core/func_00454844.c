/**
 * @file func_00454844.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00454844
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00454844\n"
    ".type func_00454844, %function\n"
    "func_00454844:\n"
    "@ 0x00454844: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE5911010\n"
    ".word 0xE5914000\n"
    ".word 0xEB072B5D\n"
    ".word 0xED840A5A\n"
    ".word 0xE1A00005\n"
    ".word 0xEB072B5A\n"
    ".word 0xED840A5B\n"
    ".word 0xE1A00005\n"
    ".word 0xEB072B57\n"
    ".word 0xED840A59\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_00454844, . - func_00454844\n");
