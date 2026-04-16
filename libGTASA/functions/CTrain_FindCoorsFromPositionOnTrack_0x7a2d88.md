# Function: `FindCoorsFromPositionOnTrack`

> **Qualified Name:** `CTrain::FindCoorsFromPositionOnTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a2d88` |
| **Signature** | `void FindCoorsFromPositionOnTrack(float Position, Int32 Track, CVector * pCoors)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7a2d88` .. `0x7a2eaf` |

## Function Metadata

**Comment:**

train.cpp:1718
DWARF DIE: 119a172
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a2d88
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void FindCoorsFromPositionOnTrack(float Position, Int32 Track, CVector * pCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: short | short
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CTrainNode * | CTrainNode
 * TYPE: CVector * | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* train.cpp:1718
   DWARF DIE: 119a172
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTrain::FindCoorsFromPositionOnTrack(float Position,Int32 Track,CVector *pCoors)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  CTrainNode *pCVar6;
  CTrainNode *pCVar7;
  long lVar8;
  long lVar9;
  short sVar10;
  short sVar11;
  float fVar12;
  short sVar13;
  short sVar14;
  
  lVar8 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Node@[???] */
  iVar1 = NumTrackNodes[Track];
  lVar5 = 6;
  do {
    do {
      lVar9 = lVar5;
      if (iVar1 <= lVar8) {
        return;
      }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float Dist1@[???]
                       Unresolved local var: float Dist2@[???]
                       Unresolved local var: Int32 NextNode@[???] */
      pCVar6 = pTrackNodes[Track];
      lVar8 = lVar8 + 1;
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
      fVar3 = (float)NEON_ucvtf((uint)*(ushort *)((long)&pCVar6->CoorX + lVar9));
      fVar3 = Position - fVar3 / 3.0;
      lVar5 = lVar9 + 10;
    } while (fVar3 < 0.0);
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = (int)lVar8 / iVar1;
    }
    iVar2 = (int)lVar8 - iVar2 * iVar1;
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
    fVar4 = (float)NEON_ucvtf((uint)pCVar6[iVar2].LengthFromStart);
    fVar4 = fVar4 / 3.0 - Position;
  } while (fVar4 < 0.0);
                    /* Begin: inline CVector GetCoors(CTrainNode * this)
                       Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
  sVar10 = *(short *)((long)&pCVar6[-1].LengthFromStart + lVar9);
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
  sVar11 = *(short *)(&pCVar6[-1].lighting + lVar9);
                    /* Begin: inline CVector operator/(CVector * v, float f) */
                    /* Begin: inline CVector GetCoors(CTrainNode * this)
                       Begin: inline float GetCoorsX(CTrainNode * this) */
  pCVar7 = pCVar6 + iVar2;
  fVar12 = 1.0 / (fVar3 + fVar4);
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
  sVar13 = pCVar7->CoorY;
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
  sVar14 = pCVar7->CoorZ;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  (pCoors->super_RwV3d).x =
       fVar12 * (fVar3 * (float)(int)pCVar7->CoorX * 0.125 +
                (float)(int)*(short *)((long)&pCVar6[-1].CoorZ + lVar9) * 0.125 * fVar4);
  (pCoors->super_RwV3d).y =
       fVar12 * (fVar3 * (float)(int)sVar13 * 0.125 + (float)(int)sVar10 * 0.125 * fVar4);
  (pCoors->super_RwV3d).z =
       fVar12 * (fVar3 * (float)(int)sVar14 * 0.125 + (float)(int)sVar11 * 0.125 * fVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a2d94` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7a2d98` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7a2d9c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7a2d9c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x7a2d9c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7a2d9c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a2d9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d5, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7a2da4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 8 | `0x7a2dac` | **COPY** | `(unique, 0x100002ed, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 9 | `0x7a2db0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7a2db0` | **MULTIEQUAL** | `(unique, 0x10000305, 8)` | `(unique, 0x100002ed, 8), (unique, 0x100002f5, 8), (unique, 0x100002f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7a2db0` | **COPY** | `(register, 0x4058, 8)` | `(unique, 0x10000305, 8)` | Direct copy/assignment of a value |
| 12 | `0x7a2db4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 13 | `0x7a2db4` | **CBRANCH** | `` | `(ram, 0x7a2eac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7a2db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x7a2db8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a2db8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001dd, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7a2dbc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x7a2dc0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x1a5100, 8)` | Load value from memory address |
| 19 | `0x7a2dc0` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a2dc0` | **INT_ADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (register, 0x4058, 8)` | Integer addition |
| 21 | `0x7a2dc0` | **CAST** | `(unique, 0x1000030d, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 22 | `0x7a2dc0` | **CAST** | `(unique, 0x1a5100, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 23 | `0x7a2dc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0xa, 8)` | Integer addition |
| 24 | `0x7a2dc8` | **CALLOTHER** | `(unique, 0x1000031d, 4)` | `(const, 0x10a, 4), (unique, 0x10000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x7a2dc8` | **INT_ZEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x7a2dc8` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| 27 | `0x7a2dcc` | **FLOAT_DIV** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (const, 0x40400000, 4)` | Floating-point division |
| 28 | `0x7a2dd0` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(register, 0x5000, 4), (unique, 0x10000038, 4)` | Floating-point subtraction |
| 29 | `0x7a2dd4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 30 | `0x7a2dd8` | **CBRANCH** | `` | `(ram, 0x7a2db0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7a2dd8` | **COPY** | `(unique, 0x100002f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x7a2ddc` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x7a2ddc` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x4d100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x7a2ddc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a2ddc` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4048, 4), (unique, 0x4d100, 4)` | Signed integer division |
| 36 | `0x7a2ddc` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7a2ddc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x7a2de0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x4d100, 4)` | Integer multiplication |
| 39 | `0x7a2de0` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4048, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 40 | `0x7a2de4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x7a2de8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x7a2de8` | **PTRADD** | `(unique, 0x10000245, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7a2de8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000245, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a2dec` | **CALLOTHER** | `(unique, 0x10000321, 4)` | `(const, 0x10a, 4), (unique, 0x1000004e, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x7a2dec` | **INT_ZEXT** | `(unique, 0x1000004e, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x7a2dec` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| 47 | `0x7a2df0` | **FLOAT_DIV** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x40400000, 4)` | Floating-point division |
| 48 | `0x7a2df4` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x7a2df8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000086, 4), (const, 0x0, 4)` | Floating-point less-than |
| 50 | `0x7a2dfc` | **CBRANCH** | `` | `(ram, 0x7a2db0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7a2e04` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x7a2e08` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 53 | `0x7a2e08` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7a2e08` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a2e08` | **INT_ADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (register, 0x4058, 8)` | Integer addition |
| 56 | `0x7a2e08` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 57 | `0x7a2e08` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 58 | `0x7a2e0c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 59 | `0x7a2e0c` | **PTRADD** | `(unique, 0x10000285, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7a2e0c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a2e0c` | **INT_ADD** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (register, 0x4058, 8)` | Integer addition |
| 62 | `0x7a2e0c` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 63 | `0x7a2e0c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 64 | `0x7a2e10` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 65 | `0x7a2e10` | **PTRADD** | `(unique, 0x1000029d, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7a2e10` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a2e10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a5, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7a2e10` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 69 | `0x7a2e18` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000086, 4)` | Floating-point addition |
| 70 | `0x7a2e20` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7a2e24` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 72 | `0x7a2e28` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8)` | Load value from memory address |
| 73 | `0x7a2e28` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a2e2c` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x7a2e2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a2e30` | **LOAD** | `(register, 0x5220, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x7a2e30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a2e50` | **INT2FLOAT** | `(unique, 0x100000c0, 4)` | `(unique, 0x1000009c, 4)` | P-code operation |
| 79 | `0x7a2e50` | **INT_SEXT** | `(unique, 0x1000009c, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x7a2e54` | **INT2FLOAT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000d2, 4)` | P-code operation |
| 81 | `0x7a2e54` | **INT_SEXT** | `(unique, 0x100000d2, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x7a2e58` | **INT2FLOAT** | `(unique, 0x10000118, 4)` | `(unique, 0x100000fc, 4)` | P-code operation |
| 83 | `0x7a2e58` | **INT_SEXT** | `(unique, 0x100000fc, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x7a2e5c` | **INT2FLOAT** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000012a, 4)` | P-code operation |
| 85 | `0x7a2e5c` | **INT_SEXT** | `(unique, 0x1000012a, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x7a2e60` | **INT2FLOAT** | `(unique, 0x10000180, 4)` | `(unique, 0x10000160, 4)` | P-code operation |
| 87 | `0x7a2e60` | **INT_SEXT** | `(unique, 0x10000160, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x7a2e64` | **INT2FLOAT** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000192, 4)` | P-code operation |
| 89 | `0x7a2e64` | **INT_SEXT** | `(unique, 0x10000192, 4)` | `(register, 0x5220, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x7a2e68` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 91 | `0x7a2e6c` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 92 | `0x7a2e70` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000118, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 93 | `0x7a2e74` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 94 | `0x7a2e78` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 95 | `0x7a2e7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100001aa, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 96 | `0x7a2e80` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000152, 4)` | Floating-point multiplication |
| 97 | `0x7a2e84` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000184, 4)` | Floating-point multiplication |
| 98 | `0x7a2e88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000003c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x7a2e8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000c4, 4), (unique, 0x10000086, 4)` | Floating-point multiplication |
| 100 | `0x7a2e8c` | **FLOAT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x10000156, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x7a2e90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000f2, 4), (unique, 0x10000086, 4)` | Floating-point multiplication |
| 102 | `0x7a2e90` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000188, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x7a2e94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000086, 4)` | Floating-point multiplication |
| 104 | `0x7a2e94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x7a2e98` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(register, 0x50c0, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| 106 | `0x7a2e9c` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(register, 0x50c0, 4), (unique, 0x100000c8, 4)` | Floating-point multiplication |
| 107 | `0x7a2ea0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x7a2ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x10000044, 4)` | Store value to memory address |
| 109 | `0x7a2ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000008a, 4)` | Store value to memory address |
| 110 | `0x7a2ea4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7a2ea4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7a2ea4` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7a2ea4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000020d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7a2ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 115 | `0x7a2ea8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7a2ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7a2eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x7a2eac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar11 | (register, 0x50a0, 2) | ? | — | 151 | 597 | 446 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 169 | 330 | 161 |
| lVar9 | (register, 0x4058, 8) | ? | — | 56 | 779 | 723 |
| sVar10 | (register, 0x5080, 2) | ? | — | 145 | 574 | 429 |
| sVar13 | (register, 0x5200, 2) | ? | — | 181 | 654 | 473 |
| sVar14 | (register, 0x5220, 2) | ? | — | 187 | 680 | 493 |
| fVar3 | (unique, 0x10000034, 4) | ? | — | 61 | 782 | 721 |
| fVar3 | (unique, 0x1000003c, 4) | ? | — | 66 | 704 | 638 |
| fVar4 | (unique, 0x1000007e, 4) | ? | — | 105 | 783 | 678 |
| fVar4 | (unique, 0x10000086, 4) | ? | — | 110 | 713 | 603 |
| Position | (register, 0x5000, 4) | ? | — | 66 | 110 | 44 |
| iVar1 | (unique, 0x4d100, 4) | ? | — | 10 | 91 | 81 |
| iVar2 | (unique, 0x55700, 4) | ? | — | 92 | 137 | 45 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 91 | 379 | 288 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 86 | 379 | 293 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 89 | 379 | 290 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 768 | 771 | 3 |
| pCoors | (register, 0x4008, 8) | ? | — | 746 | 749 | 3 |
| Track | (register, 0x4000, 4) | ? | — | 5 | 6 | 1 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 42 | 708 | 666 |
| lVar8 | (register, 0x4048, 8) | ? | — | 32 | 428 | 396 |
| lVar8 | (register, 0x4048, 8) | ? | — | 4 | 428 | 424 |
| lVar5 | (unique, 0x100002ed, 8) | ? | — | 430 | 776 | 346 |
| lVar5 | (unique, 0x100002f5, 8) | ? | — | 430 | 777 | 347 |
| lVar5 | (unique, 0x10000305, 8) | ? | — | 430 | 779 | 349 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 38 | 768 | 730 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Position | float | 1 |
| pCoors | CVector * | 1 |
| Track | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | 0x7a2ddc | INT_MULT@0x7a2de0 |
| lVar8 | (register, 0x4048, 8) | 0x7a2db0 | INT_SLESSEQUAL@0x7a2db4, INT_ADD@0x7a2dbc |
| lVar5 | (unique, 0x10000305, 8) | 0x7a2db0 | COPY@0x7a2db0 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 82

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a2d88 | — |
| block_1 | BlockNode | B1 | 0x7a2db0 | — |
| block_2 | BlockNode | B2 | 0x7a2eac | — |
| block_3 | BlockNode | B3 | 0x7a2db8 | — |
| block_4 | BlockNode | B4 | 0x7a2ddc | — |
| block_5 | BlockNode | B5 | 0x7a2ddc | — |
| block_6 | BlockNode | B6 | 0x7a2ddc | — |
| block_7 | BlockNode | B7 | 0x7a2e00 | — |
| stmt_0 | StmtNode | assignment | 0x7a2d94 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a2d98 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a2d9c | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7a2d9c | 3 |
| expr_7 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a2d9c | 4 |
| expr_9 | ExprNode | (register, 0x4060, 8) (unique, 0x4d100, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a2d9c | 5 |
| expr_11 | ExprNode | (unique, 0x100001d5, 8) (const, 0x0, 8), (const, 0xdb3000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a2d9c | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d5, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_14 | StmtNode | assignment | 0x7a2da4 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x6, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a2dac | 8 |
| expr_17 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4058, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a2db0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x7a2db0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002ed, 8), (unique, 0x100002f5, 8), (un... | — | — |
| stmt_22 | StmtNode | assignment | 0x7a2db0 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (unique, 0x10000305, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a2db4 | 12 |
| expr_25 | ExprNode | (unique, 0x2200, 1) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7a2db4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7a2eac, 1), (unique, 0x2200, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7a2db8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a2db8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001dd, 8) (const, 0x0, 8), (const, 0xdb3010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a2db8 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001dd, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x7a2dbc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7a2dc0 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x1a5100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a2dc0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a2dc0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (register, 0x4058, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a2dc0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a2dc0 | 22 |
| expr_45 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x10000315, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a2dc4 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0xa, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7a2dc8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000031d, 4) (const, 0x10a, 4), (unique, 0x10000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a2dc8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a2dc8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000034, 4) (unique, 0x1000031d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a2dcc | 27 |
| expr_55 | ExprNode | (unique, 0x10000038, 4) (unique, 0x10000034, 4), (const, 0x40400000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a2dd0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003c, 4) (register, 0x5000, 4), (unique, 0x10000038, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a2dd4 | 29 |
| expr_59 | ExprNode | (register, 0x100, 1) (unique, 0x1000003c, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7a2dd8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7a2db0, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a2dd8 | 31 |
| expr_63 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a2ddc | 32 |
| expr_65 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a2ddc | 33 |
| expr_67 | ExprNode | (unique, 0x6c000, 1) (unique, 0x4d100, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7a2ddc | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a2ddc | 35 |
| expr_71 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4048, 4), (unique, 0x4d100, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a2ddc | 36 |
| expr_73 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a2ddc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a2de0 | 38 |
| expr_77 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x4d100, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a2de0 | 39 |
| expr_79 | ExprNode | (unique, 0x55700, 4) (register, 0x4048, 4), (unique, 0x55500, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a2de4 | 40 |
| expr_81 | ExprNode | (unique, 0x6db00, 8) (unique, 0x55700, 4) | — | — |
| stmt_82 | StmtNode | load | 0x7a2de8 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a2de8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000245, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_86 | StmtNode | assignment | 0x7a2de8 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000245, 8), (const, 0x6, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7a2dec | 44 |
| expr_89 | ExprNode | (unique, 0x10000321, 4) (const, 0x10a, 4), (unique, 0x1000004e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a2dec | 45 |
| expr_91 | ExprNode | (unique, 0x1000004e, 4) (register, 0x5040, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a2dec | 46 |
| expr_93 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x10000321, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a2df0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000082, 4) (unique, 0x1000007e, 4), (const, 0x40400000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a2df4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000086, 4) (unique, 0x10000082, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a2df8 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (unique, 0x10000086, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7a2dfc | 50 |
| expr_101 | ExprNode | None (ram, 0x7a2db0, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a2e04 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (unique, 0x55700, 4) | — | — |
| stmt_104 | StmtNode | load | 0x7a2e08 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a2e08 | 53 |
| expr_107 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x7a2e08 | 54 |
| expr_109 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a2e08 | 55 |
| expr_111 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (register, 0x4058, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a2e08 | 56 |
| expr_113 | ExprNode | (unique, 0x10000325, 8) (unique, 0x10000275, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a2e08 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000032d, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7a2e0c | 58 |
| expr_117 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a2e0c | 59 |
| expr_119 | ExprNode | (unique, 0x10000285, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_120 | StmtNode | assignment | 0x7a2e0c | 60 |
| expr_121 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000285, 8), (const, 0x6, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a2e0c | 61 |
| expr_123 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (register, 0x4058, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a2e0c | 62 |
| expr_125 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a2e0c | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7a2e10 | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x10000345, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a2e10 | 65 |
| expr_131 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x7a2e10 | 66 |
| expr_133 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a2e10 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a5, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x7a2e10 | 68 |
| expr_137 | ExprNode | (unique, 0x10000345, 8) (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a2e18 | 69 |
| expr_139 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000003c, 4), (unique, 0x10000086, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a2e20 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x7a2e24 | 71 |
| expr_143 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x50c0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7a2e28 | 72 |
| expr_145 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0x100002bd, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a2e28 | 73 |
| expr_147 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7a2e2c | 74 |
| expr_149 | ExprNode | (register, 0x5200, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a2e2c | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7a2e30 | 76 |
| expr_153 | ExprNode | (register, 0x5220, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a2e30 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a2e50 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x1000009c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a2e50 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009c, 4) (register, 0x5060, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a2e54 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x100000d2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a2e54 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d2, 4) (register, 0x5080, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a2e58 | 82 |
| expr_165 | ExprNode | (unique, 0x10000118, 4) (unique, 0x100000fc, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a2e58 | 83 |
| expr_167 | ExprNode | (unique, 0x100000fc, 4) (register, 0x50a0, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a2e5c | 84 |
| expr_169 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x1000012a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a2e5c | 85 |
| expr_171 | ExprNode | (unique, 0x1000012a, 4) (register, 0x50e0, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a2e60 | 86 |
| expr_173 | ExprNode | (unique, 0x10000180, 4) (unique, 0x10000160, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a2e60 | 87 |
| expr_175 | ExprNode | (unique, 0x10000160, 4) (register, 0x5200, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a2e64 | 88 |
| expr_177 | ExprNode | (unique, 0x100001aa, 4) (unique, 0x10000192, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a2e64 | 89 |
| expr_179 | ExprNode | (unique, 0x10000192, 4) (register, 0x5220, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a2e68 | 90 |
| expr_181 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x100000c0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a2e6c | 91 |
| expr_183 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x100000ee, 4), (const, 0x3e000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a2e70 | 92 |
| expr_185 | ExprNode | (unique, 0x1000011c, 4) (unique, 0x10000118, 4), (const, 0x3e000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a2e74 | 93 |
| expr_187 | ExprNode | (unique, 0x10000152, 4) (unique, 0x1000014e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a2e78 | 94 |
| expr_189 | ExprNode | (unique, 0x10000184, 4) (unique, 0x10000180, 4), (const, 0x3e000000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a2e7c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (unique, 0x100001aa, 4), (const, 0x3e000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a2e80 | 96 |
| expr_193 | ExprNode | (unique, 0x10000156, 4) (unique, 0x1000003c, 4), (unique, 0x10000152, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a2e84 | 97 |
| expr_195 | ExprNode | (unique, 0x10000188, 4) (unique, 0x1000003c, 4), (unique, 0x10000184, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a2e88 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (unique, 0x1000003c, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a2e8c | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000c4, 4), (unique, 0x10000086, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a2e8c | 100 |
| expr_201 | ExprNode | (unique, 0x10000040, 4) (unique, 0x10000156, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a2e90 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000f2, 4), (unique, 0x10000086, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a2e90 | 102 |
| expr_205 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x10000188, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a2e94 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000011c, 4), (unique, 0x10000086, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a2e94 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a2e98 | 105 |
| expr_211 | ExprNode | (unique, 0x10000044, 4) (register, 0x50c0, 4), (unique, 0x10000040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a2e9c | 106 |
| expr_213 | ExprNode | (unique, 0x1000008a, 4) (register, 0x50c0, 4), (unique, 0x100000c8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a2ea0 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | store | 0x7a2ea4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x10000044, 4) | — | — |
| stmt_218 | StmtNode | store | 0x7a2ea4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000008a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a2ea4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000205, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a2ea4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a2ea4 | 112 |
| expr_225 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a2ea4 | 113 |
| expr_227 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000020d, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | store | 0x7a2ea8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a2ea8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a2ea8 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021d, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | return | 0x7a2eac | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | return | 0x7a2eac | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a2d94 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7a2d98 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x7a2d9c | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x7a2d9c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x7a2d9c | (register, 0x4060, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4060, 8) | (unique, 0x4d100, 4) | inferred |
| 5 | 0x7a2d9c | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 6 | 0x7a2d9c | (unique, 0xe300, 8) = ptradd((unique, 0x100001d5, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d5, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7a2da4 | (register, 0x4058, 8) = copy((const, 0x6, 8)) | (register, 0x4058, 8) | (const, 0x6, 8) | inferred |
| 8 | 0x7a2dac | (unique, 0x100002ed, 8) = copy((register, 0x4058, 8)) | (unique, 0x100002ed, 8) | (register, 0x4058, 8) | inferred |
| 9 | 0x7a2db0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7a2db0 | (unique, 0x10000305, 8) = phi((unique, 0x100002ed, 8), (unique, 0x100002f5, 8), (unique, 0x100002f5, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002ed, 8), (unique, 0x100002f5, 8), (unique, 0x100002... | inferred |
| 11 | 0x7a2db0 | (register, 0x4058, 8) = copy((unique, 0x10000305, 8)) | (register, 0x4058, 8) | (unique, 0x10000305, 8) | inferred |
| 12 | 0x7a2db4 | (unique, 0x2200, 1) = int_slessequal((register, 0x4060, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (register, 0x4060, 8), (register, 0x4048, 8) | inferred |
| 13 | 0x7a2db4 | if ((unique, 0x2200, 1)) goto (ram, 0x7a2eac, 1) |  | (ram, 0x7a2eac, 1), (unique, 0x2200, 1) | inferred |
| 14 | 0x7a2db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x7a2db8 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 16 | 0x7a2db8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001dd, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001dd, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7a2dbc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 18 | 0x7a2dc0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x1a5100, 8) | exact |
| 19 | 0x7a2dc0 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7a2dc0 | (unique, 0x10000315, 8) = (unique, 0x1000030d, 8) + (register, 0x4058, 8) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (register, 0x4058, 8) | exact |
| 21 | 0x7a2dc0 | (unique, 0x1000030d, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x1000030d, 8) | (unique, 0x1000022d, 8) | inferred |
| 22 | 0x7a2dc0 | (unique, 0x1a5100, 8) = cast((unique, 0x10000315, 8)) | (unique, 0x1a5100, 8) | (unique, 0x10000315, 8) | inferred |
| 23 | 0x7a2dc4 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0xa, 8) | exact |
| 24 | 0x7a2dc8 | (unique, 0x1000031d, 4) = (const, 0x10a, 4)((unique, 0x10000000, 4)) | (unique, 0x1000031d, 4) | (const, 0x10a, 4), (unique, 0x10000000, 4) | inferred |
| 25 | 0x7a2dc8 | (unique, 0x10000000, 4) = int_zext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 26 | 0x7a2dc8 | (unique, 0x10000034, 4) = cast((unique, 0x1000031d, 4)) | (unique, 0x10000034, 4) | (unique, 0x1000031d, 4) | inferred |
| 27 | 0x7a2dcc | (unique, 0x10000038, 4) = float_div((unique, 0x10000034, 4), (const, 0x40400000, 4)) | (unique, 0x10000038, 4) | (unique, 0x10000034, 4), (const, 0x40400000, 4) | inferred |
| 28 | 0x7a2dd0 | (unique, 0x1000003c, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000038, 4)) | (unique, 0x1000003c, 4) | (register, 0x5000, 4), (unique, 0x10000038, 4) | inferred |
| 29 | 0x7a2dd4 | (register, 0x100, 1) = float_less((unique, 0x1000003c, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x1000003c, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7a2dd8 | if ((register, 0x100, 1)) goto (ram, 0x7a2db0, 1) |  | (ram, 0x7a2db0, 1), (register, 0x100, 1) | inferred |
| 31 | 0x7a2dd8 | (unique, 0x100002f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f5, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x7a2ddc | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x7a2ddc | (unique, 0x6c000, 1) = int_notequal((unique, 0x4d100, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x4d100, 4), (const, 0x0, 4) | inferred |
| 34 | 0x7a2ddc | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 35 | 0x7a2ddc | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4048, 4), (unique, 0x4d100, 4)) | (unique, 0x6bf00, 4) | (register, 0x4048, 4), (unique, 0x4d100, 4) | inferred |
| 36 | 0x7a2ddc | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 37 | 0x7a2ddc | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 38 | 0x7a2de0 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x4d100, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x4d100, 4) | inferred |
| 39 | 0x7a2de0 | (unique, 0x55700, 4) = (register, 0x4048, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4048, 4), (unique, 0x55500, 4) | exact |
| 40 | 0x7a2de4 | (unique, 0x6db00, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0x6db00, 8) | (unique, 0x55700, 4) | inferred |
| 41 | 0x7a2de8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x7a2de8 | (unique, 0x10000245, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xa, 8)) | (unique, 0x10000245, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0xa, 8) | inferred |
| 43 | 0x7a2de8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000245, 8), (const, 0x6, 8) | inferred |
| 44 | 0x7a2dec | (unique, 0x10000321, 4) = (const, 0x10a, 4)((unique, 0x1000004e, 4)) | (unique, 0x10000321, 4) | (const, 0x10a, 4), (unique, 0x1000004e, 4) | inferred |
| 45 | 0x7a2dec | (unique, 0x1000004e, 4) = int_zext((register, 0x5040, 2)) | (unique, 0x1000004e, 4) | (register, 0x5040, 2) | inferred |
| 46 | 0x7a2dec | (unique, 0x1000007e, 4) = cast((unique, 0x10000321, 4)) | (unique, 0x1000007e, 4) | (unique, 0x10000321, 4) | inferred |
| 47 | 0x7a2df0 | (unique, 0x10000082, 4) = float_div((unique, 0x1000007e, 4), (const, 0x40400000, 4)) | (unique, 0x10000082, 4) | (unique, 0x1000007e, 4), (const, 0x40400000, 4) | inferred |
| 48 | 0x7a2df4 | (unique, 0x10000086, 4) = float_sub((unique, 0x10000082, 4), (register, 0x5000, 4)) | (unique, 0x10000086, 4) | (unique, 0x10000082, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x7a2df8 | (register, 0x100, 1) = float_less((unique, 0x10000086, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x10000086, 4), (const, 0x0, 4) | inferred |
| 50 | 0x7a2dfc | if ((register, 0x100, 1)) goto (ram, 0x7a2db0, 1) |  | (ram, 0x7a2db0, 1), (register, 0x100, 1) | inferred |
| 51 | 0x7a2e04 | (register, 0x4048, 8) = int_sext((unique, 0x55700, 4)) | (register, 0x4048, 8) | (unique, 0x55700, 4) | inferred |
| 52 | 0x7a2e08 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 53 | 0x7a2e08 | (unique, 0x1000026d, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xa, 8)) | (unique, 0x1000026d, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xa, 8) | inferred |
| 54 | 0x7a2e08 | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x4, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7a2e08 | (unique, 0x1000032d, 8) = (unique, 0x10000325, 8) + (register, 0x4058, 8) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (register, 0x4058, 8) | exact |
| 56 | 0x7a2e08 | (unique, 0x10000325, 8) = cast((unique, 0x10000275, 8)) | (unique, 0x10000325, 8) | (unique, 0x10000275, 8) | inferred |
| 57 | 0x7a2e08 | (unique, 0xcb00, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000032d, 8) | inferred |
| 58 | 0x7a2e0c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 59 | 0x7a2e0c | (unique, 0x10000285, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xa, 8)) | (unique, 0x10000285, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xa, 8) | inferred |
| 60 | 0x7a2e0c | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x6, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8), (const, 0x6, 8) | inferred |
| 61 | 0x7a2e0c | (unique, 0x1000033d, 8) = (unique, 0x10000335, 8) + (register, 0x4058, 8) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (register, 0x4058, 8) | exact |
| 62 | 0x7a2e0c | (unique, 0x10000335, 8) = cast((unique, 0x1000028d, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000028d, 8) | inferred |
| 63 | 0x7a2e0c | (unique, 0xcb00, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000033d, 8) | inferred |
| 64 | 0x7a2e10 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 65 | 0x7a2e10 | (unique, 0x1000029d, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xa, 8)) | (unique, 0x1000029d, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0xa, 8) | inferred |
| 66 | 0x7a2e10 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x8, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x8, 8) | inferred |
| 67 | 0x7a2e10 | (unique, 0xcb00, 8) = ptradd((unique, 0x100002a5, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a5, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 68 | 0x7a2e10 | (unique, 0x10000345, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000345, 8) | (unique, 0xcb00, 8) | inferred |
| 69 | 0x7a2e18 | (register, 0x50c0, 4) = float_add((unique, 0x1000003c, 4), (unique, 0x10000086, 4)) | (register, 0x50c0, 4) | (unique, 0x1000003c, 4), (unique, 0x10000086, 4) | inferred |
| 70 | 0x7a2e20 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0xa, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0xa, 8) | inferred |
| 71 | 0x7a2e24 | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 72 | 0x7a2e28 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x100002bd, 8) | exact |
| 73 | 0x7a2e28 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7a2e2c | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x7a2e2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 76 | 0x7a2e30 | (register, 0x5220, 2) = *((const, 0x1b1, 4)) | (register, 0x5220, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x7a2e30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 78 | 0x7a2e50 | (unique, 0x100000c0, 4) = int2float((unique, 0x1000009c, 4)) | (unique, 0x100000c0, 4) | (unique, 0x1000009c, 4) | inferred |
| 79 | 0x7a2e50 | (unique, 0x1000009c, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000009c, 4) | (register, 0x5060, 2) | inferred |
| 80 | 0x7a2e54 | (unique, 0x100000ee, 4) = int2float((unique, 0x100000d2, 4)) | (unique, 0x100000ee, 4) | (unique, 0x100000d2, 4) | inferred |
| 81 | 0x7a2e54 | (unique, 0x100000d2, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000d2, 4) | (register, 0x5080, 2) | inferred |
| 82 | 0x7a2e58 | (unique, 0x10000118, 4) = int2float((unique, 0x100000fc, 4)) | (unique, 0x10000118, 4) | (unique, 0x100000fc, 4) | inferred |
| 83 | 0x7a2e58 | (unique, 0x100000fc, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100000fc, 4) | (register, 0x50a0, 2) | inferred |
| 84 | 0x7a2e5c | (unique, 0x1000014e, 4) = int2float((unique, 0x1000012a, 4)) | (unique, 0x1000014e, 4) | (unique, 0x1000012a, 4) | inferred |
| 85 | 0x7a2e5c | (unique, 0x1000012a, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x1000012a, 4) | (register, 0x50e0, 2) | inferred |
| 86 | 0x7a2e60 | (unique, 0x10000180, 4) = int2float((unique, 0x10000160, 4)) | (unique, 0x10000180, 4) | (unique, 0x10000160, 4) | inferred |
| 87 | 0x7a2e60 | (unique, 0x10000160, 4) = int_sext((register, 0x5200, 2)) | (unique, 0x10000160, 4) | (register, 0x5200, 2) | inferred |
| 88 | 0x7a2e64 | (unique, 0x100001aa, 4) = int2float((unique, 0x10000192, 4)) | (unique, 0x100001aa, 4) | (unique, 0x10000192, 4) | inferred |
| 89 | 0x7a2e64 | (unique, 0x10000192, 4) = int_sext((register, 0x5220, 2)) | (unique, 0x10000192, 4) | (register, 0x5220, 2) | inferred |
| 90 | 0x7a2e68 | (unique, 0x100000c4, 4) = float_mult((unique, 0x100000c0, 4), (const, 0x3e000000, 4)) | (unique, 0x100000c4, 4) | (unique, 0x100000c0, 4), (const, 0x3e000000, 4) | inferred |
| 91 | 0x7a2e6c | (unique, 0x100000f2, 4) = float_mult((unique, 0x100000ee, 4), (const, 0x3e000000, 4)) | (unique, 0x100000f2, 4) | (unique, 0x100000ee, 4), (const, 0x3e000000, 4) | inferred |
| 92 | 0x7a2e70 | (unique, 0x1000011c, 4) = float_mult((unique, 0x10000118, 4), (const, 0x3e000000, 4)) | (unique, 0x1000011c, 4) | (unique, 0x10000118, 4), (const, 0x3e000000, 4) | inferred |
| 93 | 0x7a2e74 | (unique, 0x10000152, 4) = float_mult((unique, 0x1000014e, 4), (const, 0x3e000000, 4)) | (unique, 0x10000152, 4) | (unique, 0x1000014e, 4), (const, 0x3e000000, 4) | inferred |
| 94 | 0x7a2e78 | (unique, 0x10000184, 4) = float_mult((unique, 0x10000180, 4), (const, 0x3e000000, 4)) | (unique, 0x10000184, 4) | (unique, 0x10000180, 4), (const, 0x3e000000, 4) | inferred |
| 95 | 0x7a2e7c | (register, 0x5000, 4) = float_mult((unique, 0x100001aa, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (unique, 0x100001aa, 4), (const, 0x3e000000, 4) | inferred |
| 96 | 0x7a2e80 | (unique, 0x10000156, 4) = float_mult((unique, 0x1000003c, 4), (unique, 0x10000152, 4)) | (unique, 0x10000156, 4) | (unique, 0x1000003c, 4), (unique, 0x10000152, 4) | inferred |
| 97 | 0x7a2e84 | (unique, 0x10000188, 4) = float_mult((unique, 0x1000003c, 4), (unique, 0x10000184, 4)) | (unique, 0x10000188, 4) | (unique, 0x1000003c, 4), (unique, 0x10000184, 4) | inferred |
| 98 | 0x7a2e88 | (register, 0x5000, 4) = float_mult((unique, 0x1000003c, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000003c, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x7a2e8c | (unique, 0x176400, 4) = float_mult((unique, 0x100000c4, 4), (unique, 0x10000086, 4)) | (unique, 0x176400, 4) | (unique, 0x100000c4, 4), (unique, 0x10000086, 4) | inferred |
| 100 | 0x7a2e8c | (unique, 0x10000040, 4) = float_add((unique, 0x10000156, 4), (unique, 0x176400, 4)) | (unique, 0x10000040, 4) | (unique, 0x10000156, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x7a2e90 | (unique, 0x176400, 4) = float_mult((unique, 0x100000f2, 4), (unique, 0x10000086, 4)) | (unique, 0x176400, 4) | (unique, 0x100000f2, 4), (unique, 0x10000086, 4) | inferred |
| 102 | 0x7a2e90 | (unique, 0x100000c8, 4) = float_add((unique, 0x10000188, 4), (unique, 0x176400, 4)) | (unique, 0x100000c8, 4) | (unique, 0x10000188, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x7a2e94 | (unique, 0x176400, 4) = float_mult((unique, 0x1000011c, 4), (unique, 0x10000086, 4)) | (unique, 0x176400, 4) | (unique, 0x1000011c, 4), (unique, 0x10000086, 4) | inferred |
| 104 | 0x7a2e94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x7a2e98 | (unique, 0x10000044, 4) = float_mult((register, 0x50c0, 4), (unique, 0x10000040, 4)) | (unique, 0x10000044, 4) | (register, 0x50c0, 4), (unique, 0x10000040, 4) | inferred |
| 106 | 0x7a2e9c | (unique, 0x1000008a, 4) = float_mult((register, 0x50c0, 4), (unique, 0x100000c8, 4)) | (unique, 0x1000008a, 4) | (register, 0x50c0, 4), (unique, 0x100000c8, 4) | inferred |
| 107 | 0x7a2ea0 | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x7a2ea4 | *((unique, 0x100002d5, 8)) = (unique, 0x10000044, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x10000044, 4) | exact |
| 109 | 0x7a2ea4 | *((unique, 0x282500, 8)) = (unique, 0x1000008a, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000008a, 4) | exact |
| 110 | 0x7a2ea4 | (unique, 0x10000205, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7a2ea4 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7a2ea4 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7a2ea4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000020d, 8), (const, 0x4, 8) | inferred |
| 114 | 0x7a2ea8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 115 | 0x7a2ea8 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7a2ea8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021d, 8), (const, 0x8, 8) | inferred |
| 117 | 0x7a2eac | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x7a2eac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2d88\n0x7a2dac"]
    BB1["Block 1\n0x7a2db0\n0x7a2db4"]
    BB2["Block 2\n0x7a2eac\n0x7a2eac"]
    BB3["Block 3\n0x7a2db8\n0x7a2dd8"]
    BB4["Block 4\n0x7a2ddc\n0x7a2ddc"]
    BB5["Block 5\n0x7a2ddc\n0x7a2ddc"]
    BB6["Block 6\n0x7a2ddc\n0x7a2dfc"]
    BB7["Block 7\n0x7a2e00\n0x7a2eac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a2d88 | 0x7a2dac | 0 | 1 |
| 1 | 0x7a2db0 | 0x7a2db4 | 3 | 2 |
| 2 | 0x7a2eac | 0x7a2eac | 1 | 0 |
| 3 | 0x7a2db8 | 0x7a2dd8 | 1 | 2 |
| 4 | 0x7a2ddc | 0x7a2ddc | 1 | 2 |
| 5 | 0x7a2ddc | 0x7a2ddc | 1 | 1 |
| 6 | 0x7a2ddc | 0x7a2dfc | 2 | 2 |
| 7 | 0x7a2e00 | 0x7a2eac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7a2d88\n0x7a2daf"]
    BB1["Block 1\n0x7a2db0\n0x7a2db7"]
    BB2["Block 2\n0x7a2db8\n0x7a2ddb"]
    BB3["Block 3\n0x7a2ddc\n0x7a2dff"]
    BB4["Block 4\n0x7a2e00\n0x7a2eab"]
    BB5["Block 5\n0x7a2eac\n0x7a2eaf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a2d88 | 0x7a2daf | 10 |
| 1 | 0x7a2db0 | 0x7a2db7 | 2 |
| 2 | 0x7a2db8 | 0x7a2ddb | 9 |
| 3 | 0x7a2ddc | 0x7a2dff | 9 |
| 4 | 0x7a2e00 | 0x7a2eab | 43 |
| 5 | 0x7a2eac | 0x7a2eaf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 1 | 3 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Position | float |
| parameter | pCoors | CVector * |
| parameter | Track | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100002d5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindCoorsFromPositionOnTrack["FindCoorsFromPositionOnTrack"]
    None_callee[""]
    FindCoorsFromPositionOnTrack -->|"call"| None_callee
    None_callee[""]
    FindCoorsFromPositionOnTrack -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a2dc8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a2dec` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885628` | — | — | INDIRECTION | No | Yes |
| `0x906150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CTrain::FindCoorsFromPositionOnTrack | CTrain | DATA | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
