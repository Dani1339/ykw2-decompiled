/**
 * @file func_00385AC0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00385AC0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00385AC0\n"
    ".type func_00385AC0, %function\n"
    "func_00385AC0:\n"
    "@ 0x00385AC0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900018\n"
    ".word 0xE1A03002\n"
    ".word 0xE1A02001\n"
    ".word 0xE3500000\n"
    ".word 0xE3A01000\n"
    ".word 0x0A000004\n"
    ".word 0xE5901000\n"
    ".word 0xE591400C\n"
    ".word 0xE1A0100C\n"
    ".word 0xE12FFF34\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00001\n"
    ".word 0xE8BD8010\n"
    ".size func_00385AC0, . - func_00385AC0\n");
