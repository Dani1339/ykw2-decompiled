/**
 * @file func_004E15D0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E15D0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E15D0\n"
    ".type func_004E15D0, %function\n"
    "func_004E15D0:\n"
    "@ 0x004E15D0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2814004\n"
    ".word 0xE1A05000\n"
    ".word 0xEB04F7DF\n"
    ".word 0xE1A00005\n"
    ".word 0xEB04F7DD\n"
    ".word 0xE3A05000\n"
    ".word 0xE1C400B8\n"
    ".word 0xE1C450BA\n"
    ".word 0xE5845010\n"
    ".word 0xE5C4501C\n"
    ".word 0xE5C45020\n"
    ".word 0xE1C450BC\n"
    ".word 0xE6BF1070\n"
    ".word 0xE5845014\n"
    ".word 0xE3510000\n"
    ".word 0xE5845018\n"
    ".word 0xDA000009\n"
    ".word 0xE5940004\n"
    ".word 0xE1A02281\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE3A03002\n"
    ".word 0xE3A01000\n"
    ".word 0xEBF218E3\n"
    ".word 0xE3500000\n"
    ".word 0xE5840010\n"
    ".word 0x01C450B8\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE5901000\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004E15D0, . - func_004E15D0\n");
