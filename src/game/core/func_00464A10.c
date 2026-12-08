/**
 * @file func_00464A10.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00464A10
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00464A10\n"
    ".type func_00464A10, %function\n"
    "func_00464A10:\n"
    "@ 0x00464A10: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE3A00000\n"
    ".word 0xE5840850\n"
    ".word 0xE5840854\n"
    ".word 0xE2842A13\n"
    ".word 0xE5840858\n"
    ".word 0xE584085C\n"
    ".word 0xE59F102C\n"
    ".word 0xE5820478\n"
    ".word 0xE58206FC\n"
    ".word 0xE5C20700\n"
    ".word 0xE5840864\n"
    ".word 0xE7810004\n"
    ".word 0xE2840B4D\n"
    ".word 0xE280007C\n"
    ".word 0xE3A01D05\n"
    ".word 0xEBFA7022\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA0245E2\n"
    ".word 0x00009E70\n"
    ".size func_00464A10, . - func_00464A10\n");
