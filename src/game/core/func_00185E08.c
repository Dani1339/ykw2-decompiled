/**
 * @file func_00185E08.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00185E08
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00185E08\n"
    ".type func_00185E08, %function\n"
    "func_00185E08:\n"
    "@ 0x00185E08: exact byte stream\n"
    ".word 0xE92D00F0\n"
    ".word 0xE08CC081\n"
    ".word 0xE021C293\n"
    ".word 0xE2804D0E\n"
    ".word 0xE2805B01\n"
    ".word 0xE3A02080\n"
    ".word 0xE5D46040\n"
    ".word 0xE4D47002\n"
    ".word 0xE1D5C0B8\n"
    ".word 0xE0D500B2\n"
    ".word 0xE2922101\n"
    ".word 0xE1A06C06\n"
    ".word 0xE1866407\n"
    ".word 0xE18CC40C\n"
    ".word 0xE1800400\n"
    ".word 0xE6C6C07C\n"
    ".word 0xE781C003\n"
    ".word 0xE6C60070\n"
    ".word 0xE4810004\n"
    ".word 0x3AFFFFF1\n"
    ".word 0xE1B020A2\n"
    ".word 0xE2855008\n"
    ".word 0xE0811083\n"
    ".word 0xE2411010\n"
    ".word 0x1AFFFFEC\n"
    ".word 0xE8BD00F0\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE590C014\n"
    ".word 0xE5903074\n"
    ".size func_00185E08, . - func_00185E08\n");
