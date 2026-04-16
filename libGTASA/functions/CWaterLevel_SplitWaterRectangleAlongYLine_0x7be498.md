# Function: `SplitWaterRectangleAlongYLine`

> **Qualified Name:** `CWaterLevel::SplitWaterRectangleAlongYLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7be498` |
| **Signature** | `void SplitWaterRectangleAlongYLine(Int32 SplitY, Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x7be498` .. `0x7be5ff` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4265
DWARF DIE: 11e8d5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7be498
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void SplitWaterRectangleAlongYLine(Int32 SplitY, Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderWaterRectangle @ 0x7bc8c0 | CWaterLevel
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[12] | undefined1[12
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

/* WaterLevel.cpp:4265
   DWARF DIE: 11e8d5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::SplitWaterRectangleAlongYLine
               (Int32 SplitY,Int32 MinX,Int32 MaxX,Int32 Y1,Int32 Y2,CRenPar P1,CRenPar P2,
               CRenPar P3,CRenPar P4)

{
  undefined8 uVar1;
  CRenPar CVar2;
  CRenPar P4_00;
  CRenPar P3_00;
  CRenPar P4_01;
  float fVar3;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CRenPar CVar13;
  CRenPar P1_00;
  undefined1[12] auVar14 [12];
  ulonglong in_stack_00000028;
  undefined8 uVar4;
  
  CVar2 = P3;
                    /* Unresolved local var: float I@[???] */
  P2._8_8_ = P2._8_8_;
  uVar1._0_4_ = P3.m_Z;
  uVar1._4_4_ = P3.m_BigWaves;
  CVar13._8_8_ = P3._0_8_;
  CVar13._0_8_ = P2._8_8_;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
  fVar9 = (float)(SplitY - Y1) / (float)(Y2 - Y1);
  fVar8 = 1.0 - fVar9;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
  fVar6 = fVar9 * CVar2.m_SmallWaves + P1.m_Z * fVar8;
  fVar7 = fVar9 * P4.m_Z + P1.m_SmallWaves * fVar8;
  fVar12 = fVar9 * P4.m_SmallWaves + P2.m_SmallWaves * fVar8;
  P2.m_Z = CVar2.m_Z;
  fVar10 = fVar9 * (float)in_stack_00000028 + P2.m_Z * fVar8;
  fVar11 = fVar9 * CVar2._12_4_ + P1.m_BigWaves * fVar8;
  fVar8 = fVar9 * P4._12_4_ + P2._12_4_ * fVar8;
  P1_00.m_BigWaves = fVar11;
  P1_00.m_Z = fVar6;
  fVar5 = fVar8;
  fVar3 = fVar12;
  uVar4 = CONCAT44(fVar5,fVar3);
  P3_00.m_SmallWaves = fVar7;
  P3_00.m_Z = fVar6;
  P3_00.m_BigWaves = fVar11;
  P3_00.m_FlowX = '\0';
  P3_00.m_FlowY = '\0';
  P3_00._14_2_ = 0;
  P4_01.m_SmallWaves = fVar10;
  P4_01.m_Z = fVar12;
  P4_01.m_BigWaves = fVar8;
  P4_01.m_FlowX = '\0';
  P4_01.m_FlowY = '\0';
  P4_01._14_2_ = 0;
  P2._0_8_ = uVar1;
  RenderWaterRectangle(MinX,MaxX,Y1,SplitY,P1,CVar13,P3_00,P4_01);
  CVar2._8_8_ = P4._0_8_;
  CVar2._0_8_ = P3._8_8_;
  P4_00._8_8_ = in_stack_00000028;
  P4_00._0_8_ = P4._8_8_;
  P2.m_Z = fVar10;
  auVar14 = CONCAT48(P2.m_Z,uVar4);
  P2.m_BigWaves = 0.0;
  CVar13 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar14);
  P2.m_BigWaves = 0.0;
  P1_00.m_SmallWaves = fVar7;
  P1_00.m_FlowX = '\0';
  P1_00.m_FlowY = '\0';
  P1_00._14_2_ = 0;
  RenderWaterRectangle(MinX,MaxX,SplitY,Y2,P1_00,CVar13,CVar2,P4_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7be498` | **SUBPIECE** | `(stack, 0x0, 8)` | `(VARIABLE, 0x30, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7be498` | **SUBPIECE** | `(stack, 0x8, 8)` | `(stack, 0x8, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7be498` | **SUBPIECE** | `(stack, 0x10, 8)` | `(stack, 0x8, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7be498` | **SUBPIECE** | `(stack, 0x18, 8)` | `(stack, 0x18, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7be498` | **SUBPIECE** | `(stack, 0x20, 8)` | `(stack, 0x18, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7be498` | **COPY** | `(unique, 0x1000013c, 16)` | `(stack, 0x8, 16)` | Direct copy/assignment of a value |
| 6 | `0x7be4c4` | **PIECE** | `(unique, 0x100000d4, 16)` | `(unique, 0x100000dc, 8), (unique, 0x100000d4, 8)` | Concatenate two values into a larger one |
| 7 | `0x7be4c4` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7be4c4` | **SUBPIECE** | `(stack, 0xc, 4)` | `(stack, 0x8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7be4c4` | **PIECE** | `(unique, 0x48700, 8)` | `(unique, 0x48704, 4), (unique, 0x48700, 4)` | Concatenate two values into a larger one |
| 10 | `0x7be4c4` | **COPY** | `(unique, 0x48700, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 11 | `0x7be4c4` | **COPY** | `(unique, 0x48704, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 12 | `0x7be4c4` | **COPY** | `(unique, 0x100000dc, 8)` | `(stack, 0x8, 8)` | Direct copy/assignment of a value |
| 13 | `0x7be4c4` | **COPY** | `(unique, 0x100000d4, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x7be4d4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4018, 4)` | Integer subtraction |
| 15 | `0x7be4d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4018, 4)` | Integer subtraction |
| 16 | `0x7be4dc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 17 | `0x7be4e0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 18 | `0x7be4e8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 19 | `0x7be4ec` | **SUBPIECE** | `(register, 0x4098, 4)` | `(unique, 0x1000013c, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x7be4f0` | **SUBPIECE** | `(register, 0x4068, 4)` | `(stack, 0x18, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x7be4f4` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(stack, 0x18, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7be4f8` | **SUBPIECE** | `(register, 0x4028, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x7be4fc` | **SUBPIECE** | `(register, 0x4030, 4)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x7be500` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 25 | `0x7be508` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x4098, 4)` | Floating-point multiplication |
| 26 | `0x7be50c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x4068, 4)` | Floating-point multiplication |
| 27 | `0x7be510` | **SUBPIECE** | `(register, 0x4040, 4)` | `(VARIABLE, 0x30, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x7be518` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x40e0, 4)` | Floating-point multiplication |
| 29 | `0x7be51c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4028, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 30 | `0x7be51c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x7be520` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(stack, 0x28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x7be524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4030, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x7be524` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 34 | `0x7be528` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x1000013c, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x7be52c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x7be52c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x7be530` | **SUBPIECE** | `(register, 0x4050, 4)` | `(stack, 0x18, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x7be538` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x40a0, 4)` | Floating-point multiplication |
| 39 | `0x7be53c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x4048, 4)` | Floating-point multiplication |
| 40 | `0x7be540` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x4050, 4)` | Floating-point multiplication |
| 41 | `0x7be544` | **SUBPIECE** | `(register, 0x4038, 4)` | `(unique, 0x1000013c, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7be548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4038, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 43 | `0x7be548` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x7be54c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(VARIABLE, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x7be554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4058, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 46 | `0x7be554` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x7be558` | **SUBPIECE** | `(register, 0x4048, 4)` | `(VARIABLE, 0x30, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x7be560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4048, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 49 | `0x7be560` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x7be574` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 51 | `0x7be574` | **COPY** | `(register, 0x4024, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7be574` | **COPY** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 53 | `0x7be580` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 54 | `0x7be580` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x7be580` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7be5ac` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (re...` | Direct function call |
| 57 | `0x7be5ac` | **INDIRECT** | `(register, 0x4038, 8)` | `(unique, 0x1000014c, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7be5ac` | **PIECE** | `(unique, 0x10000104, 16)` | `(unique, 0x10000110, 4), (unique, 0x10000104, 12)` | Concatenate two values into a larger one |
| 59 | `0x7be5ac` | **PIECE** | `(unique, 0x10000114, 16)` | `(unique, 0x10000120, 4), (unique, 0x10000114, 12)` | Concatenate two values into a larger one |
| 60 | `0x7be5ac` | **PIECE** | `(unique, 0x10000104, 12)` | `(unique, 0x1000010c, 4), (unique, 0x10000104, 8)` | Concatenate two values into a larger one |
| 61 | `0x7be5ac` | **PIECE** | `(unique, 0x10000114, 12)` | `(unique, 0x1000011c, 4), (unique, 0x10000114, 8)` | Concatenate two values into a larger one |
| 62 | `0x7be5ac` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 63 | `0x7be5ac` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 64 | `0x7be5ac` | **PIECE** | `(unique, 0x10000111, 3)` | `(unique, 0x10000112, 2), (unique, 0x10000111, 1)` | Concatenate two values into a larger one |
| 65 | `0x7be5ac` | **PIECE** | `(unique, 0x10000110, 4)` | `(unique, 0x10000111, 3), (unique, 0x10000110, 1)` | Concatenate two values into a larger one |
| 66 | `0x7be5ac` | **COPY** | `(unique, 0x10000110, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x7be5ac` | **COPY** | `(unique, 0x10000111, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x7be5ac` | **COPY** | `(unique, 0x10000112, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 69 | `0x7be5ac` | **PIECE** | `(unique, 0x10000104, 8)` | `(unique, 0x10000108, 4), (unique, 0x10000104, 4)` | Concatenate two values into a larger one |
| 70 | `0x7be5ac` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 71 | `0x7be5ac` | **COPY** | `(unique, 0x10000108, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 72 | `0x7be5ac` | **PIECE** | `(unique, 0x10000121, 3)` | `(unique, 0x10000122, 2), (unique, 0x10000121, 1)` | Concatenate two values into a larger one |
| 73 | `0x7be5ac` | **PIECE** | `(unique, 0x10000120, 4)` | `(unique, 0x10000121, 3), (unique, 0x10000120, 1)` | Concatenate two values into a larger one |
| 74 | `0x7be5ac` | **COPY** | `(unique, 0x10000120, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x7be5ac` | **COPY** | `(unique, 0x10000121, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x7be5ac` | **COPY** | `(unique, 0x10000122, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 77 | `0x7be5ac` | **PIECE** | `(unique, 0x10000114, 8)` | `(unique, 0x10000118, 4), (unique, 0x10000114, 4)` | Concatenate two values into a larger one |
| 78 | `0x7be5ac` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 79 | `0x7be5ac` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 80 | `0x7be5ac` | **COPY** | `(unique, 0x1000014c, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 81 | `0x7be5fc` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (re...` | Direct function call |
| 82 | `0x7be5fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x7be5fc` | **PIECE** | `(unique, 0x10000154, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x40, 12)` | Concatenate two values into a larger one |
| 84 | `0x7be5fc` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 85 | `0x7be5fc` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(register, 0x402c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 86 | `0x7be5fc` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7be5fc` | **PIECE** | `(VARIABLE, 0x40, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 88 | `0x7be5fc` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4028, 4), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 89 | `0x7be5fc` | **PIECE** | `(unique, 0x100000e4, 16)` | `(unique, 0x100000ec, 8), (unique, 0x100000e4, 8)` | Concatenate two values into a larger one |
| 90 | `0x7be5fc` | **PIECE** | `(unique, 0x100000f4, 16)` | `(unique, 0x100000fc, 8), (unique, 0x100000f4, 8)` | Concatenate two values into a larger one |
| 91 | `0x7be5fc` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x7be5fc` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 93 | `0x7be5fc` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x7be5fc` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 95 | `0x7be5fc` | **COPY** | `(register, 0x4028, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 96 | `0x7be5fc` | **COPY** | `(unique, 0x100000ec, 8)` | `(stack, 0x18, 8)` | Direct copy/assignment of a value |
| 97 | `0x7be5fc` | **COPY** | `(unique, 0x100000e4, 8)` | `(stack, 0x10, 8)` | Direct copy/assignment of a value |
| 98 | `0x7be5fc` | **COPY** | `(unique, 0x100000fc, 8)` | `(stack, 0x28, 8)` | Direct copy/assignment of a value |
| 99 | `0x7be5fc` | **COPY** | `(unique, 0x100000f4, 8)` | `(stack, 0x20, 8)` | Direct copy/assignment of a value |
| 100 | `0x7be5fc` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 101 | `0x7be5fc` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 102 | `0x7be5fc` | **COPY** | `(register, 0x402c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 103 | `0x7be5fc` | **COPY** | `(register, 0x402d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x7be5fc` | **COPY** | `(register, 0x402e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 105 | `0x7be5fc` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x10000154, 16)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5080, 4) | ? | — | 184 | 670 | 486 |
| fVar9 | (register, 0x5060, 4) | ? | — | 84 | 173 | 89 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 156 | 668 | 512 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 192 | 673 | 481 |
| fVar6 | (register, 0x5000, 4) | ? | — | 142 | 674 | 532 |
| fVar5 | (register, 0x4034, 4) | ? | — | 239 | 667 | 428 |
| fVar8 | (register, 0x5000, 4) | ? | — | 201 | 667 | 466 |
| fVar8 | (register, 0x5040, 4) | ? | — | 114 | 200 | 86 |
| fVar7 | (register, 0x5020, 4) | ? | — | 149 | 672 | 523 |
| in_stack_00000028 | (stack, 0x28, 8) | ? | — | 436 | 677 | 241 |
| auVar14 | (VARIABLE, 0x40, 12) | ? | — | 350 | 563 | 213 |
| MinX | (register, 0x4008, 4) | ? | — | 266 | 332 | 66 |
| SplitY | (register, 0x4000, 4) | ? | — | 65 | 332 | 267 |
| Y1 | (register, 0x4018, 4) | ? | — | 65 | 266 | 201 |
| MaxX | (register, 0x4010, 4) | ? | — | 266 | 332 | 66 |
| P1 | (VARIABLE, 0x10, 16) | ? | — | 266 | 429 | 163 |
| Y2 | (register, 0x4020, 4) | ? | — | 67 | 332 | 265 |
| P3 | (stack, 0x8, 16) | ? | — | 576 | 684 | 108 |
| P2 | (VARIABLE, 0x30, 16) | ? | — | 409 | 571 | 162 |
| P4 | (stack, 0x18, 16) | ? | — | 426 | 579 | 153 |
| uVar1 | (unique, 0x48700, 8) | ? | — | 634 | 685 | 51 |
| P1_00 | (VARIABLE, 0x20, 16) | ? | — | 332 | 356 | 24 |
| P4_01 | (unique, 0x10000114, 16) | ? | — | 266 | 597 | 331 |
| uVar4 | (register, 0x4030, 8) | ? | — | 239 | 563 | 324 |
| fVar3 | (register, 0x4030, 4) | ? | — | 239 | 668 | 429 |
| CVar2 | (unique, 0x100000e4, 16) | ? | — | 332 | 574 | 242 |
| CVar2 | (unique, 0x1000013c, 16) | ? | — | 406 | 684 | 278 |
| CVar13 | (unique, 0x100000d4, 16) | ? | — | 266 | 573 | 307 |
| CVar13 | (VARIABLE, 0x0, 16) | ? | — | 332 | 686 | 354 |
| P3_00 | (unique, 0x10000104, 16) | ? | — | 266 | 592 | 326 |
| P4_00 | (unique, 0x100000f4, 16) | ? | — | 332 | 575 | 243 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinX | typedef Int32 sdword | 1 |
| SplitY | typedef Int32 sdword | 1 |
| Y1 | typedef Int32 sdword | 1 |
| MaxX | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y2 | typedef Int32 sdword | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 91

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7be498 | — |
| stmt_0 | StmtNode | assignment | 0x7be498 | 0 |
| expr_1 | ExprNode | (stack, 0x0, 8) (VARIABLE, 0x30, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7be498 | 1 |
| expr_3 | ExprNode | (stack, 0x8, 8) (stack, 0x8, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7be498 | 2 |
| expr_5 | ExprNode | (stack, 0x10, 8) (stack, 0x8, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7be498 | 3 |
| expr_7 | ExprNode | (stack, 0x18, 8) (stack, 0x18, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7be498 | 4 |
| expr_9 | ExprNode | (stack, 0x20, 8) (stack, 0x18, 16), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7be498 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013c, 16) (stack, 0x8, 16) | — | — |
| stmt_12 | StmtNode | assignment | 0x7be4c4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d4, 16) (unique, 0x100000dc, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7be4c4 | 7 |
| expr_15 | ExprNode | (stack, 0x8, 4) (stack, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7be4c4 | 8 |
| expr_17 | ExprNode | (stack, 0xc, 4) (stack, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7be4c4 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (unique, 0x48704, 4), (unique, 0x48700, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7be4c4 | 10 |
| expr_21 | ExprNode | (unique, 0x48700, 4) (stack, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7be4c4 | 11 |
| expr_23 | ExprNode | (unique, 0x48704, 4) (stack, 0xc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7be4c4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000dc, 8) (stack, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7be4c4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000d4, 8) (stack, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7be4d4 | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4018, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7be4d8 | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (register, 0x4020, 4), (register, 0x4018, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7be4dc | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (unique, 0x79a00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7be4e0 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (unique, 0x79a00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7be4e8 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7be4ec | 19 |
| expr_39 | ExprNode | (register, 0x4098, 4) (unique, 0x1000013c, 16), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7be4f0 | 20 |
| expr_41 | ExprNode | (register, 0x4068, 4) (stack, 0x18, 16), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7be4f4 | 21 |
| expr_43 | ExprNode | (register, 0x40e0, 4) (stack, 0x18, 16), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7be4f8 | 22 |
| expr_45 | ExprNode | (register, 0x4028, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7be4fc | 23 |
| expr_47 | ExprNode | (register, 0x4030, 4) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7be500 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7be508 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x4098, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7be50c | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x4068, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7be510 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (VARIABLE, 0x30, 16), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7be518 | 28 |
| expr_57 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x40e0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7be51c | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x4028, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7be51c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7be520 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 4) (stack, 0x28, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7be524 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x4030, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7be524 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7be528 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (unique, 0x1000013c, 16), (const, 0xc, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7be52c | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x4040, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7be52c | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7be530 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (stack, 0x18, 16), (const, 0xc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7be538 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x40a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7be53c | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7be540 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x4050, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7be544 | 41 |
| expr_83 | ExprNode | (register, 0x4038, 4) (unique, 0x1000013c, 16), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7be548 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x4038, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7be548 | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7be54c | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (VARIABLE, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7be554 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x4058, 4), (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7be554 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7be558 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (VARIABLE, 0x30, 16), (const, 0xc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7be560 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x4048, 4), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7be560 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7be574 | 50 |
| expr_101 | ExprNode | (register, 0x4020, 8) (register, 0x4024, 4), (register, 0x4020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7be574 | 51 |
| expr_103 | ExprNode | (register, 0x4024, 4) (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7be574 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7be580 | 53 |
| expr_107 | ExprNode | (register, 0x4030, 8) (register, 0x4034, 4), (register, 0x4030, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7be580 | 54 |
| expr_109 | ExprNode | (register, 0x4034, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7be580 | 55 |
| expr_111 | ExprNode | (register, 0x4030, 4) (register, 0x50c0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x7be5ac | 56 |
| expr_113 | ExprNode | None (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (regis... | — | — |
| stmt_114 | StmtNode | assignment | 0x7be5ac | 57 |
| expr_115 | ExprNode | (register, 0x4038, 8) (unique, 0x1000014c, 8), (const, 0x10a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7be5ac | 58 |
| expr_117 | ExprNode | (unique, 0x10000104, 16) (unique, 0x10000110, 4), (unique, 0x10000104, 12) | — | — |
| stmt_118 | StmtNode | assignment | 0x7be5ac | 59 |
| expr_119 | ExprNode | (unique, 0x10000114, 16) (unique, 0x10000120, 4), (unique, 0x10000114, 12) | — | — |
| stmt_120 | StmtNode | assignment | 0x7be5ac | 60 |
| expr_121 | ExprNode | (unique, 0x10000104, 12) (unique, 0x1000010c, 4), (unique, 0x10000104, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7be5ac | 61 |
| expr_123 | ExprNode | (unique, 0x10000114, 12) (unique, 0x1000011c, 4), (unique, 0x10000114, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7be5ac | 62 |
| expr_125 | ExprNode | (unique, 0x1000010c, 4) (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7be5ac | 63 |
| expr_127 | ExprNode | (unique, 0x1000011c, 4) (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7be5ac | 64 |
| expr_129 | ExprNode | (unique, 0x10000111, 3) (unique, 0x10000112, 2), (unique, 0x10000111, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7be5ac | 65 |
| expr_131 | ExprNode | (unique, 0x10000110, 4) (unique, 0x10000111, 3), (unique, 0x10000110, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7be5ac | 66 |
| expr_133 | ExprNode | (unique, 0x10000110, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7be5ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000111, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7be5ac | 68 |
| expr_137 | ExprNode | (unique, 0x10000112, 2) (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7be5ac | 69 |
| expr_139 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000108, 4), (unique, 0x10000104, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7be5ac | 70 |
| expr_141 | ExprNode | (unique, 0x10000104, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7be5ac | 71 |
| expr_143 | ExprNode | (unique, 0x10000108, 4) (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7be5ac | 72 |
| expr_145 | ExprNode | (unique, 0x10000121, 3) (unique, 0x10000122, 2), (unique, 0x10000121, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7be5ac | 73 |
| expr_147 | ExprNode | (unique, 0x10000120, 4) (unique, 0x10000121, 3), (unique, 0x10000120, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7be5ac | 74 |
| expr_149 | ExprNode | (unique, 0x10000120, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7be5ac | 75 |
| expr_151 | ExprNode | (unique, 0x10000121, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7be5ac | 76 |
| expr_153 | ExprNode | (unique, 0x10000122, 2) (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x7be5ac | 77 |
| expr_155 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000118, 4), (unique, 0x10000114, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7be5ac | 78 |
| expr_157 | ExprNode | (unique, 0x10000114, 4) (register, 0x50c0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7be5ac | 79 |
| expr_159 | ExprNode | (unique, 0x10000118, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7be5ac | 80 |
| expr_161 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x48700, 8) | — | — |
| stmt_162 | StmtNode | call | 0x7be5fc | 81 |
| expr_163 | ExprNode | None (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (regis... | — | — |
| stmt_164 | StmtNode | return | 0x7be5fc | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7be5fc | 83 |
| expr_167 | ExprNode | (unique, 0x10000154, 16) (register, 0x403c, 4), (VARIABLE, 0x40, 12) | — | — |
| stmt_168 | StmtNode | assignment | 0x7be5fc | 84 |
| expr_169 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7be5fc | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x20, 16) (register, 0x402c, 4), (VARIABLE, 0x50, 12) | — | — |
| stmt_172 | StmtNode | assignment | 0x7be5fc | 86 |
| expr_173 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x14c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7be5fc | 87 |
| expr_175 | ExprNode | (VARIABLE, 0x40, 12) (register, 0x4038, 4), (register, 0x4030, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7be5fc | 88 |
| expr_177 | ExprNode | (VARIABLE, 0x50, 12) (register, 0x4028, 4), (register, 0x4020, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7be5fc | 89 |
| expr_179 | ExprNode | (unique, 0x100000e4, 16) (unique, 0x100000ec, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7be5fc | 90 |
| expr_181 | ExprNode | (unique, 0x100000f4, 16) (unique, 0x100000fc, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7be5fc | 91 |
| expr_183 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7be5fc | 92 |
| expr_185 | ExprNode | (register, 0x4038, 4) (register, 0x5080, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7be5fc | 93 |
| expr_187 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7be5fc | 94 |
| expr_189 | ExprNode | (register, 0x4038, 4) (register, 0x5080, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7be5fc | 95 |
| expr_191 | ExprNode | (register, 0x4028, 4) (register, 0x5020, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7be5fc | 96 |
| expr_193 | ExprNode | (unique, 0x100000ec, 8) (stack, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7be5fc | 97 |
| expr_195 | ExprNode | (unique, 0x100000e4, 8) (stack, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7be5fc | 98 |
| expr_197 | ExprNode | (unique, 0x100000fc, 8) (stack, 0x28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7be5fc | 99 |
| expr_199 | ExprNode | (unique, 0x100000f4, 8) (stack, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7be5fc | 100 |
| expr_201 | ExprNode | (register, 0x402d, 3) (register, 0x402e, 2), (register, 0x402d, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7be5fc | 101 |
| expr_203 | ExprNode | (register, 0x402c, 4) (register, 0x402d, 3), (register, 0x402c, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7be5fc | 102 |
| expr_205 | ExprNode | (register, 0x402c, 1) (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7be5fc | 103 |
| expr_207 | ExprNode | (register, 0x402d, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7be5fc | 104 |
| expr_209 | ExprNode | (register, 0x402e, 2) (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x7be5fc | 105 |
| expr_211 | ExprNode | (VARIABLE, 0x0, 16) (unique, 0x10000154, 16) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7be498 | (stack, 0x0, 8) = subpiece((VARIABLE, 0x30, 16), (const, 0x8, 4)) | (stack, 0x0, 8) | (VARIABLE, 0x30, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7be498 | (stack, 0x8, 8) = subpiece((stack, 0x8, 16), (const, 0x0, 4)) | (stack, 0x8, 8) | (stack, 0x8, 16), (const, 0x0, 4) | inferred |
| 2 | 0x7be498 | (stack, 0x10, 8) = subpiece((stack, 0x8, 16), (const, 0x8, 4)) | (stack, 0x10, 8) | (stack, 0x8, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7be498 | (stack, 0x18, 8) = subpiece((stack, 0x18, 16), (const, 0x0, 4)) | (stack, 0x18, 8) | (stack, 0x18, 16), (const, 0x0, 4) | inferred |
| 4 | 0x7be498 | (stack, 0x20, 8) = subpiece((stack, 0x18, 16), (const, 0x8, 4)) | (stack, 0x20, 8) | (stack, 0x18, 16), (const, 0x8, 4) | inferred |
| 5 | 0x7be498 | (unique, 0x1000013c, 16) = copy((stack, 0x8, 16)) | (unique, 0x1000013c, 16) | (stack, 0x8, 16) | inferred |
| 6 | 0x7be4c4 | (unique, 0x100000d4, 16) = piece((unique, 0x100000dc, 8), (unique, 0x100000d4, 8)) | (unique, 0x100000d4, 16) | (unique, 0x100000dc, 8), (unique, 0x100000d4, 8) | inferred |
| 7 | 0x7be4c4 | (stack, 0x8, 4) = subpiece((stack, 0x8, 8), (const, 0x0, 4)) | (stack, 0x8, 4) | (stack, 0x8, 8), (const, 0x0, 4) | inferred |
| 8 | 0x7be4c4 | (stack, 0xc, 4) = subpiece((stack, 0x8, 8), (const, 0x4, 4)) | (stack, 0xc, 4) | (stack, 0x8, 8), (const, 0x4, 4) | inferred |
| 9 | 0x7be4c4 | (unique, 0x48700, 8) = piece((unique, 0x48704, 4), (unique, 0x48700, 4)) | (unique, 0x48700, 8) | (unique, 0x48704, 4), (unique, 0x48700, 4) | inferred |
| 10 | 0x7be4c4 | (unique, 0x48700, 4) = copy((stack, 0x8, 4)) | (unique, 0x48700, 4) | (stack, 0x8, 4) | inferred |
| 11 | 0x7be4c4 | (unique, 0x48704, 4) = copy((stack, 0xc, 4)) | (unique, 0x48704, 4) | (stack, 0xc, 4) | inferred |
| 12 | 0x7be4c4 | (unique, 0x100000dc, 8) = copy((stack, 0x8, 8)) | (unique, 0x100000dc, 8) | (stack, 0x8, 8) | inferred |
| 13 | 0x7be4c4 | (unique, 0x100000d4, 8) = copy((stack, 0x0, 8)) | (unique, 0x100000d4, 8) | (stack, 0x0, 8) | inferred |
| 14 | 0x7be4d4 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4018, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4018, 4) | exact |
| 15 | 0x7be4d8 | (unique, 0x79a00, 4) = (register, 0x4020, 4) - (register, 0x4018, 4) | (unique, 0x79a00, 4) | (register, 0x4020, 4), (register, 0x4018, 4) | exact |
| 16 | 0x7be4dc | (register, 0x5060, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5060, 4) | (unique, 0x79a00, 4) | inferred |
| 17 | 0x7be4e0 | (register, 0x5080, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5080, 4) | (unique, 0x79a00, 4) | inferred |
| 18 | 0x7be4e8 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x7be4ec | (register, 0x4098, 4) = subpiece((unique, 0x1000013c, 16), (const, 0x8, 4)) | (register, 0x4098, 4) | (unique, 0x1000013c, 16), (const, 0x8, 4) | inferred |
| 20 | 0x7be4f0 | (register, 0x4068, 4) = subpiece((stack, 0x18, 16), (const, 0x0, 4)) | (register, 0x4068, 4) | (stack, 0x18, 16), (const, 0x0, 4) | inferred |
| 21 | 0x7be4f4 | (register, 0x40e0, 4) = subpiece((stack, 0x18, 16), (const, 0x8, 4)) | (register, 0x40e0, 4) | (stack, 0x18, 16), (const, 0x8, 4) | inferred |
| 22 | 0x7be4f8 | (register, 0x4028, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4028, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 23 | 0x7be4fc | (register, 0x4030, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4030, 4) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 24 | 0x7be500 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x7be508 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x4098, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x4098, 4) | inferred |
| 26 | 0x7be50c | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x4068, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x4068, 4) | inferred |
| 27 | 0x7be510 | (register, 0x4040, 4) = subpiece((VARIABLE, 0x30, 16), (const, 0x8, 4)) | (register, 0x4040, 4) | (VARIABLE, 0x30, 16), (const, 0x8, 4) | inferred |
| 28 | 0x7be518 | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (register, 0x40e0, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x40e0, 4) | inferred |
| 29 | 0x7be51c | (unique, 0x176400, 4) = float_mult((register, 0x4028, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4028, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x7be51c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x7be520 | (register, 0x40a0, 4) = subpiece((stack, 0x28, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (stack, 0x28, 8), (const, 0x0, 4) | inferred |
| 32 | 0x7be524 | (unique, 0x176400, 4) = float_mult((register, 0x4030, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4030, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x7be524 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 34 | 0x7be528 | (register, 0x4048, 4) = subpiece((unique, 0x1000013c, 16), (const, 0xc, 4)) | (register, 0x4048, 4) | (unique, 0x1000013c, 16), (const, 0xc, 4) | inferred |
| 35 | 0x7be52c | (unique, 0x176400, 4) = float_mult((register, 0x4040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4040, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x7be52c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x7be530 | (register, 0x4050, 4) = subpiece((stack, 0x18, 16), (const, 0xc, 4)) | (register, 0x4050, 4) | (stack, 0x18, 16), (const, 0xc, 4) | inferred |
| 38 | 0x7be538 | (register, 0x5080, 4) = float_mult((register, 0x5060, 4), (register, 0x40a0, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x40a0, 4) | inferred |
| 39 | 0x7be53c | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (register, 0x4048, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x4048, 4) | inferred |
| 40 | 0x7be540 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x4050, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x4050, 4) | inferred |
| 41 | 0x7be544 | (register, 0x4038, 4) = subpiece((unique, 0x1000013c, 16), (const, 0x0, 4)) | (register, 0x4038, 4) | (unique, 0x1000013c, 16), (const, 0x0, 4) | inferred |
| 42 | 0x7be548 | (unique, 0x176400, 4) = float_mult((register, 0x4038, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4038, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x7be548 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x7be54c | (register, 0x4058, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x4, 4)) | (register, 0x4058, 4) | (VARIABLE, 0x10, 16), (const, 0x4, 4) | inferred |
| 45 | 0x7be554 | (unique, 0x176400, 4) = float_mult((register, 0x4058, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4058, 4), (register, 0x5040, 4) | inferred |
| 46 | 0x7be554 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x7be558 | (register, 0x4048, 4) = subpiece((VARIABLE, 0x30, 16), (const, 0xc, 4)) | (register, 0x4048, 4) | (VARIABLE, 0x30, 16), (const, 0xc, 4) | inferred |
| 48 | 0x7be560 | (unique, 0x176400, 4) = float_mult((register, 0x4048, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x4048, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x7be560 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x7be574 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 51 | 0x7be574 | (register, 0x4024, 4) = copy((register, 0x50a0, 4)) | (register, 0x4024, 4) | (register, 0x50a0, 4) | inferred |
| 52 | 0x7be574 | (register, 0x4020, 4) = copy((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x7be580 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 54 | 0x7be580 | (register, 0x4034, 4) = copy((register, 0x5000, 4)) | (register, 0x4034, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x7be580 | (register, 0x4030, 4) = copy((register, 0x50c0, 4)) | (register, 0x4030, 4) | (register, 0x50c0, 4) | inferred |
| 56 | 0x7be5ac | (ram, 0x7bc8c0, 8)((register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4000, 4), (VARIABLE, 0x10, 16), (unique, 0x100000d4, 16), (unique, 0x10000104, 16), (unique, 0x10000114, 16)) |  | (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (... | inferred |
| 57 | 0x7be5ac | (register, 0x4038, 8) = indirect((unique, 0x1000014c, 8), (const, 0x10a, 4)) | (register, 0x4038, 8) | (unique, 0x1000014c, 8), (const, 0x10a, 4) | inferred |
| 58 | 0x7be5ac | (unique, 0x10000104, 16) = piece((unique, 0x10000110, 4), (unique, 0x10000104, 12)) | (unique, 0x10000104, 16) | (unique, 0x10000110, 4), (unique, 0x10000104, 12) | inferred |
| 59 | 0x7be5ac | (unique, 0x10000114, 16) = piece((unique, 0x10000120, 4), (unique, 0x10000114, 12)) | (unique, 0x10000114, 16) | (unique, 0x10000120, 4), (unique, 0x10000114, 12) | inferred |
| 60 | 0x7be5ac | (unique, 0x10000104, 12) = piece((unique, 0x1000010c, 4), (unique, 0x10000104, 8)) | (unique, 0x10000104, 12) | (unique, 0x1000010c, 4), (unique, 0x10000104, 8) | inferred |
| 61 | 0x7be5ac | (unique, 0x10000114, 12) = piece((unique, 0x1000011c, 4), (unique, 0x10000114, 8)) | (unique, 0x10000114, 12) | (unique, 0x1000011c, 4), (unique, 0x10000114, 8) | inferred |
| 62 | 0x7be5ac | (unique, 0x1000010c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000010c, 4) | (register, 0x5020, 4) | inferred |
| 63 | 0x7be5ac | (unique, 0x1000011c, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000011c, 4) | (register, 0x5080, 4) | inferred |
| 64 | 0x7be5ac | (unique, 0x10000111, 3) = piece((unique, 0x10000112, 2), (unique, 0x10000111, 1)) | (unique, 0x10000111, 3) | (unique, 0x10000112, 2), (unique, 0x10000111, 1) | inferred |
| 65 | 0x7be5ac | (unique, 0x10000110, 4) = piece((unique, 0x10000111, 3), (unique, 0x10000110, 1)) | (unique, 0x10000110, 4) | (unique, 0x10000111, 3), (unique, 0x10000110, 1) | inferred |
| 66 | 0x7be5ac | (unique, 0x10000110, 1) = copy((const, 0x0, 1)) | (unique, 0x10000110, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x7be5ac | (unique, 0x10000111, 1) = copy((const, 0x0, 1)) | (unique, 0x10000111, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x7be5ac | (unique, 0x10000112, 2) = copy((const, 0x0, 2)) | (unique, 0x10000112, 2) | (const, 0x0, 2) | inferred |
| 69 | 0x7be5ac | (unique, 0x10000104, 8) = piece((unique, 0x10000108, 4), (unique, 0x10000104, 4)) | (unique, 0x10000104, 8) | (unique, 0x10000108, 4), (unique, 0x10000104, 4) | inferred |
| 70 | 0x7be5ac | (unique, 0x10000104, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000104, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x7be5ac | (unique, 0x10000108, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000108, 4) | (register, 0x50a0, 4) | inferred |
| 72 | 0x7be5ac | (unique, 0x10000121, 3) = piece((unique, 0x10000122, 2), (unique, 0x10000121, 1)) | (unique, 0x10000121, 3) | (unique, 0x10000122, 2), (unique, 0x10000121, 1) | inferred |
| 73 | 0x7be5ac | (unique, 0x10000120, 4) = piece((unique, 0x10000121, 3), (unique, 0x10000120, 1)) | (unique, 0x10000120, 4) | (unique, 0x10000121, 3), (unique, 0x10000120, 1) | inferred |
| 74 | 0x7be5ac | (unique, 0x10000120, 1) = copy((const, 0x0, 1)) | (unique, 0x10000120, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x7be5ac | (unique, 0x10000121, 1) = copy((const, 0x0, 1)) | (unique, 0x10000121, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x7be5ac | (unique, 0x10000122, 2) = copy((const, 0x0, 2)) | (unique, 0x10000122, 2) | (const, 0x0, 2) | inferred |
| 77 | 0x7be5ac | (unique, 0x10000114, 8) = piece((unique, 0x10000118, 4), (unique, 0x10000114, 4)) | (unique, 0x10000114, 8) | (unique, 0x10000118, 4), (unique, 0x10000114, 4) | inferred |
| 78 | 0x7be5ac | (unique, 0x10000114, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000114, 4) | (register, 0x50c0, 4) | inferred |
| 79 | 0x7be5ac | (unique, 0x10000118, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000118, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x7be5ac | (unique, 0x1000014c, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000014c, 8) | (unique, 0x48700, 8) | inferred |
| 81 | 0x7be5fc | (ram, 0x7bc8c0, 8)((register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4000, 4), (register, 0x4020, 4), (VARIABLE, 0x20, 16), (VARIABLE, 0x0, 16), (unique, 0x100000e4, 16), (unique, 0x100000f4, 16)) |  | (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (... | inferred |
| 82 | 0x7be5fc | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x7be5fc | (unique, 0x10000154, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x40, 12)) | (unique, 0x10000154, 16) | (register, 0x403c, 4), (VARIABLE, 0x40, 12) | inferred |
| 84 | 0x7be5fc | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 85 | 0x7be5fc | (VARIABLE, 0x20, 16) = piece((register, 0x402c, 4), (VARIABLE, 0x50, 12)) | (VARIABLE, 0x20, 16) | (register, 0x402c, 4), (VARIABLE, 0x50, 12) | inferred |
| 86 | 0x7be5fc | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x14c, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x14c, 4) | inferred |
| 87 | 0x7be5fc | (VARIABLE, 0x40, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x40, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 88 | 0x7be5fc | (VARIABLE, 0x50, 12) = piece((register, 0x4028, 4), (register, 0x4020, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4028, 4), (register, 0x4020, 8) | inferred |
| 89 | 0x7be5fc | (unique, 0x100000e4, 16) = piece((unique, 0x100000ec, 8), (unique, 0x100000e4, 8)) | (unique, 0x100000e4, 16) | (unique, 0x100000ec, 8), (unique, 0x100000e4, 8) | inferred |
| 90 | 0x7be5fc | (unique, 0x100000f4, 16) = piece((unique, 0x100000fc, 8), (unique, 0x100000f4, 8)) | (unique, 0x100000f4, 16) | (unique, 0x100000fc, 8), (unique, 0x100000f4, 8) | inferred |
| 91 | 0x7be5fc | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x7be5fc | (register, 0x4038, 4) = copy((register, 0x5080, 4)) | (register, 0x4038, 4) | (register, 0x5080, 4) | inferred |
| 93 | 0x7be5fc | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x7be5fc | (register, 0x4038, 4) = copy((register, 0x5080, 4)) | (register, 0x4038, 4) | (register, 0x5080, 4) | inferred |
| 95 | 0x7be5fc | (register, 0x4028, 4) = copy((register, 0x5020, 4)) | (register, 0x4028, 4) | (register, 0x5020, 4) | inferred |
| 96 | 0x7be5fc | (unique, 0x100000ec, 8) = copy((stack, 0x18, 8)) | (unique, 0x100000ec, 8) | (stack, 0x18, 8) | inferred |
| 97 | 0x7be5fc | (unique, 0x100000e4, 8) = copy((stack, 0x10, 8)) | (unique, 0x100000e4, 8) | (stack, 0x10, 8) | inferred |
| 98 | 0x7be5fc | (unique, 0x100000fc, 8) = copy((stack, 0x28, 8)) | (unique, 0x100000fc, 8) | (stack, 0x28, 8) | inferred |
| 99 | 0x7be5fc | (unique, 0x100000f4, 8) = copy((stack, 0x20, 8)) | (unique, 0x100000f4, 8) | (stack, 0x20, 8) | inferred |
| 100 | 0x7be5fc | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 101 | 0x7be5fc | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 102 | 0x7be5fc | (register, 0x402c, 1) = copy((const, 0x0, 1)) | (register, 0x402c, 1) | (const, 0x0, 1) | inferred |
| 103 | 0x7be5fc | (register, 0x402d, 1) = copy((const, 0x0, 1)) | (register, 0x402d, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x7be5fc | (register, 0x402e, 2) = copy((const, 0x0, 2)) | (register, 0x402e, 2) | (const, 0x0, 2) | inferred |
| 105 | 0x7be5fc | (VARIABLE, 0x0, 16) = cast((unique, 0x10000154, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x10000154, 16) | inferred |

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
    BB0["Block 0\n0x7be498\n0x7be5fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7be498 | 0x7be5fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7be498\n0x7be5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7be498 | 0x7be5ff | 90 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinX | typedef Int32 sdword |
| parameter | SplitY | typedef Int32 sdword |
| parameter | Y1 | typedef Int32 sdword |
| parameter | MaxX | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y2 | typedef Int32 sdword |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P4 | /DWARF/WaterLevel.h/CRenPar pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SplitWaterRectangleAlongYLine["SplitWaterRectangleAlongYLine"]
    RenderWaterRectangle_caller["RenderWaterRectangle"]
    RenderWaterRectangle_caller --> SplitWaterRectangleAlongYLine
    RenderHighDetailWaterRectangle_caller["RenderHighDetailWaterRectangle"]
    RenderHighDetailWaterRectangle_caller --> SplitWaterRectangleAlongYLine
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterRectangleAlongYLine -->|"call"| RenderWaterRectangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterRectangleAlongYLine -->|"call"| RenderWaterRectangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` |
| `RenderHighDetailWaterRectangle` | `CWaterLevel` | `0x7be140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7be5ac` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7be5fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ea0` | — | — | INDIRECTION | No | Yes |
| `0x908650` | — | — | DATA | No | Yes |
| `0x7bca44` | CWaterLevel::RenderWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be30c` | CWaterLevel::RenderHighDetailWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

