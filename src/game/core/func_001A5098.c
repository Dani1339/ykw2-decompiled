/**
 * @file func_001A5098.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001A5098
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001A5098\n"
    ".type func_001A5098, %function\n"
    "func_001A5098:\n"
    "@ 0x001A5098: exact byte stream\n"
    ".word 0xE92D5870\n"
    ".word 0xE2809FEF\n"
    ".word 0xE8990060\n"
    ".word 0xEAFFFD2E\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05004\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFD22\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05008\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFD1D\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A0500C\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFD18\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05010\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFD13\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05014\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFD0E\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xEB00004C\n"
    ".word 0xE28BBB01\n"
    ".word 0xEB00004A\n"
    ".word 0xE24BBB01\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xEB0000DC\n"
    ".word 0xE28BB004\n"
    ".word 0xEB0000DA\n"
    ".word 0xE24BB004\n"
    ".word 0xE49DF004\n"
    ".size func_001A5098, . - func_001A5098\n");
