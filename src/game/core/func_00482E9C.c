/**
 * @file func_00482E9C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00482E9C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00482E9C\n"
    ".type func_00482E9C, %function\n"
    "func_00482E9C:\n"
    "@ 0x00482E9C: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD00C\n"
    ".word 0xEB053F96\n"
    ".word 0xEB056AB2\n"
    ".word 0xE59F005C\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000012\n"
    ".word 0xEB00FF57\n"
    ".word 0xEBFC3DF7\n"
    ".word 0xE59F0048\n"
    ".word 0xE5901000\n"
    ".word 0xE58D1000\n"
    ".word 0xE5900004\n"
    ".word 0xE3500000\n"
    ".word 0xE58D0004\n"
    ".word 0x0A000002\n"
    ".word 0xE5901004\n"
    ".word 0xE2811001\n"
    ".word 0xE5801004\n"
    ".word 0xE59D0000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB05B743\n"
    ".word 0xE28DD00C\n"
    ".word 0xE49DF004\n"
    ".word 0xE320F000\n"
    ".word 0xEBF9EB06\n"
    ".word 0x008151EC\n"
    ".word 0x008151CC\n"
    ".size func_00482E9C, . - func_00482E9C\n");
