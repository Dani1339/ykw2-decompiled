/**
 * @file func_006973CC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006973CC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006973CC\n"
    ".type func_006973CC, %function\n"
    "func_006973CC:\n"
    "@ 0x006973CC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEA9EC5\n"
    ".word 0xE59F402C\n"
    ".word 0xE5840024\n"
    ".word 0xE28F0028\n"
    ".word 0xEBEA9EC1\n"
    ".word 0xE5840028\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEA9EBE\n"
    ".word 0xE584002C\n"
    ".word 0xE8BD8010\n"
    ".word 0x5F6C6573\n"
    ".word 0x6E616C62\n"
    ".word 0x666F5F6B\n"
    ".word 0x00000066\n"
    ".word 0x008159CC\n"
    ".word 0x5F6C6573\n"
    ".word 0x6E616C62\n"
    ".word 0x6E6F5F6B\n"
    ".word 0x00000000\n"
    ".word 0x5F6C6573\n"
    ".word 0x6E616C62\n"
    ".word 0x75705F6B\n"
    ".word 0x00006873\n"
    ".size func_006973CC, . - func_006973CC\n");
