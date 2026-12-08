/**
 * @file func_004AA948.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004AA948
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004AA948\n"
    ".type func_004AA948, %function\n"
    "func_004AA948:\n"
    "@ 0x004AA948: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A00001\n"
    ".word 0xE5922000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000015\n"
    ".word 0xE5924010\n"
    ".word 0xE3540000\n"
    ".word 0x03A00000\n"
    ".word 0x0A00001B\n"
    ".word 0xE1A06001\n"
    ".word 0xEBFD99B1\n"
    ".word 0xE1B05000\n"
    ".word 0x0A000017\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFD969B\n"
    ".word 0xE3500002\n"
    ".word 0xE6FF0075\n"
    ".word 0xE3A01001\n"
    ".word 0x0A000009\n"
    ".word 0xE2842B01\n"
    ".word 0xE282204C\n"
    ".word 0xE1A032A0\n"
    ".word 0xE200001F\n"
    ".word 0xE7922103\n"
    ".word 0xE0120011\n"
    ".word 0x0A00000A\n"
    ".word 0xEA000008\n"
    ".word 0xE320F000\n"
    ".word 0xEBF94C5B\n"
    ".word 0xE2842B01\n"
    ".word 0xE2822F81\n"
    ".word 0xE1A032A0\n"
    ".word 0xE200001F\n"
    ".word 0xE7922103\n"
    ".word 0xE0120011\n"
    ".word 0x0A000000\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x00815214\n"
    ".size func_004AA948, . - func_004AA948\n");
