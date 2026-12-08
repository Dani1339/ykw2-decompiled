/**
 * @file func_00359B50.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00359B50
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00359B50\n"
    ".type func_00359B50, %function\n"
    "func_00359B50:\n"
    "@ 0x00359B50: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A06002\n"
    ".word 0xE5D00000\n"
    ".word 0xE3500000\n"
    ".word 0x13550000\n"
    ".word 0x0A000012\n"
    ".word 0xE59F0048\n"
    ".word 0xE59F9048\n"
    ".word 0xE3A04000\n"
    ".word 0xE3A08001\n"
    ".word 0xE5907000\n"
    ".word 0xE1150418\n"
    ".word 0x0A000008\n"
    ".word 0xE20410FF\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFFF0B4\n"
    ".word 0xE2401601\n"
    ".word 0xE1590001\n"
    ".word 0x9A000002\n"
    ".word 0xE8960006\n"
    ".word 0xE2800050\n"
    ".word 0xE8800006\n"
    ".word 0xE2844001\n"
    ".word 0xE354000B\n"
    ".word 0xDAFFFFF1\n"
    ".word 0xE8BD87F0\n"
    ".word 0x00841FD8\n"
    ".word 0x1FF00000\n"
    ".size func_00359B50, . - func_00359B50\n");
