/**
 * @file func_001F73B8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F73B8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F73B8\n"
    ".type func_001F73B8, %function\n"
    "func_001F73B8:\n"
    "@ 0x001F73B8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A06003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10B831\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11E80B\n"
    ".word 0xE2461001\n"
    ".word 0xE1B08000\n"
    ".word 0x13510000\n"
    ".word 0xE2872008\n"
    ".word 0xE3A06000\n"
    ".word 0x0A00000C\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10B8A2\n"
    ".word 0xEE000A10\n"
    ".word 0xE1A00008\n"
    ".word 0xEEB80AC0\n"
    ".word 0xEB00754C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFC6E1F\n"
    ".word 0xE3A06001\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F73B8, . - func_001F73B8\n");
