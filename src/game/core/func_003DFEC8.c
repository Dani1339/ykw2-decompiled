/**
 * @file func_003DFEC8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003DFEC8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003DFEC8\n"
    ".type func_003DFEC8, %function\n"
    "func_003DFEC8:\n"
    "@ 0x003DFEC8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2812028\n"
    ".word 0xE1D133F2\n"
    ".word 0xE1D153F0\n"
    ".word 0xE3A04001\n"
    ".word 0xE3A0C000\n"
    ".word 0xE1550003\n"
    ".word 0xD3A00000\n"
    ".word 0xD5C24020\n"
    ".word 0xDA000016\n"
    ".word 0xE2833001\n"
    ".word 0xE6BF3073\n"
    ".word 0xE3530000\n"
    ".word 0xE1C230BA\n"
    ".word 0xDA000012\n"
    ".word 0xE2432001\n"
    ".word 0xE1D133F0\n"
    ".word 0xE6BF2072\n"
    ".word 0xE1530002\n"
    ".word 0xC5911038\n"
    ".word 0xD3A04000\n"
    ".word 0xC0814182\n"
    ".word 0xE3540000\n"
    ".word 0x0A000009\n"
    ".word 0xE584C000\n"
    ".word 0xE1A05000\n"
    ".word 0xE584C004\n"
    ".word 0xEB08FD89\n"
    ".word 0xE5840000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB08FD86\n"
    ".word 0xE5840004\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".size func_003DFEC8, . - func_003DFEC8\n");
