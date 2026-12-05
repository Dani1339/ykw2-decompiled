/**
 * @file crt_Remaining.c
 * @brief Remaining CRT/startup/runtime routines (exact byte streams).
 *
 * Startup, AEABI and C++ runtime code mixes ARM and Thumb, with non-word
 * symbol sizes and overlapping Ghidra boundaries. These routines are kept
 * as exact byte streams; clear_bss remains in clear_bss.s because it is
 * already a verified hand-written stub.
 */

/* 0x00100000 — Moderate caller (2 subcalls) (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100000\n"
    ".type func_00100000, %function\n"
    "func_00100000:\n"
    "    bl func_00100024\n"
    ".size func_00100000, . - func_00100000\n");

/* 0x00100004 — Moderate caller (2 subcalls) (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100004\n"
    ".type func_00100004, %function\n"
    "func_00100004:\n"
    "    bl func_00104814\n"
    ".size func_00100004, . - func_00100004\n");

/* 0x00100008 — Moderate caller (2 subcalls) (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100008\n"
    ".type func_00100008, %function\n"
    "func_00100008:\n"
    "    bl func_00138344\n"
    ".size func_00100008, . - func_00100008\n");

/* 0x0010000C — Moderate caller (2 subcalls) (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010000C\n"
    ".type func_0010000C, %function\n"
    "func_0010000C:\n"
    "    bl func_00104888\n"
    ".size func_0010000C, . - func_0010000C\n");

/* 0x00100010 — Moderate caller (2 subcalls) (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100010\n"
    ".type func_00100010, %function\n"
    "func_00100010:\n"
    "    blx 0x102b98\n"
    ".size func_00100010, . - func_00100010\n");

/* 0x00100014 — Moderate caller (2 subcalls) (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100014\n"
    ".type func_00100014, %function\n"
    "func_00100014:\n"
    "    bl func_001047E0\n"
    ".size func_00100014, . - func_00100014\n");

/* 0x00100018 — Moderate caller (2 subcalls) (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100018\n"
    ".type func_00100018, %function\n"
    "func_00100018:\n"
    "    bl func_00104868\n"
    ".size func_00100018, . - func_00100018\n");

/* 0x0010001C — Moderate caller (3 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010001C\n"
    ".type func_0010001C, %function\n"
    "func_0010001C:\n"
    "    bl func_00104780\n"
    "    b 0x104778\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r1, [pc, #20]\n"
    ".size func_0010001C, . - func_0010001C\n");

/* 0x00100048 — Single field getter/setter or global read (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100048\n"
    ".type func_00100048, %function\n"
    "func_00100048:\n"
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD004\n"  /* beq.n 0x100056 */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD001\n"  /* beq.n 0x100056 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x4770\n"  /* bx lr */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x4770\n"  /* bx lr */
    ".size func_00100048, . - func_00100048\n");

/* 0x0010005A — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010005A\n"
    ".type func_0010005A, %function\n"
    "func_0010005A:\n"
    "    andeq fp, ip, r0, ror r5\n"
    "    bcs .L_func_0010005A_0010007A\n"
    "    andeqs sp, r0, r1\n"
    "    .word 0x2104E003\n"
    "    strmib r2, [r0], r0\n"
    "    andeq r4, r3, r0, asr #13\n"
    "    eoreq r0, r9, r2, lsr #32\n"
    "    .word 0xF0002000\n"
    ".L_func_0010005A_0010007A:\n"
    "    .word 0xBD70F802\n"
    ".size func_0010005A, . - func_0010005A\n");

/* 0x00100080 — Single function call wrapper / thunk (size 112 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100080\n"
    ".type func_00100080, %function\n"
    "func_00100080:\n"
    "    .word 0x0017B5FF\n"
    "    .word 0x2600000C\n"
    "    addlt r2, r1, r0, lsl #18\n"
    "    andcs sp, r0, r3, lsl #2\n"
    "    ldrge r2, [r7], #-1793\n"
    "    stmlsda r4, {r0, ip, pc}\n"
    "    .word 0xD1242800\n"
    "    strmib r2, [r0], r5, lsl #2\n"
    "    andls r4, r4, r0, asr #13\n"
    "    .word 0x7821E01F\n"
    "    bls 0x211a50\n"
    "    .word 0xF1FD1C64\n"
    "    .word 0x0005FBDF\n"
    "    mcrrne 12, 7, r1, r0, cr6\n"
    "    stcne 0, cr13, [sp], #60\n"
    "    stmlsda r1, {r0, r1, r4, ip, lr, pc}\n"
    "    andle r2, r3, r0, lsl #16\n"
    "    stmhida r1, {r3, r5, r6, r9, sl, lr}\n"
    "    andhi r9, r1, r1, lsl #16\n"
    "    stmhida r0, {r3, r5, r6, r9, sl, lr}\n"
    "    andle r2, r0, r0, lsl #16\n"
    "    andlt r0, r5, r0, lsr r0\n"
    "    .word 0xF1FDBDF0\n"
    "    .word 0x2104EC70\n"
    "    eoreq r6, r8, r1\n"
    "    .word 0x1E7FE7F7\n"
    "    .word 0x2001D2DD\n"
    "    ldrb r4, [r2, r0, asr #7]!\n"
    ".size func_00100080, . - func_00100080\n");

/* 0x001000F8 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001000F8\n"
    ".type func_001000F8, %function\n"
    "func_001000F8:\n"
    "    add ip, pc, #1\n"
    "    bx ip\n"
    ".size func_001000F8, . - func_001000F8\n");

/* 0x00100100 — Single function call wrapper / thunk (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100100\n"
    ".type func_00100100, %function\n"
    "func_00100100:\n"
    "    ldrlt fp, [ip, #-1039]\n"
    "    bge 0x292d2c\n"
    "    .word 0x4669447B\n"
    "    stmlsda r5, {ip, pc}\n"
    "    .word 0xFC5FF1FD\n"
    "    strmibt r0, [r9], -r4\n"
    "    .word 0xF1FD2000\n"
    "    eoreq pc, r0, sp, ror #24\n"
    "    .word 0xBC08BC1C\n"
    "    ldrmi fp, [r8, -r4]\n"
    ".size func_00100100, . - func_00100100\n");

/* 0x0010012C — Local arithmetic/bitwise computation (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010012C\n"
    ".type func_0010012C, %function\n"
    "func_0010012C:\n"
    "    .word 0xB081B5FF\n"
    "    andeq r0, sp, ip, lsl r0\n"
    "    stmlsda sl, {r0, r1, r2, r4}\n"
    "    andle r2, sl, r0, lsl #16\n"
    "    and r9, r5, r1, lsl #28\n"
    "    eoreq r9, r9, sl, lsl #20\n"
    "    .word 0x47900030\n"
    "    .word 0x19ED19F6\n"
    "    .word 0x1E640020\n"
    "    stmlsda r1, {r1, r2, r4, r5, r6, r7, r9, ip, lr, pc}\n"
    "    .word 0xBDF0B005\n"
    ".size func_0010012C, . - func_0010012C\n");

/* 0x00100158 — Moderate caller (3 subcalls) (size 78 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100158\n"
    ".type func_00100158, %function\n"
    "func_00100158:\n"
    ".short 0xB5FF\n"  /* push {r0, r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0x0014\n"  /* movs r4, r2 */
    ".short 0x000F\n"  /* movs r7, r1 */
    ".short 0xB081\n"  /* sub sp, #4 */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD014\n"  /* beq.n 0x10018e */
    ".short 0x2C01\n"  /* cmp r4, #1 */
    ".short 0xD00C\n"  /* beq.n 0x100182 */
    ".short 0x9804\n"  /* ldr r0, [sp, #16] */
    ".short 0x0865\n"  /* lsrs r5, r4, #1 */
    ".short 0x9A0A\n"  /* ldr r2, [sp, #40] */
    ".short 0x4368\n"  /* muls r0, r5 */
    ".short 0x19C6\n"  /* adds r6, r0, r7 */
    ".short 0x9801\n"  /* ldr r0, [sp, #4] */
    ".short 0x0031\n"  /* movs r1, r6 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD00D\n"  /* beq.n 0x100198 */
    ".short 0xDA0E\n"  /* bge.n 0x10019c */
    ".short 0x002C\n"  /* movs r4, r5 */
    ".short 0xE7EE\n"  /* b.n 0x100160 */
    ".short 0x9A0A\n"  /* ldr r2, [sp, #40] */
    ".short 0x9801\n"  /* ldr r0, [sp, #4] */
    ".short 0x0039\n"  /* movs r1, r7 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD002\n"  /* beq.n 0x100194 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0xB005\n"  /* add sp, #20 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".short 0x0038\n"  /* movs r0, r7 */
    ".short 0xE7FB\n"  /* b.n 0x100190 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0xE7F9\n"  /* b.n 0x100190 */
    ".short 0x9804\n"  /* ldr r0, [sp, #16] */
    ".short 0x1B64\n"  /* subs r4, r4, r5 */
    ".short 0x1837\n"  /* adds r7, r6, r0 */
    ".short 0x1E64\n"  /* subs r4, r4, #1 */
    ".short 0xE7DC\n"  /* b.n 0x100160 */
    ".size func_00100158, . - func_00100158\n");

/* 0x001001A6 — Moderate caller (2 subcalls) (size 116 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001001A6\n"
    ".type func_001001A6, %function\n"
    "func_001001A6:\n"
    "    .word 0x430B0003\n"
    "    .word 0x079BB510\n"
    "    bcs 0x234626\n"
    "    stmgtda r8, {r1, r3, r4, r8, r9, ip, lr, pc}\n"
    "    svcne 0x0012c910\n"
    "    rscles r4, r8, r3, lsr #5\n"
    "    .word 0x06210618\n"
    "    .word 0x0E090E00\n"
    "    .word 0xD10E1A40\n"
    "    streqt r0, [r1], #-1048\n"
    "    .word 0x0C090C00\n"
    "    .word 0xD1081A40\n"
    "    eoreq r0, r1, #24, 4\n"
    "    beq 0x3429e2\n"
    "    .word 0xD1021A40\n"
    "    .word 0x0E210E18\n"
    "    vldrlt s2, [r0, #-256]\n"
    "    andle r2, r3, r0, lsl #20\n"
    "    .word 0xD00307D3\n"
    "    and r1, r7, r2, asr ip\n"
    "    ldclt 0, cr2, [r0, #-0]\n"
    "    stmvcda ip, {r0, r1, fp, ip, sp, lr}\n"
    "    mcrrne 12, 4, r1, r9, cr0\n"
    "    .word 0xD1071B1B\n"
    "    stmvcda ip, {r0, r1, fp, ip, sp, lr}\n"
    "    mcrrne 12, 4, r1, r9, cr0\n"
    "    .word 0xD1011B1B\n"
    "    .word 0xD1F11E92\n"
    "    ldclt 0, cr0, [r0, #-96]\n"
    ".size func_001001A6, . - func_001001A6\n");

/* 0x0010021C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global thunk_FUN_00100224\n"
    ".type thunk_FUN_00100224, %function\n"
    "thunk_FUN_00100224:\n"
    ".word 0xE28FC001, 0xE12FFF1C  @ 0x0010021C: add ip, pc, #1 | bx ip\n"
    ".size thunk_FUN_00100224, . - thunk_FUN_00100224\n");

/* 0x00100224 — Single field getter/setter or global read (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100224\n"
    ".type func_00100224, %function\n"
    "func_00100224:\n"
    ".short 0x2088\n"  /* movs r0, #136 */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".word 0xEC4EF1FD\n"  /* blx 0x2fdac8 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD001\n"  /* beq.n 0x100234 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x7001\n"  /* strb r1, [r0, #0] */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00100224, . - func_00100224\n");

/* 0x0010026E — Large leaf algorithm (size 66 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010026E\n"
    ".type func_0010026E, %function\n"
    "func_0010026E:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".word 0xEA4AF04E\n"  /* blx 0x14e708 */
    ".short 0x6804\n"  /* ldr r4, [r0, #0] */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD115\n"  /* bne.n 0x1002a8 */
    ".short 0x2020\n"  /* movs r0, #32 */
    ".word 0xEC24F1FD\n"  /* blx 0x2fdac8 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0xD012\n"  /* beq.n 0x1002ac */
    ".short 0x490A\n"  /* ldr r1, [pc, #40] */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x602C\n"  /* str r4, [r5, #0] */
    ".short 0xC403\n"  /* stmia r4!, {r0, r1} */
    ".short 0x4909\n"  /* ldr r1, [pc, #36] */
    ".short 0x6021\n"  /* str r1, [r4, #0] */
    ".short 0x7120\n"  /* strb r0, [r4, #4] */
    ".short 0x60A0\n"  /* str r0, [r4, #8] */
    ".short 0x60E0\n"  /* str r0, [r4, #12] */
    ".short 0x4907\n"  /* ldr r1, [pc, #28] */
    ".short 0x6120\n"  /* str r0, [r4, #16] */
    ".short 0x3C08\n"  /* subs r4, #8 */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD001\n"  /* beq.n 0x1002a6 */
    ".word 0xFFBFF7FF\n"  /* bl 0x100224 */
    ".short 0x61E0\n"  /* str r0, [r4, #28] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".word 0xEC3EF1FD\n"  /* blx 0x2fdb2c */
    ".size func_0010026E, . - func_0010026E\n");

/* 0x001002C4 — Local arithmetic/bitwise computation (size 34 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001002C4\n"
    ".type func_001002C4, %function\n"
    "func_001002C4:\n"
    ".short 0xB5FF\n"  /* push {r0, r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0xB081\n"  /* sub sp, #4 */
    ".short 0x001C\n"  /* movs r4, r3 */
    ".short 0x0017\n"  /* movs r7, r2 */
    ".short 0x000E\n"  /* movs r6, r1 */
    ".short 0xD007\n"  /* beq.n 0x1002e0 */
    ".short 0x9D01\n"  /* ldr r5, [sp, #4] */
    ".short 0xE002\n"  /* b.n 0x1002da */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x47B0\n"  /* blx r6 */
    ".short 0x19ED\n"  /* adds r5, r5, r7 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x1E64\n"  /* subs r4, r4, #1 */
    ".short 0xD2F9\n"  /* bcs.n 0x1002d4 */
    ".short 0x9801\n"  /* ldr r0, [sp, #4] */
    ".short 0xB005\n"  /* add sp, #20 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".size func_001002C4, . - func_001002C4\n");

/* 0x001002E8 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global thunk_FUN_001002f0\n"
    ".type thunk_FUN_001002f0, %function\n"
    "thunk_FUN_001002f0:\n"
    ".short 0xC001\n"  /* stmia r0!, {r0} */
    ".short 0xE28F\n"  /* b.n 0x10080c */
    ".word 0xE12FFF1C\n"  /* vrhadd.u16 d14, d12, d31 */
    ".size thunk_FUN_001002f0, . - thunk_FUN_001002f0\n");

/* 0x001002F0 — Single function call wrapper / thunk (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001002F0\n"
    ".type func_001002F0, %function\n"
    "func_001002F0:\n"
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0xE001\n"  /* b.n 0x1002f8 */
    ".short 0x1C80\n"  /* adds r0, r0, #2 */
    ".short 0x1C49\n"  /* adds r1, r1, #1 */
    ".short 0x8802\n"  /* ldrh r2, [r0, #0] */
    ".short 0x2A00\n"  /* cmp r2, #0 */
    ".short 0xD1FA\n"  /* bne.n 0x1002f4 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x4770\n"  /* bx lr */
    ".size func_001002F0, . - func_001002F0\n");

/* 0x00100302 — Complex caller (4 calls) (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100302\n"
    ".type func_00100302, %function\n"
    "func_00100302:\n"
    "    ldmvcda r3, {r1, r6, r9, sl, fp, ip}^\n"
    "    blcs 0x107456\n"
    "    stmvcda fp, {r0, r1, r3, r4, r5, r6, r7, r8, ip, lr, pc}\n"
    "    andvcs r1, r3, r9, asr #24\n"
    "    blcs 0x107462\n"
    "    .word 0x4770D1F9\n"
    ".size func_00100302, . - func_00100302\n");

/* 0x00100324 — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100324\n"
    ".type func_00100324, %function\n"
    "func_00100324:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x6943\n"  /* ldr r3, [r0, #20] */
    ".short 0x2B00\n"  /* cmp r3, #0 */
    ".short 0xD002\n"  /* beq.n 0x100332 */
    ".word 0xF902F002\n"  /* bl 0x102534 */
    ".short 0xE001\n"  /* b.n 0x100336 */
    ".word 0xF99AF000\n"  /* bl 0x10066a */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00100324, . - func_00100324\n");

/* 0x0010063C — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010063C\n"
    ".type func_0010063C, %function\n"
    "func_0010063C:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x6943\n"  /* ldr r3, [r0, #20] */
    ".short 0x2B00\n"  /* cmp r3, #0 */
    ".short 0xD002\n"  /* beq.n 0x10064a */
    ".word 0xFFBEF001\n"  /* bl 0x1025c4 */
    ".short 0xE001\n"  /* b.n 0x10064e */
    ".word 0xF901F000\n"  /* bl 0x100850 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_0010063C, . - func_0010063C\n");

/* 0x0010066A — Moderate caller (3 subcalls) (size 82 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010066A\n"
    ".type func_0010066A, %function\n"
    "func_0010066A:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x000C\n"  /* movs r4, r1 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2A01\n"  /* cmp r2, #1 */
    ".short 0xD005\n"  /* beq.n 0x100680 */
    ".short 0x7828\n"  /* ldrb r0, [r5, #0] */
    ".short 0x0680\n"  /* lsls r0, r0, #26 */
    ".short 0xD500\n"  /* bpl.n 0x10067c */
    ".short 0x69EA\n"  /* ldr r2, [r5, #28] */
    ".short 0x2300\n"  /* movs r3, #0 */
    ".short 0xE002\n"  /* b.n 0x100686 */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0xE005\n"  /* b.n 0x100690 */
    ".short 0x1C5B\n"  /* adds r3, r3, #1 */
    ".short 0x4293\n"  /* cmp r3, r2 */
    ".short 0xD202\n"  /* bcs.n 0x100690 */
    ".short 0x5CE0\n"  /* ldrb r0, [r4, r3] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F9\n"  /* bne.n 0x100684 */
    ".short 0x69A8\n"  /* ldr r0, [r5, #24] */
    ".short 0x18E6\n"  /* adds r6, r4, r3 */
    ".short 0x1AC0\n"  /* subs r0, r0, r3 */
    ".short 0x61A8\n"  /* str r0, [r5, #24] */
    ".short 0x6A28\n"  /* ldr r0, [r5, #32] */
    ".short 0x18C0\n"  /* adds r0, r0, r3 */
    ".short 0x6228\n"  /* str r0, [r5, #32] */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".word 0xF856F1FE\n"  /* bl 0x2fe750 */
    ".short 0xE004\n"  /* b.n 0x1006b0 */
    ".short 0x686A\n"  /* ldr r2, [r5, #4] */
    ".short 0x7820\n"  /* ldrb r0, [r4, #0] */
    ".short 0x68A9\n"  /* ldr r1, [r5, #8] */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x42B4\n"  /* cmp r4, r6 */
    ".short 0xD3F8\n"  /* bcc.n 0x1006a6 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".word 0xF861F1FE\n"  /* bl 0x2fe77c */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_0010066A, . - func_0010066A\n");

/* 0x00100738 — Moderate caller (2 subcalls) (size 34 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100738\n"
    ".type func_00100738, %function\n"
    "func_00100738:\n"
    ".short 0xB5F8\n"  /* push {r3, r4, r5, r6, r7, lr} */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x0017\n"  /* movs r7, r2 */
    ".short 0x000E\n"  /* movs r6, r1 */
    ".short 0x2B00\n"  /* cmp r3, #0 */
    ".short 0xD007\n"  /* beq.n 0x100754 */
    ".short 0x0038\n"  /* movs r0, r7 */
    ".short 0x4358\n"  /* muls r0, r3 */
    ".short 0x1944\n"  /* adds r4, r0, r5 */
    ".short 0x1BE4\n"  /* subs r4, r4, r7 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x47B0\n"  /* blx r6 */
    ".short 0x42A5\n"  /* cmp r5, r4 */
    ".short 0xD1FA\n"  /* bne.n 0x10074a */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x3808\n"  /* subs r0, #8 */
    ".short 0xBDF8\n"  /* pop {r3, r4, r5, r6, r7, pc} */
    ".size func_00100738, . - func_00100738\n");

/* 0x0010075A — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010075A\n"
    ".type func_0010075A, %function\n"
    "func_0010075A:\n"
    "    strcs fp, [r0], #-1299\n"
    "    .word 0xF9B9F1FE\n"
    "    .word 0x2C000004\n"
    "    andcs sp, r3, r2, lsl #2\n"
    "    .word 0xF9C7F1FE\n"
    "    ldclt 0, cr0, [ip, #-128]\n"
    ".size func_0010075A, . - func_0010075A\n");

/* 0x00100784 — Complex caller (10 calls) (size 114 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100784\n"
    ".type func_00100784, %function\n"
    "func_00100784:\n"
    ".short 0xB5F7\n"  /* push {r0, r1, r2, r4, r5, r6, r7, lr} */
    ".short 0x0013\n"  /* movs r3, r2 */
    ".short 0x2400\n"  /* movs r4, #0 */
    ".short 0x0017\n"  /* movs r7, r2 */
    ".short 0x000D\n"  /* movs r5, r1 */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0x000A\n"  /* movs r2, r1 */
    ".short 0x0021\n"  /* movs r1, r4 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xF955F000\n"  /* bl 0x100a44 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0xD10D\n"  /* bne.n 0x1007ba */
    ".short 0x2D00\n"  /* cmp r5, #0 */
    ".short 0xDB01\n"  /* blt.n 0x1007a6 */
    ".short 0x2D17\n"  /* cmp r5, #23 */
    ".short 0xD300\n"  /* bcc.n 0x1007a8 */
    ".short 0x2500\n"  /* movs r5, #0 */
    ".short 0x4917\n"  /* ldr r1, [pc, #92] */
    ".short 0x00A8\n"  /* lsls r0, r5, #2 */
    ".short 0x580A\n"  /* ldr r2, [r1, r0] */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x003B\n"  /* movs r3, r7 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".word 0xFB52F1FE\n"  /* bl 0x2fee5c */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x6870\n"  /* ldr r0, [r6, #4] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD017\n"  /* beq.n 0x1007f0 */
    ".word 0xEB7CF1FE\n"  /* blx 0x2feebc */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xEB78F1FE\n"  /* blx 0x2feebc */
    ".short 0x1828\n"  /* adds r0, r5, r0 */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".word 0xFBA4F1FE\n"  /* bl 0x2fef1c */
    ".short 0x6871\n"  /* ldr r1, [r6, #4] */
    ".word 0xEBA6F1FE\n"  /* blx 0x2fef24 */
    ".short 0x0021\n"  /* movs r1, r4 */
    ".word 0xFD91F7FF\n"  /* bl 0x100302 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x6870\n"  /* ldr r0, [r6, #4] */
    ".word 0xEBD2F1FE\n"  /* blx 0x2fef8c */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xEBD0F1FE\n"  /* blx 0x2fef8c */
    ".short 0x002C\n"  /* movs r4, r5 */
    ".short 0x6074\n"  /* str r4, [r6, #4] */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0xBDFE\n"  /* pop {r1, r2, r3, r4, r5, r6, r7, pc} */
    ".size func_00100784, . - func_00100784\n");

/* 0x0010080C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010080C\n"
    ".type func_0010080C, %function\n"
    "func_0010080C:\n"
    "    .word 0xF1FEB510\n"
    "    stmmidb r2, {r0, r1, r6, r7, r8, r9, fp, ip, sp, lr, pc}\n"
    "    .word 0x21006001\n"
    "    ldclt 0, cr6, [r0, #-260]\n"
    ".size func_0010080C, . - func_0010080C\n");

/* 0x00100850 — Complex caller (6 calls) (size 182 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100850\n"
    ".type func_00100850, %function\n"
    "func_00100850:\n"
    ".short 0xB5F7\n"  /* push {r0, r1, r2, r4, r5, r6, r7, lr} */
    ".short 0x0015\n"  /* movs r5, r2 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x482C\n"  /* ldr r0, [pc, #176] */
    ".short 0xB086\n"  /* sub sp, #24 */
    ".short 0x4478\n"  /* add r0, pc */
    ".short 0x2700\n"  /* movs r7, #0 */
    ".short 0xC803\n"  /* ldmia r0, {r0, r1} */
    ".short 0x003E\n"  /* movs r6, r7 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x9101\n"  /* str r1, [sp, #4] */
    ".short 0xE011\n"  /* b.n 0x10088c */
    ".short 0x9807\n"  /* ldr r0, [sp, #28] */
    ".short 0x466A\n"  /* mov r2, sp */
    ".short 0x0071\n"  /* lsls r1, r6, #1 */
    ".short 0x5A41\n"  /* ldrh r1, [r0, r1] */
    ".short 0xA802\n"  /* add r0, sp, #8 */
    ".word 0xFB97F1FE\n"  /* bl 0x2fefa4 */
    ".short 0x1C41\n"  /* adds r1, r0, #1 */
    ".short 0xD007\n"  /* beq.n 0x10088a */
    ".short 0x7821\n"  /* ldrb r1, [r4, #0] */
    ".short 0x0689\n"  /* lsls r1, r1, #26 */
    ".short 0xD503\n"  /* bpl.n 0x100888 */
    ".short 0x69E2\n"  /* ldr r2, [r4, #28] */
    ".short 0x1839\n"  /* adds r1, r7, r0 */
    ".short 0x4291\n"  /* cmp r1, r2 */
    ".short 0xD80E\n"  /* bhi.n 0x1008a6 */
    ".short 0x183F\n"  /* adds r7, r7, r0 */
    ".short 0x1C76\n"  /* adds r6, r6, #1 */
    ".short 0x7820\n"  /* ldrb r0, [r4, #0] */
    ".short 0x0680\n"  /* lsls r0, r0, #26 */
    ".short 0xD502\n"  /* bpl.n 0x100898 */
    ".short 0x69E0\n"  /* ldr r0, [r4, #28] */
    ".short 0x42B8\n"  /* cmp r0, r7 */
    ".short 0xDD06\n"  /* ble.n 0x1008a6 */
    ".short 0x42AE\n"  /* cmp r6, r5 */
    ".short 0xDBE5\n"  /* blt.n 0x100868 */
    ".short 0x9807\n"  /* ldr r0, [sp, #28] */
    ".short 0x0071\n"  /* lsls r1, r6, #1 */
    ".short 0x5A40\n"  /* ldrh r0, [r0, r1] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1E0\n"  /* bne.n 0x100868 */
    ".short 0x69A0\n"  /* ldr r0, [r4, #24] */
    ".short 0x1BC0\n"  /* subs r0, r0, r7 */
    ".short 0x61A0\n"  /* str r0, [r4, #24] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xFF4FF1FD\n"  /* bl 0x2fe750 */
    ".short 0x4815\n"  /* ldr r0, [pc, #84] */
    ".short 0x4478\n"  /* add r0, pc */
    ".short 0x385A\n"  /* subs r0, #90 */
    ".short 0xC803\n"  /* ldmia r0, {r0, r1} */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x9101\n"  /* str r1, [sp, #4] */
    ".short 0xE016\n"  /* b.n 0x1008f0 */
    ".short 0x0041\n"  /* lsls r1, r0, #1 */
    ".short 0x466A\n"  /* mov r2, sp */
    ".short 0x9807\n"  /* ldr r0, [sp, #28] */
    ".short 0x5A41\n"  /* ldrh r1, [r0, r1] */
    ".short 0xA802\n"  /* add r0, sp, #8 */
    ".word 0xFB6AF1FE\n"  /* bl 0x2fefa4 */
    ".short 0x9005\n"  /* str r0, [sp, #20] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0xD00A\n"  /* beq.n 0x1008ec */
    ".short 0x2500\n"  /* movs r5, #0 */
    ".short 0xE005\n"  /* b.n 0x1008e6 */
    ".short 0x6862\n"  /* ldr r2, [r4, #4] */
    ".short 0xA802\n"  /* add r0, sp, #8 */
    ".short 0x68A1\n"  /* ldr r1, [r4, #8] */
    ".short 0x5D40\n"  /* ldrb r0, [r0, r5] */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x1C6D\n"  /* adds r5, r5, #1 */
    ".short 0x9805\n"  /* ldr r0, [sp, #20] */
    ".short 0x4285\n"  /* cmp r5, r0 */
    ".short 0xD3F6\n"  /* bcc.n 0x1008da */
    ".short 0x9804\n"  /* ldr r0, [sp, #16] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x42B0\n"  /* cmp r0, r6 */
    ".short 0x9004\n"  /* str r0, [sp, #16] */
    ".short 0xDBE5\n"  /* blt.n 0x1008c2 */
    ".short 0x6A20\n"  /* ldr r0, [r4, #32] */
    ".short 0x19C0\n"  /* adds r0, r0, r7 */
    ".short 0x6220\n"  /* str r0, [r4, #32] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xFF3DF1FD\n"  /* bl 0x2fe77c */
    ".short 0xB009\n"  /* add sp, #36 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".size func_00100850, . - func_00100850\n");

/* 0x00100A24 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global thunk_FUN_00100a36\n"
    ".type thunk_FUN_00100a36, %function\n"
    "thunk_FUN_00100a36:\n"
    ".short 0xC00B\n"  /* stmia r0!, {r0, r1, r3} */
    ".short 0xE28F\n"  /* b.n 0x100f48 */
    ".word 0xE12FFF1C\n"  /* vrhadd.u16 d14, d12, d31 */
    ".size thunk_FUN_00100a36, . - thunk_FUN_00100a36\n");

