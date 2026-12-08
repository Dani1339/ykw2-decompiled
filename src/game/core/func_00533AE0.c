/**
 * @file func_00533AE0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00533AE0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00533AE0\n"
    ".type func_00533AE0, %function\n"
    "func_00533AE0:\n"
    "@ 0x00533AE0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE3A01000\n"
    ".word 0xE5922000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000009\n"
    ".word 0xE5922010\n"
    ".word 0xE3520000\n"
    ".word 0x0A000004\n"
    ".word 0xE5D21024\n"
    ".word 0xE1A01C81\n"
    ".word 0xE1A01F21\n"
    ".word 0xE3510003\n"
    ".word 0x03A01001\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAEF7C8E\n"
    ".word 0xE320F000\n"
    ".word 0xEBF72801\n"
    ".word 0x0081521C\n"
    ".word 0xE59F1038\n"
    ".size func_00533AE0, . - func_00533AE0\n");
