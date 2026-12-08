/**
 * @file func_004CFD40.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CFD40
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CFD40\n"
    ".type func_004CFD40, %function\n"
    "func_004CFD40:\n"
    "@ 0x004CFD40: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE5915000\n"
    ".word 0xE3550000\n"
    ".word 0x15914008\n"
    ".word 0x13540000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000C\n"
    ".word 0xEB053DFF\n"
    ".word 0xE1A01800\n"
    ".word 0xE1B01821\n"
    ".word 0xE1C410B6\n"
    ".word 0x15950000\n"
    ".word 0x13500000\n"
    ".word 0x0A000004\n"
    ".word 0xE1A02281\n"
    ".word 0xE3A03002\n"
    ".word 0xE3A01000\n"
    ".word 0xEBF25F0E\n"
    ".word 0xE5840008\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".word 0xEA0022E5\n"
    ".word 0xEAFE5DC4\n"
    ".size func_004CFD40, . - func_004CFD40\n");