/* 0x00100A36 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100A36\n"
    ".type func_00100A36, %function\n"
    "func_00100A36:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    svc 0x00c0f1fc\n"
    "    ldclt 0, cr6, [r0, #-16]\n"
    ".size func_00100A36, . - func_00100A36\n");

/* 0x00100A44 — Complex caller (11 calls) (size 330 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100A44\n"
    ".type func_00100A44, %function\n"
    "func_00100A44:\n"
    ".short 0xB5FF\n"  /* push {r0, r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0xB08B\n"  /* sub sp, #44 */
    ".short 0x4E51\n"  /* ldr r6, [pc, #324] */
    ".short 0x6830\n"  /* ldr r0, [r6, #0] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD16B\n"  /* bne.n 0x100b28 */
    ".short 0xA050\n"  /* add r0, pc, #320 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0xD101\n"  /* bne.n 0x100a5e */
    ".short 0x0035\n"  /* movs r5, r6 */
    ".short 0x350C\n"  /* adds r5, #12 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x213A\n"  /* movs r1, #58 */
    ".word 0xF8D9F000\n"  /* bl 0x100c18 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD00E\n"  /* beq.n 0x100a88 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x4A48\n"  /* ldr r2, [pc, #288] */
    ".short 0x7001\n"  /* strb r1, [r0, #0] */
    ".short 0x1D12\n"  /* adds r2, r2, #4 */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0xA14A\n"  /* add r1, pc, #296 */
    ".word 0xF8AFF000\n"  /* bl 0x100bd8 */
    ".short 0x2801\n"  /* cmp r0, #1 */
    ".short 0xD102\n"  /* bne.n 0x100a84 */
    ".short 0x6870\n"  /* ldr r0, [r6, #4] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xDC01\n"  /* bgt.n 0x100a88 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x6070\n"  /* str r0, [r6, #4] */
    ".short 0x4946\n"  /* ldr r1, [pc, #280] */
    ".short 0x2014\n"  /* movs r0, #20 */
    ".short 0x9106\n"  /* str r1, [sp, #24] */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0xD01E\n"  /* beq.n 0x100ad4 */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x0249\n"  /* lsls r1, r1, #9 */
    ".short 0x6041\n"  /* str r1, [r0, #4] */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x6081\n"  /* str r1, [r0, #8] */
    ".short 0x60C1\n"  /* str r1, [r0, #12] */
    ".short 0x4941\n"  /* ldr r1, [pc, #260] */
    ".short 0x0038\n"  /* movs r0, r7 */
    ".short 0x3010\n"  /* adds r0, #16 */
    ".short 0x6039\n"  /* str r1, [r7, #0] */
    ".short 0x9005\n"  /* str r0, [sp, #20] */
    ".short 0x003C\n"  /* movs r4, r7 */
    ".short 0xA809\n"  /* add r0, sp, #36 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0002\n"  /* movs r2, r0 */
    ".short 0x493D\n"  /* ldr r1, [pc, #244] */
    ".short 0xA804\n"  /* add r0, sp, #16 */
    ".word 0xFB87F1FE\n"  /* bl 0x2ff1cc */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x9805\n"  /* ldr r0, [sp, #20] */
    ".word 0xFB9FF1FE\n"  /* bl 0x2ff204 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x3C10\n"  /* subs r4, #16 */
    ".short 0xA804\n"  /* add r0, sp, #16 */
    ".word 0xFBB8F1FE\n"  /* bl 0x2ff240 */
    ".short 0x4837\n"  /* ldr r0, [pc, #220] */
    ".short 0x6020\n"  /* str r0, [r4, #0] */
    ".short 0x4C33\n"  /* ldr r4, [pc, #204] */
    ".short 0xA808\n"  /* add r0, sp, #32 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0002\n"  /* movs r2, r0 */
    ".short 0x0029\n"  /* movs r1, r5 */
    ".short 0xA801\n"  /* add r0, sp, #4 */
    ".word 0xFB73F1FE\n"  /* bl 0x2ff1cc */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0x4668\n"  /* mov r0, sp */
    ".word 0xFBAFF1FE\n"  /* bl 0x2ff24c */
    ".short 0x0002\n"  /* movs r2, r0 */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x0039\n"  /* movs r1, r7 */
    ".short 0x68C3\n"  /* ldr r3, [r0, #12] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x4798\n"  /* blx r3 */
    ".short 0x60B0\n"  /* str r0, [r6, #8] */
    ".short 0x9C00\n"  /* ldr r4, [sp, #0] */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD00E\n"  /* beq.n 0x100b20 */
    ".short 0x69E0\n"  /* ldr r0, [r4, #28] */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x61E0\n"  /* str r0, [r4, #28] */
    ".short 0xD10A\n"  /* bne.n 0x100b20 */
    ".short 0x69A0\n"  /* ldr r0, [r4, #24] */
    ".word 0xEA3EF1FE\n"  /* blx 0x2fef8c */
    ".short 0x68A0\n"  /* ldr r0, [r4, #8] */
    ".word 0xEA3CF1FE\n"  /* blx 0x2fef8c */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xFBAAF1FE\n"  /* bl 0x2ff270 */
    ".word 0xEBB2F1FE\n"  /* blx 0x2ff284 */
    ".short 0xA801\n"  /* add r0, sp, #4 */
    ".word 0xFB8DF1FE\n"  /* bl 0x2ff240 */
    ".short 0x6035\n"  /* str r5, [r6, #0] */
    ".short 0x68B0\n"  /* ldr r0, [r6, #8] */
    ".short 0x1C41\n"  /* adds r1, r0, #1 */
    ".short 0xD02D\n"  /* beq.n 0x100b8a */
    ".short 0x9004\n"  /* str r0, [sp, #16] */
    ".short 0x6877\n"  /* ldr r7, [r6, #4] */
    ".short 0x4C1C\n"  /* ldr r4, [pc, #112] */
    ".short 0x9E0D\n"  /* ldr r6, [sp, #52] */
    ".short 0xAD02\n"  /* add r5, sp, #8 */
    ".short 0xA807\n"  /* add r0, sp, #28 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0002\n"  /* movs r2, r0 */
    ".short 0xA116\n"  /* add r1, pc, #88 */
    ".short 0xA803\n"  /* add r0, sp, #12 */
    ".word 0xFB42F1FE\n"  /* bl 0x2ff1cc */
    ".short 0x9600\n"  /* str r6, [sp, #0] */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x003B\n"  /* movs r3, r7 */
    ".short 0x6906\n"  /* ldr r6, [r0, #16] */
    ".short 0x0021\n"  /* movs r1, r4 */
    ".short 0x9A04\n"  /* ldr r2, [sp, #16] */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x47B0\n"  /* blx r6 */
    ".short 0xA803\n"  /* add r0, sp, #12 */
    ".word 0xFB70F1FE\n"  /* bl 0x2ff240 */
    ".short 0x9A02\n"  /* ldr r2, [sp, #8] */
    ".short 0x0010\n"  /* movs r0, r2 */
    ".short 0x380C\n"  /* subs r0, #12 */
    ".short 0x6880\n"  /* ldr r0, [r0, #8] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD00B\n"  /* beq.n 0x100b84 */
    ".short 0x9B0E\n"  /* ldr r3, [sp, #56] */
    ".short 0x990C\n"  /* ldr r1, [sp, #48] */
    ".short 0x980B\n"  /* ldr r0, [sp, #44] */
    ".word 0xF973F1FE\n"  /* bl 0x2fee5c */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0xA802\n"  /* add r0, sp, #8 */
    ".word 0xFB61F1FE\n"  /* bl 0x2ff240 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xB00F\n"  /* add sp, #60 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".short 0xA802\n"  /* add r0, sp, #8 */
    ".word 0xFB5BF1FE\n"  /* bl 0x2ff240 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0xE7F8\n"  /* b.n 0x100b80 */
    ".size func_00100A44, . - func_00100A44\n");

/* 0x00100BB4 — Local arithmetic/bitwise computation (size 36 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100BB4\n"
    ".type func_00100BB4, %function\n"
    "func_00100BB4:\n"
    "    .word 0x1E43B510\n"
    "    mrrcne 8, 5, r7, fp, cr12\n"
    "    .word 0xD1FB2C00\n"
    "    stmvcda ip, {r0, r2, sp, lr, pc}\n"
    "    andvcs r1, ip, r9, asr #24\n"
    "    .word 0x2C001C5B\n"
    "    .word 0x1E52D003\n"
    "    .word 0x2100D2F7\n"
    "    ldclt 0, cr7, [r0, #-100]\n"
    ".size func_00100BB4, . - func_00100BB4\n");

/* 0x00100BD8 — Local arithmetic/bitwise computation (size 54 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100BD8\n"
    ".type func_00100BD8, %function\n"
    "func_00100BD8:\n"
    ".short 0xB40F\n"  /* push {r0, r1, r2, r3} */
    ".short 0xB500\n"  /* push {lr} */
    ".short 0xB08D\n"  /* sub sp, #52 */
    ".short 0xA910\n"  /* add r1, sp, #64 */
    ".short 0x9009\n"  /* str r0, [sp, #36] */
    ".short 0x900B\n"  /* str r0, [sp, #44] */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".short 0x9100\n"  /* str r1, [sp, #0] */
    ".short 0x900A\n"  /* str r0, [sp, #40] */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x900C\n"  /* str r0, [sp, #48] */
    ".short 0x4807\n"  /* ldr r0, [pc, #28] */
    ".short 0x4478\n"  /* add r0, pc */
    ".short 0x9006\n"  /* str r0, [sp, #24] */
    ".short 0x4807\n"  /* ldr r0, [pc, #28] */
    ".short 0x4478\n"  /* add r0, pc */
    ".short 0x466A\n"  /* mov r2, sp */
    ".short 0x9007\n"  /* str r0, [sp, #28] */
    ".short 0x990F\n"  /* ldr r1, [sp, #60] */
    ".short 0xA809\n"  /* add r0, sp, #36 */
    ".word 0xF837F000\n"  /* bl 0x100c74 */
    ".short 0xB00D\n"  /* add sp, #52 */
    ".short 0xBC08\n"  /* pop {r3} */
    ".short 0xB004\n"  /* add sp, #16 */
    ".short 0x4718\n"  /* bx r3 */
    ".size func_00100BD8, . - func_00100BD8\n");

/* 0x00100C18 — Local arithmetic/bitwise computation (size 24 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100C18\n"
    ".type func_00100C18, %function\n"
    "func_00100C18:\n"
    "    andcs r0, r0, #11534336\n"
    "    stmvcda r1, {r0, r1, r3, r4, r9, sl, fp}\n"
    "    addmis r1, r9, #64, 24\n"
    "    .word 0x1E42D100\n"
    "    .word 0xD1F82900\n"
    "    .word 0x47700010\n"
    ".size func_00100C18, . - func_00100C18\n");

/* 0x00100C30 — Local arithmetic/bitwise computation (size 50 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100C30\n"
    ".type func_00100C30, %function\n"
    "func_00100C30:\n"
    ".short 0xB57C\n"  /* push {r2, r3, r4, r5, r6, lr} */
    ".short 0x001D\n"  /* movs r5, r3 */
    ".short 0x0016\n"  /* movs r6, r2 */
    ".short 0x000C\n"  /* movs r4, r1 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xD001\n"  /* beq.n 0x100c40 */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x4B08\n"  /* ldr r3, [pc, #32] */
    ".short 0x447B\n"  /* add r3, pc */
    ".short 0x4669\n"  /* mov r1, sp */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0x002A\n"  /* movs r2, r5 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xFEC1F1FC\n"  /* bl 0x2fd9d2 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD003\n"  /* beq.n 0x100c5e */
    ".short 0x4669\n"  /* mov r1, sp */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".word 0xFECDF1FC\n"  /* bl 0x2fd9f8 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0xBD7C\n"  /* pop {r2, r3, r4, r5, r6, pc} */
    ".size func_00100C30, . - func_00100C30\n");

/* 0x00100C74 — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100C74\n"
    ".type func_00100C74, %function\n"
    "func_00100C74:\n"
    "    sbcvss fp, r1, r0, lsl r5\n"
    "    ldrmibt r4, [r9], #-2309\n"
    "    stmmidb r5, {r0, r4, r6, r8, sp, lr}\n"
    "    andvss r4, r1, #2030043136\n"
    "    .word 0x61112100\n"
    "    .word 0xF0000011\n"
    "    ldclt 14, cr15, [r0, #-148]\n"
    ".size func_00100C74, . - func_00100C74\n");

/* 0x00100CDC — Complex caller (6 calls) (size 330 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100CDC\n"
    ".type func_00100CDC, %function\n"
    "func_00100CDC:\n"
    ".short 0xB5FF\n"  /* push {r0, r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0x2500\n"  /* movs r5, #0 */
    ".short 0x001C\n"  /* movs r4, r3 */
    ".short 0x43ED\n"  /* mvns r5, r5 */
    ".short 0xB085\n"  /* sub sp, #20 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0x689F\n"  /* ldr r7, [r3, #8] */
    ".short 0x685E\n"  /* ldr r6, [r3, #4] */
    ".short 0x69A1\n"  /* ldr r1, [r4, #24] */
    ".short 0x9806\n"  /* ldr r0, [sp, #24] */
    ".short 0x1C6D\n"  /* adds r5, r5, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0x6A21\n"  /* ldr r1, [r4, #32] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F6\n"  /* bne.n 0x100cf0 */
    ".short 0x9802\n"  /* ldr r0, [sp, #8] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0xD00C\n"  /* beq.n 0x100d22 */
    ".short 0x2003\n"  /* movs r0, #3 */
    ".short 0x0240\n"  /* lsls r0, r0, #9 */
    ".short 0x4386\n"  /* bics r6, r0 */
    ".short 0x2F00\n"  /* cmp r7, #0 */
    ".short 0xDD19\n"  /* ble.n 0x100d46 */
    ".short 0x0670\n"  /* lsls r0, r6, #25 */
    ".short 0xD514\n"  /* bpl.n 0x100d40 */
    ".short 0x9802\n"  /* ldr r0, [sp, #8] */
    ".short 0x282B\n"  /* cmp r0, #43 */
    ".short 0xD009\n"  /* beq.n 0x100d30 */
    ".short 0x282D\n"  /* cmp r0, #45 */
    ".short 0xD10F\n"  /* bne.n 0x100d40 */
    ".short 0xE003\n"  /* b.n 0x100d2a */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".short 0xB009\n"  /* add sp, #36 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x0280\n"  /* lsls r0, r0, #10 */
    ".short 0x4306\n"  /* orrs r6, r0 */
    ".short 0x69A1\n"  /* ldr r1, [r4, #24] */
    ".short 0x9806\n"  /* ldr r0, [sp, #24] */
    ".short 0x1C6D\n"  /* adds r5, r5, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x1E7F\n"  /* subs r7, r7, #1 */
    ".short 0x2F00\n"  /* cmp r7, #0 */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0xDD02\n"  /* ble.n 0x100d46 */
    ".short 0x9802\n"  /* ldr r0, [sp, #8] */
    ".short 0x2830\n"  /* cmp r0, #48 */
    ".short 0xD003\n"  /* beq.n 0x100d4e */
    ".short 0x9807\n"  /* ldr r0, [sp, #28] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD028\n"  /* beq.n 0x100d9e */
    ".short 0xE024\n"  /* b.n 0x100d98 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x69A1\n"  /* ldr r1, [r4, #24] */
    ".short 0x0240\n"  /* lsls r0, r0, #9 */
    ".short 0x4306\n"  /* orrs r6, r0 */
    ".short 0x1C6D\n"  /* adds r5, r5, #1 */
    ".short 0x9806\n"  /* ldr r0, [sp, #24] */
    ".short 0x1E7F\n"  /* subs r7, r7, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x2F00\n"  /* cmp r7, #0 */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0xDD03\n"  /* ble.n 0x100d6c */
    ".short 0x2878\n"  /* cmp r0, #120 */
    ".short 0xD005\n"  /* beq.n 0x100d74 */
    ".short 0x2858\n"  /* cmp r0, #88 */
    ".short 0xD003\n"  /* beq.n 0x100d74 */
    ".short 0x9807\n"  /* ldr r0, [sp, #28] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD010\n"  /* beq.n 0x100d94 */
    ".short 0xE011\n"  /* b.n 0x100d98 */
    ".short 0x9807\n"  /* ldr r0, [sp, #28] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD001\n"  /* beq.n 0x100d7e */
    ".short 0x2810\n"  /* cmp r0, #16 */
    ".short 0xD10C\n"  /* bne.n 0x100d98 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x69A1\n"  /* ldr r1, [r4, #24] */
    ".short 0x0240\n"  /* lsls r0, r0, #9 */
    ".short 0x4386\n"  /* bics r6, r0 */
    ".short 0x1C6D\n"  /* adds r5, r5, #1 */
    ".short 0x9806\n"  /* ldr r0, [sp, #24] */
    ".short 0x1E7F\n"  /* subs r7, r7, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0x2010\n"  /* movs r0, #16 */
    ".short 0xE000\n"  /* b.n 0x100d96 */
    ".short 0x2008\n"  /* movs r0, #8 */
    ".short 0x9007\n"  /* str r0, [sp, #28] */
    ".short 0x17C0\n"  /* asrs r0, r0, #31 */
    ".short 0x9003\n"  /* str r0, [sp, #12] */
    ".short 0xE016\n"  /* b.n 0x100dcc */
    ".short 0x200A\n"  /* movs r0, #10 */
    ".short 0xE7F9\n"  /* b.n 0x100d96 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x9B03\n"  /* ldr r3, [sp, #12] */
    ".short 0x0240\n"  /* lsls r0, r0, #9 */
    ".short 0x4306\n"  /* orrs r6, r0 */
    ".short 0x9A07\n"  /* ldr r2, [sp, #28] */
    ".short 0x9901\n"  /* ldr r1, [sp, #4] */
    ".short 0x9800\n"  /* ldr r0, [sp, #0] */
    ".short 0x1E7F\n"  /* subs r7, r7, #1 */
    ".word 0xEBB2F1FE\n"  /* blx 0x2ff518 */
    ".short 0x9A02\n"  /* ldr r2, [sp, #8] */
    ".short 0x17D3\n"  /* asrs r3, r2, #31 */
    ".short 0x1880\n"  /* adds r0, r0, r2 */
    ".short 0x4159\n"  /* adcs r1, r3 */
    ".short 0x9101\n"  /* str r1, [sp, #4] */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x69A1\n"  /* ldr r1, [r4, #24] */
    ".short 0x9806\n"  /* ldr r0, [sp, #24] */
    ".short 0x1C6D\n"  /* adds r5, r5, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0x2F00\n"  /* cmp r7, #0 */
    ".short 0xDD06\n"  /* ble.n 0x100dde */
    ".short 0x9907\n"  /* ldr r1, [sp, #28] */
    ".short 0x9802\n"  /* ldr r0, [sp, #8] */
    ".word 0xFBACF1FE\n"  /* bl 0x2ff530 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0xDAE1\n"  /* bge.n 0x100da2 */
    ".short 0x69E1\n"  /* ldr r1, [r4, #28] */
    ".short 0x9806\n"  /* ldr r0, [sp, #24] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x05B0\n"  /* lsls r0, r6, #22 */
    ".short 0xD402\n"  /* bmi.n 0x100dee */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".short 0xE79B\n"  /* b.n 0x100d26 */
    ".short 0x07F0\n"  /* lsls r0, r6, #31 */
    ".short 0xD110\n"  /* bne.n 0x100e14 */
    ".short 0x0670\n"  /* lsls r0, r6, #25 */
    ".short 0xD510\n"  /* bpl.n 0x100e18 */
    ".short 0x0570\n"  /* lsls r0, r6, #21 */
    ".short 0xD505\n"  /* bpl.n 0x100e06 */
    ".short 0x9800\n"  /* ldr r0, [sp, #0] */
    ".short 0x9B01\n"  /* ldr r3, [sp, #4] */
    ".short 0x2200\n"  /* movs r2, #0 */
    ".short 0x4241\n"  /* negs r1, r0 */
    ".short 0x419A\n"  /* sbcs r2, r3 */
    ".short 0xE001\n"  /* b.n 0x100e0a */
    ".short 0x9A01\n"  /* ldr r2, [sp, #4] */
    ".short 0x9900\n"  /* ldr r1, [sp, #0] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x1D03\n"  /* adds r3, r0, #4 */
    ".short 0x6023\n"  /* str r3, [r4, #0] */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0xC006\n"  /* stmia r0!, {r1, r2} */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0xE786\n"  /* b.n 0x100d26 */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x1D01\n"  /* adds r1, r0, #4 */
    ".short 0x6021\n"  /* str r1, [r4, #0] */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0x9A01\n"  /* ldr r2, [sp, #4] */
    ".short 0x9900\n"  /* ldr r1, [sp, #0] */
    ".short 0xE7F5\n"  /* b.n 0x100e12 */
    ".size func_00100CDC, . - func_00100CDC\n");

/* 0x00100E26 — Complex caller (4 calls) (size 330 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100E26\n"
    ".type func_00100E26, %function\n"
    "func_00100E26:\n"
    ".short 0xB5FF\n"  /* push {r0, r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0x2700\n"  /* movs r7, #0 */
    ".short 0x001D\n"  /* movs r5, r3 */
    ".short 0x43FF\n"  /* mvns r7, r7 */
    ".short 0xB083\n"  /* sub sp, #12 */
    ".short 0x685C\n"  /* ldr r4, [r3, #4] */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0x689E\n"  /* ldr r6, [r3, #8] */
    ".short 0x69A9\n"  /* ldr r1, [r5, #24] */
    ".short 0x9804\n"  /* ldr r0, [sp, #16] */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x6A29\n"  /* ldr r1, [r5, #32] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F6\n"  /* bne.n 0x100e38 */
    ".short 0x9800\n"  /* ldr r0, [sp, #0] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0xD00C\n"  /* beq.n 0x100e6a */
    ".short 0x2003\n"  /* movs r0, #3 */
    ".short 0x0240\n"  /* lsls r0, r0, #9 */
    ".short 0x4384\n"  /* bics r4, r0 */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0xDD19\n"  /* ble.n 0x100e8e */
    ".short 0x0660\n"  /* lsls r0, r4, #25 */
    ".short 0xD514\n"  /* bpl.n 0x100e88 */
    ".short 0x9800\n"  /* ldr r0, [sp, #0] */
    ".short 0x282B\n"  /* cmp r0, #43 */
    ".short 0xD009\n"  /* beq.n 0x100e78 */
    ".short 0x282D\n"  /* cmp r0, #45 */
    ".short 0xD10F\n"  /* bne.n 0x100e88 */
    ".short 0xE003\n"  /* b.n 0x100e72 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".short 0xB007\n"  /* add sp, #28 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x0280\n"  /* lsls r0, r0, #10 */
    ".short 0x4304\n"  /* orrs r4, r0 */
    ".short 0x69A9\n"  /* ldr r1, [r5, #24] */
    ".short 0x9804\n"  /* ldr r0, [sp, #16] */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x1E76\n"  /* subs r6, r6, #1 */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xDD02\n"  /* ble.n 0x100e8e */
    ".short 0x9800\n"  /* ldr r0, [sp, #0] */
    ".short 0x2830\n"  /* cmp r0, #48 */
    ".short 0xD003\n"  /* beq.n 0x100e96 */
    ".short 0x9805\n"  /* ldr r0, [sp, #20] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD025\n"  /* beq.n 0x100ee0 */
    ".short 0xE035\n"  /* b.n 0x100f02 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x69A9\n"  /* ldr r1, [r5, #24] */
    ".short 0x0240\n"  /* lsls r0, r0, #9 */
    ".short 0x4304\n"  /* orrs r4, r0 */
    ".short 0x1E76\n"  /* subs r6, r6, #1 */
    ".short 0x9804\n"  /* ldr r0, [sp, #16] */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xDD03\n"  /* ble.n 0x100eb4 */
    ".short 0x2878\n"  /* cmp r0, #120 */
    ".short 0xD005\n"  /* beq.n 0x100ebc */
    ".short 0x2858\n"  /* cmp r0, #88 */
    ".short 0xD003\n"  /* beq.n 0x100ebc */
    ".short 0x9805\n"  /* ldr r0, [sp, #20] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD010\n"  /* beq.n 0x100edc */
    ".short 0xE022\n"  /* b.n 0x100f02 */
    ".short 0x9805\n"  /* ldr r0, [sp, #20] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD001\n"  /* beq.n 0x100ec6 */
    ".short 0x2810\n"  /* cmp r0, #16 */
    ".short 0xD11D\n"  /* bne.n 0x100f02 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x69A9\n"  /* ldr r1, [r5, #24] */
    ".short 0x0240\n"  /* lsls r0, r0, #9 */
    ".short 0x4384\n"  /* bics r4, r0 */
    ".short 0x1E76\n"  /* subs r6, r6, #1 */
    ".short 0x9804\n"  /* ldr r0, [sp, #16] */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x2010\n"  /* movs r0, #16 */
    ".short 0xE002\n"  /* b.n 0x100ee2 */
    ".short 0x2008\n"  /* movs r0, #8 */
    ".short 0xE000\n"  /* b.n 0x100ee2 */
    ".short 0x200A\n"  /* movs r0, #10 */
    ".short 0x9005\n"  /* str r0, [sp, #20] */
    ".short 0xE00D\n"  /* b.n 0x100f02 */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x9A05\n"  /* ldr r2, [sp, #20] */
    ".short 0x0249\n"  /* lsls r1, r1, #9 */
    ".short 0x430C\n"  /* orrs r4, r1 */
    ".short 0x9901\n"  /* ldr r1, [sp, #4] */
    ".short 0x1E76\n"  /* subs r6, r6, #1 */
    ".short 0x4351\n"  /* muls r1, r2 */
    ".short 0x1808\n"  /* adds r0, r1, r0 */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0x69A9\n"  /* ldr r1, [r5, #24] */
    ".short 0x9804\n"  /* ldr r0, [sp, #16] */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0xDD05\n"  /* ble.n 0x100f12 */
    ".short 0x9905\n"  /* ldr r1, [sp, #20] */
    ".short 0x9800\n"  /* ldr r0, [sp, #0] */
    ".word 0xFB11F1FE\n"  /* bl 0x2ff530 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xDAE9\n"  /* bge.n 0x100ee6 */
    ".short 0x69E9\n"  /* ldr r1, [r5, #28] */
    ".short 0x9804\n"  /* ldr r0, [sp, #16] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x05A0\n"  /* lsls r0, r4, #22 */
    ".short 0xD402\n"  /* bmi.n 0x100f22 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".short 0xE7A5\n"  /* b.n 0x100e6e */
    ".short 0x07E0\n"  /* lsls r0, r4, #31 */
    ".short 0xD122\n"  /* bne.n 0x100f6c */
    ".short 0x0660\n"  /* lsls r0, r4, #25 */
    ".short 0xD511\n"  /* bpl.n 0x100f4e */
    ".short 0x0560\n"  /* lsls r0, r4, #21 */
    ".short 0x9801\n"  /* ldr r0, [sp, #4] */
    ".short 0xD500\n"  /* bpl.n 0x100f32 */
    ".short 0x4240\n"  /* negs r0, r0 */
    ".short 0x6829\n"  /* ldr r1, [r5, #0] */
    ".short 0x1D0A\n"  /* adds r2, r1, #4 */
    ".short 0x602A\n"  /* str r2, [r5, #0] */
    ".short 0x6809\n"  /* ldr r1, [r1, #0] */
    ".short 0x0522\n"  /* lsls r2, r4, #20 */
    ".short 0xD501\n"  /* bpl.n 0x100f42 */
    ".short 0x7008\n"  /* strb r0, [r1, #0] */
    ".short 0xE014\n"  /* b.n 0x100f6c */
    ".short 0x0722\n"  /* lsls r2, r4, #28 */
    ".short 0xD501\n"  /* bpl.n 0x100f4a */
    ".short 0x8008\n"  /* strh r0, [r1, #0] */
    ".short 0xE010\n"  /* b.n 0x100f6c */
    ".short 0x6008\n"  /* str r0, [r1, #0] */
    ".short 0xE00E\n"  /* b.n 0x100f6c */
    ".short 0x6828\n"  /* ldr r0, [r5, #0] */
    ".short 0x1D01\n"  /* adds r1, r0, #4 */
    ".short 0x6029\n"  /* str r1, [r5, #0] */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0x0521\n"  /* lsls r1, r4, #20 */
    ".short 0xD502\n"  /* bpl.n 0x100f60 */
    ".short 0x9901\n"  /* ldr r1, [sp, #4] */
    ".short 0x7001\n"  /* strb r1, [r0, #0] */
    ".short 0xE005\n"  /* b.n 0x100f6c */
    ".short 0x0721\n"  /* lsls r1, r4, #28 */
    ".short 0x9901\n"  /* ldr r1, [sp, #4] */
    ".short 0xD501\n"  /* bpl.n 0x100f6a */
    ".short 0x8001\n"  /* strh r1, [r0, #0] */
    ".short 0xE000\n"  /* b.n 0x100f6c */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x0038\n"  /* movs r0, r7 */
    ".short 0xE77E\n"  /* b.n 0x100e6e */
    ".size func_00100E26, . - func_00100E26\n");

