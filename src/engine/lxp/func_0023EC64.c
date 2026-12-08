/**
 * @file func_0023EC64.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0023EC64
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023EC64\n"
    ".type func_0023EC64, %function\n"
    "func_0023EC64:\n"
    "@ 0x0023EC64: exact byte stream\n"
    ".word 0xE92D0030\n"
    ".word 0xE5900030\n"
    ".word 0xE5B03024\n"
    ".word 0xE5902004\n"
    ".word 0xE59F0068\n"
    ".word 0xE0422003\n"
    ".word 0xE0C02290\n"
    ".word 0xE1A020C0\n"
    ".word 0xE0524FC0\n"
    ".word 0xE3A00000\n"
    ".word 0x0A000011\n"
    ".word 0xE0802080\n"
    ".word 0xE0832102\n"
    ".word 0xE592C000\n"
    ".word 0xE35C0000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5915000\n"
    ".word 0xE15C0005\n"
    ".word 0x1A000006\n"
    ".word 0xE5D22008\n"
    ".word 0xE5D1C02C\n"
    ".word 0xE152000C\n"
    ".word 0x1A000002\n"
    ".word 0xE8BD0030\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE2800001\n"
    ".word 0xE1500004\n"
    ".word 0x3AFFFFED\n"
    ".word 0xE8BD0030\n"
    ".word 0xE3A00000\n"
    ".word 0xE12FFF1E\n"
    ".word 0x2AAAAAAB\n"
    ".size func_0023EC64, . - func_0023EC64\n");
