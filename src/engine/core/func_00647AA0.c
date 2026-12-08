/**
 * @file func_00647AA0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00647AA0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00647AA0\n"
    ".type func_00647AA0, %function\n"
    "func_00647AA0:\n"
    "@ 0x00647AA0: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE1D046B0\n"
    ".word 0xE1A03000\n"
    ".word 0xE3A02000\n"
    ".word 0xE3540000\n"
    ".word 0x8593C064\n"
    ".word 0x9A00000D\n"
    ".word 0xE35C0000\n"
    ".word 0x11D356B2\n"
    ".word 0xE6FF0072\n"
    ".word 0x11550000\n"
    ".word 0x9A000004\n"
    ".word 0xE09C0180\n"
    ".word 0x0A000002\n"
    ".word 0xE5905004\n"
    ".word 0xE1550001\n"
    ".word 0x0A000004\n"
    ".word 0xE2820001\n"
    ".word 0xE6FF2070\n"
    ".word 0xE1520004\n"
    ".word 0x3AFFFFF1\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD0030\n"
    ".word 0xE12FFF1E\n"
    ".size func_00647AA0, . - func_00647AA0\n");