/* 0x00100F70 — Single function call wrapper / thunk (size 232 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00100F70\n"
    ".type func_00100F70, %function\n"
    "func_00100F70:\n"
    "    .word 0xB083B5FF\n"
    "    andeqs r2, r4, r0\n"
    "    ldmvsda r0, {ip, pc}^\n"
    "    andls r2, r1, r0, lsl #12\n"
    "    ldmvs r7, {r0, r4, r7, r8, fp, sp, lr}\n"
    "    strmi r9, [r8, r4, lsl #16]\n"
    "    stmlsdb ip, {r0, r2}\n"
    "    .word 0x43089806\n"
    "    and sp, r9, r5\n"
    "    stmlsda r4, {r0, r5, r7, r8, fp, sp, lr}\n"
    "    .word 0x47881C76\n"
    "    bvs 0x940fb8\n"
    "    strmi r0, [r8, r8, lsr #32]\n"
    "    .word 0xD1F52800\n"
    "    andle r1, r3, r8, ror #24\n"
    "    streqb r9, [r0, r1, lsl #16]\n"
    "    ands sp, r7, r4\n"
    "    bicmi r2, r0, #0\n"
    "    .word 0xBDF0B007\n"
    "    stcne 8, cr6, [r1, #-128]\n"
    "    stmvsda r0, {r0, r5, sp, lr}\n"
    "    and r9, sp, r0\n"
    "    streqb r9, [r0, r1, lsl #16]\n"
    "    stmlsda r0, {r2, r8, ip, lr, pc}\n"
    "    stmlsda r0, {r0, r2, ip, sp, lr}\n"
    "    andls r1, r0, r0, asr #24\n"
    "    .word 0x1C7669A1\n"
    "    .word 0x1E7F9804\n"
    "    andeq r4, r5, r8, lsl #15\n"
    "    ldcle 15, cr2, [ip, #-0]\n"
    "    andles r1, sl, r8, ror #24\n"
    "    stmcsda r0, {r1, r2, fp, ip, pc}\n"
    "    .word 0x17E8D00F\n"
    "    stmnedb r0, {r6, r7, r9, sl, fp}^\n"
    "    stmeqdb r0, {r0, r6, r8, ip}^\n"
    "    stmlsdb r6, {r1, r3, r7}\n"
    "    ldmneda r1, {r6, r8}^\n"
    "    stmvsda r9, {r1, r3, r5, r9, fp, ip}\n"
    "    addmis r2, r0, r1\n"
    "    bicles r4, fp, r1, lsl #4\n"
    "    stmlsda ip, {r0, r1, r2, sp, lr, pc}\n"
    "    bicles r2, r7, r0, lsl #16\n"
    "    eoreq r6, r8, r1, lsr #20\n"
    "    stmcsda r0, {r3, r7, r8, r9, sl, lr}\n"
    "    .word 0x69E1D0D2\n"
    "    strmi r9, [r8, r4, lsl #16]\n"
    "    stmcsda r0, {r2, r3, fp, ip, pc}\n"
    "    .word 0x2E00D107\n"
    "    stmlsda r1, {r0, r2, r8, sl, fp, ip, lr, pc}\n"
    "    smlabtle r2, r0, r7, r0\n"
    "    .word 0x21009800\n"
    "    stmvsia r0!, {r0, ip, sp, lr}\n"
    "    .word 0xDD0442B8\n"
    "    stmcsda r0, {r2, r3, fp, ip, pc}\n"
    "    svccs 0x0000d004\n"
    "    andcs sp, r1, r2\n"
    "    ldr r4, [r1, r0, asr #7]!\n"
    "    .word 0xE7AF0030\n"
    ".size func_00100F70, . - func_00100F70\n");

/* 0x00101058 — Moderate caller (3 subcalls) (size 288 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00101058\n"
    ".type func_00101058, %function\n"
    "func_00101058:\n"
    "    .word 0xB087B5FF\n"
    "    andeqs r2, r4, r0\n"
    "    ldmvsda r0, {r0, ip, pc}^\n"
    "    ldmvs r7, {r0, r1, ip, pc}\n"
    "    andls r2, r2, r0\n"
    "    andls r9, r5, r4\n"
    "    .word 0x00066991\n"
    "    strmi r9, [r8, r8, lsl #16]\n"
    "    ldmlsdb r0, {r0, r2}\n"
    "    .word 0x4308980A\n"
    "    and sp, r9, r5\n"
    "    stmlsda r8, {r0, r5, r7, r8, fp, sp, lr}\n"
    "    .word 0x47881C76\n"
    "    bvs 0x9410a8\n"
    "    strmi r0, [r8, r8, lsr #32]\n"
    "    .word 0xD1F52800\n"
    "    andle r1, r3, r8, ror #24\n"
    "    streqb r9, [r0, r3, lsl #16]\n"
    "    eor sp, sp, r4\n"
    "    bicmi r2, r0, #0\n"
    "    .word 0xBDF0B00B\n"
    "    stcne 8, cr6, [r1, #-128]\n"
    "    stmvsda r0, {r0, r5, sp, lr}\n"
    "    eor r9, r3, r1\n"
    "    strmibt r0, [r8], -r9, lsr #12\n"
    "    vmlaeq.f32 s20, s18, s8\n"
    "    blx 0xff6bd8ba\n"
    "    andle r1, r7, r1, asr #24\n"
    "    andle r1, r9, r0, lsl #25\n"
    "    andls r2, r2, r0\n"
    "    streqb r9, [r0, r3, lsl #16]\n"
    "    and sp, sp, r7\n"
    "    stmlsda r8, {r0, r5, r6, r7, r8, fp, sp, lr}\n"
    "    sub r4, r6, r8, lsl #15\n"
    "    andls r2, r2, r1\n"
    "    strmibt lr, [r8], -r7\n"
    "    stmlsda r1, {r0, fp, pc}\n"
    "    stmlsda r1, {r0, pc}\n"
    "    andls r1, r1, r0, lsl #25\n"
    "    .word 0x69A11E7F\n"
    "    .word 0x1C769808\n"
    "    andeq r4, r5, r8, lsl #15\n"
    "    ldcle 15, cr2, [ip, #-0]\n"
    "    andles r1, sl, r8, ror #24\n"
    "    stmcsda r0, {r1, r3, fp, ip, pc}\n"
    "    .word 0x17E8D00F\n"
    "    stmnedb r0, {r6, r7, r9, sl, fp}^\n"
    "    stmeqdb r0, {r0, r6, r8, ip}^\n"
    "    stmlsdb sl, {r1, r3, r7}\n"
    "    ldmneda r1, {r6, r8}^\n"
    "    stmvsda r9, {r1, r3, r5, r9, fp, ip}\n"
    "    addmis r2, r0, r1\n"
    "    bicle r4, r5, r1, lsl #4\n"
    "    ldmlsda r0, {r0, r1, r2, sp, lr, pc}\n"
    "    bicle r2, r1, r0, lsl #16\n"
    "    eoreq r6, r8, r1, lsr #20\n"
    "    stmcsda r0, {r3, r7, r8, r9, sl, lr}\n"
    "    .word 0x69E1D0BC\n"
    "    strmi r9, [r8, r8, lsl #16]\n"
    "    stmcsda r0, {r1, fp, ip, pc}\n"
    "    ldmlsda r0, {r0, r4, r8, ip, lr, pc}\n"
    "    .word 0xD1062800\n"
    "    stcle 14, cr2, [r4, #-0]\n"
    "    streqb r9, [r0, r3, lsl #16]\n"
    "    stmlsdb r1, {r0, r8, ip, lr, pc}\n"
    "    stmvsia r0!, {r3, pc}\n"
    "    .word 0xDD0442B8\n"
    "    stmcsda r0, {r4, fp, ip, pc}\n"
    "    svccs 0x0000d004\n"
    "    andcs sp, r1, r2\n"
    "    ldr r4, [r9, r0, asr #7]\n"
    "    .word 0xE7970030\n"
    ".size func_00101058, . - func_00101058\n");

/* 0x00101178 — Moderate caller (2 subcalls) (size 232 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00101178\n"
    ".type func_00101178, %function\n"
    "func_00101178:\n"
    "    .word 0xB085B5FF\n"
    "    andeqs r2, r4, r0\n"
    "    ldmvsda r0, {ip, pc}^\n"
    "    ldmvs r6, {r0, ip, pc}\n"
    "    andls r2, r2, r0\n"
    "    ldmvsib r1, {r0, r1, ip, pc}\n"
    "    stmlsda r6, {r0, r2}\n"
    "    andeq r4, r7, r8, lsl #15\n"
    "    stmlsda r8, {r4, r8, fp, ip, pc}\n"
    "    andle r4, r5, r8, lsl #6\n"
    "    stmvsib r1!, {r0, r3, sp, lr, pc}\n"
    "    .word 0x1C6D9806\n"
    "    andeq r4, r7, r8, lsl #15\n"
    "    eoreqs r6, r8, r1, lsr #20\n"
    "    stmcsda r0, {r3, r7, r8, r9, sl, lr}\n"
    "    .word 0x1C78D1F5\n"
    "    stmlsda r1, {r0, r1, ip, lr, pc}\n"
    "    andle r0, r4, r0, asr #15\n"
    "    andcs lr, r0, sp, lsl r0\n"
    "    andlt r4, r9, r0, asr #7\n"
    "    stmvsda r0!, {r4, r5, r6, r7, r8, sl, fp, ip, sp, pc}\n"
    "    eorvs r1, r1, r1, lsl #26\n"
    "    andls r6, r0, r0, lsl #16\n"
    "    stmlsda r1, {r0, r1, r4, sp, lr, pc}\n"
    "    smlabtle sl, r0, r7, r0\n"
    "    stmlsda r0, {r0, r3, r4, r5, sl}\n"
    "    bge 0x18420c\n"
    "    .word 0xFEDEF1FD\n"
    "    eorles r1, r4, r1, asr #24\n"
    "    stmneda r8, {r8, fp, ip, pc}\n"
    "    stmvsib r1!, {ip, pc}\n"
    "    stmlsda r6, {r0, r2, r3, r5, r6, sl, fp, ip}\n"
    "    .word 0x47881E76\n"
    "    .word 0x2E000007\n"
    "    .word 0x1C78DD14\n"
    "    stmlsda r8, {r1, r4, ip, lr, pc}\n"
    "    andle r2, r7, r0, lsl #16\n"
    "    stmlsdb lr, {r0, r1, r2, r3, r9, fp, ip, pc}\n"
    "    .word 0xF1FE003B\n"
    "    stmcsda r0, {r0, r1, r2, r5, r7, r8, r9, fp, ip, sp, lr, pc}\n"
    "    .word 0xE007D1DD\n"
    "    stmcsda r0, {r4, fp, ip, pc}\n"
    "    bvs 0x97598c\n"
    "    .word 0x47880038\n"
    "    sbcles r2, r4, r0, lsl #16\n"
    "    stmlsda r6, {r0, r5, r6, r7, r8, fp, sp, lr}\n"
    "    ldmlsda r0, {r3, r7, r8, r9, sl, lr}\n"
    "    .word 0xD1062800\n"
    "    stcle 13, cr2, [r4, #-0]\n"
    "    streqb r9, [r0, r1, lsl #16]\n"
    "    stmlsdb r0, {r0, r8, ip, lr, pc}\n"
    "    stmvsia r0!, {r3, ip, sp, lr}\n"
    "    .word 0xDD0442B0\n"
    "    stmcsda r0, {r4, fp, ip, pc}\n"
    "    .word 0x2E00D004\n"
    "    andcs sp, r1, r2\n"
    "    .word 0xE7B443C0\n"
    "    ldr r0, [r2, r8, lsr #32]!\n"
    ".size func_00101178, . - func_00101178\n");

/* 0x00101260 — Complex caller (4 calls) (size 208 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00101260\n"
    ".type func_00101260, %function\n"
    "func_00101260:\n"
    "    .word 0xB083B5FF\n"
    "    smladcs r0, r4, r0, r0\n"
    "    eoreqs r6, sp, r0, asr r8\n"
    "    ldmvsib r1, {r0, ip, pc}\n"
    "    stmlsda r4, {r1, r2, r4, r7, fp, sp, lr}\n"
    "    andls r4, r0, r8, lsl #15\n"
    "    stmlsda r6, {r1, r2, r3, r8, fp, ip, pc}\n"
    "    andle r4, r5, r8, lsl #6\n"
    "    stmvsib r1!, {r0, r3, sp, lr, pc}\n"
    "    .word 0x1C6D9804\n"
    "    andls r4, r0, r8, lsl #15\n"
    "    stmlsda r0, {r0, r5, r9, fp, sp, lr}\n"
    "    stmcsda r0, {r3, r7, r8, r9, sl, lr}\n"
    "    stmlsda r0, {r0, r2, r4, r5, r6, r7, r8, ip, lr, pc}\n"
    "    andle r1, r3, r0, asr #24\n"
    "    streqb r9, [r0, r1, lsl #16]\n"
    "    ands sp, r4, r4\n"
    "    bicmi r2, r0, #0\n"
    "    .word 0xBDF0B007\n"
    "    stcne 8, cr6, [r1, #-128]\n"
    "    stmvsda r7, {r0, r5, sp, lr}\n"
    "    stmlsda r1, {r0, r1, r3, sp, lr, pc}\n"
    "    smlabtle r2, r0, r7, r0\n"
    "    eorhis r9, r8, r0, lsl #16\n"
    "    .word 0x69A11CBF\n"
    "    stmlsda r4, {r0, r2, r3, r5, r6, sl, fp, ip}\n"
    "    .word 0x47881E76\n"
    "    .word 0x2E009000\n"
    "    stmlsda r0, {r0, r2, r4, r8, sl, fp, ip, lr, pc}\n"
    "    andles r1, r2, r0, asr #24\n"
    "    stmcsda r0, {r1, r2, fp, ip, pc}\n"
    "    blls 0x135300\n"
    "    stmlsdb ip, {r0, r2, r3, r9, fp, ip, pc}\n"
    "    blx 0x10bdae6\n"
    "    .word 0xD1E42800\n"
    "    stmlsda lr, {r0, r1, r2, sp, lr, pc}\n"
    "    mvnle r2, r0, lsl #16\n"
    "    stmlsda r0, {r0, r5, r9, fp, sp, lr}\n"
    "    stmcsda r0, {r3, r7, r8, r9, sl, lr}\n"
    "    .word 0x69E1D0DB\n"
    "    strmi r9, [r8, r4, lsl #16]\n"
    "    stmcsda r0, {r1, r2, r3, fp, ip, pc}\n"
    "    .word 0x2D00D105\n"
    "    stmlsda r1, {r0, r1, r8, sl, fp, ip, lr, pc}\n"
    "    smlabtle r0, r0, r7, r0\n"
    "    stmvsia r0!, {r3, r4, r5, pc}\n"
    "    .word 0xDD0442B0\n"
    "    stmcsda r0, {r1, r2, r3, fp, ip, pc}\n"
    "    .word 0x2E00D004\n"
    "    andcs sp, r1, r2\n"
    "    ldr r4, [sp, r0, asr #7]!\n"
    "    ldr r0, [fp, r8, lsr #32]!\n"
    ".size func_00101260, . - func_00101260\n");

/* 0x00101330 — Local arithmetic/bitwise computation (size 50 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00101330\n"
    ".type func_00101330, %function\n"
    "func_00101330:\n"
    ".short 0xB57F\n"  /* push {r0, r1, r2, r3, r4, r5, r6, lr} */
    ".short 0x08CA\n"  /* lsrs r2, r1, #3 */
    ".short 0xB082\n"  /* sub sp, #8 */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0x0848\n"  /* lsrs r0, r1, #1 */
    ".short 0x1840\n"  /* adds r0, r0, r1 */
    ".short 0x001D\n"  /* movs r5, r3 */
    ".short 0x1884\n"  /* adds r4, r0, r2 */
    ".short 0x3120\n"  /* adds r1, #32 */
    ".short 0x42A1\n"  /* cmp r1, r4 */
    ".short 0xD900\n"  /* bls.n 0x101348 */
    ".short 0x000C\n"  /* movs r4, r1 */
    ".short 0xA904\n"  /* add r1, sp, #16 */
    ".short 0x4668\n"  /* mov r0, sp */
    ".short 0x9400\n"  /* str r4, [sp, #0] */
    ".word 0xFB9AF1FE\n"  /* bl 0x2ffa86 */
    ".short 0x6801\n"  /* ldr r1, [r0, #0] */
    ".short 0x002A\n"  /* movs r2, r5 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF89EF1FE\n"  /* bl 0x2ff498 */
    ".short 0x300C\n"  /* adds r0, #12 */
    ".short 0xB006\n"  /* add sp, #24 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_00101330, . - func_00101330\n");

/* 0x001013EC — Complex caller (8 calls) (size 532 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001013EC\n"
    ".type func_001013EC, %function\n"
    "func_001013EC:\n"
    "    .word 0xB08BB5FF\n"
    "    .word 0x28FF7808\n"
    "    mcrrne 0, 0, sp, r9, cr6\n"
    "    andle r2, r5, sp, lsr #16\n"
    "    andcs r2, r0, r0, lsl #6\n"
    "    and r9, r9, r0\n"
    "    and r2, lr, r0\n"
    "    ldrb r2, [r8, r1, lsl #6]!\n"
    "    strcs r9, [sl], #-2560\n"
    "    stmne r0, {r1, r5, r6, r8, r9, lr}\n"
    "    andls r1, r0, r9, asr #24\n"
    "    .word 0x28FF7808\n"
    "    blcs 0x135bfc\n"
    "    stmlsda r0, {r1, ip, lr, pc}\n"
    "    andls r4, r0, r0, asr #4\n"
    "    strls r2, [r3, #-1280]\n"
    "    eoreq r9, ip, sp, lsl #16\n"
    "    .word 0x282D7800\n"
    "    stmcsda fp!, {r0, ip, lr, pc}\n"
    "    stmlsdb sp, {r0, r2, r4, r8, ip, lr, pc}\n"
    "    stmcsda sp!, {r0, r3, r6, sl, fp, ip}\n"
    "    andle r9, r2, sp, lsl #2\n"
    "    andls r2, r3, r0\n"
    "    andcs lr, r1, sp\n"
    "    mcrrne 7, 15, lr, r0, cr11\n"
    "    andls r2, sp, r0, lsl #14\n"
    "    eoreqs r2, fp, sl, lsl #4\n"
    "    eoreq r0, r1, r8, lsr #32\n"
    "    ldmda ip, {r1, r2, r3, r4, r5, r6, r7, r8, ip, sp, lr, pc}^\n"
    "    eoreqs r1, ip, r5, lsr r8\n"
    "    stmlsda sp, {r2, r3, r6, r8, lr}\n"
    "    .word 0x2EFF7806\n"
    "    .word 0x2100D1EF\n"
    "    .word 0xF1FC0008\n"
    "    stmlsdb r3, {r1, r3, r7, r8, r9, fp, sp, lr, pc}\n"
    "    andle r2, r2, r0, lsl #18\n"
    "    stmneda r0, {r0, r7}^\n"
    "    andeq r0, r0, #64, 16\n"
    "    svccs 0x00010f87\n"
    "    strcs sp, [r0, -r1, lsl #26]\n"
    "    stmlsdb lr, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, lr}\n"
    "    stmneda r6, {fp, ip, pc}^\n"
    "    .word 0x43200028\n"
    "    rsccss sp, pc, fp\n"
    "    sbcmi r3, r6, #245\n"
    "    stmlsda r3, {r4, r9, fp, ip, lr, pc}\n"
    "    stmlsda fp, {r0, r6, r7, r8, r9, sl}\n"
    "    stmlsdb fp, {r0, r6, sp, lr}\n"
    "    andvs r2, r8, r0\n"
    "    stmlsda r3, {r3, r4, sp, lr, pc}\n"
    "    stmlsda fp, {r0, r6, r7, r8, r9, sl}\n"
    "    stmlsdb fp, {r0, r6, sp, lr}\n"
    "    andvs r2, r8, r0\n"
    "    .word 0xBDF0B00F\n"
    "    .word 0x30F520FF\n"
    "    .word 0xDD104286\n"
    "    ldrmibt r4, [r8], #-2296\n"
    "    stmlsda fp, {r1, r2, fp, lr, pc}\n"
    "    stmlsda fp, {r1, r2, lr, pc}\n"
    "    stmvsda r0, {r0, r1, r8, fp, ip, pc}^\n"
    "    .word 0x430807C9\n"
    "    subvs r9, r8, fp, lsl #18\n"
    "    b 0x1bbdcdc\n"
    "    andvs r2, r1, r2, lsl #2\n"
    "    .word 0x1E31E7E8\n"
    "    rsbmis sp, sl, #4096\n"
    "    eoreqs lr, sl, r0\n"
    "    ble 0x10b900\n"
    "    stmgeda r7, {r0, r4, r5, r6, r9, lr}\n"
    "    blx 0x193dcfa\n"
    "    blgt 0x2ec128\n"
    "    .word 0xC307AB04\n"
    "    andls r4, r0, r9, ror #17\n"
    "    andeq r2, r1, r0\n"
    "    .word 0xD1044321\n"
    "    eoreq r4, ip, r6, ror #19\n"
    "    stmccdb r0!, {r0, r2}\n"
    "    .word 0x0C219100\n"
    "    .word 0x43010409\n"
    "    .word 0x0C29D106\n"
    "    .word 0x430C0424\n"
    "    streqt r9, [sp], #-2304\n"
    "    .word 0x91003910\n"
    "    streq r0, [r9], -r1, lsr #28\n"
    "    .word 0xD1064301\n"
    "    eoreq r0, r4, #656\n"
    "    stmlsdb r0, {r2, r3, r8, r9, lr}\n"
    "    stmccdb r8, {r0, r2, r3, r5, r9}\n"
    "    svceq 0x00219100\n"
    "    .word 0x43010709\n"
    "    svceq 0x0029d106\n"
    "    .word 0x430C0124\n"
    "    .word 0x012D9900\n"
    "    .word 0x91001F09\n"
    "    streq r0, [r9, r1, lsr #31]\n"
    "    .word 0xD1064301\n"
    "    adceq r0, r4, r9, lsr #31\n"
    "    stmlsdb r0, {r2, r3, r8, r9, lr}\n"
    "    .word 0x1E8900AD\n"
    "    svceq 0x00e19100\n"
    "    .word 0x430807C9\n"
    "    stmlsda r0, {r2, r8, ip, lr, pc}\n"
    "    .word 0x4164196D\n"
    "    andls r1, r0, r0, asr #28\n"
    "    strls r2, [r2, #-3584]\n"
    "    .word 0xDD059401\n"
    "    eoreqs r4, sl, r8, ror #12\n"
    "    .word 0xF081A904\n"
    "    .word 0xE004EAB6\n"
    "    .word 0x4668003A\n"
    "    .word 0xF081A904\n"
    "    .word 0x0004EA98\n"
    "    andeq r9, sp, r3, lsl #16\n"
    "    andle r2, r2, r0, lsl #16\n"
    "    streqb r2, [r0, r1]\n"
    "    .word 0x4EBF4044\n"
    "    stmeqda r0, {r5, r6}^\n"
    "    andle r4, r3, r8, lsr #6\n"
    "    .word 0x0D400060\n"
    "    .word 0xD11442B0\n"
    "    .word 0xE9F6F1FC\n"
    "    andvs r2, r1, r2, lsl #2\n"
    "    .word 0x0D400060\n"
    "    .word 0xD10C42B0\n"
    "    ldrmibt r4, [r8], #-2231\n"
    "    stmlsda fp, {r1, r2, fp, lr, pc}\n"
    "    stmlsda fp, {r1, r2, lr, pc}\n"
    "    streqb r0, [r9, r1, ror #31]\n"
    "    .word 0x43086840\n"
    "    subvs r9, r8, fp, lsl #18\n"
    "    stmlsda fp, {r2, r5, r6, r8, r9, sl, sp, lr, pc}\n"
    "    stmlsda fp, {r2, r6, sp, lr}\n"
    "    ldrb r6, [pc, -r5]\n"
    ".size func_001013EC, . - func_001013EC\n");

/* 0x001018D8 — Complex caller (9 calls) (size 906 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001018D8\n"
    ".type func_001018D8, %function\n"
    "func_001018D8:\n"
    ".short 0xB5F3\n"  /* push {r0, r1, r4, r5, r6, r7, lr} */
    ".short 0xB08F\n"  /* sub sp, #60 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x900C\n"  /* str r0, [sp, #48] */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x900E\n"  /* str r0, [sp, #56] */
    ".short 0x000C\n"  /* movs r4, r1 */
    ".short 0x2600\n"  /* movs r6, #0 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x300C\n"  /* adds r0, #12 */
    ".short 0x9003\n"  /* str r0, [sp, #12] */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0xD02E\n"  /* beq.n 0x101958 */
    ".short 0x2D25\n"  /* cmp r5, #37 */
    ".short 0xD02D\n"  /* beq.n 0x10195a */
    ".short 0x6A21\n"  /* ldr r1, [r4, #32] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD018\n"  /* beq.n 0x101938 */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x6A21\n"  /* ldr r1, [r4, #32] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F7\n"  /* bne.n 0x101906 */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x1E41\n"  /* subs r1, r0, #1 */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0xE000\n"  /* b.n 0x101922 */
    ".short 0x1C76\n"  /* adds r6, r6, #1 */
    ".short 0x69A1\n"  /* ldr r1, [r4, #24] */
    ".short 0x980F\n"  /* ldr r0, [sp, #60] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x6A21\n"  /* ldr r1, [r4, #32] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F7\n"  /* bne.n 0x101920 */
    ".short 0x69E1\n"  /* ldr r1, [r4, #28] */
    ".short 0x980F\n"  /* ldr r0, [sp, #60] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0xE7DA\n"  /* b.n 0x1018ee */
    ".short 0x69A1\n"  /* ldr r1, [r4, #24] */
    ".short 0x980F\n"  /* ldr r0, [sp, #60] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0x42A8\n"  /* cmp r0, r5 */
    ".short 0xD101\n"  /* bne.n 0x101948 */
    ".short 0x1C76\n"  /* adds r6, r6, #1 */
    ".short 0xE7D2\n"  /* b.n 0x1018ee */
    ".short 0x69E1\n"  /* ldr r1, [r4, #28] */
    ".short 0x980F\n"  /* ldr r0, [sp, #60] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0xD102\n"  /* bne.n 0x101958 */
    ".short 0x980C\n"  /* ldr r0, [sp, #48] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD077\n"  /* beq.n 0x101a48 */
    ".short 0xE178\n"  /* b.n 0x101c4c */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x2700\n"  /* movs r7, #0 */
    ".short 0x003D\n"  /* movs r5, r7 */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x0039\n"  /* movs r1, r7 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x282A\n"  /* cmp r0, #42 */
    ".short 0xD10C\n"  /* bne.n 0x101984 */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2501\n"  /* movs r5, #1 */
    ".short 0xE006\n"  /* b.n 0x101984 */
    ".short 0x210A\n"  /* movs r1, #10 */
    ".short 0x434F\n"  /* muls r7, r1 */
    ".short 0x183F\n"  /* adds r7, r7, r0 */
    ".short 0x3F30\n"  /* subs r7, #48 */
    ".short 0xD4EB\n"  /* bmi.n 0x101958 */
    ".short 0x2010\n"  /* movs r0, #16 */
    ".short 0x4305\n"  /* orrs r5, r0 */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x3930\n"  /* subs r1, #48 */
    ".short 0x290A\n"  /* cmp r1, #10 */
    ".short 0xD203\n"  /* bcs.n 0x10199c */
    ".short 0x49B3\n"  /* ldr r1, [pc, #716] */
    ".short 0x428F\n"  /* cmp r7, r1 */
    ".short 0xDCDE\n"  /* bgt.n 0x101958 */
    ".short 0xE7EC\n"  /* b.n 0x101976 */
    ".short 0x06E9\n"  /* lsls r1, r5, #27 */
    ".short 0xD400\n"  /* bmi.n 0x1019a2 */
    ".short 0x4FB1\n"  /* ldr r7, [pc, #708] */
    ".short 0x286C\n"  /* cmp r0, #108 */
    ".short 0xD00A\n"  /* beq.n 0x1019bc */
    ".short 0x284C\n"  /* cmp r0, #76 */
    ".short 0xD010\n"  /* beq.n 0x1019cc */
    ".short 0x2868\n"  /* cmp r0, #104 */
    ".short 0xD024\n"  /* beq.n 0x1019f8 */
    ".short 0x286A\n"  /* cmp r0, #106 */
    ".short 0xD02E\n"  /* beq.n 0x101a10 */
    ".short 0x2874\n"  /* cmp r0, #116 */
    ".short 0xD00C\n"  /* beq.n 0x1019d0 */
    ".short 0x287A\n"  /* cmp r0, #122 */
    ".short 0xD00A\n"  /* beq.n 0x1019d0 */
    ".short 0xE00D\n"  /* b.n 0x1019d8 */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x286C\n"  /* cmp r0, #108 */
    ".short 0xD023\n"  /* beq.n 0x101a10 */
    ".short 0x2104\n"  /* movs r1, #4 */
    ".short 0xE01C\n"  /* b.n 0x101a06 */
    ".short 0x2020\n"  /* movs r0, #32 */
    ".short 0x4305\n"  /* orrs r5, r0 */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x60A7\n"  /* str r7, [r4, #8] */
    ".short 0x2865\n"  /* cmp r0, #101 */
    ".short 0x6065\n"  /* str r5, [r4, #4] */
    ".short 0xD051\n"  /* beq.n 0x101a84 */
    ".short 0xDC26\n"  /* bgt.n 0x101a30 */
    ".short 0x2858\n"  /* cmp r0, #88 */
    ".short 0xD039\n"  /* beq.n 0x101a5a */
    ".short 0xDC1A\n"  /* bgt.n 0x101a1e */
    ".short 0x2845\n"  /* cmp r0, #69 */
    ".short 0xD04B\n"  /* beq.n 0x101a84 */
    ".short 0xDC12\n"  /* bgt.n 0x101a14 */
    ".short 0x2825\n"  /* cmp r0, #37 */
    ".short 0xD034\n"  /* beq.n 0x101a5c */
    ".short 0x2841\n"  /* cmp r0, #65 */
    ".short 0xD1B0\n"  /* bne.n 0x101958 */
    ".short 0xE045\n"  /* b.n 0x101a84 */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2868\n"  /* cmp r0, #104 */
    ".short 0xD002\n"  /* beq.n 0x101a0a */
    ".short 0x2108\n"  /* movs r1, #8 */
    ".short 0x430D\n"  /* orrs r5, r1 */
    ".short 0xE7E6\n"  /* b.n 0x1019d8 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x02C0\n"  /* lsls r0, r0, #11 */
    ".short 0xE7DE\n"  /* b.n 0x1019ce */
    ".short 0x2002\n"  /* movs r0, #2 */
    ".short 0xE7DC\n"  /* b.n 0x1019ce */
    ".short 0x2846\n"  /* cmp r0, #70 */
    ".short 0xD035\n"  /* beq.n 0x101a84 */
    ".short 0x2847\n"  /* cmp r0, #71 */
    ".short 0xD19D\n"  /* bne.n 0x101958 */
    ".short 0xE032\n"  /* b.n 0x101a84 */
    ".short 0x285B\n"  /* cmp r0, #91 */
    ".short 0xD073\n"  /* beq.n 0x101b0a */
    ".short 0x2861\n"  /* cmp r0, #97 */
    ".short 0xD02E\n"  /* beq.n 0x101a84 */
    ".short 0x2863\n"  /* cmp r0, #99 */
    ".short 0xD06F\n"  /* beq.n 0x101b0a */
    ".short 0x2864\n"  /* cmp r0, #100 */
    ".short 0xD194\n"  /* bne.n 0x101958 */
    ".short 0xE065\n"  /* b.n 0x101afc */
    ".short 0x286F\n"  /* cmp r0, #111 */
    ".short 0xD052\n"  /* beq.n 0x101ada */
    ".short 0xDC09\n"  /* bgt.n 0x101a4a */
    ".short 0x2866\n"  /* cmp r0, #102 */
    ".short 0xD024\n"  /* beq.n 0x101a84 */
    ".short 0x2867\n"  /* cmp r0, #103 */
    ".short 0xD022\n"  /* beq.n 0x101a84 */
    ".short 0x2869\n"  /* cmp r0, #105 */
    ".short 0xD028\n"  /* beq.n 0x101a94 */
    ".short 0x286E\n"  /* cmp r0, #110 */
    ".short 0xD188\n"  /* bne.n 0x101958 */
    ".short 0xE031\n"  /* b.n 0x101aac */
    ".short 0xE0FC\n"  /* b.n 0x101c44 */
    ".short 0x2870\n"  /* cmp r0, #112 */
    ".short 0xD051\n"  /* beq.n 0x101af2 */
    ".short 0x2873\n"  /* cmp r0, #115 */
    ".short 0xD072\n"  /* beq.n 0x101b38 */
    ".short 0x2875\n"  /* cmp r0, #117 */
    ".short 0xD052\n"  /* beq.n 0x101afc */
    ".short 0x2878\n"  /* cmp r0, #120 */
    ".short 0xD10D\n"  /* bne.n 0x101a76 */
    ".short 0xE057\n"  /* b.n 0x101b0c */
    ".short 0x69A1\n"  /* ldr r1, [r4, #24] */
    ".short 0x980F\n"  /* ldr r0, [sp, #60] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2825\n"  /* cmp r0, #37 */
    ".short 0xD100\n"  /* bne.n 0x101a6a */
    ".short 0xE76C\n"  /* b.n 0x101944 */
    ".short 0x69E1\n"  /* ldr r1, [r4, #28] */
    ".short 0x980F\n"  /* ldr r0, [sp, #60] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x1C6D\n"  /* adds r5, r5, #1 */
    ".short 0xD100\n"  /* bne.n 0x101a76 */
    ".short 0xE76D\n"  /* b.n 0x101952 */
    ".short 0xE0E9\n"  /* b.n 0x101c4c */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x220A\n"  /* movs r2, #10 */
    ".short 0xE04E\n"  /* b.n 0x101b1c */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x220A\n"  /* movs r2, #10 */
    ".short 0xE053\n"  /* b.n 0x101b2c */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x466A\n"  /* mov r2, sp */
    ".short 0x990F\n"  /* ldr r1, [sp, #60] */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".word 0xE93EF080\n"  /* blx 0x181d0c */
    ".short 0xE0D0\n"  /* b.n 0x101c36 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x2140\n"  /* movs r1, #64 */
    ".short 0x4308\n"  /* orrs r0, r1 */
    ".short 0x6060\n"  /* str r0, [r4, #4] */
    ".short 0x07A8\n"  /* lsls r0, r5, #30 */
    ".short 0xD502\n"  /* bpl.n 0x101aa6 */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x2200\n"  /* movs r2, #0 */
    ".short 0xE03A\n"  /* b.n 0x101b1c */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x2200\n"  /* movs r2, #0 */
    ".short 0xE03F\n"  /* b.n 0x101b2c */
    ".short 0x07E8\n"  /* lsls r0, r5, #31 */
    ".short 0xD000\n"  /* beq.n 0x101ab2 */
    ".short 0xE71D\n"  /* b.n 0x1018ee */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x1D01\n"  /* adds r1, r0, #4 */
    ".short 0x6021\n"  /* str r1, [r4, #0] */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0x0529\n"  /* lsls r1, r5, #20 */
    ".short 0xD501\n"  /* bpl.n 0x101ac2 */
    ".short 0x7006\n"  /* strb r6, [r0, #0] */
    ".short 0xE715\n"  /* b.n 0x1018ee */
    ".short 0x0729\n"  /* lsls r1, r5, #28 */
    ".short 0xD501\n"  /* bpl.n 0x101aca */
    ".short 0x8006\n"  /* strh r6, [r0, #0] */
    ".short 0xE711\n"  /* b.n 0x1018ee */
    ".short 0x07A9\n"  /* lsls r1, r5, #30 */
    ".short 0xD503\n"  /* bpl.n 0x101ad6 */
    ".short 0x17F1\n"  /* asrs r1, r6, #31 */
    ".short 0x6006\n"  /* str r6, [r0, #0] */
    ".short 0x6041\n"  /* str r1, [r0, #4] */
    ".short 0xE70B\n"  /* b.n 0x1018ee */
    ".short 0x6006\n"  /* str r6, [r0, #0] */
    ".short 0xE709\n"  /* b.n 0x1018ee */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x2140\n"  /* movs r1, #64 */
    ".short 0x4308\n"  /* orrs r0, r1 */
    ".short 0x6060\n"  /* str r0, [r4, #4] */
    ".short 0x07A8\n"  /* lsls r0, r5, #30 */
    ".short 0xD502\n"  /* bpl.n 0x101aec */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x2208\n"  /* movs r2, #8 */
    ".short 0xE017\n"  /* b.n 0x101b1c */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x2208\n"  /* movs r2, #8 */
    ".short 0xE01C\n"  /* b.n 0x101b2c */
    ".short 0x495E\n"  /* ldr r1, [pc, #376] */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x4008\n"  /* ands r0, r1 */
    ".short 0x6060\n"  /* str r0, [r4, #4] */
    ".short 0xE015\n"  /* b.n 0x101b28 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x2140\n"  /* movs r1, #64 */
    ".short 0x4308\n"  /* orrs r0, r1 */
    ".short 0x6060\n"  /* str r0, [r4, #4] */
    ".short 0x07A8\n"  /* lsls r0, r5, #30 */
    ".short 0xD5BA\n"  /* bpl.n 0x101a7e */
    ".short 0xE7B6\n"  /* b.n 0x101a78 */
    ".short 0xE015\n"  /* b.n 0x101b38 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x2140\n"  /* movs r1, #64 */
    ".short 0x4308\n"  /* orrs r0, r1 */
    ".short 0x6060\n"  /* str r0, [r4, #4] */
    ".short 0x07A8\n"  /* lsls r0, r5, #30 */
    ".short 0xD507\n"  /* bpl.n 0x101b28 */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x2210\n"  /* movs r2, #16 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x990F\n"  /* ldr r1, [sp, #60] */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".word 0xF8DBF7FF\n"  /* bl 0x100cdc */
    ".short 0xE086\n"  /* b.n 0x101c36 */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x2210\n"  /* movs r2, #16 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x990F\n"  /* ldr r1, [sp, #60] */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".word 0xF978F7FF\n"  /* bl 0x100e26 */
    ".short 0xE07E\n"  /* b.n 0x101c36 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x000B\n"  /* movs r3, r1 */
    ".short 0x2863\n"  /* cmp r0, #99 */
    ".short 0x9101\n"  /* str r1, [sp, #4] */
    ".short 0x9100\n"  /* str r1, [sp, #0] */
    ".short 0x9102\n"  /* str r1, [sp, #8] */
    ".short 0x910D\n"  /* str r1, [sp, #52] */
    ".short 0xD002\n"  /* beq.n 0x101b4e */
    ".short 0x285B\n"  /* cmp r0, #91 */
    ".short 0xD007\n"  /* beq.n 0x101b5c */
    ".short 0xE03B\n"  /* b.n 0x101bc6 */
    ".short 0x06E8\n"  /* lsls r0, r5, #27 */
    ".short 0xD401\n"  /* bmi.n 0x101b56 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x60A0\n"  /* str r0, [r4, #8] */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xE034\n"  /* b.n 0x101bc6 */
    ".short 0x68E0\n"  /* ldr r0, [r4, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x900D\n"  /* str r0, [sp, #52] */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x285E\n"  /* cmp r0, #94 */
    ".short 0xD107\n"  /* bne.n 0x101b7c */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0x68E0\n"  /* ldr r0, [r4, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x900D\n"  /* str r0, [sp, #52] */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x6921\n"  /* ldr r1, [r4, #16] */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD106\n"  /* bne.n 0x101b90 */
    ".short 0x000B\n"  /* movs r3, r1 */
    ".short 0xAA04\n"  /* add r2, sp, #16 */
    ".short 0x008F\n"  /* lsls r7, r1, #2 */
    ".short 0x1C49\n"  /* adds r1, r1, #1 */
    ".short 0x2908\n"  /* cmp r1, #8 */
    ".short 0x51D3\n"  /* str r3, [r2, r7] */
    ".short 0xDBFA\n"  /* blt.n 0x101b86 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD05B\n"  /* beq.n 0x101c4c */
    ".short 0x6921\n"  /* ldr r1, [r4, #16] */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD027\n"  /* beq.n 0x101bea */
    ".short 0x9802\n"  /* ldr r0, [sp, #8] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0x6962\n"  /* ldr r2, [r4, #20] */
    ".short 0x9803\n"  /* ldr r0, [sp, #12] */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x285D\n"  /* cmp r0, #93 */
    ".short 0xD1F1\n"  /* bne.n 0x101b90 */
    ".short 0x9801\n"  /* ldr r0, [sp, #4] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD008\n"  /* beq.n 0x101bc4 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0xAB04\n"  /* add r3, sp, #16 */
    ".short 0x0081\n"  /* lsls r1, r0, #2 */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x585A\n"  /* ldr r2, [r3, r1] */
    ".short 0x43D2\n"  /* mvns r2, r2 */
    ".short 0x2808\n"  /* cmp r0, #8 */
    ".short 0x505A\n"  /* str r2, [r3, r1] */
    ".short 0xDBF8\n"  /* blt.n 0x101bb6 */
    ".short 0xAB04\n"  /* add r3, sp, #16 */
    ".short 0x6920\n"  /* ldr r0, [r4, #16] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x7920\n"  /* ldrb r0, [r4, #4] */
    ".short 0xD01D\n"  /* beq.n 0x101c0a */
    ".short 0x0740\n"  /* lsls r0, r0, #29 */
    ".short 0x9A02\n"  /* ldr r2, [sp, #8] */
    ".short 0x9800\n"  /* ldr r0, [sp, #0] */
    ".short 0x9B0D\n"  /* ldr r3, [sp, #52] */
    ".short 0x9200\n"  /* str r2, [sp, #0] */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0xD526\n"  /* bpl.n 0x101c2a */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x990F\n"  /* ldr r1, [sp, #60] */
    ".short 0x0022\n"  /* movs r2, r4 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".word 0xFB3CF7FF\n"  /* bl 0x101260 */
    ".short 0xE025\n"  /* b.n 0x101c36 */
    ".short 0x17C1\n"  /* asrs r1, r0, #31 */
    ".short 0x0EC9\n"  /* lsrs r1, r1, #27 */
    ".short 0x1809\n"  /* adds r1, r1, r0 */
    ".short 0x114A\n"  /* asrs r2, r1, #5 */
    ".short 0x0949\n"  /* lsrs r1, r1, #5 */
    ".short 0x0093\n"  /* lsls r3, r2, #2 */
    ".short 0xAA04\n"  /* add r2, sp, #16 */
    ".short 0x189A\n"  /* adds r2, r3, r2 */
    ".short 0x0149\n"  /* lsls r1, r1, #5 */
    ".short 0x1A41\n"  /* subs r1, r0, r1 */
    ".short 0x6813\n"  /* ldr r3, [r2, #0] */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x4088\n"  /* lsls r0, r1 */
    ".short 0x4303\n"  /* orrs r3, r0 */
    ".short 0x6013\n"  /* str r3, [r2, #0] */
    ".short 0xE7CA\n"  /* b.n 0x101ba0 */
    ".short 0x0740\n"  /* lsls r0, r0, #29 */
    ".short 0xD506\n"  /* bpl.n 0x101c1c */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x990F\n"  /* ldr r1, [sp, #60] */
    ".short 0x0022\n"  /* movs r2, r4 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".word 0xFA1FF7FF\n"  /* bl 0x101058 */
    ".short 0xE00C\n"  /* b.n 0x101c36 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x990F\n"  /* ldr r1, [sp, #60] */
    ".short 0x0022\n"  /* movs r2, r4 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".word 0xF9A4F7FF\n"  /* bl 0x100f70 */
    ".short 0xE005\n"  /* b.n 0x101c36 */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x990F\n"  /* ldr r1, [sp, #60] */
    ".short 0x0022\n"  /* movs r2, r4 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".word 0xFAA1F7FF\n"  /* bl 0x101178 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xDA0A\n"  /* bge.n 0x101c50 */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0xD106\n"  /* bne.n 0x101c4c */
    ".short 0x980E\n"  /* ldr r0, [sp, #56] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD003\n"  /* beq.n 0x101c4c */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".short 0xB011\n"  /* add sp, #68 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".short 0x980C\n"  /* ldr r0, [sp, #48] */
    ".short 0xE7FB\n"  /* b.n 0x101c48 */
    ".short 0x07E9\n"  /* lsls r1, r5, #31 */
    ".short 0xD102\n"  /* bne.n 0x101c5a */
    ".short 0x990C\n"  /* ldr r1, [sp, #48] */
    ".short 0x1C49\n"  /* adds r1, r1, #1 */
    ".short 0x910C\n"  /* str r1, [sp, #48] */
    ".short 0x1836\n"  /* adds r6, r6, r0 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x900E\n"  /* str r0, [sp, #56] */
    ".short 0xE645\n"  /* b.n 0x1018ee */
    ".size func_001018D8, . - func_001018D8\n");

