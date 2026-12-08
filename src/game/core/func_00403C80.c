/**
 * @file func_00403C80.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00403C80
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00403C80\n"
    ".type func_00403C80, %function\n"
    "func_00403C80:\n"
    "@ 0x00403C80: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEB091242\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000A\n"
    ".word 0xE5D0100C\n"
    ".word 0xE3510002\n"
    ".word 0x13510001\n"
    ".word 0x1A000006\n"
    ".word 0xE3C2C0FF\n"
    ".word 0xE3C140FF\n"
    ".word 0xE5900008\n"
    ".word 0xE3842001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE38C1003\n"
    ".word 0xEA003DE9\n"
    ".word 0xE8BD8010\n"
    ".word 0xE59F1094\n"
    ".size func_00403C80, . - func_00403C80\n");
