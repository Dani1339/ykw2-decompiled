/**
 * @file func_004E7584.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E7584
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E7584\n"
    ".type func_004E7584, %function\n"
    "func_004E7584:\n"
    "@ 0x004E7584: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06001\n"
    ".word 0xE5901004\n"
    ".word 0xE2804008\n"
    ".word 0xE24DD010\n"
    ".word 0xE3A00000\n"
    ".word 0xE3E02000\n"
    ".word 0xE1A05003\n"
    ".word 0xE88D0005\n"
    ".word 0xE1A03000\n"
    ".word 0xE1A02000\n"
    ".word 0xE28D0008\n"
    ".word 0xEBFAABE0\n"
    ".word 0xE3560002\n"
    ".word 0xBA000006\n"
    ".word 0xE5940000\n"
    ".word 0xE3500001\n"
    ".word 0x15940004\n"
    ".word 0x0A000005\n"
    ".word 0xE3500000\n"
    ".word 0xC59D0008\n"
    ".word 0xC5850054\n"
    ".word 0xE28DD010\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xED940A01\n"
    ".word 0xEEBD0AC0\n"
    ".word 0xEE100A10\n"
    ".word 0xEAFFFFF5\n"
    ".word 0xE3510001\n"
    ".word 0xB3A00000\n"
    ".word 0xB12FFF1E\n"
    ".size func_004E7584, . - func_004E7584\n");