/* 0x00101C70 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00101C70\n"
    ".type func_00101C70, %function\n"
    "func_00101C70:\n"
    "    .word 0xF1FDB510\n"
    "    vldrlt d14, [r0, #-32]\n"
    ".size func_00101C70, . - func_00101C70\n");

/* 0x00101C78 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00101C78\n"
    ".type func_00101C78, %function\n"
    "func_00101C78:\n"
    "    addeq r6, r9, r0, lsl #16\n"
    "    ldrmib r1, [r0, -r0, asr #16]!\n"
    ".size func_00101C78, . - func_00101C78\n");

/* 0x00101C80 — Large leaf algorithm (size 74 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00101C80\n"
    ".type func_00101C80, %function\n"
    "func_00101C80:\n"
    ".short 0xB538\n"  /* push {r3, r4, r5, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x000D\n"  /* movs r5, r1 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".word 0xE918F1FD\n"  /* blx 0x2feebc */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD009\n"  /* beq.n 0x101ca4 */
    ".short 0x6821\n"  /* ldr r1, [r4, #0] */
    ".short 0x002B\n"  /* movs r3, r5 */
    ".short 0x390C\n"  /* subs r1, #12 */
    ".short 0x688A\n"  /* ldr r2, [r1, #8] */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xFA37F1FE\n"  /* bl 0x300110 */
    ".short 0xBD38\n"  /* pop {r3, r4, r5, pc} */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x380C\n"  /* subs r0, #12 */
    ".short 0x6801\n"  /* ldr r1, [r0, #0] */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD006\n"  /* beq.n 0x101cbc */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xF9A4F1FE\n"  /* bl 0x2ffffc */
    ".short 0x4805\n"  /* ldr r0, [pc, #20] */
    ".short 0x6020\n"  /* str r0, [r4, #0] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD38\n"  /* pop {r3, r4, r5, pc} */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x6081\n"  /* str r1, [r0, #8] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x466A\n"  /* mov r2, sp */
    ".short 0x7011\n"  /* strb r1, [r2, #0] */
    ".short 0x7001\n"  /* strb r1, [r0, #0] */
    ".short 0xE7F6\n"  /* b.n 0x101cb8 */
    ".size func_00101C80, . - func_00101C80\n");

/* 0x00101CE4 — Single function call wrapper / thunk (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00101CE4\n"
    ".type func_00101CE4, %function\n"
    "func_00101CE4:\n"
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0xD004\n"  /* beq.n 0x101cf4 */
    ".short 0x0002\n"  /* movs r2, r0 */
    ".short 0x3A08\n"  /* subs r2, #8 */
    ".short 0xCA0C\n"  /* ldmia r2, {r2, r3} */
    ".word 0xFD22F7FE\n"  /* bl 0x100738 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00101CE4, . - func_00101CE4\n");

/* 0x00101CF6 — Single field getter/setter or global read (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00101CF6\n"
    ".type func_00101CF6, %function\n"
    "func_00101CF6:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".word 0xE946F1FD\n"  /* blx 0x2fef8c */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00101CF6, . - func_00101CF6\n");

/* 0x00102180 — Single field getter/setter or global read (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102180\n"
    ".type func_00102180, %function\n"
    "func_00102180:\n"
    ".short 0xB5FE\n"  /* push {r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0x2500\n"  /* movs r5, #0 */
    ".short 0x466F\n"  /* mov r7, sp */
    ".short 0x4E03\n"  /* ldr r6, [pc, #12] */
    ".short 0x9C08\n"  /* ldr r4, [sp, #32] */
    ".short 0xC770\n"  /* stmia r7!, {r4, r5, r6} */
    ".word 0xF804F000\n"  /* bl 0x102198 */
    ".short 0xBDFE\n"  /* pop {r1, r2, r3, r4, r5, r6, r7, pc} */
    ".size func_00102180, . - func_00102180\n");

/* 0x00102198 — Large leaf algorithm (size 104 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102198\n"
    ".type func_00102198, %function\n"
    "func_00102198:\n"
    "    .word 0xB081B5FF\n"
    "    andls r2, r0, r1\n"
    "    stmlsda r2, {r0, r9, sl, fp, ip, pc}\n"
    "    .word 0x4346990B\n"
    "    strcs sp, [r1], -r0, lsl #2\n"
    "    .word 0x19309C03\n"
    "    andle r2, r3, r0, lsl #18\n"
    "    stmcsda r0, {r3, r7, r8, r9, sl, lr}\n"
    "    and sp, r1, r4\n"
    "    .word 0xFEAEF1FC\n"
    "    and r1, r0, r5, lsl #18\n"
    "    .word 0x2D002500\n"
    "    stmlsda r3, {r0, r1, r2, r4, ip, lr, pc}\n"
    "    andle r2, r5, r0, lsl #16\n"
    "    stmlsdb r2, {r3, r5}\n"
    "    strvs r3, [r1, r0, lsl #17]\n"
    "    strvsb r9, [r1, r1, lsl #18]\n"
    "    stmcsda r0, {r2, fp, ip, pc}\n"
    "    strcs sp, [r0], #-11\n"
    "    and r0, r5, pc, lsr #32\n"
    "    eoreqs r9, r8, r4, lsl #18\n"
    "    stmlsda r2, {r3, r7, r8, r9, sl, lr}\n"
    "    .word 0x1C64183F\n"
    "    addmi r9, r4, #65536\n"
    "    .word 0x0028DBF6\n"
    "    .word 0xBDF0B005\n"
    ".size func_00102198, . - func_00102198\n");

/* 0x0010223C — Complex caller (11 calls) (size 372 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010223C\n"
    ".type func_0010223C, %function\n"
    "func_0010223C:\n"
    "    .word 0xB085B5FF\n"
    "    andeq r0, r5, ip\n"
    "    .word 0x9E0E6800\n"
    "    stmvs r0, {r2, r3, fp, ip, sp}\n"
    "    .word 0xD30242A0\n"
    "    adcmis r9, r1, #245760\n"
    "    adcmis sp, r0, #245760\n"
    "    andeq sp, r1, r1, lsl #18\n"
    "    eoreqs lr, r1, r0\n"
    "    andle r4, r1, #160, 4\n"
    "    and r0, r0, r3, lsr #32\n"
    "    bmi 0x1568eac\n"
    "    andeqs r9, r1, r0, lsl #2\n"
    "    .word 0xF1FC2009\n"
    "    stmvsda r8!, {r0, r1, r6, sl, fp, ip, sp, lr, pc}\n"
    "    stmccda ip, {r0, r1, r2, r8, fp, ip, pc}\n"
    "    blne 0x2dc484\n"
    "    andle r4, r0, #-1879048181\n"
    "    .word 0x990F000F\n"
    "    ldmlsdb r0, {r1, r2, r4, r5, r6, r9, fp, ip}\n"
    "    andle r4, r0, #268435467\n"
    "    blne 0xff1c22d0\n"
    "    bicmi r2, r0, #14\n"
    "    addmi r1, r3, #128, 22\n"
    "    bmi 0x12386b8\n"
    "    andeqs r9, r1, r0\n"
    "    .word 0xF1FC2008\n"
    "    stmvsda r8!, {r0, r3, r5, sl, fp, ip, sp, lr, pc}\n"
    "    stmccdb ip, {r0}\n"
    "    stmvs r9, {r2, r3, r7, r9, sl, lr}\n"
    "    blne 0xff353cf4\n"
    "    subles r1, r3, pc, lsl #19\n"
    "    .word 0x91001B09\n"
    "    bls 0x4e8ee8\n"
    "    stmvsda r9, {r0, r5, r6, r9, sl, lr}\n"
    "    andls r1, r4, #10092544\n"
    "    mcrrne 10, 0, r9, r9, cr7\n"
    "    stmcsdb r1, {r1, r5, r7, fp, ip}\n"
    "    stmleda fp, {r0, r1, r9, ip, pc}\n"
    "    stmvsda r9, {r0, r5, r6, r9, sl, lr}^\n"
    "    .word 0xD30742B9\n"
    "    suble r2, r5, r0, lsl #22\n"
    "    stmleda r3, {r3, r4, r7, r9, lr}^\n"
    "    stmneda r2, {r0, r4, r5, r6, r9, sl, lr}^\n"
    "    .word 0xD93F429A\n"
    "    stmvs r0, {r5, r6, r9, sl, lr}\n"
    "    stmneda r9, {r0, r6, fp}\n"
    "    stmne r9, {r1, r6, r7, fp}\n"
    "    addmi r3, r8, #128\n"
    "    andeq sp, r1, r0, lsl #18\n"
    "    stmgedb r2, {r0, r8, ip, pc}\n"
    "    strls sl, [r2, -r1, lsl #16]\n"
    "    blx 0xfeffeb0a\n"
    "    eoreqs r6, sl, r1, lsl #16\n"
    "    .word 0xF1FD0028\n"
    "    .word 0x0007F8BF\n"
    "    andle r2, r5, r0, lsl #24\n"
    "    stmvsda r9!, {r3, r4, r5}\n"
    "    eoreq r3, r2, ip\n"
    "    .word 0xF8A6F1FD\n"
    "    andle r2, r6, r0, lsl #28\n"
    "    andcc r0, ip, r8, lsr r0\n"
    "    stmnedb r0, {r2, r8, fp, ip, pc}\n"
    "    .word 0xF1FD0032\n"
    "    stmlsda r0, {r0, r2, r3, r4, r7, fp, ip, sp, lr, pc}\n"
    "    andle r2, r9, r0, lsl #16\n"
    "    stmlsdb r3, {r1, r3, r5, fp, sp, lr}\n"
    "    andcc r0, ip, r8, lsr r0\n"
    "    ldmneda r1, {r8, fp, ip}^\n"
    "    stmneib r0, {r9, fp, ip, pc}\n"
    "    .word 0xF890F1FD\n"
    "    .word 0xF1FD0028\n"
    "    .word 0x370CFE4F\n"
    "    eor r6, r1, pc, lsr #32\n"
    "    .word 0xF1FD0028\n"
    "    ldmmida r2, {r0, r3, r6, r9, sl, fp, ip, sp, lr, pc}\n"
    "    ands r6, fp, r8, lsr #32\n"
    "    stmcsdb r0, {r8, fp, ip, pc}\n"
    "    .word 0x19A1D007\n"
    "    stmlsdb r3, {r0, r1, r6, fp, ip}\n"
    "    stmneda r1, {r9, fp, ip, pc}^\n"
    "    .word 0xF1FE0018\n"
    "    .word 0x2E00E95E\n"
    "    stmvsda r8!, {r0, r2, ip, lr, pc}\n"
    "    stmnedb r0, {r2, r8, fp, ip, pc}\n"
    "    .word 0xF1FE0032\n"
    "    .word 0x6828E956\n"
    "    stmccda ip, {r1, r3, r5, r6, r9, sl, lr}\n"
    "    stmvsda r8!, {r0, r1, r2, r7, sp, lr}\n"
    "    andcs r1, r0, r9, lsr r8\n"
    "    andvc r7, r8, r0, lsl r0\n"
    "    andlt r6, r9, r8, lsr #16\n"
    "    .word 0xBDF01900\n"
    ".size func_0010223C, . - func_0010223C\n");

/* 0x001023D2 — Moderate caller (2 subcalls) (size 30 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001023D2\n"
    ".type func_001023D2, %function\n"
    "func_001023D2:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".word 0xEB00F1FC\n"  /* blx 0x2fe9d8 */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0x5D00\n"  /* ldrb r0, [r0, r4] */
    ".short 0x0700\n"  /* lsls r0, r0, #28 */
    ".short 0xD504\n"  /* bpl.n 0x1023ec */
    ".short 0x2CDF\n"  /* cmp r4, #223 */
    ".short 0xD002\n"  /* beq.n 0x1023ec */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x3820\n"  /* subs r0, #32 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_001023D2, . - func_001023D2\n");

