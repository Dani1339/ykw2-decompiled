/**
 * @file func_00682A20.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00682A20
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00682A20\n"
    ".type func_00682A20, %function\n"
    "func_00682A20:\n"
    "@ 0x00682A20: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3A05000\n"
    ".word 0xE59F4058\n"
    ".word 0xE5845000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEB5FDF\n"
    ".word 0xE59F204C\n"
    ".word 0xE59F104C\n"
    ".word 0xE1A00004\n"
    ".word 0xE1A00000\n"
    ".word 0xE2440018\n"
    ".word 0xE5805000\n"
    ".word 0xE3E04000\n"
    ".word 0xE5804008\n"
    ".word 0xE59F202C\n"
    ".word 0xE59F102C\n"
    ".word 0xE5805004\n"
    ".word 0xE1A00000\n"
    ".word 0xE59F0024\n"
    ".word 0xE5805000\n"
    ".word 0xE5804008\n"
    ".word 0xE5805004\n"
    ".word 0xE8BD4070\n"
    ".word 0xE59F2008\n"
    ".word 0xE59F1008\n"
    ".word 0xEAF2000C\n"
    ".word 0x008E52FC\n"
    ".word 0x00100000\n"
    ".word 0x002C0924\n"
    ".word 0x008E52F0\n"
    ".word 0xE59F0008\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE12FFF1E\n"
    ".word 0x0082CFD4\n"
    ".word 0xE59F0044\n"
    ".word 0xE3A01000\n"
    ".size func_00682A20, . - func_00682A20\n");
