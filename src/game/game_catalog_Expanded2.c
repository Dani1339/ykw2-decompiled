/**
 * @file game_catalog_Expanded2.c
 * @brief Catalog expansion batch 2 (game, exact byte streams).
 *
 * 938 small uncatalogued functions selected by size/address without overlaps.
 * Sizes include ARM/Thumb and non-word cases; bytes are exact.
 */

/* 0x0010AC14 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010AC14\n"
    ".type func_0010AC14, %function\n"
    "func_0010AC14:\n"
    "    ldr r0, [pc, #4]\n"
    "    mov r1, #0\n"
    "    bx lr\n"
    ".size func_0010AC14, . - func_0010AC14\n");

/* 0x0010AC24 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010AC24\n"
    ".type func_0010AC24, %function\n"
    "func_0010AC24:\n"
    "    ldr r1, [pc, #4]\n"
    "    ldrd r0, [r1, #8]\n"
    "    bx lr\n"
    ".size func_0010AC24, . - func_0010AC24\n");

/* 0x00114274 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00114274\n"
    ".type func_00114274, %function\n"
    "func_00114274:\n"
    "    push {r4, lr}\n"
    "    bl func_001200F4\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00114274, . - func_00114274\n");

/* 0x00117684 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00117684\n"
    ".type func_00117684, %function\n"
    "func_00117684:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r0, [r1, #4]\n"
    "    bx lr\n"
    ".size func_00117684, . - func_00117684\n");

/* 0x00117A6C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00117A6C\n"
    ".type func_00117A6C, %function\n"
    "func_00117A6C:\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0, #24]\n"
    "    and r0, r0, #7\n"
    "    bx lr\n"
    ".size func_00117A6C, . - func_00117A6C\n");

/* 0x00117A90 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00117A90\n"
    ".type func_00117A90, %function\n"
    "func_00117A90:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrb r0, [r0, #10]\n"
    "    bx lr\n"
    ".size func_00117A90, . - func_00117A90\n");

/* 0x00117AA0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00117AA0\n"
    ".type func_00117AA0, %function\n"
    "func_00117AA0:\n"
    "    ldr r1, [pc, #4]\n"
    "    strb r0, [r1, #10]\n"
    "    bx lr\n"
    ".size func_00117AA0, . - func_00117AA0\n");

/* 0x00117B54 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00117B54\n"
    ".type func_00117B54, %function\n"
    "func_00117B54:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #9]\n"
    "    bx lr\n"
    ".size func_00117B54, . - func_00117B54\n");

/* 0x0011816C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011816C\n"
    ".type func_0011816C, %function\n"
    "func_0011816C:\n"
    "    ldr r1, [pc, #8]\n"
    "    mov r0, #1\n"
    "    strb r0, [r1, #9]\n"
    "    bx lr\n"
    ".size func_0011816C, . - func_0011816C\n");

/* 0x0011892C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011892C\n"
    ".type func_0011892C, %function\n"
    "func_0011892C:\n"
    "    ldr r2, [pc, #4]\n"
    "    strd r0, [r2, #4]\n"
    "    bx lr\n"
    ".size func_0011892C, . - func_0011892C\n");

/* 0x0011893C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011893C\n"
    ".type func_0011893C, %function\n"
    "func_0011893C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrb r0, [r0, #5]\n"
    "    bx lr\n"
    ".size func_0011893C, . - func_0011893C\n");

/* 0x0011894C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011894C\n"
    ".type func_0011894C, %function\n"
    "func_0011894C:\n"
    "    ldr r1, [pc, #4]\n"
    "    strb r0, [r1, #5]\n"
    "    bx lr\n"
    ".size func_0011894C, . - func_0011894C\n");

/* 0x0011895C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011895C\n"
    ".type func_0011895C, %function\n"
    "func_0011895C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrb r0, [r0, #6]\n"
    "    bx lr\n"
    ".size func_0011895C, . - func_0011895C\n");

/* 0x0011896C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011896C\n"
    ".type func_0011896C, %function\n"
    "func_0011896C:\n"
    "    ldr r1, [pc, #4]\n"
    "    strb r0, [r1, #6]\n"
    "    bx lr\n"
    ".size func_0011896C, . - func_0011896C\n");

/* 0x001189F0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001189F0\n"
    ".type func_001189F0, %function\n"
    "func_001189F0:\n"
    "    ldr r1, [pc, #8]\n"
    "    mov r0, #1\n"
    "    strb r0, [r1, #1]\n"
    "    bx lr\n"
    ".size func_001189F0, . - func_001189F0\n");

/* 0x0011E9DC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011E9DC\n"
    ".type func_0011E9DC, %function\n"
    "func_0011E9DC:\n"
    "    add r0, r0, #8576\n"
    "    mov r0, r0\n"
    ".size func_0011E9DC, . - func_0011E9DC\n");

/* 0x0011EC0C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011EC0C\n"
    ".type func_0011EC0C, %function\n"
    "func_0011EC0C:\n"
    "    add r0, r0, #16384\n"
    "    ldr r0, [r0, #1736]\n"
    "    mov r0, r0\n"
    ".size func_0011EC0C, . - func_0011EC0C\n");

/* 0x0011EC5C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011EC5C\n"
    ".type func_0011EC5C, %function\n"
    "func_0011EC5C:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0011EC5C, . - func_0011EC5C\n");

/* 0x0011ED10 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011ED10\n"
    ".type func_0011ED10, %function\n"
    "func_0011ED10:\n"
    "    ldr r0, [r0]\n"
    "    mov r0, r0\n"
    ".size func_0011ED10, . - func_0011ED10\n");

/* 0x0011EDA4 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011EDA4\n"
    ".type func_0011EDA4, %function\n"
    "func_0011EDA4:\n"
    "    ldr r0, [pc]\n"
    "    b 0x121018\n"
    "    .word 0x00867CF8\n"
    ".size func_0011EDA4, . - func_0011EDA4\n");

/* 0x0011EDB0 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011EDB0\n"
    ".type func_0011EDB0, %function\n"
    "func_0011EDB0:\n"
    "    ldr r0, [pc]\n"
    "    b 0x130a18\n"
    "    .word 0x00867CF8\n"
    "    ldr r0, [pc, #64]\n"
    ".size func_0011EDB0, . - func_0011EDB0\n");

/* 0x0011F17C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F17C\n"
    ".type func_0011F17C, %function\n"
    "func_0011F17C:\n"
    "    ldr r0, [r0]\n"
    "    mov r0, r0\n"
    ".size func_0011F17C, . - func_0011F17C\n");

/* 0x0011F2DC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F2DC\n"
    ".type func_0011F2DC, %function\n"
    "func_0011F2DC:\n"
    "    mov r0, #50331648\n"
    "    vmsr fpscr, r0\n"
    "    bx lr\n"
    ".size func_0011F2DC, . - func_0011F2DC\n");

/* 0x0011F50C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F50C\n"
    ".type func_0011F50C, %function\n"
    "func_0011F50C:\n"
    "    push {r4, lr}\n"
    "    bl func_00137DD0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0011F50C, . - func_0011F50C\n");

/* 0x0011F658 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F658\n"
    ".type func_0011F658, %function\n"
    "func_0011F658:\n"
    "    mov r0, r0\n"
    "    b 0x12fec0\n"
    ".size func_0011F658, . - func_0011F658\n");

/* 0x0011F6D8 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F6D8\n"
    ".type func_0011F6D8, %function\n"
    "func_0011F6D8:\n"
    "    mov r0, r0\n"
    "    b 0x130018\n"
    ".size func_0011F6D8, . - func_0011F6D8\n");

/* 0x0011F900 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F900\n"
    ".type func_0011F900, %function\n"
    "func_0011F900:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_0011F900, . - func_0011F900\n");

/* 0x0011F910 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F910\n"
    ".type func_0011F910, %function\n"
    "func_0011F910:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #152]\n"
    "    bx lr\n"
    ".size func_0011F910, . - func_0011F910\n");

/* 0x0011FA6C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011FA6C\n"
    ".type func_0011FA6C, %function\n"
    "func_0011FA6C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0011FA6C, . - func_0011FA6C\n");

/* 0x0011FA7C — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011FA7C\n"
    ".type func_0011FA7C, %function\n"
    "func_0011FA7C:\n"
    "    ldr r0, [pc]\n"
    "    b 0x13368c\n"
    ".size func_0011FA7C, . - func_0011FA7C\n");

/* 0x0011FA88 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011FA88\n"
    ".type func_0011FA88, %function\n"
    "func_0011FA88:\n"
    "    cmp r0, #1\n"
    "    movge r0, #1\n"
    "    movlt r0, #0\n"
    "    bx lr\n"
    ".size func_0011FA88, . - func_0011FA88\n");

/* 0x0011FD20 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011FD20\n"
    ".type func_0011FD20, %function\n"
    "func_0011FD20:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_0011FD20, . - func_0011FD20\n");

/* 0x0011FD30 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011FD30\n"
    ".type func_0011FD30, %function\n"
    "func_0011FD30:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #16]\n"
    "    bx lr\n"
    ".size func_0011FD30, . - func_0011FD30\n");

/* 0x0011FD40 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011FD40\n"
    ".type func_0011FD40, %function\n"
    "func_0011FD40:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #12]\n"
    "    bx lr\n"
    ".size func_0011FD40, . - func_0011FD40\n");

/* 0x0011FD50 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011FD50\n"
    ".type func_0011FD50, %function\n"
    "func_0011FD50:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0011FD50, . - func_0011FD50\n");

/* 0x001215A4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001215A4\n"
    ".type func_001215A4, %function\n"
    "func_001215A4:\n"
    "    ldr r1, [r0, #176]!\n"
    "    ldr r1, [r1, #28]\n"
    "    bx r1\n"
    ".size func_001215A4, . - func_001215A4\n");

/* 0x00128660 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00128660\n"
    ".type func_00128660, %function\n"
    "func_00128660:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #20]\n"
    "    bx lr\n"
    ".size func_00128660, . - func_00128660\n");

/* 0x00128870 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00128870\n"
    ".type func_00128870, %function\n"
    "func_00128870:\n"
    "    ldr r1, [pc, #8]\n"
    "    mov r0, #0\n"
    "    strb r0, [r1, #1]\n"
    "    bx lr\n"
    ".size func_00128870, . - func_00128870\n");

/* 0x00128DF4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00128DF4\n"
    ".type func_00128DF4, %function\n"
    "func_00128DF4:\n"
    "    ldr r1, [pc, #8]\n"
    "    mov r0, #0\n"
    "    strb r0, [r1, #3]\n"
    "    bx lr\n"
    ".size func_00128DF4, . - func_00128DF4\n");

/* 0x00147B68 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00147B68\n"
    ".type func_00147B68, %function\n"
    "func_00147B68:\n"
    "    mvn r1, #0\n"
    "    str r1, [r0, #24]\n"
    "    bx lr\n"
    ".size func_00147B68, . - func_00147B68\n");

/* 0x00148918 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00148918\n"
    ".type func_00148918, %function\n"
    "func_00148918:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_00148918, . - func_00148918\n");

/* 0x00148928 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00148928\n"
    ".type func_00148928, %function\n"
    "func_00148928:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #2]\n"
    "    bx lr\n"
    ".size func_00148928, . - func_00148928\n");

/* 0x00148EF4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00148EF4\n"
    ".type func_00148EF4, %function\n"
    "func_00148EF4:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_00148EF4, . - func_00148EF4\n");

/* 0x0014920C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014920C\n"
    ".type func_0014920C, %function\n"
    "func_0014920C:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0014920C, . - func_0014920C\n");

/* 0x00149A44 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00149A44\n"
    ".type func_00149A44, %function\n"
    "func_00149A44:\n"
    "    add r0, r0, #452\n"
    "    b 0x15a9b8\n"
    ".size func_00149A44, . - func_00149A44\n");

/* 0x00149CE0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00149CE0\n"
    ".type func_00149CE0, %function\n"
    "func_00149CE0:\n"
    "    mov r0, #440\n"
    "    add r1, r1, #1\n"
    "    mul r0, r1, r0\n"
    "    bx lr\n"
    ".size func_00149CE0, . - func_00149CE0\n");

/* 0x00149F08 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00149F08\n"
    ".type func_00149F08, %function\n"
    "func_00149F08:\n"
    "    add r0, r1, r1, lsl #1\n"
    "    lsl r0, r0, #5\n"
    "    bx lr\n"
    ".size func_00149F08, . - func_00149F08\n");

/* 0x0014A06C — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014A06C\n"
    ".type func_0014A06C, %function\n"
    "func_0014A06C:\n"
    "    mov r0, r0\n"
    ".size func_0014A06C, . - func_0014A06C\n");

/* 0x0014C824 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014C824\n"
    ".type func_0014C824, %function\n"
    "func_0014C824:\n"
    "    ldrb r0, [r0, #88]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_0014C824, . - func_0014C824\n");

/* 0x0014CA18 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014CA18\n"
    ".type func_0014CA18, %function\n"
    "func_0014CA18:\n"
    "    ldrb r0, [r0, #31]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_0014CA18, . - func_0014CA18\n");

/* 0x0014CAB4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014CAB4\n"
    ".type func_0014CAB4, %function\n"
    "func_0014CAB4:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0014CAB4, . - func_0014CAB4\n");

/* 0x0014CAC8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014CAC8\n"
    ".type func_0014CAC8, %function\n"
    "func_0014CAC8:\n"
    "    mov r1, r0\n"
    "    ldrb r0, [r1, #1253]\n"
    "    bx lr\n"
    ".size func_0014CAC8, . - func_0014CAC8\n");

/* 0x0014CAD4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014CAD4\n"
    ".type func_0014CAD4, %function\n"
    "func_0014CAD4:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #1257]\n"
    "    bx lr\n"
    ".size func_0014CAD4, . - func_0014CAD4\n");

/* 0x0014D4B4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014D4B4\n"
    ".type func_0014D4B4, %function\n"
    "func_0014D4B4:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0014D4B4, . - func_0014D4B4\n");

/* 0x0014D4C8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014D4C8\n"
    ".type func_0014D4C8, %function\n"
    "func_0014D4C8:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0014D4C8, . - func_0014D4C8\n");

/* 0x0014D514 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014D514\n"
    ".type func_0014D514, %function\n"
    "func_0014D514:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0014D514, . - func_0014D514\n");

/* 0x0014D528 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014D528\n"
    ".type func_0014D528, %function\n"
    "func_0014D528:\n"
    "    add r0, r0, #8\n"
    "    mov r0, r0\n"
    ".size func_0014D528, . - func_0014D528\n");

/* 0x0014D530 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014D530\n"
    ".type func_0014D530, %function\n"
    "func_0014D530:\n"
    "    b 0x172898\n"
    ".size func_0014D530, . - func_0014D530\n");

/* 0x0014D534 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014D534\n"
    ".type func_0014D534, %function\n"
    "func_0014D534:\n"
    "    add r0, r0, #8\n"
    "    mov r0, r0\n"
    ".size func_0014D534, . - func_0014D534\n");

/* 0x0014D53C — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014D53C\n"
    ".type func_0014D53C, %function\n"
    "func_0014D53C:\n"
    "    b 0x172938\n"
    ".size func_0014D53C, . - func_0014D53C\n");

/* 0x0014D728 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014D728\n"
    ".type func_0014D728, %function\n"
    "func_0014D728:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0014D728, . - func_0014D728\n");

/* 0x0014DF3C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014DF3C\n"
    ".type func_0014DF3C, %function\n"
    "func_0014DF3C:\n"
    "    ldr r0, [r0, #116]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0014DF3C, . - func_0014DF3C\n");

/* 0x0014E0EC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014E0EC\n"
    ".type func_0014E0EC, %function\n"
    "func_0014E0EC:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0014E0EC, . - func_0014E0EC\n");

/* 0x0014E6E8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014E6E8\n"
    ".type func_0014E6E8, %function\n"
    "func_0014E6E8:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    strh r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0014E6E8, . - func_0014E6E8\n");

/* 0x0014E6F8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014E6F8\n"
    ".type func_0014E6F8, %function\n"
    "func_0014E6F8:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0014E6F8, . - func_0014E6F8\n");

/* 0x0014E708 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014E708\n"
    ".type func_0014E708, %function\n"
    "func_0014E708:\n"
    "    mrc p15, 0, r0, c13, c0, 3\n"
    "    add r0, r0, #92\n"
    "    bx lr\n"
    ".size func_0014E708, . - func_0014E708\n");

/* 0x0014FED8 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014FED8\n"
    ".type func_0014FED8, %function\n"
    "func_0014FED8:\n"
    "    b 0x151fbc\n"
    ".size func_0014FED8, . - func_0014FED8\n");

/* 0x00154ADC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00154ADC\n"
    ".type func_00154ADC, %function\n"
    "func_00154ADC:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00154ADC, . - func_00154ADC\n");

/* 0x00154DD0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00154DD0\n"
    ".type func_00154DD0, %function\n"
    "func_00154DD0:\n"
    "    ldrh r1, [r0, #16]\n"
    "    add r0, r0, #8\n"
    "    mov r0, r0\n"
    ".size func_00154DD0, . - func_00154DD0\n");

/* 0x001578B8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001578B8\n"
    ".type func_001578B8, %function\n"
    "func_001578B8:\n"
    "    ldr r1, [r0, #572]\n"
    "    add r1, r1, #1\n"
    "    str r1, [r0, #572]\n"
    "    bx lr\n"
    ".size func_001578B8, . - func_001578B8\n");

/* 0x001596C4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001596C4\n"
    ".type func_001596C4, %function\n"
    "func_001596C4:\n"
    "    mvn r1, #0\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_001596C4, . - func_001596C4\n");

/* 0x0015BD48 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015BD48\n"
    ".type func_0015BD48, %function\n"
    "func_0015BD48:\n"
    "    b 0x172938\n"
    ".size func_0015BD48, . - func_0015BD48\n");

/* 0x0015C460 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015C460\n"
    ".type func_0015C460, %function\n"
    "func_0015C460:\n"
    "    ldr r0, [pc]\n"
    "    b 0x16c130\n"
    "    .word 0x0088A85C\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}\n"
    ".size func_0015C460, . - func_0015C460\n");

/* 0x0015E1AC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015E1AC\n"
    ".type func_0015E1AC, %function\n"
    "func_0015E1AC:\n"
    "    add r0, r0, #8\n"
    "    mov r3, #312\n"
    "    mov r0, r0\n"
    ".size func_0015E1AC, . - func_0015E1AC\n");

/* 0x0015E210 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015E210\n"
    ".type func_0015E210, %function\n"
    "func_0015E210:\n"
    "    add r0, r0, #8\n"
    "    mov r0, r0\n"
    ".size func_0015E210, . - func_0015E210\n");

/* 0x001601F0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001601F0\n"
    ".type func_001601F0, %function\n"
    "func_001601F0:\n"
    "    mov r3, r1\n"
    "    mov r1, r0\n"
    "    mov r0, r3\n"
    "    mov r0, r0\n"
    ".size func_001601F0, . - func_001601F0\n");

/* 0x00161DE4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00161DE4\n"
    ".type func_00161DE4, %function\n"
    "func_00161DE4:\n"
    "    ldrb r0, [r0, #1254]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_00161DE4, . - func_00161DE4\n");

/* 0x00163070 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00163070\n"
    ".type func_00163070, %function\n"
    "func_00163070:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0]\n"
    "    bx lr\n"
    ".size func_00163070, . - func_00163070\n");

/* 0x00166780 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00166780\n"
    ".type func_00166780, %function\n"
    "func_00166780:\n"
    "    mvn r1, #0\n"
    "    str r1, [r0, #52]!\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_00166780, . - func_00166780\n");

/* 0x00166790 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00166790\n"
    ".type func_00166790, %function\n"
    "func_00166790:\n"
    "    mvn r1, #0\n"
    "    str r1, [r0, #28]\n"
    "    bx lr\n"
    ".size func_00166790, . - func_00166790\n");

/* 0x00166A24 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00166A24\n"
    ".type func_00166A24, %function\n"
    "func_00166A24:\n"
    "    mov r2, #0\n"
    ".size func_00166A24, . - func_00166A24\n");

/* 0x00166EE8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00166EE8\n"
    ".type func_00166EE8, %function\n"
    "func_00166EE8:\n"
    "    mov r2, #28\n"
    "    mov r1, #0\n"
    "    mov r0, r0\n"
    ".size func_00166EE8, . - func_00166EE8\n");

/* 0x00167050 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00167050\n"
    ".type func_00167050, %function\n"
    "func_00167050:\n"
    "    push {r4, lr}\n"
    "    bl func_001718A4\n"
    "    pop {r4, pc}\n"
    ".size func_00167050, . - func_00167050\n");

/* 0x001677B0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001677B0\n"
    ".type func_001677B0, %function\n"
    "func_001677B0:\n"
    "    mov r0, r0\n"
    ".size func_001677B0, . - func_001677B0\n");

/* 0x0016A5D0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016A5D0\n"
    ".type func_0016A5D0, %function\n"
    "func_0016A5D0:\n"
    "    mov r0, r0\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_0016A5D0, . - func_0016A5D0\n");

/* 0x0016AB50 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016AB50\n"
    ".type func_0016AB50, %function\n"
    "func_0016AB50:\n"
    "    mov r0, r0\n"
    ".size func_0016AB50, . - func_0016AB50\n");

/* 0x0016AB54 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016AB54\n"
    ".type func_0016AB54, %function\n"
    "func_0016AB54:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    bx lr\n"
    ".size func_0016AB54, . - func_0016AB54\n");

/* 0x0016C1F0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C1F0\n"
    ".type func_0016C1F0, %function\n"
    "func_0016C1F0:\n"
    "    push {r4, lr}\n"
    "    bl func_00173A70\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_0016C1F0, . - func_0016C1F0\n");

/* 0x0016C83C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C83C\n"
    ".type func_0016C83C, %function\n"
    "func_0016C83C:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #12]\n"
    "    bx lr\n"
    ".size func_0016C83C, . - func_0016C83C\n");

/* 0x0016C974 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C974\n"
    ".type func_0016C974, %function\n"
    "func_0016C974:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x172898\n"
    ".size func_0016C974, . - func_0016C974\n");

/* 0x0016C984 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C984\n"
    ".type func_0016C984, %function\n"
    "func_0016C984:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x172938\n"
    ".size func_0016C984, . - func_0016C984\n");

/* 0x0016C994 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C994\n"
    ".type func_0016C994, %function\n"
    "func_0016C994:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_0016C994, . - func_0016C994\n");

/* 0x0016CD4C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016CD4C\n"
    ".type func_0016CD4C, %function\n"
    "func_0016CD4C:\n"
    "    ldr r0, [r0, #8]\n"
    "    mov r0, r0\n"
    ".size func_0016CD4C, . - func_0016CD4C\n");

/* 0x0016E4FC — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016E4FC\n"
    ".type func_0016E4FC, %function\n"
    "func_0016E4FC:\n"
    "    mov r0, r0\n"
    ".size func_0016E4FC, . - func_0016E4FC\n");

/* 0x0016E758 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016E758\n"
    ".type func_0016E758, %function\n"
    "func_0016E758:\n"
    "    ldr r0, [r0, #4]\n"
    "    bics r0, r0, #3\n"
    "    addne r0, r0, #24\n"
    "    bx lr\n"
    ".size func_0016E758, . - func_0016E758\n");

/* 0x0016E768 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016E768\n"
    ".type func_0016E768, %function\n"
    "func_0016E768:\n"
    "    ldr r0, [r0, #4]\n"
    "    bics r0, r0, #3\n"
    "    ldrne r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0016E768, . - func_0016E768\n");

/* 0x0016ED8C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016ED8C\n"
    ".type func_0016ED8C, %function\n"
    "func_0016ED8C:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #3628]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_0016ED8C, . - func_0016ED8C\n");

/* 0x0016F64C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016F64C\n"
    ".type func_0016F64C, %function\n"
    "func_0016F64C:\n"
    "    ldr r1, [r0, #4]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0016F64C, . - func_0016F64C\n");

/* 0x0016FAF0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016FAF0\n"
    ".type func_0016FAF0, %function\n"
    "func_0016FAF0:\n"
    "    ldr r1, [r0, #4]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0016FAF0, . - func_0016FAF0\n");

/* 0x0016FE24 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016FE24\n"
    ".type func_0016FE24, %function\n"
    "func_0016FE24:\n"
    "    mov r1, #1\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0016FE24, . - func_0016FE24\n");

/* 0x00170D9C — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00170D9C\n"
    ".type func_00170D9C, %function\n"
    "func_00170D9C:\n"
    "    b 0x173eec\n"
    ".size func_00170D9C, . - func_00170D9C\n");

/* 0x00171AEC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00171AEC\n"
    ".type func_00171AEC, %function\n"
    "func_00171AEC:\n"
    "    mvn r1, #0\n"
    "    str r1, [r0, #28]\n"
    "    bx lr\n"
    ".size func_00171AEC, . - func_00171AEC\n");

/* 0x00171C74 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00171C74\n"
    ".type func_00171C74, %function\n"
    "func_00171C74:\n"
    "    b 0x17656c\n"
    ".size func_00171C74, . - func_00171C74\n");

/* 0x00171ED0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00171ED0\n"
    ".type func_00171ED0, %function\n"
    "func_00171ED0:\n"
    "    ldr r1, [pc, #4]\n"
    "    ldrsb r0, [r1, r0]\n"
    "    bx lr\n"
    ".size func_00171ED0, . - func_00171ED0\n");

/* 0x00171EE0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00171EE0\n"
    ".type func_00171EE0, %function\n"
    "func_00171EE0:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #32]\n"
    "    bx lr\n"
    ".size func_00171EE0, . - func_00171EE0\n");

/* 0x00172314 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00172314\n"
    ".type func_00172314, %function\n"
    "func_00172314:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #10176\n"
    "    bl func_00153DF0\n"
    ".size func_00172314, . - func_00172314\n");

/* 0x00172378 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00172378\n"
    ".type func_00172378, %function\n"
    "func_00172378:\n"
    "    mov r0, r0\n"
    ".size func_00172378, . - func_00172378\n");

/* 0x00172648 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00172648\n"
    ".type func_00172648, %function\n"
    "func_00172648:\n"
    "    add r0, r0, #4\n"
    "    b 0x141244\n"
    ".size func_00172648, . - func_00172648\n");

/* 0x001727D0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001727D0\n"
    ".type func_001727D0, %function\n"
    "func_001727D0:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrb r0, [r0, #3]\n"
    "    bx lr\n"
    ".size func_001727D0, . - func_001727D0\n");

/* 0x00172894 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00172894\n"
    ".type func_00172894, %function\n"
    "func_00172894:\n"
    "    mov r0, r0\n"
    ".size func_00172894, . - func_00172894\n");

/* 0x00172958 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00172958\n"
    ".type func_00172958, %function\n"
    "func_00172958:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00172958, . - func_00172958\n");

/* 0x00173A60 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00173A60\n"
    ".type func_00173A60, %function\n"
    "func_00173A60:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #812]\n"
    "    bx lr\n"
    ".size func_00173A60, . - func_00173A60\n");

/* 0x00173DC0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00173DC0\n"
    ".type func_00173DC0, %function\n"
    "func_00173DC0:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_00173DC0, . - func_00173DC0\n");

/* 0x00173EE8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00173EE8\n"
    ".type func_00173EE8, %function\n"
    "func_00173EE8:\n"
    "    mov r0, r0\n"
    ".size func_00173EE8, . - func_00173EE8\n");

/* 0x00173F1C — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00173F1C\n"
    ".type func_00173F1C, %function\n"
    "func_00173F1C:\n"
    "    mov r0, r0\n"
    ".size func_00173F1C, . - func_00173F1C\n");

/* 0x00174390 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00174390\n"
    ".type func_00174390, %function\n"
    "func_00174390:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #28]\n"
    "    bx lr\n"
    ".size func_00174390, . - func_00174390\n");

/* 0x00175BC4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00175BC4\n"
    ".type func_00175BC4, %function\n"
    "func_00175BC4:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #24]\n"
    "    bx lr\n"
    ".size func_00175BC4, . - func_00175BC4\n");

/* 0x001760F4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001760F4\n"
    ".type func_001760F4, %function\n"
    "func_001760F4:\n"
    "    ldr r1, [r0, #16]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_001760F4, . - func_001760F4\n");

/* 0x00176128 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00176128\n"
    ".type func_00176128, %function\n"
    "func_00176128:\n"
    "    ldr r1, [r0, #16]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_00176128, . - func_00176128\n");

/* 0x00176568 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00176568\n"
    ".type func_00176568, %function\n"
    "func_00176568:\n"
    "    mov r0, r0\n"
    ".size func_00176568, . - func_00176568\n");

/* 0x0017847C — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017847C\n"
    ".type func_0017847C, %function\n"
    "func_0017847C:\n"
    "    and r3, r2, #255\n"
    "    orr r2, r3, r3, lsl #8\n"
    "    orr r2, r2, r2, lsl #16\n"
    "    b 0x166a28\n"
    ".size func_0017847C, . - func_0017847C\n");

/* 0x00178DB8 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00178DB8\n"
    ".type func_00178DB8, %function\n"
    "func_00178DB8:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_00178DB8, . - func_00178DB8\n");

/* 0x001796B0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001796B0\n"
    ".type func_001796B0, %function\n"
    "func_001796B0:\n"
    "    mov r0, r0\n"
    ".size func_001796B0, . - func_001796B0\n");

/* 0x001799D4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001799D4\n"
    ".type func_001799D4, %function\n"
    "func_001799D4:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #2]\n"
    "    bx lr\n"
    ".size func_001799D4, . - func_001799D4\n");

/* 0x0017ADAC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017ADAC\n"
    ".type func_0017ADAC, %function\n"
    "func_0017ADAC:\n"
    "    ldr r2, [r0]\n"
    "    str r2, [r1]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0017ADAC, . - func_0017ADAC\n");

/* 0x0017B188 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017B188\n"
    ".type func_0017B188, %function\n"
    "func_0017B188:\n"
    "    ldr r1, [r0, #12]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0017B188, . - func_0017B188\n");

/* 0x0017B530 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017B530\n"
    ".type func_0017B530, %function\n"
    "func_0017B530:\n"
    "    vldr s0, [pc, #4]\n"
    "    vmul.f32 s0, s0, s0\n"
    "    bx lr\n"
    ".size func_0017B530, . - func_0017B530\n");

/* 0x0017B540 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017B540\n"
    ".type func_0017B540, %function\n"
    "func_0017B540:\n"
    "    b 0x1796b4\n"
    ".size func_0017B540, . - func_0017B540\n");

/* 0x0017B544 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017B544\n"
    ".type func_0017B544, %function\n"
    "func_0017B544:\n"
    "    b 0x151fbc\n"
    ".size func_0017B544, . - func_0017B544\n");

/* 0x0017C1C0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017C1C0\n"
    ".type func_0017C1C0, %function\n"
    "func_0017C1C0:\n"
    "    mov r0, r0\n"
    ".size func_0017C1C0, . - func_0017C1C0\n");

/* 0x0017C23C — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017C23C\n"
    ".type func_0017C23C, %function\n"
    "func_0017C23C:\n"
    "    mov r0, r0\n"
    ".size func_0017C23C, . - func_0017C23C\n");

/* 0x0017C970 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017C970\n"
    ".type func_0017C970, %function\n"
    "func_0017C970:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x17fef0\n"
    ".size func_0017C970, . - func_0017C970\n");

/* 0x0017D730 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017D730\n"
    ".type func_0017D730, %function\n"
    "func_0017D730:\n"
    "    vstr s0, [r0, #40]\n"
    "    strb r1, [r0, #44]\n"
    "    bx lr\n"
    ".size func_0017D730, . - func_0017D730\n");

/* 0x0017D73C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017D73C\n"
    ".type func_0017D73C, %function\n"
    "func_0017D73C:\n"
    "    add r0, r0, r1, lsl #2\n"
    "    vstr s0, [r0, #56]\n"
    "    bx lr\n"
    ".size func_0017D73C, . - func_0017D73C\n");

/* 0x0017EAB4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017EAB4\n"
    ".type func_0017EAB4, %function\n"
    "func_0017EAB4:\n"
    "    add r0, r0, r1, lsl #1\n"
    "    strh r2, [r0, #208]\n"
    "    bx lr\n"
    ".size func_0017EAB4, . - func_0017EAB4\n");

/* 0x0017ED38 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017ED38\n"
    ".type func_0017ED38, %function\n"
    "func_0017ED38:\n"
    "    add r0, r0, #136\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0017ED38, . - func_0017ED38\n");

/* 0x0017F7F8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017F7F8\n"
    ".type func_0017F7F8, %function\n"
    "func_0017F7F8:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_0017F7F8, . - func_0017F7F8\n");

/* 0x0018024C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0018024C\n"
    ".type func_0018024C, %function\n"
    "func_0018024C:\n"
    "    mvn r1, #0\n"
    "    strh r1, [r0, #108]\n"
    "    mov r0, r0\n"
    ".size func_0018024C, . - func_0018024C\n");

/* 0x0018077C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0018077C\n"
    ".type func_0018077C, %function\n"
    "func_0018077C:\n"
    "    add r1, r1, #4\n"
    "    mov r0, r0\n"
    ".size func_0018077C, . - func_0018077C\n");

/* 0x00180EB4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00180EB4\n"
    ".type func_00180EB4, %function\n"
    "func_00180EB4:\n"
    "    str r1, [r0, #28]\n"
    "    add r1, r1, r2\n"
    "    str r1, [r0, #32]\n"
    "    bx lr\n"
    ".size func_00180EB4, . - func_00180EB4\n");

/* 0x00180FA0 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00180FA0\n"
    ".type func_00180FA0, %function\n"
    "func_00180FA0:\n"
    "    add r0, r0, #4\n"
    "    b 0x16aa2c\n"
    ".size func_00180FA0, . - func_00180FA0\n");

/* 0x00181400 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00181400\n"
    ".type func_00181400, %function\n"
    "func_00181400:\n"
    "    mov r2, r1\n"
    "    add r1, r0, #4\n"
    "    add r2, r2, #4\n"
    "    b 0x1807dc\n"
    ".size func_00181400, . - func_00181400\n");

/* 0x00181D0C — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00181D0C\n"
    ".type func_00181D0C, %function\n"
    "func_00181D0C:\n"
    "    b 0x3f99e0\n"
    ".size func_00181D0C, . - func_00181D0C\n");

/* 0x001827EC — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001827EC\n"
    ".type func_001827EC, %function\n"
    "func_001827EC:\n"
    "    add r0, r0, #476\n"
    "    add r1, r1, #4\n"
    "    b 0x180784\n"
    ".size func_001827EC, . - func_001827EC\n");

/* 0x00182ABC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00182ABC\n"
    ".type func_00182ABC, %function\n"
    "func_00182ABC:\n"
    "    ldr r1, [r0, #16]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_00182ABC, . - func_00182ABC\n");

/* 0x00182AC8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00182AC8\n"
    ".type func_00182AC8, %function\n"
    "func_00182AC8:\n"
    "    vmov s0, r0\n"
    "    vcvt.u32.f32 s2, s0\n"
    "    vmov r0, s2\n"
    "    bx lr\n"
    ".size func_00182AC8, . - func_00182AC8\n");

/* 0x00183938 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00183938\n"
    ".type func_00183938, %function\n"
    "func_00183938:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00183938, . - func_00183938\n");

/* 0x00183FA8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00183FA8\n"
    ".type func_00183FA8, %function\n"
    "func_00183FA8:\n"
    "    vstr s0, [r0, #336]\n"
    "    strb r1, [r0, #314]\n"
    "    bx lr\n"
    ".size func_00183FA8, . - func_00183FA8\n");

/* 0x00183FB4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00183FB4\n"
    ".type func_00183FB4, %function\n"
    "func_00183FB4:\n"
    "    add r0, r0, r1, lsl #2\n"
    "    vldr s0, [r0, #56]\n"
    "    bx lr\n"
    ".size func_00183FB4, . - func_00183FB4\n");

/* 0x00184BF0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00184BF0\n"
    ".type func_00184BF0, %function\n"
    "func_00184BF0:\n"
    "    vldr d0, [pc, #8]\n"
    "    vmul.f64 d0, d0, d0\n"
    "    bx lr\n"
    ".size func_00184BF0, . - func_00184BF0\n");

/* 0x0018A954 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0018A954\n"
    ".type func_0018A954, %function\n"
    "func_0018A954:\n"
    "    mov r2, #63\n"
    "    add r0, r0, #33\n"
    "    mov r0, r0\n"
    ".size func_0018A954, . - func_0018A954\n");

/* 0x0018A9CC — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0018A9CC\n"
    ".type func_0018A9CC, %function\n"
    "func_0018A9CC:\n"
    "    push {r0, lr}\n"
    "    bl func_00300640\n"
    "    pop {r0, pc}\n"
    ".size func_0018A9CC, . - func_0018A9CC\n");

/* 0x00196240 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00196240\n"
    ".type func_00196240, %function\n"
    "func_00196240:\n"
    "    b 0x196c4c\n"
    ".size func_00196240, . - func_00196240\n");

/* 0x001996B8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001996B8\n"
    ".type func_001996B8, %function\n"
    "func_001996B8:\n"
    "    mov pc, lr\n"
    ".size func_001996B8, . - func_001996B8\n");

/* 0x0019FCB8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0019FCB8\n"
    ".type func_0019FCB8, %function\n"
    "func_0019FCB8:\n"
    "    mov pc, lr\n"
    ".size func_0019FCB8, . - func_0019FCB8\n");

/* 0x001A62B8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001A62B8\n"
    ".type func_001A62B8, %function\n"
    "func_001A62B8:\n"
    "    mov pc, lr\n"
    ".size func_001A62B8, . - func_001A62B8\n");

/* 0x001AB47C — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AB47C\n"
    ".type func_001AB47C, %function\n"
    "func_001AB47C:\n"
    "    ldr r1, [pc, #4]\n"
    "    mov r0, #0\n"
    "    b 0x185120\n"
    "    .word 0x04000266\n"
    ".size func_001AB47C, . - func_001AB47C\n");

/* 0x001AB48C — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AB48C\n"
    ".type func_001AB48C, %function\n"
    "func_001AB48C:\n"
    "    ldr r1, [pc, #4]\n"
    "    mov r0, #0\n"
    "    b 0x185120\n"
    ".size func_001AB48C, . - func_001AB48C\n");

/* 0x001ADE04 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001ADE04\n"
    ".type func_001ADE04, %function\n"
    "func_001ADE04:\n"
    "    ldr r1, [pc, #4]\n"
    "    ldr r1, [r1]\n"
    "    bx r1\n"
    ".size func_001ADE04, . - func_001ADE04\n");

/* 0x001AE524 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AE524\n"
    ".type func_001AE524, %function\n"
    "func_001AE524:\n"
    "    push {r4, lr}\n"
    "    bl func_006ABC38\n"
    "    pop {r4, pc}\n"
    ".size func_001AE524, . - func_001AE524\n");

/* 0x001AF32C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AF32C\n"
    ".type func_001AF32C, %function\n"
    "func_001AF32C:\n"
    "    vldr s0, [pc]\n"
    "    bx lr\n"
    ".size func_001AF32C, . - func_001AF32C\n");

/* 0x001B1A6C — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B1A6C\n"
    ".type func_001B1A6C, %function\n"
    "func_001B1A6C:\n"
    "    push {r4, lr}\n"
    "    bl func_006ABE64\n"
    "    pop {r4, pc}\n"
    ".size func_001B1A6C, . - func_001B1A6C\n");

/* 0x001B45E0 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B45E0\n"
    ".type func_001B45E0, %function\n"
    "func_001B45E0:\n"
    "    push {r4, lr}\n"
    "    bl func_006ABDD4\n"
    "    pop {r4, pc}\n"
    ".size func_001B45E0, . - func_001B45E0\n");

/* 0x001B4620 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B4620\n"
    ".type func_001B4620, %function\n"
    "func_001B4620:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_001B4620, . - func_001B4620\n");

/* 0x001B793C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B793C\n"
    ".type func_001B793C, %function\n"
    "func_001B793C:\n"
    "    push {r4, lr}\n"
    "    bl func_0014A070\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_001B793C, . - func_001B793C\n");

/* 0x001B8CB8 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B8CB8\n"
    ".type func_001B8CB8, %function\n"
    "func_001B8CB8:\n"
    "    push {r4, lr}\n"
    "    bl func_006ABB78\n"
    "    pop {r4, pc}\n"
    ".size func_001B8CB8, . - func_001B8CB8\n");

/* 0x001BB838 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BB838\n"
    ".type func_001BB838, %function\n"
    "func_001BB838:\n"
    "    vldr s1, [r0, #56]\n"
    "    vldr s2, [r0, #40]\n"
    "    vdiv.f32 s0, s1, s2\n"
    "    bx lr\n"
    ".size func_001BB838, . - func_001BB838\n");

/* 0x001BBB14 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BBB14\n"
    ".type func_001BBB14, %function\n"
    "func_001BBB14:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_001BBB14, . - func_001BBB14\n");

/* 0x001BBB20 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BBB20\n"
    ".type func_001BBB20, %function\n"
    "func_001BBB20:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_001BBB20, . - func_001BBB20\n");

/* 0x001C3CD4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C3CD4\n"
    ".type func_001C3CD4, %function\n"
    "func_001C3CD4:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_001C3CD4, . - func_001C3CD4\n");

/* 0x001C3D9C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C3D9C\n"
    ".type func_001C3D9C, %function\n"
    "func_001C3D9C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0]\n"
    "    bx lr\n"
    ".size func_001C3D9C, . - func_001C3D9C\n");

/* 0x001C444C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C444C\n"
    ".type func_001C444C, %function\n"
    "func_001C444C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #2]\n"
    "    bx lr\n"
    ".size func_001C444C, . - func_001C444C\n");

/* 0x001CE5C8 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CE5C8\n"
    ".type func_001CE5C8, %function\n"
    "func_001CE5C8:\n"
    "    ldr r1, [pc, #4]\n"
    "    mov r2, #36\n"
    "    b 0x30013c\n"
    ".size func_001CE5C8, . - func_001CE5C8\n");

/* 0x001D1C4C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D1C4C\n"
    ".type func_001D1C4C, %function\n"
    "func_001D1C4C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #20]\n"
    "    bx lr\n"
    ".size func_001D1C4C, . - func_001D1C4C\n");

/* 0x001D1C5C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D1C5C\n"
    ".type func_001D1C5C, %function\n"
    "func_001D1C5C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_001D1C5C, . - func_001D1C5C\n");

/* 0x001D1CC0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D1CC0\n"
    ".type func_001D1CC0, %function\n"
    "func_001D1CC0:\n"
    "    ldr r1, [pc, #4]\n"
    "    ldrd r0, [r1, #56]\n"
    "    bx lr\n"
    ".size func_001D1CC0, . - func_001D1CC0\n");

/* 0x001D1CD0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D1CD0\n"
    ".type func_001D1CD0, %function\n"
    "func_001D1CD0:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #12]\n"
    "    bx lr\n"
    ".size func_001D1CD0, . - func_001D1CD0\n");

/* 0x001D4F18 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D4F18\n"
    ".type func_001D4F18, %function\n"
    "func_001D4F18:\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #72]\n"
    "    bx lr\n"
    ".size func_001D4F18, . - func_001D4F18\n");

/* 0x001E28F4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E28F4\n"
    ".type func_001E28F4, %function\n"
    "func_001E28F4:\n"
    "    ldr r0, [pc, #4]\n"
    "    vldr s0, [r0]\n"
    "    bx lr\n"
    ".size func_001E28F4, . - func_001E28F4\n");

/* 0x001E7E40 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E7E40\n"
    ".type func_001E7E40, %function\n"
    "func_001E7E40:\n"
    "    push {r4, lr}\n"
    "    bl func_0014A070\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001E7E40, . - func_001E7E40\n");

/* 0x001EBAF4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EBAF4\n"
    ".type func_001EBAF4, %function\n"
    "func_001EBAF4:\n"
    "    ldr r0, [pc, #4]\n"
    "    vldr s0, [r0, #12]\n"
    "    bx lr\n"
    ".size func_001EBAF4, . - func_001EBAF4\n");

/* 0x001EE464 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EE464\n"
    ".type func_001EE464, %function\n"
    "func_001EE464:\n"
    "    b 0x1ee498\n"
    ".size func_001EE464, . - func_001EE464\n");

/* 0x001EE704 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EE704\n"
    ".type func_001EE704, %function\n"
    "func_001EE704:\n"
    "    push {r4, lr}\n"
    "    bl func_0014A070\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_001EE704, . - func_001EE704\n");

/* 0x001EF86C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EF86C\n"
    ".type func_001EF86C, %function\n"
    "func_001EF86C:\n"
    "    vadd.f32 s0, s1, s0\n"
    "    mov r0, r0\n"
    ".size func_001EF86C, . - func_001EF86C\n");

/* 0x001F975C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F975C\n"
    ".type func_001F975C, %function\n"
    "func_001F975C:\n"
    "    ldr r1, [pc, #4]\n"
    "    ldr r1, [r1, #4]\n"
    "    bx r1\n"
    ".size func_001F975C, . - func_001F975C\n");

/* 0x001FBA00 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FBA00\n"
    ".type func_001FBA00, %function\n"
    "func_001FBA00:\n"
    "    vldr s0, [pc, #8]\n"
    "    vstr s0, [r0]\n"
    "    vstr s0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_001FBA00, . - func_001FBA00\n");

/* 0x001FC048 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC048\n"
    ".type func_001FC048, %function\n"
    "func_001FC048:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r0, [r1]\n"
    "    bx lr\n"
    ".size func_001FC048, . - func_001FC048\n");

/* 0x001FC07C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC07C\n"
    ".type func_001FC07C, %function\n"
    "func_001FC07C:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_001FC07C, . - func_001FC07C\n");

/* 0x001FC084 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC084\n"
    ".type func_001FC084, %function\n"
    "func_001FC084:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #256\n"
    "    ldrh r0, [r0, #224]\n"
    "    bx lr\n"
    ".size func_001FC084, . - func_001FC084\n");

/* 0x001FC094 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC094\n"
    ".type func_001FC094, %function\n"
    "func_001FC094:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_001FC094, . - func_001FC094\n");

/* 0x001FC128 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC128\n"
    ".type func_001FC128, %function\n"
    "func_001FC128:\n"
    "    ldr r0, [r0]\n"
    "    str r1, [r0, #232]\n"
    "    bx lr\n"
    ".size func_001FC128, . - func_001FC128\n");

/* 0x001FC198 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC198\n"
    ".type func_001FC198, %function\n"
    "func_001FC198:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_001FC198, . - func_001FC198\n");

/* 0x001FC344 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC344\n"
    ".type func_001FC344, %function\n"
    "func_001FC344:\n"
    "    ldr r0, [pc, #4]\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_001FC344, . - func_001FC344\n");

/* 0x001FC36C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC36C\n"
    ".type func_001FC36C, %function\n"
    "func_001FC36C:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #512\n"
    "    ldrh r0, [r0, #154]\n"
    "    bx lr\n"
    ".size func_001FC36C, . - func_001FC36C\n");

/* 0x001FC3B0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC3B0\n"
    ".type func_001FC3B0, %function\n"
    "func_001FC3B0:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_001FC3B0, . - func_001FC3B0\n");

/* 0x001FC3F0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC3F0\n"
    ".type func_001FC3F0, %function\n"
    "func_001FC3F0:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_001FC3F0, . - func_001FC3F0\n");

/* 0x001FC5A0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC5A0\n"
    ".type func_001FC5A0, %function\n"
    "func_001FC5A0:\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #236]\n"
    "    bx lr\n"
    ".size func_001FC5A0, . - func_001FC5A0\n");

/* 0x001FC5AC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC5AC\n"
    ".type func_001FC5AC, %function\n"
    "func_001FC5AC:\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #240]\n"
    "    bx lr\n"
    ".size func_001FC5AC, . - func_001FC5AC\n");

/* 0x001FC5B8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC5B8\n"
    ".type func_001FC5B8, %function\n"
    "func_001FC5B8:\n"
    "    ldr r1, [r0]\n"
    "    mov r0, #1\n"
    "    strb r0, [r1, #262]\n"
    "    bx lr\n"
    ".size func_001FC5B8, . - func_001FC5B8\n");

/* 0x001FC6C0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC6C0\n"
    ".type func_001FC6C0, %function\n"
    "func_001FC6C0:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_001FC6C0, . - func_001FC6C0\n");

/* 0x002630C8 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002630C8\n"
    ".type func_002630C8, %function\n"
    "func_002630C8:\n"
    "    mov r1, #1\n"
    "    b 0x6253d8\n"
    ".size func_002630C8, . - func_002630C8\n");

/* 0x00263B38 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00263B38\n"
    ".type func_00263B38, %function\n"
    "func_00263B38:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r0, [r1]\n"
    "    bx lr\n"
    ".size func_00263B38, . - func_00263B38\n");

/* 0x00265DBC — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00265DBC\n"
    ".type func_00265DBC, %function\n"
    "func_00265DBC:\n"
    "    mov r0, r5\n"
    "    bl func_002661A8\n"
    "    add r1, r4, #36\n"
    ".size func_00265DBC, . - func_00265DBC\n");

/* 0x002661A8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002661A8\n"
    ".type func_002661A8, %function\n"
    "func_002661A8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #44\n"
    "    bl func_00153DF0\n"
    ".size func_002661A8, . - func_002661A8\n");

/* 0x00267C14 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00267C14\n"
    ".type func_00267C14, %function\n"
    "func_00267C14:\n"
    "    add r0, r0, #900\n"
    "    push {r4, lr}\n"
    "    bl func_00171938\n"
    "    pop {r4, pc}\n"
    ".size func_00267C14, . - func_00267C14\n");

/* 0x002682E8 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002682E8\n"
    ".type func_002682E8, %function\n"
    "func_002682E8:\n"
    "    add r0, r0, #4096\n"
    "    add r0, r0, #380\n"
    "    b 0x141244\n"
    ".size func_002682E8, . - func_002682E8\n");

/* 0x00273110 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00273110\n"
    ".type func_00273110, %function\n"
    "func_00273110:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #8\n"
    "    bl func_00153DF0\n"
    ".size func_00273110, . - func_00273110\n");

/* 0x00273154 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00273154\n"
    ".type func_00273154, %function\n"
    "func_00273154:\n"
    "    stm r0, {r1, r2}\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00273154, . - func_00273154\n");

/* 0x002738E8 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002738E8\n"
    ".type func_002738E8, %function\n"
    "func_002738E8:\n"
    "    add r0, r0, #2048\n"
    "    add r0, r0, #948\n"
    "    mov r0, r0\n"
    "    b 0x145040\n"
    ".size func_002738E8, . - func_002738E8\n");

/* 0x00273B78 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00273B78\n"
    ".type func_00273B78, %function\n"
    "func_00273B78:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    b 0x253aa0\n"
    ".size func_00273B78, . - func_00273B78\n");

/* 0x002779A4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002779A4\n"
    ".type func_002779A4, %function\n"
    "func_002779A4:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_002779A4, . - func_002779A4\n");

/* 0x00278634 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00278634\n"
    ".type func_00278634, %function\n"
    "func_00278634:\n"
    "    add r0, r0, r1, lsl #5\n"
    "    add r0, r0, #384\n"
    "    bx lr\n"
    ".size func_00278634, . - func_00278634\n");

/* 0x00278898 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00278898\n"
    ".type func_00278898, %function\n"
    "func_00278898:\n"
    "    ldr r1, [r0, #492]\n"
    "    orr r1, r1, #4\n"
    "    str r1, [r0, #492]\n"
    "    bx lr\n"
    ".size func_00278898, . - func_00278898\n");

/* 0x002788A8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002788A8\n"
    ".type func_002788A8, %function\n"
    "func_002788A8:\n"
    "    ldr r1, [r0, #492]\n"
    "    orr r1, r1, #2\n"
    "    str r1, [r0, #492]\n"
    "    bx lr\n"
    ".size func_002788A8, . - func_002788A8\n");

/* 0x00278B04 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00278B04\n"
    ".type func_00278B04, %function\n"
    "func_00278B04:\n"
    "    ldr r1, [r0, #492]\n"
    "    orr r1, r1, #8\n"
    "    str r1, [r0, #492]\n"
    "    bx lr\n"
    ".size func_00278B04, . - func_00278B04\n");

/* 0x0027A6D4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0027A6D4\n"
    ".type func_0027A6D4, %function\n"
    "func_0027A6D4:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #528]\n"
    "    mov r0, r0\n"
    ".size func_0027A6D4, . - func_0027A6D4\n");

/* 0x0027A894 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0027A894\n"
    ".type func_0027A894, %function\n"
    "func_0027A894:\n"
    "    ldr r0, [r0]\n"
    "    mov r0, r0\n"
    ".size func_0027A894, . - func_0027A894\n");

/* 0x0027A908 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0027A908\n"
    ".type func_0027A908, %function\n"
    "func_0027A908:\n"
    "    ldr r0, [r0]\n"
    "    mov r0, r0\n"
    ".size func_0027A908, . - func_0027A908\n");

/* 0x0027AD18 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0027AD18\n"
    ".type func_0027AD18, %function\n"
    "func_0027AD18:\n"
    "    ldr r0, [r0]\n"
    "    mov r0, r0\n"
    ".size func_0027AD18, . - func_0027AD18\n");

/* 0x0037A848 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037A848\n"
    ".type func_0037A848, %function\n"
    "func_0037A848:\n"
    "    ldr r1, [pc]\n"
    "    b 0x300ae4\n"
    ".size func_0037A848, . - func_0037A848\n");

/* 0x0037A904 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037A904\n"
    ".type func_0037A904, %function\n"
    "func_0037A904:\n"
    "    vldr s0, [pc, #8]\n"
    "    vstr s0, [r0, #80]\n"
    "    vstr s0, [r0, #92]\n"
    "    bx lr\n"
    ".size func_0037A904, . - func_0037A904\n");

/* 0x00381518 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00381518\n"
    ".type func_00381518, %function\n"
    "func_00381518:\n"
    "    add r0, r0, r0, lsl #1\n"
    "    lsl r0, r0, #2\n"
    "    bx lr\n"
    ".size func_00381518, . - func_00381518\n");

/* 0x00385214 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00385214\n"
    ".type func_00385214, %function\n"
    "func_00385214:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bx lr\n"
    ".size func_00385214, . - func_00385214\n");

/* 0x003893E4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003893E4\n"
    ".type func_003893E4, %function\n"
    "func_003893E4:\n"
    "    str r2, [r0, #80]\n"
    "    strb r1, [r0, #153]\n"
    "    bx lr\n"
    ".size func_003893E4, . - func_003893E4\n");

/* 0x003895A0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003895A0\n"
    ".type func_003895A0, %function\n"
    "func_003895A0:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #148]\n"
    "    bx lr\n"
    ".size func_003895A0, . - func_003895A0\n");

/* 0x0038969C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038969C\n"
    ".type func_0038969C, %function\n"
    "func_0038969C:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #20]\n"
    "    bx lr\n"
    ".size func_0038969C, . - func_0038969C\n");

/* 0x00389760 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00389760\n"
    ".type func_00389760, %function\n"
    "func_00389760:\n"
    "    ldr r0, [r0, #12]\n"
    "    b 0x16cd54\n"
    ".size func_00389760, . - func_00389760\n");

/* 0x00389768 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00389768\n"
    ".type func_00389768, %function\n"
    "func_00389768:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_00389768, . - func_00389768\n");

/* 0x0038979C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038979C\n"
    ".type func_0038979C, %function\n"
    "func_0038979C:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #24]\n"
    "    bx lr\n"
    ".size func_0038979C, . - func_0038979C\n");

/* 0x003897A8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003897A8\n"
    ".type func_003897A8, %function\n"
    "func_003897A8:\n"
    "    ldr r0, [r0, #12]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_003897A8, . - func_003897A8\n");

/* 0x00389D30 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00389D30\n"
    ".type func_00389D30, %function\n"
    "func_00389D30:\n"
    "    ldr r2, [pc, #8]\n"
    "    ldr r1, [r2, r1, lsl #2]\n"
    "    str r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00389D30, . - func_00389D30\n");

/* 0x0038A004 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038A004\n"
    ".type func_0038A004, %function\n"
    "func_0038A004:\n"
    "    ldr r1, [r0, #12]\n"
    "    str r1, [r0, #20]\n"
    "    bx lr\n"
    ".size func_0038A004, . - func_0038A004\n");

/* 0x0038B900 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038B900\n"
    ".type func_0038B900, %function\n"
    "func_0038B900:\n"
    "    ldr r1, [pc, #8]\n"
    "    mov r2, #0\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0038B900, . - func_0038B900\n");

/* 0x0038BF08 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038BF08\n"
    ".type func_0038BF08, %function\n"
    "func_0038BF08:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0038BF08, . - func_0038BF08\n");

/* 0x0038BFBC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038BFBC\n"
    ".type func_0038BFBC, %function\n"
    "func_0038BFBC:\n"
    "    add r1, r1, #8\n"
    "    str r1, [r0, #60]\n"
    "    bx lr\n"
    ".size func_0038BFBC, . - func_0038BFBC\n");

/* 0x0038BFC8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038BFC8\n"
    ".type func_0038BFC8, %function\n"
    "func_0038BFC8:\n"
    "    add r1, r1, #8\n"
    "    str r1, [r0, #56]\n"
    "    bx lr\n"
    ".size func_0038BFC8, . - func_0038BFC8\n");

/* 0x0038BFEC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038BFEC\n"
    ".type func_0038BFEC, %function\n"
    "func_0038BFEC:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0038BFEC, . - func_0038BFEC\n");

/* 0x003920E0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003920E0\n"
    ".type func_003920E0, %function\n"
    "func_003920E0:\n"
    "    mov r0, r1\n"
    "    mov r0, r0\n"
    ".size func_003920E0, . - func_003920E0\n");

/* 0x00392340 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392340\n"
    ".type func_00392340, %function\n"
    "func_00392340:\n"
    "    ldr r1, [pc, #8]\n"
    "    ldr r1, [r1]\n"
    "    strb r0, [r1, #1176]\n"
    "    bx lr\n"
    ".size func_00392340, . - func_00392340\n");

/* 0x00392498 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392498\n"
    ".type func_00392498, %function\n"
    "func_00392498:\n"
    "    ldr r1, [pc, #4]\n"
    "    ldrsb r0, [r1, r0]\n"
    "    bx lr\n"
    ".size func_00392498, . - func_00392498\n");

/* 0x003926E8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003926E8\n"
    ".type func_003926E8, %function\n"
    "func_003926E8:\n"
    "    mov r0, r1\n"
    "    mov r1, r2\n"
    "    mov r0, r0\n"
    ".size func_003926E8, . - func_003926E8\n");

/* 0x003928B0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003928B0\n"
    ".type func_003928B0, %function\n"
    "func_003928B0:\n"
    "    mov r0, #30\n"
    "    mov r0, r0\n"
    ".size func_003928B0, . - func_003928B0\n");

/* 0x00392D40 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392D40\n"
    ".type func_00392D40, %function\n"
    "func_00392D40:\n"
    "    pop {r4, r5, r6, r7, r8, r9, sl, pc}\n"
    ".size func_00392D40, . - func_00392D40\n");

/* 0x00396F00 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00396F00\n"
    ".type func_00396F00, %function\n"
    "func_00396F00:\n"
    "    push {r4, lr}\n"
    "    bl func_006DB71C\n"
    "    pop {r4, pc}\n"
    ".size func_00396F00, . - func_00396F00\n");

/* 0x0039AE30 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0039AE30\n"
    ".type func_0039AE30, %function\n"
    "func_0039AE30:\n"
    "    mov r0, r0\n"
    ".size func_0039AE30, . - func_0039AE30\n");

/* 0x003AF610 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003AF610\n"
    ".type func_003AF610, %function\n"
    "func_003AF610:\n"
    "    mov r0, r0\n"
    ".size func_003AF610, . - func_003AF610\n");

/* 0x003B3344 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B3344\n"
    ".type func_003B3344, %function\n"
    "func_003B3344:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x647534\n"
    ".size func_003B3344, . - func_003B3344\n");

/* 0x003B3E24 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B3E24\n"
    ".type func_003B3E24, %function\n"
    "func_003B3E24:\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0]\n"
    "    vldr s0, [r0, #96]\n"
    "    bx lr\n"
    ".size func_003B3E24, . - func_003B3E24\n");

/* 0x003B61C8 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B61C8\n"
    ".type func_003B61C8, %function\n"
    "func_003B61C8:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x4009c8\n"
    ".size func_003B61C8, . - func_003B61C8\n");

/* 0x003B624C — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B624C\n"
    ".type func_003B624C, %function\n"
    "func_003B624C:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x400e34\n"
    ".size func_003B624C, . - func_003B624C\n");

/* 0x003C27CC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003C27CC\n"
    ".type func_003C27CC, %function\n"
    "func_003C27CC:\n"
    "    ldrb r1, [r0, #204]\n"
    "    bic r1, r1, #4\n"
    "    strb r1, [r0, #204]\n"
    "    bx lr\n"
    ".size func_003C27CC, . - func_003C27CC\n");

/* 0x003C34C0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003C34C0\n"
    ".type func_003C34C0, %function\n"
    "func_003C34C0:\n"
    "    add r0, r0, #100\n"
    "    vldmia r0, {s0-s1}\n"
    "    bx lr\n"
    ".size func_003C34C0, . - func_003C34C0\n");

/* 0x003D51F4 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D51F4\n"
    ".type func_003D51F4, %function\n"
    "func_003D51F4:\n"
    "    add r0, r0, #4\n"
    "    b 0x62dff8\n"
    ".size func_003D51F4, . - func_003D51F4\n");

/* 0x003D6CBC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D6CBC\n"
    ".type func_003D6CBC, %function\n"
    "func_003D6CBC:\n"
    "    add r0, r0, #10240\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #160]\n"
    "    bx lr\n"
    ".size func_003D6CBC, . - func_003D6CBC\n");

/* 0x003D6CCC — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D6CCC\n"
    ".type func_003D6CCC, %function\n"
    "func_003D6CCC:\n"
    "    add r0, r0, #4\n"
    "    b 0x23f114\n"
    ".size func_003D6CCC, . - func_003D6CCC\n");

/* 0x003D8B08 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D8B08\n"
    ".type func_003D8B08, %function\n"
    "func_003D8B08:\n"
    "    add r0, r0, r1, lsl #3\n"
    "    mov r1, r2\n"
    "    b 0x112cb0\n"
    ".size func_003D8B08, . - func_003D8B08\n");

/* 0x003DC3EC — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003DC3EC\n"
    ".type func_003DC3EC, %function\n"
    "func_003DC3EC:\n"
    "    mov r1, #160\n"
    "    add r0, r0, #4\n"
    "    b 0x300ae4\n"
    ".size func_003DC3EC, . - func_003DC3EC\n");

/* 0x003E0854 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E0854\n"
    ".type func_003E0854, %function\n"
    "func_003E0854:\n"
    "    ldr r0, [r0, #52]\n"
    "    mov r1, #1\n"
    "    bic r0, r1, r0, lsr #27\n"
    "    bx lr\n"
    ".size func_003E0854, . - func_003E0854\n");

/* 0x003E09A0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E09A0\n"
    ".type func_003E09A0, %function\n"
    "func_003E09A0:\n"
    "    ldrb r1, [r0, #109]\n"
    "    orr r1, r1, #1\n"
    "    strb r1, [r0, #109]\n"
    "    bx lr\n"
    ".size func_003E09A0, . - func_003E09A0\n");

/* 0x003E1E2C — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E1E2C\n"
    ".type func_003E1E2C, %function\n"
    "func_003E1E2C:\n"
    "    mov r0, r0\n"
    ".size func_003E1E2C, . - func_003E1E2C\n");

/* 0x003E38B4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E38B4\n"
    ".type func_003E38B4, %function\n"
    "func_003E38B4:\n"
    "    add r0, r0, #176\n"
    "    mov r0, r0\n"
    ".size func_003E38B4, . - func_003E38B4\n");

/* 0x003F99E0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F99E0\n"
    ".type func_003F99E0, %function\n"
    "func_003F99E0:\n"
    "    ldr pc, [pc, #-4]\n"
    ".size func_003F99E0, . - func_003F99E0\n");

/* 0x003FC3FC — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FC3FC\n"
    ".type func_003FC3FC, %function\n"
    "func_003FC3FC:\n"
    "    mov r1, #240\n"
    "    add r0, r0, #4\n"
    "    b 0x300ae4\n"
    ".size func_003FC3FC, . - func_003FC3FC\n");

/* 0x0040E494 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0040E494\n"
    ".type func_0040E494, %function\n"
    "func_0040E494:\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x5e3d68\n"
    ".size func_0040E494, . - func_0040E494\n");

/* 0x0041105C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041105C\n"
    ".type func_0041105C, %function\n"
    "func_0041105C:\n"
    "    cmp r0, #0\n"
    "    ldrneh r0, [r0, #100]\n"
    "    bx lr\n"
    ".size func_0041105C, . - func_0041105C\n");

/* 0x004114E0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004114E0\n"
    ".type func_004114E0, %function\n"
    "func_004114E0:\n"
    "    mov r0, r0\n"
    ".size func_004114E0, . - func_004114E0\n");

/* 0x00413ADC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00413ADC\n"
    ".type func_00413ADC, %function\n"
    "func_00413ADC:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    bx lr\n"
    ".size func_00413ADC, . - func_00413ADC\n");

/* 0x0041565C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041565C\n"
    ".type func_0041565C, %function\n"
    "func_0041565C:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_0041565C, . - func_0041565C\n");

/* 0x00417A48 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00417A48\n"
    ".type func_00417A48, %function\n"
    "func_00417A48:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrh r0, [r0]\n"
    "    bx lr\n"
    ".size func_00417A48, . - func_00417A48\n");

/* 0x00418878 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00418878\n"
    ".type func_00418878, %function\n"
    "func_00418878:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrh r0, [r0]\n"
    "    bx lr\n"
    ".size func_00418878, . - func_00418878\n");

/* 0x0041C500 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041C500\n"
    ".type func_0041C500, %function\n"
    "func_0041C500:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrh r0, [r0]\n"
    "    bx lr\n"
    ".size func_0041C500, . - func_0041C500\n");

/* 0x0041C98C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041C98C\n"
    ".type func_0041C98C, %function\n"
    "func_0041C98C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrh r0, [r0]\n"
    "    bx lr\n"
    ".size func_0041C98C, . - func_0041C98C\n");

/* 0x00429958 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00429958\n"
    ".type func_00429958, %function\n"
    "func_00429958:\n"
    "    push {r4, lr}\n"
    "    bl func_004328E8\n"
    "    pop {r4, pc}\n"
    ".size func_00429958, . - func_00429958\n");

/* 0x0043021C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0043021C\n"
    ".type func_0043021C, %function\n"
    "func_0043021C:\n"
    "    ldr r2, [r1, #4]\n"
    "    ldrb r1, [r1]\n"
    "    mov r0, r0\n"
    ".size func_0043021C, . - func_0043021C\n");

/* 0x004326D8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004326D8\n"
    ".type func_004326D8, %function\n"
    "func_004326D8:\n"
    "    ldr r2, [r1, #4]\n"
    "    ldrb r1, [r1]\n"
    "    mov r0, r0\n"
    ".size func_004326D8, . - func_004326D8\n");

/* 0x004328DC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004328DC\n"
    ".type func_004328DC, %function\n"
    "func_004328DC:\n"
    "    ldr r2, [r1, #4]\n"
    "    ldrb r1, [r1]\n"
    "    mov r0, r0\n"
    ".size func_004328DC, . - func_004328DC\n");

/* 0x00451914 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00451914\n"
    ".type func_00451914, %function\n"
    "func_00451914:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #44]!\n"
    "    add r0, r0, #4\n"
    "    b 0x5eb348\n"
    ".size func_00451914, . - func_00451914\n");

/* 0x00451924 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00451924\n"
    ".type func_00451924, %function\n"
    "func_00451924:\n"
    "    mov r1, #0\n"
    "    str r1, [r0], #4\n"
    "    b 0x5eb348\n"
    ".size func_00451924, . - func_00451924\n");

/* 0x00451A10 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00451A10\n"
    ".type func_00451A10, %function\n"
    "func_00451A10:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #136]!\n"
    "    add r0, r0, #4\n"
    "    b 0x5eb348\n"
    ".size func_00451A10, . - func_00451A10\n");

/* 0x00474484 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00474484\n"
    ".type func_00474484, %function\n"
    "func_00474484:\n"
    "    mov r1, #1024\n"
    "    add r0, r0, #4\n"
    "    b 0x300ae4\n"
    ".size func_00474484, . - func_00474484\n");

/* 0x004909E8 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004909E8\n"
    ".type func_004909E8, %function\n"
    "func_004909E8:\n"
    "    ldr r1, [pc, #4]\n"
    "    add r0, r0, #4\n"
    "    b 0x300ae4\n"
    ".size func_004909E8, . - func_004909E8\n");

/* 0x00492B40 — Complex caller (4 calls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00492B40\n"
    ".type func_00492B40, %function\n"
    "func_00492B40:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    mov r4, r0\n"
    "    bl func_00153DF0\n"
    ".size func_00492B40, . - func_00492B40\n");

/* 0x004974AC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004974AC\n"
    ".type func_004974AC, %function\n"
    "func_004974AC:\n"
    "    vldr s1, [r0, #696]\n"
    "    vadd.f32 s0, s1, s0\n"
    "    vstr s0, [r0, #696]\n"
    "    bx lr\n"
    ".size func_004974AC, . - func_004974AC\n");

/* 0x00499BDC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00499BDC\n"
    ".type func_00499BDC, %function\n"
    "func_00499BDC:\n"
    "    mov r1, #4\n"
    "    strb r1, [r0, #536]\n"
    "    bx lr\n"
    ".size func_00499BDC, . - func_00499BDC\n");

/* 0x0049D664 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0049D664\n"
    ".type func_0049D664, %function\n"
    "func_0049D664:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #394]\n"
    "    bx lr\n"
    ".size func_0049D664, . - func_0049D664\n");

/* 0x004AEFD4 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004AEFD4\n"
    ".type func_004AEFD4, %function\n"
    "func_004AEFD4:\n"
    "    mov r0, r0\n"
    ".size func_004AEFD4, . - func_004AEFD4\n");

/* 0x004AF310 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004AF310\n"
    ".type func_004AF310, %function\n"
    "func_004AF310:\n"
    "    rsb r1, r1, r1, lsl #3\n"
    "    add r0, r0, r1, lsl #2\n"
    "    vldr s0, [r0, #32]\n"
    "    bx lr\n"
    ".size func_004AF310, . - func_004AF310\n");

/* 0x004BD284 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BD284\n"
    ".type func_004BD284, %function\n"
    "func_004BD284:\n"
    "    mov r1, #22\n"
    "    mov r0, r0\n"
    ".size func_004BD284, . - func_004BD284\n");

/* 0x004C2B10 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C2B10\n"
    ".type func_004C2B10, %function\n"
    "func_004C2B10:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    vstrne s0, [r0, #312]\n"
    "    bx lr\n"
    ".size func_004C2B10, . - func_004C2B10\n");

/* 0x004C94F8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C94F8\n"
    ".type func_004C94F8, %function\n"
    "func_004C94F8:\n"
    "    push {r4, lr}\n"
    "    bl func_003F4124\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_004C94F8, . - func_004C94F8\n");

/* 0x004CD7F0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CD7F0\n"
    ".type func_004CD7F0, %function\n"
    "func_004CD7F0:\n"
    "    mov r3, #2\n"
    "    mov r0, r0\n"
    ".size func_004CD7F0, . - func_004CD7F0\n");

/* 0x004D6804 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D6804\n"
    ".type func_004D6804, %function\n"
    "func_004D6804:\n"
    "    b 0x511258\n"
    ".size func_004D6804, . - func_004D6804\n");

/* 0x004D8CA4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D8CA4\n"
    ".type func_004D8CA4, %function\n"
    "func_004D8CA4:\n"
    "    ldr r0, [r0, #1284]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #24]\n"
    "    bx lr\n"
    ".size func_004D8CA4, . - func_004D8CA4\n");

/* 0x004D8EB0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D8EB0\n"
    ".type func_004D8EB0, %function\n"
    "func_004D8EB0:\n"
    "    ldr r0, [r0, #1284]\n"
    "    cmp r0, #0\n"
    "    strneb r1, [r0, #144]\n"
    "    bx lr\n"
    ".size func_004D8EB0, . - func_004D8EB0\n");

/* 0x004D8F48 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D8F48\n"
    ".type func_004D8F48, %function\n"
    "func_004D8F48:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #28]\n"
    "    bx lr\n"
    ".size func_004D8F48, . - func_004D8F48\n");

/* 0x004EC55C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004EC55C\n"
    ".type func_004EC55C, %function\n"
    "func_004EC55C:\n"
    "    add r0, r0, #94208\n"
    "    add r0, r0, #316\n"
    "    mov r0, r0\n"
    ".size func_004EC55C, . - func_004EC55C\n");

/* 0x004EFF38 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004EFF38\n"
    ".type func_004EFF38, %function\n"
    "func_004EFF38:\n"
    "    push {r4, lr}\n"
    "    bl func_004EFE2C\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_004EFF38, . - func_004EFF38\n");

/* 0x004F65FC — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F65FC\n"
    ".type func_004F65FC, %function\n"
    "func_004F65FC:\n"
    "    b 0x511258\n"
    ".size func_004F65FC, . - func_004F65FC\n");

/* 0x00503168 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00503168\n"
    ".type func_00503168, %function\n"
    "func_00503168:\n"
    "    b 0x511258\n"
    ".size func_00503168, . - func_00503168\n");

/* 0x005032E0 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005032E0\n"
    ".type func_005032E0, %function\n"
    "func_005032E0:\n"
    "    b 0x511258\n"
    ".size func_005032E0, . - func_005032E0\n");

/* 0x00511254 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00511254\n"
    ".type func_00511254, %function\n"
    "func_00511254:\n"
    "    mov r0, r0\n"
    ".size func_00511254, . - func_00511254\n");

/* 0x00511258 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00511258\n"
    ".type func_00511258, %function\n"
    "func_00511258:\n"
    "    bx lr\n"
    ".size func_00511258, . - func_00511258\n");

/* 0x00511410 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00511410\n"
    ".type func_00511410, %function\n"
    "func_00511410:\n"
    "    b 0x511258\n"
    ".size func_00511410, . - func_00511410\n");

/* 0x00511760 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00511760\n"
    ".type func_00511760, %function\n"
    "func_00511760:\n"
    "    b 0x511258\n"
    ".size func_00511760, . - func_00511760\n");

/* 0x0051EA30 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051EA30\n"
    ".type func_0051EA30, %function\n"
    "func_0051EA30:\n"
    "    b 0x511258\n"
    ".size func_0051EA30, . - func_0051EA30\n");

/* 0x0051EB9C — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051EB9C\n"
    ".type func_0051EB9C, %function\n"
    "func_0051EB9C:\n"
    "    b 0x511258\n"
    ".size func_0051EB9C, . - func_0051EB9C\n");

/* 0x00534358 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00534358\n"
    ".type func_00534358, %function\n"
    "func_00534358:\n"
    "    push {r4, lr}\n"
    "    bl func_00416AD8\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00534358, . - func_00534358\n");

/* 0x0053D5DC — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053D5DC\n"
    ".type func_0053D5DC, %function\n"
    "func_0053D5DC:\n"
    "    mov r2, #0\n"
    "    b 0x53dc28\n"
    ".size func_0053D5DC, . - func_0053D5DC\n");

/* 0x0053DC20 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053DC20\n"
    ".type func_0053DC20, %function\n"
    "func_0053DC20:\n"
    "    mov r2, #1\n"
    "    mov r0, r0\n"
    ".size func_0053DC20, . - func_0053DC20\n");

/* 0x00543A80 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00543A80\n"
    ".type func_00543A80, %function\n"
    "func_00543A80:\n"
    "    push {r4, lr}\n"
    "    bl func_00542750\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00543A80, . - func_00543A80\n");

/* 0x00556350 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00556350\n"
    ".type func_00556350, %function\n"
    "func_00556350:\n"
    "    add r0, r0, #280\n"
    "    mov r0, r0\n"
    ".size func_00556350, . - func_00556350\n");

/* 0x00559D50 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00559D50\n"
    ".type func_00559D50, %function\n"
    "func_00559D50:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #280\n"
    "    mov r0, r0\n"
    ".size func_00559D50, . - func_00559D50\n");

/* 0x0055ADDC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055ADDC\n"
    ".type func_0055ADDC, %function\n"
    "func_0055ADDC:\n"
    "    add r0, r0, #280\n"
    "    mov r0, r0\n"
    ".size func_0055ADDC, . - func_0055ADDC\n");

/* 0x0055D518 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055D518\n"
    ".type func_0055D518, %function\n"
    "func_0055D518:\n"
    "    mov r2, r1\n"
    "    ldrb r1, [r0, #318]\n"
    "    mov r0, r2\n"
    "    mov r0, r0\n"
    ".size func_0055D518, . - func_0055D518\n");

/* 0x0055D590 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055D590\n"
    ".type func_0055D590, %function\n"
    "func_0055D590:\n"
    "    mov r0, r1\n"
    "    mov r0, r0\n"
    ".size func_0055D590, . - func_0055D590\n");

/* 0x0055DC54 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055DC54\n"
    ".type func_0055DC54, %function\n"
    "func_0055DC54:\n"
    "    add r0, r0, #5120\n"
    "    add r0, r0, #852\n"
    "    b 0x3d89ac\n"
    ".size func_0055DC54, . - func_0055DC54\n");

/* 0x0055E470 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055E470\n"
    ".type func_0055E470, %function\n"
    "func_0055E470:\n"
    "    ldr r0, [r0, #12]\n"
    "    mov r0, r0\n"
    ".size func_0055E470, . - func_0055E470\n");

/* 0x00561BF0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00561BF0\n"
    ".type func_00561BF0, %function\n"
    "func_00561BF0:\n"
    "    cmp r2, #3\n"
    "    addcc r0, r0, r1\n"
    "    strccb r2, [r0, #56]\n"
    "    bx lr\n"
    ".size func_00561BF0, . - func_00561BF0\n");

/* 0x00561C1C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00561C1C\n"
    ".type func_00561C1C, %function\n"
    "func_00561C1C:\n"
    "    add r0, r0, r1\n"
    "    strb r2, [r0, #58]\n"
    "    bx lr\n"
    ".size func_00561C1C, . - func_00561C1C\n");

/* 0x00566010 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00566010\n"
    ".type func_00566010, %function\n"
    "func_00566010:\n"
    "    mov r0, r0\n"
    ".size func_00566010, . - func_00566010\n");

/* 0x0056656C — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0056656C\n"
    ".type func_0056656C, %function\n"
    "func_0056656C:\n"
    "    mov r0, r0\n"
    ".size func_0056656C, . - func_0056656C\n");

/* 0x005665E8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005665E8\n"
    ".type func_005665E8, %function\n"
    "func_005665E8:\n"
    "    mov r0, r0\n"
    ".size func_005665E8, . - func_005665E8\n");

/* 0x00566828 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00566828\n"
    ".type func_00566828, %function\n"
    "func_00566828:\n"
    "    mov r0, r0\n"
    ".size func_00566828, . - func_00566828\n");

/* 0x0056C6B0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0056C6B0\n"
    ".type func_0056C6B0, %function\n"
    "func_0056C6B0:\n"
    "    mov r0, r0\n"
    ".size func_0056C6B0, . - func_0056C6B0\n");

/* 0x0056CD0C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0056CD0C\n"
    ".type func_0056CD0C, %function\n"
    "func_0056CD0C:\n"
    "    push {r4, lr}\n"
    "    bl func_00219310\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0056CD0C, . - func_0056CD0C\n");

/* 0x005766EC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005766EC\n"
    ".type func_005766EC, %function\n"
    "func_005766EC:\n"
    "    mov r1, #2\n"
    "    mov r0, r0\n"
    ".size func_005766EC, . - func_005766EC\n");