/* 0x001023F0 — Moderate caller (3 subcalls) (size 54 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001023F0\n"
    ".type func_001023F0, %function\n"
    "func_001023F0:\n"
    ".short 0xB40F\n"  /* push {r0, r1, r2, r3} */
    ".short 0xB57C\n"  /* push {r2, r3, r4, r5, r6, lr} */
    ".short 0x000C\n"  /* movs r4, r1 */
    ".short 0xAA09\n"  /* add r2, sp, #36 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xD001\n"  /* beq.n 0x102400 */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x4B09\n"  /* ldr r3, [pc, #36] */
    ".short 0x447B\n"  /* add r3, pc */
    ".short 0x4669\n"  /* mov r1, sp */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0x9808\n"  /* ldr r0, [sp, #32] */
    ".word 0xFAE2F1FB\n"  /* bl 0x2fd9d2 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD003\n"  /* beq.n 0x10241c */
    ".short 0x4669\n"  /* mov r1, sp */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".word 0xFAEEF1FB\n"  /* bl 0x2fd9f8 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0xBC7C\n"  /* pop {r2, r3, r4, r5, r6} */
    ".short 0xBC08\n"  /* pop {r3} */
    ".short 0xB004\n"  /* add sp, #16 */
    ".short 0x4718\n"  /* bx r3 */
    ".size func_001023F0, . - func_001023F0\n");

/* 0x0010242C — Moderate caller (2 subcalls) (size 50 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010242C\n"
    ".type func_0010242C, %function\n"
    "func_0010242C:\n"
    ".short 0xB57C\n"  /* push {r2, r3, r4, r5, r6, lr} */
    ".short 0x001D\n"  /* movs r5, r3 */
    ".short 0x0016\n"  /* movs r6, r2 */
    ".short 0x000C\n"  /* movs r4, r1 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xD001\n"  /* beq.n 0x10243c */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x4B08\n"  /* ldr r3, [pc, #32] */
    ".short 0x447B\n"  /* add r3, pc */
    ".short 0x4669\n"  /* mov r1, sp */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0x002A\n"  /* movs r2, r5 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xFAC3F1FB\n"  /* bl 0x2fd9d2 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD003\n"  /* beq.n 0x10245a */
    ".short 0x4669\n"  /* mov r1, sp */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".word 0xFACFF1FB\n"  /* bl 0x2fd9f8 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0xBD7C\n"  /* pop {r2, r3, r4, r5, r6, pc} */
    ".size func_0010242C, . - func_0010242C\n");

/* 0x00102464 — Moderate caller (2 subcalls) (size 68 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102464\n"
    ".type func_00102464, %function\n"
    "func_00102464:\n"
    "    andeqs fp, sp, ip, ror r5\n"
    "    andeq r0, ip, r6, lsl r0\n"
    "    andle r9, r2, r0\n"
    "    stmneda r8, {r0, r5, r6}\n"
    "    blmi 0x409e7c\n"
    "    .word 0x4669447B\n"
    "    eoreq r9, sl, r1\n"
    "    .word 0xF1FE0030\n"
    "    andeq pc, r5, r8, lsr #18\n"
    "    andle r2, r6, r0, lsl #24\n"
    "    stmlsda r1, {r0, r3, r5, r6, r9, sl, lr}\n"
    "    andls r1, r1, r0, lsl #25\n"
    "    .word 0xF1FE2000\n"
    "    adcmi pc, r5, #802816\n"
    "    andcs sp, r0, r2, lsl #6\n"
    "    .word 0xBD7C43C0\n"
    "    .word 0xBD7C0028\n"
    ".size func_00102464, . - func_00102464\n");

/* 0x001024AC — Moderate caller (3 subcalls) (size 54 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001024AC\n"
    ".type func_001024AC, %function\n"
    "func_001024AC:\n"
    ".short 0xB40F\n"  /* push {r0, r1, r2, r3} */
    ".short 0xB57C\n"  /* push {r2, r3, r4, r5, r6, lr} */
    ".short 0x000C\n"  /* movs r4, r1 */
    ".short 0xAA09\n"  /* add r2, sp, #36 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xD001\n"  /* beq.n 0x1024bc */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x4B09\n"  /* ldr r3, [pc, #36] */
    ".short 0x447B\n"  /* add r3, pc */
    ".short 0x4669\n"  /* mov r1, sp */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0x9808\n"  /* ldr r0, [sp, #32] */
    ".word 0xFA84F1FB\n"  /* bl 0x2fd9d2 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD003\n"  /* beq.n 0x1024d8 */
    ".short 0x4669\n"  /* mov r1, sp */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".word 0xFA90F1FB\n"  /* bl 0x2fd9f8 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0xBC7C\n"  /* pop {r2, r3, r4, r5, r6} */
    ".short 0xBC08\n"  /* pop {r3} */
    ".short 0xB004\n"  /* add sp, #16 */
    ".short 0x4718\n"  /* bx r3 */
    ".size func_001024AC, . - func_001024AC\n");

/* 0x001024E8 — Moderate caller (3 subcalls) (size 72 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001024E8\n"
    ".type func_001024E8, %function\n"
    "func_001024E8:\n"
    "    ldrltb fp, [ip, #-1039]!\n"
    "    bge 0x342524\n"
    "    andle r9, r2, r0\n"
    "    stmneda r8, {r0, r5, r6}\n"
    "    blmi 0x449f00\n"
    "    .word 0x4669447B\n"
    "    stmlsda r8, {r0, ip, pc}\n"
    "    .word 0xF8E7F1FE\n"
    "    .word 0x2C000005\n"
    "    strmibt sp, [r9], -r6\n"
    "    stcne 8, cr9, [r0], {1}\n"
    "    andcs r9, r0, r1\n"
    "    .word 0xF8F0F1FE\n"
    "    .word 0xD30542A5\n"
    "    bicmi r2, r0, #0\n"
    "    .word 0xBC08BC7C\n"
    "    ldrmi fp, [r8, -r4]\n"
    "    ldrb r0, [r9, r8, lsr #32]!\n"
    ".size func_001024E8, . - func_001024E8\n");

/* 0x00102534 — Moderate caller (3 subcalls) (size 140 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102534\n"
    ".type func_00102534, %function\n"
    "func_00102534:\n"
    "    .word 0x000FB5F7\n"
    "    stmmida r1!, {r2}\n"
    "    ldrmibt fp, [r8], #-132\n"
    "    stmgtda r3, {r9, sl, sp}\n"
    "    andls r0, r0, r5, lsr r0\n"
    "    and r9, r8, r1, lsl #2\n"
    "    .word 0x466A5D79\n"
    "    .word 0xF1FBA802\n"
    "    stmcsda r1, {r0, r2, r3, r7, r8, fp, ip, sp, lr, pc}\n"
    "    .word 0x1C76D100\n"
    "    stmvcda r0!, {r0, r2, r3, r5, r6, sl, fp, ip}\n"
    "    strle r0, [r2, #-1664]\n"
    "    adcmis r6, r0, #224, 18\n"
    "    stmlsda r6, {r0, r2, r8, sl, fp, ip, lr, pc}\n"
    "    blle 0xffc52f88\n"
    "    stmcsda r0, {r3, r4, r5, r6, r8, sl, fp, ip, lr}\n"
    "    stmvsib r0!, {r1, r3, r5, r6, r7, r8, ip, lr, pc}\n"
    "    lslvs r1, r0, #23\n"
    "    .word 0xF1FC0020\n"
    "    .word 0x480FF8E7\n"
    "    stmccda r6, {r3, r4, r5, r6, sl, lr}^\n"
    "    stmgtda r3, {r9, sl, sp}\n"
    "    .word 0x91019000\n"
    "    ldcpl 0, cr14, [r9, #60]!\n"
    "    stmgeda r2, {r1, r3, r5, r6, r9, sl, lr}\n"
    "    .word 0xF96AF1FB\n"
    "    .word 0xD1072801\n"
    "    .word 0x68624668\n"
    "    stmvsia r1!, {r8, fp, pc}\n"
    "    bvs 0x9143f0\n"
    "    eorvs r1, r0, #64, 24\n"
    "    adcmi r1, lr, #30208\n"
    "    eoreq sp, r0, sp, ror #23\n"
    "    .word 0xF8E0F1FC\n"
    "    .word 0xBDF0B007\n"
    ".size func_00102534, . - func_00102534\n");

/* 0x001025C4 — Complex caller (4 calls) (size 86 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001025C4\n"
    ".type func_001025C4, %function\n"
    "func_001025C4:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x000C\n"  /* movs r4, r1 */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2A01\n"  /* cmp r2, #1 */
    ".short 0xD005\n"  /* beq.n 0x1025da */
    ".short 0x7828\n"  /* ldrb r0, [r5, #0] */
    ".short 0x0680\n"  /* lsls r0, r0, #26 */
    ".short 0xD500\n"  /* bpl.n 0x1025d6 */
    ".short 0x69EA\n"  /* ldr r2, [r5, #28] */
    ".short 0x2300\n"  /* movs r3, #0 */
    ".short 0xE002\n"  /* b.n 0x1025e0 */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0xE006\n"  /* b.n 0x1025ec */
    ".short 0x1C5B\n"  /* adds r3, r3, #1 */
    ".short 0x4293\n"  /* cmp r3, r2 */
    ".short 0xD203\n"  /* bcs.n 0x1025ec */
    ".short 0x0058\n"  /* lsls r0, r3, #1 */
    ".short 0x5A20\n"  /* ldrh r0, [r4, r0] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F8\n"  /* bne.n 0x1025de */
    ".short 0x69A8\n"  /* ldr r0, [r5, #24] */
    ".short 0x1AC0\n"  /* subs r0, r0, r3 */
    ".short 0x61A8\n"  /* str r0, [r5, #24] */
    ".short 0x6A28\n"  /* ldr r0, [r5, #32] */
    ".short 0x18C0\n"  /* adds r0, r0, r3 */
    ".short 0x6228\n"  /* str r0, [r5, #32] */
    ".short 0x0058\n"  /* lsls r0, r3, #1 */
    ".short 0x1906\n"  /* adds r6, r0, r4 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".word 0xF8A7F1FC\n"  /* bl 0x2fe750 */
    ".short 0xE004\n"  /* b.n 0x10260e */
    ".short 0x686A\n"  /* ldr r2, [r5, #4] */
    ".short 0x8820\n"  /* ldrh r0, [r4, #0] */
    ".short 0x68A9\n"  /* ldr r1, [r5, #8] */
    ".short 0x1CA4\n"  /* adds r4, r4, #2 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x42B4\n"  /* cmp r4, r6 */
    ".short 0xD3F8\n"  /* bcc.n 0x102604 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".word 0xF8B2F1FC\n"  /* bl 0x2fe77c */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_001025C4, . - func_001025C4\n");

/* 0x0010261A — Local arithmetic/bitwise computation (size 26 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010261A\n"
    ".type func_0010261A, %function\n"
    "func_0010261A:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".word 0xE9CEF1FB\n"  /* blx 0x2fd9bc */
    ".short 0x6804\n"  /* ldr r4, [r0, #0] */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x220A\n"  /* movs r2, #10 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF802F000\n"  /* bl 0x102634 */
    ".short 0x602C\n"  /* str r4, [r5, #0] */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_0010261A, . - func_0010261A\n");

/* 0x00102634 — Moderate caller (3 subcalls) (size 108 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102634\n"
    ".type func_00102634, %function\n"
    "func_00102634:\n"
    "    .word 0x000FB5F7\n"
    "    .word 0x9C002600\n"
    "    .word 0x1C647825\n"
    "    andle r2, r5, r0, lsl #26\n"
    "    stmib r8, {r2, r3, r4, r5, r6, r7, r8, ip, sp, lr, pc}^\n"
    "    .word 0x5D406800\n"
    "    .word 0xD1F507C0\n"
    "    andle r2, r2, fp, lsr #26\n"
    "    andles r2, r8, sp, lsr #26\n"
    "    bls 0x189ff0\n"
    "    eoreq r0, r0, r9, lsr r0\n"
    "    blx 0xfedbe668\n"
    "    andle r2, r4, r0, lsl #30\n"
    "    adcmi r6, r1, #3735552\n"
    "    stmlsdb r0, {r0, r8, ip, lr, pc}\n"
    "    ldreqb r6, [r1, #-57]!\n"
    "    stmcsdb r0, {r1, sl, sp}\n"
    "    submi sp, r0, #45056\n"
    "    stcle 8, cr2, [r3, #-0]\n"
    "    ldmib ip, {r0, r1, r3, r4, r5, r6, r7, r8, ip, sp, lr, pc}\n"
    "    streq r6, [r0, r4]!\n"
    "    .word 0x2001BDFE\n"
    "    .word 0x43060280\n"
    "    stmcsda r0, {r0, r1, r5, r6, r7, r8, r9, sl, sp, lr, pc}\n"
    "    .word 0xF1FBDAF8\n"
    "    .word 0x6004E992\n"
    "    .word 0xBDFE4800\n"
    ".size func_00102634, . - func_00102634\n");

/* 0x001026A4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001026A4\n"
    ".type func_001026A4, %function\n"
    "func_001026A4:\n"
    "    .word 0xF000B510\n"
    "    vldrlt s30, [r0, #-908]\n"
    ".size func_001026A4, . - func_001026A4\n");

/* 0x001026AC — Complex caller (4 calls) (size 116 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001026AC\n"
    ".type func_001026AC, %function\n"
    "func_001026AC:\n"
    "    .word 0xB082B5F7\n"
    "    .word 0x9C02000F\n"
    "    .word 0xF1FB2600\n"
    "    andls lr, r0, r2, lsl #19\n"
    "    andls r6, r1, r0, lsl #16\n"
    "    stcne 8, cr8, [r4], #148\n"
    "    andle r2, r4, r0, lsl #26\n"
    "    .word 0xF0000028\n"
    "    stmcsda r0, {r0, r1, r2, r4, r5, r6, r9, fp, ip, sp, lr, pc}\n"
    "    .word 0x2D2BD1F6\n"
    "    stccs 0, cr13, [sp, #-8]!\n"
    "    .word 0x1EA4D01C\n"
    "    .word 0x21009800\n"
    "    bls 0x21a6ec\n"
    "    eoreq r0, r0, r9, lsr r0\n"
    "    blx 0x13e6f2\n"
    "    svccs 0x00000001\n"
    "    ldmvsda r8!, {r2, ip, lr, pc}\n"
    "    smlatble r1, r0, r2, r4\n"
    "    eorvss r9, r8, r2, lsl #16\n"
    "    stmvsda r0, {fp, ip, pc}\n"
    "    andle r2, fp, r2, lsl #16\n"
    "    bls 0x16870c\n"
    "    ldreqb r6, [r0, #-2]!\n"
    "    submi sp, r8, #25165824\n"
    "    .word 0xBDF0B005\n"
    "    addeq r2, r0, #1\n"
    "    ldrb r4, [pc, r6, lsl #6]\n"
    "    ldrb r0, [r7, r8]!\n"
    ".size func_001026AC, . - func_001026AC\n");

/* 0x00102720 — Single function call wrapper / thunk (size 80 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102720\n"
    ".type func_00102720, %function\n"
    "func_00102720:\n"
    "    .word 0x000DB5FE\n"
    "    andeqs r0, r7, r6\n"
    "    andcs r2, r0, r2, lsl #2\n"
    "    strmib r4, [r0], r0, asr #13\n"
    "    andls r2, r1, r0, lsl #8\n"
    "    stmvcda r9!, {r2, r4, sp, lr, pc}\n"
    "    bls 0x1540e0\n"
    "    .word 0xF1FB1C6D\n"
    "    .word 0x1C41F897\n"
    "    stcne 0, cr13, [r0], {17}\n"
    "    .word 0x2E00D00A\n"
    "    strmibt sp, [r8], -r3\n"
    "    rsbeq r8, r1, r0, lsl #16\n"
    "    .word 0x46685270\n"
    "    stmhida r0, {r2, r5, r6, sl, fp, ip}\n"
    "    andle r2, r5, r0, lsl #16\n"
    "    rscle r2, r8, r0, lsl #28\n"
    "    .word 0xD3E642BC\n"
    "    .word 0xBDFE0020\n"
    "    ldrb r1, [fp, r4, ror #28]!\n"
    ".size func_00102720, . - func_00102720\n");

/* 0x00102770 — Complex caller (21 calls) (size 534 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102770\n"
    ".type func_00102770, %function\n"
    "func_00102770:\n"
    ".short 0xB5FF\n"  /* push {r0, r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0x0016\n"  /* movs r6, r2 */
    ".short 0x000A\n"  /* movs r2, r1 */
    ".short 0xB0C3\n"  /* sub sp, #268 */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x9141\n"  /* str r1, [sp, #260] */
    ".short 0x9220\n"  /* str r2, [sp, #128] */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x466A\n"  /* mov r2, sp */
    ".short 0x9841\n"  /* ldr r0, [sp, #260] */
    ".short 0x1E41\n"  /* subs r1, r0, #1 */
    ".short 0x9141\n"  /* str r1, [sp, #260] */
    ".short 0x0081\n"  /* lsls r1, r0, #2 */
    ".short 0x1F09\n"  /* subs r1, r1, #4 */
    ".short 0x0080\n"  /* lsls r0, r0, #2 */
    ".short 0x5855\n"  /* ldr r5, [r2, r1] */
    ".short 0x1F00\n"  /* subs r0, r0, #4 */
    ".short 0xA920\n"  /* add r1, sp, #128 */
    ".short 0x5808\n"  /* ldr r0, [r1, r0] */
    ".short 0x9042\n"  /* str r0, [sp, #264] */
    ".short 0x1040\n"  /* asrs r0, r0, #1 */
    ".short 0x9942\n"  /* ldr r1, [sp, #264] */
    ".short 0x4370\n"  /* muls r0, r6 */
    ".short 0x182C\n"  /* adds r4, r5, r0 */
    ".short 0x07C9\n"  /* lsls r1, r1, #31 */
    ".short 0xD100\n"  /* bne.n 0x1027a6 */
    ".short 0x1B80\n"  /* subs r0, r0, r6 */
    ".short 0x9A46\n"  /* ldr r2, [sp, #280] */
    ".short 0x1827\n"  /* adds r7, r4, r0 */
    ".short 0x0021\n"  /* movs r1, r4 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xDD0F\n"  /* ble.n 0x1027d4 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x4329\n"  /* orrs r1, r5 */
    ".short 0x0789\n"  /* lsls r1, r1, #30 */
    ".short 0xD069\n"  /* beq.n 0x102892 */
    ".short 0x7822\n"  /* ldrb r2, [r4, #0] */
    ".short 0x7829\n"  /* ldrb r1, [r5, #0] */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x702A\n"  /* strb r2, [r5, #0] */
    ".short 0x7021\n"  /* strb r1, [r4, #0] */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x1C6D\n"  /* adds r5, r5, #1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F6\n"  /* bne.n 0x1027be */
    ".short 0x1BAD\n"  /* subs r5, r5, r6 */
    ".short 0x1BA4\n"  /* subs r4, r4, r6 */
    ".short 0x9A46\n"  /* ldr r2, [sp, #280] */
    ".short 0x0039\n"  /* movs r1, r7 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xDD25\n"  /* ble.n 0x10282c */
    ".short 0x9A46\n"  /* ldr r2, [sp, #280] */
    ".short 0x0039\n"  /* movs r1, r7 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xDD0F\n"  /* ble.n 0x10280c */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x4329\n"  /* orrs r1, r5 */
    ".short 0x0789\n"  /* lsls r1, r1, #30 */
    ".short 0xD055\n"  /* beq.n 0x1028a2 */
    ".short 0x783A\n"  /* ldrb r2, [r7, #0] */
    ".short 0x7829\n"  /* ldrb r1, [r5, #0] */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x702A\n"  /* strb r2, [r5, #0] */
    ".short 0x7039\n"  /* strb r1, [r7, #0] */
    ".short 0x1C6D\n"  /* adds r5, r5, #1 */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F6\n"  /* bne.n 0x1027f6 */
    ".short 0x1BAD\n"  /* subs r5, r5, r6 */
    ".short 0x1BBF\n"  /* subs r7, r7, r6 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x4321\n"  /* orrs r1, r4 */
    ".short 0x0789\n"  /* lsls r1, r1, #30 */
    ".short 0xD04D\n"  /* beq.n 0x1028b2 */
    ".short 0x783A\n"  /* ldrb r2, [r7, #0] */
    ".short 0x7821\n"  /* ldrb r1, [r4, #0] */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x7022\n"  /* strb r2, [r4, #0] */
    ".short 0x7039\n"  /* strb r1, [r7, #0] */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F6\n"  /* bne.n 0x102816 */
    ".short 0x1BA4\n"  /* subs r4, r4, r6 */
    ".short 0x1BBF\n"  /* subs r7, r7, r6 */
    ".short 0x0031\n"  /* movs r1, r6 */
    ".short 0x000A\n"  /* movs r2, r1 */
    ".short 0x4322\n"  /* orrs r2, r4 */
    ".short 0x1BB8\n"  /* subs r0, r7, r6 */
    ".short 0x0792\n"  /* lsls r2, r2, #30 */
    ".short 0xD044\n"  /* beq.n 0x1028c2 */
    ".short 0x7803\n"  /* ldrb r3, [r0, #0] */
    ".short 0x7822\n"  /* ldrb r2, [r4, #0] */
    ".short 0x1E49\n"  /* subs r1, r1, #1 */
    ".short 0x7023\n"  /* strb r3, [r4, #0] */
    ".short 0x7002\n"  /* strb r2, [r0, #0] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD1F6\n"  /* bne.n 0x102838 */
    ".short 0x1B87\n"  /* subs r7, r0, r6 */
    ".short 0x002C\n"  /* movs r4, r5 */
    ".short 0x9740\n"  /* str r7, [sp, #256] */
    ".short 0x9A46\n"  /* ldr r2, [sp, #280] */
    ".short 0x19A4\n"  /* adds r4, r4, r6 */
    ".short 0x9940\n"  /* ldr r1, [sp, #256] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xDBF8\n"  /* blt.n 0x102850 */
    ".short 0x9A46\n"  /* ldr r2, [sp, #280] */
    ".short 0x1BBF\n"  /* subs r7, r7, r6 */
    ".short 0x9940\n"  /* ldr r1, [sp, #256] */
    ".short 0x0038\n"  /* movs r0, r7 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xDCF8\n"  /* bgt.n 0x10285e */
    ".short 0x42A7\n"  /* cmp r7, r4 */
    ".short 0xD938\n"  /* bls.n 0x1028e2 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x4321\n"  /* orrs r1, r4 */
    ".short 0x0789\n"  /* lsls r1, r1, #30 */
    ".short 0xD02B\n"  /* beq.n 0x1028d2 */
    ".short 0x783A\n"  /* ldrb r2, [r7, #0] */
    ".short 0x7821\n"  /* ldrb r1, [r4, #0] */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x7022\n"  /* strb r2, [r4, #0] */
    ".short 0x7039\n"  /* strb r1, [r7, #0] */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F6\n"  /* bne.n 0x10287a */
    ".short 0x1BA4\n"  /* subs r4, r4, r6 */
    ".short 0x1BBF\n"  /* subs r7, r7, r6 */
    ".short 0xE7DE\n"  /* b.n 0x102850 */
    ".short 0x6822\n"  /* ldr r2, [r4, #0] */
    ".short 0x6829\n"  /* ldr r1, [r5, #0] */
    ".short 0x1F00\n"  /* subs r0, r0, #4 */
    ".short 0xC504\n"  /* stmia r5!, {r2} */
    ".short 0xC402\n"  /* stmia r4!, {r1} */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F8\n"  /* bne.n 0x102892 */
    ".short 0xE796\n"  /* b.n 0x1027d0 */
    ".short 0x683A\n"  /* ldr r2, [r7, #0] */
    ".short 0x6829\n"  /* ldr r1, [r5, #0] */
    ".short 0x1F00\n"  /* subs r0, r0, #4 */
    ".short 0xC504\n"  /* stmia r5!, {r2} */
    ".short 0xC702\n"  /* stmia r7!, {r1} */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F8\n"  /* bne.n 0x1028a2 */
    ".short 0xE7AA\n"  /* b.n 0x102808 */
    ".short 0x683A\n"  /* ldr r2, [r7, #0] */
    ".short 0x6821\n"  /* ldr r1, [r4, #0] */
    ".short 0x1F00\n"  /* subs r0, r0, #4 */
    ".short 0xC404\n"  /* stmia r4!, {r2} */
    ".short 0xC702\n"  /* stmia r7!, {r1} */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F8\n"  /* bne.n 0x1028b2 */
    ".short 0xE7B2\n"  /* b.n 0x102828 */
    ".short 0x6803\n"  /* ldr r3, [r0, #0] */
    ".short 0x6822\n"  /* ldr r2, [r4, #0] */
    ".short 0x1F09\n"  /* subs r1, r1, #4 */
    ".short 0xC408\n"  /* stmia r4!, {r3} */
    ".short 0xC004\n"  /* stmia r0!, {r2} */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD1F8\n"  /* bne.n 0x1028c2 */
    ".short 0xE7BB\n"  /* b.n 0x10284a */
    ".short 0x683A\n"  /* ldr r2, [r7, #0] */
    ".short 0x6821\n"  /* ldr r1, [r4, #0] */
    ".short 0x1F00\n"  /* subs r0, r0, #4 */
    ".short 0xC404\n"  /* stmia r4!, {r2} */
    ".short 0xC702\n"  /* stmia r7!, {r1} */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD1F8\n"  /* bne.n 0x1028d2 */
    ".short 0xE7D4\n"  /* b.n 0x10288c */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x4321\n"  /* orrs r1, r4 */
    ".short 0x0789\n"  /* lsls r1, r1, #30 */
    ".short 0xD023\n"  /* beq.n 0x102934 */
    ".short 0x9A40\n"  /* ldr r2, [sp, #256] */
    ".short 0x7821\n"  /* ldrb r1, [r4, #0] */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x7812\n"  /* ldrb r2, [r2, #0] */
    ".short 0x7022\n"  /* strb r2, [r4, #0] */
    ".short 0x9A40\n"  /* ldr r2, [sp, #256] */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x7011\n"  /* strb r1, [r2, #0] */
    ".short 0x9940\n"  /* ldr r1, [sp, #256] */
    ".short 0x1C49\n"  /* adds r1, r1, #1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9140\n"  /* str r1, [sp, #256] */
    ".short 0xD1F2\n"  /* bne.n 0x1028ec */
    ".short 0x1BA4\n"  /* subs r4, r4, r6 */
    ".short 0x1B60\n"  /* subs r0, r4, r5 */
    ".short 0x0031\n"  /* movs r1, r6 */
    ".word 0xE8AAF064\n"  /* blx 0x166a64 */
    ".short 0x9942\n"  /* ldr r1, [sp, #264] */
    ".short 0x1E40\n"  /* subs r0, r0, #1 */
    ".short 0x1A09\n"  /* subs r1, r1, r0 */
    ".short 0x1E49\n"  /* subs r1, r1, #1 */
    ".short 0x4288\n"  /* cmp r0, r1 */
    ".short 0xDD1C\n"  /* ble.n 0x102956 */
    ".short 0x290A\n"  /* cmp r1, #10 */
    ".short 0xDD16\n"  /* ble.n 0x10294e */
    ".short 0x466B\n"  /* mov r3, sp */
    ".short 0x9A41\n"  /* ldr r2, [sp, #260] */
    ".short 0x0092\n"  /* lsls r2, r2, #2 */
    ".short 0x509D\n"  /* str r5, [r3, r2] */
    ".short 0xAB20\n"  /* add r3, sp, #128 */
    ".short 0x5098\n"  /* str r0, [r3, r2] */
    ".short 0x9841\n"  /* ldr r0, [sp, #260] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x9041\n"  /* str r0, [sp, #260] */
    ".short 0xE01E\n"  /* b.n 0x102972 */
    ".short 0x9A40\n"  /* ldr r2, [sp, #256] */
    ".short 0x6821\n"  /* ldr r1, [r4, #0] */
    ".short 0x1F00\n"  /* subs r0, r0, #4 */
    ".short 0x6812\n"  /* ldr r2, [r2, #0] */
    ".short 0xC404\n"  /* stmia r4!, {r2} */
    ".short 0x9A40\n"  /* ldr r2, [sp, #256] */
    ".short 0x6011\n"  /* str r1, [r2, #0] */
    ".short 0x9940\n"  /* ldr r1, [sp, #256] */
    ".short 0x1D09\n"  /* adds r1, r1, #4 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9140\n"  /* str r1, [sp, #256] */
    ".short 0xD1F3\n"  /* bne.n 0x102934 */
    ".short 0xE7DB\n"  /* b.n 0x102906 */
    ".short 0x280A\n"  /* cmp r0, #10 */
    ".short 0xDD13\n"  /* ble.n 0x10297a */
    ".short 0x9042\n"  /* str r0, [sp, #264] */
    ".short 0xE720\n"  /* b.n 0x102798 */
    ".short 0x280A\n"  /* cmp r0, #10 */
    ".short 0xDD09\n"  /* ble.n 0x10296e */
    ".short 0x466B\n"  /* mov r3, sp */
    ".short 0x9A41\n"  /* ldr r2, [sp, #260] */
    ".short 0x0092\n"  /* lsls r2, r2, #2 */
    ".short 0x509C\n"  /* str r4, [r3, r2] */
    ".short 0xAB20\n"  /* add r3, sp, #128 */
    ".short 0x5099\n"  /* str r1, [r3, r2] */
    ".short 0x9941\n"  /* ldr r1, [sp, #260] */
    ".short 0x1C49\n"  /* adds r1, r1, #1 */
    ".short 0x9141\n"  /* str r1, [sp, #260] */
    ".short 0xE7F1\n"  /* b.n 0x102952 */
    ".short 0x290A\n"  /* cmp r1, #10 */
    ".short 0xDD03\n"  /* ble.n 0x10297a */
    ".short 0x9142\n"  /* str r1, [sp, #264] */
    ".short 0x9842\n"  /* ldr r0, [sp, #264] */
    ".short 0x0025\n"  /* movs r5, r4 */
    ".short 0xE70E\n"  /* b.n 0x102798 */
    ".short 0x9841\n"  /* ldr r0, [sp, #260] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD000\n"  /* beq.n 0x102982 */
    ".short 0xE6FE\n"  /* b.n 0x102780 */
    ".short 0xB047\n"  /* add sp, #284 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".size func_00102770, . - func_00102770\n");

/* 0x00102986 — Complex caller (6 calls) (size 138 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102986\n"
    ".type func_00102986, %function\n"
    "func_00102986:\n"
    ".short 0xB5FF\n"  /* push {r0, r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0x0014\n"  /* movs r4, r2 */
    ".short 0x000E\n"  /* movs r6, r1 */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0x2A00\n"  /* cmp r2, #0 */
    ".short 0xB081\n"  /* sub sp, #4 */
    ".short 0xD03B\n"  /* beq.n 0x102a0c */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0xD039\n"  /* beq.n 0x102a0c */
    ".short 0x2E0A\n"  /* cmp r6, #10 */
    ".short 0xD902\n"  /* bls.n 0x1029a2 */
    ".short 0x9B04\n"  /* ldr r3, [sp, #16] */
    ".word 0xFEE7F7FF\n"  /* bl 0x102770 */
    ".short 0x1E76\n"  /* subs r6, r6, #1 */
    ".short 0x003D\n"  /* movs r5, r7 */
    ".short 0x4366\n"  /* muls r6, r4 */
    ".short 0x1970\n"  /* adds r0, r6, r5 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xE02B\n"  /* b.n 0x102a06 */
    ".short 0x002E\n"  /* movs r6, r5 */
    ".short 0x192D\n"  /* adds r5, r5, r4 */
    ".short 0xE000\n"  /* b.n 0x1029b6 */
    ".short 0x1B36\n"  /* subs r6, r6, r4 */
    ".short 0x42BE\n"  /* cmp r6, r7 */
    ".short 0xD305\n"  /* bcc.n 0x1029c6 */
    ".short 0x9A04\n"  /* ldr r2, [sp, #16] */
    ".short 0x0029\n"  /* movs r1, r5 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0x4790\n"  /* blx r2 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xDCF6\n"  /* bgt.n 0x1029b4 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x4328\n"  /* orrs r0, r5 */
    ".short 0x1931\n"  /* adds r1, r6, r4 */
    ".short 0x0780\n"  /* lsls r0, r0, #30 */
    ".short 0xD00B\n"  /* beq.n 0x1029e8 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0xE016\n"  /* b.n 0x102a02 */
    ".short 0x182A\n"  /* adds r2, r5, r0 */
    ".short 0x6813\n"  /* ldr r3, [r2, #0] */
    ".short 0xE001\n"  /* b.n 0x1029de */
    ".short 0x6816\n"  /* ldr r6, [r2, #0] */
    ".short 0x5116\n"  /* str r6, [r2, r4] */
    ".short 0x1B12\n"  /* subs r2, r2, r4 */
    ".short 0x428A\n"  /* cmp r2, r1 */
    ".short 0xD2FA\n"  /* bcs.n 0x1029da */
    ".short 0x1D00\n"  /* adds r0, r0, #4 */
    ".short 0x5113\n"  /* str r3, [r2, r4] */
    ".short 0x42A0\n"  /* cmp r0, r4 */
    ".short 0xD20C\n"  /* bcs.n 0x102a06 */
    ".short 0xE7F2\n"  /* b.n 0x1029d4 */
    ".short 0x182A\n"  /* adds r2, r5, r0 */
    ".short 0x7813\n"  /* ldrb r3, [r2, #0] */
    ".short 0xE001\n"  /* b.n 0x1029f8 */
    ".short 0x7816\n"  /* ldrb r6, [r2, #0] */
    ".short 0x5516\n"  /* strb r6, [r2, r4] */
    ".short 0x1B12\n"  /* subs r2, r2, r4 */
    ".short 0x428A\n"  /* cmp r2, r1 */
    ".short 0xD2FA\n"  /* bcs.n 0x1029f4 */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x5513\n"  /* strb r3, [r2, r4] */
    ".short 0x42A0\n"  /* cmp r0, r4 */
    ".short 0xD3F3\n"  /* bcc.n 0x1029ee */
    ".short 0x9800\n"  /* ldr r0, [sp, #0] */
    ".short 0x4285\n"  /* cmp r5, r0 */
    ".short 0xD3D0\n"  /* bcc.n 0x1029ae */
    ".short 0xB005\n"  /* add sp, #20 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".size func_00102986, . - func_00102986\n");

/* 0x00102A10 — Local arithmetic/bitwise computation (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102A10\n"
    ".type func_00102A10, %function\n"
    "func_00102A10:\n"
    "    andeq fp, r5, r0, lsr r5\n"
    "    andeq r0, fp, sl, lsr #32\n"
    "    ldmvcda ip, {r4, fp, ip, sp, lr}\n"
    "    mrrcne 12, 5, r1, fp, cr2\n"
    "    andle r2, r1, r0, lsl #16\n"
    "    rscles r4, r7, r0, lsr #5\n"
    "    andle r2, r3, r0, lsl #24\n"
    "    andle r2, r2, r0, lsl #16\n"
    "    .word 0xE7EF1C6D\n"
    "    ldclt 0, cr0, [r0, #-160]!\n"
    ".size func_00102A10, . - func_00102A10\n");

/* 0x00102A40 — Single function call wrapper / thunk (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102A40\n"
    ".type func_00102A40, %function\n"
    "func_00102A40:\n"
    ".short 0x0003\n"  /* movs r3, r0 */
    ".short 0x880A\n"  /* ldrh r2, [r1, #0] */
    ".short 0x1C89\n"  /* adds r1, r1, #2 */
    ".short 0x8002\n"  /* strh r2, [r0, #0] */
    ".short 0x1C80\n"  /* adds r0, r0, #2 */
    ".short 0x2A00\n"  /* cmp r2, #0 */
    ".short 0xD1F9\n"  /* bne.n 0x102a42 */
    ".short 0x0018\n"  /* movs r0, r3 */
    ".short 0x4770\n"  /* bx lr */
    ".size func_00102A40, . - func_00102A40\n");

