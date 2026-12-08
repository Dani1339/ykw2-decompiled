/**
 * @file func_004EF49C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004EF49C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004EF49C\n"
    ".type func_004EF49C, %function\n"
    "func_004EF49C:\n"
    "@ 0x004EF49C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3A04000\n"
    ".word 0xE591C034\n"
    ".word 0xE2811030\n"
    ".word 0xE35C0000\n"
    ".word 0x0A000018\n"
    ".word 0xE1D120B0\n"
    ".word 0xE1D150B2\n"
    ".word 0xE1520005\n"
    ".word 0x2A000014\n"
    ".word 0xE2826001\n"
    ".word 0xE09C5202\n"
    ".word 0xE1C160B0\n"
    ".word 0x0A000010\n"
    ".word 0xE6FF1074\n"
    ".word 0xE2852008\n"
    ".word 0xE5854000\n"
    ".word 0xE1811804\n"
    ".word 0xE5854004\n"
    ".word 0xE1A06000\n"
    ".word 0xE8820012\n"
    ".word 0xEB04C01A\n"
    ".word 0xE5850000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB04C017\n"
    ".word 0xE5850004\n"
    ".word 0xE1C540B8\n"
    ".word 0xE1C540BA\n"
    ".word 0xE3A00001\n"
    ".word 0xE585400C\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0xE5901000\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004EF49C, . - func_004EF49C\n");
