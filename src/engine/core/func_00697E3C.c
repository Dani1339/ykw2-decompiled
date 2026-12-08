/**
 * @file func_00697E3C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00697E3C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00697E3C\n"
    ".type func_00697E3C, %function\n"
    "func_00697E3C:\n"
    "@ 0x00697E3C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEA9C29\n"
    ".word 0xE59F401C\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0018\n"
    ".word 0xEBEA9C25\n"
    ".word 0xE5840008\n"
    ".word 0xE8BD8010\n"
    ".word 0x41544144\n"
    ".word 0x554F435F\n"
    ".word 0x0000544E\n"
    ".word 0x00817FC8\n"
    ".word 0x41544144\n"
    ".word 0x4554495F\n"
    ".word 0x0000004D\n"
    ".word 0xE28F0040\n"
    ".size func_00697E3C, . - func_00697E3C\n");
