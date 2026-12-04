#ifndef CTR_OS_H
#define CTR_OS_H

#include "types.h"

#ifdef __cplusplus
extern "C"
{
#endif

/* CTR-SDK Configuration Memory Page (0x1FF80000) */
#define CTR_CONFIG_PAGE_VMA 0x1FF80000u

        extern char __text_start[];
        extern u8 unk_00828EEC;
        extern u32 unk_0086FC60;
        extern u32 unk_0086FC48;
        extern u8 g_flag_00814E54;

        /* nn::os initialization & configuration helpers */
        void func_00104D18(u8 flag); /* 0x00104D18 */
        u32 func_001063F4(void);     /* 0x001063F4 (reads 0x1FF80040) */
        void func_00106504(void);    /* 0x00106504 (app heap init 32 MB) */
        void func_00106518(void);    /* 0x00106518 */
        void func_00112EF4(void *addr, u32 base, u32 size); /* 0x00112EF4 */
        s8 func_0010678C(void);         /* 0x0010678C */
        void func_001274A0(vu32 *lock); /* 0x001274A0 (ldrex/strex spinlock) */
        void func_00104D28(void *out, u32 index); /* 0x00104D28 (OS descriptor table copy) */
        void func_00106300(void);       /* 0x00106300 */
        void func_001275E4(void);       /* 0x001275E4 (one-shot flag cleanup) */
        void func_0012760C(void);       /* 0x0012760C (one-shot flag init) */
        s64 func_001279CC(void);        /* 0x001279CC (64-bit tick getter) */
        void *func_001280C0(void *obj); /* 0x001280C0 (object initializer) */
        void func_00128368(void *obj);  /* 0x00128368 (object header init) */
        void func_00127EB0(u32 *start, u32 *end, u32 value); /* 0x00127EB0 (word fill) */
        void func_0010637C(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4); /* 0x0010637C */
        void func_001063B8(void);       /* 0x001063B8 (lazy handle init) */
        void func_00106404(void);       /* 0x00106404 (handle duplication/svc helper) */
        void func_00106724(void);       /* 0x00106724 (TLS 0x00010002 + svc 0x32) */
        void func_00106900(void);       /* 0x00106900 (TLS 0x00550040 + svc 0x32) */
        u32 func_0012746C(void);        /* 0x0012746C (try-lock helper) */
        u8 func_00127958(void);         /* 0x00127958 (OS config byte getter) */
        void func_00127994(void *out);  /* 0x00127994 (24-byte config copy) */
        void *func_00127C24(u32 result);/* 0x00127C24 (result object setter) */
        void *func_00127C6C(u32 code, u32 value); /* 0x00127C6C (result object setter) */
        void func_00127EF8(void *obj, u32 value); /* 0x00127EF8 (object init helper) */
        void func_001284AC(u32 arg);    /* 0x001284AC (conditional applet cleanup) */
        void func_00127BB8(u32 a, u32 b, u32 c); /* 0x00127BB8 (TLS descriptor write) */
        void *func_00127FB8(void *out); /* 0x00127FB8 (system value query) */
        u32 func_00128424(void);        /* 0x00128424 (OS init sequence) */
        void func_001274B8(void *obj, u32 size); /* 0x001274B8 (aligned OS block init) */
        u32 func_0012827C(void *obj, u32 handle); /* 0x0012827C (OS object validation) */
        u32 func_001283BC(void);        /* 0x001283BC (OS finalization sequence) */
        u32 func_00127B38(void);        /* 0x00127B38 (lazy OS descriptor init) */
        void func_00127DB8(void *obj, u32 a, u32 b, u32 c, u32 d, u32 e); /* 0x00127DB8 */
        void *func_00127E1C(void *obj, u32 offset, u32 size, u32 flags); /* 0x00127E1C */
        u32 func_00127F2C(void);        /* 0x00127F2C (lazy resource-manager init) */
        u32 func_001280EC(void *arg);   /* 0x001280EC (handle cleanup) */
        u32 func_00128158(void *arg);   /* 0x00128158 (object init) */
        u32 func_001281D8(void *obj, u32 arg); /* 0x001281D8 (object init with handle) */
        u32 func_001282DC(void *obj);   /* 0x001282DC (object reset) */
        u32 func_00127520(void);        /* 0x00127520 */
        void *func_001275D8(void);      /* 0x001275D8 (.text base address getter) */
        void func_0012788C(u8 val);     /* 0x0012788C (global flag setter) */

#ifdef __cplusplus
}
#endif

#endif /* CTR_OS_H */
