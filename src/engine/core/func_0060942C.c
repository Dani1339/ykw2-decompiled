/**
 * @file func_0060942C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0060942C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060942C\n"
    ".type func_0060942C, %function\n"
    "func_0060942C:\n"
    "@ 0x0060942C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1D010DC\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900008\n"
    ".word 0xEBFFF118\n"
    ".word 0xE3500000\n"
    ".word 0x1A000004\n"
    ".word 0xE5940008\n"
    ".word 0xE2800901\n"
    ".word 0xE5901D6C\n"
    ".word 0xE3811C01\n"
    ".word 0xE5801D6C\n"
    ".word 0xE3A00002\n"
    ".word 0xE8BD8010\n"
    ".size func_0060942C, . - func_0060942C\n");
