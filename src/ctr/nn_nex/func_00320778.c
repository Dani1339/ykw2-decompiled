/**
 * @file func_00320778.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00320778
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00320778\n"
    ".type func_00320778, %function\n"
    "func_00320778:\n"
    "@ 0x00320778: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5801000\n"
    ".word 0xE5900008\n"
    ".word 0xE3E02000\n"
    ".word 0xE2803004\n"
    ".word 0xE1931F9F\n"
    ".word 0xE0811002\n"
    ".word 0xE183CF91\n"
    ".word 0xE35C0000\n"
    ".word 0x1AFFFFFA\n"
    ".word 0xE3510000\n"
    ".word 0x05D01008\n"
    ".word 0x03510000\n"
    ".word 0x03A01001\n"
    ".word 0x05C01008\n"
    ".word 0x1A000002\n"
    ".word 0xE5901000\n"
    ".word 0xE5911004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3A01000\n"
    ".word 0xE5841008\n"
    ".word 0xE5141008\n"
    ".word 0xE2440008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFF8111\n"
    ".word 0x007F8D84\n"
    ".size func_00320778, . - func_00320778\n");
