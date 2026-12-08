/**
 * @file func_006915B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006915B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006915B4\n"
    ".type func_006915B4, %function\n"
    "func_006915B4:\n"
    "@ 0x006915B4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAB64B\n"
    ".word 0xE59F401C\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0018\n"
    ".word 0xEBEAB647\n"
    ".word 0xE5840008\n"
    ".word 0xE8BD8010\n"
    ".word 0x454D4143\n"
    ".word 0x4D5F4152\n"
    ".word 0x00005841\n"
    ".word 0x008293D8\n"
    ".word 0x454D4143\n"
    ".word 0x495F4152\n"
    ".word 0x004D4554\n"
    ".word 0xE28F0028\n"
    ".size func_006915B4, . - func_006915B4\n");
