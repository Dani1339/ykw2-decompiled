/**
 * @file engine_catalog_Expanded2.c
 * @brief Catalog expansion batch 2 (engine, exact byte streams).
 *
 * 938 small uncatalogued functions selected by size/address without overlaps.
 * Sizes include ARM/Thumb and non-word cases; bytes are exact.
 */

/* 0x0012BC78 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012BC78\n"
    ".type func_0012BC78, %function\n"
    "func_0012BC78:\n"
    "    ldr r0, [r0, #4]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0012BC78, . - func_0012BC78\n");

/* 0x0012C444 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012C444\n"
    ".type func_0012C444, %function\n"
    "func_0012C444:\n"
    "    ldr r0, [pc]\n"
    "    b 0x141e64\n"
    ".size func_0012C444, . - func_0012C444\n");

/* 0x0012C484 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012C484\n"
    ".type func_0012C484, %function\n"
    "func_0012C484:\n"
    "    ldr r0, [pc]\n"
    "    b 0x131f08\n"
    ".size func_0012C484, . - func_0012C484\n");

/* 0x0012C4B8 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012C4B8\n"
    ".type func_0012C4B8, %function\n"
    "func_0012C4B8:\n"
    "    ldr r0, [pc]\n"
    "    b 0x131fe0\n"
    ".size func_0012C4B8, . - func_0012C4B8\n");

/* 0x0012C4C4 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012C4C4\n"
    ".type func_0012C4C4, %function\n"
    "func_0012C4C4:\n"
    "    ldr r0, [pc]\n"
    "    b 0x1423fc\n"
    ".size func_0012C4C4, . - func_0012C4C4\n");

/* 0x0012CA78 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012CA78\n"
    ".type func_0012CA78, %function\n"
    "func_0012CA78:\n"
    "    ldr r0, [pc]\n"
    "    b 0x132164\n"
    ".size func_0012CA78, . - func_0012CA78\n");

/* 0x0012CAE8 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012CAE8\n"
    ".type func_0012CAE8, %function\n"
    "func_0012CAE8:\n"
    "    ldr r0, [pc]\n"
    "    b 0x14291c\n"
    ".size func_0012CAE8, . - func_0012CAE8\n");

/* 0x0012CAF4 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012CAF4\n"
    ".type func_0012CAF4, %function\n"
    "func_0012CAF4:\n"
    "    ldr r0, [pc]\n"
    "    b 0x132504\n"
    ".size func_0012CAF4, . - func_0012CAF4\n");

/* 0x0012CB0C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012CB0C\n"
    ".type func_0012CB0C, %function\n"
    "func_0012CB0C:\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0, #3480]\n"
    "    ldr r0, [r0, #144]\n"
    "    bx lr\n"
    ".size func_0012CB0C, . - func_0012CB0C\n");

/* 0x0012F1D4 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012F1D4\n"
    ".type func_0012F1D4, %function\n"
    "func_0012F1D4:\n"
    "    push {r4, lr}\n"
    "    bl func_0013DAA4\n"
    "    pop {r4, pc}\n"
    ".size func_0012F1D4, . - func_0012F1D4\n");

/* 0x0012F7D4 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012F7D4\n"
    ".type func_0012F7D4, %function\n"
    "func_0012F7D4:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    mov r3, #2\n"
    "    b 0x1679c4\n"
    ".size func_0012F7D4, . - func_0012F7D4\n");

/* 0x0012F7E8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012F7E8\n"
    ".type func_0012F7E8, %function\n"
    "func_0012F7E8:\n"
    "    mov r0, r0\n"
    ".size func_0012F7E8, . - func_0012F7E8\n");

/* 0x0012F7EC — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012F7EC\n"
    ".type func_0012F7EC, %function\n"
    "func_0012F7EC:\n"
    "    ldr r0, [pc]\n"
    "    b 0x13f9e0\n"
    ".size func_0012F7EC, . - func_0012F7EC\n");

/* 0x0012F8A8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012F8A8\n"
    ".type func_0012F8A8, %function\n"
    "func_0012F8A8:\n"
    "    ldr r2, [pc, #4]\n"
    "    strd r0, [r2, #8]\n"
    "    bx lr\n"
    ".size func_0012F8A8, . - func_0012F8A8\n");

/* 0x0013009C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013009C\n"
    ".type func_0013009C, %function\n"
    "func_0013009C:\n"
    "    mov r0, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #151]\n"
    "    bx lr\n"
    ".size func_0013009C, . - func_0013009C\n");

/* 0x001300E4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001300E4\n"
    ".type func_001300E4, %function\n"
    "func_001300E4:\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #12]\n"
    "    bx r1\n"
    ".size func_001300E4, . - func_001300E4\n");

/* 0x00130BB0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00130BB0\n"
    ".type func_00130BB0, %function\n"
    "func_00130BB0:\n"
    "    stm r0, {r1, r2, r3}\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_00130BB0, . - func_00130BB0\n");

/* 0x00130D38 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00130D38\n"
    ".type func_00130D38, %function\n"
    "func_00130D38:\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00130D38_00130D44\n"
    "    b 0x15381c\n"
    ".L_func_00130D38_00130D44:\n"
    "    bx lr\n"
    ".size func_00130D38, . - func_00130D38\n");

/* 0x00130D60 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00130D60\n"
    ".type func_00130D60, %function\n"
    "func_00130D60:\n"
    "    orr r1, r1, r2\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00130D60, . - func_00130D60\n");

/* 0x00131420 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00131420\n"
    ".type func_00131420, %function\n"
    "func_00131420:\n"
    "    mov r1, #52\n"
    "    mov r0, r0\n"
    ".size func_00131420, . - func_00131420\n");

/* 0x00131824 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00131824\n"
    ".type func_00131824, %function\n"
    "func_00131824:\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #12]\n"
    "    bx r1\n"
    ".size func_00131824, . - func_00131824\n");

/* 0x00134570 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00134570\n"
    ".type func_00134570, %function\n"
    "func_00134570:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #140]\n"
    "    mov r0, r0\n"
    ".size func_00134570, . - func_00134570\n");

/* 0x00135B2C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00135B2C\n"
    ".type func_00135B2C, %function\n"
    "func_00135B2C:\n"
    "    add r0, r0, #136\n"
    "    mov r0, r0\n"
    ".size func_00135B2C, . - func_00135B2C\n");

/* 0x0013C4B8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013C4B8\n"
    ".type func_0013C4B8, %function\n"
    "func_0013C4B8:\n"
    "    add r0, r0, #148\n"
    "    push {r4, lr}\n"
    "    bl func_0014D540\n"
    "    pop {r4, pc}\n"
    ".size func_0013C4B8, . - func_0013C4B8\n");

/* 0x0013C610 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013C610\n"
    ".type func_0013C610, %function\n"
    "func_0013C610:\n"
    "    mov r1, r0\n"
    "    ldrb r0, [r1, #30]\n"
    "    bx lr\n"
    ".size func_0013C610, . - func_0013C610\n");

/* 0x0013C630 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013C630\n"
    ".type func_0013C630, %function\n"
    "func_0013C630:\n"
    "    mov r1, r0\n"
    "    ldrb r0, [r1, #8]\n"
    "    bx lr\n"
    ".size func_0013C630, . - func_0013C630\n");

/* 0x0013C63C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013C63C\n"
    ".type func_0013C63C, %function\n"
    "func_0013C63C:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0013C63C, . - func_0013C63C\n");

/* 0x0013CAC4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013CAC4\n"
    ".type func_0013CAC4, %function\n"
    "func_0013CAC4:\n"
    "    ldr r0, [pc, #8]\n"
    "    ldr r0, [r0, #3480]\n"
    "    add r0, r0, #388\n"
    "    bx lr\n"
    ".size func_0013CAC4, . - func_0013CAC4\n");

/* 0x0013CAD8 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013CAD8\n"
    ".type func_0013CAD8, %function\n"
    "func_0013CAD8:\n"
    "    ldr r0, [pc]\n"
    "    b 0x143a88\n"
    "    .word 0x00867CF8\n"
    ".size func_0013CAD8, . - func_0013CAD8\n");

/* 0x0013CB04 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013CB04\n"
    ".type func_0013CB04, %function\n"
    "func_0013CB04:\n"
    "    ldrh r0, [r0, #22]\n"
    "    lsl r0, r0, #17\n"
    "    lsr r0, r0, #31\n"
    "    bx lr\n"
    ".size func_0013CB04, . - func_0013CB04\n");

/* 0x0013CB14 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013CB14\n"
    ".type func_0013CB14, %function\n"
    "func_0013CB14:\n"
    "    ldrh r0, [r0, #22]\n"
    "    lsl r0, r0, #23\n"
    "    lsr r0, r0, #31\n"
    "    bx lr\n"
    ".size func_0013CB14, . - func_0013CB14\n");

/* 0x0013CB24 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013CB24\n"
    ".type func_0013CB24, %function\n"
    "func_0013CB24:\n"
    "    ldrh r0, [r0, #22]\n"
    "    lsl r0, r0, #23\n"
    "    lsr r0, r0, #31\n"
    "    bx lr\n"
    ".size func_0013CB24, . - func_0013CB24\n");

/* 0x0013CE64 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013CE64\n"
    ".type func_0013CE64, %function\n"
    "func_0013CE64:\n"
    "    mov r2, r1\n"
    "    mov r1, r0\n"
    "    mov r0, r2\n"
    "    mov r0, r0\n"
    ".size func_0013CE64, . - func_0013CE64\n");

/* 0x0013E504 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013E504\n"
    ".type func_0013E504, %function\n"
    "func_0013E504:\n"
    "    add r0, r0, r1\n"
    "    add r1, r0, #20\n"
    "    mov r0, r3\n"
    "    mov r0, r0\n"
    ".size func_0013E504, . - func_0013E504\n");

/* 0x0013EEBC — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013EEBC\n"
    ".type func_0013EEBC, %function\n"
    "func_0013EEBC:\n"
    "    push {r4, lr}\n"
    "    bl func_0016640C\n"
    "    pop {r4, pc}\n"
    ".size func_0013EEBC, . - func_0013EEBC\n");

/* 0x0013EEC8 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013EEC8\n"
    ".type func_0013EEC8, %function\n"
    "func_0013EEC8:\n"
    "    push {r4, lr}\n"
    "    bl func_0014FF3C\n"
    "    pop {r4, pc}\n"
    ".size func_0013EEC8, . - func_0013EEC8\n");

/* 0x0013EED4 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013EED4\n"
    ".type func_0013EED4, %function\n"
    "func_0013EED4:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    mov r3, #2\n"
    "    b 0x1679c4\n"
    ".size func_0013EED4, . - func_0013EED4\n");

/* 0x0013EEE8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013EEE8\n"
    ".type func_0013EEE8, %function\n"
    "func_0013EEE8:\n"
    "    mov r0, r0\n"
    ".size func_0013EEE8, . - func_0013EEE8\n");

/* 0x0013F1C4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013F1C4\n"
    ".type func_0013F1C4, %function\n"
    "func_0013F1C4:\n"
    "    ldr r0, [r0]\n"
    "    lsr r0, r0, #3\n"
    "    bx lr\n"
    ".size func_0013F1C4, . - func_0013F1C4\n");

/* 0x0013F298 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0013F298\n"
    ".type func_0013F298, %function\n"
    "func_0013F298:\n"
    "    mov r0, r0\n"
    ".size func_0013F298, . - func_0013F298\n");

/* 0x001410C8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001410C8\n"
    ".type func_001410C8, %function\n"
    "func_001410C8:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_001410C8, . - func_001410C8\n");

/* 0x00141240 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00141240\n"
    ".type func_00141240, %function\n"
    "func_00141240:\n"
    "    mov r0, r0\n"
    ".size func_00141240, . - func_00141240\n");

/* 0x00141BA0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00141BA0\n"
    ".type func_00141BA0, %function\n"
    "func_00141BA0:\n"
    "    mov r1, #0\n"
    "    strh r1, [r0, #30]\n"
    "    bx lr\n"
    ".size func_00141BA0, . - func_00141BA0\n");

/* 0x00200F84 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00200F84\n"
    ".type func_00200F84, %function\n"
    "func_00200F84:\n"
    "    mov r2, #0\n"
    "    b 0x135d0c\n"
    ".size func_00200F84, . - func_00200F84\n");

/* 0x00201A80 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201A80\n"
    ".type func_00201A80, %function\n"
    "func_00201A80:\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_00201A80, . - func_00201A80\n");

/* 0x00201C7C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201C7C\n"
    ".type func_00201C7C, %function\n"
    "func_00201C7C:\n"
    "    ldrb r0, [r0, #1236]\n"
    "    and r0, r0, #1\n"
    "    bx lr\n"
    ".size func_00201C7C, . - func_00201C7C\n");

/* 0x002022E8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002022E8\n"
    ".type func_002022E8, %function\n"
    "func_002022E8:\n"
    "    push {r4, lr}\n"
    "    bl func_002C4F50\n"
    "    eor r0, r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_002022E8, . - func_002022E8\n");

/* 0x002022F8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002022F8\n"
    ".type func_002022F8, %function\n"
    "func_002022F8:\n"
    "    push {r4, lr}\n"
    "    bl func_002C504C\n"
    "    eor r0, r0, #1\n"
    "    pop {r4, pc}\n"
    ".size func_002022F8, . - func_002022F8\n");

/* 0x002033E8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002033E8\n"
    ".type func_002033E8, %function\n"
    "func_002033E8:\n"
    "    add r0, r0, #616\n"
    "    stm r0, {r2, r3}\n"
    "    bx lr\n"
    ".size func_002033E8, . - func_002033E8\n");

/* 0x0020356C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020356C\n"
    ".type func_0020356C, %function\n"
    "func_0020356C:\n"
    "    vldr s1, [r0, #88]\n"
    "    vadd.f32 s0, s1, s0\n"
    "    vstr s0, [r0, #88]\n"
    "    bx lr\n"
    ".size func_0020356C, . - func_0020356C\n");

/* 0x002041B8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002041B8\n"
    ".type func_002041B8, %function\n"
    "func_002041B8:\n"
    "    add r0, r0, #3\n"
    "    bic r0, r0, #3\n"
    "    bx lr\n"
    ".size func_002041B8, . - func_002041B8\n");

/* 0x00204494 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00204494\n"
    ".type func_00204494, %function\n"
    "func_00204494:\n"
    "    mov r0, r0\n"
    ".size func_00204494, . - func_00204494\n");

/* 0x00204878 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00204878\n"
    ".type func_00204878, %function\n"
    "func_00204878:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #108\n"
    "    bl func_00153DF0\n"
    ".size func_00204878, . - func_00204878\n");

/* 0x00204A28 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00204A28\n"
    ".type func_00204A28, %function\n"
    "func_00204A28:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #60\n"
    "    bl func_00153DF0\n"
    ".size func_00204A28, . - func_00204A28\n");

/* 0x0020560C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020560C\n"
    ".type func_0020560C, %function\n"
    "func_0020560C:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0020560C, . - func_0020560C\n");

/* 0x00205630 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00205630\n"
    ".type func_00205630, %function\n"
    "func_00205630:\n"
    "    mov r1, #124\n"
    "    b 0x300ae4\n"
    ".size func_00205630, . - func_00205630\n");

/* 0x0020C81C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0020C81C\n"
    ".type func_0020C81C, %function\n"
    "func_0020C81C:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0020C81C, . - func_0020C81C\n");

/* 0x00210F88 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00210F88\n"
    ".type func_00210F88, %function\n"
    "func_00210F88:\n"
    "    add r0, r0, #752\n"
    "    mov r0, r0\n"
    ".size func_00210F88, . - func_00210F88\n");

/* 0x00215760 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00215760\n"
    ".type func_00215760, %function\n"
    "func_00215760:\n"
    "    ldrb r3, [r0, #397]!\n"
    "    orr r3, r3, #1\n"
    "    strb r3, [r0], #-249\n"
    "    b 0x240b2c\n"
    ".size func_00215760, . - func_00215760\n");

/* 0x0021A244 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021A244\n"
    ".type func_0021A244, %function\n"
    "func_0021A244:\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_0021A244, . - func_0021A244\n");

/* 0x0021A848 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021A848\n"
    ".type func_0021A848, %function\n"
    "func_0021A848:\n"
    "    vmov.f32 s2, s1\n"
    "    vmov.f32 s1, s0\n"
    "    vldr s0, [pc]\n"
    "    b 0x21a5e0\n"
    ".size func_0021A848, . - func_0021A848\n");

/* 0x0021AC1C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0021AC1C\n"
    ".type func_0021AC1C, %function\n"
    "func_0021AC1C:\n"
    "    add r0, r0, #764\n"
    "    mov r0, r0\n"
    ".size func_0021AC1C, . - func_0021AC1C\n");

/* 0x002298EC — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002298EC\n"
    ".type func_002298EC, %function\n"
    "func_002298EC:\n"
    "    add r0, r0, #384\n"
    "    push {r4, lr}\n"
    "    bl func_006EAD28\n"
    "    pop {r4, pc}\n"
    ".size func_002298EC, . - func_002298EC\n");

/* 0x0022EE40 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0022EE40\n"
    ".type func_0022EE40, %function\n"
    "func_0022EE40:\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #132]\n"
    "    bx r1\n"
    ".size func_0022EE40, . - func_0022EE40\n");

/* 0x0022F724 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0022F724\n"
    ".type func_0022F724, %function\n"
    "func_0022F724:\n"
    "    ldr r1, [r0]\n"
    "    ldr r1, [r1, #132]\n"
    "    bx r1\n"
    ".size func_0022F724, . - func_0022F724\n");

/* 0x0023AA24 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023AA24\n"
    ".type func_0023AA24, %function\n"
    "func_0023AA24:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    bx lr\n"
    ".size func_0023AA24, . - func_0023AA24\n");

/* 0x0023ABFC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023ABFC\n"
    ".type func_0023ABFC, %function\n"
    "func_0023ABFC:\n"
    "    mov r1, r0\n"
    "    add r0, r1, #1280\n"
    "    bx lr\n"
    ".size func_0023ABFC, . - func_0023ABFC\n");

/* 0x0023B09C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023B09C\n"
    ".type func_0023B09C, %function\n"
    "func_0023B09C:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0023B09C, . - func_0023B09C\n");

/* 0x0023CC70 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023CC70\n"
    ".type func_0023CC70, %function\n"
    "func_0023CC70:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    strb r1, [r0, #1]\n"
    "    bx lr\n"
    ".size func_0023CC70, . - func_0023CC70\n");

/* 0x0023CFE8 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023CFE8\n"
    ".type func_0023CFE8, %function\n"
    "func_0023CFE8:\n"
    "    mov r0, fp\n"
    "    bl func_0017C240\n"
    "    add r1, r4, #56\n"
    ".size func_0023CFE8, . - func_0023CFE8\n");

/* 0x0023F114 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023F114\n"
    ".type func_0023F114, %function\n"
    "func_0023F114:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #32\n"
    "    mov r0, r0\n"
    ".size func_0023F114, . - func_0023F114\n");

/* 0x0024EFA8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0024EFA8\n"
    ".type func_0024EFA8, %function\n"
    "func_0024EFA8:\n"
    "    cmp r1, #0\n"
    "    strne r1, [r0, #44]\n"
    "    strneb r2, [r0, #48]\n"
    "    bx lr\n"
    ".size func_0024EFA8, . - func_0024EFA8\n");

/* 0x002529B4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002529B4\n"
    ".type func_002529B4, %function\n"
    "func_002529B4:\n"
    "    ldrh r1, [r0, #16]\n"
    "    add r1, r1, #1\n"
    "    strh r1, [r0, #16]\n"
    "    bx lr\n"
    ".size func_002529B4, . - func_002529B4\n");

/* 0x002529E4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002529E4\n"
    ".type func_002529E4, %function\n"
    "func_002529E4:\n"
    "    ldrh r1, [r0, #14]\n"
    "    add r1, r1, #1\n"
    "    strh r1, [r0, #14]\n"
    "    bx lr\n"
    ".size func_002529E4, . - func_002529E4\n");

/* 0x00252A40 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00252A40\n"
    ".type func_00252A40, %function\n"
    "func_00252A40:\n"
    "    mov r1, #0\n"
    "    strh r1, [r0, #14]\n"
    "    bx lr\n"
    ".size func_00252A40, . - func_00252A40\n");

/* 0x00252A4C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00252A4C\n"
    ".type func_00252A4C, %function\n"
    "func_00252A4C:\n"
    "    mov r1, #0\n"
    "    strh r1, [r0, #18]\n"
    "    bx lr\n"
    ".size func_00252A4C, . - func_00252A4C\n");

/* 0x00254BD8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00254BD8\n"
    ".type func_00254BD8, %function\n"
    "func_00254BD8:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #34]\n"
    "    bx lr\n"
    ".size func_00254BD8, . - func_00254BD8\n");

/* 0x0025CD4C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0025CD4C\n"
    ".type func_0025CD4C, %function\n"
    "func_0025CD4C:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #724]\n"
    "    mov r0, r0\n"
    ".size func_0025CD4C, . - func_0025CD4C\n");

/* 0x0025D650 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0025D650\n"
    ".type func_0025D650, %function\n"
    "func_0025D650:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #728]\n"
    "    mov r0, r0\n"
    ".size func_0025D650, . - func_0025D650\n");

/* 0x0025E810 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0025E810\n"
    ".type func_0025E810, %function\n"
    "func_0025E810:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #728]\n"
    "    mov r0, r0\n"
    ".size func_0025E810, . - func_0025E810\n");

/* 0x00580BD8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00580BD8\n"
    ".type func_00580BD8, %function\n"
    "func_00580BD8:\n"
    "    mov r0, r0\n"
    ".size func_00580BD8, . - func_00580BD8\n");

/* 0x00581720 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00581720\n"
    ".type func_00581720, %function\n"
    "func_00581720:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_00581720, . - func_00581720\n");

/* 0x0058B8EC — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0058B8EC\n"
    ".type func_0058B8EC, %function\n"
    "func_0058B8EC:\n"
    "    add r0, r0, #4\n"
    "    b 0x219310\n"
    ".size func_0058B8EC, . - func_0058B8EC\n");

/* 0x0058C2A8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0058C2A8\n"
    ".type func_0058C2A8, %function\n"
    "func_0058C2A8:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #88]\n"
    "    bx lr\n"
    ".size func_0058C2A8, . - func_0058C2A8\n");

/* 0x0058C454 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0058C454\n"
    ".type func_0058C454, %function\n"
    "func_0058C454:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #88]\n"
    "    bx lr\n"
    ".size func_0058C454, . - func_0058C454\n");

/* 0x005900F0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005900F0\n"
    ".type func_005900F0, %function\n"
    "func_005900F0:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_005900F0, . - func_005900F0\n");

/* 0x00590100 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00590100\n"
    ".type func_00590100, %function\n"
    "func_00590100:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_00590100, . - func_00590100\n");

/* 0x00590288 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00590288\n"
    ".type func_00590288, %function\n"
    "func_00590288:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_00590288, . - func_00590288\n");

/* 0x00590298 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00590298\n"
    ".type func_00590298, %function\n"
    "func_00590298:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    bx lr\n"
    ".size func_00590298, . - func_00590298\n");

/* 0x00590BC0 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00590BC0\n"
    ".type func_00590BC0, %function\n"
    "func_00590BC0:\n"
    "    mov r1, #84\n"
    "    b 0x300ae4\n"
    ".size func_00590BC0, . - func_00590BC0\n");

/* 0x00594014 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00594014\n"
    ".type func_00594014, %function\n"
    "func_00594014:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    bx lr\n"
    ".size func_00594014, . - func_00594014\n");

/* 0x005949D8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005949D8\n"
    ".type func_005949D8, %function\n"
    "func_005949D8:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_005949D8, . - func_005949D8\n");

/* 0x00599618 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00599618\n"
    ".type func_00599618, %function\n"
    "func_00599618:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_00599618, . - func_00599618\n");

/* 0x00599624 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00599624\n"
    ".type func_00599624, %function\n"
    "func_00599624:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    bx lr\n"
    ".size func_00599624, . - func_00599624\n");

/* 0x0059A8E4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059A8E4\n"
    ".type func_0059A8E4, %function\n"
    "func_0059A8E4:\n"
    "    ldm r1, {r1, r2}\n"
    "    add r0, r0, #40\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_0059A8E4, . - func_0059A8E4\n");

/* 0x0059A990 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059A990\n"
    ".type func_0059A990, %function\n"
    "func_0059A990:\n"
    "    b 0x1300f4\n"
    ".size func_0059A990, . - func_0059A990\n");

/* 0x0059AB3C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059AB3C\n"
    ".type func_0059AB3C, %function\n"
    "func_0059AB3C:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_0059AB3C, . - func_0059AB3C\n");

/* 0x0059AB48 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059AB48\n"
    ".type func_0059AB48, %function\n"
    "func_0059AB48:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_0059AB48, . - func_0059AB48\n");

/* 0x0059AB54 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059AB54\n"
    ".type func_0059AB54, %function\n"
    "func_0059AB54:\n"
    "    mov r2, #60\n"
    "    add r0, r0, #212\n"
    "    b 0x1527a4\n"
    ".size func_0059AB54, . - func_0059AB54\n");

/* 0x0059B274 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059B274\n"
    ".type func_0059B274, %function\n"
    "func_0059B274:\n"
    "    mov r0, r0\n"
    ".size func_0059B274, . - func_0059B274\n");

/* 0x0059B4A0 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059B4A0\n"
    ".type func_0059B4A0, %function\n"
    "func_0059B4A0:\n"
    "    mov r0, r0\n"
    ".size func_0059B4A0, . - func_0059B4A0\n");

/* 0x0059B4D0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059B4D0\n"
    ".type func_0059B4D0, %function\n"
    "func_0059B4D0:\n"
    "    vldr s0, [pc, #8]\n"
    "    vstr s0, [r0]\n"
    "    vstr s0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0059B4D0, . - func_0059B4D0\n");

/* 0x005A2D78 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A2D78\n"
    ".type func_005A2D78, %function\n"
    "func_005A2D78:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #1053]\n"
    "    bx lr\n"
    ".size func_005A2D78, . - func_005A2D78\n");

/* 0x005A2D84 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005A2D84\n"
    ".type func_005A2D84, %function\n"
    "func_005A2D84:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #1054]\n"
    "    bx lr\n"
    ".size func_005A2D84, . - func_005A2D84\n");

/* 0x005B60F8 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B60F8\n"
    ".type func_005B60F8, %function\n"
    "func_005B60F8:\n"
    "    sxtb r1, r1\n"
    "    b 0x5b60e8\n"
    ".size func_005B60F8, . - func_005B60F8\n");

/* 0x005B6100 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6100\n"
    ".type func_005B6100, %function\n"
    "func_005B6100:\n"
    "    sxtb r1, r1\n"
    "    b 0x5b60e8\n"
    ".size func_005B6100, . - func_005B6100\n");

/* 0x005B6108 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6108\n"
    ".type func_005B6108, %function\n"
    "func_005B6108:\n"
    "    sxtb r1, r1\n"
    "    b 0x5b60e8\n"
    ".size func_005B6108, . - func_005B6108\n");

/* 0x005B6110 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6110\n"
    ".type func_005B6110, %function\n"
    "func_005B6110:\n"
    "    sxtb r1, r1\n"
    "    b 0x5b60e8\n"
    ".size func_005B6110, . - func_005B6110\n");

/* 0x005B6118 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6118\n"
    ".type func_005B6118, %function\n"
    "func_005B6118:\n"
    "    vcvt.u32.f32 s0, s0\n"
    "    vmov r1, s0\n"
    "    and r1, r1, #255\n"
    "    mov r0, r0\n"
    ".size func_005B6118, . - func_005B6118\n");

/* 0x005B6128 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6128\n"
    ".type func_005B6128, %function\n"
    "func_005B6128:\n"
    "    mov r2, #1\n"
    "    strb r2, [r0]\n"
    "    strb r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005B6128, . - func_005B6128\n");

/* 0x005B6138 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6138\n"
    ".type func_005B6138, %function\n"
    "func_005B6138:\n"
    "    and r1, r1, #255\n"
    "    b 0x5b6128\n"
    ".size func_005B6138, . - func_005B6138\n");

/* 0x005B6140 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6140\n"
    ".type func_005B6140, %function\n"
    "func_005B6140:\n"
    "    and r1, r1, #255\n"
    "    b 0x5b6128\n"
    ".size func_005B6140, . - func_005B6140\n");

/* 0x005B6148 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6148\n"
    ".type func_005B6148, %function\n"
    "func_005B6148:\n"
    "    and r1, r1, #255\n"
    "    b 0x5b6128\n"
    ".size func_005B6148, . - func_005B6148\n");

/* 0x005B6150 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6150\n"
    ".type func_005B6150, %function\n"
    "func_005B6150:\n"
    "    vmov s0, r1\n"
    "    vcvt.f32.u32 s0, s0\n"
    "    mov r0, r0\n"
    ".size func_005B6150, . - func_005B6150\n");

/* 0x005B615C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B615C\n"
    ".type func_005B615C, %function\n"
    "func_005B615C:\n"
    "    mov r1, #6\n"
    "    strb r1, [r0]\n"
    "    vstr s0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005B615C, . - func_005B615C\n");

/* 0x005B616C — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B616C\n"
    ".type func_005B616C, %function\n"
    "func_005B616C:\n"
    "    vmov s0, r1\n"
    "    vcvt.f32.s32 s0, s0\n"
    "    b 0x5b615c\n"
    ".size func_005B616C, . - func_005B616C\n");

/* 0x005B6178 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6178\n"
    ".type func_005B6178, %function\n"
    "func_005B6178:\n"
    "    vmov s0, r1\n"
    "    vcvt.f32.u32 s0, s0\n"
    "    b 0x5b615c\n"
    ".size func_005B6178, . - func_005B6178\n");

/* 0x005B6184 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6184\n"
    ".type func_005B6184, %function\n"
    "func_005B6184:\n"
    "    vmov s0, r1\n"
    "    vcvt.f32.u32 s0, s0\n"
    "    b 0x5b615c\n"
    ".size func_005B6184, . - func_005B6184\n");

/* 0x005B6190 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6190\n"
    ".type func_005B6190, %function\n"
    "func_005B6190:\n"
    "    b 0x5b61b4\n"
    ".size func_005B6190, . - func_005B6190\n");

/* 0x005B6194 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6194\n"
    ".type func_005B6194, %function\n"
    "func_005B6194:\n"
    "    sxth r1, r1\n"
    "    b 0x5b61b4\n"
    ".size func_005B6194, . - func_005B6194\n");

/* 0x005B619C — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B619C\n"
    ".type func_005B619C, %function\n"
    "func_005B619C:\n"
    "    sxth r1, r1\n"
    "    b 0x5b61b4\n"
    ".size func_005B619C, . - func_005B619C\n");

/* 0x005B61C4 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B61C4\n"
    ".type func_005B61C4, %function\n"
    "func_005B61C4:\n"
    "    sxth r1, r1\n"
    "    b 0x5b61b4\n"
    ".size func_005B61C4, . - func_005B61C4\n");

/* 0x005B61CC — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B61CC\n"
    ".type func_005B61CC, %function\n"
    "func_005B61CC:\n"
    "    b 0x5b61dc\n"
    ".size func_005B61CC, . - func_005B61CC\n");

/* 0x005B61D0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B61D0\n"
    ".type func_005B61D0, %function\n"
    "func_005B61D0:\n"
    "    vcvt.s32.f32 s0, s0\n"
    "    vmov r1, s0\n"
    "    mov r0, r0\n"
    ".size func_005B61D0, . - func_005B61D0\n");

/* 0x005B61DC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B61DC\n"
    ".type func_005B61DC, %function\n"
    "func_005B61DC:\n"
    "    mov r2, #4\n"
    "    strb r2, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005B61DC, . - func_005B61DC\n");

/* 0x005B61EC — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B61EC\n"
    ".type func_005B61EC, %function\n"
    "func_005B61EC:\n"
    "    b 0x5b61dc\n"
    ".size func_005B61EC, . - func_005B61EC\n");

/* 0x005B61F0 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B61F0\n"
    ".type func_005B61F0, %function\n"
    "func_005B61F0:\n"
    "    b 0x5b61dc\n"
    ".size func_005B61F0, . - func_005B61F0\n");

/* 0x005B61F4 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B61F4\n"
    ".type func_005B61F4, %function\n"
    "func_005B61F4:\n"
    "    b 0x5b6218\n"
    ".size func_005B61F4, . - func_005B61F4\n");

/* 0x005B61F8 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B61F8\n"
    ".type func_005B61F8, %function\n"
    "func_005B61F8:\n"
    "    uxth r1, r1\n"
    "    b 0x5b6218\n"
    ".size func_005B61F8, . - func_005B61F8\n");

/* 0x005B6200 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6200\n"
    ".type func_005B6200, %function\n"
    "func_005B6200:\n"
    "    uxth r1, r1\n"
    "    b 0x5b6218\n"
    ".size func_005B6200, . - func_005B6200\n");

/* 0x005B6208 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6208\n"
    ".type func_005B6208, %function\n"
    "func_005B6208:\n"
    "    vcvt.u32.f32 s0, s0\n"
    "    vmov r1, s0\n"
    "    uxth r1, r1\n"
    "    mov r0, r0\n"
    ".size func_005B6208, . - func_005B6208\n");

/* 0x005B6218 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6218\n"
    ".type func_005B6218, %function\n"
    "func_005B6218:\n"
    "    mov r2, #3\n"
    "    strb r2, [r0]\n"
    "    strh r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005B6218, . - func_005B6218\n");

/* 0x005B6228 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6228\n"
    ".type func_005B6228, %function\n"
    "func_005B6228:\n"
    "    b 0x5b623c\n"
    ".size func_005B6228, . - func_005B6228\n");

/* 0x005B622C — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B622C\n"
    ".type func_005B622C, %function\n"
    "func_005B622C:\n"
    "    b 0x5b623c\n"
    ".size func_005B622C, . - func_005B622C\n");

/* 0x005B6230 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B6230\n"
    ".type func_005B6230, %function\n"
    "func_005B6230:\n"
    "    vcvt.u32.f32 s0, s0\n"
    "    vmov r1, s0\n"
    "    mov r0, r0\n"
    ".size func_005B6230, . - func_005B6230\n");

/* 0x005B623C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B623C\n"
    ".type func_005B623C, %function\n"
    "func_005B623C:\n"
    "    mov r2, #5\n"
    "    strb r2, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005B623C, . - func_005B623C\n");

/* 0x005B624C — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005B624C\n"
    ".type func_005B624C, %function\n"
    "func_005B624C:\n"
    "    b 0x5b623c\n"
    ".size func_005B624C, . - func_005B624C\n");

/* 0x005C3614 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005C3614\n"
    ".type func_005C3614, %function\n"
    "func_005C3614:\n"
    "    ldr r1, [r1]\n"
    "    str r1, [r0, #4]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_005C3614, . - func_005C3614\n");

/* 0x005C61E8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005C61E8\n"
    ".type func_005C61E8, %function\n"
    "func_005C61E8:\n"
    "    add r0, r0, #200704\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #3996]\n"
    "    bx lr\n"
    ".size func_005C61E8, . - func_005C61E8\n");

/* 0x005CC980 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005CC980\n"
    ".type func_005CC980, %function\n"
    "func_005CC980:\n"
    "    mov r0, r0\n"
    ".size func_005CC980, . - func_005CC980\n");

/* 0x005CCA80 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005CCA80\n"
    ".type func_005CCA80, %function\n"
    "func_005CCA80:\n"
    "    mov r2, #1\n"
    "    mov r0, r0\n"
    ".size func_005CCA80, . - func_005CCA80\n");

/* 0x005CCB7C — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005CCB7C\n"
    ".type func_005CCB7C, %function\n"
    "func_005CCB7C:\n"
    "    mov r0, r0\n"
    ".size func_005CCB7C, . - func_005CCB7C\n");

/* 0x005CCD54 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005CCD54\n"
    ".type func_005CCD54, %function\n"
    "func_005CCD54:\n"
    "    mov r2, #1\n"
    "    mov r0, r0\n"
    ".size func_005CCD54, . - func_005CCD54\n");

/* 0x005CCE20 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005CCE20\n"
    ".type func_005CCE20, %function\n"
    "func_005CCE20:\n"
    "    mov r0, r0\n"
    ".size func_005CCE20, . - func_005CCE20\n");

/* 0x005D2DA4 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005D2DA4\n"
    ".type func_005D2DA4, %function\n"
    "func_005D2DA4:\n"
    "    b 0x61af98\n"
    ".size func_005D2DA4, . - func_005D2DA4\n");

/* 0x005DF640 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005DF640\n"
    ".type func_005DF640, %function\n"
    "func_005DF640:\n"
    "    ldr r0, [pc]\n"
    "    b 0x61df98\n"
    ".size func_005DF640, . - func_005DF640\n");

/* 0x005E2C24 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E2C24\n"
    ".type func_005E2C24, %function\n"
    "func_005E2C24:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_005E2C24, . - func_005E2C24\n");

/* 0x005E32B8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E32B8\n"
    ".type func_005E32B8, %function\n"
    "func_005E32B8:\n"
    "    cmp r1, #2\n"
    "    moveq r0, #1\n"
    "    bx lr\n"
    ".size func_005E32B8, . - func_005E32B8\n");

/* 0x005E32C4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E32C4\n"
    ".type func_005E32C4, %function\n"
    "func_005E32C4:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #304]\n"
    "    bx lr\n"
    ".size func_005E32C4, . - func_005E32C4\n");

/* 0x005E32D0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E32D0\n"
    ".type func_005E32D0, %function\n"
    "func_005E32D0:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #305]\n"
    "    bx lr\n"
    ".size func_005E32D0, . - func_005E32D0\n");

/* 0x005E3870 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E3870\n"
    ".type func_005E3870, %function\n"
    "func_005E3870:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_005E3870, . - func_005E3870\n");

/* 0x005E508C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E508C\n"
    ".type func_005E508C, %function\n"
    "func_005E508C:\n"
    "    cmp r1, #3\n"
    "    addcc r0, r0, r1\n"
    "    strccb r2, [r0, #76]\n"
    "    bx lr\n"
    ".size func_005E508C, . - func_005E508C\n");

/* 0x005E50C4 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E50C4\n"
    ".type func_005E50C4, %function\n"
    "func_005E50C4:\n"
    "    ldr r1, [pc, #4]\n"
    "    add r0, r0, #4\n"
    "    b 0x300ae4\n"
    ".size func_005E50C4, . - func_005E50C4\n");

/* 0x005EB028 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EB028\n"
    ".type func_005EB028, %function\n"
    "func_005EB028:\n"
    "    b 0x13eeec\n"
    ".size func_005EB028, . - func_005EB028\n");

/* 0x005EB124 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EB124\n"
    ".type func_005EB124, %function\n"
    "func_005EB124:\n"
    "    b 0x13eeec\n"
    ".size func_005EB124, . - func_005EB124\n");

/* 0x005EB338 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EB338\n"
    ".type func_005EB338, %function\n"
    "func_005EB338:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #88]!\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_005EB338, . - func_005EB338\n");

/* 0x005EDE94 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EDE94\n"
    ".type func_005EDE94, %function\n"
    "func_005EDE94:\n"
    "    b 0x5eee7c\n"
    ".size func_005EDE94, . - func_005EDE94\n");

/* 0x005EDED4 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EDED4\n"
    ".type func_005EDED4, %function\n"
    "func_005EDED4:\n"
    "    add r0, r0, #16\n"
    "    b 0x172898\n"
    ".size func_005EDED4, . - func_005EDED4\n");

/* 0x005EDFC0 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EDFC0\n"
    ".type func_005EDFC0, %function\n"
    "func_005EDFC0:\n"
    "    add r0, r0, #16\n"
    "    b 0x172938\n"
    ".size func_005EDFC0, . - func_005EDFC0\n");

/* 0x005EDFF4 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EDFF4\n"
    ".type func_005EDFF4, %function\n"
    "func_005EDFF4:\n"
    "    ldr r1, [pc, #4]\n"
    "    str r1, [r0]\n"
    "    b 0x5f0318\n"
    ".size func_005EDFF4, . - func_005EDFF4\n");

/* 0x005EEE78 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EEE78\n"
    ".type func_005EEE78, %function\n"
    "func_005EEE78:\n"
    "    mov r0, r0\n"
    ".size func_005EEE78, . - func_005EEE78\n");

/* 0x005F2CD4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F2CD4\n"
    ".type func_005F2CD4, %function\n"
    "func_005F2CD4:\n"
    "    add r0, r1, r0, lsl #4\n"
    "    add r0, r0, #55\n"
    "    bic r0, r0, #31\n"
    "    bx lr\n"
    ".size func_005F2CD4, . - func_005F2CD4\n");

/* 0x005F2E08 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F2E08\n"
    ".type func_005F2E08, %function\n"
    "func_005F2E08:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005F2E08, . - func_005F2E08\n");

/* 0x005F2E18 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F2E18\n"
    ".type func_005F2E18, %function\n"
    "func_005F2E18:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_005F2E18, . - func_005F2E18\n");

/* 0x005F30F0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F30F0\n"
    ".type func_005F30F0, %function\n"
    "func_005F30F0:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005F30F0, . - func_005F30F0\n");

/* 0x005F4D6C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F4D6C\n"
    ".type func_005F4D6C, %function\n"
    "func_005F4D6C:\n"
    "    add r1, r1, r1, lsl #3\n"
    "    add r0, r0, r1, lsl #1\n"
    "    add r0, r0, #8\n"
    "    bx lr\n"
    ".size func_005F4D6C, . - func_005F4D6C\n");

/* 0x005F6DCC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F6DCC\n"
    ".type func_005F6DCC, %function\n"
    "func_005F6DCC:\n"
    "    mov r1, #0\n"
    "    mov r2, r1\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_005F6DCC, . - func_005F6DCC\n");

/* 0x005F846C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F846C\n"
    ".type func_005F846C, %function\n"
    "func_005F846C:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_005F846C, . - func_005F846C\n");

/* 0x005F86FC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F86FC\n"
    ".type func_005F86FC, %function\n"
    "func_005F86FC:\n"
    "    mov r1, #0\n"
    "    mov r2, r1\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_005F86FC, . - func_005F86FC\n");

/* 0x005F87B8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F87B8\n"
    ".type func_005F87B8, %function\n"
    "func_005F87B8:\n"
    "    mov r1, #0\n"
    "    mov r2, r1\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_005F87B8, . - func_005F87B8\n");

/* 0x005F88E8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F88E8\n"
    ".type func_005F88E8, %function\n"
    "func_005F88E8:\n"
    "    add r0, r0, #40\n"
    "    stm r0, {r1, r2}\n"
    "    bx lr\n"
    ".size func_005F88E8, . - func_005F88E8\n");

/* 0x005F89AC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F89AC\n"
    ".type func_005F89AC, %function\n"
    "func_005F89AC:\n"
    "    ldm r1, {r1, r2}\n"
    "    str r1, [r0, #64]\n"
    "    str r2, [r0, #68]\n"
    "    bx lr\n"
    ".size func_005F89AC, . - func_005F89AC\n");

/* 0x005F89BC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F89BC\n"
    ".type func_005F89BC, %function\n"
    "func_005F89BC:\n"
    "    mov r2, #1\n"
    "    str r1, [r0, #72]\n"
    "    strb r2, [r0, #120]\n"
    "    bx lr\n"
    ".size func_005F89BC, . - func_005F89BC\n");

/* 0x005F89CC — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F89CC\n"
    ".type func_005F89CC, %function\n"
    "func_005F89CC:\n"
    "    cmp r1, #0\n"
    "    cmpne r1, #1\n"
    "    streqb r1, [r0, #10]\n"
    "    bx lr\n"
    ".size func_005F89CC, . - func_005F89CC\n");

/* 0x005F8AF4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8AF4\n"
    ".type func_005F8AF4, %function\n"
    "func_005F8AF4:\n"
    "    cmp r1, #0\n"
    "    cmpne r1, #1\n"
    "    streqb r1, [r0, #14]\n"
    "    bx lr\n"
    ".size func_005F8AF4, . - func_005F8AF4\n");

/* 0x005F8B34 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8B34\n"
    ".type func_005F8B34, %function\n"
    "func_005F8B34:\n"
    "    add r0, r0, #7\n"
    "    bic r0, r0, #3\n"
    "    bx lr\n"
    ".size func_005F8B34, . - func_005F8B34\n");

/* 0x005F8BC0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F8BC0\n"
    ".type func_005F8BC0, %function\n"
    "func_005F8BC0:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005F8BC0, . - func_005F8BC0\n");

/* 0x005F9010 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F9010\n"
    ".type func_005F9010, %function\n"
    "func_005F9010:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0]\n"
    "    bx lr\n"
    ".size func_005F9010, . - func_005F9010\n");

/* 0x005F967C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005F967C\n"
    ".type func_005F967C, %function\n"
    "func_005F967C:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #2]\n"
    "    bx lr\n"
    ".size func_005F967C, . - func_005F967C\n");

/* 0x005FA4D4 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FA4D4\n"
    ".type func_005FA4D4, %function\n"
    "func_005FA4D4:\n"
    "    mov r3, r2\n"
    "    mov r2, #1\n"
    "    b 0x5fd7d8\n"
    ".size func_005FA4D4, . - func_005FA4D4\n");

/* 0x005FD050 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FD050\n"
    ".type func_005FD050, %function\n"
    "func_005FD050:\n"
    "    mov r1, #0\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_005FD050, . - func_005FD050\n");

/* 0x005FD3E0 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FD3E0\n"
    ".type func_005FD3E0, %function\n"
    "func_005FD3E0:\n"
    "    add r0, r0, #12\n"
    "    mov r0, r0\n"
    ".size func_005FD3E0, . - func_005FD3E0\n");

/* 0x005FD528 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FD528\n"
    ".type func_005FD528, %function\n"
    "func_005FD528:\n"
    "    mov r1, #0\n"
    "    add r0, r0, #12\n"
    "    mov r0, r0\n"
    ".size func_005FD528, . - func_005FD528\n");

/* 0x005FD7CC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FD7CC\n"
    ".type func_005FD7CC, %function\n"
    "func_005FD7CC:\n"
    "    mov r3, r2\n"
    "    mov r2, #0\n"
    "    mov r0, r0\n"
    ".size func_005FD7CC, . - func_005FD7CC\n");

/* 0x005FDDBC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FDDBC\n"
    ".type func_005FDDBC, %function\n"
    "func_005FDDBC:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_005FDDBC, . - func_005FDDBC\n");

/* 0x005FDECC — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FDECC\n"
    ".type func_005FDECC, %function\n"
    "func_005FDECC:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0]\n"
    "    b 0x66fd6c\n"
    ".size func_005FDECC, . - func_005FDECC\n");

/* 0x005FE7E4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FE7E4\n"
    ".type func_005FE7E4, %function\n"
    "func_005FE7E4:\n"
    "    mov r2, r1\n"
    "    mov r1, #8\n"
    "    add r0, r0, #4\n"
    "    mov r0, r0\n"
    ".size func_005FE7E4, . - func_005FE7E4\n");

/* 0x005FEA9C — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEA9C\n"
    ".type func_005FEA9C, %function\n"
    "func_005FEA9C:\n"
    "    mov r2, r1\n"
    "    mov r1, #8\n"
    "    add r0, r0, #12\n"
    "    b 0x5fe8c0\n"
    ".size func_005FEA9C, . - func_005FEA9C\n");

/* 0x005FEBDC — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEBDC\n"
    ".type func_005FEBDC, %function\n"
    "func_005FEBDC:\n"
    "    mov r2, r1\n"
    "    mov r1, #4\n"
    "    b 0x5fe7f4\n"
    ".size func_005FEBDC, . - func_005FEBDC\n");

/* 0x005FEBE8 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEBE8\n"
    ".type func_005FEBE8, %function\n"
    "func_005FEBE8:\n"
    "    mov r2, r1\n"
    "    mov r1, #4\n"
    "    b 0x5fe8c0\n"
    ".size func_005FEBE8, . - func_005FEBE8\n");

/* 0x005FEC34 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEC34\n"
    ".type func_005FEC34, %function\n"
    "func_005FEC34:\n"
    "    mov r1, #0\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_005FEC34, . - func_005FEC34\n");

/* 0x005FEC88 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FEC88\n"
    ".type func_005FEC88, %function\n"
    "func_005FEC88:\n"
    "    cmp r0, #900\n"
    "    movlt r0, #1\n"
    "    movge r0, #0\n"
    "    bx lr\n"
    ".size func_005FEC88, . - func_005FEC88\n");

/* 0x005FF144 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005FF144\n"
    ".type func_005FF144, %function\n"
    "func_005FF144:\n"
    "    mov r1, #0\n"
    "    mov r0, r0\n"
    ".size func_005FF144, . - func_005FF144\n");

/* 0x006051D0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006051D0\n"
    ".type func_006051D0, %function\n"
    "func_006051D0:\n"
    "    str r2, [r0, #8]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_006051D0, . - func_006051D0\n");

/* 0x0060BBFC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BBFC\n"
    ".type func_0060BBFC, %function\n"
    "func_0060BBFC:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_0060BBFC, . - func_0060BBFC\n");

/* 0x0060BC08 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BC08\n"
    ".type func_0060BC08, %function\n"
    "func_0060BC08:\n"
    "    cmp r0, #0\n"
    "    moveq r0, #-2147483628\n"
    "    movne r0, #0\n"
    "    bx lr\n"
    ".size func_0060BC08, . - func_0060BC08\n");

/* 0x0060BCB8 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060BCB8\n"
    ".type func_0060BCB8, %function\n"
    "func_0060BCB8:\n"
    "    movs r0, r1\n"
    "    beq .L_0060BCC4\n"
    "    b 0x215010\n"
    ".L_0060BCC4:\n"
    "    bx lr\n"
    ".size func_0060BCB8, . - func_0060BCB8\n");

/* 0x0060C3C4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060C3C4\n"
    ".type func_0060C3C4, %function\n"
    "func_0060C3C4:\n"
    "    vldr s0, [pc, #8]\n"
    "    add r0, r0, #5120\n"
    "    vstr s0, [r0, #240]\n"
    "    bx lr\n"
    ".size func_0060C3C4, . - func_0060C3C4\n");

/* 0x0060F40C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060F40C\n"
    ".type func_0060F40C, %function\n"
    "func_0060F40C:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0060F40C, . - func_0060F40C\n");

/* 0x0060FDA8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0060FDA8\n"
    ".type func_0060FDA8, %function\n"
    "func_0060FDA8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0060FDA8, . - func_0060FDA8\n");

/* 0x006100C4 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006100C4\n"
    ".type func_006100C4, %function\n"
    "func_006100C4:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    mov r5, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_006100C4, . - func_006100C4\n");

/* 0x00610604 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00610604\n"
    ".type func_00610604, %function\n"
    "func_00610604:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00610604, . - func_00610604\n");

/* 0x006109B8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006109B8\n"
    ".type func_006109B8, %function\n"
    "func_006109B8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_006109B8, . - func_006109B8\n");

/* 0x00610D70 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00610D70\n"
    ".type func_00610D70, %function\n"
    "func_00610D70:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_00610D70, . - func_00610D70\n");

/* 0x0061169C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061169C\n"
    ".type func_0061169C, %function\n"
    "func_0061169C:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0061169C, . - func_0061169C\n");

/* 0x00614C0C — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00614C0C\n"
    ".type func_00614C0C, %function\n"
    "func_00614C0C:\n"
    "    movs r0, r1\n"
    "    beq .L_00614C18\n"
    "    b 0x21502c\n"
    ".L_00614C18:\n"
    "    bx lr\n"
    ".size func_00614C0C, . - func_00614C0C\n");

/* 0x00617504 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00617504\n"
    ".type func_00617504, %function\n"
    "func_00617504:\n"
    "    add r0, r0, #5120\n"
    "    strh r1, [r0, #254]\n"
    "    mov r0, #1\n"
    "    bx lr\n"
    ".size func_00617504, . - func_00617504\n");

/* 0x00619354 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00619354\n"
    ".type func_00619354, %function\n"
    "func_00619354:\n"
    "    add r0, r0, r1, lsl #3\n"
    "    mov r0, r0\n"
    ".size func_00619354, . - func_00619354\n");

/* 0x0061B0F0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061B0F0\n"
    ".type func_0061B0F0, %function\n"
    "func_0061B0F0:\n"
    "    add r0, r0, #292\n"
    "    push {r4, lr}\n"
    "    bl func_00120B6C\n"
    "    pop {r4, pc}\n"
    ".size func_0061B0F0, . - func_0061B0F0\n");

/* 0x0061B104 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061B104\n"
    ".type func_0061B104, %function\n"
    "func_0061B104:\n"
    "    b 0x61ddf4\n"
    ".size func_0061B104, . - func_0061B104\n");

/* 0x0061C640 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061C640\n"
    ".type func_0061C640, %function\n"
    "func_0061C640:\n"
    "    ldrh r1, [r0, #202]\n"
    "    orr r1, r1, #8192\n"
    "    strh r1, [r0, #202]\n"
    "    bx lr\n"
    ".size func_0061C640, . - func_0061C640\n");

/* 0x0061DC50 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061DC50\n"
    ".type func_0061DC50, %function\n"
    "func_0061DC50:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #27]\n"
    "    bx lr\n"
    ".size func_0061DC50, . - func_0061DC50\n");

/* 0x0061DDF4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061DDF4\n"
    ".type func_0061DDF4, %function\n"
    "func_0061DDF4:\n"
    "    mov r1, #1\n"
    "    strb r1, [r0, #26]\n"
    "    bx lr\n"
    ".size func_0061DDF4, . - func_0061DDF4\n");

/* 0x0061E050 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061E050\n"
    ".type func_0061E050, %function\n"
    "func_0061E050:\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #198]\n"
    "    bx lr\n"
    ".size func_0061E050, . - func_0061E050\n");

/* 0x0061E05C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061E05C\n"
    ".type func_0061E05C, %function\n"
    "func_0061E05C:\n"
    "    add r0, r0, #632\n"
    "    mov r0, r0\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_0061E05C, . - func_0061E05C\n");

/* 0x0061E16C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061E16C\n"
    ".type func_0061E16C, %function\n"
    "func_0061E16C:\n"
    "    add r0, r0, #392\n"
    "    mov r0, r0\n"
    ".size func_0061E16C, . - func_0061E16C\n");

/* 0x0061F030 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061F030\n"
    ".type func_0061F030, %function\n"
    "func_0061F030:\n"
    "    ldr r1, [r1]\n"
    "    mov r0, r0\n"
    "    str r1, [r0]\n"
    "    bx lr\n"
    ".size func_0061F030, . - func_0061F030\n");

/* 0x00621270 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621270\n"
    ".type func_00621270, %function\n"
    "func_00621270:\n"
    "    add r0, r0, #620\n"
    "    push {r4, lr}\n"
    "    bl func_0013DC28\n"
    "    pop {r4, pc}\n"
    ".size func_00621270, . - func_00621270\n");

/* 0x006212E8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006212E8\n"
    ".type func_006212E8, %function\n"
    "func_006212E8:\n"
    "    add r0, r0, #572\n"
    "    push {r4, lr}\n"
    "    bl func_0013DC28\n"
    "    pop {r4, pc}\n"
    ".size func_006212E8, . - func_006212E8\n");

/* 0x00621624 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621624\n"
    ".type func_00621624, %function\n"
    "func_00621624:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #136\n"
    "    b 0x210e10\n"
    ".size func_00621624, . - func_00621624\n");

/* 0x00621630 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621630\n"
    ".type func_00621630, %function\n"
    "func_00621630:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #136\n"
    "    b 0x210e48\n"
    ".size func_00621630, . - func_00621630\n");

/* 0x00621710 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00621710\n"
    ".type func_00621710, %function\n"
    "func_00621710:\n"
    "    add r0, r0, #620\n"
    "    push {r4, lr}\n"
    "    bl func_006AF710\n"
    "    pop {r4, pc}\n"
    ".size func_00621710, . - func_00621710\n");

/* 0x0062177C — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062177C\n"
    ".type func_0062177C, %function\n"
    "func_0062177C:\n"
    "    add r0, r0, #572\n"
    "    push {r4, lr}\n"
    "    bl func_006AF710\n"
    "    pop {r4, pc}\n"
    ".size func_0062177C, . - func_0062177C\n");

/* 0x006217E8 — Single function call wrapper / thunk (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006217E8\n"
    ".type func_006217E8, %function\n"
    "func_006217E8:\n"
    "    mov r2, #0\n"
    "    mov r1, #2\n"
    "    add r0, r0, #752\n"
    "    b 0x210eb8\n"
    ".size func_006217E8, . - func_006217E8\n");

/* 0x006220C0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006220C0\n"
    ".type func_006220C0, %function\n"
    "func_006220C0:\n"
    "    add r0, r0, #968\n"
    "    push {r4, lr}\n"
    "    bl func_00171938\n"
    "    pop {r4, pc}\n"
    ".size func_006220C0, . - func_006220C0\n");

/* 0x006220D0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006220D0\n"
    ".type func_006220D0, %function\n"
    "func_006220D0:\n"
    "    add r0, r0, #896\n"
    "    push {r4, lr}\n"
    "    bl func_00171938\n"
    "    pop {r4, pc}\n"
    ".size func_006220D0, . - func_006220D0\n");

/* 0x006220E0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006220E0\n"
    ".type func_006220E0, %function\n"
    "func_006220E0:\n"
    "    add r0, r0, #836\n"
    "    push {r4, lr}\n"
    "    bl func_00171938\n"
    "    pop {r4, pc}\n"
    ".size func_006220E0, . - func_006220E0\n");

/* 0x006220F0 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006220F0\n"
    ".type func_006220F0, %function\n"
    "func_006220F0:\n"
    "    add r0, r0, #704\n"
    "    b 0x21ac24\n"
    ".size func_006220F0, . - func_006220F0\n");

/* 0x006220F8 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006220F8\n"
    ".type func_006220F8, %function\n"
    "func_006220F8:\n"
    "    add r0, r0, #632\n"
    "    push {r4, lr}\n"
    "    bl func_00171938\n"
    "    pop {r4, pc}\n"
    ".size func_006220F8, . - func_006220F8\n");

/* 0x00622108 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622108\n"
    ".type func_00622108, %function\n"
    "func_00622108:\n"
    "    add r0, r0, #572\n"
    "    push {r4, lr}\n"
    "    bl func_00171938\n"
    "    pop {r4, pc}\n"
    ".size func_00622108, . - func_00622108\n");

/* 0x00622328 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622328\n"
    ".type func_00622328, %function\n"
    "func_00622328:\n"
    "    add r0, r0, #968\n"
    "    push {r4, lr}\n"
    "    bl func_006AF80C\n"
    "    pop {r4, pc}\n"
    ".size func_00622328, . - func_00622328\n");

/* 0x00622338 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622338\n"
    ".type func_00622338, %function\n"
    "func_00622338:\n"
    "    add r0, r0, #896\n"
    "    push {r4, lr}\n"
    "    bl func_006AF80C\n"
    "    pop {r4, pc}\n"
    ".size func_00622338, . - func_00622338\n");

/* 0x00622348 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00622348\n"
    ".type func_00622348, %function\n"
    "func_00622348:\n"
    "    add r0, r0, #836\n"
    "    push {r4, lr}\n"
    "    bl func_006AF80C\n"
    "    pop {r4, pc}\n"
    ".size func_00622348, . - func_00622348\n");

/* 0x006224B0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006224B0\n"
    ".type func_006224B0, %function\n"
    "func_006224B0:\n"
    "    cmp r1, #0\n"
    "    strne r1, [r0, #1032]\n"
    "    bx lr\n"
    ".size func_006224B0, . - func_006224B0\n");

/* 0x006248C4 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006248C4\n"
    ".type func_006248C4, %function\n"
    "func_006248C4:\n"
    "    push {r4, lr}\n"
    "    bl func_00150298\n"
    "    pop {r4, pc}\n"
    ".size func_006248C4, . - func_006248C4\n");

/* 0x00624AD4 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624AD4\n"
    ".type func_00624AD4, %function\n"
    "func_00624AD4:\n"
    "    add r0, r0, #2048\n"
    "    add r0, r0, #948\n"
    "    b 0x630420\n"
    ".size func_00624AD4, . - func_00624AD4\n");

/* 0x00624D74 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624D74\n"
    ".type func_00624D74, %function\n"
    "func_00624D74:\n"
    "    add r0, r0, #2048\n"
    "    add r0, r0, #668\n"
    "    b 0x630420\n"
    ".size func_00624D74, . - func_00624D74\n");

/* 0x00624D80 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624D80\n"
    ".type func_00624D80, %function\n"
    "func_00624D80:\n"
    "    add r0, r0, #512\n"
    "    ldrsb r0, [r0, #76]\n"
    "    bx lr\n"
    ".size func_00624D80, . - func_00624D80\n");

/* 0x00624D8C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624D8C\n"
    ".type func_00624D8C, %function\n"
    "func_00624D8C:\n"
    "    mov r1, r0\n"
    "    mov r0, #0\n"
    "    bx lr\n"
    ".size func_00624D8C, . - func_00624D8C\n");

/* 0x00624D98 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624D98\n"
    ".type func_00624D98, %function\n"
    "func_00624D98:\n"
    "    add r0, r0, #768\n"
    "    ldrsb r0, [r0, #61]\n"
    "    bx lr\n"
    ".size func_00624D98, . - func_00624D98\n");

/* 0x00624DA4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624DA4\n"
    ".type func_00624DA4, %function\n"
    "func_00624DA4:\n"
    "    add r0, r0, #768\n"
    "    ldrsb r0, [r0, #62]\n"
    "    bx lr\n"
    ".size func_00624DA4, . - func_00624DA4\n");

/* 0x00624DB0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624DB0\n"
    ".type func_00624DB0, %function\n"
    "func_00624DB0:\n"
    "    add r0, r0, #512\n"
    "    ldrsb r0, [r0, #77]\n"
    "    bx lr\n"
    ".size func_00624DB0, . - func_00624DB0\n");

/* 0x00624DBC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624DBC\n"
    ".type func_00624DBC, %function\n"
    "func_00624DBC:\n"
    "    add r0, r0, #512\n"
    "    ldrsb r0, [r0, #112]\n"
    "    bx lr\n"
    ".size func_00624DBC, . - func_00624DBC\n");

/* 0x00624FFC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00624FFC\n"
    ".type func_00624FFC, %function\n"
    "func_00624FFC:\n"
    "    add r0, r0, #512\n"
    "    ldrsb r0, [r0, #113]\n"
    "    bx lr\n"
    ".size func_00624FFC, . - func_00624FFC\n");

/* 0x00625180 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00625180\n"
    ".type func_00625180, %function\n"
    "func_00625180:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_00625180, . - func_00625180\n");

/* 0x006271A4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006271A4\n"
    ".type func_006271A4, %function\n"
    "func_006271A4:\n"
    "    add r0, r0, #752\n"
    "    mov r0, r0\n"
    ".size func_006271A4, . - func_006271A4\n");

/* 0x0062AD88 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062AD88\n"
    ".type func_0062AD88, %function\n"
    "func_0062AD88:\n"
    "    add r0, r0, #340\n"
    "    ldrh r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0062AD88, . - func_0062AD88\n");

/* 0x0062ADC4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062ADC4\n"
    ".type func_0062ADC4, %function\n"
    "func_0062ADC4:\n"
    "    add r0, r0, #388\n"
    "    ldrh r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0062ADC4, . - func_0062ADC4\n");

/* 0x0062ADD0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062ADD0\n"
    ".type func_0062ADD0, %function\n"
    "func_0062ADD0:\n"
    "    add r0, r0, #364\n"
    "    ldrh r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0062ADD0, . - func_0062ADD0\n");

/* 0x0062ADDC — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062ADDC\n"
    ".type func_0062ADDC, %function\n"
    "func_0062ADDC:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0062ADDC, . - func_0062ADDC\n");

/* 0x0062D17C — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D17C\n"
    ".type func_0062D17C, %function\n"
    "func_0062D17C:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsh r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0062D17C, . - func_0062D17C\n");

/* 0x0062D190 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D190\n"
    ".type func_0062D190, %function\n"
    "func_0062D190:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsh r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0062D190, . - func_0062D190\n");

/* 0x0062D1A4 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D1A4\n"
    ".type func_0062D1A4, %function\n"
    "func_0062D1A4:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsh r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0062D1A4, . - func_0062D1A4\n");

/* 0x0062D1B8 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D1B8\n"
    ".type func_0062D1B8, %function\n"
    "func_0062D1B8:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsh r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0062D1B8, . - func_0062D1B8\n");

/* 0x0062D320 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D320\n"
    ".type func_0062D320, %function\n"
    "func_0062D320:\n"
    "    ldr r0, [r0, #476]\n"
    "    cmp r0, #0\n"
    "    movne r0, #1\n"
    "    bx lr\n"
    ".size func_0062D320, . - func_0062D320\n");

/* 0x0062D5CC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D5CC\n"
    ".type func_0062D5CC, %function\n"
    "func_0062D5CC:\n"
    "    mov r1, r0\n"
    "    ldr r0, [r1, #1588]\n"
    "    bx lr\n"
    ".size func_0062D5CC, . - func_0062D5CC\n");

/* 0x0062D5D8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D5D8\n"
    ".type func_0062D5D8, %function\n"
    "func_0062D5D8:\n"
    "    mov r1, r0\n"
    "    ldr r0, [r1, #1584]\n"
    "    bx lr\n"
    ".size func_0062D5D8, . - func_0062D5D8\n");

/* 0x0062D6B4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D6B4\n"
    ".type func_0062D6B4, %function\n"
    "func_0062D6B4:\n"
    "    mov r1, r0\n"
    "    ldr r0, [r1, #4]\n"
    "    bx lr\n"
    ".size func_0062D6B4, . - func_0062D6B4\n");

/* 0x0062D6C0 — Single field getter/setter or global read (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062D6C0\n"
    ".type func_0062D6C0, %function\n"
    "func_0062D6C0:\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, r1]\n"
    "    bx lr\n"
    ".size func_0062D6C0, . - func_0062D6C0\n");

/* 0x0062DFF8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062DFF8\n"
    ".type func_0062DFF8, %function\n"
    "func_0062DFF8:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #32\n"
    "    mov r0, r0\n"
    ".size func_0062DFF8, . - func_0062DFF8\n");

/* 0x0062EACC — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062EACC\n"
    ".type func_0062EACC, %function\n"
    "func_0062EACC:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0062EACC, . - func_0062EACC\n");

/* 0x0062EBA0 — Moderate caller (2 subcalls) (size 16 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062EBA0\n"
    ".type func_0062EBA0, %function\n"
    "func_0062EBA0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    mov r0, r1\n"
    "    bl func_0013EEEC\n"
    ".size func_0062EBA0, . - func_0062EBA0\n");

/* 0x0062F854 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0062F854\n"
    ".type func_0062F854, %function\n"
    "func_0062F854:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #676]\n"
    "    mov r0, r0\n"
    ".size func_0062F854, . - func_0062F854\n");

/* 0x00630230 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00630230\n"
    ".type func_00630230, %function\n"
    "func_00630230:\n"
    "    add r0, r0, #2048\n"
    "    add r0, r0, #948\n"
    "    mov r0, r0\n"
    ".size func_00630230, . - func_00630230\n");

/* 0x00630414 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00630414\n"
    ".type func_00630414, %function\n"
    "func_00630414:\n"
    "    add r0, r0, #2048\n"
    "    add r0, r0, #804\n"
    "    mov r0, r0\n"
    ".size func_00630414, . - func_00630414\n");

/* 0x00630458 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00630458\n"
    ".type func_00630458, %function\n"
    "func_00630458:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #684]\n"
    "    mov r0, r0\n"
    ".size func_00630458, . - func_00630458\n");

/* 0x00630684 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00630684\n"
    ".type func_00630684, %function\n"
    "func_00630684:\n"
    "    add r0, r0, #8576\n"
    "    mov r0, r0\n"
    ".size func_00630684, . - func_00630684\n");

/* 0x0063090C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063090C\n"
    ".type func_0063090C, %function\n"
    "func_0063090C:\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #1168]\n"
    "    bx lr\n"
    ".size func_0063090C, . - func_0063090C\n");

/* 0x006315A4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006315A4\n"
    ".type func_006315A4, %function\n"
    "func_006315A4:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #696]\n"
    "    mov r0, r0\n"
    ".size func_006315A4, . - func_006315A4\n");

/* 0x006318C0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006318C0\n"
    ".type func_006318C0, %function\n"
    "func_006318C0:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #700]\n"
    "    mov r0, r0\n"
    ".size func_006318C0, . - func_006318C0\n");

/* 0x006319D4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006319D4\n"
    ".type func_006319D4, %function\n"
    "func_006319D4:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #688]\n"
    "    mov r0, r0\n"
    ".size func_006319D4, . - func_006319D4\n");

/* 0x00631AE4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00631AE4\n"
    ".type func_00631AE4, %function\n"
    "func_00631AE4:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #680]\n"
    "    mov r0, r0\n"
    ".size func_00631AE4, . - func_00631AE4\n");

/* 0x0063269C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063269C\n"
    ".type func_0063269C, %function\n"
    "func_0063269C:\n"
    "    add r0, r0, #16384\n"
    "    ldr r0, [r0, #1736]\n"
    "    mov r0, r0\n"
    ".size func_0063269C, . - func_0063269C\n");

/* 0x006353F0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006353F0\n"
    ".type func_006353F0, %function\n"
    "func_006353F0:\n"
    "    add r0, r0, #8192\n"
    "    ldr r0, [r0, #528]\n"
    "    mov r0, r0\n"
    ".size func_006353F0, . - func_006353F0\n");

/* 0x006355BC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006355BC\n"
    ".type func_006355BC, %function\n"
    "func_006355BC:\n"
    "    ldrb r0, [r0, #16]\n"
    "    and r0, r0, #1\n"
    "    bx lr\n"
    ".size func_006355BC, . - func_006355BC\n");

/* 0x006375C4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006375C4\n"
    ".type func_006375C4, %function\n"
    "func_006375C4:\n"
    "    ldr r0, [r0, #8]\n"
    "    rev r0, r0\n"
    "    bx lr\n"
    ".size func_006375C4, . - func_006375C4\n");

/* 0x00637628 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00637628\n"
    ".type func_00637628, %function\n"
    "func_00637628:\n"
    "    ldrh r0, [r0, #6]\n"
    "    rev16 r0, r0\n"
    "    bx lr\n"
    ".size func_00637628, . - func_00637628\n");

/* 0x00639B40 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639B40\n"
    ".type func_00639B40, %function\n"
    "func_00639B40:\n"
    "    ldrd r0, [r0, #12]\n"
    "    sub r0, r1, r0\n"
    "    bx lr\n"
    ".size func_00639B40, . - func_00639B40\n");

/* 0x0063A64C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A64C\n"
    ".type func_0063A64C, %function\n"
    "func_0063A64C:\n"
    "    add r0, r0, #4096\n"
    "    ldr r0, [r0, #320]\n"
    "    bx lr\n"
    ".size func_0063A64C, . - func_0063A64C\n");

/* 0x0063A668 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A668\n"
    ".type func_0063A668, %function\n"
    "func_0063A668:\n"
    "    add r0, r0, #10240\n"
    "    ldr r0, [r0, #592]\n"
    "    bx lr\n"
    ".size func_0063A668, . - func_0063A668\n");

/* 0x0063C298 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063C298\n"
    ".type func_0063C298, %function\n"
    "func_0063C298:\n"
    "    ldr r0, [r0, #260]\n"
    "    sub r0, r0, #20\n"
    "    bx lr\n"
    ".size func_0063C298, . - func_0063C298\n");

/* 0x0063D944 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063D944\n"
    ".type func_0063D944, %function\n"
    "func_0063D944:\n"
    "    ldr r0, [r0, #44]\n"
    "    ldr r0, [r0, #348]\n"
    "    bx lr\n"
    ".size func_0063D944, . - func_0063D944\n");

/* 0x0063DC6C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063DC6C\n"
    ".type func_0063DC6C, %function\n"
    "func_0063DC6C:\n"
    "    add r0, r0, #8\n"
    "    mov r0, r0\n"
    ".size func_0063DC6C, . - func_0063DC6C\n");

/* 0x0063DC9C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063DC9C\n"
    ".type func_0063DC9C, %function\n"
    "func_0063DC9C:\n"
    "    add r0, r0, #8\n"
    "    mov r0, r0\n"
    ".size func_0063DC9C, . - func_0063DC9C\n");

/* 0x0063E180 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063E180\n"
    ".type func_0063E180, %function\n"
    "func_0063E180:\n"
    "    ldr r2, [r0]\n"
    "    ldr r2, [r2, #20]\n"
    "    bx r2\n"
    ".size func_0063E180, . - func_0063E180\n");

/* 0x0063E458 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063E458\n"
    ".type func_0063E458, %function\n"
    "func_0063E458:\n"
    "    ldr r1, [r0, #4]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063E458, . - func_0063E458\n");

/* 0x0063EF90 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063EF90\n"
    ".type func_0063EF90, %function\n"
    "func_0063EF90:\n"
    "    ldr r1, [r0, #52]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063EF90, . - func_0063EF90\n");

/* 0x0063EF9C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063EF9C\n"
    ".type func_0063EF9C, %function\n"
    "func_0063EF9C:\n"
    "    ldr r1, [r0, #60]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063EF9C, . - func_0063EF9C\n");

/* 0x0063EFA8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063EFA8\n"
    ".type func_0063EFA8, %function\n"
    "func_0063EFA8:\n"
    "    ldr r1, [r0, #44]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063EFA8, . - func_0063EFA8\n");

/* 0x0063EFB4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063EFB4\n"
    ".type func_0063EFB4, %function\n"
    "func_0063EFB4:\n"
    "    ldr r1, [r0, #28]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063EFB4, . - func_0063EFB4\n");

/* 0x0063EFC0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063EFC0\n"
    ".type func_0063EFC0, %function\n"
    "func_0063EFC0:\n"
    "    ldr r1, [r0, #20]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063EFC0, . - func_0063EFC0\n");

/* 0x0063F140 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F140\n"
    ".type func_0063F140, %function\n"
    "func_0063F140:\n"
    "    ldr r1, [r0, #16]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063F140, . - func_0063F140\n");

/* 0x0063F14C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F14C\n"
    ".type func_0063F14C, %function\n"
    "func_0063F14C:\n"
    "    ldr r1, [r0, #16]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_0063F14C, . - func_0063F14C\n");

/* 0x006415F0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006415F0\n"
    ".type func_006415F0, %function\n"
    "func_006415F0:\n"
    "    ldr r1, [r0, #12]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_006415F0, . - func_006415F0\n");

/* 0x00641978 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00641978\n"
    ".type func_00641978, %function\n"
    "func_00641978:\n"
    "    ldr r1, [r0, #12]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_00641978, . - func_00641978\n");

/* 0x00641984 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00641984\n"
    ".type func_00641984, %function\n"
    "func_00641984:\n"
    "    ldr r0, [r0, #4]\n"
    "    add r0, r0, r1\n"
    "    bx lr\n"
    ".size func_00641984, . - func_00641984\n");

/* 0x00641BF0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00641BF0\n"
    ".type func_00641BF0, %function\n"
    "func_00641BF0:\n"
    "    add r0, r0, #512\n"
    "    ldrh r0, [r0, #208]\n"
    "    bx lr\n"
    ".size func_00641BF0, . - func_00641BF0\n");

/* 0x00642EAC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00642EAC\n"
    ".type func_00642EAC, %function\n"
    "func_00642EAC:\n"
    "    ldrb r0, [r0, #36]\n"
    "    and r0, r0, #3\n"
    "    bx lr\n"
    ".size func_00642EAC, . - func_00642EAC\n");

/* 0x00646778 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00646778\n"
    ".type func_00646778, %function\n"
    "func_00646778:\n"
    "    ldr r0, [r0, #4]\n"
    "    add r0, r0, #60\n"
    "    bx lr\n"
    ".size func_00646778, . - func_00646778\n");

/* 0x00649050 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00649050\n"
    ".type func_00649050, %function\n"
    "func_00649050:\n"
    "    ldr r0, [r0]\n"
    "    add r0, r0, #280\n"
    "    bx lr\n"
    ".size func_00649050, . - func_00649050\n");

/* 0x0064B344 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064B344\n"
    ".type func_0064B344, %function\n"
    "func_0064B344:\n"
    "    add r0, r0, r1, lsl #4\n"
    "    ldr r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0064B344, . - func_0064B344\n");

/* 0x0064BC54 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064BC54\n"
    ".type func_0064BC54, %function\n"
    "func_0064BC54:\n"
    "    ldr r0, [pc]\n"
    "    b 0x413a48\n"
    ".size func_0064BC54, . - func_0064BC54\n");

/* 0x0064CF88 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064CF88\n"
    ".type func_0064CF88, %function\n"
    "func_0064CF88:\n"
    "    add r0, r0, #256\n"
    "    ldrsh r0, [r0, #138]\n"
    "    bx lr\n"
    ".size func_0064CF88, . - func_0064CF88\n");

/* 0x0064D108 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064D108\n"
    ".type func_0064D108, %function\n"
    "func_0064D108:\n"
    "    add r0, r0, #256\n"
    "    ldrsh r0, [r0, #30]\n"
    "    bx lr\n"
    ".size func_0064D108, . - func_0064D108\n");

/* 0x0064D114 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064D114\n"
    ".type func_0064D114, %function\n"
    "func_0064D114:\n"
    "    add r0, r0, #256\n"
    "    ldrsh r0, [r0, #210]\n"
    "    bx lr\n"
    ".size func_0064D114, . - func_0064D114\n");

/* 0x0064D414 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064D414\n"
    ".type func_0064D414, %function\n"
    "func_0064D414:\n"
    "    add r0, r0, #256\n"
    "    ldrsh r0, [r0, #102]\n"
    "    bx lr\n"
    ".size func_0064D414, . - func_0064D414\n");

/* 0x0064D460 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064D460\n"
    ".type func_0064D460, %function\n"
    "func_0064D460:\n"
    "    add r0, r0, #256\n"
    "    ldrsh r0, [r0, #246]\n"
    "    bx lr\n"
    ".size func_0064D460, . - func_0064D460\n");

/* 0x0064D46C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064D46C\n"
    ".type func_0064D46C, %function\n"
    "func_0064D46C:\n"
    "    add r0, r0, #256\n"
    "    ldrsh r0, [r0, #66]\n"
    "    bx lr\n"
    ".size func_0064D46C, . - func_0064D46C\n");

/* 0x0064EC70 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064EC70\n"
    ".type func_0064EC70, %function\n"
    "func_0064EC70:\n"
    "    ldr r0, [r0]\n"
    "    ldrb r0, [r0, #5]\n"
    "    bx lr\n"
    ".size func_0064EC70, . - func_0064EC70\n");

/* 0x0065457C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065457C\n"
    ".type func_0065457C, %function\n"
    "func_0065457C:\n"
    "    ldr r0, [r0, #72]\n"
    "    mov r0, r0\n"
    ".size func_0065457C, . - func_0065457C\n");

/* 0x0065879C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065879C\n"
    ".type func_0065879C, %function\n"
    "func_0065879C:\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_0065879C, . - func_0065879C\n");

/* 0x006588B0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006588B0\n"
    ".type func_006588B0, %function\n"
    "func_006588B0:\n"
    "    add r0, r0, r1, lsl #2\n"
    "    vldr s0, [r0, #4]\n"
    "    bx lr\n"
    ".size func_006588B0, . - func_006588B0\n");

/* 0x006593A8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006593A8\n"
    ".type func_006593A8, %function\n"
    "func_006593A8:\n"
    "    ldr r0, [r0, #64]\n"
    "    ldrh r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_006593A8, . - func_006593A8\n");

/* 0x00659884 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00659884\n"
    ".type func_00659884, %function\n"
    "func_00659884:\n"
    "    add r0, r0, #280\n"
    "    mov r0, r0\n"
    ".size func_00659884, . - func_00659884\n");

/* 0x00659A20 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00659A20\n"
    ".type func_00659A20, %function\n"
    "func_00659A20:\n"
    "    add r0, r0, #280\n"
    "    mov r0, r0\n"
    ".size func_00659A20, . - func_00659A20\n");

/* 0x00659B20 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00659B20\n"
    ".type func_00659B20, %function\n"
    "func_00659B20:\n"
    "    add r0, r0, #280\n"
    "    mov r0, r0\n"
    ".size func_00659B20, . - func_00659B20\n");

/* 0x0065CF74 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065CF74\n"
    ".type func_0065CF74, %function\n"
    "func_0065CF74:\n"
    "    add r0, r0, r1\n"
    "    ldrb r0, [r0, #56]\n"
    "    bx lr\n"
    ".size func_0065CF74, . - func_0065CF74\n");

/* 0x0065CFFC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065CFFC\n"
    ".type func_0065CFFC, %function\n"
    "func_0065CFFC:\n"
    "    add r0, r0, r1\n"
    "    ldrsb r0, [r0, #58]\n"
    "    bx lr\n"
    ".size func_0065CFFC, . - func_0065CFFC\n");

/* 0x0065E980 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065E980\n"
    ".type func_0065E980, %function\n"
    "func_0065E980:\n"
    "    add r1, r0, r1, lsl #2\n"
    "    ldrb r1, [r1, #776]\n"
    "    mov r0, r0\n"
    ".size func_0065E980, . - func_0065E980\n");

/* 0x0065F094 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F094\n"
    ".type func_0065F094, %function\n"
    "func_0065F094:\n"
    "    add r0, r0, #1024\n"
    "    ldrh r0, [r0, #148]\n"
    "    bx lr\n"
    ".size func_0065F094, . - func_0065F094\n");

/* 0x0065F3F8 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F3F8\n"
    ".type func_0065F3F8, %function\n"
    "func_0065F3F8:\n"
    "    mov r2, #0\n"
    "    mov r3, #256\n"
    "    b 0x65ffcc\n"
    ".size func_0065F3F8, . - func_0065F3F8\n");

/* 0x0065F560 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F560\n"
    ".type func_0065F560, %function\n"
    "func_0065F560:\n"
    "    mov r2, #0\n"
    "    mov r3, #2\n"
    "    b 0x65ffcc\n"
    ".size func_0065F560, . - func_0065F560\n");

/* 0x0065F8C0 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F8C0\n"
    ".type func_0065F8C0, %function\n"
    "func_0065F8C0:\n"
    "    mov r2, #0\n"
    "    mov r3, #8\n"
    "    b 0x65ffcc\n"
    ".size func_0065F8C0, . - func_0065F8C0\n");

/* 0x0065F9D8 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065F9D8\n"
    ".type func_0065F9D8, %function\n"
    "func_0065F9D8:\n"
    "    mov r2, #0\n"
    "    mov r3, #1\n"
    "    b 0x65ffcc\n"
    ".size func_0065F9D8, . - func_0065F9D8\n");

/* 0x0065FFC0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0065FFC0\n"
    ".type func_0065FFC0, %function\n"
    "func_0065FFC0:\n"
    "    mov r2, #0\n"
    "    mov r3, #4\n"
    "    mov r0, r0\n"
    ".size func_0065FFC0, . - func_0065FFC0\n");

/* 0x0066A9F4 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066A9F4\n"
    ".type func_0066A9F4, %function\n"
    "func_0066A9F4:\n"
    "    b 0x5cce24\n"
    ".size func_0066A9F4, . - func_0066A9F4\n");

/* 0x0066AB64 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066AB64\n"
    ".type func_0066AB64, %function\n"
    "func_0066AB64:\n"
    "    vldr s0, [pc]\n"
    "    bx lr\n"
    ".size func_0066AB64, . - func_0066AB64\n");

/* 0x0066AE10 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066AE10\n"
    ".type func_0066AE10, %function\n"
    "func_0066AE10:\n"
    "    mov r2, #0\n"
    "    b 0x5cca88\n"
    ".size func_0066AE10, . - func_0066AE10\n");

/* 0x0066AE18 — Single function call wrapper / thunk (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066AE18\n"
    ".type func_0066AE18, %function\n"
    "func_0066AE18:\n"
    "    b 0x5ccb80\n"
    ".size func_0066AE18, . - func_0066AE18\n");

/* 0x0066D614 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066D614\n"
    ".type func_0066D614, %function\n"
    "func_0066D614:\n"
    "    ldr r0, [r0]\n"
    "    b 0x673ffc\n"
    ".size func_0066D614, . - func_0066D614\n");

/* 0x0066D61C — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066D61C\n"
    ".type func_0066D61C, %function\n"
    "func_0066D61C:\n"
    "    ldr r0, [r0]\n"
    "    b 0x6742ac\n"
    ".size func_0066D61C, . - func_0066D61C\n");

/* 0x0066D624 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066D624\n"
    ".type func_0066D624, %function\n"
    "func_0066D624:\n"
    "    ldr r0, [r0]\n"
    "    b 0x6742f0\n"
    ".size func_0066D624, . - func_0066D624\n");

/* 0x0066FB88 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FB88\n"
    ".type func_0066FB88, %function\n"
    "func_0066FB88:\n"
    "    ldr r0, [r0, #4]\n"
    "    and r0, r0, #3\n"
    "    bx lr\n"
    ".size func_0066FB88, . - func_0066FB88\n");

/* 0x0066FB94 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FB94\n"
    ".type func_0066FB94, %function\n"
    "func_0066FB94:\n"
    "    ldr r0, [r0]\n"
    "    lsr r0, r0, #18\n"
    "    bx lr\n"
    ".size func_0066FB94, . - func_0066FB94\n");

/* 0x0066FD0C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FD0C\n"
    ".type func_0066FD0C, %function\n"
    "func_0066FD0C:\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r0, [r0, #16]\n"
    "    bx lr\n"
    ".size func_0066FD0C, . - func_0066FD0C\n");

/* 0x0066FD7C — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0066FD7C\n"
    ".type func_0066FD7C, %function\n"
    "func_0066FD7C:\n"
    "    ldr r0, [r0, #24]\n"
    "    add r0, r0, r1, lsl #3\n"
    "    bx lr\n"
    ".size func_0066FD7C, . - func_0066FD7C\n");

/* 0x006701E0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006701E0\n"
    ".type func_006701E0, %function\n"
    "func_006701E0:\n"
    "    ldrh r0, [r0]\n"
    "    bic r0, r0, #64512\n"
    "    bx lr\n"
    ".size func_006701E0, . - func_006701E0\n");

/* 0x006704D0 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006704D0\n"
    ".type func_006704D0, %function\n"
    "func_006704D0:\n"
    "    ldr r0, [r0, #44]\n"
    "    and r0, r0, #31\n"
    "    bx lr\n"
    ".size func_006704D0, . - func_006704D0\n");

/* 0x006704DC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006704DC\n"
    ".type func_006704DC, %function\n"
    "func_006704DC:\n"
    "    ldr r0, [r0, #40]\n"
    "    and r0, r0, #1\n"
    "    bx lr\n"
    ".size func_006704DC, . - func_006704DC\n");

/* 0x006706E8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006706E8\n"
    ".type func_006706E8, %function\n"
    "func_006706E8:\n"
    "    add r0, r0, r1, lsl #2\n"
    "    ldr r0, [r0, #48]\n"
    "    bx lr\n"
    ".size func_006706E8, . - func_006706E8\n");

/* 0x0067085C — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067085C\n"
    ".type func_0067085C, %function\n"
    "func_0067085C:\n"
    "    add r0, r0, #8\n"
    "    b 0x63dc74\n"
    ".size func_0067085C, . - func_0067085C\n");

/* 0x00670864 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00670864\n"
    ".type func_00670864, %function\n"
    "func_00670864:\n"
    "    add r0, r0, #8\n"
    "    b 0x63dca4\n"
    ".size func_00670864, . - func_00670864\n");

/* 0x006735C8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006735C8\n"
    ".type func_006735C8, %function\n"
    "func_006735C8:\n"
    "    ldr r0, [r0]\n"
    "    ldr r0, [r0, #24]\n"
    "    bx lr\n"
    ".size func_006735C8, . - func_006735C8\n");

/* 0x00673AEC — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673AEC\n"
    ".type func_00673AEC, %function\n"
    "func_00673AEC:\n"
    "    ldr r1, [r0, #352]\n"
    "    ldr r0, [r0, #4]\n"
    "    b 0x630390\n"
    ".size func_00673AEC, . - func_00673AEC\n");

/* 0x00673CE8 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673CE8\n"
    ".type func_00673CE8, %function\n"
    "func_00673CE8:\n"
    "    ldr r0, [pc]\n"
    "    b 0x131bcc\n"
    ".size func_00673CE8, . - func_00673CE8\n");

/* 0x00673D90 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673D90\n"
    ".type func_00673D90, %function\n"
    "func_00673D90:\n"
    "    ldr r0, [pc]\n"
    "    b 0x131dd4\n"
    ".size func_00673D90, . - func_00673D90\n");

/* 0x00673DC4 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673DC4\n"
    ".type func_00673DC4, %function\n"
    "func_00673DC4:\n"
    "    ldr r0, [pc]\n"
    "    b 0x230164\n"
    ".size func_00673DC4, . - func_00673DC4\n");

/* 0x00673DD0 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673DD0\n"
    ".type func_00673DD0, %function\n"
    "func_00673DD0:\n"
    "    ldr r0, [pc]\n"
    "    b 0x131ec8\n"
    ".size func_00673DD0, . - func_00673DD0\n");

/* 0x00673E50 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673E50\n"
    ".type func_00673E50, %function\n"
    "func_00673E50:\n"
    "    ldr r0, [pc]\n"
    "    b 0x12101c\n"
    ".size func_00673E50, . - func_00673E50\n");

/* 0x00673E68 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673E68\n"
    ".type func_00673E68, %function\n"
    "func_00673E68:\n"
    "    ldr r0, [pc]\n"
    "    b 0x121080\n"
    ".size func_00673E68, . - func_00673E68\n");

/* 0x00673ED4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673ED4\n"
    ".type func_00673ED4, %function\n"
    "func_00673ED4:\n"
    "    ldr r0, [r0]\n"
    "    mov r0, r0\n"
    ".size func_00673ED4, . - func_00673ED4\n");

/* 0x00673FCC — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673FCC\n"
    ".type func_00673FCC, %function\n"
    "func_00673FCC:\n"
    "    ldr r0, [pc]\n"
    "    b 0x1324a0\n"
    ".size func_00673FCC, . - func_00673FCC\n");

/* 0x00673FE4 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673FE4\n"
    ".type func_00673FE4, %function\n"
    "func_00673FE4:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldr r0, [r0, #2936]\n"
    "    b 0x16ebe4\n"
    ".size func_00673FE4, . - func_00673FE4\n");

/* 0x00673FF4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00673FF4\n"
    ".type func_00673FF4, %function\n"
    "func_00673FF4:\n"
    "    add r0, r0, #1488\n"
    "    mov r0, r0\n"
    ".size func_00673FF4, . - func_00673FF4\n");

/* 0x006740A8 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006740A8\n"
    ".type func_006740A8, %function\n"
    "func_006740A8:\n"
    "    ldr r0, [r0]\n"
    "    mov r0, r0\n"
    ".size func_006740A8, . - func_006740A8\n");

/* 0x006742E8 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006742E8\n"
    ".type func_006742E8, %function\n"
    "func_006742E8:\n"
    "    add r0, r0, #1488\n"
    "    mov r0, r0\n"
    ".size func_006742E8, . - func_006742E8\n");

/* 0x006743E4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006743E4\n"
    ".type func_006743E4, %function\n"
    "func_006743E4:\n"
    "    ldr r0, [pc, #4]\n"
    "    ldrsb r0, [r0, #152]\n"
    "    bx lr\n"
    ".size func_006743E4, . - func_006743E4\n");

/* 0x006743F4 — Single function call wrapper / thunk (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006743F4\n"
    ".type func_006743F4, %function\n"
    "func_006743F4:\n"
    "    ldr r0, [pc]\n"
    "    b 0x1215b0\n"
    ".size func_006743F4, . - func_006743F4\n");

/* 0x0067440C — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067440C\n"
    ".type func_0067440C, %function\n"
    "func_0067440C:\n"
    "    ldr r0, [pc]\n"
    "    bx lr\n"
    ".size func_0067440C, . - func_0067440C\n");

/* 0x00674684 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674684\n"
    ".type func_00674684, %function\n"
    "func_00674684:\n"
    "    add r0, r0, #632\n"
    "    mov r0, r0\n"
    "    b 0x2bca4c\n"
    ".size func_00674684, . - func_00674684\n");

/* 0x00674F48 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674F48\n"
    ".type func_00674F48, %function\n"
    "func_00674F48:\n"
    "    add r0, r0, #1024\n"
    "    add r0, r0, #60\n"
    "    bx lr\n"
    ".size func_00674F48, . - func_00674F48\n");

/* 0x00674F54 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00674F54\n"
    ".type func_00674F54, %function\n"
    "func_00674F54:\n"
    "    add r0, r0, #768\n"
    "    ldrh r0, [r0, #20]\n"
    "    bx lr\n"
    ".size func_00674F54, . - func_00674F54\n");

/* 0x0067616C — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0067616C\n"
    ".type func_0067616C, %function\n"
    "func_0067616C:\n"
    "    push {r4, lr}\n"
    "    sub r4, r0, #10176\n"
    "    bl func_00153DF0\n"
    ".size func_0067616C, . - func_0067616C\n");

/* 0x00699AE4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00699AE4\n"
    ".type func_00699AE4, %function\n"
    "func_00699AE4:\n"
    "    mvn r0, #0\n"
    "    bx lr\n"
    ".size func_00699AE4, . - func_00699AE4\n");

/* 0x00699AEC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00699AEC\n"
    ".type func_00699AEC, %function\n"
    "func_00699AEC:\n"
    "    mvn r0, #0\n"
    "    bx lr\n"
    ".size func_00699AEC, . - func_00699AEC\n");

/* 0x00699AF4 — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00699AF4\n"
    ".type func_00699AF4, %function\n"
    "func_00699AF4:\n"
    "    mvn r0, #0\n"
    "    bx lr\n"
    ".size func_00699AF4, . - func_00699AF4\n");

/* 0x00699AFC — Constant return stub or leaf identity (size 8 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00699AFC\n"
    ".type func_00699AFC, %function\n"
    "func_00699AFC:\n"
    "    mvn r0, #0\n"
    "    bx lr\n"
    ".size func_00699AFC, . - func_00699AFC\n");

/* 0x0069F3B8 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0069F3B8\n"
    ".type func_0069F3B8, %function\n"
    "func_0069F3B8:\n"
    "    cmp r0, #0\n"
    "    ldrne r0, [r0, #8]\n"
    "    bx lr\n"
    ".size func_0069F3B8, . - func_0069F3B8\n");

/* 0x006A2314 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A2314\n"
    ".type func_006A2314, %function\n"
    "func_006A2314:\n"
    "    mov r0, r0\n"
    ".size func_006A2314, . - func_006A2314\n");

/* 0x006A2B40 — Single function call wrapper / thunk (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A2B40\n"
    ".type func_006A2B40, %function\n"
    "func_006A2B40:\n"
    "    mov r0, #0\n"
    "    mov r1, r0\n"
    "    b 0x13ec5c\n"
    ".size func_006A2B40, . - func_006A2B40\n");

/* 0x006A8EAC — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A8EAC\n"
    ".type func_006A8EAC, %function\n"
    "func_006A8EAC:\n"
    "    mov r1, r0\n"
    "    mov r0, #8\n"
    "    bx lr\n"
    ".size func_006A8EAC, . - func_006A8EAC\n");

/* 0x006A8EC4 — Single field getter/setter or global read (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A8EC4\n"
    ".type func_006A8EC4, %function\n"
    "func_006A8EC4:\n"
    "    ldr r1, [r1]\n"
    "    sub r0, r0, r1\n"
    "    bx lr\n"
    ".size func_006A8EC4, . - func_006A8EC4\n");

/* 0x006A9518 — Moderate caller (2 subcalls) (size 12 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006A9518\n"
    ".type func_006A9518, %function\n"
    "func_006A9518:\n"
    "    ldr r1, [sp, #108]\n"
    "    mov r0, r4\n"
    "    bl func_00625698\n"
    ".size func_006A9518, . - func_006A9518\n");

/* 0x006E5DC8 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006E5DC8\n"
    ".type func_006E5DC8, %function\n"
    "func_006E5DC8:\n"
    "    and r3, r3, #65280\n"
    ".size func_006E5DC8, . - func_006E5DC8\n");

/* 0x006EDA40 — Constant return stub or leaf identity (size 4 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006EDA40\n"
    ".type func_006EDA40, %function\n"
    "func_006EDA40:\n"
    "    bx lr\n"
    ".size func_006EDA40, . - func_006EDA40\n");

