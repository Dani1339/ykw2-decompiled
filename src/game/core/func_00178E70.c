/**
 * @file func_00178E70.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00178E70
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00178E70\n"
    ".type func_00178E70, %function\n"
    "func_00178E70:\n"
    "@ 0x00178E70: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE2804034\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A08003\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFFE681\n"
    ".word 0xE0850106\n"
    ".word 0xE3570000\n"
    ".word 0xE5A07014\n"
    ".word 0xE5808008\n"
    ".word 0x0A000004\n"
    ".word 0xE59F002C\n"
    ".word 0xE3A02001\n"
    ".word 0xE1A01006\n"
    ".word 0xEB00002E\n"
    ".word 0xEA000004\n"
    ".word 0xE0850006\n"
    ".word 0xE1A01006\n"
    ".word 0xE1D023D0\n"
    ".word 0xE59F000C\n"
    ".word 0xEB000028\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAFFE697\n"
    ".word 0x0088A8AC\n"
    ".size func_00178E70, . - func_00178E70\n");
