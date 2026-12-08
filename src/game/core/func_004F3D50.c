/**
 * @file func_004F3D50.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F3D50
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F3D50\n"
    ".type func_004F3D50, %function\n"
    "func_004F3D50:\n"
    "@ 0x004F3D50: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F007C\n"
    ".word 0xE1A0C001\n"
    ".word 0xE24DD008\n"
    ".word 0xE5901000\n"
    ".word 0xE58D1000\n"
    ".word 0xE5900004\n"
    ".word 0xE3500000\n"
    ".word 0xE58D0004\n"
    ".word 0x0A000002\n"
    ".word 0xE5901004\n"
    ".word 0xE2811001\n"
    ".word 0xE5801004\n"
    ".word 0xE1A0100C\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05FDF2\n"
    ".word 0xE59D2000\n"
    ".word 0xE3520000\n"
    ".word 0x0A00000C\n"
    ".word 0xE1A01000\n"
    ".word 0xE2820BE6\n"
    ".word 0xE2800FE2\n"
    ".word 0xEBFEE19D\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF07BBC\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB03F391\n"
    ".word 0xE28DD008\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF82753\n"
    ".word 0x008151CC\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004F3D50, . - func_004F3D50\n");
