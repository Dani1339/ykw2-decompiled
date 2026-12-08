/**
 * @file func_00220968.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00220968
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00220968\n"
    ".type func_00220968, %function\n"
    "func_00220968:\n"
    "@ 0x00220968: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05003\n"
    ".word 0xED2D8B02\n"
    ".word 0xE1A06002\n"
    ".word 0xE5900158\n"
    ".word 0xED9F8A14\n"
    ".word 0xE2842F82\n"
    ".word 0xE3500000\n"
    ".word 0x15943164\n"
    ".word 0x11530005\n"
    ".word 0x9A00000C\n"
    ".word 0xEB132680\n"
    ".word 0xE5942160\n"
    ".word 0xE0853085\n"
    ".word 0xE0633285\n"
    ".word 0xEEB00A48\n"
    ".word 0xE0823103\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00003\n"
    ".word 0xEB1239CC\n"
    ".word 0xE3500000\n"
    ".word 0x13A00001\n"
    ".word 0x1A000000\n"
    ".word 0xE3A00000\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8070\n"
    ".word 0x00000000\n"
    ".size func_00220968, . - func_00220968\n");
