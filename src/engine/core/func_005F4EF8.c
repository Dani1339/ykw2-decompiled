/**
 * @file func_005F4EF8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005F4EF8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F4EF8\n"
    ".type func_005F4EF8, %function\n"
    "func_005F4EF8:\n"
    "@ 0x005F4EF8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5D00015\n"
    ".word 0xE1A05001\n"
    ".word 0xE59F1054\n"
    ".word 0xE0811180\n"
    ".word 0xE5910004\n"
    ".word 0xE5911000\n"
    ".word 0xE3100001\n"
    ".word 0xE08400C0\n"
    ".word 0x0A000001\n"
    ".word 0xE5902000\n"
    ".word 0xE7921001\n"
    ".word 0xE320F000\n"
    ".word 0xE12FFF31\n"
    ".word 0xE59F002C\n"
    ".word 0xE5C45015\n"
    ".word 0xE0801185\n"
    ".word 0xE5910004\n"
    ".word 0xE5911000\n"
    ".word 0xE3100001\n"
    ".word 0xE08400C0\n"
    ".word 0x0A000001\n"
    ".word 0xE5902000\n"
    ".word 0xE7921001\n"
    ".word 0xE8BD4070\n"
    ".word 0xE12FFF11\n"
    ".word 0x008D37F4\n"
    ".word 0x008D37D4\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3E01000\n"
    ".word 0xE5801018\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3E01000\n"
    ".word 0xE5801018\n"
    ".word 0xE12FFF1E\n"
    ".size func_005F4EF8, . - func_005F4EF8\n");
