/**
 * @file func_00131E20.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00131E20
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00131E20\n"
    ".type func_00131E20, %function\n"
    "func_00131E20:\n"
    "@ 0x00131E20: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE3A04001\n"
    ".word 0xE3A08000\n"
    ".word 0xE1A09000\n"
    ".word 0xE5900D98\n"
    ".word 0xE2896B02\n"
    ".word 0xE2866FE1\n"
    ".word 0xE2895A02\n"
    ".word 0xE2807030\n"
    ".word 0xE5960000\n"
    ".word 0xE3500000\n"
    ".word 0xE5D50393\n"
    ".word 0x01C00004\n"
    ".word 0x05C50393\n"
    ".word 0x0A000003\n"
    ".word 0xE1800004\n"
    ".word 0xE5C50393\n"
    ".word 0xE1A00007\n"
    ".word 0xEB003C96\n"
    ".word 0xE2888001\n"
    ".word 0xE3580003\n"
    ".word 0xE1A04084\n"
    ".word 0xE2866020\n"
    ".word 0xE2877020\n"
    ".word 0x3AFFFFEF\n"
    ".word 0xE1A00009\n"
    ".word 0xEB003FF5\n"
    ".word 0xE5990C14\n"
    ".word 0xE3500000\n"
    ".word 0x13A00001\n"
    ".word 0xE3500000\n"
    ".word 0xE2890A02\n"
    ".word 0xE2800E39\n"
    ".word 0xE1D010B0\n"
    ".word 0x13811010\n"
    ".word 0x03C11010\n"
    ".word 0xE1C010B0\n"
    ".word 0xE5991D98\n"
    ".word 0xE3A00000\n"
    ".word 0xE58100C0\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD87F0\n"
    ".size func_00131E20, . - func_00131E20\n");
