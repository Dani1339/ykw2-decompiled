/**
 * @file func_00550E1C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00550E1C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00550E1C\n"
    ".type func_00550E1C, %function\n"
    "func_00550E1C:\n"
    "@ 0x00550E1C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A00001A\n"
    ".word 0xE59F2090\n"
    ".word 0xE5923000\n"
    ".word 0xE3530000\n"
    ".word 0x0A000014\n"
    ".word 0xE5934010\n"
    ".word 0xE3540000\n"
    ".word 0x0A000013\n"
    ".word 0xEB0489C6\n"
    ".word 0xE20000FF\n"
    ".word 0xE3500003\n"
    ".word 0x23A01000\n"
    ".word 0x3A000010\n"
    ".word 0xE20100FF\n"
    ".word 0xE2843058\n"
    ".word 0xE0802080\n"
    ".word 0xE0930102\n"
    ".word 0x0A00000A\n"
    ".word 0xE2843004\n"
    ".word 0xE0832102\n"
    ".word 0xE2811001\n"
    ".word 0xEC920A03\n"
    ".word 0xE3510003\n"
    ".word 0xEC800A03\n"
    ".word 0x3AFFFFF3\n"
    ".word 0xEA00000A\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6B326\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0xE0800080\n"
    ".word 0xE0841100\n"
    ".word 0xE2910058\n"
    ".word 0x0AFFFFFA\n"
    ".word 0xE2811004\n"
    ".word 0xE891000E\n"
    ".word 0xE880000E\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815284\n"
    ".size func_00550E1C, . - func_00550E1C\n");
