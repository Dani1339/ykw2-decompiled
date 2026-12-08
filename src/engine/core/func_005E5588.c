/**
 * @file func_005E5588.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005E5588
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E5588\n"
    ".type func_005E5588, %function\n"
    "func_005E5588:\n"
    "@ 0x005E5588: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE59F304C\n"
    ".word 0xE5902028\n"
    ".word 0xE5901014\n"
    ".word 0xE24DD01C\n"
    ".word 0xE3520000\n"
    ".word 0x05932000\n"
    ".word 0xE3510000\n"
    ".word 0x05931000\n"
    ".word 0xE28DE008\n"
    ".word 0xE590C030\n"
    ".word 0xE3A03000\n"
    ".word 0xE88E000A\n"
    ".word 0xE58D3010\n"
    ".word 0xE58D3014\n"
    ".word 0xE88D1008\n"
    ".word 0xE590102C\n"
    ".word 0xE5900020\n"
    ".word 0xEB00B24C\n"
    ".word 0xE28DD01C\n"
    ".word 0xE2200001\n"
    ".word 0xE49DF004\n"
    ".word 0x0070A798\n"
    ".word 0xE590002C\n"
    ".word 0xE3500000\n"
    ".word 0x15D00026\n"
    ".word 0x13500000\n"
    ".word 0x03E00001\n"
    ".word 0x13A00000\n"
    ".word 0xE12FFF1E\n"
    ".size func_005E5588, . - func_005E5588\n");
