/**
 * @file func_003B6F88.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003B6F88
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B6F88\n"
    ".type func_003B6F88, %function\n"
    "func_003B6F88:\n"
    "@ 0x003B6F88: exact byte stream\n"
    ".word 0xE92D40F8\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A06001\n"
    ".word 0xE59F108C\n"
    ".word 0xE59D0018\n"
    ".word 0xE1A07002\n"
    ".word 0xE5914000\n"
    ".word 0xE3540000\n"
    ".word 0x15941000\n"
    ".word 0x13510000\n"
    ".word 0x13500000\n"
    ".word 0x0A000017\n"
    ".word 0xE1A01002\n"
    ".word 0xE1A00003\n"
    ".word 0xEB09B9DB\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A00005\n"
    ".word 0xEB09B988\n"
    ".word 0xE3500000\n"
    ".word 0xE58D0000\n"
    ".word 0x0A00000D\n"
    ".word 0xE5940000\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A0100D\n"
    ".word 0xEB085728\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE2850B13\n"
    ".word 0xE59D1000\n"
    ".word 0xE28000D4\n"
    ".word 0xEB0378F3\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF56F26\n"
    ".word 0xE8BD80F8\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF56F22\n"
    ".word 0xE8BD80F8\n"
    ".word 0x00816FC4\n"
    ".size func_003B6F88, . - func_003B6F88\n");
