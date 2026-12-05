/**
 * @file game_catalog_Expanded4.c
 * @brief Catalog expansion batch 4 (game, exact byte streams).
 *
 * 2000 small uncatalogued functions selected by size/address without overlaps
 * or source-symbol conflicts. Raw bytes preserve the exact stream.
 */

/* 0x001441CC — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001441CC\n"
    ".type func_001441CC, %function\n"
    "func_001441CC:\n"
    "    mov r0, r1\n"
    "    push {r4, lr}\n"
    "    bl func_0015A450\n"
    "    lsr r0, r0, #31\n"
    "    eor r0, r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001441CC, . - func_001441CC\n");

/* 0x00144418 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00144418\n"
    ".type func_00144418, %function\n"
    "func_00144418:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    "    mvn r1, #0\n"
    "    strd r0, [r4, #4]\n"
    "    mov r0, r4\n"
    "    bl func_0015A9B8\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00144418, . - func_00144418\n");

/* 0x001450D8 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001450D8\n"
    ".type func_001450D8, %function\n"
    "func_001450D8:\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_func_001450D8_001450E8\n"
    "    b 0x159d7c\n"
    ".L_func_001450D8_001450E8:\n"
    "    bx lr\n"
    ".size func_001450D8, . - func_001450D8\n");

/* 0x00145204 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00145204\n"
    ".type func_00145204, %function\n"
    "func_00145204:\n"
    "    ldr r2, [r0]\n"
    "    cmp r2, #0\n"
    "    beq .L_func_00145204_0014521C\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    b 0x159d7c\n"
    ".L_func_00145204_0014521C:\n"
    "    bx lr\n"
    ".size func_00145204, . - func_00145204\n");

/* 0x00145220 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00145220\n"
    ".type func_00145220, %function\n"
    "func_00145220:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_00145220, . - func_00145220\n");

/* 0x00145238 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00145238\n"
    ".type func_00145238, %function\n"
    "func_00145238:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, r0\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    blne 0x159d7c\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00145238, . - func_00145238\n");

/* 0x00145974 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00145974\n"
    ".type func_00145974, %function\n"
    "func_00145974:\n"
    "    add r3, r0, #16\n"
    "    mvn r1, #0\n"
    "    mov r2, #0\n"
    "    stm r3, {r1, r2}\n"
    "    str r1, [r0, #12]\n"
    "    b 0x141244\n"
    ".size func_00145974, . - func_00145974\n");

/* 0x00146340 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00146340\n"
    ".type func_00146340, %function\n"
    "func_00146340:\n"
    ".L_func_00146340_00146340:\n"
    "    ldr r1, [r0, #16]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_00146340_0014635C\n"
    "    mov r2, #1\n"
    "    strb r2, [r1, #42]\n"
    "    ldr r0, [r0, #16]\n"
    "    b .L_func_00146340_00146340\n"
    ".L_func_00146340_0014635C:\n"
    "    bx lr\n"
    ".size func_00146340, . - func_00146340\n");

/* 0x001463EC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001463EC\n"
    ".type func_001463EC, %function\n"
    "func_001463EC:\n"
    "    ldr r2, [pc, #28]\n"
    "    mov r1, #255\n"
    "    mov r3, #0\n"
    "    str r2, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    ldr r1, [pc, #12]\n"
    "    str r1, [r0, #8]\n"
    "    str r3, [r0, #12]\n"
    "    bx lr\n"
    ".size func_001463EC, . - func_001463EC\n");

/* 0x001465A8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001465A8\n"
    ".type func_001465A8, %function\n"
    "func_001465A8:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #16]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    bleq 0x1371d4\n"
    "    ldr r0, [r4]\n"
    "    pop {r4, pc}\n"
    ".size func_001465A8, . - func_001465A8\n");

/* 0x001468CC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001468CC\n"
    ".type func_001468CC, %function\n"
    "func_001468CC:\n"
    "    push {r3, lr}\n"
    "    mov r1, #1\n"
    "    mov r0, sp\n"
    "    bl func_0015C968\n"
    "    and r0, r0, #-2147483648\n"
    "    cmp r0, #0\n"
    "    ldrge r0, [sp]\n"
    "    movlt r0, #0\n"
    "    pop {r3, pc}\n"
    ".size func_001468CC, . - func_001468CC\n");

/* 0x0014695C — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014695C\n"
    ".type func_0014695C, %function\n"
    "func_0014695C:\n"
    "    push {r4, lr}\n"
    "    bl func_0015BDAC\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_0014695C_00146974\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_0014695C_00146974:\n"
    "    pop {r4, pc}\n"
    ".size func_0014695C, . - func_0014695C\n");

/* 0x00146978 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00146978\n"
    ".type func_00146978, %function\n"
    "func_00146978:\n"
    "    push {r3, lr}\n"
    "    mov r0, #0\n"
    "    str r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_0015BDF8\n"
    "    ldr r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_00146978, . - func_00146978\n");

/* 0x00146CCC — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00146CCC\n"
    ".type func_00146CCC, %function\n"
    "func_00146CCC:\n"
    "    push {r4, lr}\n"
    "    bl func_00137064\n"
    "    ands r1, r0, #-2147483648\n"
    "    bpl .L_func_00146CCC_00146CF0\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    beq .L_func_00146CCC_00146CF0\n"
    "    pop {r4, lr}\n"
    "    b 0x127c6c\n"
    ".L_func_00146CCC_00146CF0:\n"
    "    pop {r4, pc}\n"
    ".size func_00146CCC, . - func_00146CCC\n");

/* 0x00146EF0 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00146EF0\n"
    ".type func_00146EF0, %function\n"
    "func_00146EF0:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r1, #1179648\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00146EF0, . - func_00146EF0\n");

/* 0x00147234 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00147234\n"
    ".type func_00147234, %function\n"
    "func_00147234:\n"
    "    mov r2, #0\n"
    "    strh r1, [r0, #10]\n"
    "    str r2, [r0]\n"
    "    str r2, [r0, #4]\n"
    "    strh r2, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00147234, . - func_00147234\n");

/* 0x00148938 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00148938\n"
    ".type func_00148938, %function\n"
    "func_00148938:\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0, #24]\n"
    "    and r0, r0, #7\n"
    "    cmp r0, #2\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_00148938, . - func_00148938\n");

/* 0x00148F04 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00148F04\n"
    ".type func_00148F04, %function\n"
    "func_00148F04:\n"
    "    mov r1, #0\n"
    "    push {r4, lr}\n"
    "    bl func_0015D2C4\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00148F04, . - func_00148F04\n");

/* 0x00149A24 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00149A24\n"
    ".type func_00149A24, %function\n"
    "func_00149A24:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00166790\n"
    "    add r0, r4, #180\n"
    "    bl func_00166790\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #397]\n"
    "    pop {r4, pc}\n"
    ".size func_00149A24, . - func_00149A24\n");

/* 0x00149FB4 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00149FB4\n"
    ".type func_00149FB4, %function\n"
    "func_00149FB4:\n"
    "    ldr r2, [pc, #32]\n"
    "    mov r0, #0\n"
    "    mvn r1, #0\n"
    ".L_func_00149FB4_00149FC0:\n"
    "    add r3, r2, r0, lsl #1\n"
    "    add r0, r0, #2\n"
    "    strh r1, [r3]\n"
    "    strh r1, [r3, #2]\n"
    "    cmp r0, #16\n"
    "    blt .L_func_00149FB4_00149FC0\n"
    "    bx lr\n"
    ".size func_00149FB4, . - func_00149FB4\n");

/* 0x0014A920 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014A920\n"
    ".type func_0014A920, %function\n"
    "func_0014A920:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    strb r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0014A920, . - func_0014A920\n");

/* 0x0014B4FC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014B4FC\n"
    ".type func_0014B4FC, %function\n"
    "func_0014B4FC:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    ldr ip, [sp, #16]\n"
    "    stm sp, {r3, ip}\n"
    "    mov r3, r2\n"
    "    bl func_00160394\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_0014B4FC, . - func_0014B4FC\n");

/* 0x0014B51C — Complex caller (4 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014B51C\n"
    ".type func_0014B51C, %function\n"
    "func_0014B51C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r2, #20\n"
    "    add r0, r0, #12\n"
    "    bl func_0013EEC8\n"
    "    add r0, r4, #12\n"
    "    bl func_0013EEEC\n"
    ".size func_0014B51C, . - func_0014B51C\n");

/* 0x0014B540 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014B540\n"
    ".type func_0014B540, %function\n"
    "func_0014B540:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mov r4, r0\n"
    "    bl func_0014D530\n"
    "    mov r0, r4\n"
    "    str r5, [r4, #52]\n"
    "    pop {r4, r5, r6, lr}\n"
    "    b 0x14d53c\n"
    ".size func_0014B540, . - func_0014B540\n");

/* 0x0014BD6C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014BD6C\n"
    ".type func_0014BD6C, %function\n"
    "func_0014BD6C:\n"
    "    push {lr}\n"
    "    ldr r1, [r0, #420]\n"
    "    cmp r1, #0\n"
    "    addeq r0, r0, #256\n"
    "    movne r0, r1\n"
    "    ldreqsb r0, [r0, #142]\n"
    "    blne 0x14bd6c\n"
    "    pop {pc}\n"
    ".size func_0014BD6C, . - func_0014BD6C\n");

/* 0x0014E648 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014E648\n"
    ".type func_0014E648, %function\n"
    "func_0014E648:\n"
    "    ldr r0, [pc]\n"
    "    b 0x1578c8\n"
    "    .word 0x00867CF8\n"
    "    push {r4, lr}\n"
    "    ldr r3, [r0, #2052]\n"
    "    cmp r3, #0\n"
    "    beq 0x14e694\n"
    "    ldr r3, [pc, #48]\n"
    ".size func_0014E648, . - func_0014E648\n");

/* 0x0014E6D4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0014E6D4\n"
    ".type func_0014E6D4, %function\n"
    "func_0014E6D4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0014E6D4, . - func_0014E6D4\n");

/* 0x0015362C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015362C\n"
    ".type func_0015362C, %function\n"
    "func_0015362C:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_0015362C, . - func_0015362C\n");

/* 0x0015364C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015364C\n"
    ".type func_0015364C, %function\n"
    "func_0015364C:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_0015364C, . - func_0015364C\n");

/* 0x0015366C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015366C\n"
    ".type func_0015366C, %function\n"
    "func_0015366C:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_0015366C, . - func_0015366C\n");

/* 0x0015368C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015368C\n"
    ".type func_0015368C, %function\n"
    "func_0015368C:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_0015368C, . - func_0015368C\n");

/* 0x001536AC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001536AC\n"
    ".type func_001536AC, %function\n"
    "func_001536AC:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhi r0, [r1, r0, lsl #2]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_001536AC, . - func_001536AC\n");

/* 0x001536CC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001536CC\n"
    ".type func_001536CC, %function\n"
    "func_001536CC:\n"
    "    cmp r0, #37\n"
    "    ldrcc r1, [pc, #8]\n"
    "    ldrccsb r0, [r1, r0]\n"
    "    mvncs r0, #0\n"
    "    bx lr\n"
    ".size func_001536CC, . - func_001536CC\n");

/* 0x001536E4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001536E4\n"
    ".type func_001536E4, %function\n"
    "func_001536E4:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_001536E4, . - func_001536E4\n");

/* 0x00153DD8 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00153DD8\n"
    ".type func_00153DD8, %function\n"
    "func_00153DD8:\n"
    "    mov r3, r0\n"
    "    push {r4, lr}\n"
    "    bl func_0011FFD4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r3\n"
    "    mov r0, r0\n"
    ".size func_00153DD8, . - func_00153DD8\n");

/* 0x00154A20 — Complex caller (4 calls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00154A20\n"
    ".type func_00154A20, %function\n"
    "func_00154A20:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_001578E0\n"
    "    mov r0, r4\n"
    "    bl func_00153DF0\n"
    ".size func_00154A20, . - func_00154A20\n");

/* 0x00155418 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00155418\n"
    ".type func_00155418, %function\n"
    "func_00155418:\n"
    "    mov r1, #0\n"
    "    strh r1, [r0]\n"
    "    mov r2, #400\n"
    "    strh r1, [r0, #2]\n"
    "    mov r3, #240\n"
    "    strh r2, [r0, #4]\n"
    "    strh r3, [r0, #6]\n"
    "    bx lr\n"
    ".size func_00155418, . - func_00155418\n");

/* 0x00159628 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00159628\n"
    ".type func_00159628, %function\n"
    "func_00159628:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00168C3C\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_00159628, . - func_00159628\n");

/* 0x00159640 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00159640\n"
    ".type func_00159640, %function\n"
    "func_00159640:\n"
    "    ldr r2, [pc, #20]\n"
    "    ldr r1, [pc, #20]\n"
    "    push {r4, lr}\n"
    "    bl func_00159798\n"
    "    ldr r1, [pc, #12]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00159640, . - func_00159640\n");

/* 0x001598F0 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001598F0\n"
    ".type func_001598F0, %function\n"
    "func_001598F0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r2\n"
    "    mov r6, r1\n"
    "    mov r4, r0\n"
    "    bl func_00169054\n"
    "    mov r2, r5\n"
    "    mov r1, r6\n"
    "    add r0, r4, #28\n"
    "    pop {r4, r5, r6, lr}\n"
    "    mov r0, r0\n"
    ".size func_001598F0, . - func_001598F0\n");

/* 0x00159C44 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00159C44\n"
    ".type func_00159C44, %function\n"
    "func_00159C44:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    strh r1, [r0, #8]\n"
    "    strb r1, [r0, #10]\n"
    "    strb r1, [r0, #11]\n"
    "    bx lr\n"
    ".size func_00159C44, . - func_00159C44\n");

/* 0x00159E78 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00159E78\n"
    ".type func_00159E78, %function\n"
    "func_00159E78:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00159E78, . - func_00159E78\n");

/* 0x0015A468 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015A468\n"
    ".type func_0015A468, %function\n"
    "func_0015A468:\n"
    "    mov ip, #0\n"
    "    strh ip, [r0, #2]\n"
    "    strb r1, [r0]\n"
    "    strb ip, [r0, #1]\n"
    "    strd r2, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0015A468, . - func_0015A468\n");

/* 0x0015A998 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015A998\n"
    ".type func_0015A998, %function\n"
    "func_0015A998:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0]\n"
    "    strh r1, [r0, #12]\n"
    "    strb r1, [r0, #14]\n"
    "    add r0, r0, #16\n"
    "    mov r0, r0\n"
    ".size func_0015A998, . - func_0015A998\n");

/* 0x0015A9B8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015A9B8\n"
    ".type func_0015A9B8, %function\n"
    "func_0015A9B8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_001274A0\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #4]\n"
    "    str r0, [r4, #8]\n"
    "    pop {r4, pc}\n"
    ".size func_0015A9B8, . - func_0015A9B8\n");

/* 0x0015ACDC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015ACDC\n"
    ".type func_0015ACDC, %function\n"
    "func_0015ACDC:\n"
    "    cmp r1, #0\n"
    "    ldreq r0, [r0]\n"
    "    ldrneh r0, [r0, #10]\n"
    "    addne r1, r1, #4\n"
    "    ldrne r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0015ACDC, . - func_0015ACDC\n");

/* 0x0015BE68 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015BE68\n"
    ".type func_0015BE68, %function\n"
    "func_0015BE68:\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x178e38\n"
    ".size func_0015BE68, . - func_0015BE68\n");

/* 0x0015C090 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015C090\n"
    ".type func_0015C090, %function\n"
    "func_0015C090:\n"
    "    push {r4, lr}\n"
    "    bl func_00173DC0\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    "    bx lr\n"
    ".size func_0015C090, . - func_0015C090\n");

/* 0x0015C0E4 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015C0E4\n"
    ".type func_0015C0E4, %function\n"
    "func_0015C0E4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldrb r0, [r0]\n"
    "    cmp r0, #0\n"
    "    bne .L_func_0015C0E4_0015C108\n"
    "    add r0, r4, #52\n"
    "    bl func_0015A9B8\n"
    "    mov r0, #1\n"
    "    strb r0, [r4]\n"
    ".L_func_0015C0E4_0015C108:\n"
    "    pop {r4, pc}\n"
    ".size func_0015C0E4, . - func_0015C0E4\n");

/* 0x0015C440 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015C440\n"
    ".type func_0015C440, %function\n"
    "func_0015C440:\n"
    "    ldrb r1, [r0]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_0015C440_0015C45C\n"
    "    mvn r2, #0\n"
    "    mov r1, #0\n"
    "    str r2, [r0, #60]\n"
    "    strb r1, [r0]\n"
    ".L_func_0015C440_0015C45C:\n"
    "    bx lr\n"
    ".size func_0015C440, . - func_0015C440\n");

/* 0x0015C84C — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015C84C\n"
    ".type func_0015C84C, %function\n"
    "func_0015C84C:\n"
    "    ldr r1, [pc, #32]\n"
    "    mov r0, #0\n"
    "    push {r4, lr}\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldrb r1, [r0, #132]\n"
    "    cmp r1, #0\n"
    "    vldrne s0, [pc, #12]\n"
    "    vldreq s0, [r0, #128]\n"
    "    pop {r4, pc}\n"
    ".size func_0015C84C, . - func_0015C84C\n");

/* 0x0015C880 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015C880\n"
    ".type func_0015C880, %function\n"
    "func_0015C880:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    ldrb r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0015C880_0015C8A0\n"
    "    ldr r0, [pc, #12]\n"
    "    mov r1, #0\n"
    "    b 0x16c850\n"
    ".L_func_0015C880_0015C8A0:\n"
    "    bx lr\n"
    ".size func_0015C880, . - func_0015C880\n");

/* 0x0015DA14 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015DA14\n"
    ".type func_0015DA14, %function\n"
    "func_0015DA14:\n"
    "    ldr r2, [pc, #24]\n"
    "    mov r1, #0\n"
    "    mov r3, #520\n"
    "    str r1, [r0, #4]\n"
    "    str r2, [r0]\n"
    "    strh r1, [r3, r0]\n"
    "    strb r1, [r0, #522]\n"
    "    bx lr\n"
    ".size func_0015DA14, . - func_0015DA14\n");

/* 0x0015DCC8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015DCC8\n"
    ".type func_0015DCC8, %function\n"
    "func_0015DCC8:\n"
    "    ldr r2, [r0, #368]\n"
    "    cmp r2, #0\n"
    "    streq r1, [r0, #364]\n"
    "    strne r1, [r2]\n"
    "    mov r2, #0\n"
    "    str r1, [r0, #368]\n"
    "    str r2, [r1]\n"
    "    ldr r0, [r0, #372]\n"
    "    bx lr\n"
    ".size func_0015DCC8, . - func_0015DCC8\n");

/* 0x0015DF60 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015DF60\n"
    ".type func_0015DF60, %function\n"
    "func_0015DF60:\n"
    "    push {r4, lr}\n"
    "    bl func_001751A4\n"
    "    vmov s0, r0\n"
    "    vldr s1, [pc, #8]\n"
    "    vcvt.f32.u32 s0, s0\n"
    "    vmul.f32 s0, s0, s1\n"
    "    pop {r4, pc}\n"
    ".size func_0015DF60, . - func_0015DF60\n");

/* 0x0015E3EC — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015E3EC\n"
    ".type func_0015E3EC, %function\n"
    "func_0015E3EC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0016D824\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_0015E3EC, . - func_0015E3EC\n");

/* 0x0015E404 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015E404\n"
    ".type func_0015E404, %function\n"
    "func_0015E404:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #112\n"
    "    bl func_001685C4\n"
    "    add r0, r4, #4\n"
    "    bl func_00172378\n"
    "    add r0, r4, #172\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_0015E404, . - func_0015E404\n");

/* 0x0015E6E4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015E6E4\n"
    ".type func_0015E6E4, %function\n"
    "func_0015E6E4:\n"
    "    ldrb r2, [r1]\n"
    "    strb r2, [r0]\n"
    "    ldrb r1, [r1, #1]\n"
    "    strb r1, [r0, #1]\n"
    "    bx lr\n"
    ".size func_0015E6E4, . - func_0015E6E4\n");

/* 0x0015E734 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0015E734\n"
    ".type func_0015E734, %function\n"
    "func_0015E734:\n"
    "    mov r1, #255\n"
    "    strb r1, [r0]\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0015E734, . - func_0015E734\n");

/* 0x00160AEC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00160AEC\n"
    ".type func_00160AEC, %function\n"
    "func_00160AEC:\n"
    "    ldr r2, [r0]\n"
    "    sub r2, r1, r2\n"
    "    ldr r1, [r0, #4]\n"
    "    ldrh r0, [r0, #10]\n"
    "    mul r0, r1, r0\n"
    "    cmp r2, r0\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00160AEC, . - func_00160AEC\n");

/* 0x001621D4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001621D4\n"
    ".type func_001621D4, %function\n"
    "func_001621D4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r4, #1024\n"
    "    add r0, r0, #244\n"
    "    bl func_0016E778\n"
    "    pop {r4, pc}\n"
    ".size func_001621D4, . - func_001621D4\n");

/* 0x00162C74 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00162C74\n"
    ".type func_00162C74, %function\n"
    "func_00162C74:\n"
    "    add r0, r0, #2048\n"
    "    ldrb r1, [r0, #85]\n"
    "    cmp r1, #0\n"
    "    vldrne s0, [r0, #116]\n"
    "    vldreq s0, [pc]\n"
    "    bx lr\n"
    ".size func_00162C74, . - func_00162C74\n");

/* 0x00163054 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00163054\n"
    ".type func_00163054, %function\n"
    "func_00163054:\n"
    "    ldrb r1, [r0, #8]\n"
    "    cmp r1, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_func_00163054_0016306C\n"
    "    ldr r0, [r0, #4]\n"
    "    b 0x16faf0\n"
    ".L_func_00163054_0016306C:\n"
    "    bx lr\n"
    ".size func_00163054, . - func_00163054\n");

/* 0x00163440 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00163440\n"
    ".type func_00163440, %function\n"
    "func_00163440:\n"
    "    ldr r0, [r0, #4]\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #60]\n"
    "    bl func_00175CF0\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00163440_00163464\n"
    "    pop {r4, lr}\n"
    "    b 0x176074\n"
    ".L_func_00163440_00163464:\n"
    "    pop {r4, pc}\n"
    ".size func_00163440, . - func_00163440\n");

/* 0x001636F0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001636F0\n"
    ".type func_001636F0, %function\n"
    "func_001636F0:\n"
    "    ldrb r1, [r0, #59]\n"
    "    ldr r2, [r0, #52]\n"
    "    tst r1, #1\n"
    "    ldr r1, [r0, #40]\n"
    "    ldrne r0, [r0, #48]\n"
    "    addne r0, r0, r1\n"
    "    subne r0, r0, r2\n"
    "    addeq r0, r1, r2\n"
    "    bx lr\n"
    ".size func_001636F0, . - func_001636F0\n");

/* 0x00164FD4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00164FD4\n"
    ".type func_00164FD4, %function\n"
    "func_00164FD4:\n"
    "    ldr r1, [pc, #12]\n"
    "    mov r2, #0\n"
    "    ldr r0, [r1]\n"
    "    str r2, [r1]\n"
    "    bx lr\n"
    ".size func_00164FD4, . - func_00164FD4\n");

/* 0x001654C0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001654C0\n"
    ".type func_001654C0, %function\n"
    "func_001654C0:\n"
    "    sub r2, r0, #512\n"
    "    ldr r0, [pc, #436]\n"
    "    push {r4, lr}\n"
    "    cmp r2, #15\n"
    "    ldr r0, [r0, #156]\n"
    "    ldrcc pc, [pc, r2, lsl #2]\n"
    "    pop {r4, pc}\n"
    ".size func_001654C0, . - func_001654C0\n");

/* 0x001657CC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001657CC\n"
    ".type func_001657CC, %function\n"
    "func_001657CC:\n"
    "    ldr r1, [pc, #12]\n"
    "    ldr r1, [r1, #156]\n"
    "    cmp r1, #0\n"
    "    strne r0, [r1, #56]\n"
    "    bx lr\n"
    ".size func_001657CC, . - func_001657CC\n");

/* 0x0016584C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016584C\n"
    ".type func_0016584C, %function\n"
    "func_0016584C:\n"
    "    ldr r3, [pc, #12]\n"
    "    str r2, [r3, #368]!\n"
    "    add r3, r3, #8\n"
    "    stm r3, {r0, r1}\n"
    "    bx lr\n"
    ".size func_0016584C, . - func_0016584C\n");

/* 0x00165DF8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00165DF8\n"
    ".type func_00165DF8, %function\n"
    "func_00165DF8:\n"
    "    vcmpe.f32 s0, s1\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    vmovlt.f32 s0, s1\n"
    "    vcmpe.f32 s0, s2\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    vmovhi.f32 s0, s2\n"
    "    bx lr\n"
    ".size func_00165DF8, . - func_00165DF8\n");

/* 0x00166464 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00166464\n"
    ".type func_00166464, %function\n"
    "func_00166464:\n"
    "    push {r4, lr}\n"
    "    bl func_0013F884\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00166464, . - func_00166464\n");

/* 0x0016669C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016669C\n"
    ".type func_0016669C, %function\n"
    "func_0016669C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #44\n"
    "    bl func_0015A9B8\n"
    "    add r1, r4, #108\n"
    "    add r0, r4, #56\n"
    "    pop {r4, lr}\n"
    "    mov r2, #32\n"
    "    mov r0, r0\n"
    ".size func_0016669C, . - func_0016669C\n");

/* 0x00166960 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00166960\n"
    ".type func_00166960, %function\n"
    "func_00166960:\n"
    "    subs r3, r2, #32\n"
    "    bpl .L_func_00166960_0016697C\n"
    "    rsb r3, r2, #32\n"
    "    lsr r0, r0, r2\n"
    "    orr r0, r0, r1, lsl r3\n"
    "    asr r1, r1, r2\n"
    "    bx lr\n"
    ".L_func_00166960_0016697C:\n"
    "    asr r0, r1, r3\n"
    "    asr r1, r1, #31\n"
    "    bx lr\n"
    ".size func_00166960, . - func_00166960\n");

/* 0x00166A08 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00166A08\n"
    ".type func_00166A08, %function\n"
    "func_00166A08:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #198]\n"
    "    strb r1, [r0, #197]\n"
    "    strb r1, [r0, #196]\n"
    "    mov r1, #192\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_00166A08, . - func_00166A08\n");

/* 0x0016700C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016700C\n"
    ".type func_0016700C, %function\n"
    "func_0016700C:\n"
    "    mvn r1, #0\n"
    "    mov r2, #0\n"
    "    strb r1, [r0, #2057]\n"
    "    str r2, [r0, #2052]\n"
    "    strb r1, [r0, #2056]\n"
    "    mov r1, #2048\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_0016700C, . - func_0016700C\n");

/* 0x0016702C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016702C\n"
    ".type func_0016702C, %function\n"
    "func_0016702C:\n"
    "    cmp r0, #0\n"
    "    cmpne r1, #0\n"
    "    moveq r0, #0\n"
    "    bxeq lr\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00166A24\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0016702C, . - func_0016702C\n");

/* 0x0016772C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016772C\n"
    ".type func_0016772C, %function\n"
    "func_0016772C:\n"
    "    movs r1, r0\n"
    "    beq .L_func_0016772C_0016774C\n"
    "    cmp r1, #1\n"
    "    mov r0, #1\n"
    "    bls .L_func_0016772C_0016774C\n"
    ".L_func_0016772C_00167740:\n"
    "    lsl r0, r0, #1\n"
    "    cmp r1, r0\n"
    "    bhi .L_func_0016772C_00167740\n"
    ".L_func_0016772C_0016774C:\n"
    "    bx lr\n"
    ".size func_0016772C, . - func_0016772C\n");

/* 0x001677B4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001677B4\n"
    ".type func_001677B4, %function\n"
    "func_001677B4:\n"
    "    cmp r0, #0\n"
    "    cmpne r1, #0\n"
    "    moveq r0, #0\n"
    "    push {r4, lr}\n"
    "    beq .L_func_001677B4_001677D4\n"
    "    mvn r2, #0\n"
    "    bl func_00152330\n"
    "    mvn r0, r0\n"
    ".L_func_001677B4_001677D4:\n"
    "    pop {r4, pc}\n"
    ".size func_001677B4, . - func_001677B4\n");

/* 0x001677D8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001677D8\n"
    ".type func_001677D8, %function\n"
    "func_001677D8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00153704\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_001677D8, . - func_001677D8\n");

/* 0x00167F38 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00167F38\n"
    ".type func_00167F38, %function\n"
    "func_00167F38:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00145974\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_00167F38, . - func_00167F38\n");

/* 0x00167F50 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00167F50\n"
    ".type func_00167F50, %function\n"
    "func_00167F50:\n"
    "    ldr r1, [r0]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_00167F50_00167F6C\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    strh r1, [r0, #10]\n"
    "    strh r1, [r0, #8]\n"
    ".L_func_00167F50_00167F6C:\n"
    "    bx lr\n"
    ".size func_00167F50, . - func_00167F50\n");

/* 0x0016A590 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016A590\n"
    ".type func_0016A590, %function\n"
    "func_0016A590:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    ldr r1, [pc, #20]\n"
    "    mov r2, #0\n"
    "    str r1, [r0]\n"
    "    mvn r1, #0\n"
    "    strb r2, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_0016A590, . - func_0016A590\n");

/* 0x0016A5B8 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016A5B8\n"
    ".type func_0016A5B8, %function\n"
    "func_0016A5B8:\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    bl func_0017277C\n"
    "    cmp r0, #0\n"
    "    mvnne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0016A5B8, . - func_0016A5B8\n");

/* 0x0016B83C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016B83C\n"
    ".type func_0016B83C, %function\n"
    "func_0016B83C:\n"
    "    push {r4, lr}\n"
    "    bl func_001727D0\n"
    "    cmp r0, #4\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0016B83C, . - func_0016B83C\n");

/* 0x0016C028 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C028\n"
    ".type func_0016C028, %function\n"
    "func_0016C028:\n"
    "    add r0, r0, #24\n"
    "    ldr r2, [r0, #16]\n"
    "    add r2, r2, r1\n"
    "    add r1, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_0016C028, . - func_0016C028\n");

/* 0x0016C03C — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C03C\n"
    ".type func_0016C03C, %function\n"
    "func_0016C03C:\n"
    "    str r1, [r2]\n"
    "    ldr r3, [r1, #4]\n"
    "    str r3, [r2, #4]\n"
    "    ldr r3, [r1, #4]\n"
    "    str r2, [r3]\n"
    "    str r2, [r1, #4]\n"
    "    ldr r1, [r0, #12]\n"
    "    add r1, r1, #1\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_0016C03C, . - func_0016C03C\n");

/* 0x0016C108 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C108\n"
    ".type func_0016C108, %function\n"
    "func_0016C108:\n"
    "    ldr r3, [r1]\n"
    "    str r1, [r2, #4]\n"
    "    str r3, [r2]\n"
    "    ldr r3, [r1]\n"
    "    str r2, [r3, #4]\n"
    "    str r2, [r1]\n"
    "    ldr r1, [r0, #12]\n"
    "    add r1, r1, #1\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_0016C108, . - func_0016C108\n");

/* 0x0016C2E4 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C2E4\n"
    ".type func_0016C2E4, %function\n"
    "func_0016C2E4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00173A70\n"
    "    mov r1, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    "    ldrb r2, [r0, #48]\n"
    "    cmp r2, #0\n"
    "    streqb r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0016C2E4, . - func_0016C2E4\n");

/* 0x0016C30C — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C30C\n"
    ".type func_0016C30C, %function\n"
    "func_0016C30C:\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x16c138\n"
    "    .word 0x0088A85C\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    bl func_0017F7F8\n"
    ".size func_0016C30C, . - func_0016C30C\n");

/* 0x0016C7D8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016C7D8\n"
    ".type func_0016C7D8, %function\n"
    "func_0016C7D8:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0, #28]\n"
    "    ldrsb r0, [r0, #117]\n"
    "    bx lr\n"
    ".size func_0016C7D8, . - func_0016C7D8\n");

/* 0x0016D2EC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016D2EC\n"
    ".type func_0016D2EC, %function\n"
    "func_0016D2EC:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #56]\n"
    "    str r1, [r0, #60]\n"
    "    str r1, [r0, #64]\n"
    "    bx lr\n"
    ".size func_0016D2EC, . - func_0016D2EC\n");

/* 0x0016D7FC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016D7FC\n"
    ".type func_0016D7FC, %function\n"
    "func_0016D7FC:\n"
    "    vldr s0, [pc, #16]\n"
    "    vldr s1, [pc, #16]\n"
    "    vldr s3, [pc, #16]\n"
    "    vldr s2, [pc, #16]\n"
    "    vstmia r0, {s0-s3}\n"
    "    bx lr\n"
    ".size func_0016D7FC, . - func_0016D7FC\n");

/* 0x0016E778 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016E778\n"
    ".type func_0016E778, %function\n"
    "func_0016E778:\n"
    "    mov r1, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0016E778_0016E790\n"
    "    mov r0, #1\n"
    ".L_func_0016E778_0016E78C:\n"
    "    bx lr\n"
    ".L_func_0016E778_0016E790:\n"
    "    mov r0, #0\n"
    "    b .L_func_0016E778_0016E78C\n"
    ".size func_0016E778, . - func_0016E778\n");

/* 0x0016E798 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016E798\n"
    ".type func_0016E798, %function\n"
    "func_0016E798:\n"
    "    ldr r1, [r0, #4]\n"
    "    cmp r1, #0\n"
    "    orrne r1, r1, #1\n"
    "    strne r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0016E798, . - func_0016E798\n");

/* 0x0016E7AC — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016E7AC\n"
    ".type func_0016E7AC, %function\n"
    "func_0016E7AC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r0, r2\n"
    "    bl func_001300BC\n"
    "    and r2, r0, #255\n"
    "    mov r1, r5\n"
    "    add r0, r4, #4\n"
    "    pop {r4, r5, r6, lr}\n"
    "    mov r0, r0\n"
    ".size func_0016E7AC, . - func_0016E7AC\n");

/* 0x0016E7D4 — Single function call wrapper / thunk (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016E7D4\n"
    ".type func_0016E7D4, %function\n"
    "func_0016E7D4:\n"
    "    ldr r0, [r0]\n"
    "    mov ip, r1\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0016E7D4_0016E7F8\n"
    "    and r1, r0, #1\n"
    "    mov r3, r2\n"
    "    bic r0, r0, #3\n"
    "    mov r2, ip\n"
    "    b 0x1679c4\n"
    ".L_func_0016E7D4_0016E7F8:\n"
    "    bx lr\n"
    ".size func_0016E7D4, . - func_0016E7D4\n");

/* 0x0016F704 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016F704\n"
    ".type func_0016F704, %function\n"
    "func_0016F704:\n"
    "    push {r3, lr}\n"
    "    mov r2, #0\n"
    "    mov r1, sp\n"
    "    add r0, r0, #4\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    moveq r0, #64\n"
    "    andne r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_0016F704, . - func_0016F704\n");

/* 0x0016F758 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016F758\n"
    ".type func_0016F758, %function\n"
    "func_0016F758:\n"
    "    push {r3, lr}\n"
    "    mov r2, #2\n"
    "    mov r1, sp\n"
    "    add r0, r0, #4\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    moveq r0, #64\n"
    "    andne r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_0016F758, . - func_0016F758\n");

/* 0x0016F7F4 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016F7F4\n"
    ".type func_0016F7F4, %function\n"
    "func_0016F7F4:\n"
    "    push {r3, lr}\n"
    "    mov r2, #1\n"
    "    mov r1, sp\n"
    "    add r0, r0, #4\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    moveq r0, #96\n"
    "    andne r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_0016F7F4, . - func_0016F7F4\n");

/* 0x0016F8D8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016F8D8\n"
    ".type func_0016F8D8, %function\n"
    "func_0016F8D8:\n"
    "    ldrb r1, [r0, #12]\n"
    "    cmp r1, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    moveq r0, #0\n"
    "    ldrne r0, [r0]\n"
    "    bx lr\n"
    ".size func_0016F8D8, . - func_0016F8D8\n");

/* 0x0016F92C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016F92C\n"
    ".type func_0016F92C, %function\n"
    "func_0016F92C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #60]\n"
    "    mov r4, r2\n"
    "    bl func_00175CB4\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0016F92C_0016F950\n"
    "    ldr r0, [r0]\n"
    "    str r0, [r4]\n"
    "    mov r0, #1\n"
    ".L_func_0016F92C_0016F950:\n"
    "    pop {r4, pc}\n"
    ".size func_0016F92C, . - func_0016F92C\n");

/* 0x0016FC38 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016FC38\n"
    ".type func_0016FC38, %function\n"
    "func_0016FC38:\n"
    "    ldr r2, [r1]\n"
    "    str r2, [r0]\n"
    "    ldrb r3, [r1, #4]\n"
    "    strb r3, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0016FC38, . - func_0016FC38\n");

/* 0x00170798 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00170798\n"
    ".type func_00170798, %function\n"
    "func_00170798:\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r1, [r0]\n"
    "    cmp r1, #0\n"
    "    movne r1, #0\n"
    "    strne r1, [r0]\n"
    "    bx lr\n"
    ".size func_00170798, . - func_00170798\n");

/* 0x00170C58 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00170C58\n"
    ".type func_00170C58, %function\n"
    "func_00170C58:\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r1, [r0]\n"
    "    cmp r1, #0\n"
    "    movne r1, #0\n"
    "    strne r1, [r0]\n"
    "    bx lr\n"
    ".size func_00170C58, . - func_00170C58\n");

/* 0x00170DA0 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00170DA0\n"
    ".type func_00170DA0, %function\n"
    "func_00170DA0:\n"
    "    push {r3, lr}\n"
    "    mov ip, #1\n"
    "    str ip, [sp]\n"
    "    bl func_00173DF8\n"
    "    pop {r3, pc}\n"
    ".size func_00170DA0, . - func_00170DA0\n");

/* 0x00170DB4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00170DB4\n"
    ".type func_00170DB4, %function\n"
    "func_00170DB4:\n"
    "    push {r4, r5, lr}\n"
    "    sub sp, sp, #12\n"
    "    add lr, sp, #24\n"
    "    ldm lr, {r4, r5, ip}\n"
    "    stm sp, {r4, r5, ip}\n"
    "    bl func_00174240\n"
    "    add sp, sp, #12\n"
    "    pop {r4, r5, pc}\n"
    ".size func_00170DB4, . - func_00170DB4\n");

/* 0x00170DD4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00170DD4\n"
    ".type func_00170DD4, %function\n"
    "func_00170DD4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    sub sp, sp, #16\n"
    "    add lr, sp, #32\n"
    "    ldm lr, {r4, r5, r6, ip}\n"
    "    stm sp, {r4, r5, r6, ip}\n"
    "    bl func_00173E78\n"
    "    add sp, sp, #16\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00170DD4, . - func_00170DD4\n");

/* 0x00170DF4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00170DF4\n"
    ".type func_00170DF4, %function\n"
    "func_00170DF4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    sub sp, sp, #16\n"
    "    add lr, sp, #32\n"
    "    ldm lr, {r4, r5, r6, ip}\n"
    "    stm sp, {r4, r5, r6, ip}\n"
    "    bl func_00173FEC\n"
    "    add sp, sp, #16\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00170DF4, . - func_00170DF4\n");

/* 0x00170E14 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00170E14\n"
    ".type func_00170E14, %function\n"
    "func_00170E14:\n"
    "    ldr r2, [pc, #32]\n"
    "    subs r2, r0, r2\n"
    "    sbcs r2, r1, #0\n"
    "    blt .L_func_00170E14_00170E28\n"
    "    b 0x13ec5c\n"
    ".L_func_00170E14_00170E28:\n"
    "    ldr r2, [pc, #16]\n"
    "    umull r3, r0, r0, r2\n"
    "    umull r1, r2, r1, r2\n"
    "    adds r0, r0, r1\n"
    "    b 0x13e4f4\n"
    ".size func_00170E14, . - func_00170E14\n");

/* 0x00171C4C — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00171C4C\n"
    ".type func_00171C4C, %function\n"
    "func_00171C4C:\n"
    "    subs r3, r2, #32\n"
    "    bpl .L_func_00171C4C_00171C68\n"
    "    rsb r3, r2, #32\n"
    "    lsr r0, r0, r2\n"
    "    orr r0, r0, r1, lsl r3\n"
    "    lsr r1, r1, r2\n"
    "    bx lr\n"
    ".L_func_00171C4C_00171C68:\n"
    "    lsr r0, r1, r3\n"
    "    mov r1, #0\n"
    "    bx lr\n"
    ".size func_00171C4C, . - func_00171C4C\n");

/* 0x00171F24 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00171F24\n"
    ".type func_00171F24, %function\n"
    "func_00171F24:\n"
    "    ldr r1, [pc, #12]\n"
    "    ldr r2, [r1, #24]\n"
    "    str r0, [r1, #24]\n"
    "    mov r0, r2\n"
    "    bx lr\n"
    ".size func_00171F24, . - func_00171F24\n");

/* 0x0017261C — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017261C\n"
    ".type func_0017261C, %function\n"
    "func_0017261C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00178884\n"
    "    add r0, r4, #116\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_0017261C, . - func_0017261C\n");

/* 0x00172634 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00172634\n"
    ".type func_00172634, %function\n"
    "func_00172634:\n"
    "    ldr r1, [r0, #572]\n"
    "    cmp r1, #0\n"
    "    subgt r1, r1, #1\n"
    "    strgt r1, [r0, #572]\n"
    "    bx lr\n"
    ".size func_00172634, . - func_00172634\n");

/* 0x0017277C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017277C\n"
    ".type func_0017277C, %function\n"
    "func_0017277C:\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r1, [r0]\n"
    "    cmp r1, #0\n"
    "    movne r1, #0\n"
    "    strne r1, [r0]\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_0017277C, . - func_0017277C\n");

/* 0x001733E8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001733E8\n"
    ".type func_001733E8, %function\n"
    "func_001733E8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00178CF8\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_001733E8, . - func_001733E8\n");

/* 0x001736A0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001736A0\n"
    ".type func_001736A0, %function\n"
    "func_001736A0:\n"
    "    cmp r1, #5\n"
    "    strb r1, [r0, #34]\n"
    "    bne .L_func_001736A0_001736C0\n"
    "    ldr r2, [r0, #24]\n"
    "    cmp r2, #0\n"
    "    beq .L_func_001736A0_001736C0\n"
    "    add r1, r0, #28\n"
    "    bx r2\n"
    ".L_func_001736A0_001736C0:\n"
    "    bx lr\n"
    ".size func_001736A0, . - func_001736A0\n");

/* 0x00173C3C — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00173C3C\n"
    ".type func_00173C3C, %function\n"
    "func_00173C3C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00173A70\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    "    ldm r1, {r1, r2}\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_00173C3C, . - func_00173C3C\n");

/* 0x00173DD0 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00173DD0\n"
    ".type func_00173DD0, %function\n"
    "func_00173DD0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r2\n"
    "    bl func_0016C994\n"
    "    mov r3, r6\n"
    "    mov r2, r5\n"
    "    mov r1, r4\n"
    "    pop {r4, r5, r6, lr}\n"
    "    b 0x179930\n"
    ".size func_00173DD0, . - func_00173DD0\n");

/* 0x001751A4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001751A4\n"
    ".type func_001751A4, %function\n"
    "func_001751A4:\n"
    "    ldr r1, [pc, #24]\n"
    "    ldr r3, [pc, #24]\n"
    "    ldr r2, [pc, #24]\n"
    "    ldr r0, [r1]\n"
    "    mla r2, r0, r3, r2\n"
    "    str r2, [r1]\n"
    "    lsr r0, r2, #16\n"
    "    bx lr\n"
    ".size func_001751A4, . - func_001751A4\n");

/* 0x00175290 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00175290\n"
    ".type func_00175290, %function\n"
    "func_00175290:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r1\n"
    "    add r0, r0, #4\n"
    "    add r1, r1, #432\n"
    "    bl func_00180784\n"
    ".size func_00175290, . - func_00175290\n");

/* 0x0017555C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017555C\n"
    ".type func_0017555C, %function\n"
    "func_0017555C:\n"
    "    mov r2, #0\n"
    "    add r3, r0, #8\n"
    "    str r2, [r0]\n"
    "    strd r2, [r0, #4]\n"
    "    str r3, [r0, #12]\n"
    "    bx lr\n"
    ".size func_0017555C, . - func_0017555C\n");

/* 0x00175AB8 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00175AB8\n"
    ".type func_00175AB8, %function\n"
    "func_00175AB8:\n"
    "    mvn r1, #0\n"
    "    mov r2, #0\n"
    "    strb r1, [r0, #2057]\n"
    "    str r2, [r0, #2052]\n"
    "    strb r1, [r0, #2056]\n"
    "    mov r1, #2048\n"
    "    add r0, r0, #4\n"
    "    b 0x16702c\n"
    ".size func_00175AB8, . - func_00175AB8\n");

/* 0x00175AD8 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00175AD8\n"
    ".type func_00175AD8, %function\n"
    "func_00175AD8:\n"
    "    mov r2, #255\n"
    "    mov r2, #0\n"
    "    str r2, [r0]\n"
    "    str r2, [r0, #8]\n"
    "    mov r2, #1\n"
    "    strb r2, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    mov r0, r2\n"
    "    bx lr\n"
    ".size func_00175AD8, . - func_00175AD8\n");

/* 0x00175AFC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00175AFC\n"
    ".type func_00175AFC, %function\n"
    "func_00175AFC:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #832\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #148\n"
    "    bl func_0015FADC\n"
    "    add r0, r4, #408\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_00175AFC, . - func_00175AFC\n");

/* 0x00175BA4 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00175BA4\n"
    ".type func_00175BA4, %function\n"
    "func_00175BA4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #0\n"
    "    add r0, r0, #4\n"
    "    bl func_0017895C\n"
    "    add r0, r4, #104\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_00175BA4, . - func_00175BA4\n");

/* 0x00175EF4 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00175EF4\n"
    ".type func_00175EF4, %function\n"
    "func_00175EF4:\n"
    "    push {r3, lr}\n"
    "    mov r2, #0\n"
    "    mov r1, sp\n"
    "    add r0, r0, #8\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    moveq r0, #64\n"
    "    andne r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_00175EF4, . - func_00175EF4\n");

/* 0x00175FA8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00175FA8\n"
    ".type func_00175FA8, %function\n"
    "func_00175FA8:\n"
    "    push {r3, lr}\n"
    "    mov r2, #0\n"
    "    mov r1, sp\n"
    "    add r0, r0, #12\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_00175FA8, . - func_00175FA8\n");

/* 0x00175FC8 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00175FC8\n"
    ".type func_00175FC8, %function\n"
    "func_00175FC8:\n"
    "    push {r3, lr}\n"
    "    mov r2, #1\n"
    "    mov r1, sp\n"
    "    add r0, r0, #12\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    moveq r0, #64\n"
    "    andne r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_00175FC8, . - func_00175FC8\n");

/* 0x00176024 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00176024\n"
    ".type func_00176024, %function\n"
    "func_00176024:\n"
    "    push {r3, lr}\n"
    "    mov r2, #1\n"
    "    mov r1, sp\n"
    "    add r0, r0, #20\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    andne r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_00176024, . - func_00176024\n");

/* 0x001760A4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001760A4\n"
    ".type func_001760A4, %function\n"
    "func_001760A4:\n"
    "    push {r3, lr}\n"
    "    mov r2, #17\n"
    "    mov r1, sp\n"
    "    add r0, r0, #20\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    andne r0, r0, #1\n"
    "    pop {r3, pc}\n"
    ".size func_001760A4, . - func_001760A4\n");

/* 0x00176100 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00176100\n"
    ".type func_00176100, %function\n"
    "func_00176100:\n"
    "    push {r3, lr}\n"
    "    mov r2, #2\n"
    "    mov r1, sp\n"
    "    add r0, r0, #20\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    moveq r0, #64\n"
    "    andne r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_00176100, . - func_00176100\n");

/* 0x00176134 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00176134\n"
    ".type func_00176134, %function\n"
    "func_00176134:\n"
    "    ldrb r2, [r0, #12]\n"
    "    cmp r2, #0\n"
    "    moveq r0, #0\n"
    "    beq .L_func_00176134_00176158\n"
    "    ldr r0, [r0, #4]\n"
    "    add r1, r1, r1, lsl #1\n"
    "    mov r2, #12\n"
    "    add r1, r2, r1, lsl #2\n"
    "    ldr r0, [r0, r1]\n"
    ".L_func_00176134_00176158:\n"
    "    bx lr\n"
    ".size func_00176134, . - func_00176134\n");

/* 0x001763A4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001763A4\n"
    ".type func_001763A4, %function\n"
    "func_001763A4:\n"
    "    ldrb r1, [r0]\n"
    "    and r1, r1, #15\n"
    "    cmp r1, #10\n"
    "    ldreqh r0, [r0, #2]\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_001763A4, . - func_001763A4\n");

/* 0x00176554 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00176554\n"
    ".type func_00176554, %function\n"
    "func_00176554:\n"
    "    ldrb r1, [r0, #59]\n"
    "    tst r1, #4\n"
    "    ldrne r0, [r0, #36]\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_00176554, . - func_00176554\n");

/* 0x001773C4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001773C4\n"
    ".type func_001773C4, %function\n"
    "func_001773C4:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #40]\n"
    "    mov r1, #0\n"
    "    add r0, r0, #56\n"
    "    mov r0, r0\n"
    ".size func_001773C4, . - func_001773C4\n");

/* 0x00178DC4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00178DC4\n"
    ".type func_00178DC4, %function\n"
    "func_00178DC4:\n"
    "    add r0, r0, r1, lsl #1\n"
    "    mov r3, #0\n"
    "    strb r3, [r0, r2]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_00178DC4, . - func_00178DC4\n");

/* 0x00178E38 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00178E38\n"
    ".type func_00178E38, %function\n"
    "func_00178E38:\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r1, [r0, #20]\n"
    "    str r1, [r2]\n"
    "    ldr r0, [r0, #28]\n"
    "    str r0, [r3]\n"
    "    bx lr\n"
    ".size func_00178E38, . - func_00178E38\n");

/* 0x00179B60 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00179B60\n"
    ".type func_00179B60, %function\n"
    "func_00179B60:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r1\n"
    "    add r0, r0, #12\n"
    "    add r1, r1, #260\n"
    "    bl func_00180784\n"
    ".size func_00179B60, . - func_00179B60\n");

/* 0x0017AD90 — Complex caller (4 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017AD90\n"
    ".type func_0017AD90, %function\n"
    "func_0017AD90:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0017EF48\n"
    "    add r1, r4, #132\n"
    "    bl func_0018077C\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0017AD90, . - func_0017AD90\n");

/* 0x0017B0F8 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017B0F8\n"
    ".type func_0017B0F8, %function\n"
    "func_0017B0F8:\n"
    "    ldrh r1, [r0, #20]\n"
    "    cmp r1, #26624\n"
    "    addeq r0, r0, #20\n"
    "    beq .L_func_0017B0F8_0017B118\n"
    "    ldrh r1, [r0, #32]\n"
    "    cmp r1, #26624\n"
    "    addeq r0, r0, #32\n"
    "    movne r0, #0\n"
    ".L_func_0017B0F8_0017B118:\n"
    "    ldr r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0017B0F8, . - func_0017B0F8\n");

/* 0x0017B194 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017B194\n"
    ".type func_0017B194, %function\n"
    "func_0017B194:\n"
    "    push {r3, lr}\n"
    "    mov r2, #1\n"
    "    mov r1, sp\n"
    "    add r0, r0, #8\n"
    "    bl func_0017B22C\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_0017B194, . - func_0017B194\n");

/* 0x0017B1E0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017B1E0\n"
    ".type func_0017B1E0, %function\n"
    "func_0017B1E0:\n"
    "    ldrh r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0017B1E0_0017B1FC\n"
    "    sub r0, r0, #8192\n"
    "    subs r0, r0, #524\n"
    "    cmpne r0, #1\n"
    "    beq .L_func_0017B1E0_0017B200\n"
    ".L_func_0017B1E0_0017B1FC:\n"
    "    mov r0, #2\n"
    ".L_func_0017B1E0_0017B200:\n"
    "    bx lr\n"
    ".size func_0017B1E0, . - func_0017B1E0\n");

/* 0x0017B204 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017B204\n"
    ".type func_0017B204, %function\n"
    "func_0017B204:\n"
    "    ldrh r1, [r0]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_0017B204_0017B224\n"
    "    sub r1, r1, #8192\n"
    "    subs r1, r1, #524\n"
    "    ldreq r1, [r0, #4]\n"
    "    addeq r0, r0, r1\n"
    "    beq .L_func_0017B204_0017B228\n"
    ".L_func_0017B204_0017B224:\n"
    "    mov r0, #0\n"
    ".L_func_0017B204_0017B228:\n"
    "    bx lr\n"
    ".size func_0017B204, . - func_0017B204\n");

/* 0x0017C2B0 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017C2B0\n"
    ".type func_0017C2B0, %function\n"
    "func_0017C2B0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00173A70\n"
    "    mov r1, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_0017C2B0, . - func_0017C2B0\n");

/* 0x0017C5EC — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017C5EC\n"
    ".type func_0017C5EC, %function\n"
    "func_0017C5EC:\n"
    "    cmp r1, #0\n"
    "    ldrb r1, [r0, #7]\n"
    "    orrne r1, r1, #2\n"
    "    biceq r1, r1, #2\n"
    "    strb r1, [r0, #7]\n"
    "    ldr r0, [r0, #104]\n"
    "    and r1, r1, #255\n"
    "    b 0x180514\n"
    ".size func_0017C5EC, . - func_0017C5EC\n");

/* 0x0017C9E0 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017C9E0\n"
    ".type func_0017C9E0, %function\n"
    "func_0017C9E0:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r1, #786432\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0017C9E0, . - func_0017C9E0\n");

/* 0x0017CA08 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017CA08\n"
    ".type func_0017CA08, %function\n"
    "func_0017CA08:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    mov r1, #1310720\n"
    "    str r1, [r4, #128]!\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0017CA08, . - func_0017CA08\n");

/* 0x0017CAC0 — Single function call wrapper / thunk (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017CAC0\n"
    ".type func_0017CAC0, %function\n"
    "func_0017CAC0:\n"
    "    ldr r0, [r0, #36]\n"
    "    mov r3, r1\n"
    "    mov r1, r2\n"
    "    tst r0, #2\n"
    "    beq .L_func_0017CAC0_0017CAE4\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r2, [r0, #8]\n"
    "    mov r0, r3\n"
    "    b 0x17847c\n"
    ".L_func_0017CAC0_0017CAE4:\n"
    "    bx lr\n"
    ".size func_0017CAC0, . - func_0017CAC0\n");

/* 0x0017CED0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017CED0\n"
    ".type func_0017CED0, %function\n"
    "func_0017CED0:\n"
    "    vldr s1, [r0, #56]\n"
    "    vcmp.f32 s1, s0\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    beq .L_func_0017CED0_0017CEF0\n"
    "    ldrh r1, [r0, #32]\n"
    "    vstr s0, [r0, #56]\n"
    "    orr r1, r1, #16\n"
    "    strh r1, [r0, #32]\n"
    ".L_func_0017CED0_0017CEF0:\n"
    "    bx lr\n"
    ".size func_0017CED0, . - func_0017CED0\n");

/* 0x0017CF38 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017CF38\n"
    ".type func_0017CF38, %function\n"
    "func_0017CF38:\n"
    "    vldr s1, [r0, #52]\n"
    "    vcmp.f32 s1, s0\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    beq .L_func_0017CF38_0017CF58\n"
    "    ldrh r1, [r0, #32]\n"
    "    vstr s0, [r0, #52]\n"
    "    orr r1, r1, #8\n"
    "    strh r1, [r0, #32]\n"
    ".L_func_0017CF38_0017CF58:\n"
    "    bx lr\n"
    ".size func_0017CF38, . - func_0017CF38\n");

/* 0x0017D02C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017D02C\n"
    ".type func_0017D02C, %function\n"
    "func_0017D02C:\n"
    "    vldr s1, [r0, #48]\n"
    "    vcmp.f32 s1, s0\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    beq .L_func_0017D02C_0017D04C\n"
    "    ldrh r1, [r0, #32]\n"
    "    vstr s0, [r0, #48]\n"
    "    orr r1, r1, #8\n"
    "    strh r1, [r0, #32]\n"
    ".L_func_0017D02C_0017D04C:\n"
    "    bx lr\n"
    ".size func_0017D02C, . - func_0017D02C\n");

/* 0x0017D118 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017D118\n"
    ".type func_0017D118, %function\n"
    "func_0017D118:\n"
    "    vldr s1, [r0, #40]\n"
    "    vcmp.f32 s1, s0\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    beq .L_func_0017D118_0017D138\n"
    "    ldrh r1, [r0, #32]\n"
    "    vstr s0, [r0, #40]\n"
    "    orr r1, r1, #4\n"
    "    strh r1, [r0, #32]\n"
    ".L_func_0017D118_0017D138:\n"
    "    bx lr\n"
    ".size func_0017D118, . - func_0017D118\n");

/* 0x0017E9E8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0017E9E8\n"
    ".type func_0017E9E8, %function\n"
    "func_0017E9E8:\n"
    "    cmp r1, #15\n"
    "    addle r0, r0, r1, lsl #2\n"
    "    movgt r0, #0\n"
    "    ldrle r0, [r0, #144]\n"
    "    bx lr\n"
    ".size func_0017E9E8, . - func_0017E9E8\n");

/* 0x001806BC — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001806BC\n"
    ".type func_001806BC, %function\n"
    "func_001806BC:\n"
    "    vstr s0, [r0, #100]\n"
    "    ldr r0, [r0, #104]\n"
    "    mov r0, r0\n"
    "    ldrh r1, [r0, #108]\n"
    "    vstr s0, [r0, #104]\n"
    "    orr r1, r1, #1\n"
    "    strh r1, [r0, #108]\n"
    "    bx lr\n"
    ".size func_001806BC, . - func_001806BC\n");

/* 0x001807B0 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001807B0\n"
    ".type func_001807B0, %function\n"
    "func_001807B0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r1\n"
    "    add r0, r0, #4\n"
    "    add r1, r1, #88\n"
    "    bl func_00180784\n"
    ".size func_001807B0, . - func_001807B0\n");

/* 0x001807DC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001807DC\n"
    ".type func_001807DC, %function\n"
    "func_001807DC:\n"
    "    ldr r3, [r1, #4]\n"
    "    stm r2, {r1, r3}\n"
    "    str r2, [r1, #4]\n"
    "    str r2, [r3]\n"
    "    ldr r1, [r0]\n"
    "    add r1, r1, #1\n"
    "    str r1, [r0]\n"
    "    mov r0, r2\n"
    "    bx lr\n"
    ".size func_001807DC, . - func_001807DC\n");

/* 0x00180854 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00180854\n"
    ".type func_00180854, %function\n"
    "func_00180854:\n"
    "    cmp r0, #0\n"
    "    cmpne r0, #1\n"
    "    movne r0, #3\n"
    "    beq .L_func_00180854_00180864\n"
    ".L_func_00180854_00180864:\n"
    "    bx lr\n"
    ".size func_00180854, . - func_00180854\n");

/* 0x00180A00 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00180A00\n"
    ".type func_00180A00, %function\n"
    "func_00180A00:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00180A00, . - func_00180A00\n");

/* 0x00180DA8 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00180DA8\n"
    ".type func_00180DA8, %function\n"
    "func_00180DA8:\n"
    "    mov r2, r1\n"
    "    add r0, r0, #476\n"
    "    add r1, r0, #4\n"
    "    add r2, r2, #4\n"
    "    b 0x1807dc\n"
    ".size func_00180DA8, . - func_00180DA8\n");

/* 0x00180EC4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00180EC4\n"
    ".type func_00180EC4, %function\n"
    "func_00180EC4:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #128]\n"
    "    strb r1, [r0, #120]\n"
    "    mov r2, #1\n"
    "    str r1, [r0, #124]\n"
    "    strb r2, [r0, #5]\n"
    "    bx lr\n"
    ".size func_00180EC4, . - func_00180EC4\n");

/* 0x00181D10 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00181D10\n"
    ".type func_00181D10, %function\n"
    "func_00181D10:\n"
    "    add r0, r0, r1, lsl #1\n"
    "    ldrb r1, [r0, r2]\n"
    "    cmp r1, #0\n"
    "    moveq r1, #1\n"
    "    streqb r1, [r0, r2]\n"
    "    movne r0, #0\n"
    "    moveq r0, r1\n"
    "    bx lr\n"
    ".size func_00181D10, . - func_00181D10\n");

/* 0x00181F40 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00181F40\n"
    ".type func_00181F40, %function\n"
    "func_00181F40:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    str r1, [r0, #20]\n"
    "    strb r1, [r0, #17]\n"
    "    bx lr\n"
    ".size func_00181F40, . - func_00181F40\n");

/* 0x0018285C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0018285C\n"
    ".type func_0018285C, %function\n"
    "func_0018285C:\n"
    "    ldr r0, [r0, #48]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0018285C_00182878\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, #0\n"
    "    b 0x183188\n"
    ".L_func_0018285C_00182878:\n"
    "    bx lr\n"
    ".size func_0018285C, . - func_0018285C\n");

/* 0x0018287C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0018287C\n"
    ".type func_0018287C, %function\n"
    "func_0018287C:\n"
    "    mov r1, r0\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r2, [r0]\n"
    "    strne r2, [r1]\n"
    "    bx lr\n"
    ".size func_0018287C, . - func_0018287C\n");

/* 0x00182894 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00182894\n"
    ".type func_00182894, %function\n"
    "func_00182894:\n"
    "    ldrh r1, [r0]\n"
    "    cmp r1, #768\n"
    "    ldreq r1, [r0, #4]\n"
    "    addeq r0, r0, r1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_00182894, . - func_00182894\n");

/* 0x001828AC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001828AC\n"
    ".type func_001828AC, %function\n"
    "func_001828AC:\n"
    "    ldrh r1, [r0]\n"
    "    cmp r1, #16640\n"
    "    ldreq r1, [r0, #4]\n"
    "    movne r0, #0\n"
    "    addeq r0, r0, r1\n"
    "    bx lr\n"
    ".size func_001828AC, . - func_001828AC\n");

/* 0x001828C4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001828C4\n"
    ".type func_001828C4, %function\n"
    "func_001828C4:\n"
    "    ldrh r1, [r0, #16]\n"
    "    sub r2, r1, #256\n"
    "    subs r2, r2, #1\n"
    "    ldreq r1, [r0, #20]\n"
    "    movne r0, #0\n"
    "    addeq r0, r0, r1\n"
    "    bx lr\n"
    ".size func_001828C4, . - func_001828C4\n");

/* 0x00183150 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00183150\n"
    ".type func_00183150, %function\n"
    "func_00183150:\n"
    "    ldr r0, [r0, #104]\n"
    "    mov r0, r0\n"
    "    ldrh r2, [r0, #30]\n"
    "    bic r2, r2, #16\n"
    "    orr r1, r2, r1, lsl #4\n"
    "    strh r1, [r0, #30]\n"
    "    bx lr\n"
    ".size func_00183150, . - func_00183150\n");

/* 0x0018316C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0018316C\n"
    ".type func_0018316C, %function\n"
    "func_0018316C:\n"
    "    ldr r0, [r0, #104]\n"
    "    mov r0, r0\n"
    "    ldrh r2, [r0, #30]\n"
    "    bic r2, r2, #64\n"
    "    orr r1, r2, r1, lsl #6\n"
    "    strh r1, [r0, #30]\n"
    "    bx lr\n"
    ".size func_0018316C, . - func_0018316C\n");

/* 0x00183188 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00183188\n"
    ".type func_00183188, %function\n"
    "func_00183188:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, r1, lsl #2]\n"
    "    mov r5, r2\n"
    "    mov r6, r3\n"
    "    mov r1, r2\n"
    "    bl func_00184348\n"
    "    cmp r6, #0\n"
    "    strne r5, [r4, #28]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00183188, . - func_00183188\n");

/* 0x001836F0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001836F0\n"
    ".type func_001836F0, %function\n"
    "func_001836F0:\n"
    "    cmp r0, #0\n"
    "    beq .L_func_001836F0_00183704\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #416]\n"
    "    str r1, [r0, #420]\n"
    ".L_func_001836F0_00183704:\n"
    "    bx lr\n"
    ".size func_001836F0, . - func_001836F0\n");

/* 0x00183ECC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00183ECC\n"
    ".type func_00183ECC, %function\n"
    "func_00183ECC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0]\n"
    "    and r1, r0, #255\n"
    "    ldr r0, [pc, #12]\n"
    "    bl func_0018409C\n"
    "    mov r0, #1\n"
    "    strb r0, [r4, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_00183ECC, . - func_00183ECC\n");

/* 0x00183F4C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00183F4C\n"
    ".type func_00183F4C, %function\n"
    "func_00183F4C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r1\n"
    "    add r0, r0, #16\n"
    "    add r1, r1, #88\n"
    "    bl func_00180784\n"
    ".size func_00183F4C, . - func_00183F4C\n");

/* 0x00184430 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00184430\n"
    ".type func_00184430, %function\n"
    "func_00184430:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r1\n"
    "    add r0, r0, #4\n"
    "    add r1, r1, #88\n"
    "    bl func_00180784\n"
    ".size func_00184430, . - func_00184430\n");

/* 0x00184D54 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00184D54\n"
    ".type func_00184D54, %function\n"
    "func_00184D54:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    strh r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00184D54, . - func_00184D54\n");

/* 0x0018A938 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0018A938\n"
    ".type func_0018A938, %function\n"
    "func_0018A938:\n"
    "    and r3, r1, #255\n"
    "    mov r1, r2\n"
    "    push {r0, lr}\n"
    "    orr r2, r3, r3, lsl #8\n"
    "    orr r2, r2, r2, lsl #16\n"
    "    bl func_00166A28\n"
    "    pop {r0, pc}\n"
    ".size func_0018A938, . - func_0018A938\n");

/* 0x00199668 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00199668\n"
    ".type func_00199668, %function\n"
    "func_00199668:\n"
    "    ldrh sl, [r1], #2\n"
    "    add r2, r2, #16\n"
    "    rsb r9, r2, #16\n"
    "    orr r3, r3, sl, lsl r9\n"
    "    mov pc, lr\n"
    ".size func_00199668, . - func_00199668\n");

/* 0x0019FC68 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0019FC68\n"
    ".type func_0019FC68, %function\n"
    "func_0019FC68:\n"
    "    ldrh sl, [r1], #2\n"
    "    add r2, r2, #16\n"
    "    rsb r9, r2, #16\n"
    "    orr r3, r3, sl, lsl r9\n"
    "    mov pc, lr\n"
    ".size func_0019FC68, . - func_0019FC68\n");

/* 0x001A6268 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001A6268\n"
    ".type func_001A6268, %function\n"
    "func_001A6268:\n"
    "    ldrh sl, [r1], #2\n"
    "    add r2, r2, #16\n"
    "    rsb r9, r2, #16\n"
    "    orr r3, r3, sl, lsl r9\n"
    "    mov pc, lr\n"
    ".size func_001A6268, . - func_001A6268\n");

/* 0x001AAC48 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AAC48\n"
    ".type func_001AAC48, %function\n"
    "func_001AAC48:\n"
    "    ldr r1, [pc, #28]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    bne .L_func_001AAC48_001AAC68\n"
    "    mov r0, #0\n"
    "    str r0, [r1, #4]\n"
    "    str r0, [r1]\n"
    "    strb r0, [r1, #8]\n"
    ".L_func_001AAC48_001AAC68:\n"
    "    bx lr\n"
    ".size func_001AAC48, . - func_001AAC48\n");

/* 0x001AB3C0 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AB3C0\n"
    ".type func_001AB3C0, %function\n"
    "func_001AB3C0:\n"
    "    push {r4}\n"
    "    mov r4, #1\n"
    "    str r4, [r0]\n"
    "    mov ip, #2\n"
    "    mov r3, #0\n"
    "    str ip, [r1]\n"
    "    str r3, [r2]\n"
    "    pop {r4}\n"
    "    mov r0, r3\n"
    "    bx lr\n"
    ".size func_001AB3C0, . - func_001AB3C0\n");

/* 0x001AB3E8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AB3E8\n"
    ".type func_001AB3E8, %function\n"
    "func_001AB3E8:\n"
    "    ldrb r2, [r1]\n"
    "    str r2, [r0, #4]\n"
    "    ldrh r1, [r1, #2]\n"
    "    sxth r1, r1\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_001AB3E8, . - func_001AB3E8\n");

/* 0x001AD010 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AD010\n"
    ".type func_001AD010, %function\n"
    "func_001AD010:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    mov r4, r0\n"
    "    ldrsb r5, [r1, #1]\n"
    "    bl func_001AD7A8\n"
    "    ldr r7, [pc, #976]\n"
    "    cmp r5, #8\n"
    "    ldrcc pc, [pc, r5, lsl #2]\n"
    "    b 0x1ad050\n"
    "    andeqs sp, sl, r8, asr r0\n"
    "    .word 0x001AD090\n"
    ".size func_001AD010, . - func_001AD010\n");

/* 0x001AD7F0 — Complex caller (4 calls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AD7F0\n"
    ".type func_001AD7F0, %function\n"
    "func_001AD7F0:\n"
    "    push {r4, lr}\n"
    "    bl func_001AD7A8\n"
    "    ldr r0, [pc, #8]\n"
    "    bl func_001AD3FC\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001AD7F0, . - func_001AD7F0\n");

/* 0x001AEB6C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AEB6C\n"
    ".type func_001AEB6C, %function\n"
    "func_001AEB6C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006168A8\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001AEB6C, . - func_001AEB6C\n");

/* 0x001AEB94 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AEB94\n"
    ".type func_001AEB94, %function\n"
    "func_001AEB94:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006168E8\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001AEB94, . - func_001AEB94\n");

/* 0x001AFF34 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AFF34\n"
    ".type func_001AFF34, %function\n"
    "func_001AFF34:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0, #4]\n"
    "    bl func_0061B0F0\n"
    "    mov r1, #1\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001AFF34, . - func_001AFF34\n");

/* 0x001B0BF4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B0BF4\n"
    ".type func_001B0BF4, %function\n"
    "func_001B0BF4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00616928\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B0BF4, . - func_001B0BF4\n");

/* 0x001B1638 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B1638\n"
    ".type func_001B1638, %function\n"
    "func_001B1638:\n"
    "    ldr r2, [r0, #24]\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #8]\n"
    "    mla r0, r2, r0, r1\n"
    "    bx lr\n"
    ".size func_001B1638, . - func_001B1638\n");

/* 0x001B164C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B164C\n"
    ".type func_001B164C, %function\n"
    "func_001B164C:\n"
    "    ldr r2, [r0]\n"
    "    ldr r0, [r0, #24]\n"
    "    ldr r2, [r2, #8]\n"
    "    add r1, r1, r0, lsr #1\n"
    "    mla r0, r0, r2, r1\n"
    "    bx lr\n"
    ".size func_001B164C, . - func_001B164C\n");

/* 0x001B19E4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B19E4\n"
    ".type func_001B19E4, %function\n"
    "func_001B19E4:\n"
    "    vldr s1, [r0, #56]\n"
    "    vldr s2, [r0, #40]\n"
    "    vdiv.f32 s0, s1, s2\n"
    "    vldr s1, [pc, #12]\n"
    "    vldr s2, [r0, #20]\n"
    "    vmul.f32 s1, s0, s1\n"
    "    vdiv.f32 s0, s1, s2\n"
    "    bx lr\n"
    ".size func_001B19E4, . - func_001B19E4\n");

/* 0x001B24C0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B24C0\n"
    ".type func_001B24C0, %function\n"
    "func_001B24C0:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1, #308]\n"
    "    bl func_00112D58\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B24C0, . - func_001B24C0\n");

/* 0x001B28A0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B28A0\n"
    ".type func_001B28A0, %function\n"
    "func_001B28A0:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1]\n"
    "    add r1, r1, #1024\n"
    "    add r1, r1, #140\n"
    "    vldr s0, [r1]\n"
    "    bl func_0061935C\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B28A0, . - func_001B28A0\n");

/* 0x001B28C4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B28C4\n"
    ".type func_001B28C4, %function\n"
    "func_001B28C4:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1]\n"
    "    add r1, r1, #1024\n"
    "    add r1, r1, #140\n"
    "    vldr s0, [r1, #4]\n"
    "    bl func_0061935C\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B28C4, . - func_001B28C4\n");

/* 0x001B2E40 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B2E40\n"
    ".type func_001B2E40, %function\n"
    "func_001B2E40:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_001C3D9C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B2E40, . - func_001B2E40\n");

/* 0x001B2ED4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B2ED4\n"
    ".type func_001B2ED4, %function\n"
    "func_001B2ED4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_0061E05C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B2ED4, . - func_001B2ED4\n");

/* 0x001B2F40 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B2F40\n"
    ".type func_001B2F40, %function\n"
    "func_001B2F40:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00617920\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B2F40, . - func_001B2F40\n");

/* 0x001B3FB4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B3FB4\n"
    ".type func_001B3FB4, %function\n"
    "func_001B3FB4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r4\n"
    "    mov r0, r5\n"
    "    bl func_0062F604\n"
    "    mov r1, #0\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_001B3FB4, . - func_001B3FB4\n");

/* 0x001B4198 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B4198\n"
    ".type func_001B4198, %function\n"
    "func_001B4198:\n"
    "    cmp r0, #6\n"
    "    ldrcc r1, [pc, #8]\n"
    "    ldrccsb r0, [r1, r0]\n"
    "    mvncs r0, #0\n"
    "    bx lr\n"
    ".size func_001B4198, . - func_001B4198\n");

/* 0x001B4630 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B4630\n"
    ".type func_001B4630, %function\n"
    "func_001B4630:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldrsb r1, [r0]\n"
    "    ldrsb r0, [r0, #1]\n"
    "    bic r0, r1, r0\n"
    "    bx lr\n"
    ".size func_001B4630, . - func_001B4630\n");

/* 0x001B69D0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B69D0\n"
    ".type func_001B69D0, %function\n"
    "func_001B69D0:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1, #4]\n"
    "    add r1, r1, #292\n"
    "    ldrsb r1, [r1, #20]\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B69D0, . - func_001B69D0\n");

/* 0x001B6B20 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B6B20\n"
    ".type func_001B6B20, %function\n"
    "func_001B6B20:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1, #4]\n"
    "    ldrb r1, [r1, #313]\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B6B20, . - func_001B6B20\n");

/* 0x001B6DB8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B6DB8\n"
    ".type func_001B6DB8, %function\n"
    "func_001B6DB8:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1]\n"
    "    ldrb r1, [r1, #2349]\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B6DB8, . - func_001B6DB8\n");

/* 0x001B6DD4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B6DD4\n"
    ".type func_001B6DD4, %function\n"
    "func_001B6DD4:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1]\n"
    "    ldrb r1, [r1, #2348]\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B6DD4, . - func_001B6DD4\n");

/* 0x001B6DF0 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B6DF0\n"
    ".type func_001B6DF0, %function\n"
    "func_001B6DF0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_0060C3C4\n"
    "    mov r1, #1\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B6DF0, . - func_001B6DF0\n");

/* 0x001B78E4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B78E4\n"
    ".type func_001B78E4, %function\n"
    "func_001B78E4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_0061E1C0\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001B78E4, . - func_001B78E4\n");

/* 0x001B8C9C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B8C9C\n"
    ".type func_001B8C9C, %function\n"
    "func_001B8C9C:\n"
    "    vldr s2, [pc, #16]\n"
    "    vldr s0, [r0, #40]\n"
    "    vldr s1, [r0, #56]\n"
    "    vsub.f32 s2, s0, s2\n"
    "    vdiv.f32 s0, s1, s2\n"
    "    bx lr\n"
    ".size func_001B8C9C, . - func_001B8C9C\n");

/* 0x001BA0CC — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BA0CC\n"
    ".type func_001BA0CC, %function\n"
    "func_001BA0CC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_001D1C5C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001BA0CC, . - func_001BA0CC\n");

/* 0x001BA1DC — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BA1DC\n"
    ".type func_001BA1DC, %function\n"
    "func_001BA1DC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00112E60\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001BA1DC, . - func_001BA1DC\n");

/* 0x001BA334 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BA334\n"
    ".type func_001BA334, %function\n"
    "func_001BA334:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_0061E06C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001BA334, . - func_001BA334\n");

/* 0x001BB5E4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BB5E4\n"
    ".type func_001BB5E4, %function\n"
    "func_001BB5E4:\n"
    "    mov r0, r0\n"
    "    ldr r1, [pc, #8]\n"
    "    mov r0, #0\n"
    "    strb r0, [r1]\n"
    "    bx lr\n"
    ".size func_001BB5E4, . - func_001BB5E4\n");

/* 0x001BB764 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BB764\n"
    ".type func_001BB764, %function\n"
    "func_001BB764:\n"
    "    mov r0, r0\n"
    "    ldr r1, [pc, #16]\n"
    "    ldrh r2, [r1]\n"
    "    strh r2, [r0]\n"
    "    ldrh r1, [r1, #2]\n"
    "    strh r1, [r0, #2]\n"
    "    bx lr\n"
    ".size func_001BB764, . - func_001BB764\n");

/* 0x001BB79C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BB79C\n"
    ".type func_001BB79C, %function\n"
    "func_001BB79C:\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_001BB79C_001BB7B4\n"
    "    mov r0, #1\n"
    ".L_func_001BB79C_001BB7B0:\n"
    "    bx lr\n"
    ".L_func_001BB79C_001BB7B4:\n"
    "    mov r0, #0\n"
    "    b .L_func_001BB79C_001BB7B0\n"
    ".size func_001BB79C, . - func_001BB79C\n");

/* 0x001BBB2C — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BBB2C\n"
    ".type func_001BBB2C, %function\n"
    "func_001BBB2C:\n"
    "    ldr r0, [pc, #32]\n"
    "    mov r1, #0\n"
    "    push {r4, lr}\n"
    "    str r1, [r0, #36]\n"
    "    str r1, [r0, #40]\n"
    "    ldr r0, [pc, #16]\n"
    "    bl func_0061E910\n"
    "    ldr r0, [pc, #12]\n"
    "    pop {r4, lr}\n"
    "    b 0x61e910\n"
    ".size func_001BBB2C, . - func_001BBB2C\n");

/* 0x001BDBA8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BDBA8\n"
    ".type func_001BDBA8, %function\n"
    "func_001BDBA8:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1]\n"
    "    add r1, r1, #5120\n"
    "    vldr s0, [r1, #240]\n"
    "    bl func_0061935C\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001BDBA8, . - func_001BDBA8\n");

/* 0x001BDE48 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BDE48\n"
    ".type func_001BDE48, %function\n"
    "func_001BDE48:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1]\n"
    "    add r1, r1, #5120\n"
    "    ldrsh r1, [r1, #252]\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001BDE48, . - func_001BDE48\n");

/* 0x001BE41C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BE41C\n"
    ".type func_001BE41C, %function\n"
    "func_001BE41C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00614234\n"
    "    mov r1, #1\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001BE41C, . - func_001BE41C\n");

/* 0x001BE760 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BE760\n"
    ".type func_001BE760, %function\n"
    "func_001BE760:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00175AFC\n"
    "    mov r1, #1\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001BE760, . - func_001BE760\n");

/* 0x001BEFFC — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BEFFC\n"
    ".type func_001BEFFC, %function\n"
    "func_001BEFFC:\n"
    "    mov r0, r1\n"
    "    mov r0, r0\n"
    "    ldr r1, [pc, #24]\n"
    "    cmp r0, #0\n"
    "    addne r0, r1, #4096\n"
    "    addne r0, r0, #142\n"
    "    addeq r0, r1, #3072\n"
    "    addeq r0, r0, #724\n"
    "    ldrsh r0, [r0]\n"
    "    bx lr\n"
    ".size func_001BEFFC, . - func_001BEFFC\n");

/* 0x001C0AC4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C0AC4\n"
    ".type func_001C0AC4, %function\n"
    "func_001C0AC4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00611A7C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C0AC4, . - func_001C0AC4\n");

/* 0x001C1A78 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C1A78\n"
    ".type func_001C1A78, %function\n"
    "func_001C1A78:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00611C98\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C1A78, . - func_001C1A78\n");

/* 0x001C2120 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C2120\n"
    ".type func_001C2120, %function\n"
    "func_001C2120:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00612CD4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C2120, . - func_001C2120\n");

/* 0x001C2278 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C2278\n"
    ".type func_001C2278, %function\n"
    "func_001C2278:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00612E34\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C2278, . - func_001C2278\n");

/* 0x001C22A0 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C22A0\n"
    ".type func_001C22A0, %function\n"
    "func_001C22A0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1c22e0\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001C22A0, . - func_001C22A0\n");

/* 0x001C239C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C239C\n"
    ".type func_001C239C, %function\n"
    "func_001C239C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006125DC\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C239C, . - func_001C239C\n");

/* 0x001C29CC — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C29CC\n"
    ".type func_001C29CC, %function\n"
    "func_001C29CC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00612F94\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C29CC, . - func_001C29CC\n");

/* 0x001C29F4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C29F4\n"
    ".type func_001C29F4, %function\n"
    "func_001C29F4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006130F4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C29F4, . - func_001C29F4\n");

/* 0x001C2A1C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C2A1C\n"
    ".type func_001C2A1C, %function\n"
    "func_001C2A1C:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1, #4]\n"
    "    ldr r1, [r1]\n"
    "    add r1, r1, #5120\n"
    "    vldr s0, [r1, #236]\n"
    "    bl func_0061935C\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C2A1C, . - func_001C2A1C\n");

/* 0x001C2A3C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C2A3C\n"
    ".type func_001C2A3C, %function\n"
    "func_001C2A3C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00613254\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C2A3C, . - func_001C2A3C\n");

/* 0x001C2BB4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C2BB4\n"
    ".type func_001C2BB4, %function\n"
    "func_001C2BB4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006133B4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C2BB4, . - func_001C2BB4\n");

/* 0x001C2BDC — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C2BDC\n"
    ".type func_001C2BDC, %function\n"
    "func_001C2BDC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00671648\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C2BDC, . - func_001C2BDC\n");

/* 0x001C2D68 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C2D68\n"
    ".type func_001C2D68, %function\n"
    "func_001C2D68:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00631CB0\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C2D68, . - func_001C2D68\n");

/* 0x001C3450 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C3450\n"
    ".type func_001C3450, %function\n"
    "func_001C3450:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00610EDC\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C3450, . - func_001C3450\n");

/* 0x001C3638 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C3638\n"
    ".type func_001C3638, %function\n"
    "func_001C3638:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00674684\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C3638, . - func_001C3638\n");

/* 0x001C3660 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C3660\n"
    ".type func_001C3660, %function\n"
    "func_001C3660:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00613674\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001C3660, . - func_001C3660\n");

/* 0x001C37F8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C37F8\n"
    ".type func_001C37F8, %function\n"
    "func_001C37F8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r4\n"
    "    mov r0, r5\n"
    "    bl func_0062F588\n"
    "    mov r1, #0\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_001C37F8, . - func_001C37F8\n");

/* 0x001C3814 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C3814\n"
    ".type func_001C3814, %function\n"
    "func_001C3814:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r4\n"
    "    mov r0, r5\n"
    "    bl func_00635274\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_001C3814, . - func_001C3814\n");

/* 0x001C3CE4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C3CE4\n"
    ".type func_001C3CE4, %function\n"
    "func_001C3CE4:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #8]\n"
    "    ldrb r0, [r0, #3532]\n"
    "    lsr r0, r0, #7\n"
    "    bx lr\n"
    ".size func_001C3CE4, . - func_001C3CE4\n");

/* 0x001CDBEC — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CDBEC\n"
    ".type func_001CDBEC, %function\n"
    "func_001CDBEC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00624D98\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001CDBEC, . - func_001CDBEC\n");

/* 0x001CDC14 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CDC14\n"
    ".type func_001CDC14, %function\n"
    "func_001CDC14:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00624DA4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001CDC14, . - func_001CDC14\n");

/* 0x001CDDC8 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CDDC8\n"
    ".type func_001CDDC8, %function\n"
    "func_001CDDC8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00624DB0\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001CDDC8, . - func_001CDDC8\n");

/* 0x001CE5D8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CE5D8\n"
    ".type func_001CE5D8, %function\n"
    "func_001CE5D8:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_001CE5D8, . - func_001CE5D8\n");

/* 0x001CE5F8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CE5F8\n"
    ".type func_001CE5F8, %function\n"
    "func_001CE5F8:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_001CE5F8, . - func_001CE5F8\n");

/* 0x001CE618 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CE618\n"
    ".type func_001CE618, %function\n"
    "func_001CE618:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_001CE618, . - func_001CE618\n");

/* 0x001CE638 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CE638\n"
    ".type func_001CE638, %function\n"
    "func_001CE638:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_001CE638, . - func_001CE638\n");

/* 0x001D1E40 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D1E40\n"
    ".type func_001D1E40, %function\n"
    "func_001D1E40:\n"
    "    add r0, r0, #276\n"
    "    push {r4, lr}\n"
    "    bl func_00140C80\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    "    bx lr\n"
    ".size func_001D1E40, . - func_001D1E40\n");

/* 0x001D4228 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D4228\n"
    ".type func_001D4228, %function\n"
    "func_001D4228:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006315A4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D4228, . - func_001D4228\n");

/* 0x001D4360 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D4360\n"
    ".type func_001D4360, %function\n"
    "func_001D4360:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00630414\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D4360, . - func_001D4360\n");

/* 0x001D4388 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D4388\n"
    ".type func_001D4388, %function\n"
    "func_001D4388:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00624D74\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D4388, . - func_001D4388\n");

/* 0x001D44E4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D44E4\n"
    ".type func_001D44E4, %function\n"
    "func_001D44E4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006318C0\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D44E4, . - func_001D44E4\n");

/* 0x001D469C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D469C\n"
    ".type func_001D469C, %function\n"
    "func_001D469C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00630458\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D469C, . - func_001D469C\n");

/* 0x001D46C4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D46C4\n"
    ".type func_001D46C4, %function\n"
    "func_001D46C4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006319D4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D46C4, . - func_001D46C4\n");

/* 0x001D46EC — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D46EC\n"
    ".type func_001D46EC, %function\n"
    "func_001D46EC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00631AE4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D46EC, . - func_001D46EC\n");

/* 0x001D4954 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D4954\n"
    ".type func_001D4954, %function\n"
    "func_001D4954:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006724EC\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D4954, . - func_001D4954\n");

/* 0x001D497C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D497C\n"
    ".type func_001D497C, %function\n"
    "func_001D497C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006353F0\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D497C, . - func_001D497C\n");

/* 0x001D49A4 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D49A4\n"
    ".type func_001D49A4, %function\n"
    "func_001D49A4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_0062F854\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001D49A4, . - func_001D49A4\n");

/* 0x001DB504 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DB504\n"
    ".type func_001DB504, %function\n"
    "func_001DB504:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00624AD4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001DB504, . - func_001DB504\n");

/* 0x001DB52C — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DB52C\n"
    ".type func_001DB52C, %function\n"
    "func_001DB52C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00202334\n"
    "    eor r1, r0, #1\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001DB52C, . - func_001DB52C\n");

/* 0x001DC058 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DC058\n"
    ".type func_001DC058, %function\n"
    "func_001DC058:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1dc098\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001DC058, . - func_001DC058\n");

/* 0x001DC09C — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DC09C\n"
    ".type func_001DC09C, %function\n"
    "func_001DC09C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1dc0dc\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001DC09C, . - func_001DC09C\n");

/* 0x001DC0E0 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DC0E0\n"
    ".type func_001DC0E0, %function\n"
    "func_001DC0E0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1dc120\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001DC0E0, . - func_001DC0E0\n");

/* 0x001DDAEC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DDAEC\n"
    ".type func_001DDAEC, %function\n"
    "func_001DDAEC:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_001DDAEC, . - func_001DDAEC\n");

/* 0x001DDB0C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DDB0C\n"
    ".type func_001DDB0C, %function\n"
    "func_001DDB0C:\n"
    "    ldr r1, [pc, #20]\n"
    "    ldr r2, [r1, #4]\n"
    "    cmp r2, r0\n"
    "    ldrhi r1, [r1]\n"
    "    ldrhisb r0, [r1, r0]\n"
    "    mvnls r0, #0\n"
    "    bx lr\n"
    ".size func_001DDB0C, . - func_001DDB0C\n");

/* 0x001E1194 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E1194\n"
    ".type func_001E1194, %function\n"
    "func_001E1194:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_006142C8\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001E1194, . - func_001E1194\n");

/* 0x001E11E8 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E11E8\n"
    ".type func_001E11E8, %function\n"
    "func_001E11E8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r4, [r0]\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    ".size func_001E11E8, . - func_001E11E8\n");

/* 0x001E1220 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E1220\n"
    ".type func_001E1220, %function\n"
    "func_001E1220:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00624FFC\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001E1220, . - func_001E1220\n");

/* 0x001EAE78 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EAE78\n"
    ".type func_001EAE78, %function\n"
    "func_001EAE78:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r6, r4\n"
    "    mov r1, r5\n"
    "    mov r0, r6\n"
    "    bl func_0024ECB0\n"
    "    mov r0, #1\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_001EAE78, . - func_001EAE78\n");

/* 0x001EB694 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EB694\n"
    ".type func_001EB694, %function\n"
    "func_001EB694:\n"
    "    mov r0, r1\n"
    "    mov r0, r0\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc]\n"
    "    b 0x1febf4\n"
    ".size func_001EB694, . - func_001EB694\n");

/* 0x001EDA44 — Complex caller (4 calls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EDA44\n"
    ".type func_001EDA44, %function\n"
    "func_001EDA44:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00672E2C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001EDA44, . - func_001EDA44\n");

/* 0x001F3688 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F3688\n"
    ".type func_001F3688, %function\n"
    "func_001F3688:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1f36cc\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001F3688, . - func_001F3688\n");

/* 0x001F36D0 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F36D0\n"
    ".type func_001F36D0, %function\n"
    "func_001F36D0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1f3714\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001F36D0, . - func_001F36D0\n");

/* 0x001F3718 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F3718\n"
    ".type func_001F3718, %function\n"
    "func_001F3718:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1f375c\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001F3718, . - func_001F3718\n");

/* 0x001F3760 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F3760\n"
    ".type func_001F3760, %function\n"
    "func_001F3760:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1f37a4\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001F3760, . - func_001F3760\n");

/* 0x001F3934 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F3934\n"
    ".type func_001F3934, %function\n"
    "func_001F3934:\n"
    "    push {r4, lr}\n"
    "    ldrb r1, [r1, #43]\n"
    "    bl func_00112CB0\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_001F3934, . - func_001F3934\n");

/* 0x001F7158 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F7158\n"
    ".type func_001F7158, %function\n"
    "func_001F7158:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1f719c\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001F7158, . - func_001F7158\n");

/* 0x001F71A0 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F71A0\n"
    ".type func_001F71A0, %function\n"
    "func_001F71A0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1f71e4\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001F71A0, . - func_001F71A0\n");

/* 0x001F71E8 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F71E8\n"
    ".type func_001F71E8, %function\n"
    "func_001F71E8:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1f722c\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001F71E8, . - func_001F71E8\n");

/* 0x001F7230 — Moderate caller (3 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F7230\n"
    ".type func_001F7230, %function\n"
    "func_001F7230:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    cmp r3, #0\n"
    "    ldr r4, [r0]\n"
    "    moveq r0, #0\n"
    "    beq 0x1f7274\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    "    sxtb r1, r0\n"
    ".size func_001F7230, . - func_001F7230\n");

/* 0x001F8728 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F8728\n"
    ".type func_001F8728, %function\n"
    "func_001F8728:\n"
    "    vsub.f32 s0, s0, s2\n"
    "    vsub.f32 s1, s1, s3\n"
    "    vabs.f32 s0, s0\n"
    "    vabs.f32 s2, s1\n"
    "    vmul.f32 s1, s0, s0\n"
    "    vmla.f32 s1, s2, s2\n"
    "    vsqrt.f32 s0, s1\n"
    "    bx lr\n"
    ".size func_001F8728, . - func_001F8728\n");

/* 0x001F92F4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F92F4\n"
    ".type func_001F92F4, %function\n"
    "func_001F92F4:\n"
    "    ldrb r3, [r0]\n"
    "    add r3, r3, r1\n"
    "    cmp r3, r2\n"
    "    movgt r3, r2\n"
    "    bgt .L_func_001F92F4_001F9310\n"
    "    cmp r3, #0\n"
    "    movlt r3, #0\n"
    ".L_func_001F92F4_001F9310:\n"
    "    strb r3, [r0]\n"
    "    bx lr\n"
    ".size func_001F92F4, . - func_001F92F4\n");

/* 0x001F976C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F976C\n"
    ".type func_001F976C, %function\n"
    "func_001F976C:\n"
    ".L_func_001F976C_001F976C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_00166A64\n"
    "    cmp r1, #0\n"
    "    mov r0, r4\n"
    "    beq .L_func_001F976C_001F978C\n"
    "    pop {r4, lr}\n"
    "    b .L_func_001F976C_001F976C\n"
    ".L_func_001F976C_001F978C:\n"
    "    pop {r4, pc}\n"
    ".size func_001F976C, . - func_001F976C\n");

/* 0x001F997C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F997C\n"
    ".type func_001F997C, %function\n"
    "func_001F997C:\n"
    "    ldrh r3, [r0]\n"
    "    add r3, r3, r1\n"
    "    cmp r3, r2\n"
    "    movgt r3, r2\n"
    "    bgt .L_func_001F997C_001F9998\n"
    "    cmp r3, #0\n"
    "    movlt r3, #0\n"
    ".L_func_001F997C_001F9998:\n"
    "    strh r3, [r0]\n"
    "    bx lr\n"
    ".size func_001F997C, . - func_001F997C\n");

/* 0x001FBEFC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FBEFC\n"
    ".type func_001FBEFC, %function\n"
    "func_001FBEFC:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    strb r1, [r0, #5]\n"
    "    strh r1, [r0, #6]\n"
    "    bx lr\n"
    ".size func_001FBEFC, . - func_001FBEFC\n");

/* 0x001FC030 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC030\n"
    ".type func_001FC030, %function\n"
    "func_001FC030:\n"
    "    mov r0, r1\n"
    "    mov r0, r0\n"
    "    ldr r1, [pc, #4]\n"
    "    str r0, [r1, #4]\n"
    "    bx lr\n"
    ".size func_001FC030, . - func_001FC030\n");

/* 0x001FC058 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC058\n"
    ".type func_001FC058, %function\n"
    "func_001FC058:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    vldmia ip, {s0-s1}\n"
    "    vstmia sp, {s0-s1}\n"
    "    ldr r0, [r0]\n"
    "    bl func_00244BE8\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_001FC058, . - func_001FC058\n");

/* 0x001FC1CC — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC1CC\n"
    ".type func_001FC1CC, %function\n"
    "func_001FC1CC:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    "    ldr r1, [r0]\n"
    "    ldrb r0, [r1, #216]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_001FC1CC_001FC1F0\n"
    "    mov r2, #1\n"
    "    mov r0, r2\n"
    "    strb r2, [r1, #259]\n"
    ".L_func_001FC1CC_001FC1F0:\n"
    "    bx lr\n"
    ".size func_001FC1CC, . - func_001FC1CC\n");

/* 0x001FC518 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC518\n"
    ".type func_001FC518, %function\n"
    "func_001FC518:\n"
    "    ldr r0, [r0]\n"
    "    ldr r2, [pc, #24]\n"
    "    ldr r0, [r0, #80]\n"
    "    ldrd r0, [r0, #36]\n"
    "    sub r0, r1, r0\n"
    "    smull r1, r0, r2, r0\n"
    "    asr r1, r0, #1\n"
    "    sub r0, r1, r0, asr #31\n"
    "    bx lr\n"
    ".size func_001FC518, . - func_001FC518\n");

/* 0x001FC6F4 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC6F4\n"
    ".type func_001FC6F4, %function\n"
    "func_001FC6F4:\n"
    "    ldr r0, [pc, #24]\n"
    "    ldrb r1, [r0]\n"
    "    cmp r1, #0\n"
    "    movne r1, #0\n"
    "    strneb r1, [r0]\n"
    "    moveq r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_001FC6F4, . - func_001FC6F4\n");

/* 0x001FC718 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FC718\n"
    ".type func_001FC718, %function\n"
    "func_001FC718:\n"
    "    ldr r0, [pc, #24]\n"
    "    ldrb r1, [r0]\n"
    "    cmp r1, #0\n"
    "    moveq r1, #1\n"
    "    streqb r1, [r0]\n"
    "    movne r0, #0\n"
    "    moveq r0, r1\n"
    "    bx lr\n"
    ".size func_001FC718, . - func_001FC718\n");

/* 0x001FD4E0 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FD4E0\n"
    ".type func_001FD4E0, %function\n"
    "func_001FD4E0:\n"
    "    ldr r1, [r0, #20]\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x337a14\n"
    "    .word 0x0082D28C\n"
    "    add r0, r0, #24\n"
    ".size func_001FD4E0, . - func_001FD4E0\n");

/* 0x001FD550 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FD550\n"
    ".type func_001FD550, %function\n"
    "func_001FD550:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r0, [r0]\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #16]\n"
    "    bx r1\n"
    ".size func_001FD550, . - func_001FD550\n");

/* 0x001FD970 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FD970\n"
    ".type func_001FD970, %function\n"
    "func_001FD970:\n"
    "    add r0, r0, #48\n"
    "    push {r4, lr}\n"
    "    bl func_00337D10\n"
    "    tst r0, #-2147483648\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_001FD970, . - func_001FD970\n");

/* 0x001FDC14 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FDC14\n"
    ".type func_001FDC14, %function\n"
    "func_001FDC14:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #112\n"
    "    bl func_001685C4\n"
    "    add r0, r4, #4\n"
    "    pop {r4, lr}\n"
    "    b 0x172378\n"
    ".size func_001FDC14, . - func_001FDC14\n");

/* 0x001FDD88 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FDD88\n"
    ".type func_001FDD88, %function\n"
    "func_001FDD88:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #112\n"
    "    bl func_001685C4\n"
    "    add r0, r4, #4\n"
    "    pop {r4, lr}\n"
    "    b 0x172378\n"
    ".size func_001FDD88, . - func_001FDD88\n");

/* 0x001FDE80 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001FDE80\n"
    ".type func_001FDE80, %function\n"
    "func_001FDE80:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #4\n"
    "    bl func_001559AC\n"
    "    add r0, r0, #108\n"
    "    bl func_00155BF8\n"
    "    sub r0, r0, #112\n"
    "    pop {r4, pc}\n"
    ".size func_001FDE80, . - func_001FDE80\n");

/* 0x002603E4 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002603E4\n"
    ".type func_002603E4, %function\n"
    "func_002603E4:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}\n"
    "    mov r5, r0\n"
    "    mov r8, r3\n"
    "    mov r9, r2\n"
    "    mov r4, r1\n"
    "    vpush {d8}\n"
    "    sub sp, sp, #60\n"
    "    ldr r6, [sp, #104]\n"
    "    mov r0, r6\n"
    "    bl func_0013EEEC\n"
    ".size func_002603E4, . - func_002603E4\n");

/* 0x002607D8 — Moderate caller (2 subcalls) (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002607D8\n"
    ".type func_002607D8, %function\n"
    "func_002607D8:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}\n"
    "    mov r6, r0\n"
    "    mov r8, r2\n"
    "    mov r7, r3\n"
    "    vpush {d8}\n"
    "    sub sp, sp, #20\n"
    "    vldr s16, [r1]\n"
    "    ldr r5, [sp, #64]\n"
    "    mov r0, r5\n"
    "    bl func_0013EEEC\n"
    ".size func_002607D8, . - func_002607D8\n");

/* 0x00261A10 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00261A10\n"
    ".type func_00261A10, %function\n"
    "func_00261A10:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00261914\n"
    "    add r0, r4, #4\n"
    "    pop {r4, lr}\n"
    "    b 0x145204\n"
    ".size func_00261A10, . - func_00261A10\n");

/* 0x0026223C — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0026223C\n"
    ".type func_0026223C, %function\n"
    "func_0026223C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00261A28\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_0026223C, . - func_0026223C\n");

/* 0x00263258 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00263258\n"
    ".type func_00263258, %function\n"
    "func_00263258:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00262254\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x141098\n"
    ".size func_00263258, . - func_00263258\n");

/* 0x00263AF0 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00263AF0\n"
    ".type func_00263AF0, %function\n"
    "func_00263AF0:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00263AF0_00263B0C\n"
    "    mov r2, #1\n"
    "    b 0x1310b0\n"
    ".L_func_00263AF0_00263B0C:\n"
    "    bx lr\n"
    ".size func_00263AF0, . - func_00263AF0\n");

/* 0x00263B14 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00263B14\n"
    ".type func_00263B14, %function\n"
    "func_00263B14:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00263B14_00263B30\n"
    "    mov r3, #2\n"
    "    b 0x1679c4\n"
    ".L_func_00263B14_00263B30:\n"
    "    bx lr\n"
    ".size func_00263B14, . - func_00263B14\n");

/* 0x00264344 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00264344\n"
    ".type func_00264344, %function\n"
    "func_00264344:\n"
    "    push {r4, lr}\n"
    "    bl func_00204264\n"
    "    ldr r1, [pc, #16]\n"
    "    str r1, [r0], #40\n"
    "    add r1, pc, #12\n"
    "    bl func_00154704\n"
    "    sub r0, r0, #40\n"
    "    pop {r4, pc}\n"
    ".size func_00264344, . - func_00264344\n");

/* 0x002643D0 — Complex caller (2 calls, vtable) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002643D0\n"
    ".type func_002643D0, %function\n"
    "func_002643D0:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    mov r4, r0\n"
    "    ldr r1, [r1, #12]\n"
    "    blx r1\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_002643D0, . - func_002643D0\n");

/* 0x0026454C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0026454C\n"
    ".type func_0026454C, %function\n"
    "func_0026454C:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    mov r4, r0\n"
    "    ldr r1, [r1, #12]\n"
    "    blx r1\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_0026454C, . - func_0026454C\n");

/* 0x0026456C — Complex caller (2 calls, vtable) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0026456C\n"
    ".type func_0026456C, %function\n"
    "func_0026456C:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    mov r4, r0\n"
    "    ldr r1, [r1, #12]\n"
    "    blx r1\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_0026456C, . - func_0026456C\n");

/* 0x002653C4 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002653C4\n"
    ".type func_002653C4, %function\n"
    "func_002653C4:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #28]\n"
    "    bl func_0020303C\n"
    "    bl func_001676FC\n"
    "    add r0, r0, #3\n"
    "    bic r0, r0, #3\n"
    "    add r0, r0, #36\n"
    "    pop {r4, pc}\n"
    ".size func_002653C4, . - func_002653C4\n");

/* 0x0026569C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0026569C\n"
    ".type func_0026569C, %function\n"
    "func_0026569C:\n"
    "    mov r2, #0\n"
    "    mvn r1, #0\n"
    "    str r2, [r0]\n"
    "    strh r1, [r0, #4]\n"
    "    strh r1, [r0, #6]\n"
    "    bx lr\n"
    ".size func_0026569C, . - func_0026569C\n");

/* 0x00265D78 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00265D78\n"
    ".type func_00265D78, %function\n"
    "func_00265D78:\n"
    "    ldr r1, [pc, #12]\n"
    "    str r1, [r0]\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #140]\n"
    "    b 0x253aa0\n"
    ".size func_00265D78, . - func_00265D78\n");

/* 0x0026672C — Complex caller (6 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0026672C\n"
    ".type func_0026672C, %function\n"
    "func_0026672C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002661A8\n"
    "    add r0, r4, #52\n"
    "    bl func_00120828\n"
    "    sub r0, r0, #8\n"
    "    bl func_00120828\n"
    "    sub r0, r0, #44\n"
    "    pop {r4, pc}\n"
    ".size func_0026672C, . - func_0026672C\n");

/* 0x00266E7C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00266E7C\n"
    ".type func_00266E7C, %function\n"
    "func_00266E7C:\n"
    "    ldr r2, [r0, #736]\n"
    "    cmp r1, #0\n"
    "    orreq r1, r2, #1\n"
    "    bicne r1, r2, #1\n"
    "    str r1, [r0, #736]\n"
    "    bx lr\n"
    ".size func_00266E7C, . - func_00266E7C\n");

/* 0x00266E94 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00266E94\n"
    ".type func_00266E94, %function\n"
    "func_00266E94:\n"
    "    ldr r2, [r0, #740]\n"
    "    cmp r1, #0\n"
    "    orreq r1, r2, #1\n"
    "    bicne r1, r2, #1\n"
    "    str r1, [r0, #740]\n"
    "    bx lr\n"
    ".size func_00266E94, . - func_00266E94\n");

/* 0x00267A74 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00267A74\n"
    ".type func_00267A74, %function\n"
    "func_00267A74:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00125EEC\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x13ff98\n"
    ".size func_00267A74, . - func_00267A74\n");

/* 0x00267A8C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00267A8C\n"
    ".type func_00267A8C, %function\n"
    "func_00267A8C:\n"
    "    ldr r2, [r0, #732]\n"
    "    cmp r1, #0\n"
    "    orreq r1, r2, #1\n"
    "    bicne r1, r2, #1\n"
    "    str r1, [r0, #732]\n"
    "    bx lr\n"
    ".size func_00267A8C, . - func_00267A8C\n");

/* 0x0026BB00 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0026BB00\n"
    ".type func_0026BB00, %function\n"
    "func_0026BB00:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #8]\n"
    "    blx r1\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0026BB00, . - func_0026BB00\n");

/* 0x00271874 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00271874\n"
    ".type func_00271874, %function\n"
    "func_00271874:\n"
    "    vstr s16, [sp, #208]\n"
    "    vstr s16, [sp, #212]\n"
    "    bl func_00141A0C\n"
    "    mov r3, #8\n"
    "    add r2, r9, #12\n"
    "    mov r1, #4\n"
    ".size func_00271874, . - func_00271874\n");

/* 0x00272E6C — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00272E6C\n"
    ".type func_00272E6C, %function\n"
    "func_00272E6C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #24]\n"
    "    bl func_0020303C\n"
    "    bl func_001676FC\n"
    "    add r0, r0, #3\n"
    "    bic r0, r0, #3\n"
    "    add r0, r0, #40\n"
    "    pop {r4, pc}\n"
    ".size func_00272E6C, . - func_00272E6C\n");

/* 0x002732D8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002732D8\n"
    ".type func_002732D8, %function\n"
    "func_002732D8:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_002732D8, . - func_002732D8\n");

/* 0x002732EC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002732EC\n"
    ".type func_002732EC, %function\n"
    "func_002732EC:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_002732EC, . - func_002732EC\n");

/* 0x00273B40 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00273B40\n"
    ".type func_00273B40, %function\n"
    "func_00273B40:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    add r1, pc, #16\n"
    "    bl func_002539DC\n"
    "    ldr r1, [pc, #28]\n"
    "    str r1, [r0]\n"
    "    str r4, [r0, #136]\n"
    "    pop {r4, pc}\n"
    ".size func_00273B40, . - func_00273B40\n");

/* 0x00274148 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00274148\n"
    ".type func_00274148, %function\n"
    "func_00274148:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00273DC0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x141098\n"
    ".size func_00274148, . - func_00274148\n");

/* 0x00277358 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00277358\n"
    ".type func_00277358, %function\n"
    "func_00277358:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r1\n"
    "    mov r2, #4\n"
    "    add r1, r4, #80\n"
    "    mov r0, r5\n"
    "    bl func_002FFF84\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00277358, . - func_00277358\n");

/* 0x002777C8 — Complex caller (6 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002777C8\n"
    ".type func_002777C8, %function\n"
    "func_002777C8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_00275E18\n"
    "    add r0, r4, #12\n"
    "    bl func_00141098\n"
    "    mov r0, r4\n"
    "    bl func_0023B09C\n"
    "    pop {r4, pc}\n"
    ".size func_002777C8, . - func_002777C8\n");

/* 0x00277AA0 — Complex caller (4 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00277AA0\n"
    ".type func_00277AA0, %function\n"
    "func_00277AA0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r4\n"
    "    bl func_00277970\n"
    "    mov r0, r4\n"
    "    bl func_0024EE84\n"
    "    pop {r4, pc}\n"
    ".size func_00277AA0, . - func_00277AA0\n");

/* 0x00277CA0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00277CA0\n"
    ".type func_00277CA0, %function\n"
    "func_00277CA0:\n"
    "    ldr r2, [r0, #492]\n"
    "    str r1, [r0, #500]\n"
    "    orr r1, r2, #16\n"
    "    str r1, [r0, #492]\n"
    "    bx lr\n"
    ".size func_00277CA0, . - func_00277CA0\n");

/* 0x00278B14 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00278B14\n"
    ".type func_00278B14, %function\n"
    "func_00278B14:\n"
    "    ldr r2, [r0, #492]\n"
    "    str r1, [r0, #496]\n"
    "    orr r1, r2, #1\n"
    "    str r1, [r0, #492]\n"
    "    bx lr\n"
    ".size func_00278B14, . - func_00278B14\n");

/* 0x00278CF8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00278CF8\n"
    ".type func_00278CF8, %function\n"
    "func_00278CF8:\n"
    "    ldr r1, [pc, #24]\n"
    "    mov r3, #2\n"
    "    mov r2, #32\n"
    "    add r0, r0, #384\n"
    "    push {r4, lr}\n"
    "    blx 0x1002c4\n"
    "    sub r0, r0, #384\n"
    "    pop {r4, pc}\n"
    ".size func_00278CF8, . - func_00278CF8\n");

/* 0x00278FBC — Complex caller (2 calls, vtable) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00278FBC\n"
    ".type func_00278FBC, %function\n"
    "func_00278FBC:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    mov r4, r0\n"
    "    ldr r1, [r1, #12]\n"
    "    blx r1\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_00278FBC, . - func_00278FBC\n");

/* 0x0027933C — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0027933C\n"
    ".type func_0027933C, %function\n"
    "func_0027933C:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #32]\n"
    "    bl func_0020303C\n"
    "    bl func_001676FC\n"
    "    add r0, r0, #3\n"
    "    bic r0, r0, #3\n"
    "    add r0, r0, #48\n"
    "    pop {r4, pc}\n"
    ".size func_0027933C, . - func_0027933C\n");

/* 0x00279C10 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00279C10\n"
    ".type func_00279C10, %function\n"
    "func_00279C10:\n"
    "    cmp r1, #64\n"
    "    addcc r0, r0, r1, lsl #6\n"
    "    strcc r2, [r0, #44]\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_00279C10, . - func_00279C10\n");

/* 0x00279DC0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00279DC0\n"
    ".type func_00279DC0, %function\n"
    "func_00279DC0:\n"
    "    cmp r1, #64\n"
    "    bcs .L_func_00279DC0_00279DDC\n"
    "    add r0, r0, r1, lsl #6\n"
    "    ldrb r1, [r0, #64]\n"
    "    bic r1, r1, #8\n"
    "    orr r1, r1, r2, lsl #3\n"
    "    strb r1, [r0, #64]\n"
    ".L_func_00279DC0_00279DDC:\n"
    "    bx lr\n"
    ".size func_00279DC0, . - func_00279DC0\n");

/* 0x00279EB4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00279EB4\n"
    ".type func_00279EB4, %function\n"
    "func_00279EB4:\n"
    "    ldr r1, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    mov r3, #64\n"
    "    str r1, [r0], #4\n"
    "    ldr r1, [pc, #16]\n"
    "    mov r2, r3\n"
    "    blx 0x1002c4\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_00279EB4, . - func_00279EB4\n");

/* 0x0027A558 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0027A558\n"
    ".type func_0027A558, %function\n"
    "func_0027A558:\n"
    "    push {r4, lr}\n"
    "    mvn r1, #0\n"
    "    strh r1, [r0, #52]\n"
    "    mov r4, r0\n"
    "    strh r1, [r0, #54]\n"
    "    bl func_00261A28\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_0027A558, . - func_0027A558\n");

/* 0x0037A34C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037A34C\n"
    ".type func_0037A34C, %function\n"
    "func_0037A34C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #180\n"
    "    add r0, r0, #2832\n"
    "    bl func_00300AE4\n"
    "    ldr r0, [r4, #2680]\n"
    "    add r0, r0, #1\n"
    "    str r0, [r4, #2716]\n"
    "    pop {r4, pc}\n"
    ".size func_0037A34C, . - func_0037A34C\n");

/* 0x0037A7D0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037A7D0\n"
    ".type func_0037A7D0, %function\n"
    "func_0037A7D0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #3632\n"
    "    bl func_00300AE4\n"
    "    mov r0, #2\n"
    "    strh r0, [r4]\n"
    "    pop {r4, pc}\n"
    ".size func_0037A7D0, . - func_0037A7D0\n");

/* 0x0037A8C8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037A8C8\n"
    ".type func_0037A8C8, %function\n"
    "func_0037A8C8:\n"
    "    push {r0, r1, r2, r3}\n"
    "    mvn r1, #-2147483648\n"
    "    push {r4, lr}\n"
    "    add r3, sp, #16\n"
    "    ldr r2, [sp, #12]\n"
    "    bl func_006C2250\n"
    "    pop {r4}\n"
    "    ldr pc, [sp], #20\n"
    ".size func_0037A8C8, . - func_0037A8C8\n");

/* 0x0037A8E8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037A8E8\n"
    ".type func_0037A8E8, %function\n"
    "func_0037A8E8:\n"
    "    push {r0, r1, r2, r3}\n"
    "    push {r4, lr}\n"
    "    add r3, sp, #20\n"
    "    ldr r2, [sp, #16]\n"
    "    bl func_006C2250\n"
    "    pop {r4}\n"
    "    ldr pc, [sp], #20\n"
    ".size func_0037A8E8, . - func_0037A8E8\n");

/* 0x0037AB08 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037AB08\n"
    ".type func_0037AB08, %function\n"
    "func_0037AB08:\n"
    "    mov r0, r0\n"
    "    add r0, r0, #-335544320\n"
    "    cmp r0, #134217728\n"
    "    movcc r0, #1\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_0037AB08, . - func_0037AB08\n");

/* 0x0037B65C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037B65C\n"
    ".type func_0037B65C, %function\n"
    "func_0037B65C:\n"
    "    push {r3, lr}\n"
    "    mov ip, #3\n"
    "    str ip, [sp]\n"
    "    bl func_002C0B24\n"
    "    pop {r3, pc}\n"
    ".size func_0037B65C, . - func_0037B65C\n");

/* 0x0037B75C — Complex caller (6 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037B75C\n"
    ".type func_0037B75C, %function\n"
    "func_0037B75C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00128AAC\n"
    "    mov r0, r4\n"
    "    bl func_00106900\n"
    "    mov r4, r0\n"
    "    bl func_00128E74\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0037B75C, . - func_0037B75C\n");

/* 0x0037B960 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037B960\n"
    ".type func_0037B960, %function\n"
    "func_0037B960:\n"
    "    push {r4, lr}\n"
    "    bl func_0037C6C4\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_0037B960_0037B978\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_0037B960_0037B978:\n"
    "    pop {r4, pc}\n"
    ".size func_0037B960, . - func_0037B960\n");

/* 0x0037B97C — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037B97C\n"
    ".type func_0037B97C, %function\n"
    "func_0037B97C:\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    push {r3, lr}\n"
    "    mov r0, sp\n"
    "    bl func_0037C700\n"
    "    lsrs r0, r0, #31\n"
    "    blne 0x1371d4\n"
    "    ldr r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_0037B97C, . - func_0037B97C\n");

/* 0x0037BA24 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037BA24\n"
    ".type func_0037BA24, %function\n"
    "func_0037BA24:\n"
    "    push {r4, lr}\n"
    "    bl func_0037C79C\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_0037BA24_0037BA3C\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_0037BA24_0037BA3C:\n"
    "    pop {r4, pc}\n"
    ".size func_0037BA24, . - func_0037BA24\n");

/* 0x0037BA40 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037BA40\n"
    ".type func_0037BA40, %function\n"
    "func_0037BA40:\n"
    "    push {r4, lr}\n"
    "    bl func_0037C7E4\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_0037BA40_0037BA58\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_0037BA40_0037BA58:\n"
    "    pop {r4, pc}\n"
    ".size func_0037BA40, . - func_0037BA40\n");

/* 0x0037BC90 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037BC90\n"
    ".type func_0037BC90, %function\n"
    "func_0037BC90:\n"
    "    push {r4, lr}\n"
    "    bl func_0037C960\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_0037BC90_0037BCA8\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_0037BC90_0037BCA8:\n"
    "    pop {r4, pc}\n"
    ".size func_0037BC90, . - func_0037BC90\n");

/* 0x0037C004 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037C004\n"
    ".type func_0037C004, %function\n"
    "func_0037C004:\n"
    "    push {r4, lr}\n"
    "    bl func_0037CB10\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_0037C004_0037C01C\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_0037C004_0037C01C:\n"
    "    pop {r4, pc}\n"
    ".size func_0037C004, . - func_0037C004\n");

/* 0x0037C020 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037C020\n"
    ".type func_0037C020, %function\n"
    "func_0037C020:\n"
    "    push {r4, lr}\n"
    "    bl func_0037CB64\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_0037C020_0037C038\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_0037C020_0037C038:\n"
    "    pop {r4, pc}\n"
    ".size func_0037C020, . - func_0037C020\n");

/* 0x0037C340 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037C340\n"
    ".type func_0037C340, %function\n"
    "func_0037C340:\n"
    "    push {r4, lr}\n"
    "    bl func_0037CD94\n"
    "    lsrs r0, r0, #31\n"
    "    beq .L_func_0037C340_0037C358\n"
    "    pop {r4, lr}\n"
    "    b 0x1371d4\n"
    ".L_func_0037C340_0037C358:\n"
    "    pop {r4, pc}\n"
    ".size func_0037C340, . - func_0037C340\n");

/* 0x0037CED4 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037CED4\n"
    ".type func_0037CED4, %function\n"
    "func_0037CED4:\n"
    "    mov r1, r0\n"
    "    push {r3, lr}\n"
    "    mov r0, sp\n"
    "    bl func_0037CE38\n"
    "    lsrs r0, r0, #31\n"
    "    blne 0x1371d4\n"
    "    ldrsb r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_0037CED4, . - func_0037CED4\n");

/* 0x0037E750 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037E750\n"
    ".type func_0037E750, %function\n"
    "func_0037E750:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_00381518\n"
    "    add r0, r0, r4\n"
    "    add r0, r0, #15360\n"
    "    add r0, r0, #916\n"
    "    pop {r4, pc}\n"
    ".size func_0037E750, . - func_0037E750\n");

/* 0x00384CB0 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00384CB0\n"
    ".type func_00384CB0, %function\n"
    "func_00384CB0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00384BE0\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00384CB0, . - func_00384CB0\n");

/* 0x00385580 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00385580\n"
    ".type func_00385580, %function\n"
    "func_00385580:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    str r1, [r0, #4]\n"
    "    mov r0, r1\n"
    "    bl func_0063EBC8\n"
    "    str r0, [r4, #268]\n"
    "    add r0, r4, #272\n"
    "    pop {r4, lr}\n"
    "    b 0x15a9b8\n"
    ".size func_00385580, . - func_00385580\n");

/* 0x003859B0 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003859B0\n"
    ".type func_003859B0, %function\n"
    "func_003859B0:\n"
    "    ldr r1, [pc, #28]\n"
    "    vldr s0, [pc, #28]\n"
    "    vldr s1, [pc, #28]\n"
    "    str r1, [r0]\n"
    "    vldr s2, [pc, #24]\n"
    "    vldr s3, [pc, #24]\n"
    "    add r1, r0, #4\n"
    "    vstmia r1, {s0-s3}\n"
    "    bx lr\n"
    ".size func_003859B0, . - func_003859B0\n");

/* 0x00385C78 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00385C78\n"
    ".type func_00385C78, %function\n"
    "func_00385C78:\n"
    "    push {r3, lr}\n"
    "    str r3, [sp]\n"
    "    ldr r3, [r0]\n"
    "    ldr ip, [r3, #8]\n"
    "    mov r3, #0\n"
    "    blx ip\n"
    "    and r0, r0, #255\n"
    "    pop {r3, pc}\n"
    ".size func_00385C78, . - func_00385C78\n");

/* 0x0038687C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038687C\n"
    ".type func_0038687C, %function\n"
    "func_0038687C:\n"
    "    ldr r2, [r0, #28]\n"
    "    bic r0, r1, #-16777216\n"
    "    rsb r1, r0, r0, lsl #3\n"
    "    add r0, r1, r0, lsl #4\n"
    "    add r0, r2, r0, lsl #2\n"
    "    bx lr\n"
    ".size func_0038687C, . - func_0038687C\n");

/* 0x003896A8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003896A8\n"
    ".type func_003896A8, %function\n"
    "func_003896A8:\n"
    "    vldr s1, [pc, #16]\n"
    "    vcmpe.f32 s0, s1\n"
    "    vmrs APSR_nzcv, fpscr\n"
    "    vmovcc.f32 s0, s1\n"
    "    vstr s0, [r0, #196]\n"
    "    bx lr\n"
    ".size func_003896A8, . - func_003896A8\n");

/* 0x003896C4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003896C4\n"
    ".type func_003896C4, %function\n"
    "func_003896C4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    mov r4, r1\n"
    "    add r0, r0, #12\n"
    "    add r1, r1, #260\n"
    "    bl func_00180784\n"
    ".size func_003896C4, . - func_003896C4\n");

/* 0x00389778 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00389778\n"
    ".type func_00389778, %function\n"
    "func_00389778:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r1\n"
    "    mov r5, r0\n"
    "    add r1, r1, #268\n"
    "    bl func_00180784\n"
    ".size func_00389778, . - func_00389778\n");

/* 0x00389C7C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00389C7C\n"
    ".type func_00389C7C, %function\n"
    "func_00389C7C:\n"
    "    vldr s1, [pc, #16]\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    vmul.f32 s0, s0, s1\n"
    "    vstr s0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00389C7C, . - func_00389C7C\n");

/* 0x00389C98 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00389C98\n"
    ".type func_00389C98, %function\n"
    "func_00389C98:\n"
    "    add r1, r1, #1\n"
    "    mul r1, r1, r1\n"
    "    asr r2, r1, #31\n"
    "    add r1, r1, r2, lsr #30\n"
    "    lsl r1, r1, #14\n"
    "    lsr r1, r1, #16\n"
    "    strh r1, [r0, #20]\n"
    "    bx lr\n"
    ".size func_00389C98, . - func_00389C98\n");

/* 0x00389D44 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00389D44\n"
    ".type func_00389D44, %function\n"
    "func_00389D44:\n"
    "    ldr r1, [pc, #20]\n"
    "    push {lr}\n"
    "    mov r3, r0\n"
    "    vldr s0, [r1]\n"
    "    bl func_00389BBC\n"
    "    mov r0, r3\n"
    "    pop {pc}\n"
    ".size func_00389D44, . - func_00389D44\n");

/* 0x0038A6B4 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038A6B4\n"
    ".type func_0038A6B4, %function\n"
    "func_0038A6B4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0014920C\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0038A6B4, . - func_0038A6B4\n");

/* 0x0038ACB0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038ACB0\n"
    ".type func_0038ACB0, %function\n"
    "func_0038ACB0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_003891E4\n"
    "    mov r0, #0\n"
    "    mov r1, #1\n"
    "    str r0, [r4, #276]\n"
    "    strb r1, [r4, #284]\n"
    "    strb r0, [r4, #285]\n"
    "    pop {r4, pc}\n"
    ".size func_0038ACB0, . - func_0038ACB0\n");

/* 0x0038B094 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038B094\n"
    ".type func_0038B094, %function\n"
    "func_0038B094:\n"
    "    ldrb r1, [r0, #8]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_0038B094_0038B0B0\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    strb r1, [r0, #8]\n"
    ".L_func_0038B094_0038B0B0:\n"
    "    bx lr\n"
    ".size func_0038B094, . - func_0038B094\n");

/* 0x0038B178 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038B178\n"
    ".type func_0038B178, %function\n"
    "func_0038B178:\n"
    "    add ip, r0, #24\n"
    "    mvn r3, #0\n"
    "    stm ip, {r1, r2, r3}\n"
    "    str r3, [r0, #36]\n"
    "    bx lr\n"
    ".size func_0038B178, . - func_0038B178\n");

/* 0x0038B6E0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038B6E0\n"
    ".type func_0038B6E0, %function\n"
    "func_0038B6E0:\n"
    "    mov r1, #520\n"
    "    ldrh r1, [r1, r0]\n"
    "    cmp r1, #0\n"
    "    movne r1, #1\n"
    "    strneb r1, [r0, #522]\n"
    "    movne r0, r1\n"
    "    moveq r0, #0\n"
    "    bx lr\n"
    ".size func_0038B6E0, . - func_0038B6E0\n");

/* 0x0038BEF0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038BEF0\n"
    ".type func_0038BEF0, %function\n"
    "func_0038BEF0:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0038BEF0, . - func_0038BEF0\n");

/* 0x0038BF18 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038BF18\n"
    ".type func_0038BF18, %function\n"
    "func_0038BF18:\n"
    "    ldrb r1, [r0, #12]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_0038BF18_0038BF38\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    strb r1, [r0, #12]\n"
    ".L_func_0038BF18_0038BF38:\n"
    "    bx lr\n"
    ".size func_0038BF18, . - func_0038BF18\n");

/* 0x0038BFD4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038BFD4\n"
    ".type func_0038BFD4, %function\n"
    "func_0038BFD4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #56]\n"
    "    str r1, [r0, #60]\n"
    "    str r1, [r0, #64]\n"
    "    bx lr\n"
    ".size func_0038BFD4, . - func_0038BFD4\n");

/* 0x0038C30C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038C30C\n"
    ".type func_0038C30C, %function\n"
    "func_0038C30C:\n"
    "    ldrb r2, [r0, #44]\n"
    "    cmp r2, r1\n"
    "    beq .L_func_0038C30C_0038C328\n"
    "    ldrh r2, [r0, #32]\n"
    "    strb r1, [r0, #44]\n"
    "    orr r1, r2, #8\n"
    "    strh r1, [r0, #32]\n"
    ".L_func_0038C30C_0038C328:\n"
    "    bx lr\n"
    ".size func_0038C30C, . - func_0038C30C\n");

/* 0x0038C32C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038C32C\n"
    ".type func_0038C32C, %function\n"
    "func_0038C32C:\n"
    "    ldrb r2, [r0, #45]\n"
    "    cmp r2, r1\n"
    "    beq .L_func_0038C32C_0038C348\n"
    "    ldrh r2, [r0, #32]\n"
    "    strb r1, [r0, #45]\n"
    "    orr r1, r2, #8\n"
    "    strh r1, [r0, #32]\n"
    ".L_func_0038C32C_0038C348:\n"
    "    bx lr\n"
    ".size func_0038C32C, . - func_0038C32C\n");

/* 0x0038C404 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038C404\n"
    ".type func_0038C404, %function\n"
    "func_0038C404:\n"
    "    ldrsb r2, [r0, #23]\n"
    "    cmp r2, r1\n"
    "    beq .L_func_0038C404_0038C420\n"
    "    ldrh r2, [r0, #32]\n"
    "    strb r1, [r0, #23]\n"
    "    orr r1, r2, #2\n"
    "    strh r1, [r0, #32]\n"
    ".L_func_0038C404_0038C420:\n"
    "    bx lr\n"
    ".size func_0038C404, . - func_0038C404\n");

/* 0x0038C424 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038C424\n"
    ".type func_0038C424, %function\n"
    "func_0038C424:\n"
    "    ldrh r2, [r0, #32]\n"
    "    mov r3, #1\n"
    "    mov r1, #0\n"
    "    strb r3, [r0, #21]\n"
    "    orr r2, r2, #1\n"
    "    strb r1, [r0, #23]\n"
    "    strh r2, [r0, #32]\n"
    "    bx lr\n"
    ".size func_0038C424, . - func_0038C424\n");

/* 0x0038C480 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038C480\n"
    ".type func_0038C480, %function\n"
    "func_0038C480:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    add r5, r0, #452\n"
    "    mov r6, r1\n"
    "    mov r0, r5\n"
    "    bl func_00172898\n"
    "    add r0, r4, #464\n"
    "    add r1, r6, #4\n"
    "    bl func_00180784\n"
    ".size func_0038C480, . - func_0038C480\n");

/* 0x0038CDB0 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038CDB0\n"
    ".type func_0038CDB0, %function\n"
    "func_0038CDB0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0016CF58\n"
    "    mov r1, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x38a624\n"
    ".size func_0038CDB0, . - func_0038CDB0\n");

/* 0x0038DC7C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038DC7C\n"
    ".type func_0038DC7C, %function\n"
    "func_0038DC7C:\n"
    "    cmp r1, #16\n"
    "    addlt r0, r0, r1, lsl #1\n"
    "    addlt r0, r0, #268\n"
    "    movge r0, #0\n"
    "    bx lr\n"
    ".size func_0038DC7C, . - func_0038DC7C\n");

/* 0x0038E770 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038E770\n"
    ".type func_0038E770, %function\n"
    "func_0038E770:\n"
    "    add r0, r0, #12\n"
    "    push {r4, lr}\n"
    "    bl func_00136594\n"
    "    cmp r0, #0\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0038E770, . - func_0038E770\n");

/* 0x0038E78C — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038E78C\n"
    ".type func_0038E78C, %function\n"
    "func_0038E78C:\n"
    "    ldr r1, [r0, #60]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_0038E78C_0038E7A0\n"
    "    ldr r0, [r0, #36]\n"
    "    b 0x3850d8\n"
    ".L_func_0038E78C_0038E7A0:\n"
    "    bx lr\n"
    ".size func_0038E78C, . - func_0038E78C\n");

/* 0x0038F1C0 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038F1C0\n"
    ".type func_0038F1C0, %function\n"
    "func_0038F1C0:\n"
    "    push {r4, lr}\n"
    "    bl func_0038E3A8\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0038F1C0, . - func_0038F1C0\n");

/* 0x0038F21C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038F21C\n"
    ".type func_0038F21C, %function\n"
    "func_0038F21C:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_0038F21C, . - func_0038F21C\n");

/* 0x00390084 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00390084\n"
    ".type func_00390084, %function\n"
    "func_00390084:\n"
    "    add r0, r0, #12\n"
    "    push {r4, lr}\n"
    "    bl func_00136594\n"
    "    cmp r0, #0\n"
    "    movne r0, #0\n"
    "    moveq r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00390084, . - func_00390084\n");

/* 0x003900A0 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003900A0\n"
    ".type func_003900A0, %function\n"
    "func_003900A0:\n"
    "    ldr r1, [r0, #120]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_003900A0_003900B4\n"
    "    ldr r0, [r0, #36]\n"
    "    b 0x3850d8\n"
    ".L_func_003900A0_003900B4:\n"
    "    bx lr\n"
    ".size func_003900A0, . - func_003900A0\n");

/* 0x00390CD0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00390CD0\n"
    ".type func_00390CD0, %function\n"
    "func_00390CD0:\n"
    "    vmov s0, r0\n"
    "    vldr s1, [pc, #8]\n"
    "    vcvt.f32.u32 s0, s0\n"
    "    vmul.f32 s0, s0, s1\n"
    "    bx lr\n"
    ".size func_00390CD0, . - func_00390CD0\n");

/* 0x00390CE8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00390CE8\n"
    ".type func_00390CE8, %function\n"
    "func_00390CE8:\n"
    "    ldr r3, [r0, #360]\n"
    "    ldr r2, [r0, #364]\n"
    "    add r1, r1, r3\n"
    "    cmp r1, r2\n"
    "    str r1, [r0, #360]\n"
    "    movgt r1, r2\n"
    "    str r1, [r0, #360]\n"
    "    bx lr\n"
    ".size func_00390CE8, . - func_00390CE8\n");

/* 0x00390D90 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00390D90\n"
    ".type func_00390D90, %function\n"
    "func_00390D90:\n"
    "    vstr s0, [r0, #356]\n"
    "    mov r3, #0\n"
    "    str r1, [r0, #364]\n"
    "    str r3, [r0, #360]\n"
    "    strb r2, [r0, #311]\n"
    "    bx lr\n"
    ".size func_00390D90, . - func_00390D90\n");

/* 0x00391474 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391474\n"
    ".type func_00391474, %function\n"
    "func_00391474:\n"
    "    vldr s0, [pc, #28]\n"
    "    vldr s1, [pc, #28]\n"
    "    add r2, r0, #20\n"
    "    mov r1, #0\n"
    "    vstmia r2, {s0-s1}\n"
    "    str r1, [r0, #16]\n"
    "    strb r1, [r0, #28]\n"
    "    strb r1, [r0, #29]\n"
    "    bx lr\n"
    ".size func_00391474, . - func_00391474\n");

/* 0x0039154C — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0039154C\n"
    ".type func_0039154C, %function\n"
    "func_0039154C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0017AF24\n"
    "    ldr r0, [r4]\n"
    "    mov r1, #3\n"
    "    bl func_0017CA30\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x17ae98\n"
    ".size func_0039154C, . - func_0039154C\n");

/* 0x00391678 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391678\n"
    ".type func_00391678, %function\n"
    "func_00391678:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_003891E4\n"
    "    mov r0, #0\n"
    "    mov r1, #1\n"
    "    str r0, [r4, #276]\n"
    "    strb r1, [r4, #284]\n"
    "    strb r0, [r4, #285]\n"
    "    pop {r4, pc}\n"
    ".size func_00391678, . - func_00391678\n");

/* 0x00391B6C — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391B6C\n"
    ".type func_00391B6C, %function\n"
    "func_00391B6C:\n"
    "    ldr r1, [pc, #16]\n"
    "    ldr r1, [r1]\n"
    "    cmp r1, #0\n"
    "    ldrne r1, [r1, #752]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00391B6C, . - func_00391B6C\n");

/* 0x00391B88 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391B88\n"
    ".type func_00391B88, %function\n"
    "func_00391B88:\n"
    "    ldr r0, [pc, #20]\n"
    "    vldr s1, [pc, #8]\n"
    "    vldr s0, [pc, #8]\n"
    "    ldr r0, [r0]\n"
    "    b 0x3e66cc\n"
    ".size func_00391B88, . - func_00391B88\n");

/* 0x00391CC8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391CC8\n"
    ".type func_00391CC8, %function\n"
    "func_00391CC8:\n"
    "    ldr r1, [pc, #16]\n"
    "    ldr r1, [r1]\n"
    "    cmp r1, #0\n"
    "    ldrne r1, [r1, #756]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00391CC8, . - func_00391CC8\n");

/* 0x00391CE4 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391CE4\n"
    ".type func_00391CE4, %function\n"
    "func_00391CE4:\n"
    "    ldr r0, [pc, #20]\n"
    "    vldr s1, [pc, #8]\n"
    "    vldr s0, [pc, #8]\n"
    "    ldr r0, [r0]\n"
    "    b 0x3e69c8\n"
    ".size func_00391CE4, . - func_00391CE4\n");

/* 0x00391D5C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391D5C\n"
    ".type func_00391D5C, %function\n"
    "func_00391D5C:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00391D5C_00391D78\n"
    "    add r1, r0, #764\n"
    "    b 0x3e71c0\n"
    ".L_func_00391D5C_00391D78:\n"
    "    bx lr\n"
    ".size func_00391D5C, . - func_00391D5C\n");

/* 0x00391D80 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391D80\n"
    ".type func_00391D80, %function\n"
    "func_00391D80:\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00391D80_00391D98\n"
    "    add r1, r0, #752\n"
    "    b 0x645fd0\n"
    ".L_func_00391D80_00391D98:\n"
    "    bx lr\n"
    ".size func_00391D80, . - func_00391D80\n");

/* 0x00391ED0 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391ED0\n"
    ".type func_00391ED0, %function\n"
    "func_00391ED0:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00391ED0_00391EEC\n"
    "    add r1, r0, #764\n"
    "    b 0x3e729c\n"
    ".L_func_00391ED0_00391EEC:\n"
    "    bx lr\n"
    ".size func_00391ED0, . - func_00391ED0\n");

/* 0x00391F10 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391F10\n"
    ".type func_00391F10, %function\n"
    "func_00391F10:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00391F10_00391F28\n"
    "    b 0x64601c\n"
    ".L_func_00391F10_00391F28:\n"
    "    bx lr\n"
    ".size func_00391F10, . - func_00391F10\n");

/* 0x00391FA8 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391FA8\n"
    ".type func_00391FA8, %function\n"
    "func_00391FA8:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    mov r3, r1\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00391FA8_00391FC8\n"
    "    add r1, r0, #752\n"
    "    b 0x3e6308\n"
    ".L_func_00391FA8_00391FC8:\n"
    "    bx lr\n"
    ".size func_00391FA8, . - func_00391FA8\n");

/* 0x00391FD0 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391FD0\n"
    ".type func_00391FD0, %function\n"
    "func_00391FD0:\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00391FD0_00391FE8\n"
    "    add r1, r0, #752\n"
    "    b 0x64613c\n"
    ".L_func_00391FD0_00391FE8:\n"
    "    bx lr\n"
    ".size func_00391FD0, . - func_00391FD0\n");

/* 0x00392010 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392010\n"
    ".type func_00392010, %function\n"
    "func_00392010:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    mov r3, r1\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392010_00392030\n"
    "    add r1, r0, #760\n"
    "    b 0x3e6308\n"
    ".L_func_00392010_00392030:\n"
    "    bx lr\n"
    ".size func_00392010, . - func_00392010\n");

/* 0x00392038 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392038\n"
    ".type func_00392038, %function\n"
    "func_00392038:\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392038_00392050\n"
    "    add r1, r0, #760\n"
    "    b 0x6461d4\n"
    ".L_func_00392038_00392050:\n"
    "    bx lr\n"
    ".size func_00392038, . - func_00392038\n");

/* 0x00392058 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392058\n"
    ".type func_00392058, %function\n"
    "func_00392058:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392058_00392070\n"
    "    b 0x3e62a8\n"
    ".L_func_00392058_00392070:\n"
    "    bx lr\n"
    ".size func_00392058, . - func_00392058\n");

/* 0x003920A0 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003920A0\n"
    ".type func_003920A0, %function\n"
    "func_003920A0:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003920A0_003920B8\n"
    "    b 0x64613c\n"
    ".L_func_003920A0_003920B8:\n"
    "    bx lr\n"
    ".size func_003920A0, . - func_003920A0\n");

/* 0x003920E8 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003920E8\n"
    ".type func_003920E8, %function\n"
    "func_003920E8:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003920E8_00392100\n"
    "    b 0x6461d4\n"
    ".L_func_003920E8_00392100:\n"
    "    bx lr\n"
    ".size func_003920E8, . - func_003920E8\n");

/* 0x00392108 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392108\n"
    ".type func_00392108, %function\n"
    "func_00392108:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    mov r3, r1\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392108_00392128\n"
    "    add r1, r0, #756\n"
    "    b 0x3e6308\n"
    ".L_func_00392108_00392128:\n"
    "    bx lr\n"
    ".size func_00392108, . - func_00392108\n");

/* 0x00392150 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392150\n"
    ".type func_00392150, %function\n"
    "func_00392150:\n"
    "    ldr r1, [pc, #16]\n"
    "    ldr r1, [r1]\n"
    "    cmp r1, #0\n"
    "    ldrne r1, [r1, #768]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00392150, . - func_00392150\n");

/* 0x0039216C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0039216C\n"
    ".type func_0039216C, %function\n"
    "func_0039216C:\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    mvneq r0, #0\n"
    "    beq .L_func_0039216C_00392188\n"
    "    add r1, r0, #752\n"
    "    b 0x3e6628\n"
    ".L_func_0039216C_00392188:\n"
    "    bx lr\n"
    ".size func_0039216C, . - func_0039216C\n");

/* 0x00392190 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392190\n"
    ".type func_00392190, %function\n"
    "func_00392190:\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392190_003921A8\n"
    "    add r1, r0, #752\n"
    "    b 0x64623c\n"
    ".L_func_00392190_003921A8:\n"
    "    bx lr\n"
    ".size func_00392190, . - func_00392190\n");

/* 0x003921E0 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003921E0\n"
    ".type func_003921E0, %function\n"
    "func_003921E0:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003921E0_003921F8\n"
    "    b 0x64623c\n"
    ".L_func_003921E0_003921F8:\n"
    "    bx lr\n"
    ".size func_003921E0, . - func_003921E0\n");

/* 0x00392268 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392268\n"
    ".type func_00392268, %function\n"
    "func_00392268:\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    moveq r0, #1\n"
    "    beq .L_func_00392268_00392280\n"
    "    b 0x2623fc\n"
    ".L_func_00392268_00392280:\n"
    "    bx lr\n"
    ".size func_00392268, . - func_00392268\n");

/* 0x00392288 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392288\n"
    ".type func_00392288, %function\n"
    "func_00392288:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    mov r3, r1\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392288_003922A8\n"
    "    add r1, r0, #764\n"
    "    b 0x3e6308\n"
    ".L_func_00392288_003922A8:\n"
    "    bx lr\n"
    ".size func_00392288, . - func_00392288\n");

/* 0x003922E4 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003922E4\n"
    ".type func_003922E4, %function\n"
    "func_003922E4:\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    mvneq r0, #0\n"
    "    beq .L_func_003922E4_00392300\n"
    "    add r1, r0, #752\n"
    "    b 0x3e6c04\n"
    ".L_func_003922E4_00392300:\n"
    "    bx lr\n"
    ".size func_003922E4, . - func_003922E4\n");

/* 0x00392308 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392308\n"
    ".type func_00392308, %function\n"
    "func_00392308:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #1024\n"
    "    ldrsb r0, [r0, #152]\n"
    "    bx lr\n"
    ".size func_00392308, . - func_00392308\n");

/* 0x00392354 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392354\n"
    ".type func_00392354, %function\n"
    "func_00392354:\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    mvneq r0, #0\n"
    "    beq .L_func_00392354_00392370\n"
    "    add r1, r0, #752\n"
    "    b 0x3e6ca8\n"
    ".L_func_00392354_00392370:\n"
    "    bx lr\n"
    ".size func_00392354, . - func_00392354\n");

/* 0x00392398 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392398\n"
    ".type func_00392398, %function\n"
    "func_00392398:\n"
    "    push {r4, lr}\n"
    "    bl func_0061B104\n"
    "    mov r1, #5\n"
    "    pop {r4, lr}\n"
    "    mov r0, r1\n"
    "    mov r0, r0\n"
    ".size func_00392398, . - func_00392398\n");

/* 0x00392514 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392514\n"
    ".type func_00392514, %function\n"
    "func_00392514:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    mov r3, r1\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392514_00392534\n"
    "    add r1, r0, #752\n"
    "    b 0x3e7018\n"
    ".L_func_00392514_00392534:\n"
    "    bx lr\n"
    ".size func_00392514, . - func_00392514\n");

/* 0x00392594 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392594\n"
    ".type func_00392594, %function\n"
    "func_00392594:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392594_003925B0\n"
    "    add r1, r0, #752\n"
    "    b 0x3e71c0\n"
    ".L_func_00392594_003925B0:\n"
    "    bx lr\n"
    ".size func_00392594, . - func_00392594\n");

/* 0x0039265C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0039265C\n"
    ".type func_0039265C, %function\n"
    "func_0039265C:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0039265C_00392678\n"
    "    add r1, r0, #760\n"
    "    b 0x3e71c0\n"
    ".L_func_0039265C_00392678:\n"
    "    bx lr\n"
    ".size func_0039265C, . - func_0039265C\n");

/* 0x00392680 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392680\n"
    ".type func_00392680, %function\n"
    "func_00392680:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392680_0039269C\n"
    "    add r1, r0, #760\n"
    "    b 0x3e7228\n"
    ".L_func_00392680_0039269C:\n"
    "    bx lr\n"
    ".size func_00392680, . - func_00392680\n");

/* 0x003926C0 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003926C0\n"
    ".type func_003926C0, %function\n"
    "func_003926C0:\n"
    "    mov r3, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003926C0_003926E0\n"
    "    mov r2, r1\n"
    "    mov r1, r3\n"
    "    b 0x3e71c0\n"
    ".L_func_003926C0_003926E0:\n"
    "    bx lr\n"
    ".size func_003926C0, . - func_003926C0\n");

/* 0x003926F4 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003926F4\n"
    ".type func_003926F4, %function\n"
    "func_003926F4:\n"
    "    mov r3, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003926F4_00392714\n"
    "    mov r2, r1\n"
    "    mov r1, r3\n"
    "    b 0x3e7228\n"
    ".L_func_003926F4_00392714:\n"
    "    bx lr\n"
    ".size func_003926F4, . - func_003926F4\n");

/* 0x0039279C — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0039279C\n"
    ".type func_0039279C, %function\n"
    "func_0039279C:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0039279C_003927B8\n"
    "    add r1, r0, #756\n"
    "    b 0x3e71c0\n"
    ".L_func_0039279C_003927B8:\n"
    "    bx lr\n"
    ".size func_0039279C, . - func_0039279C\n");

/* 0x003927C0 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003927C0\n"
    ".type func_003927C0, %function\n"
    "func_003927C0:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003927C0_003927DC\n"
    "    add r1, r0, #756\n"
    "    b 0x3e7228\n"
    ".L_func_003927C0_003927DC:\n"
    "    bx lr\n"
    ".size func_003927C0, . - func_003927C0\n");

/* 0x00392838 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00392838\n"
    ".type func_00392838, %function\n"
    "func_00392838:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00392838_00392854\n"
    "    add r1, r0, #760\n"
    "    b 0x3e729c\n"
    ".L_func_00392838_00392854:\n"
    "    bx lr\n"
    ".size func_00392838, . - func_00392838\n");

/* 0x0039285C — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0039285C\n"
    ".type func_0039285C, %function\n"
    "func_0039285C:\n"
    "    mov r3, r0\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0039285C_0039287C\n"
    "    mov r2, r1\n"
    "    mov r1, r3\n"
    "    b 0x3e729c\n"
    ".L_func_0039285C_0039287C:\n"
    "    bx lr\n"
    ".size func_0039285C, . - func_0039285C\n");

/* 0x003929EC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003929EC\n"
    ".type func_003929EC, %function\n"
    "func_003929EC:\n"
    "    push {r4, lr}\n"
    "    bl func_00392D64\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003929EC_00392A0C\n"
    "    ldrb r1, [r0, #48]\n"
    "    orr r1, r1, #1\n"
    "    strb r1, [r0, #48]\n"
    "    mov r0, #1\n"
    ".L_func_003929EC_00392A0C:\n"
    "    pop {r4, pc}\n"
    ".size func_003929EC, . - func_003929EC\n");

/* 0x003932E4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003932E4\n"
    ".type func_003932E4, %function\n"
    "func_003932E4:\n"
    "    push {r4, lr}\n"
    "    bl func_00392D64\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003932E4_00393304\n"
    "    ldrb r1, [r0, #48]\n"
    "    bic r1, r1, #1\n"
    "    strb r1, [r0, #48]\n"
    "    mov r0, #1\n"
    ".L_func_003932E4_00393304:\n"
    "    pop {r4, pc}\n"
    ".size func_003932E4, . - func_003932E4\n");

/* 0x003951CC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003951CC\n"
    ".type func_003951CC, %function\n"
    "func_003951CC:\n"
    "    ldrb r3, [r0, #4]\n"
    "    ldr r2, [pc, #16]\n"
    "    ldr r2, [r2, r3, lsl #2]\n"
    "    cmp r2, #0\n"
    "    beq .L_func_003951CC_003951E4\n"
    "    bx r2\n"
    ".L_func_003951CC_003951E4:\n"
    "    bx lr\n"
    ".size func_003951CC, . - func_003951CC\n");

/* 0x00395B00 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00395B00\n"
    ".type func_00395B00, %function\n"
    "func_00395B00:\n"
    "    ldrb ip, [r0, #4]\n"
    "    ldr r3, [pc, #16]\n"
    "    ldr r3, [r3, ip, lsl #2]\n"
    "    cmp r3, #0\n"
    "    beq .L_func_00395B00_00395B18\n"
    "    bx r3\n"
    ".L_func_00395B00_00395B18:\n"
    "    bx lr\n"
    ".size func_00395B00, . - func_00395B00\n");

/* 0x00396F1C — Complex caller (4 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00396F1C\n"
    ".type func_00396F1C, %function\n"
    "func_00396F1C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00396F00\n"
    "    add r0, r4, #4\n"
    "    bl func_005F15DC\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_00396F1C, . - func_00396F1C\n");

/* 0x00397914 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00397914\n"
    ".type func_00397914, %function\n"
    "func_00397914:\n"
    "    ldr r0, [r0, #284]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00397914_00397924\n"
    "    b 0x274c94\n"
    ".L_func_00397914_00397924:\n"
    "    bx lr\n"
    ".size func_00397914, . - func_00397914\n");

/* 0x0039CD78 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0039CD78\n"
    ".type func_0039CD78, %function\n"
    "func_0039CD78:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_005D2D2C\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_0039CD78, . - func_0039CD78\n");

/* 0x003A30DC — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003A30DC\n"
    ".type func_003A30DC, %function\n"
    "func_003A30DC:\n"
    "    ldrb r2, [r0, #380]\n"
    "    bic r2, r2, #6\n"
    "    orr r1, r2, r1, lsl #2\n"
    "    strb r1, [r0, #380]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_003A30DC, . - func_003A30DC\n");

/* 0x003AC2FC — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003AC2FC\n"
    ".type func_003AC2FC, %function\n"
    "func_003AC2FC:\n"
    "    cmp r1, #0\n"
    "    beq .L_func_003AC2FC_003AC310\n"
    "    ldr r2, [pc, #8]\n"
    "    add r0, r0, #92\n"
    "    b 0x1f997c\n"
    ".L_func_003AC2FC_003AC310:\n"
    "    bx lr\n"
    ".size func_003AC2FC, . - func_003AC2FC\n");

/* 0x003B0B84 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B0B84\n"
    ".type func_003B0B84, %function\n"
    "func_003B0B84:\n"
    "    cmp r1, #0\n"
    "    beq .L_func_003B0B84_003B0BA4\n"
    "    cmp r1, #4\n"
    "    cmpls r2, #2\n"
    "    bcs .L_func_003B0B84_003B0BA4\n"
    "    add r0, r0, r1, lsl #3\n"
    "    add r0, r0, r2, lsl #2\n"
    "    str r3, [r0, #128]\n"
    ".L_func_003B0B84_003B0BA4:\n"
    "    bx lr\n"
    ".size func_003B0B84, . - func_003B0B84\n");

/* 0x003B2FF4 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B2FF4\n"
    ".type func_003B2FF4, %function\n"
    "func_003B2FF4:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    bx lr\n"
    ".size func_003B2FF4, . - func_003B2FF4\n");

/* 0x003B3418 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B3418\n"
    ".type func_003B3418, %function\n"
    "func_003B3418:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x3fd760\n"
    "    .word 0x0081C054\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #4\n"
    ".size func_003B3418, . - func_003B3418\n");

/* 0x003B36EC — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B36EC\n"
    ".type func_003B36EC, %function\n"
    "func_003B36EC:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003B36EC_003B3708\n"
    "    ldr r1, [r1]\n"
    "    b 0x3fe1bc\n"
    ".L_func_003B36EC_003B3708:\n"
    "    bx lr\n"
    ".size func_003B36EC, . - func_003B36EC\n");

/* 0x003B3710 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B3710\n"
    ".type func_003B3710, %function\n"
    "func_003B3710:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003B3710_003B3728\n"
    "    b 0x3fe2fc\n"
    ".L_func_003B3710_003B3728:\n"
    "    bx lr\n"
    ".size func_003B3710, . - func_003B3710\n");

/* 0x003B3DFC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B3DFC\n"
    ".type func_003B3DFC, %function\n"
    "func_003B3DFC:\n"
    "    push {r3, lr}\n"
    "    str r3, [sp]\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00647350\n"
    "    pop {r3, pc}\n"
    ".size func_003B3DFC, . - func_003B3DFC\n");

/* 0x003B4338 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B4338\n"
    ".type func_003B4338, %function\n"
    "func_003B4338:\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #96\n"
    "    vstmia r0, {s0-s1}\n"
    "    bx lr\n"
    ".size func_003B4338, . - func_003B4338\n");

/* 0x003B4DE0 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B4DE0\n"
    ".type func_003B4DE0, %function\n"
    "func_003B4DE0:\n"
    "    mov r3, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    mov r2, r1\n"
    "    mov r1, r3\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #128]\n"
    "    b 0x653138\n"
    ".size func_003B4DE0, . - func_003B4DE0\n");

/* 0x003B57B4 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B57B4\n"
    ".type func_003B57B4, %function\n"
    "func_003B57B4:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x647548\n"
    "    .word 0x0081C054\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #44]\n"
    "    mov r5, r1\n"
    ".size func_003B57B4, . - func_003B57B4\n");

/* 0x003B6260 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B6260\n"
    ".type func_003B6260, %function\n"
    "func_003B6260:\n"
    "    mov r3, r2\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x400eb4\n"
    ".size func_003B6260, . - func_003B6260\n");

/* 0x003B63B0 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B63B0\n"
    ".type func_003B63B0, %function\n"
    "func_003B63B0:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003B63B0_003B63C8\n"
    "    b 0x401d84\n"
    ".L_func_003B63B0_003B63C8:\n"
    "    bx lr\n"
    ".size func_003B63B0, . - func_003B63B0\n");

/* 0x003B63FC — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003B63FC\n"
    ".type func_003B63FC, %function\n"
    "func_003B63FC:\n"
    "    ldr r1, [pc, #20]\n"
    "    mov r0, #0\n"
    "    push {r4, lr}\n"
    "    str r0, [r1]\n"
    "    bl func_0050CE24\n"
    "    pop {r4, lr}\n"
    "    b 0x401fc0\n"
    ".size func_003B63FC, . - func_003B63FC\n");

/* 0x003C1D04 — Complex caller (4 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003C1D04\n"
    ".type func_003C1D04, %function\n"
    "func_003C1D04:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_003C1C90\n"
    "    add r0, r4, #4\n"
    "    bl func_005F15DC\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_003C1D04, . - func_003C1D04\n");

/* 0x003C2A14 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003C2A14\n"
    ".type func_003C2A14, %function\n"
    "func_003C2A14:\n"
    "    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}\n"
    "    ldr sl, [r0, #56]\n"
    "    mov r5, r0\n"
    "    sub sp, sp, #308\n"
    "    mov r9, r2\n"
    "    mov r6, r1\n"
    "    mov r0, r2\n"
    "    bl func_0013EEEC\n"
    ".size func_003C2A14, . - func_003C2A14\n");

/* 0x003C39B0 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003C39B0\n"
    ".type func_003C39B0, %function\n"
    "func_003C39B0:\n"
    "    add r1, r0, #2288\n"
    "    mov r2, #1\n"
    "    vstmia r1, {s0-s3}\n"
    "    strb r2, [r0, #2285]\n"
    "    bx lr\n"
    ".size func_003C39B0, . - func_003C39B0\n");

/* 0x003C6AF8 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003C6AF8\n"
    ".type func_003C6AF8, %function\n"
    "func_003C6AF8:\n"
    "    push {r4, lr}\n"
    "    ldrb r0, [r0, #372]\n"
    "    cmp r0, #0\n"
    "    bne .L_func_003C6AF8_003C6B18\n"
    "    mov r0, r1\n"
    "    bl func_003B6334\n"
    "    pop {r4, lr}\n"
    "    b 0x4eff38\n"
    ".L_func_003C6AF8_003C6B18:\n"
    "    pop {r4, pc}\n"
    ".size func_003C6AF8, . - func_003C6AF8\n");

/* 0x003C8368 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003C8368\n"
    ".type func_003C8368, %function\n"
    "func_003C8368:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #3072\n"
    "    add r0, r0, #892\n"
    "    mov r5, r0\n"
    "    vpush {d8-d12}\n"
    "    sub sp, sp, #412\n"
    "    bl func_00153DF0\n"
    ".size func_003C8368, . - func_003C8368\n");

/* 0x003D4E0C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D4E0C\n"
    ".type func_003D4E0C, %function\n"
    "func_003D4E0C:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_00623980\n"
    "    cmp r0, #0\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_003D4E0C, . - func_003D4E0C\n");

/* 0x003D4E28 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D4E28\n"
    ".type func_003D4E28, %function\n"
    "func_003D4E28:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_001FC5A0\n"
    "    cmp r0, #-2147483642\n"
    "    cmpne r0, #-2147483643\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_003D4E28, . - func_003D4E28\n");

/* 0x003D51D4 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D51D4\n"
    ".type func_003D51D4, %function\n"
    "func_003D51D4:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_00623980\n"
    "    cmp r0, #8\n"
    "    cmpne r0, #0\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_003D51D4, . - func_003D51D4\n");

/* 0x003D51FC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D51FC\n"
    ".type func_003D51FC, %function\n"
    "func_003D51FC:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_00623980\n"
    "    cmp r0, #6\n"
    "    cmpne r0, #7\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_003D51FC, . - func_003D51FC\n");

/* 0x003D5310 — Moderate caller (3 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D5310\n"
    ".type func_003D5310, %function\n"
    "func_003D5310:\n"
    "    add r0, r0, #4\n"
    "    b 0x62e020\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_00623980\n"
    ".size func_003D5310, . - func_003D5310\n");

/* 0x003D5338 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D5338\n"
    ".type func_003D5338, %function\n"
    "func_003D5338:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #28]\n"
    "    strb r1, [r0, #29]\n"
    "    strb r1, [r0, #30]\n"
    "    strb r1, [r0, #31]\n"
    "    strb r1, [r0, #32]\n"
    "    mov r1, #1008\n"
    "    add r0, r0, #40\n"
    "    b 0x300ae4\n"
    ".size func_003D5338, . - func_003D5338\n");

/* 0x003D5DC0 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D5DC0\n"
    ".type func_003D5DC0, %function\n"
    "func_003D5DC0:\n"
    "    add r0, r0, #4\n"
    "    b 0x23d558\n"
    "    push {r4, r5, r6, r7, lr}\n"
    "    sub sp, sp, #204\n"
    "    mov ip, #0\n"
    ".size func_003D5DC0, . - func_003D5DC0\n");

/* 0x003D6270 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D6270\n"
    ".type func_003D6270, %function\n"
    "func_003D6270:\n"
    "    push {r3, lr}\n"
    "    mov ip, #0\n"
    "    mov r3, r2\n"
    "    mov r2, sp\n"
    "    add r0, r0, #4\n"
    "    str ip, [sp]\n"
    "    bl func_001FC5C8\n"
    "    ldr r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_003D6270, . - func_003D6270\n");

/* 0x003D6C28 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D6C28\n"
    ".type func_003D6C28, %function\n"
    "func_003D6C28:\n"
    "    ldrb r1, [r0, #17]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_003D6C28_003D6C3C\n"
    "    add r0, r0, #4\n"
    "    b 0x2465b8\n"
    ".L_func_003D6C28_003D6C3C:\n"
    "    bx lr\n"
    "    add r0, r0, #4\n"
    "    push {r4, r5, r6, lr}\n"
    ".size func_003D6C28, . - func_003D6C28\n");

/* 0x003D8964 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D8964\n"
    ".type func_003D8964, %function\n"
    "func_003D8964:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r0, #0\n"
    "    bl func_0013EEEC\n"
    ".size func_003D8964, . - func_003D8964\n");

/* 0x003D89AC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D89AC\n"
    ".type func_003D89AC, %function\n"
    "func_003D89AC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r2, #0\n"
    "    add r0, r0, #136\n"
    "    bl func_00135D0C\n"
    "    mov r1, #1\n"
    "    strb r1, [r4, #220]\n"
    "    pop {r4, pc}\n"
    ".size func_003D89AC, . - func_003D89AC\n");

/* 0x003D8B14 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D8B14\n"
    ".type func_003D8B14, %function\n"
    "func_003D8B14:\n"
    "    ldrh r2, [r0, #208]\n"
    "    uxth r3, r1\n"
    "    cmp r3, r2\n"
    "    ldrcc r0, [r0, #204]\n"
    "    addcc r0, r0, r1, lsl #3\n"
    "    movcs r0, #0\n"
    "    b 0x61935c\n"
    ".size func_003D8B14, . - func_003D8B14\n");

/* 0x003D8B60 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D8B60\n"
    ".type func_003D8B60, %function\n"
    "func_003D8B60:\n"
    "    ldrh r3, [r0, #208]\n"
    "    uxth ip, r1\n"
    "    cmp ip, r3\n"
    "    ldrcc r0, [r0, #204]\n"
    "    addcc r0, r0, r1, lsl #3\n"
    "    movcs r0, #0\n"
    "    mov r1, r2\n"
    "    b 0x112cb0\n"
    ".size func_003D8B60, . - func_003D8B60\n");

/* 0x003D8B80 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D8B80\n"
    ".type func_003D8B80, %function\n"
    "func_003D8B80:\n"
    "    ldrh r3, [r0, #208]\n"
    "    uxth ip, r1\n"
    "    cmp ip, r3\n"
    "    ldrcc r0, [r0, #204]\n"
    "    addcc r0, r0, r1, lsl #3\n"
    "    movcs r0, #0\n"
    "    mov r1, r2\n"
    "    b 0x112cdc\n"
    ".size func_003D8B80, . - func_003D8B80\n");

/* 0x003D8BD8 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D8BD8\n"
    ".type func_003D8BD8, %function\n"
    "func_003D8BD8:\n"
    "    add r0, r0, #224\n"
    "    push {r4, lr}\n"
    "    bl func_003D8BF0\n"
    "    pop {r4, lr}\n"
    "    sub r0, r0, #224\n"
    "    mov r0, r0\n"
    ".size func_003D8BD8, . - func_003D8BD8\n");

/* 0x003DE780 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003DE780\n"
    ".type func_003DE780, %function\n"
    "func_003DE780:\n"
    "    cmp r1, #4\n"
    "    addlt r0, r0, r1, lsl #2\n"
    "    movge r0, #0\n"
    "    ldrlt r0, [r0, #12]\n"
    "    bx lr\n"
    ".size func_003DE780, . - func_003DE780\n");

/* 0x003E0C1C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E0C1C\n"
    ".type func_003E0C1C, %function\n"
    "func_003E0C1C:\n"
    "    ldr r1, [r0, #52]\n"
    "    bic r1, r1, #15\n"
    "    orr r1, r1, #1\n"
    "    str r1, [r0, #52]\n"
    "    bx lr\n"
    ".size func_003E0C1C, . - func_003E0C1C\n");

/* 0x003E2068 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E2068\n"
    ".type func_003E2068, %function\n"
    "func_003E2068:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003E2068_003E2078\n"
    "    b 0x6220e0\n"
    ".L_func_003E2068_003E2078:\n"
    "    bx lr\n"
    ".size func_003E2068, . - func_003E2068\n");

/* 0x003E26B4 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E26B4\n"
    ".type func_003E26B4, %function\n"
    "func_003E26B4:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003E26B4_003E26C4\n"
    "    b 0x622108\n"
    ".L_func_003E26B4_003E26C4:\n"
    "    bx lr\n"
    ".size func_003E26B4, . - func_003E26B4\n");

/* 0x003E37E0 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E37E0\n"
    ".type func_003E37E0, %function\n"
    "func_003E37E0:\n"
    "    push {r4, lr}\n"
    "    add r4, r0, #4\n"
    "    mov r0, r4\n"
    "    bl func_006DFF84\n"
    "    movs r1, r0\n"
    "    movne r0, r4\n"
    "    moveq r0, #0\n"
    "    blne 0x6e04d8\n"
    "    pop {r4, pc}\n"
    ".size func_003E37E0, . - func_003E37E0\n");

/* 0x003E5060 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E5060\n"
    ".type func_003E5060, %function\n"
    "func_003E5060:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #4\n"
    "    bl func_00219310\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #44]\n"
    "    pop {r4, pc}\n"
    ".size func_003E5060, . - func_003E5060\n");

/* 0x003E5DC8 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E5DC8\n"
    ".type func_003E5DC8, %function\n"
    "func_003E5DC8:\n"
    "    ldr r1, [pc, #24]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #4\n"
    "    ldr r1, [pc, #16]\n"
    "    str r1, [r0]\n"
    "    mov r0, r0\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_003E5DC8, . - func_003E5DC8\n");

/* 0x003E5FC8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E5FC8\n"
    ".type func_003E5FC8, %function\n"
    "func_003E5FC8:\n"
    "    push {r3, lr}\n"
    "    ldr ip, [sp, #8]\n"
    "    str ip, [sp]\n"
    "    bl func_003E640C\n"
    "    pop {r3, pc}\n"
    ".size func_003E5FC8, . - func_003E5FC8\n");

/* 0x003E65C4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E65C4\n"
    ".type func_003E65C4, %function\n"
    "func_003E65C4:\n"
    "    push {r3, r4, r5, r6, r7, r8, r9, lr}\n"
    "    mov r4, r0\n"
    "    mov r7, r1\n"
    "    mov r8, r3\n"
    "    mov r6, r2\n"
    "    mov r0, r2\n"
    "    bl func_0013EEEC\n"
    ".size func_003E65C4, . - func_003E65C4\n");

/* 0x003E78F8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E78F8\n"
    ".type func_003E78F8, %function\n"
    "func_003E78F8:\n"
    "    ldrb r0, [r0, r1, lsr #3]\n"
    "    and r1, r1, #7\n"
    "    mov r2, #1\n"
    "    ands r0, r0, r2, lsl r1\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_003E78F8, . - func_003E78F8\n");

/* 0x003E7960 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E7960\n"
    ".type func_003E7960, %function\n"
    "func_003E7960:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #4]\n"
    "    strb r1, [r0, #5]\n"
    "    strb r1, [r0, #6]\n"
    "    bx lr\n"
    ".size func_003E7960, . - func_003E7960\n");

/* 0x003EA114 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003EA114\n"
    ".type func_003EA114, %function\n"
    "func_003EA114:\n"
    "    ldr r0, [r0, #52]\n"
    "    mov r2, #1\n"
    "    ldr r1, [r0, #412]\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x61416c\n"
    ".size func_003EA114, . - func_003EA114\n");

/* 0x003F27F4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F27F4\n"
    ".type func_003F27F4, %function\n"
    "func_003F27F4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r2\n"
    "    bl func_003F2688\n"
    "    cmp r0, #0\n"
    "    strneb r4, [r0, #578]\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_003F27F4, . - func_003F27F4\n");

/* 0x003F2E14 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F2E14\n"
    ".type func_003F2E14, %function\n"
    "func_003F2E14:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #160]\n"
    "    str r1, [r0, #164]\n"
    "    str r1, [r0, #168]\n"
    "    str r1, [r0, #172]\n"
    "    bx lr\n"
    ".size func_003F2E14, . - func_003F2E14\n");

/* 0x003F4464 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F4464\n"
    ".type func_003F4464, %function\n"
    "func_003F4464:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    add ip, r0, #12\n"
    "    str r1, [r0, #4]\n"
    "    mov r2, #32\n"
    "    mov r3, #64\n"
    "    str r1, [r0, #8]\n"
    "    stm ip, {r1, r2, r3}\n"
    "    bx lr\n"
    ".size func_003F4464, . - func_003F4464\n");

/* 0x003F7260 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F7260\n"
    ".type func_003F7260, %function\n"
    "func_003F7260:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0061B104\n"
    "    mov r3, #0\n"
    "    mov r0, r4\n"
    "    ldr r2, [pc, #8]\n"
    "    pop {r4, lr}\n"
    "    mov r1, r3\n"
    "    b 0x61b080\n"
    ".size func_003F7260, . - func_003F7260\n");

/* 0x003F770C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F770C\n"
    ".type func_003F770C, %function\n"
    "func_003F770C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r2\n"
    "    bl func_0012952C\n"
    "    cmp r0, #0\n"
    "    strneh r4, [r0, #86]\n"
    "    pop {r4, pc}\n"
    ".size func_003F770C, . - func_003F770C\n");

/* 0x003F7724 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F7724\n"
    ".type func_003F7724, %function\n"
    "func_003F7724:\n"
    "    cmp r1, #2\n"
    "    movcs r0, #0\n"
    "    bcs .L_func_003F7724_003F7740\n"
    "    add r2, r1, r1, lsl #1\n"
    "    add r1, r2, r1, lsl #3\n"
    "    add r0, r0, r1, lsl #2\n"
    "    add r0, r0, #4\n"
    ".L_func_003F7724_003F7740:\n"
    "    bx lr\n"
    ".size func_003F7724, . - func_003F7724\n");

/* 0x003F7DA0 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F7DA0\n"
    ".type func_003F7DA0, %function\n"
    "func_003F7DA0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r2\n"
    "    bl func_0012952C\n"
    "    cmp r0, #0\n"
    "    beq .L_func_003F7DA0_003F7DC0\n"
    "    mov r1, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x3ac58c\n"
    ".L_func_003F7DA0_003F7DC0:\n"
    "    pop {r4, pc}\n"
    ".size func_003F7DA0, . - func_003F7DA0\n");

/* 0x003FA114 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FA114\n"
    ".type func_003FA114, %function\n"
    "func_003FA114:\n"
    "    cmp r1, #2\n"
    "    addcc r0, r0, r1, lsl #3\n"
    "    movcs r0, #0\n"
    "    addcc r0, r0, #256\n"
    "    bx lr\n"
    ".size func_003FA114, . - func_003FA114\n");

/* 0x003FA480 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FA480\n"
    ".type func_003FA480, %function\n"
    "func_003FA480:\n"
    "    cmp r1, #2\n"
    "    addcc r0, r0, r1, lsl #3\n"
    "    movcs r0, #0\n"
    "    ldrcc r0, [r0, #256]\n"
    "    bx lr\n"
    ".size func_003FA480, . - func_003FA480\n");

/* 0x003FBDBC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FBDBC\n"
    ".type func_003FBDBC, %function\n"
    "func_003FBDBC:\n"
    "    ldr r2, [pc, #28]\n"
    "    umull r3, r2, r2, r1\n"
    "    mvn r3, #624\n"
    "    lsr r2, r2, #13\n"
    "    strh r2, [r0, #4]\n"
    "    mul r2, r2, r3\n"
    "    add r1, r1, r2, lsl #4\n"
    "    strh r1, [r0, #6]\n"
    "    bx lr\n"
    ".size func_003FBDBC, . - func_003FBDBC\n");

/* 0x003FBE2C — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FBE2C\n"
    ".type func_003FBE2C, %function\n"
    "func_003FBE2C:\n"
    "    ldr r2, [pc, #28]\n"
    "    umull r3, r2, r2, r1\n"
    "    mvn r3, #624\n"
    "    lsr r2, r2, #13\n"
    "    strh r2, [r0, #8]\n"
    "    mul r2, r2, r3\n"
    "    add r1, r1, r2, lsl #4\n"
    "    strh r1, [r0, #10]\n"
    "    bx lr\n"
    ".size func_003FBE2C, . - func_003FBE2C\n");

/* 0x003FC368 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FC368\n"
    ".type func_003FC368, %function\n"
    "func_003FC368:\n"
    "    cmp r1, #192\n"
    "    bcs .L_func_003FC368_003FC378\n"
    "    add r0, r0, #4\n"
    "    strb r2, [r0, r1]\n"
    ".L_func_003FC368_003FC378:\n"
    "    bx lr\n"
    ".size func_003FC368, . - func_003FC368\n");

/* 0x003FC3E8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FC3E8\n"
    ".type func_003FC3E8, %function\n"
    "func_003FC3E8:\n"
    "    cmp r1, #20\n"
    "    bcs .L_func_003FC3E8_003FC3F8\n"
    "    add r0, r0, #220\n"
    "    strb r2, [r0, r1]\n"
    ".L_func_003FC3E8_003FC3F8:\n"
    "    bx lr\n"
    ".size func_003FC3E8, . - func_003FC3E8\n");

/* 0x003FC9B4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003FC9B4\n"
    ".type func_003FC9B4, %function\n"
    "func_003FC9B4:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r1, [pc, #16]\n"
    "    strne r0, [r1]\n"
    "    bne .L_func_003FC9B4_003FC9D4\n"
    "    bl func_002FDB2C\n"
    ".L_func_003FC9B4_003FC9D4:\n"
    "    pop {r4, pc}\n"
    ".size func_003FC9B4, . - func_003FC9B4\n");

/* 0x00401FC0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00401FC0\n"
    ".type func_00401FC0, %function\n"
    "func_00401FC0:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #20]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    blne 0x3fc9e0\n"
    "    mov r0, #0\n"
    "    str r0, [r4]\n"
    "    pop {r4, pc}\n"
    ".size func_00401FC0, . - func_00401FC0\n");

/* 0x0040E6BC — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0040E6BC\n"
    ".type func_0040E6BC, %function\n"
    "func_0040E6BC:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    bl func_005E3E44\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0040E6BC, . - func_0040E6BC\n");

/* 0x0040EF48 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0040EF48\n"
    ".type func_0040EF48, %function\n"
    "func_0040EF48:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    bl func_005E3E44\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #8]\n"
    "    pop {r4, pc}\n"
    ".size func_0040EF48, . - func_0040EF48\n");

/* 0x0040F3F4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0040F3F4\n"
    ".type func_0040F3F4, %function\n"
    "func_0040F3F4:\n"
    "    push {r4, lr}\n"
    "    bl func_0040F224\n"
    "    cmp r0, #0\n"
    "    ldrnesh r0, [r0, #24]\n"
    "    mvneq r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0040F3F4, . - func_0040F3F4\n");

/* 0x0040F40C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0040F40C\n"
    ".type func_0040F40C, %function\n"
    "func_0040F40C:\n"
    "    push {r4, lr}\n"
    "    bl func_0040F224\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #6]\n"
    "    pop {r4, pc}\n"
    ".size func_0040F40C, . - func_0040F40C\n");

/* 0x004100B4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004100B4\n"
    ".type func_004100B4, %function\n"
    "func_004100B4:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #16]\n"
    "    ldrnesb r0, [r0, #13]\n"
    "    bne .L_func_004100B4_004100D4\n"
    "    bl func_002FDB2C\n"
    ".L_func_004100B4_004100D4:\n"
    "    pop {r4, pc}\n"
    ".size func_004100B4, . - func_004100B4\n");

/* 0x004103E0 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004103E0\n"
    ".type func_004103E0, %function\n"
    "func_004103E0:\n"
    "    push {r4, lr}\n"
    "    bl func_0040F224\n"
    "    cmp r0, #0\n"
    "    ldrneh r0, [r0, #26]\n"
    "    pop {r4, pc}\n"
    ".size func_004103E0, . - func_004103E0\n");

/* 0x00410708 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00410708\n"
    ".type func_00410708, %function\n"
    "func_00410708:\n"
    "    ldr r1, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1]\n"
    "    cmp r1, #0\n"
    "    ldrne r1, [r1, #16]\n"
    "    strneb r0, [r1, #13]\n"
    "    bne .L_func_00410708_00410728\n"
    "    bl func_002FDB2C\n"
    ".L_func_00410708_00410728:\n"
    "    pop {r4, pc}\n"
    ".size func_00410708, . - func_00410708\n");

/* 0x00410E98 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00410E98\n"
    ".type func_00410E98, %function\n"
    "func_00410E98:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #16]\n"
    "    ldrne r0, [r0, #4]\n"
    "    bne .L_func_00410E98_00410EB8\n"
    "    bl func_002FDB2C\n"
    ".L_func_00410E98_00410EB8:\n"
    "    pop {r4, pc}\n"
    ".size func_00410E98, . - func_00410E98\n");

/* 0x0041101C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041101C\n"
    ".type func_0041101C, %function\n"
    "func_0041101C:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    bl func_003AE398\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0041101C, . - func_0041101C\n");

/* 0x0041103C — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041103C\n"
    ".type func_0041103C, %function\n"
    "func_0041103C:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    bl func_003AE398\n"
    "    cmp r0, #0\n"
    "    ldrneh r0, [r0, #100]\n"
    "    pop {r4, pc}\n"
    ".size func_0041103C, . - func_0041103C\n");

/* 0x00411068 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00411068\n"
    ".type func_00411068, %function\n"
    "func_00411068:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    bl func_003AE640\n"
    "    cmp r0, #0\n"
    "    ldrneh r0, [r0, #100]\n"
    "    pop {r4, pc}\n"
    ".size func_00411068, . - func_00411068\n");

/* 0x00411AAC — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00411AAC\n"
    ".type func_00411AAC, %function\n"
    "func_00411AAC:\n"
    "    ldr r1, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1]\n"
    "    cmp r1, #0\n"
    "    ldrne r1, [r1, #16]\n"
    "    strne r0, [r1, #4]\n"
    "    bne .L_func_00411AAC_00411ACC\n"
    "    bl func_002FDB2C\n"
    ".L_func_00411AAC_00411ACC:\n"
    "    pop {r4, pc}\n"
    ".size func_00411AAC, . - func_00411AAC\n");

/* 0x00412378 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00412378\n"
    ".type func_00412378, %function\n"
    "func_00412378:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    bl func_003AE724\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #25]\n"
    "    pop {r4, pc}\n"
    ".size func_00412378, . - func_00412378\n");

/* 0x004127F4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004127F4\n"
    ".type func_004127F4, %function\n"
    "func_004127F4:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #16]\n"
    "    ldrne r0, [r0, #84]\n"
    "    bne .L_func_004127F4_00412814\n"
    "    bl func_002FDB2C\n"
    ".L_func_004127F4_00412814:\n"
    "    pop {r4, pc}\n"
    ".size func_004127F4, . - func_004127F4\n");

/* 0x00412A44 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00412A44\n"
    ".type func_00412A44, %function\n"
    "func_00412A44:\n"
    "    ldr r1, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r1]\n"
    "    cmp r1, #0\n"
    "    ldrne r1, [r1, #16]\n"
    "    strne r0, [r1, #84]\n"
    "    bne .L_func_00412A44_00412A64\n"
    "    bl func_002FDB2C\n"
    ".L_func_00412A44_00412A64:\n"
    "    pop {r4, pc}\n"
    ".size func_00412A44, . - func_00412A44\n");

/* 0x0041313C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041313C\n"
    ".type func_0041313C, %function\n"
    "func_0041313C:\n"
    "    push {r4, lr}\n"
    "    bl func_0040F224\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #8]\n"
    "    pop {r4, pc}\n"
    ".size func_0041313C, . - func_0041313C\n");

/* 0x00413224 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00413224\n"
    ".type func_00413224, %function\n"
    "func_00413224:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    push {r4, lr}\n"
    "    bl func_003AE724\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #24]\n"
    "    lsrne r0, r0, #7\n"
    "    pop {r4, pc}\n"
    ".size func_00413224, . - func_00413224\n");

/* 0x00413EEC — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00413EEC\n"
    ".type func_00413EEC, %function\n"
    "func_00413EEC:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    bl func_003AE640\n"
    "    pop {r4, lr}\n"
    "    mov r1, #0\n"
    "    b 0x413dc4\n"
    ".size func_00413EEC, . - func_00413EEC\n");

/* 0x00413F0C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00413F0C\n"
    ".type func_00413F0C, %function\n"
    "func_00413F0C:\n"
    "    cmp r0, #4\n"
    "    cmpne r0, #3\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_00413F0C, . - func_00413F0C\n");

/* 0x00413F3C — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00413F3C\n"
    ".type func_00413F3C, %function\n"
    "func_00413F3C:\n"
    "    ldr r2, [pc, #16]\n"
    "    rsb r1, r1, r1, lsl #4\n"
    "    add r1, r1, r1, lsl #1\n"
    "    mul r0, r0, r2\n"
    "    add r0, r0, r1, lsl #2\n"
    "    b 0x3af7c4\n"
    ".size func_00413F3C, . - func_00413F3C\n");

/* 0x00414E1C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00414E1C\n"
    ".type func_00414E1C, %function\n"
    "func_00414E1C:\n"
    "    cmp r0, #0\n"
    "    cmpne r0, #1\n"
    "    beq .L_func_00414E1C_00414E34\n"
    "    cmp r0, #2\n"
    "    movne r0, #0\n"
    "    bne .L_func_00414E1C_00414E38\n"
    ".L_func_00414E1C_00414E34:\n"
    "    mov r0, #1\n"
    ".L_func_00414E1C_00414E38:\n"
    "    bx lr\n"
    ".size func_00414E1C, . - func_00414E1C\n");

/* 0x0041A390 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041A390\n"
    ".type func_0041A390, %function\n"
    "func_0041A390:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    bl func_003AE640\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0041A390, . - func_0041A390\n");

/* 0x0041B66C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041B66C\n"
    ".type func_0041B66C, %function\n"
    "func_0041B66C:\n"
    "    push {r4, lr}\n"
    "    bl func_0041C240\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0041B66C, . - func_0041B66C\n");

/* 0x0041C218 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041C218\n"
    ".type func_0041C218, %function\n"
    "func_0041C218:\n"
    "    push {r4, lr}\n"
    "    bl func_0041C240\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #8]\n"
    "    pop {r4, pc}\n"
    ".size func_0041C218, . - func_0041C218\n");

/* 0x0041C22C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041C22C\n"
    ".type func_0041C22C, %function\n"
    "func_0041C22C:\n"
    "    push {r4, lr}\n"
    "    bl func_0041C240\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #12]\n"
    "    pop {r4, pc}\n"
    ".size func_0041C22C, . - func_0041C22C\n");

/* 0x0041C4EC — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041C4EC\n"
    ".type func_0041C4EC, %function\n"
    "func_0041C4EC:\n"
    "    push {r4, lr}\n"
    "    bl func_0041C240\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #26]\n"
    "    pop {r4, pc}\n"
    ".size func_0041C4EC, . - func_0041C4EC\n");

/* 0x0041D5B4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041D5B4\n"
    ".type func_0041D5B4, %function\n"
    "func_0041D5B4:\n"
    "    ldr r0, [pc, #20]\n"
    "    push {r4, lr}\n"
    "    bl func_00412F08\n"
    "    cmp r0, #0\n"
    "    movne r0, #2\n"
    "    moveq r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0041D5B4, . - func_0041D5B4\n");

/* 0x0041E7C0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0041E7C0\n"
    ".type func_0041E7C0, %function\n"
    "func_0041E7C0:\n"
    "    add r3, r2, r2, lsl #4\n"
    "    add r2, r3, r2, lsl #9\n"
    "    add r2, r0, r2, lsl #3\n"
    "    add r2, r2, #24576\n"
    "    add r2, r2, #2384\n"
    "    mov r0, r0\n"
    ".size func_0041E7C0, . - func_0041E7C0\n");

/* 0x0042366C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0042366C\n"
    ".type func_0042366C, %function\n"
    "func_0042366C:\n"
    "    ldr r2, [r1]\n"
    "    str r2, [r0, #304]\n"
    "    ldr r1, [r1, #4]\n"
    "    str r1, [r0, #308]\n"
    "    bx lr\n"
    ".size func_0042366C, . - func_0042366C\n");

/* 0x00429964 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00429964\n"
    ".type func_00429964, %function\n"
    "func_00429964:\n"
    "    push {r4, lr}\n"
    "    ldrb r3, [r1]\n"
    "    ldr r2, [r1, #4]\n"
    "    mov r1, r3\n"
    "    bl func_004328E8\n"
    "    pop {r4, pc}\n"
    ".size func_00429964, . - func_00429964\n");

/* 0x0042E8E0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0042E8E0\n"
    ".type func_0042E8E0, %function\n"
    "func_0042E8E0:\n"
    "    push {r4, lr}\n"
    "    mov ip, r1\n"
    "    ldrb r3, [r0, #8]\n"
    "    ldrb r1, [r0]\n"
    "    ldr r2, [r0, #4]\n"
    "    mov r0, ip\n"
    "    bl func_00427560\n"
    "    mov r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_0042E8E0, . - func_0042E8E0\n");

/* 0x00434BE4 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00434BE4\n"
    ".type func_00434BE4, %function\n"
    "func_00434BE4:\n"
    "    ldr r1, [pc, #24]\n"
    "    ldr r1, [r1, r0]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_00434BE4_00434C00\n"
    "    add r0, r0, #107520\n"
    "    add r0, r0, #88\n"
    "    b 0x135b2c\n"
    ".L_func_00434BE4_00434C00:\n"
    "    bx lr\n"
    ".size func_00434BE4, . - func_00434BE4\n");

/* 0x00443308 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00443308\n"
    ".type func_00443308, %function\n"
    "func_00443308:\n"
    "    ldr ip, [sp]\n"
    "    strb r1, [r0, #170]\n"
    "    strd r2, [r0, #172]\n"
    "    strb ip, [r0, #180]\n"
    "    bx lr\n"
    ".size func_00443308, . - func_00443308\n");

/* 0x00445040 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00445040\n"
    ".type func_00445040, %function\n"
    "func_00445040:\n"
    "    add r2, r1, r1, lsl #4\n"
    "    rsb r1, r2, r1, lsl #8\n"
    "    add r0, r0, r1, lsl #2\n"
    "    add r0, r0, #3728\n"
    "    mov r0, r0\n"
    ".size func_00445040, . - func_00445040\n");

/* 0x00447AFC — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00447AFC\n"
    ".type func_00447AFC, %function\n"
    "func_00447AFC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0041D5B4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112d58\n"
    ".size func_00447AFC, . - func_00447AFC\n");

/* 0x00450BFC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00450BFC\n"
    ".type func_00450BFC, %function\n"
    "func_00450BFC:\n"
    "    vldr s0, [pc, #28]\n"
    "    vldr s1, [pc, #28]\n"
    "    vldr s2, [pc, #28]\n"
    "    vstr s0, [r0]\n"
    "    vldr s3, [pc, #24]\n"
    "    vstr s1, [r1]\n"
    "    vstr s2, [r2]\n"
    "    vstr s3, [r3]\n"
    "    bx lr\n"
    ".size func_00450BFC, . - func_00450BFC\n");

/* 0x00451DD0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00451DD0\n"
    ".type func_00451DD0, %function\n"
    "func_00451DD0:\n"
    "    push {r3, r4, r5, r6, r7, r8, r9, lr}\n"
    "    mov r4, r0\n"
    "    movs r7, r2\n"
    "    mov r8, r1\n"
    "    ldreq r7, [r4, #40]\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00451DD0, . - func_00451DD0\n");

/* 0x00452688 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00452688\n"
    ".type func_00452688, %function\n"
    "func_00452688:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldrb r0, [r0, #548]\n"
    "    cmp r0, #4\n"
    "    movcs r0, #0\n"
    "    bcs 0x4526c8\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    "    ldrb r1, [r4, #548]\n"
    ".size func_00452688, . - func_00452688\n");

/* 0x004542E0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004542E0\n"
    ".type func_004542E0, %function\n"
    "func_004542E0:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #16]\n"
    "    ldr r4, [r1]\n"
    "    bl func_0061F560\n"
    "    strb r0, [r4, #372]\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_004542E0, . - func_004542E0\n");

/* 0x00456794 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00456794\n"
    ".type func_00456794, %function\n"
    "func_00456794:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00456794_004567A4\n"
    "    b 0x56cd1c\n"
    ".L_func_00456794_004567A4:\n"
    "    bx lr\n"
    ".size func_00456794, . - func_00456794\n");

/* 0x004567D8 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004567D8\n"
    ".type func_004567D8, %function\n"
    "func_004567D8:\n"
    "    mov r1, #1\n"
    "    cmp r1, r0, lsr #8\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_004567D8, . - func_004567D8\n");

/* 0x004569F0 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004569F0\n"
    ".type func_004569F0, %function\n"
    "func_004569F0:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004569F0_00456A00\n"
    "    b 0x57662c\n"
    ".L_func_004569F0_00456A00:\n"
    "    bx lr\n"
    ".size func_004569F0, . - func_004569F0\n");

/* 0x00456D54 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00456D54\n"
    ".type func_00456D54, %function\n"
    "func_00456D54:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00456D54_00456D64\n"
    "    b 0x576ac4\n"
    ".L_func_00456D54_00456D64:\n"
    "    bx lr\n"
    ".size func_00456D54, . - func_00456D54\n");

/* 0x00456E28 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00456E28\n"
    ".type func_00456E28, %function\n"
    "func_00456E28:\n"
    "    cmp r1, #0\n"
    "    movne r1, #256\n"
    "    moveq r1, #512\n"
    "    add r0, r0, r1\n"
    "    uxth r0, r0\n"
    "    bx lr\n"
    ".size func_00456E28, . - func_00456E28\n");

/* 0x00457068 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00457068\n"
    ".type func_00457068, %function\n"
    "func_00457068:\n"
    "    ldr r1, [r0, #12]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_00457068_00457080\n"
    "    ldr r0, [r0, #8]\n"
    "    mov r1, #16\n"
    "    b 0x576ac4\n"
    ".L_func_00457068_00457080:\n"
    "    bx lr\n"
    ".size func_00457068, . - func_00457068\n");

/* 0x004570C4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004570C4\n"
    ".type func_004570C4, %function\n"
    "func_004570C4:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #20480\n"
    "    add r0, r0, #280\n"
    "    ldr r0, [r0, #3472]\n"
    "    lsl r0, r0, #15\n"
    "    lsr r0, r0, #31\n"
    "    bx lr\n"
    ".size func_004570C4, . - func_004570C4\n");

/* 0x00457248 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00457248\n"
    ".type func_00457248, %function\n"
    "func_00457248:\n"
    "    push {r3, lr}\n"
    "    ldr r0, [r0]\n"
    "    ldr ip, [sp, #8]\n"
    "    cmp r0, #0\n"
    "    strne ip, [sp]\n"
    "    blne 0x55c34c\n"
    "    pop {r3, pc}\n"
    ".size func_00457248, . - func_00457248\n");

/* 0x004572BC — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004572BC\n"
    ".type func_004572BC, %function\n"
    "func_004572BC:\n"
    "    ldr r1, [r0, #12]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_004572BC_004572D4\n"
    "    ldr r0, [r0, #8]\n"
    "    mov r1, #16\n"
    "    b 0x57662c\n"
    ".L_func_004572BC_004572D4:\n"
    "    bx lr\n"
    ".size func_004572BC, . - func_004572BC\n");

/* 0x0045755C — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0045755C\n"
    ".type func_0045755C, %function\n"
    "func_0045755C:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0045755C_0045756C\n"
    "    b 0x55b488\n"
    ".L_func_0045755C_0045756C:\n"
    "    bx lr\n"
    ".size func_0045755C, . - func_0045755C\n");

/* 0x00457570 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00457570\n"
    ".type func_00457570, %function\n"
    "func_00457570:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00457570_00457580\n"
    "    b 0x581994\n"
    ".L_func_00457570_00457580:\n"
    "    bx lr\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    ".size func_00457570, . - func_00457570\n");

/* 0x00457700 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00457700\n"
    ".type func_00457700, %function\n"
    "func_00457700:\n"
    "    ldr r0, [r0, #8]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00457700_00457710\n"
    "    b 0x577050\n"
    ".L_func_00457700_00457710:\n"
    "    bx lr\n"
    ".size func_00457700, . - func_00457700\n");

/* 0x00457714 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00457714\n"
    ".type func_00457714, %function\n"
    "func_00457714:\n"
    "    push {r3, lr}\n"
    "    ldr r0, [r0, #8]\n"
    "    ldr ip, [sp, #8]\n"
    "    cmp r0, #0\n"
    "    strne ip, [sp]\n"
    "    blne 0x577088\n"
    "    pop {r3, pc}\n"
    ".size func_00457714, . - func_00457714\n");

/* 0x00458158 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00458158\n"
    ".type func_00458158, %function\n"
    "func_00458158:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00458158_00458168\n"
    "    b 0x568fc8\n"
    ".L_func_00458158_00458168:\n"
    "    bx lr\n"
    ".size func_00458158, . - func_00458158\n");

/* 0x004582A4 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004582A4\n"
    ".type func_004582A4, %function\n"
    "func_004582A4:\n"
    "    push {r3, lr}\n"
    "    ldr r0, [r0, #8]\n"
    "    ldr ip, [sp, #8]\n"
    "    cmp r0, #0\n"
    "    strne ip, [sp]\n"
    "    blne 0x577170\n"
    "    pop {r3, pc}\n"
    ".size func_004582A4, . - func_004582A4\n");

/* 0x004583B4 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004583B4\n"
    ".type func_004583B4, %function\n"
    "func_004583B4:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004583B4_004583C4\n"
    "    b 0x55b68c\n"
    ".L_func_004583B4_004583C4:\n"
    "    bx lr\n"
    ".size func_004583B4, . - func_004583B4\n");

/* 0x004584FC — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004584FC\n"
    ".type func_004584FC, %function\n"
    "func_004584FC:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004584FC_00458514\n"
    "    bl func_0055C474\n"
    "    mov r0, #1\n"
    ".L_func_004584FC_00458514:\n"
    "    pop {r4, pc}\n"
    ".size func_004584FC, . - func_004584FC\n");

/* 0x004586F4 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004586F4\n"
    ".type func_004586F4, %function\n"
    "func_004586F4:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004586F4_00458704\n"
    "    b 0x55bc00\n"
    ".L_func_004586F4_00458704:\n"
    "    bx lr\n"
    ".size func_004586F4, . - func_004586F4\n");

/* 0x004588B4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004588B4\n"
    ".type func_004588B4, %function\n"
    "func_004588B4:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    blne 0x55c760\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_004588B4, . - func_004588B4\n");

/* 0x004589E8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004589E8\n"
    ".type func_004589E8, %function\n"
    "func_004589E8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_004587AC\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_004589E8, . - func_004589E8\n");

/* 0x0046750C — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0046750C\n"
    ".type func_0046750C, %function\n"
    "func_0046750C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0046796C\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #359]\n"
    "    b 0x5d2da4\n"
    ".size func_0046750C, . - func_0046750C\n");

/* 0x00467530 — Complex caller (4 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00467530\n"
    ".type func_00467530, %function\n"
    "func_00467530:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0061B104\n"
    "    ldr r0, [r4, #4]\n"
    "    bl func_006353F0\n"
    "    strb r0, [r4, #359]\n"
    "    pop {r4, pc}\n"
    ".size func_00467530, . - func_00467530\n");

/* 0x0047C4E4 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0047C4E4\n"
    ".type func_0047C4E4, %function\n"
    "func_0047C4E4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #92\n"
    "    add r0, r0, #4\n"
    "    bl func_00300AE4\n"
    "    add r0, r4, #96\n"
    "    pop {r4, lr}\n"
    "    mov r1, #1008\n"
    "    b 0x300ae4\n"
    ".size func_0047C4E4, . - func_0047C4E4\n");

/* 0x0047E3B4 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0047E3B4\n"
    ".type func_0047E3B4, %function\n"
    "func_0047E3B4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r1\n"
    "    add r5, r0, #12\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_0047A9BC\n"
    "    ldr r0, [r5, #8]\n"
    "    str r0, [r4, #620]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0047E3B4, . - func_0047E3B4\n");

/* 0x0047E3D8 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0047E3D8\n"
    ".type func_0047E3D8, %function\n"
    "func_0047E3D8:\n"
    "    ldrb ip, [r0]\n"
    "    ldr r3, [pc, #16]\n"
    "    ldr r3, [r3, ip, lsl #2]\n"
    "    cmp r3, #0\n"
    "    beq .L_func_0047E3D8_0047E3F0\n"
    "    bx r3\n"
    ".L_func_0047E3D8_0047E3F0:\n"
    "    bx lr\n"
    ".size func_0047E3D8, . - func_0047E3D8\n");

/* 0x00486C80 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00486C80\n"
    ".type func_00486C80, %function\n"
    "func_00486C80:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #888\n"
    "    add r0, r0, #8\n"
    "    bl func_00300AE4\n"
    "    mov r0, #0\n"
    "    str r0, [r4, #896]\n"
    "    pop {r4, pc}\n"
    ".size func_00486C80, . - func_00486C80\n");

/* 0x00486E84 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00486E84\n"
    ".type func_00486E84, %function\n"
    "func_00486E84:\n"
    "    cmp r1, #4\n"
    "    addlt r0, r0, r1, lsl #2\n"
    "    movge r0, #0\n"
    "    ldrlt r0, [r0, #12]\n"
    "    bx lr\n"
    ".size func_00486E84, . - func_00486E84\n");

/* 0x00486E98 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00486E98\n"
    ".type func_00486E98, %function\n"
    "func_00486E98:\n"
    "    cmp r1, #4\n"
    "    addlt r0, r0, r1, lsl #2\n"
    "    movge r0, #0\n"
    "    strlt r2, [r0, #12]\n"
    "    movlt r0, #1\n"
    "    bx lr\n"
    ".size func_00486E98, . - func_00486E98\n");

/* 0x00487D8C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00487D8C\n"
    ".type func_00487D8C, %function\n"
    "func_00487D8C:\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00487D8C_00487DA4\n"
    "    ldrb r1, [r0, #12]\n"
    "    orr r1, r1, #8\n"
    "    strb r1, [r0, #12]\n"
    ".L_func_00487D8C_00487DA4:\n"
    "    bx lr\n"
    ".size func_00487D8C, . - func_00487D8C\n");

/* 0x00488030 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00488030\n"
    ".type func_00488030, %function\n"
    "func_00488030:\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00488030_00488048\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #16]\n"
    "    bx r2\n"
    ".L_func_00488030_00488048:\n"
    "    bx lr\n"
    ".size func_00488030, . - func_00488030\n");

/* 0x00488440 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00488440\n"
    ".type func_00488440, %function\n"
    "func_00488440:\n"
    "    ldr r0, [r0, #24]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00488440_00488458\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #24]\n"
    "    bx r1\n"
    ".L_func_00488440_00488458:\n"
    "    bx lr\n"
    ".size func_00488440, . - func_00488440\n");

/* 0x0048DDC0 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0048DDC0\n"
    ".type func_0048DDC0, %function\n"
    "func_0048DDC0:\n"
    "    cmp r0, #0\n"
    "    cmpne r1, #0\n"
    "    beq .L_func_0048DDC0_0048DDD0\n"
    "    b 0x2fef24\n"
    ".L_func_0048DDC0_0048DDD0:\n"
    "    bx lr\n"
    ".size func_0048DDC0, . - func_0048DDC0\n");

/* 0x00492B70 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00492B70\n"
    ".type func_00492B70, %function\n"
    "func_00492B70:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, lr}\n"
    "    sub sp, sp, #8\n"
    "    mov r8, r0\n"
    "    rsb r0, r1, r1, lsl #3\n"
    "    mov r7, r2\n"
    "    add r6, r8, r0, lsl #2\n"
    "    mov r0, r6\n"
    "    bl func_00153DF0\n"
    ".size func_00492B70, . - func_00492B70\n");

/* 0x004955F0 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004955F0\n"
    ".type func_004955F0, %function\n"
    "func_004955F0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    cmp r1, #0\n"
    "    mov r4, r0\n"
    "    mov r5, #0\n"
    "    beq 0x495648\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    "    mov r3, r0\n"
    "    mov ip, #128\n"
    ".size func_004955F0, . - func_004955F0\n");

/* 0x0049726C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0049726C\n"
    ".type func_0049726C, %function\n"
    "func_0049726C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00496D18\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_0049726C, . - func_0049726C\n");

/* 0x00497B6C — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00497B6C\n"
    ".type func_00497B6C, %function\n"
    "func_00497B6C:\n"
    "    mov r2, #0\n"
    "    mov r1, #255\n"
    "    strb r2, [r0, #2306]\n"
    "    strb r1, [r0, #2305]\n"
    "    bx lr\n"
    ".size func_00497B6C, . - func_00497B6C\n");

/* 0x00498904 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00498904\n"
    ".type func_00498904, %function\n"
    "func_00498904:\n"
    "    mov r2, #45\n"
    "    mov r1, #1\n"
    "    strb r2, [r0, #2309]\n"
    "    strb r1, [r0, #2310]\n"
    "    bx lr\n"
    ".size func_00498904, . - func_00498904\n");

/* 0x0049EC6C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0049EC6C\n"
    ".type func_0049EC6C, %function\n"
    "func_0049EC6C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #4]\n"
    "    bl func_001C3CE4\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    strneb r0, [r4, #1725]\n"
    "    pop {r4, pc}\n"
    ".size func_0049EC6C, . - func_0049EC6C\n");

/* 0x004A3E40 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004A3E40\n"
    ".type func_004A3E40, %function\n"
    "func_004A3E40:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, lr}\n"
    "    mov r9, r1\n"
    "    sub sp, sp, #32\n"
    "    mov r6, r3\n"
    "    mov r8, r2\n"
    "    mov r1, r2\n"
    "    add r0, r3, #8\n"
    "    bl func_00625698\n"
    ".size func_004A3E40, . - func_004A3E40\n");

/* 0x004A436C — Complex caller (4 calls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004A436C\n"
    ".type func_004A436C, %function\n"
    "func_004A436C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_003C57CC\n"
    "    add r0, pc, #44\n"
    "    bl func_0013EEEC\n"
    ".size func_004A436C, . - func_004A436C\n");

/* 0x004A76B8 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004A76B8\n"
    ".type func_004A76B8, %function\n"
    "func_004A76B8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_004A8388\n"
    "    cmp r0, #0\n"
    "    movne r1, r4\n"
    "    blne 0x4f9c00\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_004A76B8, . - func_004A76B8\n");

/* 0x004A7B38 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004A7B38\n"
    ".type func_004A7B38, %function\n"
    "func_004A7B38:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    bl func_004A8388\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004A7B38_004A7B58\n"
    "    mov r1, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x4f9c00\n"
    ".L_func_004A7B38_004A7B58:\n"
    "    pop {r4, pc}\n"
    ".size func_004A7B38, . - func_004A7B38\n");

/* 0x004AA664 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004AA664\n"
    ".type func_004AA664, %function\n"
    "func_004AA664:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrneb r0, [r0, #4]\n"
    "    cmpne r0, #4\n"
    "    moveq r0, #1\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_004AA664, . - func_004AA664\n");

/* 0x004AED00 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004AED00\n"
    ".type func_004AED00, %function\n"
    "func_004AED00:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #128\n"
    "    add r0, r0, #4\n"
    "    bl func_00300AE4\n"
    "    add r0, r4, #132\n"
    "    ldr r1, [pc, #4]\n"
    "    pop {r4, lr}\n"
    "    b 0x300ae4\n"
    ".size func_004AED00, . - func_004AED00\n");

/* 0x004B2794 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004B2794\n"
    ".type func_004B2794, %function\n"
    "func_004B2794:\n"
    "    ldr r3, [r0, #48]\n"
    "    mov r2, r1\n"
    "    add r1, r0, #256\n"
    "    cmp r3, #0\n"
    "    ldreq r3, [r0, #44]\n"
    "    movne r3, #0\n"
    "    mov r0, r3\n"
    "    b 0x4b27d4\n"
    ".size func_004B2794, . - func_004B2794\n");

/* 0x004BAC08 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BAC08\n"
    ".type func_004BAC08, %function\n"
    "func_004BAC08:\n"
    "    push {r4, lr}\n"
    "    bl func_0051122C\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_004BAC08, . - func_004BAC08\n");

/* 0x004BB388 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BB388\n"
    ".type func_004BB388, %function\n"
    "func_004BB388:\n"
    "    ldr r1, [pc, #24]\n"
    "    mov r2, #0\n"
    "    vldr s0, [pc, #20]\n"
    "    stm r0, {r1, r2}\n"
    "    str r2, [r0, #8]\n"
    "    str r2, [r0, #12]\n"
    "    vstr s0, [r0, #16]\n"
    "    bx lr\n"
    ".size func_004BB388, . - func_004BB388\n");

/* 0x004BC854 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BC854\n"
    ".type func_004BC854, %function\n"
    "func_004BC854:\n"
    "    mov r1, #4\n"
    "    push {r4, lr}\n"
    "    bl func_004BD28C\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_004BC854, . - func_004BC854\n");

/* 0x004BC8DC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BC8DC\n"
    ".type func_004BC8DC, %function\n"
    "func_004BC8DC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r1\n"
    "    mov r4, r0\n"
    "    mov r1, #10\n"
    "    bl func_004BD28C\n"
    "    mov r0, #1\n"
    "    strb r5, [r4, #63]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_004BC8DC, . - func_004BC8DC\n");

/* 0x004BC8FC — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BC8FC\n"
    ".type func_004BC8FC, %function\n"
    "func_004BC8FC:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004BC8FC_004BC918\n"
    "    bl func_00259BB0\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    ".L_func_004BC8FC_004BC918:\n"
    "    pop {r4, pc}\n"
    ".size func_004BC8FC, . - func_004BC8FC\n");

/* 0x004BC91C — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BC91C\n"
    ".type func_004BC91C, %function\n"
    "func_004BC91C:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004BC91C_004BC92C\n"
    "    b 0x259cb8\n"
    ".L_func_004BC91C_004BC92C:\n"
    "    bx lr\n"
    ".size func_004BC91C, . - func_004BC91C\n");

/* 0x004BD0F0 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BD0F0\n"
    ".type func_004BD0F0, %function\n"
    "func_004BD0F0:\n"
    "    mov r1, #1\n"
    "    push {r4, lr}\n"
    "    bl func_004BD28C\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_004BD0F0, . - func_004BD0F0\n");

/* 0x004BD438 — Complex caller (6 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BD438\n"
    ".type func_004BD438, %function\n"
    "func_004BD438:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #4\n"
    "    bl func_006BF210\n"
    "    add r0, r4, #40\n"
    "    bl func_006BE3B8\n"
    "    add r0, r4, #88\n"
    "    bl func_00153DF0\n"
    ".size func_004BD438, . - func_004BD438\n");

/* 0x004BE578 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BE578\n"
    ".type func_004BE578, %function\n"
    "func_004BE578:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0040F40C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b6980\n"
    ".size func_004BE578, . - func_004BE578\n");

/* 0x004BE594 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BE594\n"
    ".type func_004BE594, %function\n"
    "func_004BE594:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_004165A8\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BE594, . - func_004BE594\n");

/* 0x004BE5B8 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BE5B8\n"
    ".type func_004BE5B8, %function\n"
    "func_004BE5B8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_004165E4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BE5B8, . - func_004BE5B8\n");

/* 0x004BE6A4 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BE6A4\n"
    ".type func_004BE6A4, %function\n"
    "func_004BE6A4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_004103E0\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b6980\n"
    ".size func_004BE6A4, . - func_004BE6A4\n");

/* 0x004BE6C0 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BE6C0\n"
    ".type func_004BE6C0, %function\n"
    "func_004BE6C0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0040E254\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BE6C0, . - func_004BE6C0\n");

/* 0x004BEE6C — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BEE6C\n"
    ".type func_004BEE6C, %function\n"
    "func_004BEE6C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_004115B0\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BEE6C, . - func_004BEE6C\n");

/* 0x004BF538 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BF538\n"
    ".type func_004BF538, %function\n"
    "func_004BF538:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_00129880\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b6740\n"
    ".size func_004BF538, . - func_004BF538\n");

/* 0x004BF560 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BF560\n"
    ".type func_004BF560, %function\n"
    "func_004BF560:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_00413C08\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BF560, . - func_004BF560\n");

/* 0x004BF584 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BF584\n"
    ".type func_004BF584, %function\n"
    "func_004BF584:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00413CA0\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b6980\n"
    ".size func_004BF584, . - func_004BF584\n");

/* 0x004BF69C — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BF69C\n"
    ".type func_004BF69C, %function\n"
    "func_004BF69C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0041A8AC\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BF69C, . - func_004BF69C\n");

/* 0x004BFB04 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFB04\n"
    ".type func_004BFB04, %function\n"
    "func_004BFB04:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0041B158\n"
    "    eor r1, r0, #1\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BFB04, . - func_004BFB04\n");

/* 0x004BFB20 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFB20\n"
    ".type func_004BFB20, %function\n"
    "func_004BFB20:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_00418700\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BFB20, . - func_004BFB20\n");

/* 0x004BFB44 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFB44\n"
    ".type func_004BFB44, %function\n"
    "func_004BFB44:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_00418758\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BFB44, . - func_004BFB44\n");

/* 0x004BFC98 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFC98\n"
    ".type func_004BFC98, %function\n"
    "func_004BFC98:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_00419838\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BFC98, . - func_004BFC98\n");

/* 0x004BFCBC — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFCBC\n"
    ".type func_004BFCBC, %function\n"
    "func_004BFCBC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_0041ABF4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BFCBC, . - func_004BFCBC\n");

/* 0x004BFCE0 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFCE0\n"
    ".type func_004BFCE0, %function\n"
    "func_004BFCE0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_0041C2F8\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BFCE0, . - func_004BFCE0\n");

/* 0x004BFD04 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFD04\n"
    ".type func_004BFD04, %function\n"
    "func_004BFD04:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_0041BC40\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BFD04, . - func_004BFD04\n");

/* 0x004BFDC8 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFDC8\n"
    ".type func_004BFDC8, %function\n"
    "func_004BFDC8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    bl func_00412F08\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BFDC8, . - func_004BFDC8\n");

/* 0x004BFE68 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BFE68\n"
    ".type func_004BFE68, %function\n"
    "func_004BFE68:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r2]\n"
    "    bl func_00669940\n"
    "    bl func_0041385C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x5b684c\n"
    ".size func_004BFE68, . - func_004BFE68\n");

/* 0x004C29D8 — Single function call wrapper / thunk (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C29D8\n"
    ".type func_004C29D8, %function\n"
    "func_004C29D8:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004C29D8_004C29EC\n"
    "    ldr r1, [pc, #4]\n"
    "    b 0x3d89a0\n"
    ".L_func_004C29D8_004C29EC:\n"
    "    bx lr\n"
    "    .word 0x8753F33D\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    ".size func_004C29D8, . - func_004C29D8\n");

/* 0x004C2B20 — Single function call wrapper / thunk (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C2B20\n"
    ".type func_004C2B20, %function\n"
    "func_004C2B20:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004C2B20_004C2B30\n"
    "    b 0x540974\n"
    ".L_func_004C2B20_004C2B30:\n"
    "    bx lr\n"
    "    push {lr}\n"
    "    sub sp, sp, #60\n"
    "    mov r2, #0\n"
    ".size func_004C2B20, . - func_004C2B20\n");

/* 0x004C3248 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C3248\n"
    ".type func_004C3248, %function\n"
    "func_004C3248:\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_004C3248_004C3260\n"
    "    ldr r1, [r0, #320]\n"
    "    orr r1, r1, #2\n"
    "    str r1, [r0, #320]\n"
    ".L_func_004C3248_004C3260:\n"
    "    bx lr\n"
    ".size func_004C3248, . - func_004C3248\n");

/* 0x004C6994 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C6994\n"
    ".type func_004C6994, %function\n"
    "func_004C6994:\n"
    "    push {r4, lr}\n"
    "    bl func_00646674\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #84]\n"
    "    pop {r4, pc}\n"
    ".size func_004C6994, . - func_004C6994\n");

/* 0x004C8558 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C8558\n"
    ".type func_004C8558, %function\n"
    "func_004C8558:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    add r0, r0, #176\n"
    "    vldmia ip, {s0-s2}\n"
    "    vstmia sp, {s0-s2}\n"
    "    bl func_003E4784\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_004C8558, . - func_004C8558\n");

/* 0x004C857C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C857C\n"
    ".type func_004C857C, %function\n"
    "func_004C857C:\n"
    "    push {lr}\n"
    "    sub sp, sp, #12\n"
    "    add ip, sp, #16\n"
    "    add r0, r0, #176\n"
    "    vldmia ip, {s0-s2}\n"
    "    vstmia sp, {s0-s2}\n"
    "    bl func_003E4B50\n"
    "    add sp, sp, #12\n"
    "    pop {pc}\n"
    ".size func_004C857C, . - func_004C857C\n");

/* 0x004C85A0 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C85A0\n"
    ".type func_004C85A0, %function\n"
    "func_004C85A0:\n"
    "    add r0, r0, #176\n"
    "    push {r4, lr}\n"
    "    bl func_003E37E0\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_004C85A0, . - func_004C85A0\n");

/* 0x004C97AC — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C97AC\n"
    ".type func_004C97AC, %function\n"
    "func_004C97AC:\n"
    "    add r0, r0, #176\n"
    "    push {r4, lr}\n"
    "    bl func_003E4704\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_004C97AC, . - func_004C97AC\n");

/* 0x004C99E4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004C99E4\n"
    ".type func_004C99E4, %function\n"
    "func_004C99E4:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    pop {r4, pc}\n"
    ".size func_004C99E4, . - func_004C99E4\n");

/* 0x004CE974 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CE974\n"
    ".type func_004CE974, %function\n"
    "func_004CE974:\n"
    "    push {r4, lr}\n"
    "    sub sp, sp, #8\n"
    "    mov r4, r0\n"
    "    mov r0, sp\n"
    "    bl func_00136318\n"
    "    ldm r0, {r0, r1}\n"
    "    strd r0, [r4, #8]\n"
    "    add sp, sp, #8\n"
    "    pop {r4, pc}\n"
    ".size func_004CE974, . - func_004CE974\n");

/* 0x004D67EC — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D67EC\n"
    ".type func_004D67EC, %function\n"
    "func_004D67EC:\n"
    "    push {r4, lr}\n"
    "    bl func_0051122C\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_004D67EC, . - func_004D67EC\n");

/* 0x004D8D98 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D8D98\n"
    ".type func_004D8D98, %function\n"
    "func_004D8D98:\n"
    "    ldr r3, [r0, #1284]\n"
    "    mov r0, #0\n"
    "    cmp r3, #0\n"
    "    beq .L_func_004D8D98_004D8DB4\n"
    "    strb r1, [r3, #146]\n"
    "    mov r0, #1\n"
    "    strb r2, [r3, #147]\n"
    ".L_func_004D8D98_004D8DB4:\n"
    "    bx lr\n"
    ".size func_004D8D98, . - func_004D8D98\n");

/* 0x004D8EC0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D8EC0\n"
    ".type func_004D8EC0, %function\n"
    "func_004D8EC0:\n"
    "    ldr r2, [r0, #1284]\n"
    "    mov r0, #0\n"
    "    cmp r2, #0\n"
    "    movne r0, #1\n"
    "    strne r1, [r2, #152]\n"
    "    bx lr\n"
    ".size func_004D8EC0, . - func_004D8EC0\n");

/* 0x004D9074 — Complex caller (4 calls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D9074\n"
    ".type func_004D9074, %function\n"
    "func_004D9074:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #8\n"
    "    bl func_00141244\n"
    "    add r0, r4, #20\n"
    "    bl func_00153DF0\n"
    ".size func_004D9074, . - func_004D9074\n");

/* 0x004D909C — Complex caller (4 calls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004D909C\n"
    ".type func_004D909C, %function\n"
    "func_004D909C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #8\n"
    "    bl func_00141244\n"
    "    add r0, r4, #20\n"
    "    bl func_00153DF0\n"
    ".size func_004D909C, . - func_004D909C\n");

/* 0x004E0E98 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E0E98\n"
    ".type func_004E0E98, %function\n"
    "func_004E0E98:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r1, #148\n"
    "    add r0, r0, #4\n"
    "    bl func_00300AE4\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #152]\n"
    "    pop {r4, pc}\n"
    ".size func_004E0E98, . - func_004E0E98\n");

/* 0x004E52A4 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E52A4\n"
    ".type func_004E52A4, %function\n"
    "func_004E52A4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_004100B4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112cb0\n"
    ".size func_004E52A4, . - func_004E52A4\n");

/* 0x004EC430 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004EC430\n"
    ".type func_004EC430, %function\n"
    "func_004EC430:\n"
    "    add r2, r1, r1, lsl #1\n"
    "    add r1, r2, r1, lsl #4\n"
    "    add r0, r0, r1, lsl #2\n"
    "    add r0, r0, #4\n"
    "    bx lr\n"
    ".size func_004EC430, . - func_004EC430\n");

/* 0x004ECA14 — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004ECA14\n"
    ".type func_004ECA14, %function\n"
    "func_004ECA14:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0021A24C\n"
    "    add r0, r4, #40\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_004ECA14, . - func_004ECA14\n");

/* 0x004F17AC — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F17AC\n"
    ".type func_004F17AC, %function\n"
    "func_004F17AC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00608F10\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112d58\n"
    ".size func_004F17AC, . - func_004F17AC\n");

/* 0x004F5950 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F5950\n"
    ".type func_004F5950, %function\n"
    "func_004F5950:\n"
    "    ldr r3, [r0, #1672]!\n"
    "    ldr r2, [r0, #4]\n"
    "    add r0, r3, r2\n"
    "    sub r2, r0, r2, asr #1\n"
    "    cmp r2, r1\n"
    "    suble r0, r1, r0\n"
    "    movgt r0, r1\n"
    "    bx lr\n"
    ".size func_004F5950, . - func_004F5950\n");

/* 0x004F65DC — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F65DC\n"
    ".type func_004F65DC, %function\n"
    "func_004F65DC:\n"
    "    push {r4, lr}\n"
    "    bl func_0051122C\n"
    "    ldr r2, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #28]\n"
    "    str r2, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_004F65DC, . - func_004F65DC\n");

/* 0x004FBA78 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FBA78\n"
    ".type func_004FBA78, %function\n"
    "func_004FBA78:\n"
    "    vldr s1, [pc, #24]\n"
    "    push {r3, lr}\n"
    "    mov r1, sp\n"
    "    vmul.f32 s0, s0, s1\n"
    "    add r0, r0, #200\n"
    "    vstr s0, [sp]\n"
    "    bl func_0050A168\n"
    "    pop {r3, pc}\n"
    ".size func_004FBA78, . - func_004FBA78\n");

/* 0x004FC4B4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FC4B4\n"
    ".type func_004FC4B4, %function\n"
    "func_004FC4B4:\n"
    "    add r0, r0, #200\n"
    "    push {r4, lr}\n"
    "    bl func_00509FE8\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_004FC4B4, . - func_004FC4B4\n");

/* 0x004FCA1C — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FCA1C\n"
    ".type func_004FCA1C, %function\n"
    "func_004FCA1C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    vldr s0, [pc, #16]\n"
    "    add r0, r0, #124\n"
    "    bl func_002128F8\n"
    "    cmp r0, #0\n"
    "    moveq r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_004FCA1C, . - func_004FCA1C\n");

/* 0x004FCA78 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FCA78\n"
    ".type func_004FCA78, %function\n"
    "func_004FCA78:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    add r0, r0, #124\n"
    "    bl func_00212BFC\n"
    "    cmp r0, #0\n"
    "    moveq r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_004FCA78, . - func_004FCA78\n");

/* 0x004FD0EC — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FD0EC\n"
    ".type func_004FD0EC, %function\n"
    "func_004FD0EC:\n"
    "    add r2, r1, r1, lsl #4\n"
    "    rsb r1, r2, r1, lsl #8\n"
    "    add r0, r0, r1, lsl #2\n"
    "    add r0, r0, #3072\n"
    "    add r0, r0, #764\n"
    "    vstmia r0, {s0-s2}\n"
    "    bx lr\n"
    ".size func_004FD0EC, . - func_004FD0EC\n");

/* 0x004FEECC — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FEECC\n"
    ".type func_004FEECC, %function\n"
    "func_004FEECC:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    sub sp, sp, #8\n"
    "    mov r7, r0\n"
    "    mov r6, #0\n"
    "    mov r0, r1\n"
    "    str r2, [sp, #4]\n"
    "    str r6, [sp]\n"
    "    bl func_00202FE0\n"
    "    bl func_0013EEEC\n"
    ".size func_004FEECC, . - func_004FEECC\n");

/* 0x004FF004 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FF004\n"
    ".type func_004FF004, %function\n"
    "func_004FF004:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_002595CC\n"
    "    add r0, r4, #108\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    ".size func_004FF004, . - func_004FF004\n");

/* 0x005004C4 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005004C4\n"
    ".type func_005004C4, %function\n"
    "func_005004C4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    bl func_003AE560\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112cb0\n"
    ".size func_005004C4, . - func_005004C4\n");

/* 0x00501248 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00501248\n"
    ".type func_00501248, %function\n"
    "func_00501248:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, sp\n"
    "    bl func_00391B6C\n"
    "    ldr r1, [sp]\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00501248, . - func_00501248\n");

/* 0x00501268 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00501268\n"
    ".type func_00501268, %function\n"
    "func_00501268:\n"
    "    push {r3, r4, r5, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, sp\n"
    "    bl func_00391CC8\n"
    "    ldr r1, [sp]\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00501268, . - func_00501268\n");

/* 0x00502FEC — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00502FEC\n"
    ".type func_00502FEC, %function\n"
    "func_00502FEC:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_006C1228\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00502FEC, . - func_00502FEC\n");

/* 0x00503150 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00503150\n"
    ".type func_00503150, %function\n"
    "func_00503150:\n"
    "    push {r4, lr}\n"
    "    bl func_0051122C\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00503150, . - func_00503150\n");

/* 0x005032C8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005032C8\n"
    ".type func_005032C8, %function\n"
    "func_005032C8:\n"
    "    push {r4, lr}\n"
    "    bl func_0051122C\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_005032C8, . - func_005032C8\n");

/* 0x005039A0 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005039A0\n"
    ".type func_005039A0, %function\n"
    "func_005039A0:\n"
    "    push {r4, lr}\n"
    "    bl func_0061F560\n"
    "    ldr r1, [pc, #8]\n"
    "    str r0, [r1, #16]\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_005039A0, . - func_005039A0\n");

/* 0x005041C8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005041C8\n"
    ".type func_005041C8, %function\n"
    "func_005041C8:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_006BF2DC\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_005041C8, . - func_005041C8\n");

/* 0x00505004 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00505004\n"
    ".type func_00505004, %function\n"
    "func_00505004:\n"
    "    cmp r0, #13\n"
    "    ldrcc pc, [pc, r0, lsl #2]\n"
    "    b 0x50504c\n"
    "    subeqs r5, r0, ip, asr #32\n"
    "    subeqs r5, r0, r4, asr #32\n"
    ".size func_00505004, . - func_00505004\n");

/* 0x00506FC0 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00506FC0\n"
    ".type func_00506FC0, %function\n"
    "func_00506FC0:\n"
    "    ldr r2, [pc, #24]\n"
    "    mov r3, #0\n"
    "    str r2, [r0, #4]\n"
    "    strb r3, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    ldr r1, [pc, #8]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00506FC0, . - func_00506FC0\n");

/* 0x00509930 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00509930\n"
    ".type func_00509930, %function\n"
    "func_00509930:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}\n"
    "    vpush {d8}\n"
    "    mov r6, r0\n"
    "    ldr r0, [r2]\n"
    "    sub sp, sp, #908\n"
    "    mov r8, r2\n"
    "    mov r4, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00509930, . - func_00509930\n");

/* 0x0050A154 — Single function call wrapper / thunk (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0050A154\n"
    ".type func_0050A154, %function\n"
    "func_0050A154:\n"
    "    add r0, r0, #200\n"
    "    mov r0, r0\n"
    "    add r0, r0, #2048\n"
    "    add r0, r0, #1012\n"
    "    b 0x5176d8\n"
    ".size func_0050A154, . - func_0050A154\n");

/* 0x0050C630 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0050C630\n"
    ".type func_0050C630, %function\n"
    "func_0050C630:\n"
    "    cmp r1, #14\n"
    "    addcc r1, r1, r1, lsl #2\n"
    "    addcc r0, r0, r1, lsl #3\n"
    "    ldrcc r0, [r0, #40]\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_0050C630, . - func_0050C630\n");

/* 0x0050CEB0 — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0050CEB0\n"
    ".type func_0050CEB0, %function\n"
    "func_0050CEB0:\n"
    "    push {r4, lr}\n"
    "    bl func_00130D48\n"
    "    ldr r1, [pc, #20]\n"
    "    mov r3, #14\n"
    "    mov r2, #40\n"
    "    add r0, r0, #8\n"
    "    blx 0x1002c4\n"
    "    sub r0, r0, #8\n"
    "    pop {r4, pc}\n"
    ".size func_0050CEB0, . - func_0050CEB0\n");

/* 0x0050F3E8 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0050F3E8\n"
    ".type func_0050F3E8, %function\n"
    "func_0050F3E8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_003AF348\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112cb0\n"
    ".size func_0050F3E8, . - func_0050F3E8\n");

/* 0x0051122C — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051122C\n"
    ".type func_0051122C, %function\n"
    "func_0051122C:\n"
    "    ldr r1, [pc, #24]\n"
    "    vldr s0, [pc, #24]\n"
    "    str r1, [r0]\n"
    "    mov r1, #0\n"
    "    vstr s0, [r0, #16]\n"
    "    str r1, [r0, #20]\n"
    "    str r1, [r0, #24]\n"
    "    bx lr\n"
    ".size func_0051122C, . - func_0051122C\n");

/* 0x005113F8 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005113F8\n"
    ".type func_005113F8, %function\n"
    "func_005113F8:\n"
    "    push {r4, lr}\n"
    "    bl func_0051122C\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_005113F8, . - func_005113F8\n");

/* 0x00511740 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00511740\n"
    ".type func_00511740, %function\n"
    "func_00511740:\n"
    "    push {r4, lr}\n"
    "    bl func_0051122C\n"
    "    ldr r2, [pc, #12]\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #28]\n"
    "    str r2, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_00511740, . - func_00511740\n");

/* 0x00512B90 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00512B90\n"
    ".type func_00512B90, %function\n"
    "func_00512B90:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #16]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00512B90_00512BB0\n"
    "    add r0, r0, #12\n"
    "    bl func_006BCC64\n"
    "    mov r0, #1\n"
    ".L_func_00512B90_00512BB0:\n"
    "    pop {r4, pc}\n"
    ".size func_00512B90, . - func_00512B90\n");

/* 0x00517634 — Complex caller (6 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00517634\n"
    ".type func_00517634, %function\n"
    "func_00517634:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00509710\n"
    "    mov r0, r4\n"
    "    bl func_0021A24C\n"
    "    add r0, r4, #40\n"
    "    bl func_00153DF0\n"
    ".size func_00517634, . - func_00517634\n");

/* 0x00517FF0 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00517FF0\n"
    ".type func_00517FF0, %function\n"
    "func_00517FF0:\n"
    "    push {r4, lr}\n"
    "    mvn r4, #0\n"
    "    bl func_00657060\n"
    "    cmp r0, #0\n"
    "    ldrneb r4, [r0, #4]\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_00517FF0, . - func_00517FF0\n");

/* 0x00519B20 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00519B20\n"
    ".type func_00519B20, %function\n"
    "func_00519B20:\n"
    "    cmp r1, #2\n"
    "    addcc r1, r1, r1, lsl #3\n"
    "    movcs r0, #0\n"
    "    addcc r0, r0, r1, lsl #2\n"
    "    ldrccsh r0, [r0, #14]\n"
    "    bx lr\n"
    ".size func_00519B20, . - func_00519B20\n");

/* 0x0051B974 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051B974\n"
    ".type func_0051B974, %function\n"
    "func_0051B974:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_004148E4\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112d58\n"
    ".size func_0051B974, . - func_0051B974\n");

/* 0x0051EA18 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051EA18\n"
    ".type func_0051EA18, %function\n"
    "func_0051EA18:\n"
    "    push {r4, lr}\n"
    "    bl func_0051122C\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0051EA18, . - func_0051EA18\n");

/* 0x0051EB84 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051EB84\n"
    ".type func_0051EB84, %function\n"
    "func_0051EB84:\n"
    "    push {r4, lr}\n"
    "    bl func_0051122C\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    pop {r4, pc}\n"
    ".size func_0051EB84, . - func_0051EB84\n");

/* 0x0051EBA0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0051EBA0\n"
    ".type func_0051EBA0, %function\n"
    "func_0051EBA0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r0, #16]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0051EBA0_0051EBC0\n"
    "    bl func_004F4A24\n"
    "    mov r1, #1\n"
    "    strb r1, [r4, #8]\n"
    ".L_func_0051EBA0_0051EBC0:\n"
    "    pop {r4, pc}\n"
    ".size func_0051EBA0, . - func_0051EBA0\n");

/* 0x00520430 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00520430\n"
    ".type func_00520430, %function\n"
    "func_00520430:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    ldr r0, [r0]\n"
    "    bl func_00608C1C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112cb0\n"
    ".size func_00520430, . - func_00520430\n");

/* 0x00521958 — Complex caller (4 calls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00521958\n"
    ".type func_00521958, %function\n"
    "func_00521958:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_003B3418\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00112CB0\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00521958, . - func_00521958\n");

/* 0x00529498 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00529498\n"
    ".type func_00529498, %function\n"
    "func_00529498:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_006C0E2C\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00529498, . - func_00529498\n");

/* 0x0052EAB4 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0052EAB4\n"
    ".type func_0052EAB4, %function\n"
    "func_0052EAB4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00414E80\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112cb0\n"
    ".size func_0052EAB4, . - func_0052EAB4\n");

/* 0x0052FFC0 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0052FFC0\n"
    ".type func_0052FFC0, %function\n"
    "func_0052FFC0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0041B680\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112d58\n"
    ".size func_0052FFC0, . - func_0052FFC0\n");

/* 0x005352C8 — Single function call wrapper / thunk (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005352C8\n"
    ".type func_005352C8, %function\n"
    "func_005352C8:\n"
    "    sub r1, r1, #7\n"
    "    cmp r1, #31\n"
    "    ldrcc pc, [pc, r1, lsl #2]\n"
    "    b 0x535414\n"
    "    subeqs r5, r3, ip, lsl #8\n"
    "    subeqs r5, r3, r4, lsl r4\n"
    ".size func_005352C8, . - func_005352C8\n");

/* 0x0053874C — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053874C\n"
    ".type func_0053874C, %function\n"
    "func_0053874C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r0\n"
    "    ldr r0, [pc, #32]\n"
    "    ldr r4, [r0]\n"
    "    mov r0, r2\n"
    "    bl func_00625698\n"
    ".size func_0053874C, . - func_0053874C\n");

/* 0x0053B2AC — Moderate caller (3 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053B2AC\n"
    ".type func_0053B2AC, %function\n"
    "func_0053B2AC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0021A24C\n"
    "    add r0, r4, #40\n"
    "    pop {r4, lr}\n"
    "    b 0x153df0\n"
    ".size func_0053B2AC, . - func_0053B2AC\n");

/* 0x0053E3D0 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053E3D0\n"
    ".type func_0053E3D0, %function\n"
    "func_0053E3D0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0053D998\n"
    "    add r0, r4, #40\n"
    "    bl func_00120828\n"
    "    ldr r1, [pc, #8]\n"
    "    str r1, [r0, #-40]!\n"
    "    pop {r4, lr}\n"
    "    b 0x21a4b8\n"
    ".size func_0053E3D0, . - func_0053E3D0\n");

/* 0x0053E8AC — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053E8AC\n"
    ".type func_0053E8AC, %function\n"
    "func_0053E8AC:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #56]\n"
    "    str r1, [r0, #60]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_0053E8AC, . - func_0053E8AC\n");

/* 0x0053E8C0 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053E8C0\n"
    ".type func_0053E8C0, %function\n"
    "func_0053E8C0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00219310\n"
    "    mov r0, #1\n"
    "    str r0, [r4, #52]\n"
    "    pop {r4, pc}\n"
    ".size func_0053E8C0, . - func_0053E8C0\n");

/* 0x0053E9B0 — Complex caller (4 calls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053E9B0\n"
    ".type func_0053E9B0, %function\n"
    "func_0053E9B0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0021A24C\n"
    "    add r0, r4, #40\n"
    "    bl func_00153DF0\n"
    ".size func_0053E9B0, . - func_0053E9B0\n");

/* 0x0053F248 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053F248\n"
    ".type func_0053F248, %function\n"
    "func_0053F248:\n"
    "    mov r0, r0\n"
    "    ldr r1, [pc, #16]\n"
    "    push {r4, lr}\n"
    "    str r1, [r0], #4\n"
    "    bl func_0053E9B0\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_0053F248, . - func_0053F248\n");

/* 0x0053F26C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053F26C\n"
    ".type func_0053F26C, %function\n"
    "func_0053F26C:\n"
    "    vldr s0, [pc, #20]\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [pc, #16]\n"
    "    vstr s0, [r0, #8]\n"
    "    vstr s0, [r0, #12]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0053F26C, . - func_0053F26C\n");

/* 0x0053F290 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0053F290\n"
    ".type func_0053F290, %function\n"
    "func_0053F290:\n"
    "    mov r2, #6\n"
    "    mov r1, #0\n"
    "    vldr s0, [pc, #20]\n"
    "    strb r2, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    vstr s0, [r0, #8]\n"
    "    strb r1, [r0, #12]\n"
    "    strb r1, [r0, #13]\n"
    "    bx lr\n"
    ".size func_0053F290, . - func_0053F290\n");

/* 0x00540244 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00540244\n"
    ".type func_00540244, %function\n"
    "func_00540244:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_00542070\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00540244, . - func_00540244\n");

/* 0x00540258 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00540258\n"
    ".type func_00540258, %function\n"
    "func_00540258:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_0053F054\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00540258, . - func_00540258\n");

/* 0x0054026C — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0054026C\n"
    ".type func_0054026C, %function\n"
    "func_0054026C:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_005420F8\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_0054026C, . - func_0054026C\n");

/* 0x00540280 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00540280\n"
    ".type func_00540280, %function\n"
    "func_00540280:\n"
    "    add r0, r0, #4\n"
    "    push {r4, lr}\n"
    "    bl func_0053F248\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_00540280, . - func_00540280\n");

/* 0x005407A4 — Complex caller (4 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005407A4\n"
    ".type func_005407A4, %function\n"
    "func_005407A4:\n"
    "    add r0, r0, #324\n"
    "    push {r4, lr}\n"
    "    bl func_0053E3D0\n"
    "    sub r0, r0, #320\n"
    "    bl func_00540280\n"
    "    sub r0, r0, #4\n"
    "    pop {r4, pc}\n"
    ".size func_005407A4, . - func_005407A4\n");

/* 0x005407C0 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005407C0\n"
    ".type func_005407C0, %function\n"
    "func_005407C0:\n"
    "    ldr r0, [pc, #28]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0]\n"
    "    addne r0, r0, #4\n"
    "    bne .L_func_005407C0_005407E0\n"
    "    bl func_002FDB2C\n"
    ".L_func_005407C0_005407E0:\n"
    "    pop {r4, pc}\n"
    ".size func_005407C0, . - func_005407C0\n");

/* 0x00541A6C — Complex caller (4 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00541A6C\n"
    ".type func_00541A6C, %function\n"
    "func_00541A6C:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #740\n"
    "    push {r4, lr}\n"
    "    bl func_003D8BF0\n"
    "    sub r0, r0, #224\n"
    "    bl func_003D8BF0\n"
    "    sub r0, r0, #1024\n"
    "    sub r0, r0, #516\n"
    "    pop {r4, pc}\n"
    ".size func_00541A6C, . - func_00541A6C\n");

/* 0x00541A94 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00541A94\n"
    ".type func_00541A94, %function\n"
    "func_00541A94:\n"
    "    vldr s0, [pc, #20]\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [pc, #16]\n"
    "    vstr s0, [r0, #8]\n"
    "    vstr s0, [r0, #12]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00541A94, . - func_00541A94\n");

/* 0x00541B40 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00541B40\n"
    ".type func_00541B40, %function\n"
    "func_00541B40:\n"
    "    cmp r1, #4\n"
    "    bcs .L_func_00541B40_00541B58\n"
    "    add r0, r0, r1, lsl #4\n"
    "    ldrb r1, [r0, #12]\n"
    "    strb r2, [r0, #12]\n"
    "    strb r1, [r0, #13]\n"
    ".L_func_00541B40_00541B58:\n"
    "    bx lr\n"
    ".size func_00541B40, . - func_00541B40\n");

/* 0x005420F8 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005420F8\n"
    ".type func_005420F8, %function\n"
    "func_005420F8:\n"
    "    push {r4, lr}\n"
    "    bl func_0053F0BC\n"
    "    ldr r2, [pc, #16]\n"
    "    mov r1, #0\n"
    "    str r2, [r0]\n"
    "    strb r1, [r0, #308]\n"
    "    str r1, [r0, #312]\n"
    "    pop {r4, pc}\n"
    ".size func_005420F8, . - func_005420F8\n");

/* 0x00542120 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00542120\n"
    ".type func_00542120, %function\n"
    "func_00542120:\n"
    "    vldr s0, [pc, #20]\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [pc, #16]\n"
    "    vstr s0, [r0, #8]\n"
    "    vstr s0, [r0, #12]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00542120, . - func_00542120\n");

/* 0x005423F4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005423F4\n"
    ".type func_005423F4, %function\n"
    "func_005423F4:\n"
    "    vldr s0, [pc, #20]\n"
    "    str r1, [r0, #4]\n"
    "    ldr r1, [pc, #16]\n"
    "    vstr s0, [r0, #8]\n"
    "    vstr s0, [r0, #12]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_005423F4, . - func_005423F4\n");

/* 0x005438B8 — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005438B8\n"
    ".type func_005438B8, %function\n"
    "func_005438B8:\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r1]\n"
    "    mov r4, r1\n"
    "    bl func_00658A74\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r4]\n"
    "    moveq r0, #10\n"
    "    ldrneb r0, [r0, #60]\n"
    "    pop {r4, pc}\n"
    ".size func_005438B8, . - func_005438B8\n");

/* 0x00544DB8 — Moderate caller (2 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00544DB8\n"
    ".type func_00544DB8, %function\n"
    "func_00544DB8:\n"
    "    cmp r1, #0\n"
    "    bxeq lr\n"
    "    push {r3, r4, r5, r6, r7, r8, r9, lr}\n"
    "    mov r4, r0\n"
    "    mov r6, r2\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00544DB8, . - func_00544DB8\n");

/* 0x00545090 — Moderate caller (3 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00545090\n"
    ".type func_00545090, %function\n"
    "func_00545090:\n"
    "    push {r4, lr}\n"
    "    mov r4, r1\n"
    "    mov r1, #1\n"
    "    mov r0, r4\n"
    "    bl func_0053CEBC\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r1, #60\n"
    "    b 0x53cb0c\n"
    ".size func_00545090, . - func_00545090\n");

/* 0x00546BA0 — Complex caller (5 calls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00546BA0\n"
    ".type func_00546BA0, %function\n"
    "func_00546BA0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_005469C4\n"
    "    add r0, r4, #40\n"
    "    bl func_00120828\n"
    "    ldr r1, [pc, #8]\n"
    "    str r1, [r0, #-40]!\n"
    "    pop {r4, lr}\n"
    "    b 0x21a4b8\n"
    ".size func_00546BA0, . - func_00546BA0\n");

/* 0x00548EF0 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00548EF0\n"
    ".type func_00548EF0, %function\n"
    "func_00548EF0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0041C22C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112d58\n"
    ".size func_00548EF0, . - func_00548EF0\n");

/* 0x0054D6DC — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0054D6DC\n"
    ".type func_0054D6DC, %function\n"
    "func_0054D6DC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0041C500\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112cb0\n"
    ".size func_0054D6DC, . - func_0054D6DC\n");

/* 0x00550FC8 — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00550FC8\n"
    ".type func_00550FC8, %function\n"
    "func_00550FC8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0041C98C\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112cb0\n"
    ".size func_00550FC8, . - func_00550FC8\n");

/* 0x005534CC — Moderate caller (3 subcalls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005534CC\n"
    ".type func_005534CC, %function\n"
    "func_005534CC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0041C8D8\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112d58\n"
    ".size func_005534CC, . - func_005534CC\n");

/* 0x005542B4 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005542B4\n"
    ".type func_005542B4, %function\n"
    "func_005542B4:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    bl func_00642E74\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b 0x112cb0\n"
    ".size func_005542B4, . - func_005542B4\n");

/* 0x00558314 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00558314\n"
    ".type func_00558314, %function\n"
    "func_00558314:\n"
    "    cmp r1, #0\n"
    "    movne r1, #6\n"
    "    mov r2, #157\n"
    "    smulbb r1, r1, r2\n"
    "    add r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_00558314, . - func_00558314\n");

/* 0x0055B7C4 — Moderate caller (2 subcalls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055B7C4\n"
    ".type func_0055B7C4, %function\n"
    "func_0055B7C4:\n"
    "    ldr r2, [pc, #16]\n"
    "    add r0, r0, #648\n"
    "    push {r4, lr}\n"
    "    bl func_00152104\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0055B7C4, . - func_0055B7C4\n");

/* 0x0055BFD8 — Complex caller (6 calls) (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055BFD8\n"
    ".type func_0055BFD8, %function\n"
    "func_0055BFD8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0021A24C\n"
    "    add r0, r4, #40\n"
    "    bl func_0021A24C\n"
    "    add r0, r4, #80\n"
    "    bl func_00153DF0\n"
    ".size func_0055BFD8, . - func_0055BFD8\n");

/* 0x0055C0B0 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055C0B0\n"
    ".type func_0055C0B0, %function\n"
    "func_0055C0B0:\n"
    "    add r0, r0, #20480\n"
    "    add r0, r0, #3744\n"
    "    ldr r2, [r0, #8]\n"
    "    orr r2, r2, #8192\n"
    "    str r2, [r0, #8]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_0055C0B0, . - func_0055C0B0\n");

/* 0x0055C27C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055C27C\n"
    ".type func_0055C27C, %function\n"
    "func_0055C27C:\n"
    "    add r0, r0, #20480\n"
    "    add r0, r0, #3744\n"
    "    ldr r2, [r0, #8]\n"
    "    orr r2, r2, #32768\n"
    "    str r2, [r0, #8]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_0055C27C, . - func_0055C27C\n");

/* 0x0055C298 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055C298\n"
    ".type func_0055C298, %function\n"
    "func_0055C298:\n"
    "    add r0, r0, #20480\n"
    "    add r0, r0, #3744\n"
    "    ldr r2, [r0, #12]\n"
    "    orr r2, r2, #262144\n"
    "    str r2, [r0, #12]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_0055C298, . - func_0055C298\n");

/* 0x0055CF88 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055CF88\n"
    ".type func_0055CF88, %function\n"
    "func_0055CF88:\n"
    "    push {r4, lr}\n"
    "    bl func_00413424\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0055CF88_0055CFA4\n"
    "    ldr r1, [pc, #8]\n"
    "    pop {r4, lr}\n"
    "    b 0x655170\n"
    ".L_func_0055CF88_0055CFA4:\n"
    "    pop {r4, pc}\n"
    ".size func_0055CF88, . - func_0055CF88\n");

/* 0x0055CFAC — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055CFAC\n"
    ".type func_0055CFAC, %function\n"
    "func_0055CFAC:\n"
    "    push {r4, lr}\n"
    "    bl func_00413424\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0055CFAC_0055CFC8\n"
    "    ldr r1, [pc, #8]\n"
    "    pop {r4, lr}\n"
    "    b 0x655170\n"
    ".L_func_0055CFAC_0055CFC8:\n"
    "    pop {r4, pc}\n"
    ".size func_0055CFAC, . - func_0055CFAC\n");

/* 0x0055CFD0 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055CFD0\n"
    ".type func_0055CFD0, %function\n"
    "func_0055CFD0:\n"
    "    push {r4, lr}\n"
    "    bl func_00413424\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0055CFD0_0055CFEC\n"
    "    ldrb r0, [r0, #36]\n"
    "    lsl r0, r0, #27\n"
    "    lsr r0, r0, #31\n"
    ".L_func_0055CFD0_0055CFEC:\n"
    "    pop {r4, pc}\n"
    ".size func_0055CFD0, . - func_0055CFD0\n");

/* 0x0055CFF0 — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055CFF0\n"
    ".type func_0055CFF0, %function\n"
    "func_0055CFF0:\n"
    "    push {r4, lr}\n"
    "    bl func_00413424\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0055CFF0_0055D00C\n"
    "    ldr r1, [pc, #8]\n"
    "    pop {r4, lr}\n"
    "    b 0x655170\n"
    ".L_func_0055CFF0_0055D00C:\n"
    "    pop {r4, pc}\n"
    ".size func_0055CFF0, . - func_0055CFF0\n");

/* 0x0055D07C — Moderate caller (3 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055D07C\n"
    ".type func_0055D07C, %function\n"
    "func_0055D07C:\n"
    "    push {r4, lr}\n"
    "    bl func_00413424\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0055D07C_0055D098\n"
    "    pop {r4, lr}\n"
    "    mov r1, #2\n"
    "    b 0x655564\n"
    ".L_func_0055D07C_0055D098:\n"
    "    pop {r4, pc}\n"
    ".size func_0055D07C, . - func_0055D07C\n");

/* 0x0055D61C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055D61C\n"
    ".type func_0055D61C, %function\n"
    "func_0055D61C:\n"
    "    push {r4, lr}\n"
    "    bl func_00413424\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0055D61C_0055D63C\n"
    "    ldrb r1, [r0, #36]\n"
    "    tst r1, #32\n"
    "    ldrne r0, [r0, #48]\n"
    "    moveq r0, #0\n"
    ".L_func_0055D61C_0055D63C:\n"
    "    pop {r4, pc}\n"
    ".size func_0055D61C, . - func_0055D61C\n");

/* 0x0055ECC0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055ECC0\n"
    ".type func_0055ECC0, %function\n"
    "func_0055ECC0:\n"
    "    cmp r1, #14\n"
    "    addcc r0, r0, r1, lsl #2\n"
    "    addcc r0, r0, #4096\n"
    "    ldrcc r0, [r0, #1688]\n"
    "    movcs r0, #0\n"
    "    bx lr\n"
    ".size func_0055ECC0, . - func_0055ECC0\n");

/* 0x00561BB8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00561BB8\n"
    ".type func_00561BB8, %function\n"
    "func_00561BB8:\n"
    "    ldrh r1, [r0, #102]\n"
    "    ldr r2, [pc, #12]\n"
    "    cmp r1, r2\n"
    "    addcc r1, r1, #1\n"
    "    strcch r1, [r0, #102]\n"
    "    bx lr\n"
    ".size func_00561BB8, . - func_00561BB8\n");

/* 0x00561BD4 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00561BD4\n"
    ".type func_00561BD4, %function\n"
    "func_00561BD4:\n"
    "    ldrh r1, [r0, #100]\n"
    "    ldr r2, [pc, #12]\n"
    "    cmp r1, r2\n"
    "    addcc r1, r1, #1\n"
    "    strcch r1, [r0, #100]\n"
    "    bx lr\n"
    ".size func_00561BD4, . - func_00561BD4\n");

/* 0x00561D54 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00561D54\n"
    ".type func_00561D54, %function\n"
    "func_00561D54:\n"
    "    ldrh r1, [r0, #98]\n"
    "    ldr r2, [pc, #12]\n"
    "    cmp r1, r2\n"
    "    addcc r1, r1, #1\n"
    "    strcch r1, [r0, #98]\n"
    "    bx lr\n"
    ".size func_00561D54, . - func_00561D54\n");

/* 0x00561F90 — Moderate caller (2 subcalls) (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00561F90\n"
    ".type func_00561F90, %function\n"
    "func_00561F90:\n"
    "    push {lr}\n"
    "    ldrb r2, [r0]\n"
    "    mov r1, #7\n"
    "    strb r2, [r0, #1]\n"
    "    strb r1, [r0]\n"
    "    bl func_00561DE4\n"
    "    mov r0, #1\n"
    "    pop {pc}\n"
    ".size func_00561F90, . - func_00561F90\n");

/* 0x00562608 — Single field getter/setter or global read (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00562608\n"
    ".type func_00562608, %function\n"
    "func_00562608:\n"
    "    cmp r0, #19\n"
    "    ldrcc r1, [pc, #8]\n"
    "    movcs r0, #0\n"
    "    addcc r0, r1, r0, lsl #4\n"
    "    bx lr\n"
    ".size func_00562608, . - func_00562608\n");

/* 0x0056B0C8 — Complex caller (4 calls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0056B0C8\n"
    ".type func_0056B0C8, %function\n"
    "func_0056B0C8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_0021A24C\n"
    "    add r0, r4, #40\n"
    "    bl func_00153DF0\n"
    ".size func_0056B0C8, . - func_0056B0C8\n");

/* 0x00577664 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00577664\n"
    ".type func_00577664, %function\n"
    "func_00577664:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    mvn r2, #0\n"
    "    str r1, [r0, #12]\n"
    "    str r2, [r0, #8]\n"
    "    strb r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_00577664, . - func_00577664\n");

/* 0x00579784 — Moderate caller (2 subcalls) (size 20 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00579784\n"
    ".type func_00579784, %function\n"
    "func_00579784:\n"
    "    mov r1, #104\n"
    "    push {r4, lr}\n"
    "    bl func_00300AE4\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_00579784, . - func_00579784\n");

/* 0x00579810 — Local arithmetic/bitwise computation (size 32 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00579810\n"
    ".type func_00579810, %function\n"
    "func_00579810:\n"
    "    ldr r3, [r0, #1180]\n"
    "    ldr r2, [pc, #20]\n"
    "    add r1, r1, r3\n"
    "    cmp r1, r2\n"
    "    str r1, [r0, #1180]\n"
    "    movhi r1, r2\n"
    "    str r1, [r0, #1180]\n"
    "    bx lr\n"
    ".size func_00579810, . - func_00579810\n");

/* 0x0057B444 — Single function call wrapper / thunk (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0057B444\n"
    ".type func_0057B444, %function\n"
    "func_0057B444:\n"
    "    movs r3, r2\n"
    "    str r1, [r0, #1188]\n"
    "    beq .L_func_0057B444_0057B45C\n"
    "    mov r2, #0\n"
    "    mov r1, r3\n"
    "    b 0x57e628\n"
    ".L_func_0057B444_0057B45C:\n"
    "    bx lr\n"
    ".size func_0057B444, . - func_0057B444\n");

/* 0x0057B4F4 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0057B4F4\n"
    ".type func_0057B4F4, %function\n"
    "func_0057B4F4:\n"
    "    cmp r1, #0\n"
    "    str r1, [r0, #936]\n"
    "    addne r1, r1, #8\n"
    "    strne r1, [r0, #940]\n"
    "    str r2, [r0, #944]\n"
    "    strb r3, [r0, #948]\n"
    "    bx lr\n"
    ".size func_0057B4F4, . - func_0057B4F4\n");

/* 0x0057B93C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0057B93C\n"
    ".type func_0057B93C, %function\n"
    "func_0057B93C:\n"
    "    push {r4, lr}\n"
    "    ldrd r2, [r1, #40]\n"
    "    ldrb r1, [r0, #896]\n"
    "    tst r1, #1\n"
    "    ldrneb r1, [r0, #968]\n"
    "    tstne r1, #16\n"
    "    blne 0x57d7bc\n"
    "    mov r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_0057B93C, . - func_0057B93C\n");

/* 0x0057BBD8 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0057BBD8\n"
    ".type func_0057BBD8, %function\n"
    "func_0057BBD8:\n"
    "    ldr r2, [r0, #896]\n"
    "    cmp r1, #0\n"
    "    orrne r1, r2, #2\n"
    "    biceq r1, r2, #2\n"
    "    str r1, [r0, #896]\n"
    "    bx lr\n"
    ".size func_0057BBD8, . - func_0057BBD8\n");

/* 0x0057C5D0 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0057C5D0\n"
    ".type func_0057C5D0, %function\n"
    "func_0057C5D0:\n"
    "    ldr r3, [r0, #864]\n"
    "    cmp r2, #0\n"
    "    orrne r1, r1, r3\n"
    "    biceq r1, r3, r1\n"
    "    str r1, [r0, #864]\n"
    "    bx lr\n"
    ".size func_0057C5D0, . - func_0057C5D0\n");

/* 0x0057D51C — Moderate caller (2 subcalls) (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0057D51C\n"
    ".type func_0057D51C, %function\n"
    "func_0057D51C:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0, #900]\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    bl func_003AE398\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #124]\n"
    "    str r0, [r4, #1196]\n"
    "    pop {r4, pc}\n"
    ".size func_0057D51C, . - func_0057D51C\n");

/* 0x0057F6FC — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0057F6FC\n"
    ".type func_0057F6FC, %function\n"
    "func_0057F6FC:\n"
    "    mov r1, #5\n"
    "    str r1, [r0, #796]\n"
    "    str r1, [r0, #800]\n"
    "    str r1, [r0, #804]\n"
    "    str r1, [r0, #808]\n"
    "    mov r2, #0\n"
    "    str r1, [r0, #812]\n"
    "    strb r2, [r0, #826]\n"
    "    bx lr\n"
    ".size func_0057F6FC, . - func_0057F6FC\n");

