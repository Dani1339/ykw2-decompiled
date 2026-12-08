/**
 * @file func_001211CC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001211CC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001211CC\n"
    ".type func_001211CC, %function\n"
    "func_001211CC:\n"
    "@ 0x001211CC: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE24DD01C\n"
    ".word 0xE3A0C000\n"
    ".word 0xED9D0A0A\n"
    ".word 0xE1CDC1B4\n"
    ".word 0xE1CDC1B0\n"
    ".word 0xE2814B01\n"
    ".word 0xE1CDC1B6\n"
    ".word 0xE1CDC1B2\n"
    ".word 0xE2844028\n"
    ".word 0xE28DC014\n"
    ".word 0xE28D5010\n"
    ".word 0xE88D1030\n"
    ".word 0xED8D0A03\n"
    ".word 0xEB00450E\n"
    ".word 0xE28DD01C\n"
    ".word 0xE8BD8030\n"
    ".word 0xE1A0C002\n"
    ".word 0xE3A02E2D\n"
    ".word 0xE19220D1\n"
    ".word 0xE3520002\n"
    ".word 0x23A00000\n"
    ".word 0x2A00000A\n"
    ".word 0xE35C0002\n"
    ".word 0x02813E13\n"
    ".word 0x028120F0\n"
    ".word 0x0A000004\n"
    ".word 0xE35C0003\n"
    ".word 0x02813F87\n"
    ".word 0x02812F77\n"
    ".word 0x12813044\n"
    ".word 0x12812004\n"
    ".word 0xE1A0100C\n"
    ".word 0xEA00437B\n"
    ".word 0xE12FFF1E\n"
    ".size func_001211CC, . - func_001211CC\n");
