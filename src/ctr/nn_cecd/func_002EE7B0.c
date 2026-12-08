/**
 * @file func_002EE7B0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002EE7B0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002EE7B0\n"
    ".type func_002EE7B0, %function\n"
    "func_002EE7B0:\n"
    "@ 0x002EE7B0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE24DD010\n"
    ".word 0xE1A04000\n"
    ".word 0xEBF962F6\n"
    ".word 0xE5941068\n"
    ".word 0xE5900010\n"
    ".word 0xEB003846\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE5D400E0\n"
    ".word 0xE3500002\n"
    ".word 0x0A00000C\n"
    ".word 0xE2840F42\n"
    ".word 0xE8900007\n"
    ".word 0xE88D0007\n"
    ".word 0xE1A0200D\n"
    ".word 0xE5D410E0\n"
    ".word 0xE1A00004\n"
    ".word 0xEB00000E\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD8010\n"
    ".word 0xE28DD010\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA000406\n"
    ".word 0xE2840F5A\n"
    ".word 0xE8900007\n"
    ".word 0xE88D0007\n"
    ".word 0xE1A0200D\n"
    ".word 0xE5D41140\n"
    ".word 0xE1A00004\n"
    ".word 0xEB000001\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD8010\n"
    ".size func_002EE7B0, . - func_002EE7B0\n");
