/**
 * @file func_006B7900.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006B7900
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006B7900\n"
    ".type func_006B7900, %function\n"
    "func_006B7900:\n"
    "@ 0x006B7900: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE3A04000\n"
    ".word 0xE1C120D4\n"
    ".word 0xE3530000\n"
    ".word 0x15832004\n"
    ".word 0xE3520000\n"
    ".word 0xE5814008\n"
    ".word 0x15823008\n"
    ".word 0xE5814004\n"
    ".word 0xE5905004\n"
    ".word 0xE1550001\n"
    ".word 0x05802004\n"
    ".word 0xE5905008\n"
    ".word 0xE1550001\n"
    ".word 0x05803008\n"
    ".word 0xE5901010\n"
    ".word 0xE152000C\n"
    ".word 0xE2411001\n"
    ".word 0xE5801010\n"
    ".word 0xE1A01002\n"
    ".word 0x1AFFFFEC\n"
    ".word 0xE8BD0030\n"
    ".word 0xE12FFF1E\n"
    ".word 0x007F8B6C\n"
    ".word 0xE59F106C\n"
    ".word 0xE5801000\n"
    ".word 0xE5901004\n"
    ".word 0xE590C00C\n"
    ".word 0xE151000C\n"
    ".word 0x012FFF1E\n"
    ".size func_006B7900, . - func_006B7900\n");
