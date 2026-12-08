/**
 * @file func_006B7678.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006B7678
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7678\n"
    ".type func_006B7678, %function\n"
    "func_006B7678:\n"
    "@ 0x006B7678: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0044\n"
    ".word 0xE1A01004\n"
    ".word 0xE5840000\n"
    ".word 0xE59F003C\n"
    ".word 0xEBF1563A\n"
    ".word 0xE5940008\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE12FFF31\n"
    ".word 0xEA000001\n"
    ".word 0xE320F000\n"
    ".word 0xEBF1255E\n"
    ".word 0xE3A00000\n"
    ".word 0xE5840008\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F7A44\n"
    ".word 0x0082C97C\n"
    ".word 0xE5900004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE5801004\n"
    ".word 0xE12FFF1E\n"
    ".size func_006B7678, . - func_006B7678\n");
