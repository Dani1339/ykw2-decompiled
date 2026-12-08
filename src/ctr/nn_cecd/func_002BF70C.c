/**
 * @file func_002BF70C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002BF70C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002BF70C\n"
    ".type func_002BF70C, %function\n"
    "func_002BF70C:\n"
    "@ 0x002BF70C: exact byte stream\n"
    ".word 0xE92D43F0\n"
    ".word 0xE2534000\n"
    ".word 0xE24DD00C\n"
    ".word 0xE1A08000\n"
    ".word 0xE59F9084\n"
    ".word 0xE1A07002\n"
    ".word 0xBA000017\n"
    ".word 0xE598100C\n"
    ".word 0xE5980010\n"
    ".word 0xE0571001\n"
    ".word 0xE0D40000\n"
    ".word 0xBA000015\n"
    ".word 0xE5980000\n"
    ".word 0xE3C01001\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF95D59\n"
    ".word 0xE2101102\n"
    ".word 0x4A000004\n"
    ".word 0xE59D5004\n"
    ".word 0xE59D6000\n"
    ".word 0xE5885010\n"
    ".word 0xE588600C\n"
    ".word 0xEA000002\n"
    ".word 0xE3A01000\n"
    ".word 0xE588100C\n"
    ".word 0xE5881010\n"
    ".word 0xE1B01FA0\n"
    ".word 0x1A000003\n"
    ".word 0xE0560007\n"
    ".word 0xE0D50004\n"
    ".word 0xAA000002\n"
    ".word 0xE1A00009\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD83F0\n"
    ".word 0xE5A87004\n"
    ".word 0xE3A00000\n"
    ".word 0xE5884004\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD83F0\n"
    ".word 0xE0E046C1\n"
    ".size func_002BF70C, . - func_002BF70C\n");
