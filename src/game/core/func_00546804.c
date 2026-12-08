/**
 * @file func_00546804.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00546804
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00546804\n"
    ".type func_00546804, %function\n"
    "func_00546804:\n"
    "@ 0x00546804: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE3A02001\n"
    ".word 0xE1A01003\n"
    ".word 0xEB044A66\n"
    ".word 0xE3500000\n"
    ".word 0xE2854004\n"
    ".word 0xE285600C\n"
    ".word 0x15C53014\n"
    ".word 0xE1540006\n"
    ".word 0x0A00000B\n"
    ".word 0xE5940000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5901000\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02003\n"
    ".word 0xE591C000\n"
    ".word 0xE1A01005\n"
    ".word 0xE12FFF3C\n"
    ".word 0xE2844004\n"
    ".word 0xE1540006\n"
    ".word 0x1AFFFFF3\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xEAFFF099\n"
    ".size func_00546804, . - func_00546804\n");
