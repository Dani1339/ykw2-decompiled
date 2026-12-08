/**
 * @file func_006767F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006767F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006767F8\n"
    ".type func_006767F8, %function\n"
    "func_006767F8:\n"
    "@ 0x006767F8: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE24DD040\n"
    ".word 0xE2404008\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A0000D\n"
    ".word 0xE2811044\n"
    ".word 0xEB00EB34\n"
    ".word 0xE59440B0\n"
    ".word 0xE3540000\n"
    ".word 0x0A000007\n"
    ".word 0xE1A03005\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A0100D\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEFEC40\n"
    ".word 0xE5944004\n"
    ".word 0xE3540000\n"
    ".word 0x1AFFFFF7\n"
    ".word 0xE28DD040\n"
    ".word 0xE8BD8070\n"
    ".size func_006767F8, . - func_006767F8\n");
