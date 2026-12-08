/**
 * @file func_002638BC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002638BC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002638BC\n"
    ".type func_002638BC, %function\n"
    "func_002638BC:\n"
    "@ 0x002638BC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A08000\n"
    ".word 0xE3A04000\n"
    ".word 0xEBFBA713\n"
    ".word 0xE2880FB2\n"
    ".word 0xE1D010B8\n"
    ".word 0xEBFBC53D\n"
    ".word 0xE3500000\n"
    ".word 0x0A000011\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE3E02000\n"
    ".word 0xE5801004\n"
    ".word 0xE1C020B0\n"
    ".word 0xE5801008\n"
    ".word 0xE580100C\n"
    ".word 0xE5801010\n"
    ".word 0xE3570000\n"
    ".word 0x03A01009\n"
    ".word 0x13A01008\n"
    ".word 0xE1C060B2\n"
    ".word 0xE1C010B0\n"
    ".word 0xE1C050BE\n"
    ".word 0xED9F0A06\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFFFBA2\n"
    ".word 0xE3A04001\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFBA6FD\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD81F0\n"
    ".word 0xBF800000\n"
    ".size func_002638BC, . - func_002638BC\n");
