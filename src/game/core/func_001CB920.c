/**
 * @file func_001CB920.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CB920
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CB920\n"
    ".type func_001CB920, %function\n"
    "func_001CB920:\n"
    "@ 0x001CB920: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05002\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB116756\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFD4CB0\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000F\n"
    ".word 0xE2804B01\n"
    ".word 0xE5D00492\n"
    ".word 0xE284408C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5940000\n"
    ".word 0xE5901010\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3A00000\n"
    ".word 0xE5C40006\n"
    ".word 0xED940A06\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB116786\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001CB920, . - func_001CB920\n");
