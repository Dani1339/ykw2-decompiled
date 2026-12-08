/**
 * @file func_001C7DF0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C7DF0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C7DF0\n"
    ".type func_001C7DF0, %function\n"
    "func_001C7DF0:\n"
    "@ 0x001C7DF0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A06001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE5910004\n"
    ".word 0xE5907000\n"
    ".word 0xE2820010\n"
    ".word 0xEB12AD49\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB11761C\n"
    ".word 0xE20050FF\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB117618\n"
    ".word 0xEEB00A48\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A00007\n"
    ".word 0xEB12AB1F\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD2B96\n"
    ".word 0xECBD8B02\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_001C7DF0, . - func_001C7DF0\n");
