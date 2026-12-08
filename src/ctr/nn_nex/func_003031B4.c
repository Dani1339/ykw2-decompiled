/**
 * @file func_003031B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003031B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003031B4\n"
    ".type func_003031B4, %function\n"
    "func_003031B4:\n"
    "@ 0x003031B4: exact byte stream\n"
    ".word 0xE92D00F0\n"
    ".word 0xE3530000\n"
    ".word 0xE3A0C000\n"
    ".word 0x1583C000\n"
    ".word 0xE5914008\n"
    ".word 0xE5945010\n"
    ".word 0xE355000A\n"
    ".word 0x3A000018\n"
    ".word 0xE594500C\n"
    ".word 0xE5944018\n"
    ".word 0xE0844005\n"
    ".word 0xE5D45000\n"
    ".word 0xE35500F5\n"
    ".word 0x05D46001\n"
    ".word 0x035600D0\n"
    ".word 0x0A000004\n"
    ".word 0xE35500EA\n"
    ".word 0x15D45001\n"
    ".word 0x135500D0\n"
    ".word 0x0A000005\n"
    ".word 0xEA00000E\n"
    ".word 0xE5900010\n"
    ".word 0xE590C000\n"
    ".word 0xE59CC01C\n"
    ".word 0xE8BD00F0\n"
    ".word 0xE12FFF1C\n"
    ".word 0xE5D4C002\n"
    ".word 0xE35C0000\n"
    ".word 0x0A000003\n"
    ".word 0xE35C0001\n"
    ".word 0xC26CC000\n"
    ".word 0xE35C0000\n"
    ".word 0xAA000002\n"
    ".word 0xE8BD00F0\n"
    ".word 0xE3A00000\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE5900004\n"
    ".word 0xE790010C\n"
    ".word 0xE590C000\n"
    ".word 0xE59CC01C\n"
    ".word 0xE8BD00F0\n"
    ".word 0xE12FFF1C\n"
    ".size func_003031B4, . - func_003031B4\n");
