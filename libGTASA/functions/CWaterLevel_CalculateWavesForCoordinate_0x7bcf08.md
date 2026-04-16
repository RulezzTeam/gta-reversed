# Function: `CalculateWavesForCoordinate`

> **Qualified Name:** `CWaterLevel::CalculateWavesForCoordinate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bcf08` |
| **Signature** | `void CalculateWavesForCoordinate(Int32 X, Int32 Y, float BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight, float * pResultShading, float * pResultHighLight, CVector * pNormal)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x7bcf08` .. `0x7bd247` |

## Function Metadata

**Comment:**

WaterLevel.cpp:2571
DWARF DIE: 11e0ef7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bcf08
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void CalculateWavesForCoordinate(Int32 X, Int32 Y, float BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight, float * pResultShading, float * pResultHighLight, CVector * pNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* WaterLevel.cpp:2571
   DWARF DIE: 11e0ef7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::CalculateWavesForCoordinate
               (Int32 X,Int32 Y,float BigWavesAmpl,float SmallWavesAmpl,float *pResultHeight,
               float *pResultShading,float *pResultHighLight,CVector *pNormal)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: float Shad1@[???]
                       Unresolved local var: float Shad2@[???]
                       Unresolved local var: float Mult@[???]
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float CalculatedCos@[???]
                       Unresolved local var: float Val2@[???]
                       Unresolved local var: float Val1@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar3 = -Y;
  if (-1 < Y) {
    uVar3 = Y;
  }
  uVar4 = -X;
  if (-1 < X) {
    uVar4 = X;
  }
  uVar1 = uVar4;
  if ((int)uVar4 < 0) {
    uVar1 = uVar4 + 1;
  }
  uVar2 = uVar3;
  if ((int)uVar3 < 0) {
    uVar2 = uVar3 + 1;
  }
                    /* Begin: inline float SinTabel(float Arg) */
  fVar6 = (float)(int)uVar3;
  fVar7 = MultX[uVar1 >> 1 & 7] * MultY[uVar2 >> 1 & 7] * CWeather::Wavyness;
  fVar8 = (((float)((CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset) % 5000) * 0.001256637 +
            (float)(int)uVar4 * 0.09817477 + fVar6 * 0.09817477) * 256.0) / 6.2831855;
                    /* Begin: inline float CosTabel(float Arg) */
  fVar5 = (fVar7 + fVar7) * BigWavesAmpl;
  *pResultHeight = *pResultHeight + CMaths::ms_SinTable[(int)fVar8 & 0xff] * fVar5;
  fVar5 = -(fVar5 * 0.09817477 * CMaths::ms_SinTable[(int)(fVar8 + 64.0) & 0xff]);
  (pNormal->super_RwV3d).z = 1.0;
  (pNormal->super_RwV3d).x = fVar5;
  (pNormal->super_RwV3d).y = fVar5;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline float SinTabel(float Arg) */
  fVar5 = (((float)((CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset) % 0xdac) * 0.0017951959 +
            (float)(int)uVar4 * 0.24166098 + fVar6 * 0.12083049) * 256.0) / 6.2831855;
                    /* Begin: inline float CosTabel(float Arg) */
  *pResultHeight = *pResultHeight + CMaths::ms_SinTable[(int)fVar5 & 0xff] * fVar7 * SmallWavesAmpl;
  fVar5 = fVar7 * SmallWavesAmpl * 0.24166098 * CMaths::ms_SinTable[(int)(fVar5 + 64.0) & 0xff];
  (pNormal->super_RwV3d).x = fVar5 + (pNormal->super_RwV3d).x;
  (pNormal->super_RwV3d).z = (pNormal->super_RwV3d).z + 0.0;
  (pNormal->super_RwV3d).y = fVar5 + (pNormal->super_RwV3d).y;
                    /* Begin: inline float SinTabel(float Arg) */
  fVar6 = (((float)((CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset) % 3000) * 0.0020943952 +
           fVar6 * 0.31415927) * 256.0) / 6.2831855;
  fVar5 = fVar7 * 0.5 * SmallWavesAmpl;
                    /* Begin: inline float CosTabel(float Arg) */
  *pResultHeight = *pResultHeight + CMaths::ms_SinTable[(int)fVar6 & 0xff] * fVar5;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  (pNormal->super_RwV3d).x =
       (pNormal->super_RwV3d).x +
       CMaths::ms_SinTable[(int)(fVar6 + 64.0) & 0xff] * fVar5 * 0.31415927;
  (pNormal->super_RwV3d).y = (pNormal->super_RwV3d).y + 0.0;
  (pNormal->super_RwV3d).z = (pNormal->super_RwV3d).z + 0.0;
  CVector::Normalise(pNormal);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar5 = (pNormal->super_RwV3d).y * 0.577 + (pNormal->super_RwV3d).x * 0.577 +
          (pNormal->super_RwV3d).z * 0.577;
  if (fVar5 <= 0.0) {
    fVar5 = 0.0;
  }
  *pResultShading = fVar5 * 0.65 + 0.27;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar5 = (pNormal->super_RwV3d).y * 0.577 + (pNormal->super_RwV3d).x * 0.577 +
          (pNormal->super_RwV3d).z * 0.577;
  *pResultHighLight = fVar5;
  fVar6 = fVar5 * 8.0 + -5.0;
  fVar5 = 0.0;
  if (0.0 <= fVar6 || 0.99 < fVar6) {
    fVar5 = 0.99;
  }
  if (0.0 <= fVar6 && fVar6 <= 0.99) {
    fVar5 = fVar6;
  }
  *pResultHighLight = CWeather::SunGlare * fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bcf1c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x7bcf28` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 2 | `0x7bcf28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7bcf28` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100002da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7bcf28` | **COPY** | `(unique, 0x100002d6, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 5 | `0x7bcf28` | **COPY** | `(unique, 0x100002da, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 6 | `0x7bcf2c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 7 | `0x7bcf38` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 8 | `0x7bcf38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7bcf38` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100002ce, 4), (unique, 0x100002d2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7bcf38` | **COPY** | `(unique, 0x100002ce, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 11 | `0x7bcf38` | **COPY** | `(unique, 0x100002d2, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 12 | `0x7bcf3c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100002ee, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x7bcf3c` | **CAST** | `(unique, 0x100002ee, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 14 | `0x7bcf44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7bcf44` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x7bcf44` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100002ca, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7bcf44` | **COPY** | `(unique, 0x100002ca, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 18 | `0x7bcf4c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x7bcf4c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 20 | `0x7bcf54` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7bcf54` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 22 | `0x7bcf54` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7bcf54` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000086, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7bcf5c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100002f2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x7bcf5c` | **CAST** | `(unique, 0x100002f2, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 26 | `0x7bcf64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7bcf64` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x7bcf64` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100002c6, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7bcf64` | **COPY** | `(unique, 0x100002c6, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 30 | `0x7bcf6c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x7bcf6c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 32 | `0x7bcf70` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7bcf70` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 34 | `0x7bcf70` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7bcf70` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000008e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7bcf7c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 37 | `0x7bcf8c` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0x1388, 4)` | Unsigned integer remainder / modulo |
| 38 | `0x7bcfb8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7bcfb8` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 40 | `0x7bcfc0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (const, 0x3aa4b5be, 4)` | Floating-point multiplication |
| 41 | `0x7bcfc4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 42 | `0x7bcfc8` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x100002f6, 4)` | P-code operation |
| 43 | `0x7bcfc8` | **CAST** | `(unique, 0x100002f6, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 44 | `0x7bcfcc` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x100002fa, 4)` | P-code operation |
| 45 | `0x7bcfcc` | **CAST** | `(unique, 0x100002fa, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 46 | `0x7bcfd0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 47 | `0x7bcfd0` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x7bcfd8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (ram, 0xe2173c, 4)` | Floating-point multiplication |
| 49 | `0x7bcfdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 50 | `0x7bcfdc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7bcfe4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 52 | `0x7bcfe8` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 53 | `0x7bcff0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 54 | `0x7bcff8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 55 | `0x7bcffc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 56 | `0x7bd000` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 57 | `0x7bd004` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x7bd008` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x7bd008` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 60 | `0x7bd008` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7bd008` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000096, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7bd00c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 63 | `0x7bd010` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 64 | `0x7bd014` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 65 | `0x7bd018` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x7bd018` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x7bd01c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5200, 4)` | Store value to memory address |
| 68 | `0x7bd01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7bd01c` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7bd01c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7bd01c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7bd020` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x7bd020` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 74 | `0x7bd020` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7bd020` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000009e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7bd024` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 77 | `0x7bd030` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 78 | `0x7bd030` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 79 | `0x7bd034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 80 | `0x7bd034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7bd034` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7bd034` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7bd034` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7bd034` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7bd034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7bd038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (register, 0x5000, 4)` | Store value to memory address |
| 87 | `0x7bd038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 88 | `0x7bd038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7bd038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7bd038` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7bd038` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7bd038` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7bd038` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7bd038` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7bd038` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7bd038` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7bd038` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7bd038` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7bd038` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7bd050` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 101 | `0x7bd064` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xdac, 4)` | Unsigned integer remainder / modulo |
| 102 | `0x7bd074` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x7bd074` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 104 | `0x7bd078` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (const, 0x3aeb4cc7, 4)` | Floating-point multiplication |
| 105 | `0x7bd080` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 106 | `0x7bd080` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x7bd084` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 108 | `0x7bd088` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x7bd08c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 110 | `0x7bd08c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x7bd090` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 112 | `0x7bd094` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 113 | `0x7bd098` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 114 | `0x7bd09c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise AND |
| 115 | `0x7bd0a0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x7bd0a0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 117 | `0x7bd0a0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7bd0a0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000a6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7bd0a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 120 | `0x7bd0a8` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 121 | `0x7bd0ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x7bd0b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 123 | `0x7bd0b0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x7bd0b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise AND |
| 125 | `0x7bd0b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 126 | `0x7bd0b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7bd0b8` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7bd0b8` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7bd0b8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7bd0bc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x7bd0bc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 132 | `0x7bd0bc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7bd0bc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000ae, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x7bd0c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 135 | `0x7bd0c4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 136 | `0x7bd0c4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 137 | `0x7bd0c4` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7bd0c4` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7bd0c4` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7bd0c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000126, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7bd0cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 142 | `0x7bd0d0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x7bd0d0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7bd0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000136, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7bd0d4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point addition |
| 146 | `0x7bd0d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point addition |
| 147 | `0x7bd0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (register, 0x5200, 4)` | Store value to memory address |
| 148 | `0x7bd0dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7bd0dc` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7bd0dc` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7bd0dc` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7bd0dc` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7bd0dc` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7bd0e0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point addition |
| 155 | `0x7bd0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 156 | `0x7bd0e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7bd0e4` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7bd0e4` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7bd0e4` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7bd0e4` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7bd0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7bd0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 163 | `0x7bd0e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7bd0e8` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7bd0e8` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7bd0e8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7bd0e8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7bd0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7bd100` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 170 | `0x7bd11c` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xbb8, 4)` | Unsigned integer remainder / modulo |
| 171 | `0x7bd120` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 172 | `0x7bd124` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x7bd124` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 174 | `0x7bd128` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3b09421f, 4)` | Floating-point multiplication |
| 175 | `0x7bd12c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 176 | `0x7bd12c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x7bd130` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 178 | `0x7bd134` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 179 | `0x7bd138` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 180 | `0x7bd13c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 181 | `0x7bd140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 182 | `0x7bd144` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 183 | `0x7bd148` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x7bd148` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 185 | `0x7bd148` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7bd148` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000b6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7bd14c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 188 | `0x7bd150` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 189 | `0x7bd154` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 190 | `0x7bd158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 191 | `0x7bd158` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x7bd15c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4)` | Store value to memory address |
| 193 | `0x7bd15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7bd15c` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7bd15c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7bd15c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7bd160` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x7bd160` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 199 | `0x7bd160` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7bd160` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000be, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x7bd164` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 202 | `0x7bd164` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 203 | `0x7bd164` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7bd164` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7bd164` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7bd164` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000186, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7bd168` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x7bd168` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7bd168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7bd16c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 211 | `0x7bd174` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 212 | `0x7bd174` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 213 | `0x7bd178` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 214 | `0x7bd17c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 215 | `0x7bd188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 216 | `0x7bd188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 217 | `0x7bd188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7bd188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7bd188` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7bd188` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7bd188` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7bd188` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7bd188` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7bd188` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7bd188` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7bd188` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7bd188` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7bd188` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7bd18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 230 | `0x7bd18c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7bd18c` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7bd18c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7bd18c` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7bd18c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7bd18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7bd190` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4028, 8)` | Direct function call |
| 237 | `0x7bd190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7bd190` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7bd190` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7bd190` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7bd198` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 242 | `0x7bd198` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 243 | `0x7bd198` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7bd198` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7bd198` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7bd198` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7bd1a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x7bd1a0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7bd1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7bd1b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 251 | `0x7bd1b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 252 | `0x7bd1b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x7bd1bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 254 | `0x7bd1bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x7bd1c0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 256 | `0x7bd1c0` | **CBRANCH** | `` | `(ram, 0x7bd1c4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x7bd1c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x7bd1c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 259 | `0x7bd1c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3e8a3d71, 4)` | Floating-point addition |
| 260 | `0x7bd1c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7bd1c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 262 | `0x7bd1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7bd1c8` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7bd1c8` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7bd1c8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7bd1cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 267 | `0x7bd1cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 268 | `0x7bd1cc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7bd1cc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7bd1cc` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7bd1cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7bd1d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x7bd1d8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7bd1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7bd1dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 276 | `0x7bd1e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 277 | `0x7bd1e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 278 | `0x7bd1e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 279 | `0x7bd1e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 280 | `0x7bd1ec` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f7d70a4, 4)` | Direct copy/assignment of a value |
| 281 | `0x7bd1f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 282 | `0x7bd1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7bd1f8` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7bd1f8` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7bd1f8` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7bd1fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 287 | `0x7bd1fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 288 | `0x7bd208` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 289 | `0x7bd210` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 290 | `0x7bd220` | **CBRANCH** | `` | `(ram, 0x7bd224, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7bd220` | **BOOL_OR** | `(unique, 0x10000080, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 292 | `0x7bd220` | **COPY** | `(unique, 0x100002e6, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 293 | `0x7bd220` | **COPY** | `(unique, 0x100002ea, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 294 | `0x7bd224` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100002e6, 4), (unique, 0x100002ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7bd228` | **CBRANCH** | `` | `(ram, 0x7bd22c, 1), (unique, 0x10000083, 1)` | Conditional branch based on boolean condition |
| 296 | `0x7bd228` | **FLOAT_LESSEQUAL** | `(unique, 0x10000070, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 297 | `0x7bd228` | **BOOL_AND** | `(unique, 0x10000083, 1)` | `(register, 0x100, 1), (unique, 0x10000070, 1)` | Boolean AND |
| 298 | `0x7bd228` | **COPY** | `(unique, 0x100002de, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 299 | `0x7bd228` | **COPY** | `(unique, 0x100002e2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 300 | `0x7bd22c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21744, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 301 | `0x7bd22c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002de, 4), (unique, 0x100002e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7bd230` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 303 | `0x7bd230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7bd230` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7bd230` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7bd230` | **INDIRECT** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7bd244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 308 | `0x7bd244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 309 | `0x7bd244` | **COPY** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4)` | Direct copy/assignment of a value |
| 310 | `0x7bd244` | **COPY** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4)` | Direct copy/assignment of a value |
| 311 | `0x7bd244` | **COPY** | `(ram, 0xe21744, 4)` | `(ram, 0xe21744, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_REM | Unsigned integer remainder / modulo |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X | (register, 0x4000, 4) | ? | — | 43 | 1359 | 1316 |
| uVar3 | (unique, 0x39c00, 4) | ? | — | 118 | 1369 | 1251 |
| uVar3 | (unique, 0x100002d6, 4) | ? | — | 877 | 1360 | 483 |
| uVar3 | (unique, 0x100002da, 4) | ? | — | 877 | 1361 | 484 |
| uVar4 | (unique, 0x39c00, 4) | ? | — | 72 | 1368 | 1296 |
| uVar4 | (unique, 0x100002ce, 4) | ? | — | 876 | 1358 | 482 |
| uVar4 | (unique, 0x100002d2, 4) | ? | — | 876 | 1359 | 483 |
| BigWavesAmpl | (register, 0x5000, 4) | ? | — | 264 | 264 | 0 |
| fVar5 | (unique, 0x100002de, 4) | ? | — | 1009 | 1362 | 353 |
| fVar5 | (unique, 0x100002e2, 4) | ? | — | 1009 | 1363 | 354 |
| fVar5 | (unique, 0x100002e6, 4) | ? | — | 1029 | 1364 | 335 |
| fVar5 | (unique, 0x100002ea, 4) | ? | — | 1029 | 1365 | 336 |
| fVar5 | (register, 0x5000, 4) | ? | — | 264 | 298 | 34 |
| fVar5 | (register, 0x5000, 4) | ? | — | 308 | 318 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 392 | 409 | 17 |
| fVar5 | (register, 0x5000, 4) | ? | — | 453 | 469 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 555 | 613 | 58 |
| fVar5 | (register, 0x5000, 4) | ? | — | 701 | 1010 | 309 |
| fVar5 | (register, 0x5000, 4) | ? | — | 688 | 1010 | 322 |
| fVar5 | (register, 0x5000, 4) | ? | — | 696 | 1010 | 314 |
| fVar5 | (register, 0x5000, 4) | ? | — | 841 | 1009 | 168 |
| fVar5 | (register, 0x5000, 4) | ? | — | 735 | 754 | 19 |
| fVar5 | (register, 0x5040, 4) | ? | — | 1029 | 1362 | 333 |
| Y | (register, 0x4008, 4) | ? | — | 27 | 1361 | 1334 |
| fVar6 | (register, 0x5000, 4) | ? | — | 755 | 1363 | 608 |
| fVar6 | (register, 0x5040, 4) | ? | — | 546 | 574 | 28 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 215 | 539 | 324 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 223 | 523 | 300 |
| pResultHeight | (register, 0x4010, 8) | ? | — | 259 | 586 | 327 |
| SmallWavesAmpl | (register, 0x5020, 4) | ? | — | 416 | 555 | 139 |
| fVar8 | (register, 0x5200, 4) | ? | — | 237 | 277 | 40 |
| pResultHighLight | (register, 0x4020, 8) | ? | — | 753 | 847 | 94 |
| pResultShading | (register, 0x4018, 8) | ? | — | 704 | 704 | 0 |
| pNormal | (register, 0x4028, 8) | ? | — | 640 | 1333 | 693 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 82 | 875 | 793 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 72 | 875 | 803 |
| uVar1 | (unique, 0x100002ca, 4) | ? | — | 875 | 1357 | 482 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 128 | 874 | 746 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 118 | 874 | 756 |
| uVar2 | (unique, 0x100002c6, 4) | ? | — | 874 | 1356 | 482 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | typedef Int32 sdword | 1 |
| BigWavesAmpl | float | 1 |
| Y | typedef Int32 sdword | 1 |
| pResultHeight | float * | 1 |
| SmallWavesAmpl | float | 1 |
| pResultHighLight | float * | 1 |
| pResultShading | float * | 1 |
| pNormal | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x39c00, 4) | 0x7bcf28 | CAST@0x7bcf5c, COPY@0x7bcf64, INT_ADD@0x7bcf64, CAST@0x7bcfcc |
| uVar4 | (unique, 0x39c00, 4) | 0x7bcf38 | CAST@0x7bcf3c, COPY@0x7bcf44, INT_ADD@0x7bcf44, CAST@0x7bcfc8 |
| fVar5 | (register, 0x5000, 4) | 0x7bd1c4 | FLOAT_MULT@0x7bd1c4 |
| fVar5 | (register, 0x5000, 4) | 0x7bd22c | FLOAT_MULT@0x7bd22c |
| fVar5 | (register, 0x5040, 4) | 0x7bd224 | COPY@0x7bd228 |
| uVar1 | (unique, 0x34700, 4) | 0x7bcf44 | INT_RIGHT@0x7bcf4c |
| uVar2 | (unique, 0x34700, 4) | 0x7bcf64 | INT_RIGHT@0x7bcf6c |

### SSA Def-Use Graph

Nodes: 40 | Edges: 127

## Decompiler AST

Nodes: 640 | Edges: 639

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bcf08 | — |
| block_1 | BlockNode | B1 | 0x7bcf28 | — |
| block_2 | BlockNode | B2 | 0x7bcf28 | — |
| block_3 | BlockNode | B3 | 0x7bcf38 | — |
| block_4 | BlockNode | B4 | 0x7bcf38 | — |
| block_5 | BlockNode | B5 | 0x7bcf44 | — |
| block_6 | BlockNode | B6 | 0x7bcf44 | — |
| block_7 | BlockNode | B7 | 0x7bcf64 | — |
| block_8 | BlockNode | B8 | 0x7bcf64 | — |
| block_9 | BlockNode | B9 | 0x7bd1c0 | — |
| block_10 | BlockNode | B10 | 0x7bd1c4 | — |
| block_11 | BlockNode | B11 | 0x7bd220 | — |
| block_12 | BlockNode | B12 | 0x7bd224 | — |
| block_13 | BlockNode | B13 | 0x7bd228 | — |
| block_14 | BlockNode | B14 | 0x7bd22c | — |
| stmt_0 | StmtNode | assignment | 0x7bcf1c | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bcf28 | 1 |
| expr_3 | ExprNode | (unique, 0x39c00, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7bcf28 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bcf28 | 3 |
| expr_7 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100002d6, 4), (unique, 0x100002da, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bcf28 | 4 |
| expr_9 | ExprNode | (unique, 0x100002d6, 4) (unique, 0x39c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bcf28 | 5 |
| expr_11 | ExprNode | (unique, 0x100002da, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bcf2c | 6 |
| expr_13 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bcf38 | 7 |
| expr_15 | ExprNode | (unique, 0x39c00, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7bcf38 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bcf38 | 9 |
| expr_19 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100002ce, 4), (unique, 0x100002d2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bcf38 | 10 |
| expr_21 | ExprNode | (unique, 0x100002ce, 4) (unique, 0x39c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bcf38 | 11 |
| expr_23 | ExprNode | (unique, 0x100002d2, 4) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bcf3c | 12 |
| expr_25 | ExprNode | (register, 0x107, 1) (unique, 0x100002ee, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bcf3c | 13 |
| expr_27 | ExprNode | (unique, 0x100002ee, 4) (unique, 0x39c00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7bcf44 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bcf44 | 15 |
| expr_31 | ExprNode | (unique, 0x34700, 4) (unique, 0x39c00, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bcf44 | 16 |
| expr_33 | ExprNode | (unique, 0x34700, 4) (unique, 0x100002ca, 4), (unique, 0x34700, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bcf44 | 17 |
| expr_35 | ExprNode | (unique, 0x100002ca, 4) (unique, 0x39c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bcf4c | 18 |
| expr_37 | ExprNode | (unique, 0x81900, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bcf4c | 19 |
| expr_39 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bcf54 | 20 |
| expr_41 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7bcf54 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bcf54 | 22 |
| expr_45 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0x862ef8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bcf54 | 23 |
| expr_47 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000086, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x7bcf5c | 24 |
| expr_49 | ExprNode | (register, 0x107, 1) (unique, 0x100002f2, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bcf5c | 25 |
| expr_51 | ExprNode | (unique, 0x100002f2, 4) (unique, 0x39c00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7bcf64 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bcf64 | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (unique, 0x39c00, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bcf64 | 28 |
| expr_57 | ExprNode | (unique, 0x34700, 4) (unique, 0x100002c6, 4), (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bcf64 | 29 |
| expr_59 | ExprNode | (unique, 0x100002c6, 4) (unique, 0x39c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bcf6c | 30 |
| expr_61 | ExprNode | (unique, 0x81900, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bcf6c | 31 |
| expr_63 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bcf70 | 32 |
| expr_65 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7bcf70 | 33 |
| expr_67 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bcf70 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0x862f18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bcf70 | 35 |
| expr_71 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000008e, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x7bcf7c | 36 |
| expr_73 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bcf8c | 37 |
| expr_75 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (const, 0x1388, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bcfb8 | 38 |
| expr_77 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bcfb8 | 39 |
| expr_79 | ExprNode | (register, 0x5260, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bcfc0 | 40 |
| expr_81 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (const, 0x3aa4b5be, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bcfc4 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bcfc8 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (unique, 0x100002f6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bcfc8 | 43 |
| expr_87 | ExprNode | (unique, 0x100002f6, 4) (unique, 0x39c00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bcfcc | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (unique, 0x100002fa, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bcfcc | 45 |
| expr_91 | ExprNode | (unique, 0x100002fa, 4) (unique, 0x39c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bcfd0 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3dc90fdb, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bcfd0 | 47 |
| expr_95 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bcfd8 | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (ram, 0xe2173c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bcfdc | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3dc90fdb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bcfdc | 50 |
| expr_101 | ExprNode | (register, 0x5200, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bcfe4 | 51 |
| expr_103 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x43800000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bcfe8 | 52 |
| expr_105 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bcff0 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 4) (register, 0x5200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bcff8 | 54 |
| expr_109 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bcffc | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xff, 4) | — | — |
| stmt_112 | StmtNode | load | 0x7bd000 | 56 |
| expr_113 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bd004 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bd008 | 58 |
| expr_117 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_118 | StmtNode | load | 0x7bd008 | 59 |
| expr_119 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bd008 | 60 |
| expr_121 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bd008 | 61 |
| expr_123 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000096, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x7bd00c | 62 |
| expr_125 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x42800000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bd010 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 4) (register, 0x5200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bd014 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xff, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bd018 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bd018 | 66 |
| expr_133 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | store | 0x7bd01c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bd01c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x121, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bd01c | 69 |
| expr_139 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x121, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bd01c | 70 |
| expr_141 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x121, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bd01c | 71 |
| expr_143 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x121, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bd020 | 72 |
| expr_145 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_146 | StmtNode | load | 0x7bd020 | 73 |
| expr_147 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bd020 | 74 |
| expr_149 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bd020 | 75 |
| expr_151 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000009e, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_152 | StmtNode | assignment | 0x7bd024 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dc90fdb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bd030 | 77 |
| expr_155 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bd030 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (unique, 0x19a400, 4) | — | — |
| stmt_158 | StmtNode | store | 0x7bd034 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bd034 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bd034 | 81 |
| expr_163 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x13a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bd034 | 82 |
| expr_165 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x13a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bd034 | 83 |
| expr_167 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x13a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bd034 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bd034 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x7bd038 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x7bd038 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bd038 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bd038 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bd038 | 90 |
| expr_181 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x13c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bd038 | 91 |
| expr_183 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x13e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bd038 | 92 |
| expr_185 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x13c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bd038 | 93 |
| expr_187 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x13e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bd038 | 94 |
| expr_189 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x13c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bd038 | 95 |
| expr_191 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x13e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bd038 | 96 |
| expr_193 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bd038 | 97 |
| expr_195 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bd038 | 98 |
| expr_197 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bd038 | 99 |
| expr_199 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bd050 | 100 |
| expr_201 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bd064 | 101 |
| expr_203 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (const, 0xdac, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bd074 | 102 |
| expr_205 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bd074 | 103 |
| expr_207 | ExprNode | (register, 0x5220, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bd078 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5220, 4), (const, 0x3aeb4cc7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bd080 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3e7775fa, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bd080 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | load | 0x7bd084 | 107 |
| expr_215 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bd088 | 108 |
| expr_217 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bd08c | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3df775fa, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bd08c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bd090 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43800000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bd094 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bd098 | 113 |
| expr_227 | ExprNode | (register, 0x4070, 4) (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bd09c | 114 |
| expr_229 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0xff, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bd0a0 | 115 |
| expr_231 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_232 | StmtNode | load | 0x7bd0a0 | 116 |
| expr_233 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bd0a0 | 117 |
| expr_235 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bd0a0 | 118 |
| expr_237 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000a6, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_238 | StmtNode | assignment | 0x7bd0a4 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42800000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bd0a8 | 120 |
| expr_241 | ExprNode | (register, 0x4070, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bd0ac | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bd0b0 | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bd0b0 | 123 |
| expr_247 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bd0b4 | 124 |
| expr_249 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0xff, 4) | — | — |
| stmt_250 | StmtNode | store | 0x7bd0b8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x50e0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bd0b8 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1aa, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bd0b8 | 127 |
| expr_255 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x1aa, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bd0b8 | 128 |
| expr_257 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x1aa, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bd0b8 | 129 |
| expr_259 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x1aa, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bd0bc | 130 |
| expr_261 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_262 | StmtNode | load | 0x7bd0bc | 131 |
| expr_263 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bd0bc | 132 |
| expr_265 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bd0bc | 133 |
| expr_267 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000ae, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_268 | StmtNode | assignment | 0x7bd0c0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e7775fa, 4) | — | — |
| stmt_270 | StmtNode | load | 0x7bd0c4 | 135 |
| expr_271 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_272 | StmtNode | load | 0x7bd0c4 | 136 |
| expr_273 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bd0c4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bd0c4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000126, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bd0c4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bd0c4 | 140 |
| expr_281 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000126, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bd0cc | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_284 | StmtNode | load | 0x7bd0d0 | 142 |
| expr_285 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bd0d0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000136, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bd0d0 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000136, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bd0d4 | 145 |
| expr_291 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bd0d8 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_294 | StmtNode | store | 0x7bd0dc | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (register, 0x5200, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bd0dc | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1db, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7bd0dc | 149 |
| expr_299 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x1db, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bd0dc | 150 |
| expr_301 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x1db, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bd0dc | 151 |
| expr_303 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x1db, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7bd0dc | 152 |
| expr_305 | ExprNode | (unique, 0x10000146, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bd0dc | 153 |
| expr_307 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bd0e0 | 154 |
| expr_309 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | store | 0x7bd0e4 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bd0e4 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bd0e4 | 157 |
| expr_315 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x1e2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bd0e4 | 158 |
| expr_317 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x1e2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7bd0e4 | 159 |
| expr_319 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x1e2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bd0e4 | 160 |
| expr_321 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bd0e4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | store | 0x7bd0e8 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7bd0e8 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bd0e8 | 164 |
| expr_329 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x1e4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bd0e8 | 165 |
| expr_331 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x1e4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bd0e8 | 166 |
| expr_333 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x1e4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bd0e8 | 167 |
| expr_335 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bd0e8 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bd100 | 169 |
| expr_339 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bd11c | 170 |
| expr_341 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (const, 0xbb8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bd120 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7bd124 | 172 |
| expr_345 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7bd124 | 173 |
| expr_347 | ExprNode | (register, 0x50c0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bd128 | 174 |
| expr_349 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3b09421f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bd12c | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3ea0d97c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bd12c | 176 |
| expr_353 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bd130 | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (const, 0x43800000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bd134 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bd138 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bd13c | 180 |
| expr_361 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bd140 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | load | 0x7bd144 | 182 |
| expr_365 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bd148 | 183 |
| expr_367 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_368 | StmtNode | load | 0x7bd148 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bd148 | 185 |
| expr_371 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bd148 | 186 |
| expr_373 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000b6, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_374 | StmtNode | assignment | 0x7bd14c | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42800000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bd150 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bd154 | 189 |
| expr_379 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bd158 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bd158 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | store | 0x7bd15c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bd15c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bd15c | 194 |
| expr_389 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x24a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bd15c | 195 |
| expr_391 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x24a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bd15c | 196 |
| expr_393 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x24a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bd160 | 197 |
| expr_395 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_396 | StmtNode | load | 0x7bd160 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bd160 | 199 |
| expr_399 | ExprNode | (unique, 0x100000be, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bd160 | 200 |
| expr_401 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000be, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_402 | StmtNode | load | 0x7bd164 | 201 |
| expr_403 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_404 | StmtNode | load | 0x7bd164 | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bd164 | 203 |
| expr_407 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bd164 | 204 |
| expr_409 | ExprNode | (unique, 0x10000186, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bd164 | 205 |
| expr_411 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bd164 | 206 |
| expr_413 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000186, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | load | 0x7bd168 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bd168 | 208 |
| expr_417 | ExprNode | (unique, 0x10000196, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bd168 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bd16c | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ea0d97c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bd174 | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bd174 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bd178 | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bd17c | 214 |
| expr_429 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | store | 0x7bd188 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027e, 8), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | store | 0x7bd188 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bd188 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bd188 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bd188 | 219 |
| expr_439 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x27a, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bd188 | 220 |
| expr_441 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x27c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bd188 | 221 |
| expr_443 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x27a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bd188 | 222 |
| expr_445 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x27c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7bd188 | 223 |
| expr_447 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x27a, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7bd188 | 224 |
| expr_449 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x27c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7bd188 | 225 |
| expr_451 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7bd188 | 226 |
| expr_453 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7bd188 | 227 |
| expr_455 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7bd188 | 228 |
| expr_457 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ae, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | store | 0x7bd18c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bd18c | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7bd18c | 231 |
| expr_463 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x27e, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7bd18c | 232 |
| expr_465 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x27e, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7bd18c | 233 |
| expr_467 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x27e, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7bd18c | 234 |
| expr_469 | ExprNode | (unique, 0x100001be, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7bd18c | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | call | 0x7bd190 | 236 |
| expr_473 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4028, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7bd190 | 237 |
| expr_475 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x280, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7bd190 | 238 |
| expr_477 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x280, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7bd190 | 239 |
| expr_479 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x280, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7bd190 | 240 |
| expr_481 | ExprNode | (ram, 0xe21744, 4) (ram, 0xe21744, 4), (const, 0x280, 4) | — | — |
| stmt_482 | StmtNode | load | 0x7bd198 | 241 |
| expr_483 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bcf1c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x7bcf28 | (unique, 0x39c00, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x39c00, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x7bcf28 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 3 | 0x7bcf28 | (unique, 0x39c00, 4) = phi((unique, 0x100002d6, 4), (unique, 0x100002da, 4)) | (unique, 0x39c00, 4) | (unique, 0x100002d6, 4), (unique, 0x100002da, 4) | inferred |
| 4 | 0x7bcf28 | (unique, 0x100002d6, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100002d6, 4) | (unique, 0x39c00, 4) | inferred |
| 5 | 0x7bcf28 | (unique, 0x100002da, 4) = copy((register, 0x4008, 4)) | (unique, 0x100002da, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x7bcf2c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x7bcf38 | (unique, 0x39c00, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x39c00, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x7bcf38 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 9 | 0x7bcf38 | (unique, 0x39c00, 4) = phi((unique, 0x100002ce, 4), (unique, 0x100002d2, 4)) | (unique, 0x39c00, 4) | (unique, 0x100002ce, 4), (unique, 0x100002d2, 4) | inferred |
| 10 | 0x7bcf38 | (unique, 0x100002ce, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100002ce, 4) | (unique, 0x39c00, 4) | inferred |
| 11 | 0x7bcf38 | (unique, 0x100002d2, 4) = copy((register, 0x4000, 4)) | (unique, 0x100002d2, 4) | (register, 0x4000, 4) | inferred |
| 12 | 0x7bcf3c | (register, 0x107, 1) = int_sless((unique, 0x100002ee, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100002ee, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7bcf3c | (unique, 0x100002ee, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100002ee, 4) | (unique, 0x39c00, 4) | inferred |
| 14 | 0x7bcf44 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 15 | 0x7bcf44 | (unique, 0x34700, 4) = (unique, 0x39c00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (const, 0x1, 4) | exact |
| 16 | 0x7bcf44 | (unique, 0x34700, 4) = phi((unique, 0x100002ca, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100002ca, 4), (unique, 0x34700, 4) | inferred |
| 17 | 0x7bcf44 | (unique, 0x100002ca, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100002ca, 4) | (unique, 0x39c00, 4) | inferred |
| 18 | 0x7bcf4c | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 19 | 0x7bcf4c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 20 | 0x7bcf54 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 21 | 0x7bcf54 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 22 | 0x7bcf54 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0x862ef8, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0x862ef8, 8) | inferred |
| 23 | 0x7bcf54 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000086, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000086, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7bcf5c | (register, 0x107, 1) = int_sless((unique, 0x100002f2, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100002f2, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7bcf5c | (unique, 0x100002f2, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100002f2, 4) | (unique, 0x39c00, 4) | inferred |
| 26 | 0x7bcf64 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 27 | 0x7bcf64 | (unique, 0x34700, 4) = (unique, 0x39c00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (const, 0x1, 4) | exact |
| 28 | 0x7bcf64 | (unique, 0x34700, 4) = phi((unique, 0x100002c6, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100002c6, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x7bcf64 | (unique, 0x100002c6, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100002c6, 4) | (unique, 0x39c00, 4) | inferred |
| 30 | 0x7bcf6c | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 31 | 0x7bcf6c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 32 | 0x7bcf70 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 33 | 0x7bcf70 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 34 | 0x7bcf70 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x862f18, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x862f18, 8) | inferred |
| 35 | 0x7bcf70 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000008e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000008e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7bcf7c | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xdbcd08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | exact |
| 37 | 0x7bcf8c | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0x1388, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0x1388, 4) | inferred |
| 38 | 0x7bcfb8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 39 | 0x7bcfb8 | (register, 0x5260, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5260, 4) | (unique, 0x2b9700, 8) | inferred |
| 40 | 0x7bcfc0 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (const, 0x3aa4b5be, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (const, 0x3aa4b5be, 4) | inferred |
| 41 | 0x7bcfc4 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 42 | 0x7bcfc8 | (register, 0x50e0, 4) = int2float((unique, 0x100002f6, 4)) | (register, 0x50e0, 4) | (unique, 0x100002f6, 4) | inferred |
| 43 | 0x7bcfc8 | (unique, 0x100002f6, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100002f6, 4) | (unique, 0x39c00, 4) | inferred |
| 44 | 0x7bcfcc | (register, 0x50a0, 4) = int2float((unique, 0x100002fa, 4)) | (register, 0x50a0, 4) | (unique, 0x100002fa, 4) | inferred |
| 45 | 0x7bcfcc | (unique, 0x100002fa, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100002fa, 4) | (unique, 0x39c00, 4) | inferred |
| 46 | 0x7bcfd0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3dc90fdb, 4) | inferred |
| 47 | 0x7bcfd0 | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x7bcfd8 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (ram, 0xe2173c, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (ram, 0xe2173c, 4) | inferred |
| 49 | 0x7bcfdc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3dc90fdb, 4) | inferred |
| 50 | 0x7bcfdc | (register, 0x5200, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7bcfe4 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x43800000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x43800000, 4) | inferred |
| 52 | 0x7bcfe8 | (register, 0x5200, 4) = float_div((register, 0x5200, 4), (const, 0x40c90fdb, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x40c90fdb, 4) | inferred |
| 53 | 0x7bcff0 | (register, 0x4058, 4) = trunc((register, 0x5200, 4)) | (register, 0x4058, 4) | (register, 0x5200, 4) | inferred |
| 54 | 0x7bcff8 | (register, 0x5260, 4) = float_add((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 55 | 0x7bcffc | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 56 | 0x7bd000 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 57 | 0x7bd004 | (register, 0x5000, 4) = float_mult((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7bd008 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 59 | 0x7bd008 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 60 | 0x7bd008 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 61 | 0x7bd008 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000096, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000096, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 62 | 0x7bd00c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0x42800000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x42800000, 4) | inferred |
| 63 | 0x7bd010 | (register, 0x4058, 4) = trunc((register, 0x5200, 4)) | (register, 0x4058, 4) | (register, 0x5200, 4) | inferred |
| 64 | 0x7bd014 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 65 | 0x7bd018 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x7bd018 | (register, 0x5200, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x7bd01c | *((register, 0x4010, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5200, 4) | exact |
| 68 | 0x7bd01c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x121, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x121, 4) | inferred |
| 69 | 0x7bd01c | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x121, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x121, 4) | inferred |
| 70 | 0x7bd01c | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x121, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x121, 4) | inferred |
| 71 | 0x7bd01c | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x121, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x121, 4) | inferred |
| 72 | 0x7bd020 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 73 | 0x7bd020 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 74 | 0x7bd020 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 75 | 0x7bd020 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000009e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000009e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 76 | 0x7bd024 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3dc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dc90fdb, 4) | inferred |
| 77 | 0x7bd030 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 78 | 0x7bd030 | (register, 0x5000, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5000, 4) | (unique, 0x19a400, 4) | inferred |
| 79 | 0x7bd034 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 80 | 0x7bd034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 81 | 0x7bd034 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x13a, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x13a, 4) | inferred |
| 82 | 0x7bd034 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x13a, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x13a, 4) | inferred |
| 83 | 0x7bd034 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x13a, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x13a, 4) | inferred |
| 84 | 0x7bd034 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7bd034 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7bd038 | *((unique, 0x10000226, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (register, 0x5000, 4) | exact |
| 87 | 0x7bd038 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 88 | 0x7bd038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 89 | 0x7bd038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 90 | 0x7bd038 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x13c, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x13c, 4) | inferred |
| 91 | 0x7bd038 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x13e, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x13e, 4) | inferred |
| 92 | 0x7bd038 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x13c, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x13c, 4) | inferred |
| 93 | 0x7bd038 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x13e, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x13e, 4) | inferred |
| 94 | 0x7bd038 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x13c, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x13c, 4) | inferred |
| 95 | 0x7bd038 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x13e, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x13e, 4) | inferred |
| 96 | 0x7bd038 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7bd038 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7bd038 | (unique, 0x10000226, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7bd038 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7bd050 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xdbcd08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | exact |
| 101 | 0x7bd064 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xdac, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xdac, 4) | inferred |
| 102 | 0x7bd074 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 103 | 0x7bd074 | (register, 0x5220, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5220, 4) | (unique, 0x2b9700, 8) | inferred |
| 104 | 0x7bd078 | (register, 0x5000, 4) = float_mult((register, 0x5220, 4), (const, 0x3aeb4cc7, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (const, 0x3aeb4cc7, 4) | inferred |
| 105 | 0x7bd080 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3e7775fa, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3e7775fa, 4) | inferred |
| 106 | 0x7bd080 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x7bd084 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 108 | 0x7bd088 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x7bd08c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3df775fa, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3df775fa, 4) | inferred |
| 110 | 0x7bd08c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x7bd090 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43800000, 4) | inferred |
| 112 | 0x7bd094 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 113 | 0x7bd098 | (register, 0x4070, 4) = trunc((register, 0x5000, 4)) | (register, 0x4070, 4) | (register, 0x5000, 4) | inferred |
| 114 | 0x7bd09c | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 115 | 0x7bd0a0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 116 | 0x7bd0a0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 117 | 0x7bd0a0 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 118 | 0x7bd0a0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000a6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000a6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 119 | 0x7bd0a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42800000, 4) | inferred |
| 120 | 0x7bd0a8 | (register, 0x4070, 4) = trunc((register, 0x5000, 4)) | (register, 0x4070, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x7bd0ac | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x7bd0b0 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x7bd0b0 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x7bd0b4 | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 125 | 0x7bd0b8 | *((register, 0x4010, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x50e0, 4) | exact |
| 126 | 0x7bd0b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 127 | 0x7bd0b8 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x1aa, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x1aa, 4) | inferred |
| 128 | 0x7bd0b8 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x1aa, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x1aa, 4) | inferred |
| 129 | 0x7bd0b8 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x1aa, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x1aa, 4) | inferred |
| 130 | 0x7bd0bc | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 131 | 0x7bd0bc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 132 | 0x7bd0bc | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 133 | 0x7bd0bc | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000ae, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000ae, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 134 | 0x7bd0c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e7775fa, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e7775fa, 4) | inferred |
| 135 | 0x7bd0c4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 136 | 0x7bd0c4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 137 | 0x7bd0c4 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7bd0c4 | (unique, 0x10000126, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7bd0c4 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7bd0c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000126, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7bd0cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 142 | 0x7bd0d0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x7bd0d0 | (unique, 0x10000136, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7bd0d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000136, 8), (const, 0x8, 8) | inferred |
| 145 | 0x7bd0d4 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 146 | 0x7bd0d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 147 | 0x7bd0dc | *((unique, 0x1000024e, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (register, 0x5200, 4) | exact |
| 148 | 0x7bd0dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 149 | 0x7bd0dc | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x1db, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x1db, 4) | inferred |
| 150 | 0x7bd0dc | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x1db, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x1db, 4) | inferred |
| 151 | 0x7bd0dc | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x1db, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x1db, 4) | inferred |
| 152 | 0x7bd0dc | (unique, 0x10000146, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7bd0dc | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7bd0e0 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (const, 0x0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 155 | 0x7bd0e4 | *((unique, 0xc000, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4) | exact |
| 156 | 0x7bd0e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e2, 4) | inferred |
| 157 | 0x7bd0e4 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x1e2, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x1e2, 4) | inferred |
| 158 | 0x7bd0e4 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x1e2, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x1e2, 4) | inferred |
| 159 | 0x7bd0e4 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x1e2, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x1e2, 4) | inferred |
| 160 | 0x7bd0e4 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7bd0e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 162 | 0x7bd0e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 163 | 0x7bd0e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e4, 4) | inferred |
| 164 | 0x7bd0e8 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x1e4, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x1e4, 4) | inferred |
| 165 | 0x7bd0e8 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x1e4, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x1e4, 4) | inferred |
| 166 | 0x7bd0e8 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x1e4, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x1e4, 4) | inferred |
| 167 | 0x7bd0e8 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7bd0e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x4, 8) | inferred |
| 169 | 0x7bd100 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xdbcd08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | exact |
| 170 | 0x7bd11c | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xbb8, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xbb8, 4) | inferred |
| 171 | 0x7bd120 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 172 | 0x7bd124 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 173 | 0x7bd124 | (register, 0x50c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 174 | 0x7bd128 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x3b09421f, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3b09421f, 4) | inferred |
| 175 | 0x7bd12c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3ea0d97c, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3ea0d97c, 4) | inferred |
| 176 | 0x7bd12c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x7bd130 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (const, 0x43800000, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x43800000, 4) | inferred |
| 178 | 0x7bd134 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40c90fdb, 4) | inferred |
| 179 | 0x7bd138 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 180 | 0x7bd13c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 181 | 0x7bd140 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x7bd144 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 183 | 0x7bd148 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 184 | 0x7bd148 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 185 | 0x7bd148 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 186 | 0x7bd148 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000b6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000b6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 187 | 0x7bd14c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42800000, 4) | inferred |
| 188 | 0x7bd150 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 189 | 0x7bd154 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 190 | 0x7bd158 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x7bd158 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x7bd15c | *((register, 0x4010, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5020, 4) | exact |
| 193 | 0x7bd15c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 194 | 0x7bd15c | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x24a, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x24a, 4) | inferred |
| 195 | 0x7bd15c | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x24a, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x24a, 4) | inferred |
| 196 | 0x7bd15c | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x24a, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x24a, 4) | inferred |
| 197 | 0x7bd160 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 198 | 0x7bd160 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 199 | 0x7bd160 | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 200 | 0x7bd160 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000be, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000be, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 201 | 0x7bd164 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 202 | 0x7bd164 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 203 | 0x7bd164 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7bd164 | (unique, 0x10000186, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7bd164 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7bd164 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000186, 8), (const, 0x4, 8) | inferred |
| 207 | 0x7bd168 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x7bd168 | (unique, 0x10000196, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7bd168 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 210 | 0x7bd16c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ea0d97c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ea0d97c, 4) | inferred |
| 211 | 0x7bd174 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x7bd174 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 213 | 0x7bd178 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 214 | 0x7bd17c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 215 | 0x7bd188 | *((unique, 0x1000027e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (register, 0x5000, 4) | exact |
| 216 | 0x7bd188 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 217 | 0x7bd188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27a, 4) | inferred |
| 218 | 0x7bd188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27c, 4) | inferred |
| 219 | 0x7bd188 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x27a, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x27a, 4) | inferred |
| 220 | 0x7bd188 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x27c, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x27c, 4) | inferred |
| 221 | 0x7bd188 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x27a, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x27a, 4) | inferred |
| 222 | 0x7bd188 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x27c, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x27c, 4) | inferred |
| 223 | 0x7bd188 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x27a, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x27a, 4) | inferred |
| 224 | 0x7bd188 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x27c, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x27c, 4) | inferred |
| 225 | 0x7bd188 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7bd188 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7bd188 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7bd188 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ae, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7bd18c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 230 | 0x7bd18c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27e, 4) | inferred |
| 231 | 0x7bd18c | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x27e, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x27e, 4) | inferred |
| 232 | 0x7bd18c | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x27e, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x27e, 4) | inferred |
| 233 | 0x7bd18c | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x27e, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x27e, 4) | inferred |
| 234 | 0x7bd18c | (unique, 0x100001be, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7bd18c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 236 | 0x7bd190 | (ram, 0x32b8a0, 8)((register, 0x4028, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4028, 8) | inferred |
| 237 | 0x7bd190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x280, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x280, 4) | inferred |
| 238 | 0x7bd190 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x280, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x280, 4) | inferred |
| 239 | 0x7bd190 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x280, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x280, 4) | inferred |
| 240 | 0x7bd190 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x280, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x280, 4) | inferred |
| 241 | 0x7bd198 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 242 | 0x7bd198 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 243 | 0x7bd198 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7bd198 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7bd198 | (unique, 0x10000296, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7bd198 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d6, 8), (const, 0x4, 8) | inferred |
| 247 | 0x7bd1a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x7bd1a0 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7bd1a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 250 | 0x7bd1b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f13b646, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f13b646, 4) | inferred |
| 251 | 0x7bd1b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f13b646, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f13b646, 4) | inferred |
| 252 | 0x7bd1b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 253 | 0x7bd1bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f13b646, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f13b646, 4) | inferred |
| 254 | 0x7bd1bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x7bd1c0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 256 | 0x7bd1c0 | if ((unique, 0x177b00, 1)) goto (ram, 0x7bd1c4, 1) |  | (ram, 0x7bd1c4, 1), (unique, 0x177b00, 1) | inferred |
| 257 | 0x7bd1c0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 258 | 0x7bd1c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f266666, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f266666, 4) | inferred |
| 259 | 0x7bd1c4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3e8a3d71, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3e8a3d71, 4) | inferred |
| 260 | 0x7bd1c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x7bd1c8 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 262 | 0x7bd1c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c0, 4) | inferred |
| 263 | 0x7bd1c8 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x2c0, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x2c0, 4) | inferred |
| 264 | 0x7bd1c8 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x2c0, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x2c0, 4) | inferred |
| 265 | 0x7bd1c8 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x2c0, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x2c0, 4) | inferred |
| 266 | 0x7bd1cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 267 | 0x7bd1cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 268 | 0x7bd1cc | (unique, 0x100001f6, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7bd1cc | (unique, 0x100001fe, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7bd1cc | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7bd1cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fe, 8), (const, 0x4, 8) | inferred |
| 272 | 0x7bd1d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x7bd1d8 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7bd1d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 275 | 0x7bd1dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f13b646, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f13b646, 4) | inferred |
| 276 | 0x7bd1e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f13b646, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f13b646, 4) | inferred |
| 277 | 0x7bd1e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 278 | 0x7bd1e8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f13b646, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f13b646, 4) | inferred |
| 279 | 0x7bd1e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 280 | 0x7bd1ec | (register, 0x5060, 4) = copy((const, 0x3f7d70a4, 4)) | (register, 0x5060, 4) | (const, 0x3f7d70a4, 4) | inferred |
| 281 | 0x7bd1f8 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 282 | 0x7bd1f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f1, 4) | inferred |
| 283 | 0x7bd1f8 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x2f1, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x2f1, 4) | inferred |
| 284 | 0x7bd1f8 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x2f1, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x2f1, 4) | inferred |
| 285 | 0x7bd1f8 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x2f1, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x2f1, 4) | inferred |
| 286 | 0x7bd1fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 287 | 0x7bd1fc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0a00000, 4) | inferred |
| 288 | 0x7bd208 | (unique, 0x5d00, 1) = float_less((const, 0x3f7d70a4, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (const, 0x3f7d70a4, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x7bd210 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x7bd220 | if ((unique, 0x10000080, 1)) goto (ram, 0x7bd224, 1) |  | (ram, 0x7bd224, 1), (unique, 0x10000080, 1) | inferred |
| 291 | 0x7bd220 | (unique, 0x10000080, 1) = bool_or((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x10000080, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 292 | 0x7bd220 | (unique, 0x100002e6, 4) = copy((register, 0x5100, 4)) | (unique, 0x100002e6, 4) | (register, 0x5100, 4) | inferred |
| 293 | 0x7bd220 | (unique, 0x100002ea, 4) = copy((register, 0x5060, 4)) | (unique, 0x100002ea, 4) | (register, 0x5060, 4) | inferred |
| 294 | 0x7bd224 | (register, 0x5040, 4) = phi((unique, 0x100002e6, 4), (unique, 0x100002ea, 4)) | (register, 0x5040, 4) | (unique, 0x100002e6, 4), (unique, 0x100002ea, 4) | inferred |
| 295 | 0x7bd228 | if ((unique, 0x10000083, 1)) goto (ram, 0x7bd22c, 1) |  | (ram, 0x7bd22c, 1), (unique, 0x10000083, 1) | inferred |
| 296 | 0x7bd228 | (unique, 0x10000070, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f7d70a4, 4)) | (unique, 0x10000070, 1) | (register, 0x5000, 4), (const, 0x3f7d70a4, 4) | inferred |
| 297 | 0x7bd228 | (unique, 0x10000083, 1) = bool_and((register, 0x100, 1), (unique, 0x10000070, 1)) | (unique, 0x10000083, 1) | (register, 0x100, 1), (unique, 0x10000070, 1) | inferred |
| 298 | 0x7bd228 | (unique, 0x100002de, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002de, 4) | (register, 0x5040, 4) | inferred |
| 299 | 0x7bd228 | (unique, 0x100002e2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002e2, 4) | (register, 0x5000, 4) | inferred |
| 300 | 0x7bd22c | (register, 0x5000, 4) = float_mult((ram, 0xe21744, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xe21744, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x7bd22c | (register, 0x5000, 4) = phi((unique, 0x100002de, 4), (unique, 0x100002e2, 4)) | (register, 0x5000, 4) | (unique, 0x100002de, 4), (unique, 0x100002e2, 4) | inferred |
| 302 | 0x7bd230 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 303 | 0x7bd230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34f, 4) | inferred |
| 304 | 0x7bd230 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x34f, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x34f, 4) | inferred |
| 305 | 0x7bd230 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x34f, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x34f, 4) | inferred |
| 306 | 0x7bd230 | (ram, 0xe21744, 4) = indirect((ram, 0xe21744, 4), (const, 0x34f, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4), (const, 0x34f, 4) | inferred |
| 307 | 0x7bd244 | return  |  | (const, 0x0, 8) | inferred |
| 308 | 0x7bd244 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 309 | 0x7bd244 | (ram, 0xdbcd08, 4) = copy((ram, 0xdbcd08, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4) | inferred |
| 310 | 0x7bd244 | (ram, 0xe2173c, 4) = copy((ram, 0xe2173c, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4) | inferred |
| 311 | 0x7bd244 | (ram, 0xe21744, 4) = copy((ram, 0xe21744, 4)) | (ram, 0xe21744, 4) | (ram, 0xe21744, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7bcf08\n0x7bcf28"]
    BB1["Block 1\n0x7bcf28\n0x7bcf28"]
    BB2["Block 2\n0x7bcf28\n0x7bcf38"]
    BB3["Block 3\n0x7bcf38\n0x7bcf38"]
    BB4["Block 4\n0x7bcf38\n0x7bcf44"]
    BB5["Block 5\n0x7bcf44\n0x7bcf44"]
    BB6["Block 6\n0x7bcf44\n0x7bcf64"]
    BB7["Block 7\n0x7bcf64\n0x7bcf64"]
    BB8["Block 8\n0x7bcf64\n0x7bd1c0"]
    BB9["Block 9\n0x7bd1c0\n0x7bd1c0"]
    BB10["Block 10\n0x7bd1c4\n0x7bd220"]
    BB11["Block 11\n0x7bd220\n0x7bd220"]
    BB12["Block 12\n0x7bd224\n0x7bd228"]
    BB13["Block 13\n0x7bd228\n0x7bd228"]
    BB14["Block 14\n0x7bd22c\n0x7bd244"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bcf08 | 0x7bcf28 | 0 | 2 |
| 1 | 0x7bcf28 | 0x7bcf28 | 1 | 1 |
| 2 | 0x7bcf28 | 0x7bcf38 | 2 | 2 |
| 3 | 0x7bcf38 | 0x7bcf38 | 1 | 1 |
| 4 | 0x7bcf38 | 0x7bcf44 | 2 | 2 |
| 5 | 0x7bcf44 | 0x7bcf44 | 1 | 1 |
| 6 | 0x7bcf44 | 0x7bcf64 | 2 | 2 |
| 7 | 0x7bcf64 | 0x7bcf64 | 1 | 1 |
| 8 | 0x7bcf64 | 0x7bd1c0 | 2 | 2 |
| 9 | 0x7bd1c0 | 0x7bd1c0 | 1 | 1 |
| 10 | 0x7bd1c4 | 0x7bd220 | 2 | 2 |
| 11 | 0x7bd220 | 0x7bd220 | 1 | 1 |
| 12 | 0x7bd224 | 0x7bd228 | 2 | 2 |
| 13 | 0x7bd228 | 0x7bd228 | 1 | 1 |
| 14 | 0x7bd22c | 0x7bd244 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7bcf08\n0x7bd247"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bcf08 | 0x7bd247 | 208 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | typedef Int32 sdword |
| parameter | BigWavesAmpl | float |
| parameter | Y | typedef Int32 sdword |
| parameter | pResultHeight | float * |
| parameter | SmallWavesAmpl | float |
| parameter | pResultHighLight | float * |
| parameter | pResultShading | float * |
| parameter | pNormal | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x1000027e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateWavesForCoordinate["CalculateWavesForCoordinate"]
    RenderHighDetailWaterTriangle_OneLayer_caller["RenderHighDetailWaterTriangle_OneLayer"]
    RenderHighDetailWaterTriangle_OneLayer_caller --> CalculateWavesForCoordinate
    RenderHighDetailWaterRectangle_OneLayer_caller["RenderHighDetailWaterRectangle_OneLayer"]
    RenderHighDetailWaterRectangle_OneLayer_caller --> CalculateWavesForCoordinate
    Normalise_callee["Normalise"]
    CalculateWavesForCoordinate -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderHighDetailWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bd704` |
| `RenderHighDetailWaterRectangle_OneLayer` | `CWaterLevel` | `0x7be780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7bd190` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e60` | — | — | INDIRECTION | No | Yes |
| `0x9084b8` | — | — | DATA | No | Yes |
| `0x7bdbdc` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bec30` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWaterLevel::CalculateWavesForCoordinate | CWaterLevel | WRITE | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

