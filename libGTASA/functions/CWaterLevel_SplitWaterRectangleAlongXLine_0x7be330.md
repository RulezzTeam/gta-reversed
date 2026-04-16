# Function: `SplitWaterRectangleAlongXLine`

> **Qualified Name:** `CWaterLevel::SplitWaterRectangleAlongXLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7be330` |
| **Signature** | `void SplitWaterRectangleAlongXLine(Int32 SplitX, Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x7be330` .. `0x7be497` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4250
DWARF DIE: 11e8c64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7be330
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void SplitWaterRectangleAlongXLine(Int32 SplitX, Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderWaterRectangle @ 0x7bc8c0 | CWaterLevel
 * TYPE: float | float
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: undefined8 | undefined8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4  | /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4   m_BigWaves   ""
   8   float   4   m_SmallWaves   ""
   12   Int8   1   m_FlowX   ""
   13   Int8   1   m_FlowY   ""
}
Length: 16 Alignment: 4
 */

/* WaterLevel.cpp:4250
   DWARF DIE: 11e8c64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::SplitWaterRectangleAlongXLine
               (Int32 SplitX,Int32 MinX,Int32 MaxX,Int32 Y1,Int32 Y2,CRenPar P1,CRenPar P2,
               CRenPar P3,CRenPar P4)

{
  CRenPar P3_00;
  CRenPar P4_00;
  undefined8 uVar1;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CRenPar CVar10;
  CRenPar CVar11;
  CRenPar P1_00;
  undefined1[12] auVar12 [12];
  ulonglong in_stack_00000028;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar2;
  float fVar15;
  
                    /* Unresolved local var: float I@[???] */
  P2._8_8_ = P2._8_8_;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
  fVar6 = (float)(SplitX - MinX) / (float)(MaxX - MinX);
  fVar5 = 1.0 - fVar6;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
  fVar3 = fVar6 * P2.m_SmallWaves + P1.m_Z * fVar5;
  fVar4 = fVar6 * P3.m_Z + P1.m_SmallWaves * fVar5;
  fVar9 = fVar6 * P4.m_SmallWaves + P3.m_SmallWaves * fVar5;
  fVar7 = fVar6 * (float)in_stack_00000028 + P4.m_Z * fVar5;
  fVar8 = fVar6 * P2._12_4_ + P1.m_BigWaves * fVar5;
  fVar5 = fVar6 * P4._12_4_ + P3._12_4_ * fVar5;
  P1_00.m_BigWaves = fVar8;
  P1_00.m_Z = fVar3;
  P3_00.m_BigWaves = fVar5;
  P3_00.m_Z = fVar9;
  CVar11._8_8_ = P4._0_8_;
  CVar11._0_8_ = P3._8_8_;
  P4_00.m_SmallWaves = fVar7;
  P4_00.m_Z = fVar9;
  P4_00.m_BigWaves = fVar5;
  P4_00.m_FlowX = '\0';
  P4_00.m_FlowY = '\0';
  P4_00._14_2_ = 0;
  P2.m_Z = fVar4;
  fVar13 = fVar3;
  register0x00004034 = fVar8;
  auVar12 = CONCAT48(P2.m_Z,uVar14);
  P2.m_BigWaves = 0.0;
  CVar10 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar12);
  P2.m_BigWaves = 0.0;
  RenderWaterRectangle(MinX,SplitX,Y1,Y2,P1,CVar10,CVar11,P4_00);
  P2.m_Z = P3.m_Z;
  P2.m_BigWaves = P3.m_BigWaves;
  uVar1 = P2._0_8_;
  P3_00.m_SmallWaves = fVar7;
  P3_00.m_FlowX = '\0';
  P3_00.m_FlowY = '\0';
  P3_00._14_2_ = 0;
  CVar10._8_8_ = in_stack_00000028;
  CVar10._0_8_ = P4._8_8_;
  P2.m_Z = P3.m_Z;
  P2.m_BigWaves = P3.m_BigWaves;
  uVar2 = P2._8_8_;
  CVar11 = (CRenPar)CONCAT88(P2._0_8_,uVar2);
  P1_00.m_SmallWaves = fVar4;
  P1_00.m_FlowX = '\0';
  P1_00.m_FlowY = '\0';
  P1_00._14_2_ = 0;
  P2._0_8_ = uVar1;
  RenderWaterRectangle(SplitX,MaxX,Y1,Y2,P1_00,CVar11,P3_00,CVar10);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7be330` | **SUBPIECE** | `(stack, 0x0, 8)` | `(VARIABLE, 0x30, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7be330` | **SUBPIECE** | `(stack, 0x8, 8)` | `(stack, 0x8, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7be330` | **SUBPIECE** | `(stack, 0x10, 8)` | `(stack, 0x8, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7be330` | **SUBPIECE** | `(stack, 0x18, 8)` | `(stack, 0x18, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7be330` | **SUBPIECE** | `(stack, 0x20, 8)` | `(stack, 0x18, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7be36c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer subtraction |
| 6 | `0x7be370` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Integer subtraction |
| 7 | `0x7be374` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 8 | `0x7be378` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 9 | `0x7be380` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 10 | `0x7be384` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(VARIABLE, 0x30, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x7be388` | **SUBPIECE** | `(register, 0x4068, 4)` | `(stack, 0x8, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7be38c` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(stack, 0x18, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7be390` | **SUBPIECE** | `(register, 0x4028, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x7be394` | **SUBPIECE** | `(register, 0x4030, 4)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7be398` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 16 | `0x7be3a0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x40c0, 4)` | Floating-point multiplication |
| 17 | `0x7be3a4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x4068, 4)` | Floating-point multiplication |
| 18 | `0x7be3a8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(stack, 0x8, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7be3b0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x40e0, 4)` | Floating-point multiplication |
| 20 | `0x7be3b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4028, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 21 | `0x7be3b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x7be3b8` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(stack, 0x28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x7be3bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4030, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 24 | `0x7be3bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x7be3c0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(VARIABLE, 0x30, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x7be3c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4048, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 27 | `0x7be3c4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x7be3c8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(stack, 0x18, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x7be3d0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x40d8, 4)` | Floating-point multiplication |
| 30 | `0x7be3d4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x4050, 4)` | Floating-point multiplication |
| 31 | `0x7be3d8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x4058, 4)` | Floating-point multiplication |
| 32 | `0x7be3dc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(stack, 0x18, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7be3e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 34 | `0x7be3e0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x7be3e4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(VARIABLE, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7be3ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 37 | `0x7be3ec` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x7be3f0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(stack, 0x8, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x7be3f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4050, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x7be3f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x7be410` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 42 | `0x7be410` | **COPY** | `(register, 0x4024, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7be410` | **COPY** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 44 | `0x7be418` | **PIECE** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000c8, 4), (unique, 0x100000c4, 4)` | Concatenate two values into a larger one |
| 45 | `0x7be418` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 46 | `0x7be418` | **COPY** | `(unique, 0x100000c4, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 47 | `0x7be448` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4000, 4), (re...` | Direct function call |
| 48 | `0x7be448` | **PIECE** | `(unique, 0x1000012c, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x40, 12)` | Concatenate two values into a larger one |
| 49 | `0x7be448` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 50 | `0x7be448` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7be448` | **PIECE** | `(VARIABLE, 0x40, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 52 | `0x7be448` | **PIECE** | `(unique, 0x100000e4, 16)` | `(unique, 0x100000ec, 8), (unique, 0x100000e4, 8)` | Concatenate two values into a larger one |
| 53 | `0x7be448` | **PIECE** | `(unique, 0x100000f4, 16)` | `(unique, 0x10000100, 4), (unique, 0x100000f4, 12)` | Concatenate two values into a larger one |
| 54 | `0x7be448` | **PIECE** | `(unique, 0x100000f4, 12)` | `(unique, 0x100000fc, 4), (unique, 0x100000f4, 8)` | Concatenate two values into a larger one |
| 55 | `0x7be448` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7be448` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 57 | `0x7be448` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x7be448` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 59 | `0x7be448` | **COPY** | `(unique, 0x100000ec, 8)` | `(stack, 0x18, 8)` | Direct copy/assignment of a value |
| 60 | `0x7be448` | **COPY** | `(unique, 0x100000e4, 8)` | `(stack, 0x10, 8)` | Direct copy/assignment of a value |
| 61 | `0x7be448` | **COPY** | `(unique, 0x100000fc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 62 | `0x7be448` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 63 | `0x7be448` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 64 | `0x7be448` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 65 | `0x7be448` | **PIECE** | `(unique, 0x10000101, 3)` | `(unique, 0x10000102, 2), (unique, 0x10000101, 1)` | Concatenate two values into a larger one |
| 66 | `0x7be448` | **PIECE** | `(unique, 0x10000100, 4)` | `(unique, 0x10000101, 3), (unique, 0x10000100, 1)` | Concatenate two values into a larger one |
| 67 | `0x7be448` | **COPY** | `(unique, 0x10000100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x7be448` | **COPY** | `(unique, 0x10000101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x7be448` | **COPY** | `(unique, 0x10000102, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 70 | `0x7be448` | **PIECE** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000f8, 4), (unique, 0x100000f4, 4)` | Concatenate two values into a larger one |
| 71 | `0x7be448` | **COPY** | `(unique, 0x100000f4, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 72 | `0x7be448` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 73 | `0x7be448` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x1000012c, 16)` | Type cast without changing bit representation |
| 74 | `0x7be474` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7be474` | **SUBPIECE** | `(stack, 0xc, 4)` | `(stack, 0x8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x7be474` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 77 | `0x7be474` | **COPY** | `(register, 0x4038, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 78 | `0x7be474` | **COPY** | `(register, 0x403c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 79 | `0x7be474` | **COPY** | `(unique, 0x1000011c, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 80 | `0x7be494` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4000, 4), (register, 0x4010, 4), (re...` | Direct function call |
| 81 | `0x7be494` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x7be494` | **PIECE** | `(unique, 0x1000013c, 16)` | `(register, 0x4038, 8), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 83 | `0x7be494` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(register, 0x402c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 84 | `0x7be494` | **INDIRECT** | `(register, 0x4038, 8)` | `(unique, 0x10000124, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7be494` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4028, 4), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 86 | `0x7be494` | **PIECE** | `(unique, 0x100000c4, 16)` | `(unique, 0x100000d0, 4), (unique, 0x100000c4, 12)` | Concatenate two values into a larger one |
| 87 | `0x7be494` | **PIECE** | `(unique, 0x100000d4, 16)` | `(unique, 0x100000dc, 8), (unique, 0x100000d4, 8)` | Concatenate two values into a larger one |
| 88 | `0x7be494` | **PIECE** | `(unique, 0x100000c4, 12)` | `(unique, 0x100000cc, 4), (unique, 0x100000c4, 8)` | Concatenate two values into a larger one |
| 89 | `0x7be494` | **COPY** | `(register, 0x4030, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x7be494` | **COPY** | `(register, 0x4028, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 91 | `0x7be494` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 92 | `0x7be494` | **COPY** | `(unique, 0x100000dc, 8)` | `(stack, 0x28, 8)` | Direct copy/assignment of a value |
| 93 | `0x7be494` | **COPY** | `(unique, 0x100000d4, 8)` | `(stack, 0x20, 8)` | Direct copy/assignment of a value |
| 94 | `0x7be494` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x7be494` | **SUBPIECE** | `(stack, 0xc, 4)` | `(stack, 0x8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x7be494` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 97 | `0x7be494` | **COPY** | `(register, 0x4038, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 98 | `0x7be494` | **COPY** | `(register, 0x403c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 99 | `0x7be494` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 100 | `0x7be494` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 101 | `0x7be494` | **COPY** | `(register, 0x402c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 102 | `0x7be494` | **COPY** | `(register, 0x402d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x7be494` | **COPY** | `(register, 0x402e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 104 | `0x7be494` | **PIECE** | `(unique, 0x100000d1, 3)` | `(unique, 0x100000d2, 2), (unique, 0x100000d1, 1)` | Concatenate two values into a larger one |
| 105 | `0x7be494` | **PIECE** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000d1, 3), (unique, 0x100000d0, 1)` | Concatenate two values into a larger one |
| 106 | `0x7be494` | **COPY** | `(unique, 0x100000d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 107 | `0x7be494` | **COPY** | `(unique, 0x100000d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x7be494` | **COPY** | `(unique, 0x100000d2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 109 | `0x7be494` | **COPY** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8)` | Direct copy/assignment of a value |
| 110 | `0x7be494` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x1000013c, 16)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5060, 4) | ? | — | 84 | 173 | 89 |
| fVar7 | (register, 0x5080, 4) | ? | — | 184 | 669 | 485 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 192 | 666 | 474 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 156 | 671 | 515 |
| fVar15 | (register, 0x4034, 4) | ? | — | 644 | 646 | 2 |
| fVar3 | (register, 0x5000, 4) | ? | — | 142 | 667 | 525 |
| fVar4 | (register, 0x5020, 4) | ? | — | 149 | 665 | 516 |
| fVar5 | (register, 0x5000, 4) | ? | — | 201 | 670 | 469 |
| fVar5 | (register, 0x5040, 4) | ? | — | 114 | 200 | 86 |
| auVar12 | (VARIABLE, 0x40, 12) | ? | — | 347 | 564 | 217 |
| in_stack_00000028 | (stack, 0x28, 8) | ? | — | 461 | 672 | 211 |
| SplitX | (register, 0x4000, 4) | ? | — | 65 | 332 | 267 |
| MaxX | (register, 0x4010, 4) | ? | — | 67 | 332 | 265 |
| MinX | (register, 0x4008, 4) | ? | — | 65 | 267 | 202 |
| Y2 | (register, 0x4020, 4) | ? | — | 267 | 332 | 65 |
| Y1 | (register, 0x4018, 4) | ? | — | 267 | 332 | 65 |
| P2 | (VARIABLE, 0x30, 16) | ? | — | 415 | 572 | 157 |
| P1 | (VARIABLE, 0x10, 16) | ? | — | 267 | 431 | 164 |
| P4 | (stack, 0x18, 16) | ? | — | 408 | 579 | 171 |
| P3 | (stack, 0x8, 16) | ? | — | 411 | 577 | 166 |
| P3_00 | (unique, 0x100000c4, 16) | ? | — | 332 | 574 | 242 |
| P1_00 | (VARIABLE, 0x20, 16) | ? | — | 332 | 356 | 24 |
| fVar13 | (register, 0x4030, 4) | ? | — | 644 | 645 | 1 |
| uVar14 | (register, 0x4030, 8) | ? | — | 564 | 644 | 80 |
| uVar2 | (register, 0x4030, 8) | ? | — | 350 | 663 | 313 |
| CVar10 | (unique, 0x100000d4, 16) | ? | — | 332 | 575 | 243 |
| CVar10 | (VARIABLE, 0x0, 16) | ? | — | 267 | 691 | 424 |
| CVar11 | (unique, 0x100000e4, 16) | ? | — | 267 | 592 | 325 |
| CVar11 | (VARIABLE, 0x0, 16) | ? | — | 332 | 692 | 360 |
| P4_00 | (unique, 0x100000f4, 16) | ? | — | 267 | 597 | 330 |
| uVar1 | (unique, 0x1000011c, 8) | ? | — | 689 | 690 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SplitX | typedef Int32 sdword | 1 |
| MaxX | typedef Int32 sdword | 1 |
| MinX | typedef Int32 sdword | 1 |
| Y2 | typedef Int32 sdword | 1 |
| Y1 | typedef Int32 sdword | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 91

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7be330 | — |
| stmt_0 | StmtNode | assignment | 0x7be330 | 0 |
| expr_1 | ExprNode | (stack, 0x0, 8) (VARIABLE, 0x30, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7be330 | 1 |
| expr_3 | ExprNode | (stack, 0x8, 8) (stack, 0x8, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7be330 | 2 |
| expr_5 | ExprNode | (stack, 0x10, 8) (stack, 0x8, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7be330 | 3 |
| expr_7 | ExprNode | (stack, 0x18, 8) (stack, 0x18, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7be330 | 4 |
| expr_9 | ExprNode | (stack, 0x20, 8) (stack, 0x18, 16), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7be36c | 5 |
| expr_11 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7be370 | 6 |
| expr_13 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7be374 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (unique, 0x79a00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7be378 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (unique, 0x79a00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7be380 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7be384 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 4) (VARIABLE, 0x30, 16), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7be388 | 11 |
| expr_23 | ExprNode | (register, 0x4068, 4) (stack, 0x8, 16), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7be38c | 12 |
| expr_25 | ExprNode | (register, 0x40e0, 4) (stack, 0x18, 16), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7be390 | 13 |
| expr_27 | ExprNode | (register, 0x4028, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7be394 | 14 |
| expr_29 | ExprNode | (register, 0x4030, 4) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7be398 | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7be3a0 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x40c0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7be3a4 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x4068, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7be3a8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (stack, 0x8, 16), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7be3b0 | 19 |
| expr_39 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x40e0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7be3b4 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x4028, 4), (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7be3b4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7be3b8 | 22 |
| expr_45 | ExprNode | (register, 0x40d8, 4) (stack, 0x28, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7be3bc | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x4030, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7be3bc | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7be3c0 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (VARIABLE, 0x30, 16), (const, 0xc, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7be3c4 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x4048, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7be3c4 | 27 |
| expr_55 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7be3c8 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (stack, 0x18, 16), (const, 0xc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7be3d0 | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x40d8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7be3d4 | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x4050, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7be3d8 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x4058, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7be3dc | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (stack, 0x18, 16), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7be3e0 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x4040, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7be3e0 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7be3e4 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 4) (VARIABLE, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7be3ec | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x4060, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7be3ec | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7be3f0 | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (stack, 0x8, 16), (const, 0xc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7be3f8 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x4050, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7be3f8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7be410 | 41 |
| expr_83 | ExprNode | (register, 0x4020, 8) (register, 0x4024, 4), (register, 0x4020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7be410 | 42 |
| expr_85 | ExprNode | (register, 0x4024, 4) (register, 0x50a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7be410 | 43 |
| expr_87 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7be418 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000c8, 4), (unique, 0x100000c4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7be418 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c8, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7be418 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c4, 4) (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x7be448 | 47 |
| expr_95 | ExprNode | None (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4000, 4), (regis... | — | — |
| stmt_96 | StmtNode | assignment | 0x7be448 | 48 |
| expr_97 | ExprNode | (unique, 0x1000012c, 16) (register, 0x403c, 4), (VARIABLE, 0x40, 12) | — | — |
| stmt_98 | StmtNode | assignment | 0x7be448 | 49 |
| expr_99 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7be448 | 50 |
| expr_101 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x10b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7be448 | 51 |
| expr_103 | ExprNode | (VARIABLE, 0x40, 12) (register, 0x4038, 4), (register, 0x4030, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7be448 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e4, 16) (unique, 0x100000ec, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7be448 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f4, 16) (unique, 0x10000100, 4), (unique, 0x100000f4, 12) | — | — |
| stmt_108 | StmtNode | assignment | 0x7be448 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f4, 12) (unique, 0x100000fc, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7be448 | 55 |
| expr_111 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7be448 | 56 |
| expr_113 | ExprNode | (register, 0x4038, 4) (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7be448 | 57 |
| expr_115 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7be448 | 58 |
| expr_117 | ExprNode | (register, 0x4038, 4) (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7be448 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ec, 8) (stack, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7be448 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e4, 8) (stack, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7be448 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fc, 4) (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7be448 | 62 |
| expr_125 | ExprNode | (register, 0x4030, 8) (register, 0x4034, 4), (register, 0x4030, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7be448 | 63 |
| expr_127 | ExprNode | (register, 0x4030, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7be448 | 64 |
| expr_129 | ExprNode | (register, 0x4034, 4) (register, 0x50a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7be448 | 65 |
| expr_131 | ExprNode | (unique, 0x10000101, 3) (unique, 0x10000102, 2), (unique, 0x10000101, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7be448 | 66 |
| expr_133 | ExprNode | (unique, 0x10000100, 4) (unique, 0x10000101, 3), (unique, 0x10000100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7be448 | 67 |
| expr_135 | ExprNode | (unique, 0x10000100, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7be448 | 68 |
| expr_137 | ExprNode | (unique, 0x10000101, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7be448 | 69 |
| expr_139 | ExprNode | (unique, 0x10000102, 2) (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x7be448 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000f8, 4), (unique, 0x100000f4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7be448 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f4, 4) (register, 0x50c0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7be448 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f8, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7be448 | 73 |
| expr_147 | ExprNode | (VARIABLE, 0x0, 16) (unique, 0x1000012c, 16) | — | — |
| stmt_148 | StmtNode | assignment | 0x7be474 | 74 |
| expr_149 | ExprNode | (stack, 0x8, 4) (stack, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7be474 | 75 |
| expr_151 | ExprNode | (stack, 0xc, 4) (stack, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7be474 | 76 |
| expr_153 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7be474 | 77 |
| expr_155 | ExprNode | (register, 0x4038, 4) (stack, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7be474 | 78 |
| expr_157 | ExprNode | (register, 0x403c, 4) (stack, 0xc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7be474 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4038, 8) | — | — |
| stmt_160 | StmtNode | call | 0x7be494 | 80 |
| expr_161 | ExprNode | None (ram, 0x7bc8c0, 8), (register, 0x4000, 4), (register, 0x4010, 4), (regis... | — | — |
| stmt_162 | StmtNode | return | 0x7be494 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7be494 | 82 |
| expr_165 | ExprNode | (unique, 0x1000013c, 16) (register, 0x4038, 8), (register, 0x4030, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7be494 | 83 |
| expr_167 | ExprNode | (VARIABLE, 0x20, 16) (register, 0x402c, 4), (VARIABLE, 0x50, 12) | — | — |
| stmt_168 | StmtNode | assignment | 0x7be494 | 84 |
| expr_169 | ExprNode | (register, 0x4038, 8) (unique, 0x10000124, 8), (const, 0x14c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7be494 | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x50, 12) (register, 0x4028, 4), (register, 0x4020, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7be494 | 86 |
| expr_173 | ExprNode | (unique, 0x100000c4, 16) (unique, 0x100000d0, 4), (unique, 0x100000c4, 12) | — | — |
| stmt_174 | StmtNode | assignment | 0x7be494 | 87 |
| expr_175 | ExprNode | (unique, 0x100000d4, 16) (unique, 0x100000dc, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7be494 | 88 |
| expr_177 | ExprNode | (unique, 0x100000c4, 12) (unique, 0x100000cc, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7be494 | 89 |
| expr_179 | ExprNode | (register, 0x4030, 8) (stack, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7be494 | 90 |
| expr_181 | ExprNode | (register, 0x4028, 4) (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7be494 | 91 |
| expr_183 | ExprNode | (unique, 0x100000cc, 4) (register, 0x5080, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7be494 | 92 |
| expr_185 | ExprNode | (unique, 0x100000dc, 8) (stack, 0x28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7be494 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d4, 8) (stack, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7be494 | 94 |
| expr_189 | ExprNode | (stack, 0x8, 4) (stack, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7be494 | 95 |
| expr_191 | ExprNode | (stack, 0xc, 4) (stack, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7be494 | 96 |
| expr_193 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7be494 | 97 |
| expr_195 | ExprNode | (register, 0x4038, 4) (stack, 0x8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7be494 | 98 |
| expr_197 | ExprNode | (register, 0x403c, 4) (stack, 0xc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7be494 | 99 |
| expr_199 | ExprNode | (register, 0x402d, 3) (register, 0x402e, 2), (register, 0x402d, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7be494 | 100 |
| expr_201 | ExprNode | (register, 0x402c, 4) (register, 0x402d, 3), (register, 0x402c, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7be494 | 101 |
| expr_203 | ExprNode | (register, 0x402c, 1) (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7be494 | 102 |
| expr_205 | ExprNode | (register, 0x402d, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7be494 | 103 |
| expr_207 | ExprNode | (register, 0x402e, 2) (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x7be494 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d1, 3) (unique, 0x100000d2, 2), (unique, 0x100000d1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7be494 | 105 |
| expr_211 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x100000d1, 3), (unique, 0x100000d0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7be494 | 106 |
| expr_213 | ExprNode | (unique, 0x100000d0, 1) (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7be494 | 107 |
| expr_215 | ExprNode | (unique, 0x100000d1, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7be494 | 108 |
| expr_217 | ExprNode | (unique, 0x100000d2, 2) (const, 0x0, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x7be494 | 109 |
| expr_219 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7be494 | 110 |
| expr_221 | ExprNode | (VARIABLE, 0x0, 16) (unique, 0x1000013c, 16) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7be330 | (stack, 0x0, 8) = subpiece((VARIABLE, 0x30, 16), (const, 0x8, 4)) | (stack, 0x0, 8) | (VARIABLE, 0x30, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7be330 | (stack, 0x8, 8) = subpiece((stack, 0x8, 16), (const, 0x0, 4)) | (stack, 0x8, 8) | (stack, 0x8, 16), (const, 0x0, 4) | inferred |
| 2 | 0x7be330 | (stack, 0x10, 8) = subpiece((stack, 0x8, 16), (const, 0x8, 4)) | (stack, 0x10, 8) | (stack, 0x8, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7be330 | (stack, 0x18, 8) = subpiece((stack, 0x18, 16), (const, 0x0, 4)) | (stack, 0x18, 8) | (stack, 0x18, 16), (const, 0x0, 4) | inferred |
| 4 | 0x7be330 | (stack, 0x20, 8) = subpiece((stack, 0x18, 16), (const, 0x8, 4)) | (stack, 0x20, 8) | (stack, 0x18, 16), (const, 0x8, 4) | inferred |
| 5 | 0x7be36c | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | exact |
| 6 | 0x7be370 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | exact |
| 7 | 0x7be374 | (register, 0x5060, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5060, 4) | (unique, 0x79a00, 4) | inferred |
| 8 | 0x7be378 | (register, 0x5080, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5080, 4) | (unique, 0x79a00, 4) | inferred |
| 9 | 0x7be380 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 10 | 0x7be384 | (register, 0x40c0, 4) = subpiece((VARIABLE, 0x30, 16), (const, 0x8, 4)) | (register, 0x40c0, 4) | (VARIABLE, 0x30, 16), (const, 0x8, 4) | inferred |
| 11 | 0x7be388 | (register, 0x4068, 4) = subpiece((stack, 0x8, 16), (const, 0x0, 4)) | (register, 0x4068, 4) | (stack, 0x8, 16), (const, 0x0, 4) | inferred |
| 12 | 0x7be38c | (register, 0x40e0, 4) = subpiece((stack, 0x18, 16), (const, 0x8, 4)) | (register, 0x40e0, 4) | (stack, 0x18, 16), (const, 0x8, 4) | inferred |
| 13 | 0x7be390 | (register, 0x4028, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4028, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 14 | 0x7be394 | (register, 0x4030, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4030, 4) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 15 | 0x7be398 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x7be3a0 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x40c0, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x40c0, 4) | inferred |
| 17 | 0x7be3a4 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x4068, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x4068, 4) | inferred |
| 18 | 0x7be3a8 | (register, 0x4048, 4) = subpiece((stack, 0x8, 16), (const, 0x8, 4)) | (register, 0x4048, 4) | (stack, 0x8, 16), (const, 0x8, 4) | inferred |
| 19 | 0x7be3b0 | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (register, 0x40e0, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x40e0, 4) | inferred |
| 20 | 0x7be3b4 | (unique, 0x176400, 4) = float_mult((register, 0x4028, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4028, 4), (register, 0x5040, 4) | inferred |
| 21 | 0x7be3b4 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x7be3b8 | (register, 0x40d8, 4) = subpiece((stack, 0x28, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (stack, 0x28, 8), (const, 0x0, 4) | inferred |
| 23 | 0x7be3bc | (unique, 0x176400, 4) = float_mult((register, 0x4030, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4030, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x7be3bc | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x7be3c0 | (register, 0x4050, 4) = subpiece((VARIABLE, 0x30, 16), (const, 0xc, 4)) | (register, 0x4050, 4) | (VARIABLE, 0x30, 16), (const, 0xc, 4) | inferred |
| 26 | 0x7be3c4 | (unique, 0x176400, 4) = float_mult((register, 0x4048, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4048, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x7be3c4 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x7be3c8 | (register, 0x4058, 4) = subpiece((stack, 0x18, 16), (const, 0xc, 4)) | (register, 0x4058, 4) | (stack, 0x18, 16), (const, 0xc, 4) | inferred |
| 29 | 0x7be3d0 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x40d8, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x40d8, 4) | inferred |
| 30 | 0x7be3d4 | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x4050, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x4050, 4) | inferred |
| 31 | 0x7be3d8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x4058, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x4058, 4) | inferred |
| 32 | 0x7be3dc | (register, 0x4040, 4) = subpiece((stack, 0x18, 16), (const, 0x0, 4)) | (register, 0x4040, 4) | (stack, 0x18, 16), (const, 0x0, 4) | inferred |
| 33 | 0x7be3e0 | (unique, 0x176400, 4) = float_mult((register, 0x4040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4040, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x7be3e0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x7be3e4 | (register, 0x4060, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x4, 4)) | (register, 0x4060, 4) | (VARIABLE, 0x10, 16), (const, 0x4, 4) | inferred |
| 36 | 0x7be3ec | (unique, 0x176400, 4) = float_mult((register, 0x4060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4060, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x7be3ec | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x7be3f0 | (register, 0x4050, 4) = subpiece((stack, 0x8, 16), (const, 0xc, 4)) | (register, 0x4050, 4) | (stack, 0x8, 16), (const, 0xc, 4) | inferred |
| 39 | 0x7be3f8 | (unique, 0x176400, 4) = float_mult((register, 0x4050, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4050, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x7be3f8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x7be410 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 42 | 0x7be410 | (register, 0x4024, 4) = copy((register, 0x50a0, 4)) | (register, 0x4024, 4) | (register, 0x50a0, 4) | inferred |
| 43 | 0x7be410 | (register, 0x4020, 4) = copy((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x7be418 | (unique, 0x100000c4, 8) = piece((unique, 0x100000c8, 4), (unique, 0x100000c4, 4)) | (unique, 0x100000c4, 8) | (unique, 0x100000c8, 4), (unique, 0x100000c4, 4) | inferred |
| 45 | 0x7be418 | (unique, 0x100000c8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000c8, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x7be418 | (unique, 0x100000c4, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100000c4, 4) | (register, 0x50c0, 4) | inferred |
| 47 | 0x7be448 | (ram, 0x7bc8c0, 8)((register, 0x4008, 4), (register, 0x4000, 4), (register, 0x4018, 4), (register, 0x4020, 4), (VARIABLE, 0x10, 16), (VARIABLE, 0x0, 16), (unique, 0x100000e4, 16), (unique, 0x100000f4, 16)) |  | (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4000, 4), (... | inferred |
| 48 | 0x7be448 | (unique, 0x1000012c, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x40, 12)) | (unique, 0x1000012c, 16) | (register, 0x403c, 4), (VARIABLE, 0x40, 12) | inferred |
| 49 | 0x7be448 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 50 | 0x7be448 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x10b, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x10b, 4) | inferred |
| 51 | 0x7be448 | (VARIABLE, 0x40, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x40, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 52 | 0x7be448 | (unique, 0x100000e4, 16) = piece((unique, 0x100000ec, 8), (unique, 0x100000e4, 8)) | (unique, 0x100000e4, 16) | (unique, 0x100000ec, 8), (unique, 0x100000e4, 8) | inferred |
| 53 | 0x7be448 | (unique, 0x100000f4, 16) = piece((unique, 0x10000100, 4), (unique, 0x100000f4, 12)) | (unique, 0x100000f4, 16) | (unique, 0x10000100, 4), (unique, 0x100000f4, 12) | inferred |
| 54 | 0x7be448 | (unique, 0x100000f4, 12) = piece((unique, 0x100000fc, 4), (unique, 0x100000f4, 8)) | (unique, 0x100000f4, 12) | (unique, 0x100000fc, 4), (unique, 0x100000f4, 8) | inferred |
| 55 | 0x7be448 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x7be448 | (register, 0x4038, 4) = copy((register, 0x5020, 4)) | (register, 0x4038, 4) | (register, 0x5020, 4) | inferred |
| 57 | 0x7be448 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x7be448 | (register, 0x4038, 4) = copy((register, 0x5020, 4)) | (register, 0x4038, 4) | (register, 0x5020, 4) | inferred |
| 59 | 0x7be448 | (unique, 0x100000ec, 8) = copy((stack, 0x18, 8)) | (unique, 0x100000ec, 8) | (stack, 0x18, 8) | inferred |
| 60 | 0x7be448 | (unique, 0x100000e4, 8) = copy((stack, 0x10, 8)) | (unique, 0x100000e4, 8) | (stack, 0x10, 8) | inferred |
| 61 | 0x7be448 | (unique, 0x100000fc, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000fc, 4) | (register, 0x5080, 4) | inferred |
| 62 | 0x7be448 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 63 | 0x7be448 | (register, 0x4030, 4) = copy((register, 0x5000, 4)) | (register, 0x4030, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x7be448 | (register, 0x4034, 4) = copy((register, 0x50a0, 4)) | (register, 0x4034, 4) | (register, 0x50a0, 4) | inferred |
| 65 | 0x7be448 | (unique, 0x10000101, 3) = piece((unique, 0x10000102, 2), (unique, 0x10000101, 1)) | (unique, 0x10000101, 3) | (unique, 0x10000102, 2), (unique, 0x10000101, 1) | inferred |
| 66 | 0x7be448 | (unique, 0x10000100, 4) = piece((unique, 0x10000101, 3), (unique, 0x10000100, 1)) | (unique, 0x10000100, 4) | (unique, 0x10000101, 3), (unique, 0x10000100, 1) | inferred |
| 67 | 0x7be448 | (unique, 0x10000100, 1) = copy((const, 0x0, 1)) | (unique, 0x10000100, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x7be448 | (unique, 0x10000101, 1) = copy((const, 0x0, 1)) | (unique, 0x10000101, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x7be448 | (unique, 0x10000102, 2) = copy((const, 0x0, 2)) | (unique, 0x10000102, 2) | (const, 0x0, 2) | inferred |
| 70 | 0x7be448 | (unique, 0x100000f4, 8) = piece((unique, 0x100000f8, 4), (unique, 0x100000f4, 4)) | (unique, 0x100000f4, 8) | (unique, 0x100000f8, 4), (unique, 0x100000f4, 4) | inferred |
| 71 | 0x7be448 | (unique, 0x100000f4, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100000f4, 4) | (register, 0x50c0, 4) | inferred |
| 72 | 0x7be448 | (unique, 0x100000f8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000f8, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x7be448 | (VARIABLE, 0x0, 16) = cast((unique, 0x1000012c, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x1000012c, 16) | inferred |
| 74 | 0x7be474 | (stack, 0x8, 4) = subpiece((stack, 0x8, 8), (const, 0x0, 4)) | (stack, 0x8, 4) | (stack, 0x8, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7be474 | (stack, 0xc, 4) = subpiece((stack, 0x8, 8), (const, 0x4, 4)) | (stack, 0xc, 4) | (stack, 0x8, 8), (const, 0x4, 4) | inferred |
| 76 | 0x7be474 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 77 | 0x7be474 | (register, 0x4038, 4) = copy((stack, 0x8, 4)) | (register, 0x4038, 4) | (stack, 0x8, 4) | inferred |
| 78 | 0x7be474 | (register, 0x403c, 4) = copy((stack, 0xc, 4)) | (register, 0x403c, 4) | (stack, 0xc, 4) | inferred |
| 79 | 0x7be474 | (unique, 0x1000011c, 8) = copy((register, 0x4038, 8)) | (unique, 0x1000011c, 8) | (register, 0x4038, 8) | inferred |
| 80 | 0x7be494 | (ram, 0x7bc8c0, 8)((register, 0x4000, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (VARIABLE, 0x20, 16), (VARIABLE, 0x0, 16), (unique, 0x100000c4, 16), (unique, 0x100000d4, 16)) |  | (ram, 0x7bc8c0, 8), (register, 0x4000, 4), (register, 0x4010, 4), (... | inferred |
| 81 | 0x7be494 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x7be494 | (unique, 0x1000013c, 16) = piece((register, 0x4038, 8), (register, 0x4030, 8)) | (unique, 0x1000013c, 16) | (register, 0x4038, 8), (register, 0x4030, 8) | inferred |
| 83 | 0x7be494 | (VARIABLE, 0x20, 16) = piece((register, 0x402c, 4), (VARIABLE, 0x50, 12)) | (VARIABLE, 0x20, 16) | (register, 0x402c, 4), (VARIABLE, 0x50, 12) | inferred |
| 84 | 0x7be494 | (register, 0x4038, 8) = indirect((unique, 0x10000124, 8), (const, 0x14c, 4)) | (register, 0x4038, 8) | (unique, 0x10000124, 8), (const, 0x14c, 4) | inferred |
| 85 | 0x7be494 | (VARIABLE, 0x50, 12) = piece((register, 0x4028, 4), (register, 0x4020, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4028, 4), (register, 0x4020, 8) | inferred |
| 86 | 0x7be494 | (unique, 0x100000c4, 16) = piece((unique, 0x100000d0, 4), (unique, 0x100000c4, 12)) | (unique, 0x100000c4, 16) | (unique, 0x100000d0, 4), (unique, 0x100000c4, 12) | inferred |
| 87 | 0x7be494 | (unique, 0x100000d4, 16) = piece((unique, 0x100000dc, 8), (unique, 0x100000d4, 8)) | (unique, 0x100000d4, 16) | (unique, 0x100000dc, 8), (unique, 0x100000d4, 8) | inferred |
| 88 | 0x7be494 | (unique, 0x100000c4, 12) = piece((unique, 0x100000cc, 4), (unique, 0x100000c4, 8)) | (unique, 0x100000c4, 12) | (unique, 0x100000cc, 4), (unique, 0x100000c4, 8) | inferred |
| 89 | 0x7be494 | (register, 0x4030, 8) = copy((stack, 0x0, 8)) | (register, 0x4030, 8) | (stack, 0x0, 8) | inferred |
| 90 | 0x7be494 | (register, 0x4028, 4) = copy((register, 0x5020, 4)) | (register, 0x4028, 4) | (register, 0x5020, 4) | inferred |
| 91 | 0x7be494 | (unique, 0x100000cc, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000cc, 4) | (register, 0x5080, 4) | inferred |
| 92 | 0x7be494 | (unique, 0x100000dc, 8) = copy((stack, 0x28, 8)) | (unique, 0x100000dc, 8) | (stack, 0x28, 8) | inferred |
| 93 | 0x7be494 | (unique, 0x100000d4, 8) = copy((stack, 0x20, 8)) | (unique, 0x100000d4, 8) | (stack, 0x20, 8) | inferred |
| 94 | 0x7be494 | (stack, 0x8, 4) = subpiece((stack, 0x8, 8), (const, 0x0, 4)) | (stack, 0x8, 4) | (stack, 0x8, 8), (const, 0x0, 4) | inferred |
| 95 | 0x7be494 | (stack, 0xc, 4) = subpiece((stack, 0x8, 8), (const, 0x4, 4)) | (stack, 0xc, 4) | (stack, 0x8, 8), (const, 0x4, 4) | inferred |
| 96 | 0x7be494 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 97 | 0x7be494 | (register, 0x4038, 4) = copy((stack, 0x8, 4)) | (register, 0x4038, 4) | (stack, 0x8, 4) | inferred |
| 98 | 0x7be494 | (register, 0x403c, 4) = copy((stack, 0xc, 4)) | (register, 0x403c, 4) | (stack, 0xc, 4) | inferred |
| 99 | 0x7be494 | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 100 | 0x7be494 | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 101 | 0x7be494 | (register, 0x402c, 1) = copy((const, 0x0, 1)) | (register, 0x402c, 1) | (const, 0x0, 1) | inferred |
| 102 | 0x7be494 | (register, 0x402d, 1) = copy((const, 0x0, 1)) | (register, 0x402d, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x7be494 | (register, 0x402e, 2) = copy((const, 0x0, 2)) | (register, 0x402e, 2) | (const, 0x0, 2) | inferred |
| 104 | 0x7be494 | (unique, 0x100000d1, 3) = piece((unique, 0x100000d2, 2), (unique, 0x100000d1, 1)) | (unique, 0x100000d1, 3) | (unique, 0x100000d2, 2), (unique, 0x100000d1, 1) | inferred |
| 105 | 0x7be494 | (unique, 0x100000d0, 4) = piece((unique, 0x100000d1, 3), (unique, 0x100000d0, 1)) | (unique, 0x100000d0, 4) | (unique, 0x100000d1, 3), (unique, 0x100000d0, 1) | inferred |
| 106 | 0x7be494 | (unique, 0x100000d0, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d0, 1) | (const, 0x0, 1) | inferred |
| 107 | 0x7be494 | (unique, 0x100000d1, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d1, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x7be494 | (unique, 0x100000d2, 2) = copy((const, 0x0, 2)) | (unique, 0x100000d2, 2) | (const, 0x0, 2) | inferred |
| 109 | 0x7be494 | (unique, 0x10000124, 8) = copy((unique, 0x1000011c, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8) | inferred |
| 110 | 0x7be494 | (VARIABLE, 0x0, 16) = cast((unique, 0x1000013c, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x1000013c, 16) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 8 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 24 | P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7be330\n0x7be494"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7be330 | 0x7be494 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7be330\n0x7be497"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7be330 | 0x7be497 | 90 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SplitX | typedef Int32 sdword |
| parameter | MaxX | typedef Int32 sdword |
| parameter | MinX | typedef Int32 sdword |
| parameter | Y2 | typedef Int32 sdword |
| parameter | Y1 | typedef Int32 sdword |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P4 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SplitWaterRectangleAlongXLine["SplitWaterRectangleAlongXLine"]
    RenderWaterRectangle_caller["RenderWaterRectangle"]
    RenderWaterRectangle_caller --> SplitWaterRectangleAlongXLine
    RenderHighDetailWaterRectangle_caller["RenderHighDetailWaterRectangle"]
    RenderHighDetailWaterRectangle_caller --> SplitWaterRectangleAlongXLine
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterRectangleAlongXLine -->|"call"| RenderWaterRectangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterRectangleAlongXLine -->|"call"| RenderWaterRectangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` |
| `RenderHighDetailWaterRectangle` | `CWaterLevel` | `0x7be140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7be448` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7be494` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e98` | — | — | INDIRECTION | No | Yes |
| `0x908620` | — | — | DATA | No | Yes |
| `0x7bc9e0` | CWaterLevel::RenderWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be2d0` | CWaterLevel::RenderHighDetailWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

