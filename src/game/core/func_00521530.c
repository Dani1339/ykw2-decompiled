/**
 * @file func_00521530.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00521530
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00521530\n"
    ".type func_00521530, %function\n"
    "func_00521530:\n"
    "@ 0x00521530: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE24DDC01\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A06002\n"
    ".word 0xE3A01C01\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF77D64\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB054800\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFBBC02\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE1A0200D\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEBF38BC3\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DDC01\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_00521530, . - func_00521530\n");
