/**
 * @file func_00178DD8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00178DD8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00178DD8\n"
    ".type func_00178DD8, %function\n"
    "func_00178DD8:\n"
    "@ 0x00178DD8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE2804044\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFFE6A9\n"
    ".word 0xE0855186\n"
    ".word 0xE5950034\n"
    ".word 0xE3500000\n"
    ".word 0x1B001CE5\n"
    ".word 0xE5950038\n"
    ".word 0xE3500000\n"
    ".word 0x1B001CF5\n"
    ".word 0xE3A00000\n"
    ".word 0xE5850034\n"
    ".word 0xE1A02000\n"
    ".word 0xE5850038\n"
    ".word 0xE59F0010\n"
    ".word 0xE1A01006\n"
    ".word 0xEB001CA7\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAFFE6C0\n"
    ".word 0x008E58F0\n"
    ".size func_00178DD8, . - func_00178DD8\n");
