/**
 * @file func_001F7314.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F7314
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F7314\n"
    ".type func_001F7314, %function\n"
    "func_001F7314:\n"
    "@ 0x001F7314: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A07003\n"
    ".word 0xE1A08002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10B85A\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11E803\n"
    ".word 0xE1B09000\n"
    ".word 0xE1A06004\n"
    ".word 0xE2884008\n"
    ".word 0xE2471001\n"
    ".word 0xE3A00000\n"
    ".word 0x0A000012\n"
    ".word 0xE3510002\n"
    ".word 0x3A000010\n"
    ".word 0xE1A00004\n"
    ".word 0xE1A01006\n"
    ".word 0xEB10B8C9\n"
    ".word 0xE1A07000\n"
    ".word 0xE2840008\n"
    ".word 0xE1A01006\n"
    ".word 0xEB10B8C5\n"
    ".word 0xE3500000\n"
    ".word 0x13A02001\n"
    ".word 0x03A02000\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00009\n"
    ".word 0xEB007697\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFC6E42\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD87F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F7314, . - func_001F7314\n");
