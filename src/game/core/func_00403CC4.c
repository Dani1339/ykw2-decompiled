/**
 * @file func_00403CC4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00403CC4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00403CC4\n"
    ".type func_00403CC4, %function\n"
    "func_00403CC4:\n"
    "@ 0x00403CC4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE8910011\n"
    ".word 0xE3540000\n"
    ".word 0x0A000002\n"
    ".word 0xE5941004\n"
    ".word 0xE2811001\n"
    ".word 0xE5841004\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000A\n"
    ".word 0xE590002C\n"
    ".word 0xE3500000\n"
    ".word 0x03A05001\n"
    ".word 0x13A05000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000012\n"
    ".word 0xE5940004\n"
    ".word 0xE2500001\n"
    ".word 0xE5840004\n"
    ".word 0x0A000002\n"
    ".word 0xEA00000D\n"
    ".word 0xE320F000\n"
    ".word 0xEBFBE783\n"
    ".word 0xE5940000\n"
    ".word 0xE5901008\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5941008\n"
    ".word 0xE1A00004\n"
    ".word 0xE2511001\n"
    ".word 0xE5841008\n"
    ".word 0x1A000002\n"
    ".word 0xE5901000\n"
    ".word 0xE591100C\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3550000\n"
    ".word 0x13A00005\n"
    ".word 0x03A00004\n"
    ".word 0xE8BD8070\n"
    ".word 0x008151BC\n"
    ".word 0xE12FFF1E\n"
    ".size func_00403CC4, . - func_00403CC4\n");
