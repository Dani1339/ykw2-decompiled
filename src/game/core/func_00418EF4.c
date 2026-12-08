/**
 * @file func_00418EF4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00418EF4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00418EF4\n"
    ".type func_00418EF4, %function\n"
    "func_00418EF4:\n"
    "@ 0x00418EF4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000014\n"
    ".word 0xE5905010\n"
    ".word 0xE3550000\n"
    ".word 0x0A000010\n"
    ".word 0xE1D560FE\n"
    ".word 0xE3A04000\n"
    ".word 0xE3560000\n"
    ".word 0xDA00000C\n"
    ".word 0xE2850004\n"
    ".word 0xE3540000\n"
    ".word 0xA1D020FA\n"
    ".word 0xA1520004\n"
    ".word 0xC5901010\n"
    ".word 0xC0840104\n"
    ".word 0xD3A00000\n"
    ".word 0xC0810180\n"
    ".word 0xEBFFF3F3\n"
    ".word 0xE2840001\n"
    ".word 0xE6BF4070\n"
    ".word 0xE1540006\n"
    ".word 0xBAFFFFF2\n"
    ".word 0xE8BD8070\n"
    ".word 0xE320F000\n"
    ".word 0xEBFB92F2\n"
    ".word 0x00815454\n"
    ".size func_00418EF4, . - func_00418EF4\n");
