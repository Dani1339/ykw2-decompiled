/**
 * @file func_003F54E8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003F54E8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F54E8\n"
    ".type func_003F54E8, %function\n"
    "func_003F54E8:\n"
    "@ 0x003F54E8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF59074\n"
    ".word 0xE59F1014\n"
    ".word 0xE5201070\n"
    ".word 0xE1A00000\n"
    ".word 0xE2400020\n"
    ".word 0xEBF5CA92\n"
    ".word 0xE2400004\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F525C\n"
    ".size func_003F54E8, . - func_003F54E8\n");
