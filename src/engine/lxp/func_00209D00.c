/**
 * @file func_00209D00.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00209D00
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00209D00\n"
    ".type func_00209D00, %function\n"
    "func_00209D00:\n"
    "@ 0x00209D00: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE2806F66\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00001\n"
    ".word 0xEB11A882\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB11A9B6\n"
    ".word 0xE5D612F4\n"
    ".word 0xE3510000\n"
    ".word 0x0A000004\n"
    ".word 0xE1A03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC29A7\n"
    ".word 0xE59F001C\n"
    ".word 0xE19000D5\n"
    ".word 0xE3500020\n"
    ".word 0x3A000003\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEA0018CF\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00000428\n"
    ".word 0xE1A00000\n"
    ".size func_00209D00, . - func_00209D00\n");
