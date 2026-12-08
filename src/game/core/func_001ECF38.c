/**
 * @file func_001ECF38.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001ECF38
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001ECF38\n"
    ".type func_001ECF38, %function\n"
    "func_001ECF38:\n"
    "@ 0x001ECF38: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10E151\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12112B\n"
    ".word 0xE1B08000\n"
    ".word 0xE1A01004\n"
    ".word 0xE2872008\n"
    ".word 0xE2453001\n"
    ".word 0x0A00000A\n"
    ".word 0xE3530000\n"
    ".word 0x0A000009\n"
    ".word 0xE1A00002\n"
    ".word 0xEB121974\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEB10EB33\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC9742\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEB10EB2C\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC973B\n"
    ".word 0xE320F000\n"
    ".word 0xE320F000\n"
    ".word 0xEAFFFFF5\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001ECF38, . - func_001ECF38\n");