/* 0x00102A5C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102A5C\n"
    ".type func_00102A5C, %function\n"
    "func_00102A5C:\n"
    "    andeq fp, r3, r0, lsl r5\n"
    "    stmhida ip, {r1, r2, sp, lr, pc}\n"
    "    stmhida ip, {r2, pc}\n"
    "    .word 0x2C001C80\n"
    "    stcne 0, cr13, [r9], {0}\n"
    "    rscles r1, r6, #1312\n"
    "    ldclt 0, cr0, [r0, #-96]\n"
    ".size func_00102A5C, . - func_00102A5C\n");

/* 0x00102A78 — Single function call wrapper / thunk (size 10 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102A78\n"
    ".type func_00102A78, %function\n"
    "func_00102A78:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x0052\n"  /* lsls r2, r2, #1 */
    ".word 0xEA82F1FD\n"  /* blx 0x2fff84 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00102A78, . - func_00102A78\n");

/* 0x00102A82 — Single field getter/setter or global read (size 10 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102A82\n"
    ".type func_00102A82, %function\n"
    "func_00102A82:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x0052\n"  /* lsls r2, r2, #1 */
    ".word 0xEFA2F087\n"  /* blx 0x18a9cc */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00102A82, . - func_00102A82\n");

/* 0x00102A8C — Local arithmetic/bitwise computation (size 28 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102A8C\n"
    ".type func_00102A8C, %function\n"
    "func_00102A8C:\n"
    "    and r0, r0, r3\n"
    "    stmhida r2, {r7, sl, fp, ip}\n"
    "    .word 0xD1FB2A00\n"
    "    stcne 8, cr8, [r9], {10}\n"
    "    stcne 0, cr8, [r0], {2}\n"
    "    .word 0xD1F92A00\n"
    "    .word 0x47700018\n"
    ".size func_00102A8C, . - func_00102A8C\n");

/* 0x00102AAE — Moderate caller (2 subcalls) (size 26 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102AAE\n"
    ".type func_00102AAE, %function\n"
    "func_00102AAE:\n"
    ".short 0x8802\n"  /* ldrh r2, [r0, #0] */
    ".short 0x2A00\n"  /* cmp r2, #0 */
    ".short 0xD002\n"  /* beq.n 0x102aba */
    ".short 0x880B\n"  /* ldrh r3, [r1, #0] */
    ".short 0x429A\n"  /* cmp r2, r3 */
    ".short 0xD0F7\n"  /* beq.n 0x102aaa */
    ".short 0x8809\n"  /* ldrh r1, [r1, #0] */
    ".short 0x0410\n"  /* lsls r0, r2, #16 */
    ".short 0x0C00\n"  /* lsrs r0, r0, #16 */
    ".short 0x1A40\n"  /* subs r0, r0, r1 */
    ".short 0x4770\n"  /* bx lr */
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0xE002\n"  /* b.n 0x102ace */
    ".size func_00102AAE, . - func_00102AAE\n");

/* 0x00102AC4 — Single function call wrapper / thunk (size 40 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102AC4\n"
    ".type func_00102AC4, %function\n"
    "func_00102AC4:\n"
    "    and fp, r2, r0, lsl r5\n"
    "    stcne 12, cr1, [r9], {128}\n"
    "    bcs 0x10a41c\n"
    "    stmhida r3, {r1, r3, ip, lr, pc}\n"
    "    andle r2, r2, r0, lsl #22\n"
    "    adcmi r8, r3, #12, 16\n"
    "    stmhida r9, {r2, r4, r5, r6, r7, ip, lr, pc}\n"
    "    .word 0x0C000418\n"
    "    vldrlt s2, [r0, #-256]\n"
    "    ldclt 0, cr2, [r0, #-0]\n"
    ".size func_00102AC4, . - func_00102AC4\n");

/* 0x00102AEC — Complex caller (5 calls) (size 44 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102AEC\n"
    ".type func_00102AEC, %function\n"
    "func_00102AEC:\n"
    "    andcs fp, r0, #16, 10\n"
    "    blpl 0x23ab0c\n"
    "    andle r2, r7, r0, lsl #24\n"
    "    .word 0xD107429C\n"
    "    subeqs r1, r4, r2, asr ip\n"
    "    blcs 0x119734\n"
    "    .word 0xBD10D1F5\n"
    "    ldclt 0, cr2, [r0, #-0]\n"
    "    bpl 0xfe382c5c\n"
    "    rscles r2, sl, r0, lsl #20\n"
    "    strb r1, [sl, r0, lsl #25]!\n"
    ".size func_00102AEC, . - func_00102AEC\n");

/* 0x00102B18 — Complex caller (5 calls) (size 126 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102B18\n"
    ".type func_00102B18, %function\n"
    "func_00102B18:\n"
    ".short 0xB5F0\n"  /* push {r4, r5, r6, r7, lr} */
    ".short 0x2500\n"  /* movs r5, #0 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD112\n"  /* bne.n 0x102b46 */
    ".short 0x6810\n"  /* ldr r0, [r2, #0] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD01B\n"  /* beq.n 0x102b5e */
    ".short 0xE00E\n"  /* b.n 0x102b46 */
    ".short 0x2300\n"  /* movs r3, #0 */
    ".short 0xE002\n"  /* b.n 0x102b32 */
    ".short 0x42B4\n"  /* cmp r4, r6 */
    ".short 0xD005\n"  /* beq.n 0x102b3c */
    ".short 0x1C5B\n"  /* adds r3, r3, #1 */
    ".short 0x005C\n"  /* lsls r4, r3, #1 */
    ".short 0x5B0C\n"  /* ldrh r4, [r1, r4] */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD1F8\n"  /* bne.n 0x102b2c */
    ".short 0xE008\n"  /* b.n 0x102b4e */
    ".short 0x005B\n"  /* lsls r3, r3, #1 */
    ".short 0x5ACB\n"  /* ldrh r3, [r1, r3] */
    ".short 0x2B00\n"  /* cmp r3, #0 */
    ".short 0xD004\n"  /* beq.n 0x102b4e */
    ".short 0x1C80\n"  /* adds r0, r0, #2 */
    ".short 0x8806\n"  /* ldrh r6, [r0, #0] */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0xD1ED\n"  /* bne.n 0x102b28 */
    ".short 0xE005\n"  /* b.n 0x102b5a */
    ".short 0x0433\n"  /* lsls r3, r6, #16 */
    ".short 0x0C1B\n"  /* lsrs r3, r3, #16 */
    ".short 0xD002\n"  /* beq.n 0x102b5a */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0x2300\n"  /* movs r3, #0 */
    ".short 0xE006\n"  /* b.n 0x102b68 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x6015\n"  /* str r5, [r2, #0] */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".short 0x8807\n"  /* ldrh r7, [r0, #0] */
    ".short 0x42BC\n"  /* cmp r4, r7 */
    ".short 0xD005\n"  /* beq.n 0x102b72 */
    ".short 0x1C5B\n"  /* adds r3, r3, #1 */
    ".short 0x005C\n"  /* lsls r4, r3, #1 */
    ".short 0x5B0C\n"  /* ldrh r4, [r1, r4] */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD1F7\n"  /* bne.n 0x102b60 */
    ".short 0xE00A\n"  /* b.n 0x102b88 */
    ".short 0x005B\n"  /* lsls r3, r3, #1 */
    ".short 0x5ACB\n"  /* ldrh r3, [r1, r3] */
    ".short 0x2B00\n"  /* cmp r3, #0 */
    ".short 0xD006\n"  /* beq.n 0x102b88 */
    ".short 0x0439\n"  /* lsls r1, r7, #16 */
    ".short 0x0C09\n"  /* lsrs r1, r1, #16 */
    ".short 0xD007\n"  /* beq.n 0x102b90 */
    ".short 0x8005\n"  /* strh r5, [r0, #0] */
    ".short 0x1C80\n"  /* adds r0, r0, #2 */
    ".short 0x6010\n"  /* str r0, [r2, #0] */
    ".short 0xE004\n"  /* b.n 0x102b92 */
    ".short 0x8843\n"  /* ldrh r3, [r0, #2] */
    ".short 0x1C80\n"  /* adds r0, r0, #2 */
    ".short 0x2B00\n"  /* cmp r3, #0 */
    ".short 0xD1E2\n"  /* bne.n 0x102b56 */
    ".short 0x6015\n"  /* str r5, [r2, #0] */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".size func_00102B18, . - func_00102B18\n");

/* 0x00102B98 — Local arithmetic/bitwise computation (size 26 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102B98\n"
    ".type func_00102B98, %function\n"
    "func_00102B98:\n"
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x4C06\n"  /* ldr r4, [pc, #24] */
    ".short 0x447C\n"  /* add r4, pc */
    ".short 0x4D06\n"  /* ldr r5, [pc, #24] */
    ".short 0x447D\n"  /* add r5, pc */
    ".short 0xE003\n"  /* b.n 0x102bac */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".short 0x4780\n"  /* blx r0 */
    ".short 0x1D24\n"  /* adds r4, r4, #4 */
    ".short 0x42AC\n"  /* cmp r4, r5 */
    ".short 0xD1F9\n"  /* bne.n 0x102ba4 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_00102B98, . - func_00102B98\n");

/* 0x00102BBC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102BBC\n"
    ".type func_00102BBC, %function\n"
    "func_00102BBC:\n"
    "    .word 0xF000B510\n"
    "    .word 0x07C0F991\n"
    "    ldclt 15, cr0, [r0, #-768]\n"
    ".size func_00102BBC, . - func_00102BBC\n");

/* 0x00102BC8 — Large leaf algorithm (size 168 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102BC8\n"
    ".type func_00102BC8, %function\n"
    "func_00102BC8:\n"
    "    .word 0xB082B5F7\n"
    "    .word 0x9C022700\n"
    "    stmvcda r0!, {r0, r2, r4}\n"
    "    strls r1, [r1, -r4, ror #24]\n"
    "    andle r2, r2, r0, lsr r8\n"
    "    andles r2, r5, r0, lsl #26\n"
    "    stmvcda r0!, {r0, r2, r4, sp, lr, pc}\n"
    "    .word 0x1C642701\n"
    "    andle r2, r4, r8, ror r8\n"
    "    andle r2, r2, r8, asr r8\n"
    "    andle r2, r9, r0, lsl #26\n"
    "    stccs 0, cr14, [r0, #-44]\n"
    "    ldccs 0, cr13, [r0, #-4]\n"
    "    stmvcda r0!, {r0, r1, r2, r8, ip, lr, pc}\n"
    "    ldrcs r2, [r0, #-1792]\n"
    "    and r1, r2, r4, ror #24\n"
    "    and r2, r0, r8, lsl #10\n"
    "    strcs r2, [r0], -sl, lsl #10\n"
    "    ands r9, r1, r0, lsl #12\n"
    "    strcs r9, [r1, -r0, lsl #18]\n"
    "    stmneda r8, {r0, r3, r5, r6, r8, r9, lr}\n"
    "    .word 0x0C020029\n"
    "    streq r4, [r0], #-881\n"
    "    andls r0, r0, r0, lsl #24\n"
    "    ldreqt r1, [r8], #-2190\n"
    "    .word 0xD3014286\n"
    "    andls r2, r1, r1\n"
    "    .word 0x1C647820\n"
    "    .word 0xF1FC0029\n"
    "    stmcsda r0, {r0, r3, r4, r5, r6, sl, fp, ip, sp, lr, pc}\n"
    "    stmlsda r3, {r3, r5, r6, r7, r9, fp, ip, lr, pc}\n"
    "    andle r2, r5, r0, lsl #16\n"
    "    andle r2, r1, r0, lsl #30\n"
    "    and r1, r0, r4, ror #28\n"
    "    andvs r9, r4, r2, lsl #24\n"
    "    stmcsda r0, {r0, fp, ip, pc}\n"
    "    .word 0xF1FAD006\n"
    "    .word 0x2102EEB0\n"
    "    .word 0x1EC86001\n"
    "    .word 0xBDF0B005\n"
    "    ldreqt r9, [r0], #-2304\n"
    "    ldrb r4, [r9, r8, lsl #6]!\n"
    ".size func_00102BC8, . - func_00102BC8\n");

/* 0x00102C70 — Large leaf algorithm (size 124 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102C70\n"
    ".type func_00102C70, %function\n"
    "func_00102C70:\n"
    "    .word 0xB082B5F7\n"
    "    .word 0x9C02000F\n"
    "    .word 0xF1FA2600\n"
    "    andls lr, r0, r0, lsr #29\n"
    "    andls r6, r1, r0, lsl #16\n"
    "    .word 0x1C647825\n"
    "    andle r2, r5, r0, lsl #26\n"
    "    .word 0xEEA4F1FB\n"
    "    .word 0x5D406800\n"
    "    .word 0xD1F507C0\n"
    "    andle r2, r2, fp, lsr #26\n"
    "    andles r2, pc, sp, lsr #26\n"
    "    stmlsda r0, {r2, r5, r6, r9, sl, fp, ip}\n"
    "    andvs r2, r1, r0, lsl #2\n"
    "    eoreqs r9, r9, r4, lsl #20\n"
    "    .word 0xF0000020\n"
    "    andeq pc, r2, r5, ror #18\n"
    "    andle r2, r4, r0, lsl #30\n"
    "    adcmi r6, r0, #56, 16\n"
    "    stmlsda r2, {r0, r8, ip, lr, pc}\n"
    "    stmlsda r0, {r3, r4, r5, sp, lr}\n"
    "    stmcsda r2, {fp, sp, lr}\n"
    "    stmlsda r0, {r1, r2, r3, ip, lr, pc}\n"
    "    andvs r9, r3, r1, lsl #22\n"
    "    strle r0, [r9, #-1392]\n"
    "    submis r2, r0, #0, 6\n"
    "    andeqs r4, r9, fp, lsl #3\n"
    "    .word 0xBDF0B005\n"
    "    addeq r2, r0, #1\n"
    "    ldrb r4, [ip, r6, lsl #6]\n"
    "    .word 0xE7F70010\n"
    ".size func_00102C70, . - func_00102C70\n");

/* 0x00102CEC — Large leaf algorithm (size 168 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102CEC\n"
    ".type func_00102CEC, %function\n"
    "func_00102CEC:\n"
    "    .word 0xB082B5F7\n"
    "    .word 0x9C022700\n"
    "    stmhida r0!, {r0, r2, r4}\n"
    "    strls r1, [r1, -r4, lsr #25]\n"
    "    andle r2, r2, r0, lsr r8\n"
    "    andles r2, r5, r0, lsl #26\n"
    "    stmhida r0!, {r0, r2, r4, sp, lr, pc}\n"
    "    stcne 7, cr2, [r4], #4\n"
    "    andle r2, r4, r8, ror r8\n"
    "    andle r2, r2, r8, asr r8\n"
    "    andle r2, r9, r0, lsl #26\n"
    "    stccs 0, cr14, [r0, #-44]\n"
    "    ldccs 0, cr13, [r0, #-4]\n"
    "    stmhida r0!, {r0, r1, r2, r8, ip, lr, pc}\n"
    "    ldrcs r2, [r0, #-1792]\n"
    "    and r1, r2, r4, lsr #25\n"
    "    and r2, r0, r8, lsl #10\n"
    "    strcs r2, [r0], -sl, lsl #10\n"
    "    ands r9, r1, r0, lsl #12\n"
    "    strcs r9, [r1, -r0, lsl #18]\n"
    "    stmneda r8, {r0, r3, r5, r6, r8, r9, lr}\n"
    "    .word 0x0C020029\n"
    "    streq r4, [r0], #-881\n"
    "    andls r0, r0, r0, lsl #24\n"
    "    ldreqt r1, [r8], #-2190\n"
    "    .word 0xD3014286\n"
    "    andls r2, r1, r1\n"
    "    stcne 8, cr8, [r4], #128\n"
    "    .word 0xF1FC0029\n"
    "    stmcsda r0, {r0, r1, r2, r5, r6, r7, r8, r9, fp, ip, sp, lr, pc}\n"
    "    stmlsda r3, {r3, r5, r6, r7, r9, fp, ip, lr, pc}\n"
    "    andle r2, r5, r0, lsl #16\n"
    "    andle r2, r1, r0, lsl #30\n"
    "    and r1, r0, r4, lsr #29\n"
    "    andvs r9, r4, r2, lsl #24\n"
    "    stmcsda r0, {r0, fp, ip, pc}\n"
    "    .word 0xF1FAD006\n"
    "    .word 0x2102EE1E\n"
    "    .word 0x1EC86001\n"
    "    .word 0xBDF0B005\n"
    "    ldreqt r9, [r0], #-2304\n"
    "    ldrb r4, [r9, r8, lsl #6]!\n"
    ".size func_00102CEC, . - func_00102CEC\n");

/* 0x00102D94 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102D94\n"
    ".type func_00102D94, %function\n"
    "func_00102D94:\n"
    "    orrcs r6, r0, r0, asr #17\n"
    "    ldrmib r4, [r0, -r8]!\n"
    ".size func_00102D94, . - func_00102D94\n");

/* 0x00102ED8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102ED8\n"
    ".type func_00102ED8, %function\n"
    "func_00102ED8:\n"
    "    ldrlt r0, [r0, #-1]\n"
    "    .word 0xF1FE200C\n"
    "    .word 0xBD10E9B4\n"
    ".size func_00102ED8, . - func_00102ED8\n");

/* 0x00102EE4 — Large leaf algorithm (size 112 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102EE4\n"
    ".type func_00102EE4, %function\n"
    "func_00102EE4:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    stmledb r1, {r0, r1, r2, r3, r4, r5, r6, r7, fp, sp}\n"
    "    ldclt 0, cr2, [r0, #-0]\n"
    "    .word 0xED72F1FB\n"
    "    orrcss r6, r8, r0, lsl #16\n"
    "    andmi r5, r8, #0, 26\n"
    "    streqb sp, [r1, r4]\n"
    "    .word 0x2101D102\n"
    "    .word 0x43080289\n"
    "    .word 0x01492121\n"
    "    andle r4, r2, r8, lsl #4\n"
    "    sbceq r2, r9, #1073741824\n"
    "    .word 0x21BA4308\n"
    "    andle r4, r2, r8, lsl #4\n"
    "    .word 0x310121FF\n"
    "    .word 0x21BE4308\n"
    "    andle r4, r2, r8, lsl #4\n"
    "    subeq r2, r9, #1073741824\n"
    "    streq r4, [r1], r8, lsl #6\n"
    "    streq sp, [r1], -r4, lsl #10\n"
    "    orrcs sp, r0, r2, lsl #8\n"
    "    and r4, r1, r8, lsl #6\n"
    "    orrmi r2, r8, #32, 2\n"
    "    andle r0, r1, r1, asr #15\n"
    "    strle r0, [r1, #-1601]\n"
    "    bicles r2, r0, r9, lsl #24\n"
    "    .word 0x03092101\n"
    "    ldclt 3, cr4, [r0, #-32]\n"
    ".size func_00102EE4, . - func_00102EE4\n");

/* 0x00102F54 — Local arithmetic/bitwise computation (size 34 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102F54\n"
    ".type func_00102F54, %function\n"
    "func_00102F54:\n"
    ".short 0x4B08\n"  /* ldr r3, [pc, #32] */
    ".short 0xB570\n"  /* push {r4, r5, r6, lr} */
    ".short 0x000D\n"  /* movs r5, r1 */
    ".short 0x447B\n"  /* add r3, pc */
    ".word 0xFD39F1FA\n"  /* bl 0x2fd9d2 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x0028\n"  /* movs r0, r5 */
    ".word 0xFF16F7FF\n"  /* bl 0x102d94 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD002\n"  /* beq.n 0x102f72 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x43C0\n"  /* mvns r0, r0 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBD70\n"  /* pop {r4, r5, r6, pc} */
    ".size func_00102F54, . - func_00102F54\n");

