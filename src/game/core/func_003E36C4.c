/**
 * @file func_003E36C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003E36C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E36C4\n"
    ".type func_003E36C4, %function\n"
    "func_003E36C4:\n"
    "@ 0x003E36C4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A05002\n"
    ".word 0xED2D8B02\n"
    ".word 0xE24DD008\n"
    ".word 0xE1A08001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0907EB\n"
    ".word 0xED9F8A17\n"
    ".word 0xE3540001\n"
    ".word 0xE3A06000\n"
    ".word 0xE58D0000\n"
    ".word 0x9A000003\n"
    ".word 0xE1A01008\n"
    ".word 0xE2850008\n"
    ".word 0xEB0A3F0C\n"
    ".word 0xEEB08A40\n"
    ".word 0xE3540002\n"
    ".word 0x9A000003\n"
    ".word 0xE1A01008\n"
    ".word 0xE2850010\n"
    ".word 0xEB0907DD\n"
    ".word 0xE1A06000\n"
    ".word 0xEEB00A48\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFEBBE2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBF4BD5B\n"
    ".word 0xE28DD008\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0x3F800000\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_003E36C4, . - func_003E36C4\n");
