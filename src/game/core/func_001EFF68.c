/**
 * @file func_001EFF68.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001EFF68
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EFF68\n"
    ".type func_001EFF68, %function\n"
    "func_001EFF68:\n"
    "@ 0x001EFF68: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10D545\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12051F\n"
    ".word 0xE1B08000\n"
    ".word 0xE2451001\n"
    ".word 0xE3A00000\n"
    ".word 0xE2877008\n"
    ".word 0x0A000010\n"
    ".word 0xE3510002\n"
    ".word 0x3A00000E\n"
    ".word 0xE1A01004\n"
    ".word 0xE2870008\n"
    ".word 0xEB120D1C\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00007\n"
    ".word 0xEB10D5BF\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A00008\n"
    ".word 0xEB009596\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC8B30\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001EFF68, . - func_001EFF68\n");
