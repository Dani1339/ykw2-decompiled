/**
 * @file func_006761C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006761C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006761C4\n"
    ".type func_006761C4, %function\n"
    "func_006761C4:\n"
    "@ 0x006761C4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE240406C\n"
    ".word 0xE3A00000\n"
    ".word 0xE5C40074\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEB52D4\n"
    ".word 0xE2840004\n"
    ".word 0xEBEB5310\n"
    ".word 0xE284006C\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAEB76FF\n"
    ".size func_006761C4, . - func_006761C4\n");
