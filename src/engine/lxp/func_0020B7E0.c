/**
 * @file func_0020B7E0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0020B7E0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020B7E0\n"
    ".type func_0020B7E0, %function\n"
    "func_0020B7E0:\n"
    "@ 0x0020B7E0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5D020CB\n"
    ".word 0xE3120001\n"
    ".word 0x1DDF0A10\n"
    ".word 0x1EB40AE0\n"
    ".word 0x1EF1FA10\n"
    ".word 0x93A04000\n"
    ".word 0x9A000007\n"
    ".word 0xE5914000\n"
    ".word 0xE58040FC\n"
    ".word 0xE5914004\n"
    ".word 0xE5804100\n"
    ".word 0xE5911008\n"
    ".word 0xE3A04001\n"
    ".word 0xE5801104\n"
    ".word 0xED800A31\n"
    ".word 0xE1A02003\n"
    ".word 0xE1A0100C\n"
    ".word 0xEBFFFEF8\n"
    ".word 0xE0000004\n"
    ".word 0xE8BD8010\n"
    ".word 0x00000000\n"
    ".size func_0020B7E0, . - func_0020B7E0\n");
