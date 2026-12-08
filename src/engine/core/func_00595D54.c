/**
 * @file func_00595D54.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00595D54
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00595D54\n"
    ".type func_00595D54, %function\n"
    "func_00595D54:\n"
    "@ 0x00595D54: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801018\n"
    ".word 0xE1A04000\n"
    ".word 0xE3A010A8\n"
    ".word 0xEBF5AB5D\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE5801004\n"
    ".word 0xE5801008\n"
    ".word 0xE580100C\n"
    ".word 0xE5801010\n"
    ".word 0xE5801014\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE1A00002\n"
    ".word 0xE5922000\n"
    ".word 0xE2811014\n"
    ".word 0xE5922068\n"
    ".word 0xE12FFF12\n"
    ".size func_00595D54, . - func_00595D54\n");
