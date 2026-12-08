/**
 * @file func_0024855C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0024855C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024855C\n"
    ".type func_0024855C, %function\n"
    "func_0024855C:\n"
    "@ 0x0024855C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900000\n"
    ".word 0xE5901010\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE2845C02\n"
    ".word 0xE1D503B2\n"
    ".word 0xE3100902\n"
    ".word 0x13A00000\n"
    ".word 0x1A000007\n"
    ".word 0xE5940000\n"
    ".word 0xE5901094\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE1D503B2\n"
    ".word 0xE3800902\n"
    ".word 0xE1C503B2\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_0024855C, . - func_0024855C\n");
