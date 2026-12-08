/**
 * @file func_00695F10.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00695F10
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00695F10\n"
    ".type func_00695F10, %function\n"
    "func_00695F10:\n"
    "@ 0x00695F10: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAA3F4\n"
    ".word 0xE59F4038\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0034\n"
    ".word 0xEBEAA3F0\n"
    ".word 0xE5840008\n"
    ".word 0xE28F003C\n"
    ".word 0xEBEAA3ED\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x5F444441\n"
    ".word 0x544E4F43\n"
    ".word 0x5F544E45\n"
    ".word 0x4F464E49\n"
    ".word 0x53494C5F\n"
    ".word 0x45425F54\n"
    ".word 0x004E4947\n"
    ".word 0x00815110\n"
    ".word 0x5F444441\n"
    ".word 0x544E4F43\n"
    ".word 0x5F544E45\n"
    ".word 0x4F464E49\n"
    ".word 0x00000000\n"
    ".word 0x5F444441\n"
    ".word 0x544E4F43\n"
    ".word 0x5F544E45\n"
    ".word 0x4F464E49\n"
    ".word 0x53494C5F\n"
    ".word 0x4E455F54\n"
    ".word 0x00000044\n"
    ".size func_00695F10, . - func_00695F10\n");
