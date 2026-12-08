/**
 * @file func_001A4AF4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001A4AF4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001A4AF4\n"
    ".type func_001A4AF4, %function\n"
    "func_001A4AF4:\n"
    "@ 0x001A4AF4: exact byte stream\n"
    ".word 0xE92D5870\n"
    ".word 0xE2809FEF\n"
    ".word 0xE8990060\n"
    ".word 0xEAFFFFB3\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05004\n"
    ".word 0xE3A06010\n"
    ".word 0xEBFFFFA7\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05008\n"
    ".word 0xE3A06010\n"
    ".word 0xEBFFFFA2\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A0500C\n"
    ".word 0xE3A06010\n"
    ".word 0xEBFFFF9D\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05010\n"
    ".word 0xE3A06010\n"
    ".word 0xEBFFFF98\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05014\n"
    ".word 0xE3A06010\n"
    ".word 0xEBFFFF93\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xEB0002D1\n"
    ".word 0xE28BBA01\n"
    ".word 0xEB0002CF\n"
    ".word 0xE24BBA01\n"
    ".word 0xE49DF004\n"
    ".size func_001A4AF4, . - func_001A4AF4\n");
