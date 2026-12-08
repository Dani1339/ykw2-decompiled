/**
 * @file func_00692B90.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00692B90
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00692B90\n"
    ".type func_00692B90, %function\n"
    "func_00692B90:\n"
    "@ 0x00692B90: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAB0D4\n"
    ".word 0xE59F4038\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0034\n"
    ".word 0xEBEAB0D0\n"
    ".word 0xE5840008\n"
    ".word 0xE28F003C\n"
    ".word 0xEBEAB0CD\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x4547454C\n"
    ".word 0x445F444E\n"
    ".word 0x5F415441\n"
    ".word 0x464E4F43\n"
    ".word 0x4C5F4749\n"
    ".word 0x5F545349\n"
    ".word 0x00474542\n"
    ".word 0x00818504\n"
    ".word 0x4547454C\n"
    ".word 0x445F444E\n"
    ".word 0x5F415441\n"
    ".word 0x464E4F43\n"
    ".word 0x00004749\n"
    ".word 0x4547454C\n"
    ".word 0x445F444E\n"
    ".word 0x5F415441\n"
    ".word 0x464E4F43\n"
    ".word 0x4C5F4749\n"
    ".word 0x5F545349\n"
    ".word 0x00444E45\n"
    ".word 0xE28F0070\n"
    ".size func_00692B90, . - func_00692B90\n");
