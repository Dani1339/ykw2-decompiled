/**
 * @file func_00257DB0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00257DB0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00257DB0\n"
    ".type func_00257DB0, %function\n"
    "func_00257DB0:\n"
    "@ 0x00257DB0: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE1D048B8\n"
    ".word 0xE2802078\n"
    ".word 0xE3A03000\n"
    ".word 0xE3540000\n"
    ".word 0x9A000010\n"
    ".word 0xE1D2C0B0\n"
    ".word 0xE08CC08C\n"
    ".word 0xE080C10C\n"
    ".word 0xE59C501C\n"
    ".word 0xE28CC018\n"
    ".word 0xE1550001\n"
    ".word 0x1A000005\n"
    ".word 0xE59CC000\n"
    ".word 0xE35C0000\n"
    ".word 0x0A000002\n"
    ".word 0xE8BD0030\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE2833001\n"
    ".word 0xE1540003\n"
    ".word 0xE2822002\n"
    ".word 0x8AFFFFEE\n"
    ".word 0xE8BD0030\n"
    ".word 0xE3A00000\n"
    ".word 0xE12FFF1E\n"
    ".size func_00257DB0, . - func_00257DB0\n");
