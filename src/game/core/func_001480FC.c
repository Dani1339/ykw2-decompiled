/**
 * @file func_001480FC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001480FC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001480FC\n"
    ".type func_001480FC, %function\n"
    "func_001480FC:\n"
    "@ 0x001480FC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5D00004\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE5940008\n"
    ".word 0xE3A06000\n"
    ".word 0xE2845008\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xEF000023\n"
    ".word 0xE5856000\n"
    ".word 0xE1A00006\n"
    ".word 0xE5C46004\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A0002B\n"
    ".word 0xEB000029\n"
    ".word 0xE8BD8070\n"
    ".size func_001480FC, . - func_001480FC\n");
