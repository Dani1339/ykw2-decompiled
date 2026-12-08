/**
 * @file func_004E28B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E28B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E28B4\n"
    ".type func_004E28B4, %function\n"
    "func_004E28B4:\n"
    "@ 0x004E28B4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE5910004\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB064324\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB063ACF\n"
    ".word 0xE3500000\n"
    ".word 0x15900198\n"
    ".word 0x13500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE5901000\n"
    ".word 0xE5911010\n"
    ".word 0xE12FFF31\n"
    ".word 0xE1B01000\n"
    ".word 0x0A000006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB063ED0\n"
    ".word 0xEBF17178\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAF0C10F\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004E28B4, . - func_004E28B4\n");
