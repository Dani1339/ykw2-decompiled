/**
 * @file func_002FD7F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002FD7F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FD7F8\n"
    ".type func_002FD7F8, %function\n"
    "func_002FD7F8:\n"
    "@ 0x002FD7F8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5801000\n"
    ".word 0xE5900028\n"
    ".word 0xE3500000\n"
    ".word 0x13E02000\n"
    ".word 0x12803004\n"
    ".word 0x0A00000F\n"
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
    ".word 0xE3A00000\n"
    ".word 0xE5840028\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFF8052\n"
    ".word 0xE8BD4010\n"
    ".word 0xE320F000\n"
    ".word 0xEAFF20A7\n"
    ".word 0x007F75B8\n"
    ".size func_002FD7F8, . - func_002FD7F8\n");
