/**
 * @file func_00453D7C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00453D7C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00453D7C\n"
    ".type func_00453D7C, %function\n"
    "func_00453D7C:\n"
    "@ 0x00453D7C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5911010\n"
    ".word 0xE5914000\n"
    ".word 0xEB072DD2\n"
    ".word 0xE58400D0\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE5900000\n"
    ".word 0xE3A01000\n"
    ".word 0xE5900010\n"
    ".word 0xE5C01057\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE8900006\n"
    ".word 0xE591300C\n"
    ".word 0xE1530002\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00453D7C, . - func_00453D7C\n");
