/**
 * @file func_005474F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005474F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005474F8\n"
    ".type func_005474F8, %function\n"
    "func_005474F8:\n"
    "@ 0x005474F8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04B015\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0058\n"
    ".word 0xE5905000\n"
    ".word 0xE3550000\n"
    ".word 0x0A00000D\n"
    ".word 0xE1A00005\n"
    ".word 0xEB0406CA\n"
    ".word 0xE3A0109D\n"
    ".word 0xE0010194\n"
    ".word 0xE0900181\n"
    ".word 0x0A000009\n"
    ".word 0xE5901384\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB04071B\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAEF2DD6\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6D973\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEF2DD0\n"
    ".word 0x008151AC\n"
    ".size func_005474F8, . - func_005474F8\n");
