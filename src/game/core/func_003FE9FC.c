/**
 * @file func_003FE9FC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003FE9FC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FE9FC\n"
    ".type func_003FE9FC, %function\n"
    "func_003FE9FC:\n"
    "@ 0x003FE9FC: exact byte stream\n"
    ".word 0xE92D4013\n"
    ".word 0xE2804084\n"
    ".word 0xE28D1004\n"
    ".word 0xE1A00004\n"
    ".word 0xEB0B9A2E\n"
    ".word 0xE1B01000\n"
    ".word 0x0A000008\n"
    ".word 0xE1A00004\n"
    ".word 0xEB0B9B61\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE5D00018\n"
    ".word 0xE28DD008\n"
    ".word 0xE1A00E80\n"
    ".word 0xE1A00FA0\n"
    ".word 0xE8BD8010\n"
    ".word 0xE28DD008\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".size func_003FE9FC, . - func_003FE9FC\n");
