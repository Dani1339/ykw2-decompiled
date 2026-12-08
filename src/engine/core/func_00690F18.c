/**
 * @file func_00690F18.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00690F18
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00690F18\n"
    ".type func_00690F18, %function\n"
    "func_00690F18:\n"
    "@ 0x00690F18: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAB7F2\n"
    ".word 0xE59F4034\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0030\n"
    ".word 0xEBEAB7EE\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0034\n"
    ".word 0xEBEAB7EB\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x4C544954\n"
    ".word 0x4F435F45\n"
    ".word 0x4749464E\n"
    ".word 0x53494C5F\n"
    ".word 0x45425F54\n"
    ".word 0x00000047\n"
    ".word 0x00818E7C\n"
    ".word 0x4C544954\n"
    ".word 0x4F435F45\n"
    ".word 0x4749464E\n"
    ".word 0x00000000\n"
    ".word 0x4C544954\n"
    ".word 0x4F435F45\n"
    ".word 0x4749464E\n"
    ".word 0x53494C5F\n"
    ".word 0x4E455F54\n"
    ".word 0x00000044\n"
    ".word 0xE28F00C4\n"
    ".size func_00690F18, . - func_00690F18\n");
