/**
 * @file func_005263E8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005263E8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005263E8\n"
    ".type func_005263E8, %function\n"
    "func_005263E8:\n"
    "@ 0x005263E8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB03FCA6\n"
    ".word 0xE1A04FC0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860008\n"
    ".word 0xEB053408\n"
    ".word 0xE1A06000\n"
    ".word 0xE59F0054\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xEB048B09\n"
    ".word 0xE2800B17\n"
    ".word 0xE3560000\n"
    ".word 0xE2800F62\n"
    ".word 0x0A000006\n"
    ".word 0xE2800008\n"
    ".word 0xE8900006\n"
    ".word 0xE1811005\n"
    ".word 0xE1822004\n"
    ".word 0xEA000005\n"
    ".word 0xE320F000\n"
    ".word 0xEBF75DB5\n"
    ".word 0xE2800008\n"
    ".word 0xE8900006\n"
    ".word 0xE1C11005\n"
    ".word 0xE1C22004\n"
    ".word 0xE8800006\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0x008151AC\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_005263E8, . - func_005263E8\n");
