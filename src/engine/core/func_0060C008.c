/**
 * @file func_0060C008.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0060C008
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060C008\n"
    ".type func_0060C008, %function\n"
    "func_0060C008:\n"
    "@ 0x0060C008: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE2800901\n"
    ".word 0xE1A07003\n"
    ".word 0xE1A06002\n"
    ".word 0xED2D8B02\n"
    ".word 0xEEB08A40\n"
    ".word 0xE59006C8\n"
    ".word 0xEBEC4AFB\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000012\n"
    ".word 0xE5D4038A\n"
    ".word 0xE2845FE1\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5950000\n"
    ".word 0xE5901010\n"
    ".word 0xE1A00005\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3A00000\n"
    ".word 0xE5C50006\n"
    ".word 0xE5940000\n"
    ".word 0xEEB00A48\n"
    ".word 0xE2852018\n"
    ".word 0xE1A03007\n"
    ".word 0xE590C064\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF3C\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".size func_0060C008, . - func_0060C008\n");
