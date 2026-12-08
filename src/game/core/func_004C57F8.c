/**
 * @file func_004C57F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004C57F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C57F8\n"
    ".type func_004C57F8, %function\n"
    "func_004C57F8:\n"
    "@ 0x004C57F8: exact byte stream\n"
    ".word 0xE52D4004\n"
    ".word 0xE5902020\n"
    ".word 0xE5901024\n"
    ".word 0xE3A0C000\n"
    ".word 0xE5D2302A\n"
    ".word 0xE3530000\n"
    ".word 0x15923058\n"
    ".word 0x15C3C000\n"
    ".word 0xE5924058\n"
    ".word 0xE3A03001\n"
    ".word 0xE5D44000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000002\n"
    ".word 0xE3540001\n"
    ".word 0x0A000006\n"
    ".word 0xEA00000A\n"
    ".word 0xE3A00008\n"
    ".word 0xE5C10001\n"
    ".word 0xE5920058\n"
    ".word 0xE5C03000\n"
    ".word 0xE5C13026\n"
    ".word 0xEA000004\n"
    ".word 0xE5900020\n"
    ".word 0xE5D0002B\n"
    ".word 0xE3500000\n"
    ".word 0x15C13000\n"
    ".word 0x15C1C001\n"
    ".word 0xE49D4004\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".size func_004C57F8, . - func_004C57F8\n");
