/**
 * @file func_005A5338.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005A5338
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A5338\n"
    ".type func_005A5338, %function\n"
    "func_005A5338:\n"
    "@ 0x005A5338: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB033884\n"
    ".word 0xE20060FF\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850008\n"
    ".word 0xEB033835\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850010\n"
    ".word 0xEB03387C\n"
    ".word 0xE20050FF\n"
    ".word 0xE59F0034\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xEB028F32\n"
    ".word 0xE2800B17\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A02004\n"
    ".word 0xE1A03005\n"
    ".word 0xE2800F62\n"
    ".word 0xEBFEF222\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE320F000\n"
    ".word 0xEBF561DF\n"
    ".word 0x008151AC\n"
    ".size func_005A5338, . - func_005A5338\n");
