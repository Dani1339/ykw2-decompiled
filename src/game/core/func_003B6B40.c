/**
 * @file func_003B6B40.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003B6B40
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B6B40\n"
    ".type func_003B6B40, %function\n"
    "func_003B6B40:\n"
    "@ 0x003B6B40: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06001\n"
    ".word 0xE59D1010\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x15900000\n"
    ".word 0x13500000\n"
    ".word 0x13510000\n"
    ".word 0x0A000016\n"
    ".word 0xE1A01002\n"
    ".word 0xE1A00003\n"
    ".word 0xEB09BAD7\n"
    ".word 0xE59F405C\n"
    ".word 0xE1A01000\n"
    ".word 0xE5940000\n"
    ".word 0xEB0AED9D\n"
    ".word 0xE1A05000\n"
    ".word 0xE5D00074\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE5940000\n"
    ".word 0xE1A02005\n"
    ".word 0xE3A01000\n"
    ".word 0xEB095F14\n"
    ".word 0xE5940000\n"
    ".word 0xE1A02005\n"
    ".word 0xE3A01001\n"
    ".word 0xEB095F10\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF5703B\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF57037\n"
    ".word 0x00816FC4\n"
    ".word 0x00815178\n"
    ".size func_003B6B40, . - func_003B6B40\n");
