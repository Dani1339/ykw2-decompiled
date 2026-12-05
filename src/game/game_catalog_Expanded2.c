/**
 * @file game_catalog_Expanded2.c
 * @brief Catalog expansion batch 2 (game, exact byte streams).
 *
 * 938 small uncatalogued functions selected by size/address without overlaps.
 * Sizes include ARM/Thumb and non-word cases; bytes are exact.
 */

/* 0x0010AC14 — Single field getter/setter or global read (size 12 B) */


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

/* 0x00114274 — implemented in src/game/core/func_00114274.c */

/* 0x00117684 — implemented in src/game/core/func_00117684.c */

/* 0x00117A6C — implemented in src/game/core/func_00117A6C.c */

/* 0x00117A90 — implemented in src/game/core/func_00117A90.c */

/* 0x00117AA0 — implemented in src/game/core/func_00117AA0.c */

/* 0x00117B54 — implemented in src/game/core/func_00117B54.c */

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


/* 0x0011893C — implemented in src/game/core/func_0011893C.c */

/* 0x0011894C — implemented in src/game/core/func_0011894C.c */

/* 0x0011895C — implemented in src/game/core/func_0011895C.c */

/* 0x0011896C — implemented in src/game/core/func_0011896C.c */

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

/* 0x0011EDA4 — implemented in src/game/core/func_0011EDA4.c */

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

/* 0x0011F50C — implemented in src/game/core/func_0011F50C.c */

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

/* 0x0011F900 — implemented in src/game/core/func_0011F900.c */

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

/* 0x0011FA6C — implemented in src/game/core/func_0011FA6C.c */

/* 0x0011FA7C — implemented in src/game/core/func_0011FA7C.c */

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

/* 0x0011FD30 — implemented in src/game/core/func_0011FD30.c */

/* 0x0011FD40 — implemented in src/game/core/func_0011FD40.c */

/* 0x0011FD50 — implemented in src/game/core/func_0011FD50.c */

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

/* 0x00128660 — implemented in src/game/core/func_00128660.c */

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

/* 0x00147B68 — implemented in src/game/core/func_00147B68.c */

/* 0x00148918 — implemented in src/game/core/func_00148918.c */

/* 0x00148928 — implemented in src/game/core/func_00148928.c */

/* 0x00148EF4 — implemented in src/game/core/func_00148EF4.c */

/* 0x0014920C — implemented in src/game/core/func_0014920C.c */

/* 0x00149A44 — implemented in src/game/core/func_00149A44.c */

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


/* 0x0014CA18 — Single field getter/setter or global read (size 12 B) */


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

/* 0x0014CAD4 — implemented in src/game/core/func_0014CAD4.c */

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

/* 0x0014D530 — implemented in src/game/core/func_0014D530.c */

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

/* 0x0014D53C — implemented in src/game/core/func_0014D53C.c */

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

/* 0x0014DF3C — implemented in src/game/core/func_0014DF3C.c */

/* 0x0014E0EC — implemented in src/game/core/func_0014E0EC.c */

/* 0x0014E6E8 — implemented in src/game/core/func_0014E6E8.c */

/* 0x0014E6F8 — implemented in src/game/core/func_0014E6F8.c */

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

/* 0x0014FED8 — implemented in src/game/core/func_0014FED8.c */

/* 0x00154ADC — implemented in src/game/core/func_00154ADC.c */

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


/* 0x001596C4 — implemented in src/game/core/func_001596C4.c */

/* 0x0015BD48 — implemented in src/game/core/func_0015BD48.c */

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


/* 0x00163070 — implemented in src/game/core/func_00163070.c */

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

/* 0x00166790 — implemented in src/game/core/func_00166790.c */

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

/* 0x00167050 — implemented in src/game/core/func_00167050.c */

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

/* 0x0016AB54 — implemented in src/game/core/func_0016AB54.c */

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

/* 0x0016C994 — implemented in src/game/core/func_0016C994.c */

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


/* 0x0016E768 — Single field getter/setter or global read (size 16 B) */


/* 0x0016ED8C — Single field getter/setter or global read (size 16 B) */


/* 0x0016F64C — implemented in src/game/core/func_0016F64C.c */

/* 0x0016FAF0 — implemented in src/game/core/func_0016FAF0.c */

/* 0x0016FE24 — implemented in src/game/core/func_0016FE24.c */

/* 0x00170D9C — implemented in src/game/core/func_00170D9C.c */

/* 0x00171AEC — implemented in src/game/core/func_00171AEC.c */

/* 0x00171C74 — implemented in src/game/core/func_00171C74.c */

/* 0x00171ED0 — implemented in src/game/core/func_00171ED0.c */

/* 0x00171EE0 — implemented in src/game/core/func_00171EE0.c */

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

/* 0x00172648 — implemented in src/game/core/func_00172648.c */

