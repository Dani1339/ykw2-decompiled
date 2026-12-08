/**
 * @file func_00350F0C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00350F0C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00350F0C\n"
    ".type func_00350F0C, %function\n"
    "func_00350F0C:\n"
    "@ 0x00350F0C: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE5904074\n"
    ".word 0xE7D45003\n"
    ".word 0xE1550001\n"
    ".word 0x1A000003\n"
    ".word 0xE590008C\n"
    ".word 0xE7C02003\n"
    ".word 0xE8BD0030\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE2833001\n"
    ".word 0xE15C0003\n"
    ".word 0x8AFFFFF5\n"
    ".word 0xE8BD0030\n"
    ".word 0xE12FFF1E\n"
    ".size func_00350F0C, . - func_00350F0C\n");
