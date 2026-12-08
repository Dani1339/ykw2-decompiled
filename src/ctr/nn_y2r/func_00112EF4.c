/**
 * @file func_00112EF4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00112EF4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00112EF4\n"
    ".type func_00112EF4, %function\n"
    "func_00112EF4:\n"
    "@ 0x00112EF4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3500000\n"
    ".word 0x0A000007\n"
    ".word 0xE3A0C000\n"
    ".word 0xE580C008\n"
    ".word 0xE580C00C\n"
    ".word 0xE3E04000\n"
    ".word 0xE5804014\n"
    ".word 0xE580C010\n"
    ".word 0xE580C004\n"
    ".word 0xE580C000\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A06002\n"
    ".word 0xE3500000\n"
    ".word 0x05940004\n"
    ".word 0x03500000\n"
    ".word 0x1A000004\n"
    ".word 0xE284000C\n"
    ".word 0xEB011E9B\n"
    ".word 0xE0850006\n"
    ".word 0xE5840004\n"
    ".word 0xE5845000\n"
    ".word 0xE8BD8070\n"
    ".size func_00112EF4, . - func_00112EF4\n");
