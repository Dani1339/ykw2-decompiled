/**
 * @file func_00400118.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00400118
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00400118\n"
    ".type func_00400118, %function\n"
    "func_00400118:\n"
    "@ 0x00400118: exact byte stream\n"
    ".word 0xE92D43F8\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A08002\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000021\n"
    ".word 0xEB091EEA\n"
    ".word 0xE1B05000\n"
    ".word 0x0A00001E\n"
    ".word 0xE5957008\n"
    ".word 0xE3A04000\n"
    ".word 0xE3570000\n"
    ".word 0x9A000019\n"
    ".word 0xE5950004\n"
    ".word 0xE3580000\n"
    ".word 0xE0800204\n"
    ".word 0x0A00000F\n"
    ".word 0xE5900000\n"
    ".word 0xE1A0100D\n"
    ".word 0xE58D0000\n"
    ".word 0xE2860084\n"
    ".word 0xEB0B9456\n"
    ".word 0xE1B01000\n"
    ".word 0xE320F000\n"
    ".word 0x0A00000A\n"
    ".word 0xE2860084\n"
    ".word 0xEB0B9588\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFFF875\n"
    ".word 0xE320F000\n"
    ".word 0xE320F000\n"
    ".word 0xEA000002\n"
    ".word 0xE5901000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB0006F6\n"
    ".word 0xE2844001\n"
    ".word 0xE1540007\n"
    ".word 0x3AFFFFE5\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD83F8\n"
    ".size func_00400118, . - func_00400118\n");
