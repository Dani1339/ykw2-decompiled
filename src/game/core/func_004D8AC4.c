/**
 * @file func_004D8AC4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004D8AC4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D8AC4\n"
    ".type func_004D8AC4, %function\n"
    "func_004D8AC4:\n"
    "@ 0x004D8AC4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE5900504\n"
    ".word 0xE3500000\n"
    ".word 0x0A000016\n"
    ".word 0xE1A05002\n"
    ".word 0xE5D02091\n"
    ".word 0xE1A04003\n"
    ".word 0xE3520000\n"
    ".word 0x0A000002\n"
    ".word 0xE5D0200D\n"
    ".word 0xE1024582\n"
    ".word 0xEA000001\n"
    ".word 0xE5D0200C\n"
    ".word 0xE1025482\n"
    ".word 0xE1D030BE\n"
    ".word 0xE1530002\n"
    ".word 0xB3A00000\n"
    ".word 0xBA000008\n"
    ".word 0xE5903008\n"
    ".word 0xE0822102\n"
    ".word 0xE5900004\n"
    ".word 0xE0836102\n"
    ".word 0xEB06620C\n"
    ".word 0xE5860004\n"
    ".word 0xE1C650B8\n"
    ".word 0xE3A00001\n"
    ".word 0xE1C640BA\n"
    ".word 0xE8BD8070\n"
    ".size func_004D8AC4, . - func_004D8AC4\n");
