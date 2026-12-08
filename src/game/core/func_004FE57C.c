/**
 * @file func_004FE57C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004FE57C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FE57C\n"
    ".type func_004FE57C, %function\n"
    "func_004FE57C:\n"
    "@ 0x004FE57C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE5916000\n"
    ".word 0xE3560000\n"
    ".word 0x0A00001C\n"
    ".word 0xEB0483F3\n"
    ".word 0xE1A05800\n"
    ".word 0xE1B05825\n"
    ".word 0x0A000018\n"
    ".word 0xE2864010\n"
    ".word 0xE5966000\n"
    ".word 0xE3560000\n"
    ".word 0x0A000012\n"
    ".word 0xE5941004\n"
    ".word 0xE1A00006\n"
    ".word 0xE3510000\n"
    ".word 0x13A02001\n"
    ".word 0x1BF0CABB\n"
    ".word 0xE3A07000\n"
    ".word 0xE5847004\n"
    ".word 0xE1C470B2\n"
    ".word 0xE1A02205\n"
    ".word 0xE3A03002\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00006\n"
    ".word 0xE1C470B0\n"
    ".word 0xEBF1A4F7\n"
    ".word 0xE3500000\n"
    ".word 0x03A05000\n"
    ".word 0xE5840004\n"
    ".word 0xE1C450B2\n"
    ".word 0xE1C470B0\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE5901000\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004FE57C, . - func_004FE57C\n");
