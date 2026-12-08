/**
 * @file func_004A49C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004A49C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004A49C4\n"
    ".type func_004A49C4, %function\n"
    "func_004A49C4:\n"
    "@ 0x004A49C4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE59D0018\n"
    ".word 0xE1A06001\n"
    ".word 0xE3500000\n"
    ".word 0x0A000017\n"
    ".word 0xE1A01002\n"
    ".word 0xE1A00003\n"
    ".word 0xEB073ADC\n"
    ".word 0xE1A04000\n"
    ".word 0xE28F204C\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF57EA4\n"
    ".word 0xE2871B02\n"
    ".word 0xE2811058\n"
    ".word 0xE6FF2074\n"
    ".word 0xE1D100B8\n"
    ".word 0xE1500002\n"
    ".word 0x9A000008\n"
    ".word 0xE5910004\n"
    ".word 0xE5911000\n"
    ".word 0xE0201490\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE280200D\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF57E95\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00000000\n"
    ".size func_004A49C4, . - func_004A49C4\n");
