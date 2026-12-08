/**
 * @file func_00128010.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00128010
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00128010\n"
    ".type func_00128010, %function\n"
    "func_00128010:\n"
    "@ 0x00128010: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A07003\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F0038\n"
    ".word 0xE2844080\n"
    ".word 0xE2842004\n"
    ".word 0xE5840000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB00538D\n"
    ".word 0xE59F0024\n"
    ".word 0xE1C460FC\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2101102\n"
    ".word 0x4A000002\n"
    ".word 0xE594000C\n"
    ".word 0xE5850000\n"
    ".word 0xE5940004\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00050100\n"
    ".word 0x00815DF8\n"
    ".size func_00128010, . - func_00128010\n");
