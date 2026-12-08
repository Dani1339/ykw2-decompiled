/**
 * @file func_001AE2EC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001AE2EC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AE2EC\n"
    ".type func_001AE2EC, %function\n"
    "func_001AE2EC:\n"
    "@ 0x001AE2EC: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE24DD008\n"
    ".word 0xE3A09000\n"
    ".word 0xE59F6044\n"
    ".word 0xE3A0A004\n"
    ".word 0xE1A07009\n"
    ".word 0xE2864058\n"
    ".word 0xE1A08009\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFF115F\n"
    ".word 0xE1A03009\n"
    ".word 0xE1A0200A\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00006\n"
    ".word 0xE88D0180\n"
    ".word 0xEBFDE6A1\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFF117E\n"
    ".word 0xE28DD008\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD87F0\n"
    ".word 0x0088A158\n"
    ".size func_001AE2EC, . - func_001AE2EC\n");
