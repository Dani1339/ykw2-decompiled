/**
 * @file func_00267AA8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00267AA8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00267AA8\n"
    ".type func_00267AA8, %function\n"
    "func_00267AA8:\n"
    "@ 0x00267AA8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE0800102\n"
    ".word 0xED2D8B02\n"
    ".word 0xE3A01000\n"
    ".word 0xE2804B01\n"
    ".word 0xE5C014DE\n"
    ".word 0xE59004D8\n"
    ".word 0xEEB08A40\n"
    ".word 0xE28440D8\n"
    ".word 0xE590100C\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xED940A06\n"
    ".word 0xEEB40A48\n"
    ".word 0xEEF1FA10\n"
    ".word 0x0A000002\n"
    ".word 0xE3A00001\n"
    ".word 0xED848A06\n"
    ".word 0xE5C40007\n"
    ".word 0xED848A07\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8010\n"
    ".word 0xE0812181\n"
    ".size func_00267AA8, . - func_00267AA8\n");
