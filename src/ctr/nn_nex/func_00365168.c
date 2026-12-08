/**
 * @file func_00365168.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00365168
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00365168\n"
    ".type func_00365168, %function\n"
    "func_00365168:\n"
    "@ 0x00365168: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xEB000254\n"
    ".word 0xE3A01000\n"
    ".word 0xE2040CFF\n"
    ".word 0xE3800005\n"
    ".word 0xE1800801\n"
    ".word 0xE8BD8010\n"
    ".word 0x0082D29C\n"
    ".size func_00365168, . - func_00365168\n");