/* 0x00102F7C — Moderate caller (3 subcalls) (size 216 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00102F7C\n"
    ".type func_00102F7C, %function\n"
    "func_00102F7C:\n"
    "    .word 0xB084B5F7\n"
    "    .word 0x9C042100\n"
    "    stmvcda r0!, {r0, r2, r4}\n"
    "    .word 0x91011C64\n"
    "    .word 0x91022830\n"
    "    stccs 0, cr13, [r0, #-8]\n"
    "    ands sp, r7, r7, lsl r0\n"
    "    andls r2, r1, r1\n"
    "    .word 0x1C647820\n"
    "    andle r2, r4, r8, ror r8\n"
    "    andle r2, r2, r8, asr r8\n"
    "    andle r2, sl, r0, lsl #26\n"
    "    stccs 0, cr14, [r0, #-48]\n"
    "    ldccs 0, cr13, [r0, #-4]\n"
    "    andcs sp, r0, r8, lsl #2\n"
    "    stmvcda r0!, {r0, ip, pc}\n"
    "    .word 0x1C642510\n"
    "    strcs lr, [r8, #-2]\n"
    "    strcs lr, [sl, #-0]\n"
    "    eoreqs r2, lr, r0, lsl #14\n"
    "    strls r1, [r0, -r9, ror #15]\n"
    "    ands r9, sp, r3, lsl #2\n"
    "    .word 0x91012101\n"
    "    eoreqs r9, r3, r0, lsl #18\n"
    "    stmneda sl, {r0, r3, r5, r6, r8, r9, lr}\n"
    "    stmlsdb r3, {r9, ip, pc}\n"
    "    eoreqs r0, sl, r8, lsr #32\n"
    "    b 0xfe6bf7e0\n"
    "    .word 0x0C139A00\n"
    "    stmneia r7, {r9, sp}^\n"
    "    bls 0x113540\n"
    "    .word 0x0410000E\n"
    "    andls r0, r0, r0, lsl #24\n"
    "    streq r2, [r0], #-1\n"
    "    .word 0xD3014281\n"
    "    andls r2, r2, r1\n"
    "    .word 0x1C647820\n"
    "    .word 0xF1FC0029\n"
    "    stmcsda r0, {r0, r2, r3, r7, r9, fp, ip, sp, lr, pc}\n"
    "    stmlsda r5, {r2, r3, r4, r6, r7, r9, fp, ip, lr, pc}\n"
    "    andle r2, r7, r0, lsl #16\n"
    "    stmcsda r0, {r0, fp, ip, pc}\n"
    "    .word 0x1E64D001\n"
    "    .word 0x9C04E000\n"
    "    andvs r9, r4, r5, lsl #16\n"
    "    stmcsda r0, {r1, fp, ip, pc}\n"
    "    .word 0xF1FAD007\n"
    "    smlabtcs r2, r2, ip, lr\n"
    "    .word 0x1EC86001\n"
    "    andlt r0, r7, r1\n"
    "    bls 0x13280c\n"
    "    ldreqt r0, [r1], #-3128\n"
    "    ldreqt r4, [r8], #-769\n"
    "    .word 0xE7F64310\n"
    ".size func_00102F7C, . - func_00102F7C\n");

/* 0x00103054 — Moderate caller (3 subcalls) (size 200 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103054\n"
    ".type func_00103054, %function\n"
    "func_00103054:\n"
    "    .word 0xB083B5FF\n"
    "    stcls 0, cr0, [r5, #-112]\n"
    "    .word 0x434D9000\n"
    "    eorle r2, r3, r0, lsl #18\n"
    "    andcs r6, r0, r7, lsr #17\n"
    "    svccs 0x0000e041\n"
    "    .word 0x69E0DC41\n"
    "    ble 0x893b18\n"
    "    stmcsdb r0, {r0, r8, fp, ip, pc}\n"
    "    stmlsda r0, {r0, r1, r3, r4, ip, lr, pc}\n"
    "    eoreq r0, r9, r2, lsr #32\n"
    "    .word 0xFFCCF1FD\n"
    "    andle r2, r1, r0, lsl #16\n"
    "    eor r6, sp, r7, lsr #1\n"
    "    streqb r6, [r1, #-2272]\n"
    "    andle r0, r1, r9, lsl #31\n"
    "    and r2, r8, r0\n"
    "    .word 0x68616922\n"
    "    .word 0x69E21A89\n"
    "    biceq r1, r0, #331776\n"
    "    strle r6, [r1], #-161\n"
    "    adcvs r4, r0, r8, asr #4\n"
    "    andlt r9, r7, r5, lsl #16\n"
    "    adcmi fp, r8, #240, 26\n"
    "    .word 0x68E0DA04\n"
    "    streqb r2, [r9, #257]\n"
    "    rscvs r4, r0, r8, lsl #6\n"
    "    eoreq r9, r1, r0, lsl #16\n"
    "    .word 0xF1FE7800\n"
    "    .word 0x68E2FB4B\n"
    "    streqb r2, [r9, #257]\n"
    "    mcrrne 3, 8, r4, r1, cr10\n"
    "    andle r6, r7, r2, ror #1\n"
    "    stmcsda r0, {r0, r1, r2, r5, r7, fp, sp, lr}\n"
    "    stmlsda r0, {r1, r2, r8, r9, fp, ip, lr, pc}\n"
    "    .word 0x1E6D1C40\n"
    "    ands r9, r5, r0\n"
    "    strb r2, [r0, r0]!\n"
    "    andls r2, r1, r1\n"
    "    eoreqs lr, lr, r0, lsl r0\n"
    "    .word 0xDD0042AF\n"
    "    .word 0x6860002E\n"
    "    eoreqs r9, r2, r0, lsl #18\n"
    "    ldmda ip, {r0, r2, r3, r4, r5, r6, r7, r8, ip, sp, lr, pc}\n"
    "    blne 0xff0dd28c\n"
    "    rsbvs r1, r0, r0, lsl #19\n"
    "    stmneib r0, {fp, ip, pc}\n"
    "    andls r1, r0, sp, lsr #23\n"
    "    .word 0xDCA82D00\n"
    "    strb r6, [r7, r7, lsr #1]\n"
    ".size func_00103054, . - func_00103054\n");

/* 0x00103162 — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103162\n"
    ".type func_00103162, %function\n"
    "func_00103162:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x6950\n"  /* ldr r0, [r2, #20] */
    ".short 0x0014\n"  /* movs r4, r2 */
    ".word 0xEBF2F1FE\n"  /* blx 0x301950 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD002\n"  /* beq.n 0x103176 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x6220\n"  /* str r0, [r4, #32] */
    ".short 0x60E0\n"  /* str r0, [r4, #12] */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00103162, . - func_00103162\n");

/* 0x00103178 — Single field getter/setter or global read (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103178\n"
    ".type func_00103178, %function\n"
    "func_00103178:\n"
    ".short 0xB51F\n"  /* push {r0, r1, r2, r3, r4, lr} */
    ".short 0x001C\n"  /* movs r4, r3 */
    ".word 0xF86AF000\n"  /* bl 0x103254 */
    ".short 0x4904\n"  /* ldr r1, [pc, #16] */
    ".short 0x6849\n"  /* ldr r1, [r1, #4] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xB004\n"  /* add sp, #16 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00103178, . - func_00103178\n");

/* 0x00103254 — Local arithmetic/bitwise computation (size 48 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103254\n"
    ".type func_00103254, %function\n"
    "func_00103254:\n"
    "    stmmidb fp, {r4, r8, sl, ip, sp, pc}\n"
    "    stmvsda fp, {r2}\n"
    "    andcs r6, r0, sl, asr #16\n"
    "    .word 0x1C40E000\n"
    "    stmledb r6, {r1, r7, r9, lr}\n"
    "    ldmneda r9, {r0, r7}^\n"
    "    stmcsdb r0, {r0, r3, fp, sp, lr}\n"
    "    adcmi sp, r1, #1\n"
    "    .word 0x0081D1F5\n"
    "    stmvsda r9, {r0, r3, r4, r6, fp, ip}\n"
    "    .word 0xD1002900\n"
    "    ldclt 0, cr0, [r0, #-64]\n"
    ".size func_00103254, . - func_00103254\n");

/* 0x00103390 — Single field getter/setter or global read (size 10 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103390\n"
    ".type func_00103390, %function\n"
    "func_00103390:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x6801\n"  /* ldr r1, [r0, #0] */
    ".short 0x69C9\n"  /* ldr r1, [r1, #28] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00103390, . - func_00103390\n");

/* 0x001033AC — Single field getter/setter or global read (size 10 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001033AC\n"
    ".type func_001033AC, %function\n"
    "func_001033AC:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x6801\n"  /* ldr r1, [r0, #0] */
    ".short 0x6989\n"  /* ldr r1, [r1, #24] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_001033AC, . - func_001033AC\n");

/* 0x001033BA — Single field getter/setter or global read (size 10 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001033BA\n"
    ".type func_001033BA, %function\n"
    "func_001033BA:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x6801\n"  /* ldr r1, [r0, #0] */
    ".short 0x6989\n"  /* ldr r1, [r1, #24] */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_001033BA, . - func_001033BA\n");

/* 0x0010342A — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010342A\n"
    ".type func_0010342A, %function\n"
    "func_0010342A:\n"
    "    andeq fp, r4, r0, lsl r5\n"
    "    blx 0xb41434\n"
    "    ldclt 0, cr0, [r0, #-128]\n"
    ".size func_0010342A, . - func_0010342A\n");

/* 0x00103454 — Moderate caller (2 subcalls) (size 184 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103454\n"
    ".type func_00103454, %function\n"
    "func_00103454:\n"
    "    .word 0xA12DB5FE\n"
    "    .word 0xF1FF0004\n"
    "    stmcsda r0, {r1, r4, r5, r6, r7, fp, sp, lr, pc}\n"
    "    eoreq sp, r0, r0, asr r0\n"
    "    .word 0xF1FFA12A\n"
    "    stmcsda r0, {r2, r3, r5, r6, r7, fp, sp, lr, pc}\n"
    "    andcs sp, r1, sl, asr #32\n"
    "    .word 0xF1FB0240\n"
    "    .word 0x0007FD53\n"
    "    eoreq r2, r1, r2, lsl #4\n"
    "    .word 0xF1FE4668\n"
    "    strcs pc, [r0], #-3519\n"
    "    strcsb r2, [r0, #-1552]\n"
    "    b 0xfeabfc7c\n"
    "    ldmvsda r8, {r0, r1}\n"
    "    .word 0x5D002100\n"
    "    svceq 0x00d207c2\n"
    "    .word 0x2101D000\n"
    "    andmis r2, r0, #-536870909\n"
    "    andcs sp, r2, #1\n"
    "    eormi r4, r8, #1140850688\n"
    "    andcs sp, r4, #1\n"
    "    eormis r4, r0, #1140850688\n"
    "    andcs sp, r8, #1\n"
    "    andcs r4, r8, #1140850688\n"
    "    andle r4, r0, r0, lsl r2\n"
    "    addcss r4, r8, #-1006632960\n"
    "    andle r4, r1, r0, lsl r2\n"
    "    .word 0x43112220\n"
    "    andles r2, sp, r0, lsr #16\n"
    "    bcs 0x10bcd4\n"
    "    .word 0x4329D000\n"
    "    andmis r2, r0, #536870912\n"
    "    addcs sp, r0, #1\n"
    "    addeq r4, r2, r1, lsl r3\n"
    "    addcs r4, r0, r2, asr #32\n"
    "    andle r4, r1, r2, lsl #4\n"
    "    .word 0x43010040\n"
    "    eorpls r0, r9, #96\n"
    "    .word 0x300120FF\n"
    "    addmi r1, r4, #100, 24\n"
    "    strmibt sp, [r8], -r9, asr #3\n"
    "    ldc2 1, cr15, [ip, #1016]!\n"
    "    .word 0xBDFE0038\n"
    "    .word 0xBDFE4804\n"
    "    strb r2, [r0, r1, lsl #4]!\n"
    ".size func_00103454, . - func_00103454\n");

/* 0x0010351C — Single function call wrapper / thunk (size 310 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010351C\n"
    ".type func_0010351C, %function\n"
    "func_0010351C:\n"
    ".short 0xB5FE\n"  /* push {r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0x0015\n"  /* movs r5, r2 */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0x000C\n"  /* movs r4, r1 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".word 0xFF95F7FF\n"  /* bl 0x103454 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x002B\n"  /* movs r3, r5 */
    ".short 0x2200\n"  /* movs r2, #0 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF8FFF1FF\n"  /* bl 0x302734 */
    ".short 0x4947\n"  /* ldr r1, [pc, #284] */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0x6940\n"  /* ldr r0, [r0, #20] */
    ".short 0x4946\n"  /* ldr r1, [pc, #280] */
    ".short 0x4288\n"  /* cmp r0, r1 */
    ".short 0xD07A\n"  /* beq.n 0x10363a */
    ".short 0x2001\n"  /* movs r0, #1 */
    ".short 0x7630\n"  /* strb r0, [r6, #24] */
    ".short 0x2202\n"  /* movs r2, #2 */
    ".short 0x0021\n"  /* movs r1, r4 */
    ".short 0x4668\n"  /* mov r0, sp */
    ".word 0xFD57F1FE\n"  /* bl 0x302000 */
    ".short 0x2400\n"  /* movs r4, #0 */
    ".short 0x25FF\n"  /* movs r5, #255 */
    ".short 0x0622\n"  /* lsls r2, r4, #24 */
    ".short 0x0E12\n"  /* lsrs r2, r2, #24 */
    ".short 0x2110\n"  /* movs r1, #16 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF983F1FF\n"  /* bl 0x302868 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD109\n"  /* bne.n 0x10357a */
    ".short 0xE00B\n"  /* b.n 0x103580 */
    ".short 0x062A\n"  /* lsls r2, r5, #24 */
    ".short 0x0E12\n"  /* lsrs r2, r2, #24 */
    ".short 0x2110\n"  /* movs r1, #16 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF97AF1FF\n"  /* bl 0x302868 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD106\n"  /* bne.n 0x103586 */
    ".short 0x1E6D\n"  /* subs r5, r5, #1 */
    ".short 0x42A5\n"  /* cmp r5, r4 */
    ".short 0xD8F4\n"  /* bhi.n 0x103568 */
    ".short 0xE002\n"  /* b.n 0x103586 */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x42AC\n"  /* cmp r4, r5 */
    ".short 0xD3E7\n"  /* bcc.n 0x103556 */
    ".short 0x6235\n"  /* str r5, [r6, #32] */
    ".short 0x61F4\n"  /* str r4, [r6, #28] */
    ".short 0x6AF7\n"  /* ldr r7, [r6, #44] */
    ".short 0xE01C\n"  /* b.n 0x1035c8 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x3861\n"  /* subs r0, #97 */
    ".short 0x2819\n"  /* cmp r0, #25 */
    ".short 0xD814\n"  /* bhi.n 0x1035c0 */
    ".short 0x0622\n"  /* lsls r2, r4, #24 */
    ".short 0x0E12\n"  /* lsrs r2, r2, #24 */
    ".short 0x2110\n"  /* movs r1, #16 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF963F1FF\n"  /* bl 0x302868 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD00C\n"  /* beq.n 0x1035c0 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x3820\n"  /* subs r0, #32 */
    ".short 0x0602\n"  /* lsls r2, r0, #24 */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0x0E12\n"  /* lsrs r2, r2, #24 */
    ".short 0x2108\n"  /* movs r1, #8 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF958F1FF\n"  /* bl 0x302868 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD001\n"  /* beq.n 0x1035c0 */
    ".short 0x9802\n"  /* ldr r0, [sp, #8] */
    ".short 0xE000\n"  /* b.n 0x1035c2 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x7038\n"  /* strb r0, [r7, #0] */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x42AC\n"  /* cmp r4, r5 */
    ".short 0xD9E0\n"  /* bls.n 0x10358e */
    ".short 0x2400\n"  /* movs r4, #0 */
    ".short 0x25FF\n"  /* movs r5, #255 */
    ".short 0x0622\n"  /* lsls r2, r4, #24 */
    ".short 0x0E12\n"  /* lsrs r2, r2, #24 */
    ".short 0x2108\n"  /* movs r1, #8 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF946F1FF\n"  /* bl 0x302868 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD109\n"  /* bne.n 0x1035f4 */
    ".short 0xE00B\n"  /* b.n 0x1035fa */
    ".short 0x062A\n"  /* lsls r2, r5, #24 */
    ".short 0x0E12\n"  /* lsrs r2, r2, #24 */
    ".short 0x2108\n"  /* movs r1, #8 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF93DF1FF\n"  /* bl 0x302868 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD106\n"  /* bne.n 0x103600 */
    ".short 0x1E6D\n"  /* subs r5, r5, #1 */
    ".short 0x42A5\n"  /* cmp r5, r4 */
    ".short 0xD8F4\n"  /* bhi.n 0x1035e2 */
    ".short 0xE002\n"  /* b.n 0x103600 */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x42AC\n"  /* cmp r4, r5 */
    ".short 0xD3E7\n"  /* bcc.n 0x1035d0 */
    ".short 0x62B5\n"  /* str r5, [r6, #40] */
    ".short 0x6274\n"  /* str r4, [r6, #36] */
    ".short 0x6B37\n"  /* ldr r7, [r6, #48] */
    ".short 0xE01D\n"  /* b.n 0x103644 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x3841\n"  /* subs r0, #65 */
    ".short 0x2819\n"  /* cmp r0, #25 */
    ".short 0xD815\n"  /* bhi.n 0x10363c */
    ".short 0x0622\n"  /* lsls r2, r4, #24 */
    ".short 0x0E12\n"  /* lsrs r2, r2, #24 */
    ".short 0x2108\n"  /* movs r1, #8 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF926F1FF\n"  /* bl 0x302868 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD00D\n"  /* beq.n 0x10363c */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x3020\n"  /* adds r0, #32 */
    ".short 0x0602\n"  /* lsls r2, r0, #24 */
    ".short 0x9002\n"  /* str r0, [sp, #8] */
    ".short 0x0E12\n"  /* lsrs r2, r2, #24 */
    ".short 0x2110\n"  /* movs r1, #16 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xF91BF1FF\n"  /* bl 0x302868 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD002\n"  /* beq.n 0x10363c */
    ".short 0x9802\n"  /* ldr r0, [sp, #8] */
    ".short 0xE001\n"  /* b.n 0x10363e */
    ".short 0xE008\n"  /* b.n 0x10364e */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x1C64\n"  /* adds r4, r4, #1 */
    ".short 0x7038\n"  /* strb r0, [r7, #0] */
    ".short 0x1C7F\n"  /* adds r7, r7, #1 */
    ".short 0x42AC\n"  /* cmp r4, r5 */
    ".short 0xD9DF\n"  /* bls.n 0x103608 */
    ".short 0x4668\n"  /* mov r0, sp */
    ".word 0xFD15F1FE\n"  /* bl 0x302078 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".short 0xBDFE\n"  /* pop {r1, r2, r3, r4, r5, r6, r7, pc} */
    ".size func_0010351C, . - func_0010351C\n");

