/**
 * @file func_004BF0EC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004BF0EC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BF0EC\n"
    ".type func_004BF0EC, %function\n"
    "func_004BF0EC:\n"
    "@ 0x004BF0EC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A06000\n"
    ".word 0xEBFD500F\n"
    ".word 0xE1A05000\n"
    ".word 0xE5940000\n"
    ".word 0xEB06AA0D\n"
    ".word 0xE1550000\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0x03A01001\n"
    ".word 0x13A01000\n"
    ".word 0xEA03DDCA\n"
    ".size func_004BF0EC, . - func_004BF0EC\n");
