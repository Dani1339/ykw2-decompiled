/**
 * @file func_006EE040.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006EE040
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EE040\n"
    ".type func_006EE040, %function\n"
    "func_006EE040:\n"
    "@ 0x006EE040: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04001\n"
    ".word 0xEBFCE8F1\n"
    ".word 0xE3A01058\n"
    ".word 0xE0010194\n"
    ".word 0xE2811003\n"
    ".word 0xE3C11003\n"
    ".word 0xE0800001\n"
    ".word 0xE8BD8010\n"
    ".size func_006EE040, . - func_006EE040\n");