/* 0x001037F0 — Complex caller (17 calls) (size 738 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001037F0\n"
    ".type func_001037F0, %function\n"
    "func_001037F0:\n"
    ".short 0xB5F1\n"  /* push {r0, r4, r5, r6, r7, lr} */
    ".short 0xB082\n"  /* sub sp, #8 */
    ".short 0x49B7\n"  /* ldr r1, [pc, #732] */
    ".short 0x6808\n"  /* ldr r0, [r1, #0] */
    ".short 0x1C40\n"  /* adds r0, r0, #1 */
    ".short 0x2801\n"  /* cmp r0, #1 */
    ".short 0x6008\n"  /* str r0, [r1, #0] */
    ".short 0xD001\n"  /* beq.n 0x103804 */
    ".short 0x9802\n"  /* ldr r0, [sp, #8] */
    ".short 0xBDFE\n"  /* pop {r1, r2, r3, r4, r5, r6, r7, pc} */
    ".short 0x4CB4\n"  /* ldr r4, [pc, #720] */
    ".short 0x2050\n"  /* movs r0, #80 */
    ".short 0x0021\n"  /* movs r1, r4 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0xD005\n"  /* beq.n 0x10381e */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0x025B\n"  /* lsls r3, r3, #9 */
    ".short 0x1AE2\n"  /* subs r2, r4, r3 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".word 0xF951F1FF\n"  /* bl 0x302ac0 */
    ".short 0x49AE\n"  /* ldr r1, [pc, #696] */
    ".short 0x2048\n"  /* movs r0, #72 */
    ".short 0x3158\n"  /* adds r1, #88 */
    ".short 0x9100\n"  /* str r1, [sp, #0] */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0xD019\n"  /* beq.n 0x103862 */
    ".short 0x4DAB\n"  /* ldr r5, [pc, #684] */
    ".short 0x4EA9\n"  /* ldr r6, [pc, #676] */
    ".short 0x6829\n"  /* ldr r1, [r5, #0] */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x0038\n"  /* movs r0, r7 */
    ".short 0x3008\n"  /* adds r0, #8 */
    ".word 0xF97FF1FF\n"  /* bl 0x302b3c */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x6828\n"  /* ldr r0, [r5, #0] */
    ".short 0x3C08\n"  /* subs r4, #8 */
    ".short 0x6020\n"  /* str r0, [r4, #0] */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x6869\n"  /* ldr r1, [r5, #4] */
    ".short 0x5021\n"  /* str r1, [r4, r0] */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x6060\n"  /* str r0, [r4, #4] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x0031\n"  /* movs r1, r6 */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".word 0xFA8CF1FF\n"  /* bl 0x302d78 */
    ".short 0xE000\n"  /* b.n 0x103864 */
    ".short 0x2400\n"  /* movs r4, #0 */
    ".short 0x4D9E\n"  /* ldr r5, [pc, #632] */
    ".short 0x2050\n"  /* movs r0, #80 */
    ".short 0x0029\n"  /* movs r1, r5 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0xD005\n"  /* beq.n 0x10387e */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0x025B\n"  /* lsls r3, r3, #9 */
    ".short 0x1AEA\n"  /* subs r2, r5, r3 */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".word 0xF921F1FF\n"  /* bl 0x302ac0 */
    ".short 0x4D98\n"  /* ldr r5, [pc, #608] */
    ".short 0x2044\n"  /* movs r0, #68 */
    ".short 0x3558\n"  /* adds r5, #88 */
    ".short 0x0029\n"  /* movs r1, r5 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0xD004\n"  /* beq.n 0x103898 */
    ".short 0x4994\n"  /* ldr r1, [pc, #592] */
    ".word 0xFAA2F1FF\n"  /* bl 0x302dd8 */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0xE000\n"  /* b.n 0x10389a */
    ".short 0x2700\n"  /* movs r7, #0 */
    ".short 0x4D92\n"  /* ldr r5, [pc, #584] */
    ".short 0x2050\n"  /* movs r0, #80 */
    ".short 0x0029\n"  /* movs r1, r5 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0xD005\n"  /* beq.n 0x1038b4 */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0x025B\n"  /* lsls r3, r3, #9 */
    ".short 0x1AEA\n"  /* subs r2, r5, r3 */
    ".short 0x2102\n"  /* movs r1, #2 */
    ".word 0xF906F1FF\n"  /* bl 0x302ac0 */
    ".short 0x4D8B\n"  /* ldr r5, [pc, #556] */
    ".short 0x2044\n"  /* movs r0, #68 */
    ".short 0x3558\n"  /* adds r5, #88 */
    ".short 0x0029\n"  /* movs r1, r5 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0xD003\n"  /* beq.n 0x1038cc */
    ".short 0x4987\n"  /* ldr r1, [pc, #540] */
    ".word 0xFA87F1FF\n"  /* bl 0x302dd8 */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0x4986\n"  /* ldr r1, [pc, #536] */
    ".short 0x2050\n"  /* movs r0, #80 */
    ".short 0x000D\n"  /* movs r5, r1 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xD006\n"  /* beq.n 0x1038ea */
    ".short 0x4A81\n"  /* ldr r2, [pc, #516] */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0x025B\n"  /* lsls r3, r3, #9 */
    ".short 0x32A0\n"  /* adds r2, #160 */
    ".short 0x2102\n"  /* movs r1, #2 */
    ".word 0xF8EBF1FF\n"  /* bl 0x302ac0 */
    ".short 0x497F\n"  /* ldr r1, [pc, #508] */
    ".short 0x2044\n"  /* movs r0, #68 */
    ".short 0x3158\n"  /* adds r1, #88 */
    ".short 0x000D\n"  /* movs r5, r1 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0xD002\n"  /* beq.n 0x103902 */
    ".short 0x4979\n"  /* ldr r1, [pc, #484] */
    ".word 0xFA6BF1FF\n"  /* bl 0x302dd8 */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD004\n"  /* beq.n 0x103910 */
    ".short 0x6821\n"  /* ldr r1, [r4, #0] */
    ".short 0x3980\n"  /* subs r1, #128 */
    ".short 0x6F49\n"  /* ldr r1, [r1, #116] */
    ".short 0x1909\n"  /* adds r1, r1, r4 */
    ".short 0xE000\n"  /* b.n 0x103912 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x4D76\n"  /* ldr r5, [pc, #472] */
    ".short 0x2F00\n"  /* cmp r7, #0 */
    ".short 0x6029\n"  /* str r1, [r5, #0] */
    ".short 0xD004\n"  /* beq.n 0x103924 */
    ".short 0x6839\n"  /* ldr r1, [r7, #0] */
    ".short 0x3980\n"  /* subs r1, #128 */
    ".short 0x6F49\n"  /* ldr r1, [r1, #116] */
    ".short 0x19C9\n"  /* adds r1, r1, r7 */
    ".short 0xE000\n"  /* b.n 0x103926 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0x6069\n"  /* str r1, [r5, #4] */
    ".short 0xD004\n"  /* beq.n 0x103936 */
    ".short 0x6831\n"  /* ldr r1, [r6, #0] */
    ".short 0x3980\n"  /* subs r1, #128 */
    ".short 0x6F49\n"  /* ldr r1, [r1, #116] */
    ".short 0x1989\n"  /* adds r1, r1, r6 */
    ".short 0xE000\n"  /* b.n 0x103938 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x60A9\n"  /* str r1, [r5, #8] */
    ".short 0xD003\n"  /* beq.n 0x103946 */
    ".short 0x6801\n"  /* ldr r1, [r0, #0] */
    ".short 0x3980\n"  /* subs r1, #128 */
    ".short 0x6F49\n"  /* ldr r1, [r1, #116] */
    ".short 0x1808\n"  /* adds r0, r1, r0 */
    ".short 0x60E8\n"  /* str r0, [r5, #12] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x2201\n"  /* movs r2, #1 */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x0352\n"  /* lsls r2, r2, #13 */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".short 0x6387\n"  /* str r7, [r0, #56] */
    ".short 0x6830\n"  /* ldr r0, [r6, #0] */
    ".short 0x4C65\n"  /* ldr r4, [pc, #404] */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x1980\n"  /* adds r0, r0, r6 */
    ".short 0x6841\n"  /* ldr r1, [r0, #4] */
    ".short 0x4311\n"  /* orrs r1, r2 */
    ".short 0x6041\n"  /* str r1, [r0, #4] */
    ".short 0x0021\n"  /* movs r1, r4 */
    ".short 0x2050\n"  /* movs r0, #80 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0xD006\n"  /* beq.n 0x103980 */
    ".short 0x4A5D\n"  /* ldr r2, [pc, #372] */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0x025B\n"  /* lsls r3, r3, #9 */
    ".short 0x32A0\n"  /* adds r2, #160 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".word 0xFA46F1FF\n"  /* bl 0x302e0c */
    ".short 0x495B\n"  /* ldr r1, [pc, #364] */
    ".short 0x2048\n"  /* movs r0, #72 */
    ".short 0x3158\n"  /* adds r1, #88 */
    ".short 0x9101\n"  /* str r1, [sp, #4] */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0xD01A\n"  /* beq.n 0x1039c6 */
    ".short 0x4957\n"  /* ldr r1, [pc, #348] */
    ".short 0x4E58\n"  /* ldr r6, [pc, #352] */
    ".short 0x9100\n"  /* str r1, [sp, #0] */
    ".short 0x6831\n"  /* ldr r1, [r6, #0] */
    ".short 0x6001\n"  /* str r1, [r0, #0] */
    ".short 0x0038\n"  /* movs r0, r7 */
    ".short 0x3008\n"  /* adds r0, #8 */
    ".word 0xFA73F1FF\n"  /* bl 0x302e88 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x6830\n"  /* ldr r0, [r6, #0] */
    ".short 0x3C08\n"  /* subs r4, #8 */
    ".short 0x6020\n"  /* str r0, [r4, #0] */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x6871\n"  /* ldr r1, [r6, #4] */
    ".short 0x5021\n"  /* str r1, [r4, r0] */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x6060\n"  /* str r0, [r4, #4] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x9900\n"  /* ldr r1, [sp, #0] */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".word 0xFA6AF1FF\n"  /* bl 0x302e98 */
    ".short 0xE000\n"  /* b.n 0x1039c8 */
    ".short 0x2400\n"  /* movs r4, #0 */
    ".short 0x4E4B\n"  /* ldr r6, [pc, #300] */
    ".short 0x2050\n"  /* movs r0, #80 */
    ".short 0x0031\n"  /* movs r1, r6 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0xD006\n"  /* beq.n 0x1039e4 */
    ".short 0x4A46\n"  /* ldr r2, [pc, #280] */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0x025B\n"  /* lsls r3, r3, #9 */
    ".short 0x32A8\n"  /* adds r2, #168 */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".word 0xFA14F1FF\n"  /* bl 0x302e0c */
    ".short 0x4E44\n"  /* ldr r6, [pc, #272] */
    ".short 0x2044\n"  /* movs r0, #68 */
    ".short 0x3658\n"  /* adds r6, #88 */
    ".short 0x0031\n"  /* movs r1, r6 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0xD003\n"  /* beq.n 0x1039fc */
    ".short 0x4940\n"  /* ldr r1, [pc, #256] */
    ".word 0xFA7FF1FF\n"  /* bl 0x302ef8 */
    ".short 0x0007\n"  /* movs r7, r0 */
    ".short 0x493F\n"  /* ldr r1, [pc, #252] */
    ".short 0x2050\n"  /* movs r0, #80 */
    ".short 0x000E\n"  /* movs r6, r1 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0xD006\n"  /* beq.n 0x103a1a */
    ".short 0x4A3A\n"  /* ldr r2, [pc, #232] */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0x025B\n"  /* lsls r3, r3, #9 */
    ".short 0x32A0\n"  /* adds r2, #160 */
    ".short 0x2102\n"  /* movs r1, #2 */
    ".word 0xF9F9F1FF\n"  /* bl 0x302e0c */
    ".short 0x4938\n"  /* ldr r1, [pc, #224] */
    ".short 0x2044\n"  /* movs r0, #68 */
    ".short 0x3158\n"  /* adds r1, #88 */
    ".short 0x000E\n"  /* movs r6, r1 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0xD004\n"  /* beq.n 0x103a36 */
    ".short 0x4933\n"  /* ldr r1, [pc, #204] */
    ".word 0xFA63F1FF\n"  /* bl 0x302ef8 */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0xE000\n"  /* b.n 0x103a38 */
    ".short 0x2600\n"  /* movs r6, #0 */
    ".short 0x492C\n"  /* ldr r1, [pc, #176] */
    ".short 0x2050\n"  /* movs r0, #80 */
    ".short 0x39A0\n"  /* subs r1, #160 */
    ".short 0x9100\n"  /* str r1, [sp, #0] */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0xD006\n"  /* beq.n 0x103a58 */
    ".short 0x4A2C\n"  /* ldr r2, [pc, #176] */
    ".short 0x2301\n"  /* movs r3, #1 */
    ".short 0x025B\n"  /* lsls r3, r3, #9 */
    ".short 0x32A0\n"  /* adds r2, #160 */
    ".short 0x2102\n"  /* movs r1, #2 */
    ".word 0xF9DAF1FF\n"  /* bl 0x302e0c */
    ".short 0x4924\n"  /* ldr r1, [pc, #144] */
    ".short 0x2044\n"  /* movs r0, #68 */
    ".short 0x3948\n"  /* subs r1, #72 */
    ".short 0x9100\n"  /* str r1, [sp, #0] */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x46C0\n"  /* nop */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9001\n"  /* str r0, [sp, #4] */
    ".short 0xD002\n"  /* beq.n 0x103a70 */
    ".short 0x4924\n"  /* ldr r1, [pc, #144] */
    ".word 0xFA44F1FF\n"  /* bl 0x302ef8 */
    ".short 0x2C00\n"  /* cmp r4, #0 */
    ".short 0xD004\n"  /* beq.n 0x103a7e */
    ".short 0x6821\n"  /* ldr r1, [r4, #0] */
    ".short 0x3980\n"  /* subs r1, #128 */
    ".short 0x6F49\n"  /* ldr r1, [r1, #116] */
    ".short 0x1909\n"  /* adds r1, r1, r4 */
    ".short 0xE000\n"  /* b.n 0x103a80 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x2F00\n"  /* cmp r7, #0 */
    ".short 0x6129\n"  /* str r1, [r5, #16] */
    ".short 0xD004\n"  /* beq.n 0x103a90 */
    ".short 0x6839\n"  /* ldr r1, [r7, #0] */
    ".short 0x3980\n"  /* subs r1, #128 */
    ".short 0x6F49\n"  /* ldr r1, [r1, #116] */
    ".short 0x19C9\n"  /* adds r1, r1, r7 */
    ".short 0xE000\n"  /* b.n 0x103a92 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0x6169\n"  /* str r1, [r5, #20] */
    ".short 0xD004\n"  /* beq.n 0x103aa2 */
    ".short 0x6831\n"  /* ldr r1, [r6, #0] */
    ".short 0x3980\n"  /* subs r1, #128 */
    ".short 0x6F49\n"  /* ldr r1, [r1, #116] */
    ".short 0x1989\n"  /* adds r1, r1, r6 */
    ".short 0xE000\n"  /* b.n 0x103aa4 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x61A9\n"  /* str r1, [r5, #24] */
    ".short 0xD003\n"  /* beq.n 0x103ab2 */
    ".short 0x6801\n"  /* ldr r1, [r0, #0] */
    ".short 0x3980\n"  /* subs r1, #128 */
    ".short 0x6F49\n"  /* ldr r1, [r1, #116] */
    ".short 0x1808\n"  /* adds r0, r1, r0 */
    ".short 0x61E8\n"  /* str r0, [r5, #28] */
    ".short 0x6820\n"  /* ldr r0, [r4, #0] */
    ".short 0x2201\n"  /* movs r2, #1 */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x1900\n"  /* adds r0, r0, r4 */
    ".short 0x6387\n"  /* str r7, [r0, #56] */
    ".short 0x6830\n"  /* ldr r0, [r6, #0] */
    ".short 0x3880\n"  /* subs r0, #128 */
    ".short 0x6F40\n"  /* ldr r0, [r0, #116] */
    ".short 0x1980\n"  /* adds r0, r0, r6 */
    ".short 0x6841\n"  /* ldr r1, [r0, #4] */
    ".short 0x0352\n"  /* lsls r2, r2, #13 */
    ".short 0x4311\n"  /* orrs r1, r2 */
    ".short 0x6041\n"  /* str r1, [r0, #4] */
    ".short 0xE696\n"  /* b.n 0x103800 */
    ".size func_001037F0, . - func_001037F0\n");

/* 0x00103BBC — Single field getter/setter or global read (size 14 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103BBC\n"
    ".type func_00103BBC, %function\n"
    "func_00103BBC:\n"
    ".short 0xB510\n"  /* push {r4, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x3010\n"  /* adds r0, #16 */
    ".word 0xFB3DF1FB\n"  /* bl 0x2ff240 */
    ".short 0x3810\n"  /* subs r0, #16 */
    ".short 0xBD10\n"  /* pop {r4, pc} */
    ".size func_00103BBC, . - func_00103BBC\n");

/* 0x00103BCC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103BCC\n"
    ".type func_00103BCC, %function\n"
    "func_00103BCC:\n"
    "    .word 0xF1FBB510\n"
    "    stmmidb r1, {r0, r1, r5, r6, r7, r8, fp, ip, sp, lr, pc}\n"
    "    ldclt 0, cr6, [r0, #-4]\n"
    ".size func_00103BCC, . - func_00103BCC\n");

/* 0x00103BDC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103BDC\n"
    ".type func_00103BDC, %function\n"
    "func_00103BDC:\n"
    "    .word 0x46C0B510\n"
    "    ldclt 6, cr4, [r0, #-768]\n"
    ".size func_00103BDC, . - func_00103BDC\n");

/* 0x00103BF0 — Moderate caller (2 subcalls) (size 106 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103BF0\n"
    ".type func_00103BF0, %function\n"
    "func_00103BF0:\n"
    ".short 0xB5FF\n"  /* push {r0, r1, r2, r3, r4, r5, r6, r7, lr} */
    ".short 0xB08B\n"  /* sub sp, #44 */
    ".short 0x2400\n"  /* movs r4, #0 */
    ".short 0x2601\n"  /* movs r6, #1 */
    ".short 0x0017\n"  /* movs r7, r2 */
    ".short 0x0025\n"  /* movs r5, r4 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0x9608\n"  /* str r6, [sp, #32] */
    ".short 0x9409\n"  /* str r4, [sp, #36] */
    ".short 0xD000\n"  /* beq.n 0x103c06 */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0x900A\n"  /* str r0, [sp, #40] */
    ".short 0x980C\n"  /* ldr r0, [sp, #48] */
    ".short 0x6005\n"  /* str r5, [r0, #0] */
    ".short 0x0010\n"  /* movs r0, r2 */
    ".word 0xFEB9F1FD\n"  /* bl 0x301984 */
    ".short 0x4912\n"  /* ldr r1, [pc, #72] */
    ".word 0xEE9CF1FD\n"  /* blx 0x301950 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD001\n"  /* beq.n 0x103c20 */
    ".short 0x68B8\n"  /* ldr r0, [r7, #8] */
    ".short 0xE000\n"  /* b.n 0x103c22 */
    ".short 0x2003\n"  /* movs r0, #3 */
    ".short 0x4669\n"  /* mov r1, sp */
    ".short 0x9506\n"  /* str r5, [sp, #24] */
    ".short 0x770D\n"  /* strb r5, [r1, #28] */
    ".short 0xA908\n"  /* add r1, sp, #32 */
    ".short 0x9105\n"  /* str r1, [sp, #20] */
    ".short 0xAA07\n"  /* add r2, sp, #28 */
    ".short 0xAB06\n"  /* add r3, sp, #24 */
    ".short 0xA909\n"  /* add r1, sp, #36 */
    ".short 0x9204\n"  /* str r2, [sp, #16] */
    ".short 0x9602\n"  /* str r6, [sp, #8] */
    ".short 0x9303\n"  /* str r3, [sp, #12] */
    ".short 0x9101\n"  /* str r1, [sp, #4] */
    ".short 0x9000\n"  /* str r0, [sp, #0] */
    ".short 0x9B0E\n"  /* ldr r3, [sp, #56] */
    ".short 0x990C\n"  /* ldr r1, [sp, #48] */
    ".short 0x980A\n"  /* ldr r0, [sp, #40] */
    ".short 0x003A\n"  /* movs r2, r7 */
    ".word 0xF8A0F1FE\n"  /* bl 0x301d88 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD003\n"  /* beq.n 0x103c54 */
    ".short 0x9808\n"  /* ldr r0, [sp, #32] */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD000\n"  /* beq.n 0x103c54 */
    ".short 0x2401\n"  /* movs r4, #1 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xB00F\n"  /* add sp, #60 */
    ".short 0xBDF0\n"  /* pop {r4, r5, r6, r7, pc} */
    ".size func_00103BF0, . - func_00103BF0\n");

/* 0x00103C60 — Large leaf algorithm (size 152 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00103C60\n"
    ".type func_00103C60, %function\n"
    "func_00103C60:\n"
    "    .word 0xB08DB5F0\n"
    "    andls r0, sl, sp\n"
    "    andeqs r6, r4, r1, lsl #16\n"
    "    svcvs 0x008a3980\n"
    "    smladls fp, r7, r8, r1\n"
    "    .word 0x2C006FCE\n"
    "    .word 0x2100D013\n"
    "    .word 0x91039102\n"
    "    .word 0x91089104\n"
    "    ldmmidb ip, {r0, r3, r8, ip, pc}\n"
    "    ldmmidb ip, {r8, ip, pc}\n"
    "    .word 0x91019506\n"
    "    .word 0x23009007\n"
    "    eoreqs r0, r8, r1, lsr r0\n"
    "    strls r4, [r5], #-1642\n"
    "    .word 0xFE86F1FD\n"
    "    svccs 0x00009f09\n"
    "    andcs sp, r1, r5, lsr #2\n"
    "    andls r4, r2, lr, lsr #5\n"
    "    andcs sp, r0, ip\n"
    "    stmgeda r2, {r1, ip, pc}\n"
    "    stmlsdb sl, {ip, pc}\n"
    "    eoreq r9, fp, fp, lsl #16\n"
    "    .word 0xF1FD0032\n"
    "    stmlsda r2, {r0, r5, r6, r7, r9, sl, fp, ip, sp, lr, pc}\n"
    "    andles r2, r4, r0, lsl #16\n"
    "    eoreqs r0, r0, r1, lsr #32\n"
    "    .word 0xEE40F1FD\n"
    "    andle r2, r1, r0, lsl #16\n"
    "    and r9, ip, fp, lsl #30\n"
    "    andls r2, r3, r0\n"
    "    andls r9, r1, r0\n"
    "    eoreqs r0, r2, r3, lsr #32\n"
    "    stmgeda fp, {r0, r1, r8, fp, sp, pc}\n"
    "    .word 0xFF82F7FF\n"
    "    andle r2, r0, r0, lsl #16\n"
    "    andlt r9, sp, r3, lsl #30\n"
    "    .word 0xBDF00038\n"
    ".size func_00103C60, . - func_00103C60\n");

/* 0x001040D4 — Complex caller (4 calls) (size 110 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001040D4\n"
    ".type func_001040D4, %function\n"
    "func_001040D4:\n"
    ".short 0xB5F8\n"  /* push {r3, r4, r5, r6, r7, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x000D\n"  /* movs r5, r1 */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0x0016\n"  /* movs r6, r2 */
    ".short 0x6B41\n"  /* ldr r1, [r0, #52] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD11B\n"  /* bne.n 0x104120 */
    ".short 0x7C20\n"  /* ldrb r0, [r4, #16] */
    ".short 0x07C7\n"  /* lsls r7, r0, #31 */
    ".short 0x0FFF\n"  /* lsrs r7, r7, #31 */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0xDD14\n"  /* ble.n 0x10411c */
    ".short 0x2D00\n"  /* cmp r5, #0 */
    ".short 0xD00C\n"  /* beq.n 0x104110 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xFA6AF000\n"  /* bl 0x1045d2 */
    ".short 0x2F00\n"  /* cmp r7, #0 */
    ".short 0xD002\n"  /* beq.n 0x104108 */
    ".short 0x68A0\n"  /* ldr r0, [r4, #8] */
    ".word 0xEF42F1FA\n"  /* blx 0x2fef8c */
    ".short 0x60E6\n"  /* str r6, [r4, #12] */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x60A5\n"  /* str r5, [r4, #8] */
    ".short 0xE00A\n"  /* b.n 0x104126 */
    ".short 0x0030\n"  /* movs r0, r6 */
    ".word 0xFF03F1FA\n"  /* bl 0x2fef1c */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0xE7ED\n"  /* b.n 0x1040f8 */
    ".short 0x2D00\n"  /* cmp r5, #0 */
    ".short 0xD001\n"  /* beq.n 0x104124 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0xBDF8\n"  /* pop {r3, r4, r5, r6, r7, pc} */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xFA67F000\n"  /* bl 0x1045fa */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x0002\n"  /* movs r2, r0 */
    ".short 0x3314\n"  /* adds r3, #20 */
    ".short 0xC307\n"  /* stmia r3!, {r0, r1, r2} */
    ".short 0x6260\n"  /* str r0, [r4, #36] */
    ".short 0x6220\n"  /* str r0, [r4, #32] */
    ".short 0x62A0\n"  /* str r0, [r4, #40] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBDF8\n"  /* pop {r3, r4, r5, r6, r7, pc} */
    ".size func_001040D4, . - func_001040D4\n");

/* 0x001043E8 — Moderate caller (2 subcalls) (size 110 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001043E8\n"
    ".type func_001043E8, %function\n"
    "func_001043E8:\n"
    ".short 0xB5F8\n"  /* push {r3, r4, r5, r6, r7, lr} */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0x000D\n"  /* movs r5, r1 */
    ".short 0x6800\n"  /* ldr r0, [r0, #0] */
    ".short 0x0016\n"  /* movs r6, r2 */
    ".short 0x6B41\n"  /* ldr r1, [r0, #52] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0x4788\n"  /* blx r1 */
    ".short 0x2800\n"  /* cmp r0, #0 */
    ".short 0xD11B\n"  /* bne.n 0x104434 */
    ".short 0x7C20\n"  /* ldrb r0, [r4, #16] */
    ".short 0x07C7\n"  /* lsls r7, r0, #31 */
    ".short 0x0FFF\n"  /* lsrs r7, r7, #31 */
    ".short 0x2E00\n"  /* cmp r6, #0 */
    ".short 0xDD14\n"  /* ble.n 0x104430 */
    ".short 0x2D00\n"  /* cmp r5, #0 */
    ".short 0xD00C\n"  /* beq.n 0x104424 */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xF916F000\n"  /* bl 0x10463e */
    ".short 0x2F00\n"  /* cmp r7, #0 */
    ".short 0xD002\n"  /* beq.n 0x10441c */
    ".short 0x68A0\n"  /* ldr r0, [r4, #8] */
    ".word 0xEDB8F1FA\n"  /* blx 0x2fef8c */
    ".short 0x60E6\n"  /* str r6, [r4, #12] */
    ".short 0x2100\n"  /* movs r1, #0 */
    ".short 0x60A5\n"  /* str r5, [r4, #8] */
    ".short 0xE00A\n"  /* b.n 0x10443a */
    ".short 0x0070\n"  /* lsls r0, r6, #1 */
    ".word 0xFD79F1FA\n"  /* bl 0x2fef1c */
    ".short 0x0005\n"  /* movs r5, r0 */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0xE7ED\n"  /* b.n 0x10440c */
    ".short 0x2D00\n"  /* cmp r5, #0 */
    ".short 0xD001\n"  /* beq.n 0x104438 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0xBDF8\n"  /* pop {r3, r4, r5, r6, r7, pc} */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".word 0xF913F000\n"  /* bl 0x104666 */
    ".short 0x2000\n"  /* movs r0, #0 */
    ".short 0x0023\n"  /* movs r3, r4 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x0002\n"  /* movs r2, r0 */
    ".short 0x3314\n"  /* adds r3, #20 */
    ".short 0xC307\n"  /* stmia r3!, {r0, r1, r2} */
    ".short 0x6260\n"  /* str r0, [r4, #36] */
    ".short 0x6220\n"  /* str r0, [r4, #32] */
    ".short 0x62A0\n"  /* str r0, [r4, #40] */
    ".short 0x0020\n"  /* movs r0, r4 */
    ".short 0xBDF8\n"  /* pop {r3, r4, r5, r6, r7, pc} */
    ".size func_001043E8, . - func_001043E8\n");

/* 0x001045D2 — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001045D2\n"
    ".type func_001045D2, %function\n"
    "func_001045D2:\n"
    ".short 0x6902\n"  /* ldr r2, [r0, #16] */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD003\n"  /* beq.n 0x1045e0 */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x430A\n"  /* orrs r2, r1 */
    ".short 0x6102\n"  /* str r2, [r0, #16] */
    ".short 0x4770\n"  /* bx lr */
    ".short 0x0851\n"  /* lsrs r1, r2, #1 */
    ".short 0x0049\n"  /* lsls r1, r1, #1 */
    ".short 0x6101\n"  /* str r1, [r0, #16] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_001045D2, . - func_001045D2\n");

/* 0x001045FA — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001045FA\n"
    ".type func_001045FA, %function\n"
    "func_001045FA:\n"
    "    .word 0x23046902\n"
    "    andle r2, r1, r0, lsl #18\n"
    "    and r4, r0, sl, lsl r3\n"
    ".size func_001045FA, . - func_001045FA\n");

/* 0x0010463E — Local arithmetic/bitwise computation (size 22 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010463E\n"
    ".type func_0010463E, %function\n"
    "func_0010463E:\n"
    ".short 0x6902\n"  /* ldr r2, [r0, #16] */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD003\n"  /* beq.n 0x10464c */
    ".short 0x2101\n"  /* movs r1, #1 */
    ".short 0x430A\n"  /* orrs r2, r1 */
    ".short 0x6102\n"  /* str r2, [r0, #16] */
    ".short 0x4770\n"  /* bx lr */
    ".short 0x0851\n"  /* lsrs r1, r2, #1 */
    ".short 0x0049\n"  /* lsls r1, r1, #1 */
    ".short 0x6101\n"  /* str r1, [r0, #16] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_0010463E, . - func_0010463E\n");

/* 0x00104666 — Single field getter/setter or global read (size 18 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00104666\n"
    ".type func_00104666, %function\n"
    "func_00104666:\n"
    ".short 0x6902\n"  /* ldr r2, [r0, #16] */
    ".short 0x2304\n"  /* movs r3, #4 */
    ".short 0x2900\n"  /* cmp r1, #0 */
    ".short 0xD001\n"  /* beq.n 0x104672 */
    ".short 0x431A\n"  /* orrs r2, r3 */
    ".short 0xE000\n"  /* b.n 0x104674 */
    ".short 0x439A\n"  /* bics r2, r3 */
    ".short 0x6102\n"  /* str r2, [r0, #16] */
    ".short 0x4770\n"  /* bx lr */
    ".size func_00104666, . - func_00104666\n");

/* 0x001046AC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001046AC\n"
    ".type func_001046AC, %function\n"
    "func_001046AC:\n"
    "    ldmneda r1, {r1, fp, sp, lr}^\n"
    "    ldrmib r6, [r0, -r1]!\n"
    ".size func_001046AC, . - func_001046AC\n");

/* 0x001046B4 — Complex caller (30 calls) (size 288 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001046B4\n"
    ".type func_001046B4, %function\n"
    "func_001046B4:\n"
    "    cmp r1, #110\n"
    "    beq 0x100820\n"
    "    cmp r1, #112\n"
    "    beq 0x100984\n"
    "    cmp r1, #102\n"
    "    beq 0x17baf4\n"
    "    cmp r1, #101\n"
    "    beq 0x17baf4\n"
    "    cmp r1, #103\n"
    "    beq 0x17baf4\n"
    "    cmp r1, #97\n"
    "    beq 0x100354\n"
    "    ldr r3, [r0]\n"
    "    lsrs r3, r3, #8\n"
    "    orrcs r1, r1, #128\n"
    "    cmp r1, #105\n"
    "    beq 0x1006bc\n"
    "    cmp r1, #100\n"
    "    beq 0x1006bc\n"
    "    cmp r1, #117\n"
    "    beq 0x1006bc\n"
    "    cmp r1, #111\n"
    "    beq 0x10090c\n"
    "    cmp r1, #120\n"
    "    beq 0x3f9a10\n"
    "    cmp r1, #233\n"
    "    beq 0x101364\n"
    "    cmp r1, #228\n"
    "    beq 0x101364\n"
    "    cmp r1, #245\n"
    "    beq 0x101364\n"
    "    cmp r1, #239\n"
    "    beq 0x3f9a08\n"
    "    cmp r1, #248\n"
    "    beq 0x3f9a00\n"
    "    ldr r3, [r0]\n"
    "    lsrs r3, r3, #7\n"
    "    orrcs r1, r1, #128\n"
    "    cmp r1, #99\n"
    "    beq 0x10031c\n"
    "    cmp r1, #115\n"
    "    beq 0x3f99f8\n"
    "    cmp r1, #227\n"
    "    beq 0x100634\n"
    "    cmp r1, #243\n"
    "    beq 0x3f99f0\n"
    "    movs r0, #0\n"
    "    bx lr\n"
    "    mov r0, r0\n"
    "    svc 0x00000003\n"
    "    bx lr\n"
    "    push {lr}\n"
    "    sub sp, sp, #28\n"
    "    mov r0, #16\n"
    "    mov r1, #0\n"
    "    strd r0, [sp, #8]\n"
    "    str r0, [sp, #4]\n"
    "    mov r0, #30\n"
    "    str r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00104924\n"
    "    cmp r0, #0\n"
    "    bleq 0x1371d4\n"
    "    mov r1, #2\n"
    "    add r0, sp, #16\n"
    "    bl func_00104D28\n"
    "    mov r3, #0\n"
    "    mov r2, r3\n"
    "    mov r1, #1\n"
    "    bl func_00104BC0\n"
    "    bl func_0010AAD8\n"
    "    cmp r0, #0\n"
    ".size func_001046B4, . - func_001046B4\n");

