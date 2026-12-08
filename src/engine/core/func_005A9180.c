/**
 * @file func_005A9180.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005A9180
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A9180\n"
    ".type func_005A9180, %function\n"
    "func_005A9180:\n"
    "@ 0x005A9180: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xE5901000\n"
    ".word 0xE58D1000\n"
    ".word 0xE5900004\n"
    ".word 0xE3500000\n"
    ".word 0xE58D0004\n"
    ".word 0x0A000002\n"
    ".word 0xE5901004\n"
    ".word 0xE2811001\n"
    ".word 0xE5801004\n"
    ".word 0xE59D0000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000F\n"
    ".word 0xE3A02001\n"
    ".word 0xE3A01000\n"
    ".word 0xEB0084E8\n"
    ".word 0xE320F000\n"
    ".word 0xE320F000\n"
    ".word 0xEB00EE48\n"
    ".word 0xE3500000\n"
    ".word 0xE320F000\n"
    ".word 0x0A000002\n"
    ".word 0xE590003C\n"
    ".word 0xE3A01000\n"
    ".word 0xEB00ED6D\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB011E87\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".word 0xE320F000\n"
    ".word 0xEBF5524A\n"
    ".word 0x008151CC\n"
    ".size func_005A9180, . - func_005A9180\n");
