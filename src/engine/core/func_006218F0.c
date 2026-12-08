/**
 * @file func_006218F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006218F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006218F0\n"
    ".type func_006218F0, %function\n"
    "func_006218F0:\n"
    "@ 0x006218F0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE24DD010\n"
    ".word 0xE5905198\n"
    ".word 0xE5D50261\n"
    ".word 0xE3500003\n"
    ".word 0x9A00000F\n"
    ".word 0xE3500003\n"
    ".word 0xE3A04000\n"
    ".word 0x13A06000\n"
    ".word 0x0A00000B\n"
    ".word 0xE1A0200D\n"
    ".word 0xE20410FF\n"
    ".word 0xE1A00005\n"
    ".word 0xE58D6000\n"
    ".word 0xE58D6004\n"
    ".word 0xE5CD6008\n"
    ".word 0xEBEFF752\n"
    ".word 0xE5D50261\n"
    ".word 0xE2844001\n"
    ".word 0xE2400003\n"
    ".word 0xE1500004\n"
    ".word 0x8AFFFFF3\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD8070\n"
    ".size func_006218F0, . - func_006218F0\n");
