/**
 * @file func_003F88C0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003F88C0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F88C0\n"
    ".type func_003F88C0, %function\n"
    "func_003F88C0:\n"
    "@ 0x003F88C0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE0800101\n"
    ".word 0xE2804004\n"
    ".word 0xE280001C\n"
    ".word 0xEB07048A\n"
    ".word 0xE3A00000\n"
    ".word 0xE584000C\n"
    ".word 0xE8BD8010\n"
    ".size func_003F88C0, . - func_003F88C0\n");
