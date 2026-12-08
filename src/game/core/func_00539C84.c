/**
 * @file func_00539C84.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00539C84
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00539C84\n"
    ".type func_00539C84, %function\n"
    "func_00539C84:\n"
    "@ 0x00539C84: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000019\n"
    ".word 0xE59F208C\n"
    ".word 0xE5923000\n"
    ".word 0xE3530000\n"
    ".word 0x0A000013\n"
    ".word 0xE5934010\n"
    ".word 0xE3540000\n"
    ".word 0x0A000012\n"
    ".word 0xEB04E62C\n"
    ".word 0xE20000FF\n"
    ".word 0xE3500003\n"
    ".word 0x3A000010\n"
    ".word 0xE2840058\n"
    ".word 0xE2841004\n"
    ".word 0xE8901018\n"
    ".word 0xE280200C\n"
    ".word 0xE2800018\n"
    ".word 0xE8811018\n"
    ".word 0xE281300C\n"
    ".word 0xE2811018\n"
    ".word 0xEC920A03\n"
    ".word 0xEC830A03\n"
    ".word 0xE890000D\n"
    ".word 0xE881000D\n"
    ".word 0xEA00000A\n"
    ".word 0xE320F000\n"
    ".word 0xEBF70F8D\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0xE0800080\n"
    ".word 0xE2841004\n"
    ".word 0xE0812100\n"
    ".word 0xE2841058\n"
    ".word 0xE0810100\n"
    ".word 0xE890000B\n"
    ".word 0xE882000B\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815284\n"
    ".size func_00539C84, . - func_00539C84\n");
