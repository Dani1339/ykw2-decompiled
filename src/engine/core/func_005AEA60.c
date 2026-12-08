/**
 * @file func_005AEA60.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005AEA60
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005AEA60\n"
    ".type func_005AEA60, %function\n"
    "func_005AEA60:\n"
    "@ 0x005AEA60: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xEBEDBFDB\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5900008\n"
    ".word 0xE2401C03\n"
    ".word 0xE25110F2\n"
    ".word 0x13500E46\n"
    ".word 0x03A00001\n"
    ".word 0x0A000000\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815178\n"
    ".word 0xE12FFF1E\n"
    ".size func_005AEA60, . - func_005AEA60\n");
