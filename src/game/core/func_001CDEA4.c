/**
 * @file func_001CDEA4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CDEA4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CDEA4\n"
    ".type func_001CDEA4, %function\n"
    "func_001CDEA4:\n"
    "@ 0x001CDEA4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5901010\n"
    ".word 0xE1D000BA\n"
    ".word 0xE5933010\n"
    ".word 0xE3A02000\n"
    ".word 0xE062C202\n"
    ".word 0xE08CC282\n"
    ".word 0xE083C10C\n"
    ".word 0xE28CCB01\n"
    ".word 0xE1DCC1B4\n"
    ".word 0xE15C0000\n"
    ".word 0x1A000009\n"
    ".word 0xE0620202\n"
    ".word 0xE0800282\n"
    ".word 0xE3A020B8\n"
    ".word 0xE0834100\n"
    ".word 0xE2840FD7\n"
    ".word 0xEB04C893\n"
    ".word 0xE5D40416\n"
    ".word 0xE3800002\n"
    ".word 0xE5C40416\n"
    ".word 0xE8BD8010\n"
    ".word 0xE2822001\n"
    ".word 0xE3520004\n"
    ".word 0x3AFFFFEB\n"
    ".word 0xE8BD8010\n"
    ".word 0x0081AB6C\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".size func_001CDEA4, . - func_001CDEA4\n");
