/**
 * @file func_002CE128.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002CE128
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002CE128\n"
    ".type func_002CE128, %function\n"
    "func_002CE128:\n"
    "@ 0x002CE128: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE2804008\n"
    ".word 0xE5801000\n"
    ".word 0xE1C400D0\n"
    ".word 0xE0411000\n"
    ".word 0xE1A021C1\n"
    ".word 0xE3520000\n"
    ".word 0xDA000003\n"
    ".word 0xE1B01241\n"
    ".word 0x0A000001\n"
    ".word 0xE2511001\n"
    ".word 0x1AFFFFFD\n"
    ".word 0xE320F000\n"
    ".word 0xEB0009A6\n"
    ".word 0xE2440008\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFDE67\n"
    ".word 0x007F7404\n"
    ".word 0xE59F1040\n"
    ".size func_002CE128, . - func_002CE128\n");
