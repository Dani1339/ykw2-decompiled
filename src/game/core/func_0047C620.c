/**
 * @file func_0047C620.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0047C620
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0047C620\n"
    ".type func_0047C620, %function\n"
    "func_0047C620:\n"
    "@ 0x0047C620: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB07DBCB\n"
    ".word 0xEBFCE734\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF2599A\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_0047C620, . - func_0047C620\n");
