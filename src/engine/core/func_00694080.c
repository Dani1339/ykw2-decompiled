/**
 * @file func_00694080.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00694080
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00694080\n"
    ".type func_00694080, %function\n"
    "func_00694080:\n"
    "@ 0x00694080: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAAB98\n"
    ".word 0xE59F402C\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0028\n"
    ".word 0xEBEAAB94\n"
    ".word 0xE5840008\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEAAB91\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x5F50414D\n"
    ".word 0x434F4C42\n"
    ".word 0x45425F4B\n"
    ".word 0x004E4947\n"
    ".word 0x00818528\n"
    ".word 0x5F50414D\n"
    ".word 0x434F4C42\n"
    ".word 0x4E495F4B\n"
    ".word 0x00004F46\n"
    ".word 0x5F50414D\n"
    ".word 0x434F4C42\n"
    ".word 0x4E455F4B\n"
    ".word 0x00000044\n"
    ".word 0xE28F0070\n"
    ".size func_00694080, . - func_00694080\n");
