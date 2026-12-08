/**
 * @file func_00526F14.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00526F14
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00526F14\n"
    ".type func_00526F14, %function\n"
    "func_00526F14:\n"
    "@ 0x00526F14: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05002\n"
    ".word 0xE59F0068\n"
    ".word 0xE1A06001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000014\n"
    ".word 0xE5904010\n"
    ".word 0xE3540000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000F\n"
    ".word 0xE1A00002\n"
    ".word 0xEB053185\n"
    ".word 0xE6BF1070\n"
    ".word 0xE1A00004\n"
    ".word 0xEB0472DD\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000007\n"
    ".word 0xE5D42001\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB03FA46\n"
    ".word 0xE5D42002\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850010\n"
    ".word 0xEB03FA42\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEBF75AE7\n"
    ".word 0x008154FC\n"
    ".size func_00526F14, . - func_00526F14\n");
