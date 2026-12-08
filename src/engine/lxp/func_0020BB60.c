/**
 * @file func_0020BB60.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0020BB60
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020BB60\n"
    ".type func_0020BB60, %function\n"
    "func_0020BB60:\n"
    "@ 0x0020BB60: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5D000CB\n"
    ".word 0xE2100001\n"
    ".word 0x0A000012\n"
    ".word 0xE59400CC\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xEBFCCDC4\n"
    ".word 0xE59F1038\n"
    ".word 0xEA000002\n"
    ".word 0xE320F000\n"
    ".word 0xEBFCCDC0\n"
    ".word 0xE59F102C\n"
    ".word 0xEBFCC2EC\n"
    ".word 0xE3500000\n"
    ".word 0x0A000006\n"
    ".word 0xE8900007\n"
    ".word 0xE28430B0\n"
    ".word 0xE8830007\n"
    ".word 0xE5D400CB\n"
    ".word 0xE3C00001\n"
    ".word 0xE5C400CB\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x00626400\n"
    ".word 0x00626410\n"
    ".size func_0020BB60, . - func_0020BB60\n");
