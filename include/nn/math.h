/**
 * @file math.h
 * @brief Nintendo CTR-SDK Mathematics Library (`nn::math`).
 */
#pragma once

#include "types.h"
#include "nn/Types.h"

#ifdef __cplusplus
#include "nn/math/math_VEC3.h"

namespace nn {
namespace math {

    struct VEC2 {
        float x;
        float y;

        VEC2() : x(0.0f), y(0.0f) {}
        VEC2(float _x, float _y) : x(_x), y(_y) {}
    };

    struct VEC4 {
        float x;
        float y;
        float z;
        float w;

        VEC4() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}
        VEC4(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
    };

    struct MTX34 {
        float m[3][4];
    };

    struct MTX44 {
        float m[4][4];
    };

    struct QUAT {
        float x;
        float y;
        float z;
        float w;

        QUAT() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}
        QUAT(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
    };

    /* Common Math Utilities */
    float Sin(float rad);
    float Cos(float rad);
    float Atan2(float y, float x);
    float Sqrt(float val);

    float VEC3Dot(const VEC3* a, const VEC3* b);
    void  VEC3Cross(VEC3* out, const VEC3* a, const VEC3* b);
    void  VEC3Normalize(VEC3* out, const VEC3* in);

    void  MTX34Identity(MTX34* out);
    void  MTX34Mult(MTX34* out, const MTX34* a, const MTX34* b);
    void  MTX44Identity(MTX44* out);
    void  MTX44Mult(MTX44* out, const MTX44* a, const MTX44* b);

} // namespace math
} // namespace nn

#else /* !__cplusplus (Pure C) */

typedef struct nn_math_VEC2 {
    float x;
    float y;
} nn_math_VEC2;

typedef struct nn_math_VEC3 {
    float x;
    float y;
    float z;
} nn_math_VEC3;

typedef struct nn_math_VEC4 {
    float x;
    float y;
    float z;
    float w;
} nn_math_VEC4;

typedef struct nn_math_MTX33 {
    float m[3][3];
} nn_math_MTX33;

typedef struct nn_math_MTX34 {
    float m[3][4];
} nn_math_MTX34;

typedef struct nn_math_MTX44 {
    float m[4][4];
} nn_math_MTX44;

typedef struct nn_math_QUAT {
    float x;
    float y;
    float z;
    float w;
} nn_math_QUAT;

/* Matrix copy and matrix arithmetic routines. */
void func_001516C0(nn_math_MTX33 *dst, const nn_math_MTX33 *src);
void func_001516D4(nn_math_MTX33 *out, const nn_math_QUAT *q);
void func_00151790(nn_math_MTX33 *out, const nn_math_MTX33 *a, const nn_math_MTX33 *b);
void func_0015181C(nn_math_VEC3 *out, const nn_math_MTX33 *m, const nn_math_VEC3 *v);
void func_00151850(nn_math_MTX34 *dst, const nn_math_MTX34 *src);
void func_00151864(nn_math_MTX34 *out, const nn_math_MTX34 *a, const nn_math_MTX34 *b);
void func_00151914(nn_math_MTX34 *out, const nn_math_MTX34 *in, float s);
void func_00151950(nn_math_MTX34 *dst, const nn_math_MTX34 *src);
float func_00151988(const nn_math_MTX33 *m);
void func_00151A00(nn_math_MTX34 *out, const nn_math_MTX34 *a, const nn_math_MTX34 *b);
void func_00151AB8(nn_math_VEC4 *out, const nn_math_MTX33 *m, const nn_math_VEC4 *v);
void func_00151B08(nn_math_VEC3 *out, const nn_math_MTX33 *m, const nn_math_VEC3 *v);
void func_00151B3C(nn_math_VEC3 *out, const nn_math_MTX34 *m, const nn_math_VEC3 *v);
void func_00151B80(nn_math_MTX34 *dst, const nn_math_MTX34 *src);
void func_00151B94(nn_math_MTX34 *dst, const nn_math_MTX34 *src);
void func_00151CA8(nn_math_MTX44 *dst, const nn_math_MTX44 *src);
void func_00151CBC(nn_math_MTX44 *dst, const nn_math_MTX44 *src);

/* Small math/utility leaf routines. */
void func_00151660(void);
void func_00151668(u32 r0, u32 r1);
void func_00151FB8(void);
float func_00152C98(const void *self);
u32 func_00152E2C(u32 index);
u32 func_00152E44(void);
u32 func_00152E50(u32 index);
u32 func_00152E68(u32 index);

/* ARMv6/VFP assembly intrinsics (decompiled retail symbols). */
void  func_00151628(const nn_math_VEC2 *a, const nn_math_VEC2 *b); /* 0x00151628 — returns VEC2 in s0/s1 */
void  func_00151644(const nn_math_VEC2 *a, const nn_math_VEC2 *b); /* 0x00151644 — returns VEC2 in s0/s1 */
void  func_00151D04(nn_math_VEC2 *out, const nn_math_VEC2 *a, const nn_math_VEC2 *b, float t);
void  func_00151D24(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b);
void  func_00151D40(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b);
void  func_00151D5C(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b);
void  func_00151D78(nn_math_VEC3 *out, const nn_math_VEC3 *a, float s);
void  func_00151D90(nn_math_VEC3 *out, const nn_math_VEC3 *a, float s);
void  func_00151DA8(nn_math_VEC3 *out, const nn_math_VEC3 *a, float s);
float func_00151DC0(float ax, float ay, float az, float bx, float by, float bz, float cx, float cy, float cz);
float func_00151DE8(const nn_math_VEC3 *a, const nn_math_VEC3 *b, const nn_math_VEC3 *c);
void  func_00151E1C(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b, float t);
void  func_00151E44(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b);
void  func_00151E6C(nn_math_VEC4 *out, const nn_math_VEC4 *a, const nn_math_VEC4 *b);
void  func_00151E8C(nn_math_VEC4 *out, const nn_math_VEC4 *a, const nn_math_VEC4 *b);
void  func_00151EAC(nn_math_VEC4 *out, const nn_math_VEC4 *a, const nn_math_VEC4 *b);
void  func_00151ECC(nn_math_VEC4 *out, const nn_math_VEC4 *a, float s);
void  func_00151EE8(nn_math_VEC4 *out, const nn_math_VEC4 *a, float s);
void  func_00151F04(nn_math_VEC4 *out, const nn_math_VEC4 *a, float s);
void  func_00151F20(nn_math_VEC4 *out, const nn_math_VEC4 *a, const nn_math_VEC4 *b, float t);
void  func_00151F50(nn_math_QUAT *out, const nn_math_QUAT *a, const nn_math_QUAT *b);

#endif /* __cplusplus */
