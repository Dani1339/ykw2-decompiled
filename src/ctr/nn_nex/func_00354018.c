/**
 * @file func_00354018.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00354018
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00354018\n"
    ".type func_00354018, %function\n"
    "func_00354018:\n"
    "@ 0x00354018: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE5902018\n"
    ".word 0xE59F1044\n"
    ".word 0xE3A000FD\n"
    ".word 0xE2422601\n"
    ".word 0xE1510002\n"
    ".word 0xE5C50014\n"
    ".word 0x9A00000B\n"
    ".word 0xE595001C\n"
    ".word 0xE3A04000\n"
    ".word 0xE3500000\n"
    ".word 0x9A000007\n"
    ".word 0xE5950018\n"
    ".word 0xE0841084\n"
    ".word 0xE0800281\n"
    ".word 0xEB000648\n"
    ".word 0xE595001C\n"
    ".word 0xE2844001\n"
    ".word 0xE1500004\n"
    ".word 0x8AFFFFF7\n"
    ".word 0xE8BD8070\n"
    ".word 0x1FF00000\n"
    ".word 0xE59F20EC\n"
    ".size func_00354018, . - func_00354018\n");
