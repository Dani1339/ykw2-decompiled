/**
 * @file func_0024165C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0024165C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024165C\n"
    ".type func_0024165C, %function\n"
    "func_0024165C:\n"
    "@ 0x0024165C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900214\n"
    ".word 0xE3A02F81\n"
    ".word 0xE19220B4\n"
    ".word 0xE2800001\n"
    ".word 0xE6FF3070\n"
    ".word 0xE1520003\n"
    ".word 0x9A00000B\n"
    ".word 0xE0915100\n"
    ".word 0x0A000009\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFC0CDA\n"
    ".word 0xE59401B0\n"
    ".word 0xE5951000\n"
    ".word 0xEB0FA977\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE5940214\n"
    ".word 0xE2800001\n"
    ".word 0xE5840214\n"
    ".word 0xE8BD8070\n"
    ".size func_0024165C, . - func_0024165C\n");
