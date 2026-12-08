/**
 * @file func_00360B04.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00360B04
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00360B04\n"
    ".type func_00360B04, %function\n"
    "func_00360B04:\n"
    "@ 0x00360B04: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801164\n"
    ".word 0xE1A00000\n"
    ".word 0xE2400008\n"
    ".word 0xE1A00000\n"
    ".word 0xE59F101C\n"
    ".word 0xE5001010\n"
    ".word 0xE240000C\n"
    ".word 0xE1A00000\n"
    ".word 0xE2400E15\n"
    ".word 0xEBFFD377\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFF7F4F\n"
    ".word 0x007F9B28\n"
    ".word 0x007F9650\n"
    ".size func_00360B04, . - func_00360B04\n");
