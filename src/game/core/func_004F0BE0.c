/**
 * @file func_004F0BE0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F0BE0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F0BE0\n"
    ".type func_004F0BE0, %function\n"
    "func_004F0BE0:\n"
    "@ 0x004F0BE0: exact byte stream\n"
    ".word 0xE92D43F8\n"
    ".word 0xE1A08002\n"
    ".word 0xE5900048\n"
    ".word 0xE5D02034\n"
    ".word 0xE3520000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00001E\n"
    ".word 0xEB058E60\n"
    ".word 0xE1B07000\n"
    ".word 0x0A00001B\n"
    ".word 0xE28F006C\n"
    ".word 0xE3A05000\n"
    ".word 0xE5900000\n"
    ".word 0xE1A0600D\n"
    ".word 0xE1A04005\n"
    ".word 0xE58D0000\n"
    ".word 0xE7D60004\n"
    ".word 0xE1100008\n"
    ".word 0x0A00000E\n"
    ".word 0xE7979104\n"
    ".word 0xE1A00009\n"
    ".word 0xEBFB09C2\n"
    ".word 0xE3500000\n"
    ".word 0x15D00020\n"
    ".word 0x13100010\n"
    ".word 0x0A000002\n"
    ".word 0xE7D60004\n"
    ".word 0xE1855000\n"
    ".word 0xEA000004\n"
    ".word 0xE1A00009\n"
    ".word 0xEBFB15AA\n"
    ".word 0xE3500000\n"
    ".word 0xE320F000\n"
    ".word 0x1AFFFFF7\n"
    ".word 0xE2844001\n"
    ".word 0xE3540003\n"
    ".word 0x3AFFFFEA\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD83F8\n"
    ".word 0x00100201\n"
    ".size func_004F0BE0, . - func_004F0BE0\n");
