/**
 * @file func_00528F60.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00528F60
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00528F60\n"
    ".type func_00528F60, %function\n"
    "func_00528F60:\n"
    "@ 0x00528F60: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5901004\n"
    ".word 0xE24DD010\n"
    ".word 0xE3A00000\n"
    ".word 0xE3E02000\n"
    ".word 0xE1A04003\n"
    ".word 0xE88D0005\n"
    ".word 0xE1A03000\n"
    ".word 0xE1A02000\n"
    ".word 0xE28D0008\n"
    ".word 0xEBF9A39E\n"
    ".word 0xE3A00001\n"
    ".word 0xE5C40053\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3510002\n"
    ".word 0xB3A00000\n"
    ".word 0xB12FFF1E\n"
    ".word 0xE1A02000\n"
    ".size func_00528F60, . - func_00528F60\n");
