/**
 * @file func_001BC628.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BC628
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BC628\n"
    ".type func_001BC628, %function\n"
    "func_001BC628:\n"
    "@ 0x001BC628: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11A394\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB12D33F\n"
    ".word 0xE3500000\n"
    ".word 0x0A000017\n"
    ".word 0xE5900508\n"
    ".word 0xE1A01006\n"
    ".word 0xE3500000\n"
    ".word 0x12800050\n"
    ".word 0xE1A04000\n"
    ".word 0xED900A01\n"
    ".word 0xE2850008\n"
    ".word 0xEB11A44A\n"
    ".word 0xED940A02\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850010\n"
    ".word 0xEB11A446\n"
    ".word 0xED940A03\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850018\n"
    ".word 0xEB11A442\n"
    ".word 0xED940A04\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850020\n"
    ".word 0xEB11A43E\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD597D\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001BC628, . - func_001BC628\n");
