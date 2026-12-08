/**
 * @file func_006926E0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006926E0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006926E0\n"
    ".type func_006926E0, %function\n"
    "func_006926E0:\n"
    "@ 0x006926E0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAB200\n"
    ".word 0xE59F4030\n"
    ".word 0xE5840000\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEAB1FC\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0030\n"
    ".word 0xEBEAB1F9\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x424D4F43\n"
    ".word 0x5F454E49\n"
    ".word 0x4F464E49\n"
    ".word 0x4745425F\n"
    ".word 0x00004E49\n"
    ".word 0x00817FA4\n"
    ".word 0x424D4F43\n"
    ".word 0x5F454E49\n"
    ".word 0x4F464E49\n"
    ".word 0x00000000\n"
    ".word 0x424D4F43\n"
    ".word 0x5F454E49\n"
    ".word 0x4F464E49\n"
    ".word 0x444E455F\n"
    ".word 0x00000000\n"
    ".word 0xE28F0028\n"
    ".size func_006926E0, . - func_006926E0\n");
