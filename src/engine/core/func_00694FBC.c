/**
 * @file func_00694FBC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00694FBC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00694FBC\n"
    ".type func_00694FBC, %function\n"
    "func_00694FBC:\n"
    "@ 0x00694FBC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAA7C9\n"
    ".word 0xE59F4030\n"
    ".word 0xE5840000\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEAA7C5\n"
    ".word 0xE5840008\n"
    ".word 0xE28F002C\n"
    ".word 0xEBEAA7C2\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x4547524F\n"
    ".word 0x4E4F435F\n"
    ".word 0x5F474946\n"
    ".word 0x49474542\n"
    ".word 0x0000004E\n"
    ".word 0x008188F4\n"
    ".word 0x4547524F\n"
    ".word 0x4E4F435F\n"
    ".word 0x00474946\n"
    ".word 0x4547524F\n"
    ".word 0x4E4F435F\n"
    ".word 0x5F474946\n"
    ".word 0x00444E45\n"
    ".word 0xE28F0F7B\n"
    ".size func_00694FBC, . - func_00694FBC\n");
