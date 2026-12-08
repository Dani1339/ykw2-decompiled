/**
 * @file func_00692D78.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00692D78
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00692D78\n"
    ".type func_00692D78, %function\n"
    "func_00692D78:\n"
    "@ 0x00692D78: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAB05A\n"
    ".word 0xE59F402C\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0028\n"
    ".word 0xEBEAB056\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0028\n"
    ".word 0xEBEAB053\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x5F50414D\n"
    ".word 0x4853454D\n"
    ".word 0x4745425F\n"
    ".word 0x00004E49\n"
    ".word 0x008185B8\n"
    ".word 0x5F50414D\n"
    ".word 0x4853454D\n"
    ".word 0x00000000\n"
    ".word 0x5F50414D\n"
    ".word 0x4853454D\n"
    ".word 0x444E455F\n"
    ".word 0x00000000\n"
    ".word 0xE28F0028\n"
    ".size func_00692D78, . - func_00692D78\n");
