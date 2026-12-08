/**
 * @file func_002F1BDC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002F1BDC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F1BDC\n"
    ".type func_002F1BDC, %function\n"
    "func_002F1BDC:\n"
    "@ 0x002F1BDC: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFFCBA4\n"
    ".word 0xE5D40004\n"
    ".word 0xE3500000\n"
    ".word 0x1A00001C\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C51030\n"
    ".word 0xE5D4003B\n"
    ".word 0xE58D1000\n"
    ".word 0xE3500000\n"
    ".word 0x1A000016\n"
    ".word 0xE2840008\n"
    ".word 0xE8900005\n"
    ".word 0xE5903010\n"
    ".word 0xE043C002\n"
    ".word 0xE35C0001\n"
    ".word 0xE3A03001\n"
    ".word 0x35C43004\n"
    ".word 0x35C51030\n"
    ".word 0x3A000007\n"
    ".word 0xE590100C\n"
    ".word 0xE5900018\n"
    ".word 0xE0800001\n"
    ".word 0xE7D00002\n"
    ".word 0xE5C50030\n"
    ".word 0xE594000C\n"
    ".word 0xE2800001\n"
    ".word 0xE584000C\n"
    ".word 0xE5D40004\n"
    ".word 0xE3500000\n"
    ".word 0x1A000002\n"
    ".word 0xE1A0100D\n"
    ".word 0xE1A00004\n"
    ".word 0xEB0F0873\n"
    ".word 0xE8BD8038\n"
    ".size func_002F1BDC, . - func_002F1BDC\n");
