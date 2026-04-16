# Function: `CalculateWavesOnlyForCoordinate`

> **Qualified Name:** `CWaterLevel::CalculateWavesOnlyForCoordinate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ba668` |
| **Signature** | `void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x7ba668` .. `0x7ba82f` |

## Function Metadata

**Comment:**

WaterLevel.cpp:2686
DWARF DIE: 11e5414
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ba668
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: uint | uint
 * TYPE: float | float
 */

/* WaterLevel.cpp:2686
   DWARF DIE: 11e5414
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::CalculateWavesOnlyForCoordinate
               (Int32 X,Int32 Y,float BigWavesAmpl,float SmallWavesAmpl,float *pResultHeight)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float Mult@[???]
                       Unresolved local var: float ArgToSinus@[???] */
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
  fVar6 = MultX[uVar1 >> 1 & 7] * MultY[uVar2 >> 1 & 7] * CWeather::Wavyness;
  fVar7 = (float)(int)uVar3;
  fVar5 = *pResultHeight +
          CMaths::ms_SinTable
          [(int)((((float)((CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset) % 5000) *
                   0.001256637 + (float)(int)uVar4 * 0.09817477 + fVar7 * 0.09817477) * 256.0) /
                6.2831855) & 0xff] * (fVar6 + fVar6) * BigWavesAmpl;
  *pResultHeight = fVar5;
                    /* Begin: inline float SinTabel(float Arg) */
  fVar5 = fVar5 + CMaths::ms_SinTable
                  [(int)((((float)((CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset) % 0xdac) *
                           0.0017951959 + (float)(int)uVar4 * 0.24166098 + fVar7 * 0.12083049) *
                         256.0) / 6.2831855) & 0xff] * fVar6 * SmallWavesAmpl;
  *pResultHeight = fVar5;
                    /* Begin: inline float SinTabel(float Arg) */
  *pResultHeight =
       fVar5 + CMaths::ms_SinTable
               [(int)((((float)((CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset) % 3000) *
                        0.0020943952 + fVar7 * 0.31415927) * 256.0) / 6.2831855) & 0xff] *
               fVar6 * 0.5 * SmallWavesAmpl;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ba668` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x7ba674` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4008, 4)` | Two's complement negation (unary minus) |
| 2 | `0x7ba674` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7ba674` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7ba674` | **COPY** | `(unique, 0x100000a0, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ba674` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ba678` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 7 | `0x7ba684` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 8 | `0x7ba684` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7ba684` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7ba684` | **COPY** | `(unique, 0x10000098, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 11 | `0x7ba684` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 12 | `0x7ba688` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000a8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x7ba688` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 14 | `0x7ba690` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7ba690` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x7ba690` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000094, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7ba690` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 18 | `0x7ba698` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x7ba698` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 20 | `0x7ba6a0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7ba6a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 22 | `0x7ba6a0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ba6a0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000040, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7ba6a8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x7ba6a8` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 26 | `0x7ba6b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7ba6b0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x7ba6b0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000090, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7ba6b0` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 30 | `0x7ba6b8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x7ba6b8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 32 | `0x7ba6bc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7ba6bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 34 | `0x7ba6bc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ba6bc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7ba6c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 37 | `0x7ba6d8` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0x1388, 4)` | Unsigned integer remainder / modulo |
| 38 | `0x7ba704` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7ba704` | **INT2FLOAT** | `(register, 0x5240, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 40 | `0x7ba708` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 41 | `0x7ba710` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (const, 0x3aa4b5be, 4)` | Floating-point multiplication |
| 42 | `0x7ba714` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xe2173c, 4)` | Floating-point multiplication |
| 43 | `0x7ba718` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x100000b0, 4)` | P-code operation |
| 44 | `0x7ba718` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 45 | `0x7ba71c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x100000b4, 4)` | P-code operation |
| 46 | `0x7ba71c` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 47 | `0x7ba720` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 48 | `0x7ba720` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x7ba728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 50 | `0x7ba728` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7ba730` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 52 | `0x7ba734` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 53 | `0x7ba738` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 54 | `0x7ba73c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 55 | `0x7ba740` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 56 | `0x7ba744` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x7ba744` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 58 | `0x7ba744` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ba744` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7ba748` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 61 | `0x7ba74c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 62 | `0x7ba754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x7ba754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x7ba760` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x7ba760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ba760` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ba760` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ba77c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 69 | `0x7ba790` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xdac, 4)` | Unsigned integer remainder / modulo |
| 70 | `0x7ba794` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x7ba794` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 72 | `0x7ba798` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3aeb4cc7, 4)` | Floating-point multiplication |
| 73 | `0x7ba79c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 74 | `0x7ba79c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x7ba7a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 76 | `0x7ba7a0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 77 | `0x7ba7a4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 78 | `0x7ba7a8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 79 | `0x7ba7ac` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 80 | `0x7ba7b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 81 | `0x7ba7b4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x7ba7b4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 83 | `0x7ba7b4` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ba7b4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7ba7b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 86 | `0x7ba7c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 87 | `0x7ba7c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x7ba7c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 89 | `0x7ba7c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ba7c8` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7ba7c8` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ba7e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 93 | `0x7ba7f4` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xbb8, 4)` | Unsigned integer remainder / modulo |
| 94 | `0x7ba7f8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x7ba7f8` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 96 | `0x7ba7fc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3b09421f, 4)` | Floating-point multiplication |
| 97 | `0x7ba800` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 98 | `0x7ba800` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x7ba804` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 100 | `0x7ba808` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 101 | `0x7ba80c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 102 | `0x7ba810` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 103 | `0x7ba814` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x7ba814` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 105 | `0x7ba814` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ba814` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000060, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7ba81c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 108 | `0x7ba820` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 109 | `0x7ba824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x7ba824` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x7ba828` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 112 | `0x7ba828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7ba828` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ba828` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ba82c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x7ba82c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 117 | `0x7ba82c` | **COPY** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4)` | Direct copy/assignment of a value |
| 118 | `0x7ba82c` | **COPY** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X | (register, 0x4000, 4) | ? | — | 20 | 583 | 563 |
| uVar3 | (unique, 0x39c00, 4) | ? | — | 95 | 589 | 494 |
| uVar3 | (unique, 0x100000a0, 4) | ? | — | 433 | 584 | 151 |
| uVar3 | (unique, 0x100000a4, 4) | ? | — | 433 | 585 | 152 |
| uVar4 | (unique, 0x39c00, 4) | ? | — | 49 | 588 | 539 |
| uVar4 | (unique, 0x10000098, 4) | ? | — | 432 | 582 | 150 |
| uVar4 | (unique, 0x1000009c, 4) | ? | — | 432 | 583 | 151 |
| BigWavesAmpl | (register, 0x5000, 4) | ? | — | 242 | 242 | 0 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 59 | 431 | 372 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 49 | 431 | 382 |
| uVar1 | (unique, 0x10000094, 4) | ? | — | 431 | 581 | 150 |
| Y | (register, 0x4008, 4) | ? | — | 4 | 585 | 581 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 105 | 430 | 325 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 95 | 430 | 335 |
| uVar2 | (unique, 0x10000090, 4) | ? | — | 430 | 580 | 150 |
| fVar7 | (register, 0x5060, 4) | ? | — | 197 | 383 | 186 |
| pResultHeight | (register, 0x4010, 8) | ? | — | 224 | 425 | 201 |
| SmallWavesAmpl | (register, 0x5020, 4) | ? | — | 329 | 417 | 88 |
| fVar5 | (register, 0x5000, 4) | ? | — | 339 | 423 | 84 |
| fVar5 | (register, 0x5000, 4) | ? | — | 249 | 339 | 90 |
| fVar6 | (register, 0x5040, 4) | ? | — | 187 | 412 | 225 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | typedef Int32 sdword | 1 |
| BigWavesAmpl | float | 1 |
| Y | typedef Int32 sdword | 1 |
| pResultHeight | float * | 1 |
| SmallWavesAmpl | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x39c00, 4) | 0x7ba674 | CAST@0x7ba6a8, COPY@0x7ba6b0, INT_ADD@0x7ba6b0, CAST@0x7ba71c |
| uVar4 | (unique, 0x39c00, 4) | 0x7ba684 | CAST@0x7ba688, COPY@0x7ba690, INT_ADD@0x7ba690, CAST@0x7ba718 |
| uVar1 | (unique, 0x34700, 4) | 0x7ba690 | INT_RIGHT@0x7ba698 |
| uVar2 | (unique, 0x34700, 4) | 0x7ba6b0 | INT_RIGHT@0x7ba6b8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 58

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ba668 | — |
| block_1 | BlockNode | B1 | 0x7ba674 | — |
| block_2 | BlockNode | B2 | 0x7ba674 | — |
| block_3 | BlockNode | B3 | 0x7ba684 | — |
| block_4 | BlockNode | B4 | 0x7ba684 | — |
| block_5 | BlockNode | B5 | 0x7ba690 | — |
| block_6 | BlockNode | B6 | 0x7ba690 | — |
| block_7 | BlockNode | B7 | 0x7ba6b0 | — |
| block_8 | BlockNode | B8 | 0x7ba6b0 | — |
| stmt_0 | StmtNode | assignment | 0x7ba668 | 0 |
| expr_1 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ba674 | 1 |
| expr_3 | ExprNode | (unique, 0x39c00, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7ba674 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ba674 | 3 |
| expr_7 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ba674 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x39c00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ba674 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ba678 | 6 |
| expr_13 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ba684 | 7 |
| expr_15 | ExprNode | (unique, 0x39c00, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7ba684 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ba684 | 9 |
| expr_19 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ba684 | 10 |
| expr_21 | ExprNode | (unique, 0x10000098, 4) (unique, 0x39c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ba684 | 11 |
| expr_23 | ExprNode | (unique, 0x1000009c, 4) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ba688 | 12 |
| expr_25 | ExprNode | (register, 0x107, 1) (unique, 0x100000a8, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ba688 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x39c00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7ba690 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ba690 | 15 |
| expr_31 | ExprNode | (unique, 0x34700, 4) (unique, 0x39c00, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ba690 | 16 |
| expr_33 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000094, 4), (unique, 0x34700, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ba690 | 17 |
| expr_35 | ExprNode | (unique, 0x10000094, 4) (unique, 0x39c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ba698 | 18 |
| expr_37 | ExprNode | (unique, 0x81900, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ba698 | 19 |
| expr_39 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ba6a0 | 20 |
| expr_41 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7ba6a0 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ba6a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x862ef8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ba6a0 | 23 |
| expr_47 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000040, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x7ba6a8 | 24 |
| expr_49 | ExprNode | (register, 0x107, 1) (unique, 0x100000ac, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ba6a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x39c00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7ba6b0 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ba6b0 | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (unique, 0x39c00, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ba6b0 | 28 |
| expr_57 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000090, 4), (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ba6b0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000090, 4) (unique, 0x39c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ba6b8 | 30 |
| expr_61 | ExprNode | (unique, 0x81900, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ba6b8 | 31 |
| expr_63 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ba6bc | 32 |
| expr_65 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7ba6bc | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ba6bc | 34 |
| expr_69 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x862f18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ba6bc | 35 |
| expr_71 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000048, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x7ba6c8 | 36 |
| expr_73 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ba6d8 | 37 |
| expr_75 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (const, 0x1388, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ba704 | 38 |
| expr_77 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ba704 | 39 |
| expr_79 | ExprNode | (register, 0x5240, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ba708 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ba710 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (register, 0x5240, 4), (const, 0x3aa4b5be, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ba714 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (ram, 0xe2173c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ba718 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (unique, 0x100000b0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ba718 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x39c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ba71c | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (unique, 0x100000b4, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ba71c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x39c00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ba720 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3dc90fdb, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ba720 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ba728 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3dc90fdb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ba728 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ba730 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x43800000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ba734 | 52 |
| expr_105 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ba738 | 53 |
| expr_107 | ExprNode | (register, 0x4060, 4) (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ba73c | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0xff, 4) | — | — |
| stmt_110 | StmtNode | load | 0x7ba740 | 55 |
| expr_111 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ba744 | 56 |
| expr_113 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_114 | StmtNode | load | 0x7ba744 | 57 |
| expr_115 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ba744 | 58 |
| expr_117 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ba744 | 59 |
| expr_119 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000050, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_120 | StmtNode | assignment | 0x7ba748 | 60 |
| expr_121 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ba74c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ba754 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ba754 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | store | 0x7ba760 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ba760 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x102, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ba760 | 66 |
| expr_133 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x102, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ba760 | 67 |
| expr_135 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x102, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ba77c | 68 |
| expr_137 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ba790 | 69 |
| expr_139 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (const, 0xdac, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ba794 | 70 |
| expr_141 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ba794 | 71 |
| expr_143 | ExprNode | (register, 0x5200, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ba798 | 72 |
| expr_145 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3aeb4cc7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ba79c | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3e7775fa, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ba79c | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ba7a0 | 75 |
| expr_151 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3df775fa, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ba7a0 | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ba7a4 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ba7a8 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ba7ac | 79 |
| expr_159 | ExprNode | (register, 0x4050, 4) (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ba7b0 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ba7b4 | 81 |
| expr_163 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_164 | StmtNode | load | 0x7ba7b4 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ba7b4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ba7b4 | 84 |
| expr_169 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000058, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_170 | StmtNode | assignment | 0x7ba7b8 | 85 |
| expr_171 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ba7c4 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ba7c4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | store | 0x7ba7c8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ba7c8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ba7c8 | 90 |
| expr_181 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x155, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ba7c8 | 91 |
| expr_183 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x155, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ba7e0 | 92 |
| expr_185 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ba7f4 | 93 |
| expr_187 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (const, 0xbb8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ba7f8 | 94 |
| expr_189 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ba7f8 | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ba7fc | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (const, 0x3b09421f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ba800 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3ea0d97c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ba800 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ba804 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ba808 | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ba80c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ba810 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ba814 | 103 |
| expr_207 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_208 | StmtNode | load | 0x7ba814 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ba814 | 105 |
| expr_211 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ba814 | 106 |
| expr_213 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000060, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x7ba81c | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ba820 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ba824 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ba824 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | store | 0x7ba828 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ba828 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ba828 | 113 |
| expr_227 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4), (const, 0x1a9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ba828 | 114 |
| expr_229 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4), (const, 0x1a9, 4) | — | — |
| stmt_230 | StmtNode | return | 0x7ba82c | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ba82c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ba82c | 117 |
| expr_235 | ExprNode | (ram, 0xdbcd08, 4) (ram, 0xdbcd08, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ba82c | 118 |
| expr_237 | ExprNode | (ram, 0xe2173c, 4) (ram, 0xe2173c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ba668 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x7ba674 | (unique, 0x39c00, 4) = int_2comp((register, 0x4008, 4)) | (unique, 0x39c00, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x7ba674 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 3 | 0x7ba674 | (unique, 0x39c00, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4)) | (unique, 0x39c00, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4) | inferred |
| 4 | 0x7ba674 | (unique, 0x100000a0, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100000a0, 4) | (unique, 0x39c00, 4) | inferred |
| 5 | 0x7ba674 | (unique, 0x100000a4, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000a4, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x7ba678 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x7ba684 | (unique, 0x39c00, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x39c00, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x7ba684 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 9 | 0x7ba684 | (unique, 0x39c00, 4) = phi((unique, 0x10000098, 4), (unique, 0x1000009c, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000098, 4), (unique, 0x1000009c, 4) | inferred |
| 10 | 0x7ba684 | (unique, 0x10000098, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000098, 4) | (unique, 0x39c00, 4) | inferred |
| 11 | 0x7ba684 | (unique, 0x1000009c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000009c, 4) | (register, 0x4000, 4) | inferred |
| 12 | 0x7ba688 | (register, 0x107, 1) = int_sless((unique, 0x100000a8, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000a8, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7ba688 | (unique, 0x100000a8, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100000a8, 4) | (unique, 0x39c00, 4) | inferred |
| 14 | 0x7ba690 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 15 | 0x7ba690 | (unique, 0x34700, 4) = (unique, 0x39c00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (const, 0x1, 4) | exact |
| 16 | 0x7ba690 | (unique, 0x34700, 4) = phi((unique, 0x10000094, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000094, 4), (unique, 0x34700, 4) | inferred |
| 17 | 0x7ba690 | (unique, 0x10000094, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000094, 4) | (unique, 0x39c00, 4) | inferred |
| 18 | 0x7ba698 | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 19 | 0x7ba698 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 20 | 0x7ba6a0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 21 | 0x7ba6a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 22 | 0x7ba6a0 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x862ef8, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x862ef8, 8) | inferred |
| 23 | 0x7ba6a0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000040, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000040, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7ba6a8 | (register, 0x107, 1) = int_sless((unique, 0x100000ac, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000ac, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7ba6a8 | (unique, 0x100000ac, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100000ac, 4) | (unique, 0x39c00, 4) | inferred |
| 26 | 0x7ba6b0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 27 | 0x7ba6b0 | (unique, 0x34700, 4) = (unique, 0x39c00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (const, 0x1, 4) | exact |
| 28 | 0x7ba6b0 | (unique, 0x34700, 4) = phi((unique, 0x10000090, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000090, 4), (unique, 0x34700, 4) | inferred |
| 29 | 0x7ba6b0 | (unique, 0x10000090, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000090, 4) | (unique, 0x39c00, 4) | inferred |
| 30 | 0x7ba6b8 | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 31 | 0x7ba6b8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 32 | 0x7ba6bc | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 33 | 0x7ba6bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 34 | 0x7ba6bc | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x862f18, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x862f18, 8) | inferred |
| 35 | 0x7ba6bc | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7ba6c8 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xdbcd08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | exact |
| 37 | 0x7ba6d8 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0x1388, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0x1388, 4) | inferred |
| 38 | 0x7ba704 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 39 | 0x7ba704 | (register, 0x5240, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5240, 4) | (unique, 0x2b9700, 8) | inferred |
| 40 | 0x7ba708 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x7ba710 | (register, 0x50a0, 4) = float_mult((register, 0x5240, 4), (const, 0x3aa4b5be, 4)) | (register, 0x50a0, 4) | (register, 0x5240, 4), (const, 0x3aa4b5be, 4) | inferred |
| 42 | 0x7ba714 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (ram, 0xe2173c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0xe2173c, 4) | inferred |
| 43 | 0x7ba718 | (register, 0x5080, 4) = int2float((unique, 0x100000b0, 4)) | (register, 0x5080, 4) | (unique, 0x100000b0, 4) | inferred |
| 44 | 0x7ba718 | (unique, 0x100000b0, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100000b0, 4) | (unique, 0x39c00, 4) | inferred |
| 45 | 0x7ba71c | (register, 0x5060, 4) = int2float((unique, 0x100000b4, 4)) | (register, 0x5060, 4) | (unique, 0x100000b4, 4) | inferred |
| 46 | 0x7ba71c | (unique, 0x100000b4, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100000b4, 4) | (unique, 0x39c00, 4) | inferred |
| 47 | 0x7ba720 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3dc90fdb, 4) | inferred |
| 48 | 0x7ba720 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x7ba728 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3dc90fdb, 4) | inferred |
| 50 | 0x7ba728 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7ba730 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x43800000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x43800000, 4) | inferred |
| 52 | 0x7ba734 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x40c90fdb, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x40c90fdb, 4) | inferred |
| 53 | 0x7ba738 | (register, 0x4060, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4060, 4) | (register, 0x50a0, 4) | inferred |
| 54 | 0x7ba73c | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 55 | 0x7ba740 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 56 | 0x7ba744 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 57 | 0x7ba744 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 58 | 0x7ba744 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 59 | 0x7ba744 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 60 | 0x7ba748 | (register, 0x50c0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x7ba74c | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x7ba754 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x7ba754 | (register, 0x5000, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x7ba760 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 65 | 0x7ba760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 66 | 0x7ba760 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x102, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x102, 4) | inferred |
| 67 | 0x7ba760 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x102, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x102, 4) | inferred |
| 68 | 0x7ba77c | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xdbcd08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | exact |
| 69 | 0x7ba790 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xdac, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xdac, 4) | inferred |
| 70 | 0x7ba794 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 71 | 0x7ba794 | (register, 0x5200, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5200, 4) | (unique, 0x2b9700, 8) | inferred |
| 72 | 0x7ba798 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x3aeb4cc7, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3aeb4cc7, 4) | inferred |
| 73 | 0x7ba79c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3e7775fa, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3e7775fa, 4) | inferred |
| 74 | 0x7ba79c | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x7ba7a0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3df775fa, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3df775fa, 4) | inferred |
| 76 | 0x7ba7a0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 77 | 0x7ba7a4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x43800000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43800000, 4) | inferred |
| 78 | 0x7ba7a8 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x40c90fdb, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40c90fdb, 4) | inferred |
| 79 | 0x7ba7ac | (register, 0x4050, 4) = trunc((register, 0x5080, 4)) | (register, 0x4050, 4) | (register, 0x5080, 4) | inferred |
| 80 | 0x7ba7b0 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 81 | 0x7ba7b4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 82 | 0x7ba7b4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 83 | 0x7ba7b4 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 84 | 0x7ba7b4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 85 | 0x7ba7b8 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x7ba7c4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 87 | 0x7ba7c4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x7ba7c8 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 89 | 0x7ba7c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 90 | 0x7ba7c8 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x155, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x155, 4) | inferred |
| 91 | 0x7ba7c8 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x155, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x155, 4) | inferred |
| 92 | 0x7ba7e0 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xdbcd08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | exact |
| 93 | 0x7ba7f4 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xbb8, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xbb8, 4) | inferred |
| 94 | 0x7ba7f8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 95 | 0x7ba7f8 | (register, 0x50c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 96 | 0x7ba7fc | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (const, 0x3b09421f, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (const, 0x3b09421f, 4) | inferred |
| 97 | 0x7ba800 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3ea0d97c, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3ea0d97c, 4) | inferred |
| 98 | 0x7ba800 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x7ba804 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x43800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43800000, 4) | inferred |
| 100 | 0x7ba808 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x40c90fdb, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40c90fdb, 4) | inferred |
| 101 | 0x7ba80c | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 102 | 0x7ba810 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 103 | 0x7ba814 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 104 | 0x7ba814 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 105 | 0x7ba814 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 106 | 0x7ba814 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000060, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000060, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 107 | 0x7ba81c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 108 | 0x7ba820 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 109 | 0x7ba824 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x7ba824 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x7ba828 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 112 | 0x7ba828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 113 | 0x7ba828 | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x1a9, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x1a9, 4) | inferred |
| 114 | 0x7ba828 | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x1a9, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x1a9, 4) | inferred |
| 115 | 0x7ba82c | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x7ba82c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 117 | 0x7ba82c | (ram, 0xdbcd08, 4) = copy((ram, 0xdbcd08, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4) | inferred |
| 118 | 0x7ba82c | (ram, 0xe2173c, 4) = copy((ram, 0xe2173c, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7ba668\n0x7ba674"]
    BB1["Block 1\n0x7ba674\n0x7ba674"]
    BB2["Block 2\n0x7ba674\n0x7ba684"]
    BB3["Block 3\n0x7ba684\n0x7ba684"]
    BB4["Block 4\n0x7ba684\n0x7ba690"]
    BB5["Block 5\n0x7ba690\n0x7ba690"]
    BB6["Block 6\n0x7ba690\n0x7ba6b0"]
    BB7["Block 7\n0x7ba6b0\n0x7ba6b0"]
    BB8["Block 8\n0x7ba6b0\n0x7ba82c"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ba668 | 0x7ba674 | 0 | 2 |
| 1 | 0x7ba674 | 0x7ba674 | 1 | 1 |
| 2 | 0x7ba674 | 0x7ba684 | 2 | 2 |
| 3 | 0x7ba684 | 0x7ba684 | 1 | 1 |
| 4 | 0x7ba684 | 0x7ba690 | 2 | 2 |
| 5 | 0x7ba690 | 0x7ba690 | 1 | 1 |
| 6 | 0x7ba690 | 0x7ba6b0 | 2 | 2 |
| 7 | 0x7ba6b0 | 0x7ba6b0 | 1 | 1 |
| 8 | 0x7ba6b0 | 0x7ba82c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ba668\n0x7ba82f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ba668 | 0x7ba82f | 114 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | typedef Int32 sdword |
| parameter | BigWavesAmpl | float |
| parameter | Y | typedef Int32 sdword |
| parameter | pResultHeight | float * |
| parameter | SmallWavesAmpl | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885db8` | — | — | INDIRECTION | No | Yes |
| `0x9081d8` | — | — | DATA | No | Yes |
| `0x7ba830` | CWaterLevel::AddWaveToResult | CWaterLevel | UNCONDITIONAL_JUMP | No | Yes |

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

