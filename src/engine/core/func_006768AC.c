/**
 * @file func_006768AC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006768AC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006768AC\n"
    ".type func_006768AC, %function\n"
    "func_006768AC:\n"
    "@ 0x006768AC: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE1A04000\n"
    ".word 0xE24DD024\n"
    ".word 0xE1A00001\n"
    ".word 0xE3A05001\n"
    ".word 0xE1A0100D\n"
    ".word 0xE5C45009\n"
    ".word 0xEBF12A18\n"
    ".word 0xE28D1018\n"
    ".word 0xE8910005\n"
    ".word 0xE5941004\n"
    ".word 0xE1500001\n"
    ".word 0xE0800002\n"
    ".word 0x91510000\n"
    ".word 0x35C45008\n"
    ".word 0xE28DD024\n"
    ".word 0x23A00001\n"
    ".word 0x33A00000\n"
    ".word 0xE8BD8030\n"
    ".word 0xE3A02000\n"
    ".word 0xE5802004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A02000\n"
    ".word 0xE5802004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A01000\n"
    ".word 0xE1C010B0\n"
    ".word 0xE1C010B2\n"
    ".word 0xE12FFF1E\n"
    ".size func_006768AC, . - func_006768AC\n");
