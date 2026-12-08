/**
 * @file func_0022FD40.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0022FD40
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0022FD40\n"
    ".type func_0022FD40, %function\n"
    "func_0022FD40:\n"
    "@ 0x0022FD40: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE58011BC\n"
    ".word 0xE58011B8\n"
    ".word 0xE5901000\n"
    ".word 0xE1A04000\n"
    ".word 0xE5911084\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5941000\n"
    ".word 0xE1A00004\n"
    ".word 0xE5911084\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5941000\n"
    ".word 0xE1A00004\n"
    ".word 0xE5912048\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xE12FFF12\n"
    ".size func_0022FD40, . - func_0022FD40\n");
