/**
 * @file func_00526480.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00526480
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00526480\n"
    ".type func_00526480, %function\n"
    "func_00526480:\n"
    "@ 0x00526480: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE59F0044\n"
    ".word 0xE1A06001\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xEB048AEA\n"
    ".word 0xE2804B17\n"
    ".word 0xE2844F62\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00005\n"
    ".word 0xEB053429\n"
    ".word 0xE20000FF\n"
    ".word 0xE0840080\n"
    ".word 0xE1D013F0\n"
    ".word 0xE1A00007\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAEFB221\n"
    ".word 0xE320F000\n"
    ".word 0xEBF75D94\n"
    ".word 0x008151AC\n"
    ".size func_00526480, . - func_00526480\n");