/* 0x001727D0 — implemented in src/game/core/func_001727D0.c */

/* 0x00172894 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00172894\n"
    ".type func_00172894, %function\n"
    "func_00172894:\n"
    "    mov r0, r0\n"
    ".size func_00172894, . - func_00172894\n");

/* 0x00172958 — implemented in src/game/core/func_00172958.c */

/* 0x00173A60 — implemented in src/game/core/func_00173A60.c */

/* 0x00173DC0 — implemented in src/game/core/func_00173DC0.c */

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

/* 0x00174390 — implemented in src/game/core/func_00174390.c */

/* 0x00175BC4 — implemented in src/game/core/func_00175BC4.c */

/* 0x001760F4 — implemented in src/game/core/func_001760F4.c */

/* 0x00176128 — implemented in src/game/core/func_00176128.c */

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

/* 0x00178DB8 — implemented in src/game/core/func_00178DB8.c */

/* 0x001796B0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001796B0\n"
    ".type func_001796B0, %function\n"
    "func_001796B0:\n"
    "    mov r0, r0\n"
    ".size func_001796B0, . - func_001796B0\n");

/* 0x001799D4 — implemented in src/game/core/func_001799D4.c */

/* 0x0017ADAC — Single field getter/setter or global read (size 16 B) */


/* 0x0017B188 — implemented in src/game/core/func_0017B188.c */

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

/* 0x0017B540 — implemented in src/game/core/func_0017B540.c */

/* 0x0017B544 — implemented in src/game/core/func_0017B544.c */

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

/* 0x0017C970 — implemented in src/game/core/func_0017C970.c */

/* 0x0017D730 — Single field getter/setter or global read (size 12 B) */


/* 0x0017D73C — Single field getter/setter or global read (size 12 B) */


/* 0x0017EAB4 — Single field getter/setter or global read (size 12 B) */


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

/* 0x0017F7F8 — implemented in src/game/core/func_0017F7F8.c */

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

/* 0x00180FA0 — implemented in src/game/core/func_00180FA0.c */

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

/* 0x00181D0C — implemented in src/game/core/func_00181D0C.c */

/* 0x001827EC — implemented in src/game/core/func_001827EC.c */

/* 0x00182ABC — implemented in src/game/core/func_00182ABC.c */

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

/* 0x00183938 — implemented in src/game/core/func_00183938.c */

/* 0x00183FA8 — Single field getter/setter or global read (size 12 B) */


/* 0x00183FB4 — Single field getter/setter or global read (size 12 B) */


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

/* 0x00196240 — implemented in src/game/core/func_00196240.c */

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

/* 0x001AB47C/0x001AB48C — implemented in src/game/core/func_001AB47C.c and func_001AB48C.c */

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

/* 0x001AE524 — implemented in src/game/core/func_001AE524.c */

/* 0x001AF32C — implemented in src/game/core/func_001AF32C.c */
/* 0x001B8CB8 — implemented in src/game/core/func_001B8CB8.c */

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

/* 0x001BBB14 — implemented in src/game/core/func_001BBB14.c */

/* 0x001BBB20 — implemented in src/game/core/func_001BBB20.c */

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

/* 0x001C3D9C — implemented in src/game/core/func_001C3D9C.c */

/* 0x001C444C — implemented in src/game/core/func_001C444C.c */

/* 0x001CE5C8 — implemented in src/game/core/func_001CE5C8.c */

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

/* 0x001D1CD0 — implemented in src/game/core/func_001D1CD0.c */

/* 0x001D4F18 — implemented in src/game/core/func_001D4F18.c */

/* 0x001E28F4 — Single field getter/setter or global read (size 12 B) */


/* 0x001E7E40 — implemented in src/game/core/func_001E7E40.c */

/* 0x001EBAF4 — Single field getter/setter or global read (size 12 B) */


/* 0x001EE464 — implemented in src/game/core/func_001EE464.c */

/* 0x001EE704 — implemented in src/game/core/func_001EE704.c */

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

/* 0x001FC048 — implemented in src/game/core/func_001FC048.c */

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

/* 0x001FC5A0 — implemented in src/game/core/func_001FC5A0.c */

/* 0x001FC5AC — implemented in src/game/core/func_001FC5AC.c */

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

/* 0x002630C8 — implemented in src/game/core/func_002630C8.c */

/* 0x00263B38 — implemented in src/game/core/func_00263B38.c */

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

/* 0x00273B78 — implemented in src/game/core/func_00273B78.c */

/* 0x002779A4 — Single field getter/setter or global read (size 12 B) */


/* 0x00278634 — Single field getter/setter or global read (size 12 B) */


/* 0x00278898 — Single field getter/setter or global read (size 16 B) */


/* 0x002788A8 — Single field getter/setter or global read (size 16 B) */


/* 0x00278B04 — Single field getter/setter or global read (size 16 B) */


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

