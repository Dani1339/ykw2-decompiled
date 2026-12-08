/**
 * @file func_00691474.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00691474
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00691474\n"
    ".type func_00691474, %function\n"
    "func_00691474:\n"
    "@ 0x00691474: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF352AE\n"
    ".word 0xE59F2020\n"
    ".word 0xE59F1020\n"
    ".word 0xE1A00000\n"
    ".word 0xE59F001C\n"
    ".word 0xEBF352EC\n"
    ".word 0xE59F200C\n"
    ".word 0xE59F1014\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF1C586\n"
    ".word 0x0088475C\n"
    ".word 0x00100000\n"
    ".word 0x00365FD4\n"
    ".word 0x008847B4\n"
    ".word 0x00366198\n"
    ".word 0xE59F00A8\n"
    ".word 0xE59F10A8\n"
    ".word 0xE3A03007\n"
    ".word 0xE3A02008\n"
    ".size func_00691474, . - func_00691474\n");
