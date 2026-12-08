/**
 * @file func_005F48F4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005F48F4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F48F4\n"
    ".type func_005F48F4, %function\n"
    "func_005F48F4:\n"
    "@ 0x005F48F4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2804098\n"
    ".word 0xE5801000\n"
    ".word 0xE59050A8\n"
    ".word 0xE3550000\n"
    ".word 0x0A000012\n"
    ".word 0xE5940014\n"
    ".word 0xE0401005\n"
    ".word 0xE3A00000\n"
    ".word 0xE15001C1\n"
    ".word 0x2A000002\n"
    ".word 0xE2800001\n"
    ".word 0xE15001C1\n"
    ".word 0x3AFFFFFC\n"
    ".word 0xE320F000\n"
    ".word 0xEBFFF938\n"
    ".word 0xE5900000\n"
    ".word 0xE5901000\n"
    ".word 0xE5912004\n"
    ".word 0xE1A01005\n"
    ".word 0xE12FFF32\n"
    ".word 0xE3A00000\n"
    ".word 0xE5840014\n"
    ".word 0xE5840010\n"
    ".word 0xE5840008\n"
    ".word 0xE2444098\n"
    ".word 0xE59F1020\n"
    ".word 0xE3A03002\n"
    ".word 0xE3A02048\n"
    ".word 0xE2840008\n"
    ".word 0xFAEC2F71\n"
    ".word 0xE59F0010\n"
    ".word 0xE5840000\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8070\n"
    ".word 0x00802408\n"
    ".word 0x005F8440\n"
    ".word 0x008025C4\n"
    ".size func_005F48F4, . - func_005F48F4\n");