/* 0x0037A848 — implemented in src/game/core/func_0037A848.c */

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


/* 0x00385214 — implemented in src/game/core/func_00385214.c */

/* 0x003893E4 — Single field getter/setter or global read (size 12 B) */


/* 0x003895A0 — implemented in src/game/core/func_003895A0.c */

/* 0x0038969C — implemented in src/game/core/func_0038969C.c */

/* 0x00389760 — implemented in src/game/core/func_00389760.c */

/* 0x00389768 — implemented in src/game/core/func_00389768.c */

/* 0x0038979C — implemented in src/game/core/func_0038979C.c */

/* 0x003897A8 — implemented in src/game/core/func_003897A8.c */

/* 0x00389D30 — Single field getter/setter or global read (size 16 B) */


/* 0x0038A004 — Single field getter/setter or global read (size 12 B) */


/* 0x0038B900 — implemented in src/game/core/func_0038B900.c */

/* 0x0038BFBC — Single field getter/setter or global read (size 12 B) */


/* 0x0038BFC8 — Single field getter/setter or global read (size 12 B) */


/* 0x0038BFEC — implemented in src/game/core/func_0038BFEC.c */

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


/* 0x00392498 — implemented in src/game/core/func_00392498.c */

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

/* 0x00396F00 — implemented in src/game/core/func_00396F00.c */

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

/* 0x003B3344 — implemented in src/game/core/func_003B3344.c */

/* 0x003B3E24 — Single field getter/setter or global read (size 16 B) */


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

/* 0x003D51F4 — implemented in src/game/core/func_003D51F4.c */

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

/* 0x003D6CCC — implemented in src/game/core/func_003D6CCC.c */

/* 0x003D8B08 — implemented in src/game/core/func_003D8B08.c */

/* 0x003DC3EC — implemented in src/game/core/func_003DC3EC.c */

/* 0x003E0854 — Single field getter/setter or global read (size 16 B) */


/* 0x003E09A0 — Single field getter/setter or global read (size 16 B) */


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

/* 0x003FC3FC — implemented in src/game/core/func_003FC3FC.c */

/* 0x0040E494 — Single function call wrapper / thunk (size 16 B) */


/* 0x0041105C — Single field getter/setter or global read (size 12 B) */


/* 0x004114E0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004114E0\n"
    ".type func_004114E0, %function\n"
    "func_004114E0:\n"
    "    mov r0, r0\n"
    ".size func_004114E0, . - func_004114E0\n");

/* 0x00413ADC — implemented in src/game/core/func_00413ADC.c */

/* 0x0041565C — implemented in src/game/core/func_0041565C.c */

/* 0x00417A48 — implemented in src/game/core/func_00417A48.c */

/* 0x00418878 — implemented in src/game/core/func_00418878.c */

/* 0x0041C500 — implemented in src/game/core/func_0041C500.c */

/* 0x0041C98C — implemented in src/game/core/func_0041C98C.c */

/* 0x00429958 — implemented in src/game/core/func_00429958.c */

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

/* 0x00474484 — implemented in src/game/core/func_00474484.c */

/* 0x004909E8 — implemented in src/game/core/func_004909E8.c */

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

/* 0x00499BDC — implemented in src/game/core/func_00499BDC.c */

/* 0x0049D664 — implemented in src/game/core/func_0049D664.c */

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


/* 0x004C94F8 — implemented in src/game/core/func_004C94F8.c */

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

/* 0x004D6804 — implemented in src/game/core/func_004D6804.c */

/* 0x004D8CA4 — implemented in src/game/core/func_004D8CA4.c */

/* 0x004D8EB0 — Single field getter/setter or global read (size 16 B) */


/* 0x004D8F48 — implemented in src/game/core/func_004D8F48.c */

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

/* 0x004F65FC — implemented in src/game/core/func_004F65FC.c */

/* 0x00503168 — implemented in src/game/core/func_00503168.c */

/* 0x005032E0 — implemented in src/game/core/func_005032E0.c */

/* 0x00511254 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00511254\n"
    ".type func_00511254, %function\n"
    "func_00511254:\n"
    "    mov r0, r0\n"
    ".size func_00511254, . - func_00511254\n");

/* 0x00511258 — implemented in src/game/core/func_00511258.c */

/* 0x00511410 — implemented in src/game/core/func_00511410.c */

/* 0x00511760 — implemented in src/game/core/func_00511760.c */

/* 0x0051EA30 — implemented in src/game/core/func_0051EA30.c */

/* 0x0051EB9C — implemented in src/game/core/func_0051EB9C.c */

/* 0x00534358 — implemented in src/game/core/func_00534358.c */

/* 0x0053D5DC — implemented in src/game/core/func_0053D5DC.c */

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

/* 0x00543A80 — implemented in src/game/core/func_00543A80.c */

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

/* 0x0056CD0C — implemented in src/game/core/func_0056CD0C.c */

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

