/**
 * @file func_001E41C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E41C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E41C4\n"
    ".type func_001E41C4, %function\n"
    "func_001E41C4:\n"
    "@ 0x001E41C4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1104AF\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB123489\n"
    ".word 0xE1B07000\n"
    ".word 0xE2453001\n"
    ".word 0x13530000\n"
    ".word 0xE1A01004\n"
    ".word 0xE2862008\n"
    ".word 0x03A00000\n"
    ".word 0x0A000005\n"
    ".word 0xE1A00002\n"
    ".word 0xEB110520\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A00007\n"
    ".word 0xEB00C44B\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001E41C4, . - func_001E41C4\n");
