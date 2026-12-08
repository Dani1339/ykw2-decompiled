/**
 * @file func_0038A5EC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0038A5EC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038A5EC\n"
    ".type func_0038A5EC, %function\n"
    "func_0038A5EC:\n"
    "@ 0x0038A5EC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5801000\n"
    ".word 0xE2800D7B\n"
    ".word 0xEB000D08\n"
    ".word 0xE2400B07\n"
    ".word 0xE2400F6B\n"
    ".word 0xEB0015D4\n"
    ".word 0xE59F2010\n"
    ".word 0xE3A01003\n"
    ".word 0xE5202114\n"
    ".word 0xE5C0109B\n"
    ".word 0xE8BD8010\n"
    ".word 0x007FA0E8\n"
    ".word 0x007FA098\n"
    ".size func_0038A5EC, . - func_0038A5EC\n");
