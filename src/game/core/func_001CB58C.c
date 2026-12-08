/**
 * @file func_001CB58C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CB58C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CB58C\n"
    ".type func_001CB58C, %function\n"
    "func_001CB58C:\n"
    "@ 0x001CB58C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE3530003\n"
    ".word 0xE1A04002\n"
    ".word 0xED2D8B02\n"
    ".word 0xE1A06001\n"
    ".word 0xE5910004\n"
    ".word 0xE5905000\n"
    ".word 0x2A00000B\n"
    ".word 0xE2840008\n"
    ".word 0xEB129F61\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xEB116834\n"
    ".word 0xEEB00A48\n"
    ".word 0xECBD8B02\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xEA110FE2\n"
    ".word 0xE2840010\n"
    ".word 0xEB1167AD\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB1297EC\n"
    ".word 0xE3500000\n"
    ".word 0xE320F000\n"
    ".word 0x0A000008\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB129F4B\n"
    ".word 0xE5950000\n"
    ".word 0xE5901044\n"
    ".word 0xE1A00005\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001CB58C, . - func_001CB58C\n");
