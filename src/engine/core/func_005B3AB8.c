/**
 * @file func_005B3AB8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005B3AB8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B3AB8\n"
    ".type func_005B3AB8, %function\n"
    "func_005B3AB8:\n"
    "@ 0x005B3AB8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801048\n"
    ".word 0xEBF8944A\n"
    ".word 0xE2400048\n"
    ".word 0xE8BD8010\n"
    ".word 0x0070ADE4\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE59F0058\n"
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
    ".word 0x0A000006\n"
    ".word 0xE3A01001\n"
    ".word 0xEBFA6707\n"
    ".word 0xE1A0000D\n"
    ".word 0xE320F000\n"
    ".word 0xEB00F43A\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".word 0xE320F000\n"
    ".word 0xEBF527FD\n"
    ".word 0x008151CC\n"
    ".word 0xE59F02A8\n"
    ".size func_005B3AB8, . - func_005B3AB8\n");
