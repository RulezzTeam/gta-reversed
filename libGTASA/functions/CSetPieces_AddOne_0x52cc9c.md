# Function: `AddOne`

> **Qualified Name:** `CSetPieces::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52cc9c` |
| **Signature** | `void AddOne(UInt8 Type, CVector2D ActivationAreaMin, CVector2D ActivationAreaMax, CVector2D GenerationCoors1, CVector2D HelperPoint1, CVector2D GenerationCoors2, CVector2D HelperPoint2)` |
| **Return Type** | `void` |
| **Namespace** | `CSetPieces` |
| **Class** | `CSetPieces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x52cc9c` .. `0x52cd2f` |

## Function Metadata

**Comment:**

setpieces.cpp:77
DWARF DIE: 73b1a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52cc9c
 * Qualified namespace: CSetPieces
 * Class / struct (namespace): CSetPieces
 * Signature: void AddOne(UInt8 Type, CVector2D ActivationAreaMin, CVector2D ActivationAreaMax, CVector2D GenerationCoors1, CVector2D HelperPoint1, CVector2D GenerationCoors2, CVector2D HelperPoint2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0xa0, 4) | (global)
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined4 | undefined4
 */

/* setpieces.cpp:77
   DWARF DIE: 73b1a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSetPieces::AddOne(UInt8 Type,CVector2D ActivationAreaMin,CVector2D ActivationAreaMax,
                       CVector2D GenerationCoors1,CVector2D HelperPoint1,CVector2D GenerationCoors2,
                       CVector2D HelperPoint2)

{
  long lVar1;
  undefined1[16] auVar2 [16];
  float fVar3;
  undefined1[16] auVar4 [16];
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  fVar5 = ActivationAreaMax.y;
  fVar3 = ActivationAreaMin.y;
  lVar1 = (long)NumSetPieces;
  if (NumSetPieces < 0xd2) {
    uVar6 = NEON_fminnm(ActivationAreaMin.x,ActivationAreaMax.x);
                    /* Begin: inline float Min(float v1, float v2) */
    uVar7 = NEON_fminnm(fVar3,fVar5);
    if (ActivationAreaMin.x <= ActivationAreaMax.x) {
      ActivationAreaMin = ActivationAreaMax;
    }
                    /* Begin: inline void SetActivationAreaMin(CSetPiece * this, CVector2D NewVal)
                        */
    if (fVar3 <= fVar5) {
      fVar3 = fVar5;
    }
                    /* Begin: inline void SetHelperPoint1(CSetPiece * this, CVector2D NewVal) */
    aSetPieces[lVar1].iHelperPoint1X = (Int16)(int)(HelperPoint1.x * 4.0);
    auVar2._4_4_ = uVar7;
    auVar2._0_4_ = uVar6;
    auVar2._8_4_ = ActivationAreaMin.x;
    auVar2._12_4_ = fVar3;
    auVar2 = NEON_fcvtzs(auVar2,2,4);
    aSetPieces[lVar1].iHelperPoint1Y = (Int16)(int)(HelperPoint1.y * 4.0);
                    /* Begin: inline void SetHelperPoint2(CSetPiece * this, CVector2D NewVal) */
    auVar4._8_4_ = GenerationCoors2.x;
    auVar4._0_8_ = GenerationCoors1;
    auVar4._12_4_ = GenerationCoors2.y;
    auVar4 = NEON_fcvtzs(auVar4,2,4);
    aSetPieces[lVar1].Type = Type;
    NumSetPieces = NumSetPieces + 1;
    aSetPieces[lVar1].iHelperPoint2X = (Int16)(int)(HelperPoint2.x * 4.0);
    aSetPieces[lVar1].iHelperPoint2Y = (Int16)(int)(HelperPoint2.y * 4.0);
    aSetPieces[lVar1].iGenerationCoors1X = auVar4._0_2_;
    aSetPieces[lVar1].iGenerationCoors1Y = auVar4._4_2_;
    aSetPieces[lVar1].iGenerationCoors2X = auVar4._8_2_;
    aSetPieces[lVar1].iGenerationCoors2Y = auVar4._12_2_;
    aSetPieces[lVar1].iActivationAreaMinX = auVar2._0_2_;
    aSetPieces[lVar1].iActivationAreaMinY = auVar2._4_2_;
    aSetPieces[lVar1].iActivationAreaMaxX = auVar2._8_2_;
    aSetPieces[lVar1].iActivationAreaMaxY = auVar2._12_2_;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52cc9c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x52cc9c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x52cc9c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x52cc9c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x52cc9c` | **SUBPIECE** | `(register, 0x50e0, 4)` | `(VARIABLE, 0x30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x52cc9c` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(VARIABLE, 0x30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x52cc9c` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x52cc9c` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x52cc9c` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x52cc9c` | **SUBPIECE** | `(stack, 0xc, 4)` | `(stack, 0x8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x52cca4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb00850, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x52ccac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xb00850, 4), (const, 0xd2, 4)` | Signed integer less-than (<) |
| 12 | `0x52ccac` | **CBRANCH** | `` | `(ram, 0x52cd2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x52ccbc` | **CALLOTHER** | `(register, 0x5280, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 14 | `0x52ccc0` | **CALLOTHER** | `(register, 0x52a0, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x52ccc8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 16 | `0x52ccc8` | **CBRANCH** | `` | `(ram, 0x52cccc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x52ccc8` | **COPY** | `(unique, 0x100002a3, 8)` | `(VARIABLE, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x52cccc` | **MULTIEQUAL** | `(unique, 0x10000058, 8)` | `(VARIABLE, 0x10, 8), (unique, 0x100002a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x52ccd0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 20 | `0x52ccd0` | **CBRANCH** | `` | `(ram, 0x52ccd4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x52ccd0` | **COPY** | `(unique, 0x100002ab, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 22 | `0x52ccd0` | **COPY** | `(unique, 0x100002af, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 23 | `0x52ccd4` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(unique, 0x100002ab, 4), (unique, 0x100002af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x52ccd8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(unique, 0x10000058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x52cce0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x50c0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 26 | `0x52cce0` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 27 | `0x52ccec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 28 | `0x52ccec` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x52ccec` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x52ccec` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000011b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x52ccec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x52ccf0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x50e0, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 33 | `0x52ccf0` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 34 | `0x52ccf4` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xa0, 4), (unique, 0x1000002c, 16), (const, 0x2, 4), (const, ...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x52ccf4` | **PIECE** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000030, 4), (unique, 0x1000002c, 4)` | Concatenate two values into a larger one |
| 36 | `0x52ccf4` | **PIECE** | `(unique, 0x1000002c, 12)` | `(unique, 0x10000034, 4), (unique, 0x1000002c, 8)` | Concatenate two values into a larger one |
| 37 | `0x52ccf4` | **PIECE** | `(unique, 0x1000002c, 16)` | `(unique, 0x10000038, 4), (unique, 0x1000002c, 12)` | Concatenate two values into a larger one |
| 38 | `0x52ccf4` | **COPY** | `(unique, 0x10000038, 4)` | `(unique, 0x10000064, 4)` | Direct copy/assignment of a value |
| 39 | `0x52ccf4` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 40 | `0x52ccf4` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x52a0, 4)` | Direct copy/assignment of a value |
| 41 | `0x52ccf4` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x5280, 4)` | Direct copy/assignment of a value |
| 42 | `0x52ccfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 43 | `0x52ccfc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x52ccfc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x52ccfc` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x52ccfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e3, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x52cd00` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0x8, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 48 | `0x52cd00` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 49 | `0x52cd04` | **SUBPIECE** | `(register, 0x5004, 2)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x52cd04` | **SUBPIECE** | `(register, 0x5008, 2)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x52cd04` | **SUBPIECE** | `(register, 0x500c, 2)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x52cd04` | **SUBPIECE** | `(register, 0x5000, 2)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x52cd08` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xa0, 4), (unique, 0x10000008, 16), (const, 0x2, 4), (const, ...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x52cd08` | **PIECE** | `(unique, 0x10000008, 12)` | `(unique, 0x10000010, 4), (unique, 0x10000008, 8)` | Concatenate two values into a larger one |
| 55 | `0x52cd08` | **PIECE** | `(unique, 0x10000008, 16)` | `(unique, 0x10000014, 4), (unique, 0x10000008, 12)` | Concatenate two values into a larger one |
| 56 | `0x52cd08` | **COPY** | `(unique, 0x10000014, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 57 | `0x52cd08` | **COPY** | `(unique, 0x10000010, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x52cd08` | **COPY** | `(unique, 0x10000008, 8)` | `(VARIABLE, 0x20, 8)` | Direct copy/assignment of a value |
| 59 | `0x52cd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 60 | `0x52cd0c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x52cd0c` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x52cd0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x52cd10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb00850, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x52cd14` | **SUBPIECE** | `(register, 0x5020, 2)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x52cd14` | **SUBPIECE** | `(register, 0x5024, 2)` | `(register, 0x5020, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x52cd14` | **SUBPIECE** | `(register, 0x5028, 2)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x52cd14` | **SUBPIECE** | `(register, 0x502c, 2)` | `(register, 0x5020, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x52cd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 69 | `0x52cd18` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x52cd18` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x52cd18` | **PTRADD** | `(unique, 0x10000203, 8)` | `(unique, 0x1000013b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x52cd18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000203, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x52cd1c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xc, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 74 | `0x52cd1c` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 75 | `0x52cd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 76 | `0x52cd20` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x52cd20` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x52cd20` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000014b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x52cd20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000213, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x52cd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5020, 2)` | Store value to memory address |
| 81 | `0x52cd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5024, 2)` | Store value to memory address |
| 82 | `0x52cd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5028, 2)` | Store value to memory address |
| 83 | `0x52cd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x502c, 2)` | Store value to memory address |
| 84 | `0x52cd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 2)` | Store value to memory address |
| 85 | `0x52cd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5004, 2)` | Store value to memory address |
| 86 | `0x52cd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 2)` | Store value to memory address |
| 87 | `0x52cd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x500c, 2)` | Store value to memory address |
| 88 | `0x52cd24` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x52cd24` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x52cd24` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x52cd24` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x52cd24` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x52cd24` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x52cd24` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x52cd24` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(const, 0x0, 8), (const, 0xb00858, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x52cd24` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x52cd24` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x52cd24` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x100000db, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x52cd24` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x10000233, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x52cd24` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x100000eb, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x52cd24` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000243, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x52cd24` | **PTRADD** | `(unique, 0x10000253, 8)` | `(unique, 0x100000fb, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x52cd24` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000253, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x52cd24` | **PTRADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000010b, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x52cd24` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000263, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x52cd24` | **PTRADD** | `(unique, 0x10000273, 8)` | `(unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x52cd24` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000273, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x52cd24` | **PTRADD** | `(unique, 0x10000283, 8)` | `(unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x52cd24` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x52cd24` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x100000cb, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x52cd24` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000293, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x52cd2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x52cd2c` | **COPY** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4)` | Direct copy/assignment of a value |
| 114 | `0x52cd2c` | **MULTIEQUAL** | `(ram, 0xb00850, 4)` | `(ram, 0xb00850, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 1) | ? | — | 132 | 132 | 0 |
| ActivationAreaMax | (VARIABLE, 0x0, 8) | ? | — | 169 | 513 | 344 |
| ActivationAreaMin | (unique, 0x10000058, 8) | ? | — | 226 | 363 | 137 |
| ActivationAreaMin | (unique, 0x100002a3, 8) | ? | — | 363 | 513 | 150 |
| ActivationAreaMin | (VARIABLE, 0x10, 8) | ? | — | 167 | 363 | 196 |
| HelperPoint1 | (VARIABLE, 0x30, 8) | ? | — | 171 | 172 | 1 |
| GenerationCoors1 | (VARIABLE, 0x20, 8) | ? | — | 512 | 512 | 0 |
| HelperPoint2 | (stack, 0x8, 8) | ? | — | 421 | 422 | 1 |
| GenerationCoors2 | (stack, 0x0, 8) | ? | — | 419 | 420 | 1 |
| lVar1 | (register, 0x4048, 8) | ? | — | 5 | 504 | 499 |
| fVar3 | (unique, 0x10000064, 4) | ? | — | 365 | 506 | 141 |
| fVar3 | (unique, 0x100002ab, 4) | ? | — | 365 | 514 | 149 |
| fVar3 | (unique, 0x100002af, 4) | ? | — | 365 | 515 | 150 |
| fVar3 | (register, 0x5020, 4) | ? | — | 36 | 514 | 478 |
| auVar4 | (unique, 0x10000008, 16) | ? | — | 129 | 320 | 191 |
| auVar4 | (register, 0x5020, 16) | ? | — | 129 | 293 | 164 |
| auVar2 | (unique, 0x1000002c, 16) | ? | — | 107 | 348 | 241 |
| auVar2 | (register, 0x5000, 16) | ? | — | 107 | 241 | 134 |
| uVar7 | (register, 0x52a0, 4) | ? | — | 36 | 508 | 472 |
| fVar5 | (register, 0x5060, 4) | ? | — | 36 | 515 | 479 |
| uVar6 | (register, 0x5280, 4) | ? | — | 35 | 509 | 474 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef UInt8 uchar | 1 |
| ActivationAreaMax | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| ActivationAreaMin | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 3 |
| HelperPoint1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| GenerationCoors1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| HelperPoint2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| GenerationCoors2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ActivationAreaMin | (unique, 0x10000058, 8) | 0x52cccc | SUBPIECE@0x52ccd8 |
| fVar3 | (unique, 0x10000064, 4) | 0x52ccd4 | COPY@0x52ccf4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 64

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52cc9c | — |
| block_1 | BlockNode | B1 | 0x52ccb0 | — |
| block_2 | BlockNode | B2 | 0x52ccc8 | — |
| block_3 | BlockNode | B3 | 0x52cccc | — |
| block_4 | BlockNode | B4 | 0x52ccd0 | — |
| block_5 | BlockNode | B5 | 0x52ccd4 | — |
| block_6 | BlockNode | B6 | 0x52cd2c | — |
| stmt_0 | StmtNode | assignment | 0x52cc9c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52cc9c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x52cc9c | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x52cc9c | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x52cc9c | 4 |
| expr_9 | ExprNode | (register, 0x50e0, 4) (VARIABLE, 0x30, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x52cc9c | 5 |
| expr_11 | ExprNode | (register, 0x50c0, 4) (VARIABLE, 0x30, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x52cc9c | 6 |
| expr_13 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52cc9c | 7 |
| expr_15 | ExprNode | (stack, 0x4, 4) (stack, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x52cc9c | 8 |
| expr_17 | ExprNode | (stack, 0x8, 4) (stack, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x52cc9c | 9 |
| expr_19 | ExprNode | (stack, 0xc, 4) (stack, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x52cca4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (ram, 0xb00850, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x52ccac | 11 |
| expr_23 | ExprNode | (unique, 0x2800, 1) (ram, 0xb00850, 4), (const, 0xd2, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x52ccac | 12 |
| expr_25 | ExprNode | None (ram, 0x52cd2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_26 | StmtNode | call | 0x52ccbc | 13 |
| expr_27 | ExprNode | (register, 0x5280, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5... | — | — |
| stmt_28 | StmtNode | call | 0x52ccc0 | 14 |
| expr_29 | ExprNode | (register, 0x52a0, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5... | — | — |
| stmt_30 | StmtNode | assignment | 0x52ccc8 | 15 |
| expr_31 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x52ccc8 | 16 |
| expr_33 | ExprNode | None (ram, 0x52cccc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x52ccc8 | 17 |
| expr_35 | ExprNode | (unique, 0x100002a3, 8) (VARIABLE, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52cccc | 18 |
| expr_37 | ExprNode | (unique, 0x10000058, 8) (VARIABLE, 0x10, 8), (unique, 0x100002a3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x52ccd0 | 19 |
| expr_39 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x52ccd0 | 20 |
| expr_41 | ExprNode | None (ram, 0x52ccd4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x52ccd0 | 21 |
| expr_43 | ExprNode | (unique, 0x100002ab, 4) (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x52ccd0 | 22 |
| expr_45 | ExprNode | (unique, 0x100002af, 4) (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x52ccd4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 4) (unique, 0x100002ab, 4), (unique, 0x100002af, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52ccd8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (unique, 0x10000058, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x52cce0 | 25 |
| expr_51 | ExprNode | (unique, 0x170900, 4) (register, 0x50c0, 4), (const, 0x40800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x52cce0 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_54 | StmtNode | store | 0x52ccec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x52ccec | 28 |
| expr_57 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x52ccec | 29 |
| expr_59 | ExprNode | (unique, 0x1000011b, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x52ccec | 30 |
| expr_61 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000011b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x52ccec | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d3, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x52ccf0 | 32 |
| expr_65 | ExprNode | (unique, 0x170900, 4) (register, 0x50e0, 4), (const, 0x40800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x52ccf0 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_68 | StmtNode | call | 0x52ccf4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 16) (const, 0xa0, 4), (unique, 0x1000002c, 16), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x52ccf4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000030, 4), (unique, 0x1000002c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x52ccf4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000002c, 12) (unique, 0x10000034, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x52ccf4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000002c, 16) (unique, 0x10000038, 4), (unique, 0x1000002c, 12) | — | — |
| stmt_76 | StmtNode | assignment | 0x52ccf4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000038, 4) (unique, 0x10000064, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x52ccf4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000034, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x52ccf4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000030, 4) (register, 0x52a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x52ccf4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000002c, 4) (register, 0x5280, 4) | — | — |
| stmt_84 | StmtNode | store | 0x52ccfc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x52ccfc | 43 |
| expr_87 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x52ccfc | 44 |
| expr_89 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x52ccfc | 45 |
| expr_91 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x1000012b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x52ccfc | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e3, 8), (const, 0x16, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x52cd00 | 47 |
| expr_95 | ExprNode | (unique, 0x170900, 4) (stack, 0x8, 4), (const, 0x40800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x52cd00 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x52cd04 | 49 |
| expr_99 | ExprNode | (register, 0x5004, 2) (register, 0x5000, 16), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x52cd04 | 50 |
| expr_101 | ExprNode | (register, 0x5008, 2) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x52cd04 | 51 |
| expr_103 | ExprNode | (register, 0x500c, 2) (register, 0x5000, 16), (const, 0xc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x52cd04 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 2) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | call | 0x52cd08 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 16) (const, 0xa0, 4), (unique, 0x10000008, 16), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x52cd08 | 54 |
| expr_109 | ExprNode | (unique, 0x10000008, 12) (unique, 0x10000010, 4), (unique, 0x10000008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x52cd08 | 55 |
| expr_111 | ExprNode | (unique, 0x10000008, 16) (unique, 0x10000014, 4), (unique, 0x10000008, 12) | — | — |
| stmt_112 | StmtNode | assignment | 0x52cd08 | 56 |
| expr_113 | ExprNode | (unique, 0x10000014, 4) (stack, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x52cd08 | 57 |
| expr_115 | ExprNode | (unique, 0x10000010, 4) (stack, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x52cd08 | 58 |
| expr_117 | ExprNode | (unique, 0x10000008, 8) (VARIABLE, 0x20, 8) | — | — |
| stmt_118 | StmtNode | store | 0x52cd0c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x52cd0c | 60 |
| expr_121 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x52cd0c | 61 |
| expr_123 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000015b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x52cd0c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f3, 8), (const, 0x1c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x52cd10 | 63 |
| expr_127 | ExprNode | (unique, 0x22f00, 4) (ram, 0xb00850, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x52cd14 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 2) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x52cd14 | 65 |
| expr_131 | ExprNode | (register, 0x5024, 2) (register, 0x5020, 16), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x52cd14 | 66 |
| expr_133 | ExprNode | (register, 0x5028, 2) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x52cd14 | 67 |
| expr_135 | ExprNode | (register, 0x502c, 2) (register, 0x5020, 16), (const, 0xc, 4) | — | — |
| stmt_136 | StmtNode | store | 0x52cd18 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x52cd18 | 69 |
| expr_139 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x52cd18 | 70 |
| expr_141 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x52cd18 | 71 |
| expr_143 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000013b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x52cd18 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000203, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x52cd1c | 73 |
| expr_147 | ExprNode | (unique, 0x170900, 4) (stack, 0xc, 4), (const, 0x40800000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x52cd1c | 74 |
| expr_149 | ExprNode | (register, 0x4058, 4) (unique, 0x170900, 4) | — | — |
| stmt_150 | StmtNode | store | 0x52cd20 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x52cd20 | 76 |
| expr_153 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x52cd20 | 77 |
| expr_155 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x52cd20 | 78 |
| expr_157 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000014b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x52cd20 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000213, 8), (const, 0x1a, 8) | — | — |
| stmt_160 | StmtNode | store | 0x52cd24 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5020, 2) | — | — |
| stmt_162 | StmtNode | store | 0x52cd24 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5024, 2) | — | — |
| stmt_164 | StmtNode | store | 0x52cd24 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5028, 2) | — | — |
| stmt_166 | StmtNode | store | 0x52cd24 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x502c, 2) | — | — |
| stmt_168 | StmtNode | store | 0x52cd24 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 2) | — | — |
| stmt_170 | StmtNode | store | 0x52cd24 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5004, 2) | — | — |
| stmt_172 | StmtNode | store | 0x52cd24 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 2) | — | — |
| stmt_174 | StmtNode | store | 0x52cd24 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x500c, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x52cd24 | 88 |
| expr_177 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x52cd24 | 89 |
| expr_179 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x52cd24 | 90 |
| expr_181 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x52cd24 | 91 |
| expr_183 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x52cd24 | 92 |
| expr_185 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x52cd24 | 93 |
| expr_187 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x52cd24 | 94 |
| expr_189 | ExprNode | (unique, 0x100000fb, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x52cd24 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010b, 8) (const, 0x0, 8), (const, 0xb00858, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x52cd24 | 96 |
| expr_193 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000009b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x52cd24 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x52cd24 | 98 |
| expr_197 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100000db, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x52cd24 | 99 |
| expr_199 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000233, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x52cd24 | 100 |
| expr_201 | ExprNode | (unique, 0x10000243, 8) (unique, 0x100000eb, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x52cd24 | 101 |
| expr_203 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000243, 8), (const, 0xe, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x52cd24 | 102 |
| expr_205 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100000fb, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x52cd24 | 103 |
| expr_207 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000253, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x52cd24 | 104 |
| expr_209 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000010b, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x52cd24 | 105 |
| expr_211 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000263, 8), (const, 0x12, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x52cd24 | 106 |
| expr_213 | ExprNode | (unique, 0x10000273, 8) (unique, 0x100000ab, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x52cd24 | 107 |
| expr_215 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000273, 8), (const, 0x6, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x52cd24 | 108 |
| expr_217 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100000bb, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x52cd24 | 109 |
| expr_219 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000283, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x52cd24 | 110 |
| expr_221 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100000cb, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x52cd24 | 111 |
| expr_223 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000293, 8), (const, 0xa, 8) | — | — |
| stmt_224 | StmtNode | return | 0x52cd2c | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x52cd2c | 113 |
| expr_227 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x52cd2c | 114 |
| expr_229 | ExprNode | (ram, 0xb00850, 4) (ram, 0xb00850, 4), (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52cc9c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 1 | 0x52cc9c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 2 | 0x52cc9c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 3 | 0x52cc9c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 4 | 0x52cc9c | (register, 0x50e0, 4) = subpiece((VARIABLE, 0x30, 8), (const, 0x4, 4)) | (register, 0x50e0, 4) | (VARIABLE, 0x30, 8), (const, 0x4, 4) | inferred |
| 5 | 0x52cc9c | (register, 0x50c0, 4) = subpiece((VARIABLE, 0x30, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (VARIABLE, 0x30, 8), (const, 0x0, 4) | inferred |
| 6 | 0x52cc9c | (stack, 0x0, 4) = subpiece((stack, 0x0, 8), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 8), (const, 0x0, 4) | inferred |
| 7 | 0x52cc9c | (stack, 0x4, 4) = subpiece((stack, 0x0, 8), (const, 0x4, 4)) | (stack, 0x4, 4) | (stack, 0x0, 8), (const, 0x4, 4) | inferred |
| 8 | 0x52cc9c | (stack, 0x8, 4) = subpiece((stack, 0x8, 8), (const, 0x0, 4)) | (stack, 0x8, 4) | (stack, 0x8, 8), (const, 0x0, 4) | inferred |
| 9 | 0x52cc9c | (stack, 0xc, 4) = subpiece((stack, 0x8, 8), (const, 0x4, 4)) | (stack, 0xc, 4) | (stack, 0x8, 8), (const, 0x4, 4) | inferred |
| 10 | 0x52cca4 | (register, 0x4048, 8) = int_sext((ram, 0xb00850, 4)) | (register, 0x4048, 8) | (ram, 0xb00850, 4) | inferred |
| 11 | 0x52ccac | (unique, 0x2800, 1) = int_sless((ram, 0xb00850, 4), (const, 0xd2, 4)) | (unique, 0x2800, 1) | (ram, 0xb00850, 4), (const, 0xd2, 4) | inferred |
| 12 | 0x52ccac | if ((unique, 0x2800, 1)) goto (ram, 0x52cd2c, 1) |  | (ram, 0x52cd2c, 1), (unique, 0x2800, 1) | inferred |
| 13 | 0x52ccbc | (register, 0x5280, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5280, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x52ccc0 | (register, 0x52a0, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x52a0, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x52ccc8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x52ccc8 | if ((unique, 0x177b00, 1)) goto (ram, 0x52cccc, 1) |  | (ram, 0x52cccc, 1), (unique, 0x177b00, 1) | inferred |
| 17 | 0x52ccc8 | (unique, 0x100002a3, 8) = copy((VARIABLE, 0x0, 8)) | (unique, 0x100002a3, 8) | (VARIABLE, 0x0, 8) | inferred |
| 18 | 0x52cccc | (unique, 0x10000058, 8) = phi((VARIABLE, 0x10, 8), (unique, 0x100002a3, 8)) | (unique, 0x10000058, 8) | (VARIABLE, 0x10, 8), (unique, 0x100002a3, 8) | inferred |
| 19 | 0x52ccd0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 20 | 0x52ccd0 | if ((unique, 0x177b00, 1)) goto (ram, 0x52ccd4, 1) |  | (ram, 0x52ccd4, 1), (unique, 0x177b00, 1) | inferred |
| 21 | 0x52ccd0 | (unique, 0x100002ab, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002ab, 4) | (register, 0x5020, 4) | inferred |
| 22 | 0x52ccd0 | (unique, 0x100002af, 4) = copy((register, 0x5060, 4)) | (unique, 0x100002af, 4) | (register, 0x5060, 4) | inferred |
| 23 | 0x52ccd4 | (unique, 0x10000064, 4) = phi((unique, 0x100002ab, 4), (unique, 0x100002af, 4)) | (unique, 0x10000064, 4) | (unique, 0x100002ab, 4), (unique, 0x100002af, 4) | inferred |
| 24 | 0x52ccd8 | (register, 0x5000, 4) = subpiece((unique, 0x10000058, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x10000058, 8), (const, 0x0, 4) | inferred |
| 25 | 0x52cce0 | (unique, 0x170900, 4) = float_mult((register, 0x50c0, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x50c0, 4), (const, 0x40800000, 4) | inferred |
| 26 | 0x52cce0 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 27 | 0x52ccec | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 28 | 0x52ccec | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 29 | 0x52ccec | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 30 | 0x52ccec | (unique, 0x100001d3, 8) = ptradd((unique, 0x1000011b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000011b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 31 | 0x52ccec | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d3, 8), (const, 0x14, 8) | inferred |
| 32 | 0x52ccf0 | (unique, 0x170900, 4) = float_mult((register, 0x50e0, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x50e0, 4), (const, 0x40800000, 4) | inferred |
| 33 | 0x52ccf0 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 34 | 0x52ccf4 | (register, 0x5000, 16) = (const, 0xa0, 4)((unique, 0x1000002c, 16), (const, 0x2, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xa0, 4), (unique, 0x1000002c, 16), (const, 0x2, 4), (const... | inferred |
| 35 | 0x52ccf4 | (unique, 0x1000002c, 8) = piece((unique, 0x10000030, 4), (unique, 0x1000002c, 4)) | (unique, 0x1000002c, 8) | (unique, 0x10000030, 4), (unique, 0x1000002c, 4) | inferred |
| 36 | 0x52ccf4 | (unique, 0x1000002c, 12) = piece((unique, 0x10000034, 4), (unique, 0x1000002c, 8)) | (unique, 0x1000002c, 12) | (unique, 0x10000034, 4), (unique, 0x1000002c, 8) | inferred |
| 37 | 0x52ccf4 | (unique, 0x1000002c, 16) = piece((unique, 0x10000038, 4), (unique, 0x1000002c, 12)) | (unique, 0x1000002c, 16) | (unique, 0x10000038, 4), (unique, 0x1000002c, 12) | inferred |
| 38 | 0x52ccf4 | (unique, 0x10000038, 4) = copy((unique, 0x10000064, 4)) | (unique, 0x10000038, 4) | (unique, 0x10000064, 4) | inferred |
| 39 | 0x52ccf4 | (unique, 0x10000034, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000034, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x52ccf4 | (unique, 0x10000030, 4) = copy((register, 0x52a0, 4)) | (unique, 0x10000030, 4) | (register, 0x52a0, 4) | inferred |
| 41 | 0x52ccf4 | (unique, 0x1000002c, 4) = copy((register, 0x5280, 4)) | (unique, 0x1000002c, 4) | (register, 0x5280, 4) | inferred |
| 42 | 0x52ccfc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 43 | 0x52ccfc | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 44 | 0x52ccfc | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 45 | 0x52ccfc | (unique, 0x100001e3, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000012b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 46 | 0x52ccfc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e3, 8), (const, 0x16, 8) | inferred |
| 47 | 0x52cd00 | (unique, 0x170900, 4) = float_mult((stack, 0x8, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (stack, 0x8, 4), (const, 0x40800000, 4) | inferred |
| 48 | 0x52cd00 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 49 | 0x52cd04 | (register, 0x5004, 2) = subpiece((register, 0x5000, 16), (const, 0x4, 4)) | (register, 0x5004, 2) | (register, 0x5000, 16), (const, 0x4, 4) | inferred |
| 50 | 0x52cd04 | (register, 0x5008, 2) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 2) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 51 | 0x52cd04 | (register, 0x500c, 2) = subpiece((register, 0x5000, 16), (const, 0xc, 4)) | (register, 0x500c, 2) | (register, 0x5000, 16), (const, 0xc, 4) | inferred |
| 52 | 0x52cd04 | (register, 0x5000, 2) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 2) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 53 | 0x52cd08 | (register, 0x5020, 16) = (const, 0xa0, 4)((unique, 0x10000008, 16), (const, 0x2, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xa0, 4), (unique, 0x10000008, 16), (const, 0x2, 4), (const... | inferred |
| 54 | 0x52cd08 | (unique, 0x10000008, 12) = piece((unique, 0x10000010, 4), (unique, 0x10000008, 8)) | (unique, 0x10000008, 12) | (unique, 0x10000010, 4), (unique, 0x10000008, 8) | inferred |
| 55 | 0x52cd08 | (unique, 0x10000008, 16) = piece((unique, 0x10000014, 4), (unique, 0x10000008, 12)) | (unique, 0x10000008, 16) | (unique, 0x10000014, 4), (unique, 0x10000008, 12) | inferred |
| 56 | 0x52cd08 | (unique, 0x10000014, 4) = copy((stack, 0x4, 4)) | (unique, 0x10000014, 4) | (stack, 0x4, 4) | inferred |
| 57 | 0x52cd08 | (unique, 0x10000010, 4) = copy((stack, 0x0, 4)) | (unique, 0x10000010, 4) | (stack, 0x0, 4) | inferred |
| 58 | 0x52cd08 | (unique, 0x10000008, 8) = copy((VARIABLE, 0x20, 8)) | (unique, 0x10000008, 8) | (VARIABLE, 0x20, 8) | inferred |
| 59 | 0x52cd0c | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 60 | 0x52cd0c | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 61 | 0x52cd0c | (unique, 0x100001f3, 8) = ptradd((unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 62 | 0x52cd0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f3, 8), (const, 0x1c, 8) | inferred |
| 63 | 0x52cd10 | (unique, 0x22f00, 4) = (ram, 0xb00850, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb00850, 4), (const, 0x1, 4) | exact |
| 64 | 0x52cd14 | (register, 0x5020, 2) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 2) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 65 | 0x52cd14 | (register, 0x5024, 2) = subpiece((register, 0x5020, 16), (const, 0x4, 4)) | (register, 0x5024, 2) | (register, 0x5020, 16), (const, 0x4, 4) | inferred |
| 66 | 0x52cd14 | (register, 0x5028, 2) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 2) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 67 | 0x52cd14 | (register, 0x502c, 2) = subpiece((register, 0x5020, 16), (const, 0xc, 4)) | (register, 0x502c, 2) | (register, 0x5020, 16), (const, 0xc, 4) | inferred |
| 68 | 0x52cd18 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 69 | 0x52cd18 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 70 | 0x52cd18 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 71 | 0x52cd18 | (unique, 0x10000203, 8) = ptradd((unique, 0x1000013b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000013b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 72 | 0x52cd18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000203, 8), (const, 0x18, 8) | inferred |
| 73 | 0x52cd1c | (unique, 0x170900, 4) = float_mult((stack, 0xc, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (stack, 0xc, 4), (const, 0x40800000, 4) | inferred |
| 74 | 0x52cd1c | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 75 | 0x52cd20 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 76 | 0x52cd20 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 77 | 0x52cd20 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 78 | 0x52cd20 | (unique, 0x10000213, 8) = ptradd((unique, 0x1000014b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000014b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 79 | 0x52cd20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000213, 8), (const, 0x1a, 8) | inferred |
| 80 | 0x52cd24 | *((unique, 0x10000000, 8)) = (register, 0x5020, 2) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5020, 2) | exact |
| 81 | 0x52cd24 | *((unique, 0x10000068, 8)) = (register, 0x5024, 2) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (register, 0x5024, 2) | exact |
| 82 | 0x52cd24 | *((unique, 0x10000070, 8)) = (register, 0x5028, 2) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (register, 0x5028, 2) | exact |
| 83 | 0x52cd24 | *((unique, 0x10000078, 8)) = (register, 0x502c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (register, 0x502c, 2) | exact |
| 84 | 0x52cd24 | *((unique, 0xcb00, 8)) = (register, 0x5000, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 2) | exact |
| 85 | 0x52cd24 | *((unique, 0x10000080, 8)) = (register, 0x5004, 2) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x5004, 2) | exact |
| 86 | 0x52cd24 | *((unique, 0x10000088, 8)) = (register, 0x5008, 2) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (register, 0x5008, 2) | exact |
| 87 | 0x52cd24 | *((unique, 0x10000090, 8)) = (register, 0x500c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (register, 0x500c, 2) | exact |
| 88 | 0x52cd24 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 89 | 0x52cd24 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 90 | 0x52cd24 | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 91 | 0x52cd24 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 92 | 0x52cd24 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 93 | 0x52cd24 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 94 | 0x52cd24 | (unique, 0x100000fb, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x100000fb, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 95 | 0x52cd24 | (unique, 0x1000010b, 8) = ptrsub((const, 0x0, 8), (const, 0xb00858, 8)) | (unique, 0x1000010b, 8) | (const, 0x0, 8), (const, 0xb00858, 8) | inferred |
| 96 | 0x52cd24 | (unique, 0x10000223, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000009b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 97 | 0x52cd24 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | inferred |
| 98 | 0x52cd24 | (unique, 0x10000233, 8) = ptradd((unique, 0x100000db, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000233, 8) | (unique, 0x100000db, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 99 | 0x52cd24 | (unique, 0x10000000, 8) = ptrsub((unique, 0x10000233, 8), (const, 0xc, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000233, 8), (const, 0xc, 8) | inferred |
| 100 | 0x52cd24 | (unique, 0x10000243, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000243, 8) | (unique, 0x100000eb, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 101 | 0x52cd24 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000243, 8), (const, 0xe, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000243, 8), (const, 0xe, 8) | inferred |
| 102 | 0x52cd24 | (unique, 0x10000253, 8) = ptradd((unique, 0x100000fb, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000253, 8) | (unique, 0x100000fb, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 103 | 0x52cd24 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x10, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000253, 8), (const, 0x10, 8) | inferred |
| 104 | 0x52cd24 | (unique, 0x10000263, 8) = ptradd((unique, 0x1000010b, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000010b, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 105 | 0x52cd24 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x12, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000263, 8), (const, 0x12, 8) | inferred |
| 106 | 0x52cd24 | (unique, 0x10000273, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000273, 8) | (unique, 0x100000ab, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 107 | 0x52cd24 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x6, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000273, 8), (const, 0x6, 8) | inferred |
| 108 | 0x52cd24 | (unique, 0x10000283, 8) = ptradd((unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000283, 8) | (unique, 0x100000bb, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 109 | 0x52cd24 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 110 | 0x52cd24 | (unique, 0x10000293, 8) = ptradd((unique, 0x100000cb, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x10000293, 8) | (unique, 0x100000cb, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 111 | 0x52cd24 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000293, 8), (const, 0xa, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000293, 8), (const, 0xa, 8) | inferred |
| 112 | 0x52cd2c | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x52cd2c | (ram, 0xb00850, 4) = copy((ram, 0xb00850, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4) | inferred |
| 114 | 0x52cd2c | (ram, 0xb00850, 4) = phi((ram, 0xb00850, 4), (unique, 0x22f00, 4)) | (ram, 0xb00850, 4) | (ram, 0xb00850, 4), (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | GenerationCoors2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | parameter | 0 | 0 | 0 |
| 8 | HelperPoint2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x52cc9c\n0x52ccac"]
    BB1["Block 1\n0x52ccb0\n0x52ccc8"]
    BB2["Block 2\n0x52ccc8\n0x52ccc8"]
    BB3["Block 3\n0x52cccc\n0x52ccd0"]
    BB4["Block 4\n0x52ccd0\n0x52ccd0"]
    BB5["Block 5\n0x52ccd4\n0x52cd28"]
    BB6["Block 6\n0x52cd2c\n0x52cd2c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52cc9c | 0x52ccac | 0 | 2 |
| 1 | 0x52ccb0 | 0x52ccc8 | 1 | 2 |
| 2 | 0x52ccc8 | 0x52ccc8 | 1 | 1 |
| 3 | 0x52cccc | 0x52ccd0 | 2 | 2 |
| 4 | 0x52ccd0 | 0x52ccd0 | 1 | 1 |
| 5 | 0x52ccd4 | 0x52cd28 | 2 | 1 |
| 6 | 0x52cd2c | 0x52cd2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x52cc9c\n0x52ccaf"]
    BB1["Block 1\n0x52ccb0\n0x52cd2b"]
    BB2["Block 2\n0x52cd2c\n0x52cd2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52cc9c | 0x52ccaf | 5 |
| 1 | 0x52ccb0 | 0x52cd2b | 31 |
| 2 | 0x52cd2c | 0x52cd2f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef UInt8 uchar |
| parameter | ActivationAreaMax | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | ActivationAreaMin | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | HelperPoint1 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | GenerationCoors1 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | HelperPoint2 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | GenerationCoors2 | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa0, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa0, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    AddOne_caller["AddOne"]
    AddOne_caller --> AddOne
    None_callee[""]
    AddOne -->|"call"| None_callee
    None_callee[""]
    AddOne -->|"call"| None_callee
    None_callee[""]
    AddOne -->|"call"| None_callee
    None_callee[""]
    AddOne -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddOne` | `CSetPieces` | `0x327440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x52ccbc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x52ccc0` | No | No |  |
| `(const, 0xa0, 4)` | `—` | `(const, 0xa0, 4)` | `0x52ccf4` | No | No |  |
| `(const, 0xa0, 4)` | `—` | `(const, 0xa0, 4)` | `0x52cd08` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ad0` | — | — | DATA | No | Yes |
| `0x32744c` | CSetPieces::AddOne | CSetPieces | COMPUTED_CALL | Yes | Yes |
| `0x873188` | — | — | INDIRECTION | No | Yes |
| `0x8bad10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CSetPieces::AddOne | CSetPieces | DATA | Yes | Yes |

## Class Context: `CSetPieces`

```mermaid
classDiagram
    class CSetPieces {
        undefined ?
        Update()
        Save()
        AddOne()
        Init()
        Load()
    }
    note "No inheritance relations found"
```

