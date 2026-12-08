/**
 * @file func_002415F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002415F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002415F8\n"
    ".type func_002415F8, %function\n"
    "func_002415F8:\n"
    "@ 0x002415F8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900214\n"
    ".word 0xE3A02F81\n"
    ".word 0xE19220B4\n"
    ".word 0xE2400001\n"
    ".word 0xE6FF3070\n"
    ".word 0xE1520003\n"
    ".word 0x9A00000B\n"
    ".word 0xE0915100\n"
    ".word 0x0A000009\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFC0CF3\n"
    ".word 0xE59401B0\n"
    ".word 0xE5951000\n"
    ".word 0xEB0FA990\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE5940214\n"
    ".word 0xE2400001\n"
    ".word 0xE5840214\n"
    ".word 0xE8BD8070\n"
    ".word 0xE59011FC\n"
    ".word 0xE3510000\n"
    ".word 0x012FFF1E\n"
    ".size func_002415F8, . - func_002415F8\n");
