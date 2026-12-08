/**
 * @file func_00520A78.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00520A78
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00520A78\n"
    ".type func_00520A78, %function\n"
    "func_00520A78:\n"
    "@ 0x00520A78: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE59F0070\n"
    ".word 0xE5903000\n"
    ".word 0xE3530000\n"
    ".word 0x0A000017\n"
    ".word 0xE593600C\n"
    ".word 0xE3560000\n"
    ".word 0x0A000012\n"
    ".word 0xE1A00002\n"
    ".word 0xEB054AAD\n"
    ".word 0xE20070FF\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB054AA9\n"
    ".word 0xE20050FF\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00006\n"
    ".word 0xEB00F87D\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00006\n"
    ".word 0xEB00F879\n"
    ".word 0xE3540000\n"
    ".word 0x13500000\n"
    ".word 0x158400D0\n"
    ".word 0x13A00001\n"
    ".word 0x1A000000\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE320F000\n"
    ".word 0xEBF7740B\n"
    ".word 0x008151AC\n"
    ".size func_00520A78, . - func_00520A78\n");
