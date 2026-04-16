# Function: `SplitWaterTriangleAlongXLine`

> **Qualified Name:** `CWaterLevel::SplitWaterTriangleAlongXLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bd3d4` |
| **Signature** | `void SplitWaterTriangleAlongXLine(Int32 SplitX, Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 204 |
| **Body Range** | `0x7bd3d4` .. `0x7bd703` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4088
DWARF DIE: 11e8261
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bd3d4
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void SplitWaterTriangleAlongXLine(Int32 SplitX, Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderWaterTriangle @ 0x7bc6f0 | CWaterLevel
 * CALLEE: RenderWaterRectangle @ 0x7bc8c0 | CWaterLevel
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[12] | undefined1[12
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
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WaterLevel.cpp:4088
   DWARF DIE: 11e8261
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::SplitWaterTriangleAlongXLine
               (Int32 SplitX,Int32 X1,Int32 Y1,CRenPar P1,Int32 X2,Int32 Y2,CRenPar P2,Int32 X3,
               Int32 Y3,CRenPar P3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  CRenPar P3_00;
  CRenPar P3_01;
  CRenPar P3_02;
  CRenPar P4;
  CRenPar P4_00;
  undefined8 uVar4;
  ulong uVar5;
  float fVar26;
  float fVar27;
  float fVar32;
  float fVar33;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CRenPar P1_00;
  CRenPar P1_01;
  CRenPar P1_02;
  CRenPar CVar21;
  CRenPar CVar22;
  CRenPar P1_03;
  undefined1[12] auVar23 [12];
  undefined1[12] auVar24 [12];
  undefined1[12] auVar25 [12];
  float in_stack_0000000c;
  float fStack0000000000000014;
  ulonglong in_stack_00000028;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar6;
  float fVar34;
  
  P2._8_8_ = P2._8_8_;
                    /* Unresolved local var: float I@[???]
                       Unresolved local var: Int32 SplitPointY@[???] */
  uVar5 = P1._8_8_;
  uVar4 = P1._0_8_;
  uVar3._4_4_ = in_stack_0000000c;
  uVar3._0_4_ = (float)X3;
  fVar12 = P1.m_Z;
  fVar10 = P2.m_SmallWaves;
  fVar17 = P1.m_SmallWaves;
  fVar9 = P1.m_BigWaves;
  fVar14 = P2._12_4_;
  if (X1 == Y3) {
    iVar2 = X2 - X1;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    fVar19 = (float)(SplitX - X1) / (float)iVar2;
    fVar20 = 1.0 - fVar19;
    fVar11 = fVar20 * P3.m_SmallWaves;
    fVar15 = fVar11 + fVar12 * fVar19;
    fVar18 = fVar20 * P3._12_4_;
    fVar16 = fVar18 + fVar9 * fVar19;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = ((Y1 - (int)P3.m_Z) * (SplitX - X1)) / iVar2;
    }
    fVar13 = fVar20 * (float)in_stack_00000028;
    Y3 = (Int32)(fVar19 * fVar10 + fVar11);
    fVar18 = fVar19 * fVar14 + fVar18;
    iVar1 = iVar1 + (int)P3.m_Z;
    fVar11 = fVar13 + fVar17 * fVar19;
    fVar13 = fVar19 * (float)X3 + fVar13;
    P1_00.m_BigWaves = fVar16;
    P1_00.m_Z = fVar15;
    P4.m_BigWaves = fVar18;
    P4.m_Z = (float)Y3;
    P3_02._8_8_ = in_stack_00000028;
    P3_02._0_8_ = P3._8_8_;
    P1_00.m_SmallWaves = fVar11;
    P1_00.m_FlowX = '\0';
    P1_00.m_FlowY = '\0';
    P1_00._14_2_ = 0;
    P2.m_Z = fVar13;
    fVar26 = (float)Y3;
    register0x00004034 = fVar18;
    auVar23 = CONCAT48(P2.m_Z,uVar29);
    P2.m_BigWaves = 0.0;
    CVar21 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar23);
    P2.m_BigWaves = 0.0;
    RenderWaterTriangle(X1,iVar1,P1_00,SplitX,iVar1,CVar21,X1,(Int32)P3.m_Z,P3_02);
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    fVar12 = fVar19 * fVar10 + fVar12 * fVar20;
    fVar14 = fVar19 * fVar14 + fVar9 * fVar20;
    P2.m_Z = fVar19 * (float)X3 + fVar17 * fVar20;
    uVar4 = CONCAT44(fVar14,fVar12);
    uVar5 = (ulong)(uint)P2.m_Z;
    P3_01.m_BigWaves = fVar16;
    P3_01.m_Z = fVar15;
    P3_01.m_SmallWaves = fVar11;
    P3_01.m_FlowX = '\0';
    P3_01.m_FlowY = '\0';
    P3_01._14_2_ = 0;
    P4.m_SmallWaves = fVar13;
    P4.m_FlowX = '\0';
    P4.m_FlowY = '\0';
    P4._14_2_ = 0;
    fVar27 = fVar12;
    register0x00004034 = fVar14;
    auVar24 = CONCAT48(P2.m_Z,uVar30);
    P2.m_BigWaves = 0.0;
    CVar21 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar24);
    P2.m_BigWaves = 0.0;
    RenderWaterRectangle(X1,SplitX,Y1,iVar1,P1,CVar21,P3_01,P4);
    uVar7 = P2._8_8_;
    P2._0_8_ = uVar3;
    X1 = SplitX;
    X3 = iVar1;
    fStack0000000000000014 = fVar18;
    P3.m_Z = fVar13;
  }
  else {
    iVar2 = X2 - X1;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    fVar20 = (float)(SplitX - X1) / (float)iVar2;
    fVar16 = 1.0 - fVar20;
    fVar11 = fVar20 * P3.m_SmallWaves;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    fVar18 = fVar11 + fVar10 * fVar16;
    fVar15 = fVar20 * P3._12_4_;
    fVar19 = fVar15 + fVar14 * fVar16;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = (((int)P3.m_Z - Y1) * (SplitX - X1)) / iVar2;
    }
    fVar13 = fVar20 * (float)in_stack_00000028;
    Y3 = (Int32)(fVar16 * fVar12 + fVar11);
    fVar15 = fVar16 * fVar9 + fVar15;
    iVar1 = iVar1 + Y1;
    fVar11 = fVar13 + (float)X3 * fVar16;
    fVar13 = fVar16 * fVar17 + fVar13;
    P1_01.m_BigWaves = fVar15;
    P1_01.m_Z = (float)Y3;
    P4_00.m_BigWaves = fVar19;
    P4_00.m_Z = fVar18;
    CVar22._8_8_ = in_stack_00000028;
    CVar22._0_8_ = P3._8_8_;
    P1_01.m_SmallWaves = fVar13;
    P1_01.m_FlowX = '\0';
    P1_01.m_FlowY = '\0';
    P1_01._14_2_ = 0;
    P2.m_Z = fVar11;
    fVar28 = fVar18;
    register0x00004034 = fVar19;
    auVar25 = CONCAT48(P2.m_Z,uVar31);
    P2.m_BigWaves = 0.0;
    CVar21 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar25);
    P2.m_BigWaves = 0.0;
    RenderWaterTriangle(SplitX,iVar1,P1_01,X2,iVar1,CVar21,X2,(Int32)P3.m_Z,CVar22);
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    fVar17 = fVar16 * fVar17 + (float)X3 * fVar20;
    uVar7._4_4_ = fVar16 * fVar9 + fVar14 * fVar20;
    uVar7._0_4_ = fVar16 * fVar12 + fVar10 * fVar20;
    CVar21.m_BigWaves = fVar15;
    CVar21.m_Z = (float)Y3;
    CVar21.m_SmallWaves = fVar13;
    CVar21.m_FlowX = '\0';
    CVar21.m_FlowY = '\0';
    CVar21._14_2_ = 0;
    P4_00.m_SmallWaves = fVar11;
    P4_00.m_FlowX = '\0';
    P4_00.m_FlowY = '\0';
    P4_00._14_2_ = 0;
    P2.m_Z = (float)X3;
    P2.m_BigWaves = in_stack_0000000c;
    uVar6 = P2._8_8_;
    CVar22 = (CRenPar)CONCAT88(P2._0_8_,uVar6);
    P1_03.m_SmallWaves = fVar17;
    P1_03._0_8_ = uVar7;
    P1_03.m_FlowX = '\0';
    P1_03.m_FlowY = '\0';
    P1_03._14_2_ = 0;
    P2._0_8_ = uVar3;
    RenderWaterRectangle(SplitX,X2,Y1,iVar1,P1_03,CVar22,CVar21,P4_00);
    P2._0_8_ = (ulong)(uint)fVar17;
    X2 = SplitX;
    X3 = iVar1;
    fStack0000000000000014 = fVar15;
    P3.m_Z = fVar13;
  }
  P3_00.m_BigWaves = fStack0000000000000014;
  P3_00.m_Z = (float)Y3;
  P3_00.m_SmallWaves = P3.m_Z;
  P3_00.m_FlowX = '\0';
  P3_00.m_FlowY = '\0';
  P3_00._14_2_ = 0;
  P1_02.m_SmallWaves = (float)(int)uVar5;
  P1_02.m_FlowX = (char)(uVar5 >> 0x20);
  P1_02.m_FlowY = (char)(uVar5 >> 0x28);
  P1_02._14_2_ = (short)(uVar5 >> 0x30);
  P1_02.m_Z = (float)(int)uVar4;
  P1_02.m_BigWaves = (float)(int)((ulong)uVar4 >> 0x20);
  uVar8 = uVar7;
  RenderWaterTriangle(X1,Y1,P1_02,X2,Y1,(CRenPar)CONCAT88(P2._0_8_,uVar8),SplitX,X3,P3_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bd3d4` | **SUBPIECE** | `(register, 0x4020, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bd3d4` | **SUBPIECE** | `(register, 0x4018, 8)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7bd3d4` | **SUBPIECE** | `(stack, 0x0, 8)` | `(VARIABLE, 0x40, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7bd3d4` | **SUBPIECE** | `(stack, 0x18, 4)` | `(stack, 0x18, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7bd3d4` | **SUBPIECE** | `(stack, 0x20, 8)` | `(stack, 0x18, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7bd40c` | **PIECE** | `(unique, 0x10000240, 8)` | `(unique, 0x10000244, 4), (unique, 0x10000240, 4)` | Concatenate two values into a larger one |
| 6 | `0x7bd40c` | **COPY** | `(unique, 0x10000244, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 7 | `0x7bd40c` | **COPY** | `(unique, 0x10000240, 4)` | `(unique, 0x100003d2, 4)` | Direct copy/assignment of a value |
| 8 | `0x7bd40c` | **CAST** | `(unique, 0x100003d2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 9 | `0x7bd41c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| 10 | `0x7bd434` | **CBRANCH** | `` | `(ram, 0x7bd588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7bd434` | **SUBPIECE** | `(register, 0x4048, 4)` | `(stack, 0x18, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7bd434` | **SUBPIECE** | `(register, 0x4018, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7bd434` | **SUBPIECE** | `(register, 0x4088, 4)` | `(VARIABLE, 0x40, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x7bd434` | **SUBPIECE** | `(register, 0x4040, 4)` | `(stack, 0x28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7bd434` | **SUBPIECE** | `(register, 0x4020, 4)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x7bd434` | **SUBPIECE** | `(register, 0x4078, 4)` | `(VARIABLE, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x7bd434` | **SUBPIECE** | `(register, 0x4070, 4)` | `(stack, 0x18, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x7bd434` | **SUBPIECE** | `(register, 0x4070, 4)` | `(VARIABLE, 0x40, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7bd438` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer subtraction |
| 20 | `0x7bd43c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4028, 4), (register, 0x4008, 4)` | Integer subtraction |
| 21 | `0x7bd440` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 22 | `0x7bd444` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 23 | `0x7bd44c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 24 | `0x7bd458` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 25 | `0x7bd468` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x4048, 4)` | Floating-point multiplication |
| 26 | `0x7bd470` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4018, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 27 | `0x7bd470` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x7bd474` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x4070, 4)` | Floating-point multiplication |
| 29 | `0x7bd478` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x1000041a, 4)` | Integer subtraction |
| 30 | `0x7bd478` | **CAST** | `(unique, 0x1000041a, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 31 | `0x7bd484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4078, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 32 | `0x7bd484` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 33 | `0x7bd48c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 34 | `0x7bd4a0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x50c0, 4), (register, 0x4088, 4)` | Floating-point multiplication |
| 35 | `0x7bd4a4` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x50c0, 4), (register, 0x4070, 4)` | Floating-point multiplication |
| 36 | `0x7bd4ac` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x7bd4ac` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7bd4ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7bd4ac` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x79a00, 4)` | Signed integer division |
| 40 | `0x7bd4ac` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7bd4b0` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (unique, 0x1000041e, 4)` | Floating-point multiplication |
| 42 | `0x7bd4b0` | **CAST** | `(unique, 0x1000041e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 43 | `0x7bd4b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x4040, 4)` | Floating-point multiplication |
| 44 | `0x7bd4b8` | **FLOAT_ADD** | `(unique, 0x10000422, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 45 | `0x7bd4b8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| 46 | `0x7bd4bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 47 | `0x7bd4c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x10000426, 4)` | Integer addition |
| 48 | `0x7bd4c0` | **CAST** | `(unique, 0x10000426, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 49 | `0x7bd4c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 50 | `0x7bd4c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x7bd4c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 52 | `0x7bd4d8` | **PIECE** | `(register, 0x4010, 8)` | `(register, 0x4014, 4), (register, 0x4010, 4)` | Concatenate two values into a larger one |
| 53 | `0x7bd4d8` | **COPY** | `(register, 0x4014, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 54 | `0x7bd4d8` | **COPY** | `(register, 0x4010, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 55 | `0x7bd4dc` | **PIECE** | `(unique, 0x10000304, 8)` | `(unique, 0x10000308, 4), (unique, 0x10000304, 4)` | Concatenate two values into a larger one |
| 56 | `0x7bd4dc` | **COPY** | `(unique, 0x10000308, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 57 | `0x7bd4dc` | **COPY** | `(unique, 0x10000304, 4)` | `(unique, 0x1000042a, 4)` | Direct copy/assignment of a value |
| 58 | `0x7bd4dc` | **CAST** | `(unique, 0x1000042a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 59 | `0x7bd510` | **CALL** | `` | `(ram, 0x7bc6f0, 8), (register, 0x4008, 4), (unique, 0x23d00, 4), (VAR...` | Direct function call |
| 60 | `0x7bd510` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(register, 0x401c, 4), (VARIABLE, 0x60, 12)` | Concatenate two values into a larger one |
| 61 | `0x7bd510` | **PIECE** | `(unique, 0x10000432, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 62 | `0x7bd510` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 63 | `0x7bd510` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7bd510` | **PIECE** | `(VARIABLE, 0x60, 12)` | `(register, 0x4018, 4), (register, 0x4010, 8)` | Concatenate two values into a larger one |
| 65 | `0x7bd510` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 66 | `0x7bd510` | **PIECE** | `(unique, 0x100002f4, 16)` | `(unique, 0x100002fc, 8), (unique, 0x100002f4, 8)` | Concatenate two values into a larger one |
| 67 | `0x7bd510` | **COPY** | `(register, 0x4018, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 68 | `0x7bd510` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x7bd510` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 70 | `0x7bd510` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 71 | `0x7bd510` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 72 | `0x7bd510` | **COPY** | `(unique, 0x100002fc, 8)` | `(stack, 0x28, 8)` | Direct copy/assignment of a value |
| 73 | `0x7bd510` | **COPY** | `(unique, 0x100002f4, 8)` | `(stack, 0x20, 8)` | Direct copy/assignment of a value |
| 74 | `0x7bd510` | **PIECE** | `(register, 0x401d, 3)` | `(register, 0x401e, 2), (register, 0x401d, 1)` | Concatenate two values into a larger one |
| 75 | `0x7bd510` | **PIECE** | `(register, 0x401c, 4)` | `(register, 0x401d, 3), (register, 0x401c, 1)` | Concatenate two values into a larger one |
| 76 | `0x7bd510` | **COPY** | `(register, 0x401c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x7bd510` | **COPY** | `(register, 0x401d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x7bd510` | **COPY** | `(register, 0x401e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 79 | `0x7bd510` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 80 | `0x7bd510` | **COPY** | `(register, 0x4030, 4)` | `(unique, 0x1000042e, 4)` | Direct copy/assignment of a value |
| 81 | `0x7bd510` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 82 | `0x7bd510` | **CAST** | `(unique, 0x1000042e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 83 | `0x7bd510` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x10000432, 16)` | Type cast without changing bit representation |
| 84 | `0x7bd510` | **CAST** | `(unique, 0x10000442, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 85 | `0x7bd514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4018, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 86 | `0x7bd514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x7bd518` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4078, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 88 | `0x7bd518` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x7bd520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 90 | `0x7bd520` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x7bd52c` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 92 | `0x7bd530` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000446, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x7bd530` | **CAST** | `(unique, 0x10000446, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 94 | `0x7bd554` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4000, 4), (re...` | Direct function call |
| 95 | `0x7bd554` | **PIECE** | `(unique, 0x1000044a, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 96 | `0x7bd554` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 97 | `0x7bd554` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7bd554` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 99 | `0x7bd554` | **PIECE** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000290, 4), (unique, 0x1000028c, 4)` | Concatenate two values into a larger one |
| 100 | `0x7bd554` | **PIECE** | `(unique, 0x1000028c, 12)` | `(unique, 0x10000294, 4), (unique, 0x1000028c, 8)` | Concatenate two values into a larger one |
| 101 | `0x7bd554` | **PIECE** | `(unique, 0x1000028c, 16)` | `(unique, 0x10000298, 4), (unique, 0x1000028c, 12)` | Concatenate two values into a larger one |
| 102 | `0x7bd554` | **PIECE** | `(unique, 0x10000304, 16)` | `(unique, 0x10000310, 4), (unique, 0x10000304, 12)` | Concatenate two values into a larger one |
| 103 | `0x7bd554` | **PIECE** | `(unique, 0x10000304, 12)` | `(unique, 0x1000030c, 4), (unique, 0x10000304, 8)` | Concatenate two values into a larger one |
| 104 | `0x7bd554` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x7bd554` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 106 | `0x7bd554` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x7bd554` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 108 | `0x7bd554` | **COPY** | `(unique, 0x10000294, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 109 | `0x7bd554` | **COPY** | `(unique, 0x10000290, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 110 | `0x7bd554` | **COPY** | `(unique, 0x1000028c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 111 | `0x7bd554` | **COPY** | `(unique, 0x1000030c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 112 | `0x7bd554` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 113 | `0x7bd554` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 114 | `0x7bd554` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 115 | `0x7bd554` | **PIECE** | `(unique, 0x10000299, 3)` | `(unique, 0x1000029a, 2), (unique, 0x10000299, 1)` | Concatenate two values into a larger one |
| 116 | `0x7bd554` | **PIECE** | `(unique, 0x10000298, 4)` | `(unique, 0x10000299, 3), (unique, 0x10000298, 1)` | Concatenate two values into a larger one |
| 117 | `0x7bd554` | **COPY** | `(unique, 0x10000298, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 118 | `0x7bd554` | **COPY** | `(unique, 0x10000299, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x7bd554` | **COPY** | `(unique, 0x1000029a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 120 | `0x7bd554` | **PIECE** | `(unique, 0x10000311, 3)` | `(unique, 0x10000312, 2), (unique, 0x10000311, 1)` | Concatenate two values into a larger one |
| 121 | `0x7bd554` | **PIECE** | `(unique, 0x10000310, 4)` | `(unique, 0x10000311, 3), (unique, 0x10000310, 1)` | Concatenate two values into a larger one |
| 122 | `0x7bd554` | **COPY** | `(unique, 0x10000310, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x7bd554` | **COPY** | `(unique, 0x10000311, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x7bd554` | **COPY** | `(unique, 0x10000312, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 125 | `0x7bd554` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x1000044a, 16)` | Type cast without changing bit representation |
| 126 | `0x7bd584` | **BRANCH** | `` | `(ram, 0x7bd6d4, 1)` | Unconditional jump to target address |
| 127 | `0x7bd584` | **COPY** | `(unique, 0x10000386, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x7bd584` | **COPY** | `(unique, 0x10000396, 8)` | `(unique, 0x10000240, 8)` | Direct copy/assignment of a value |
| 129 | `0x7bd584` | **COPY** | `(unique, 0x100003aa, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 130 | `0x7bd584` | **COPY** | `(unique, 0x100003b2, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 131 | `0x7bd584` | **COPY** | `(unique, 0x100003ba, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 132 | `0x7bd584` | **COPY** | `(unique, 0x100003c2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 133 | `0x7bd588` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer subtraction |
| 134 | `0x7bd58c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4028, 4), (register, 0x4008, 4)` | Integer subtraction |
| 135 | `0x7bd590` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 136 | `0x7bd594` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 137 | `0x7bd5a4` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 138 | `0x7bd5b4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 139 | `0x7bd5b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x4048, 4)` | Floating-point multiplication |
| 140 | `0x7bd5c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4088, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 141 | `0x7bd5c0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x7bd5c4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x4070, 4)` | Floating-point multiplication |
| 143 | `0x7bd5c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100003d6, 4), (register, 0x4010, 4)` | Integer subtraction |
| 144 | `0x7bd5c8` | **CAST** | `(unique, 0x100003d6, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 145 | `0x7bd5d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4070, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 146 | `0x7bd5d4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x7bd5dc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 148 | `0x7bd5f0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5080, 4), (register, 0x4018, 4)` | Floating-point multiplication |
| 149 | `0x7bd5f4` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4), (register, 0x4078, 4)` | Floating-point multiplication |
| 150 | `0x7bd5fc` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x7bd5fc` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x7bd5fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7bd5fc` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x79a00, 4)` | Signed integer division |
| 154 | `0x7bd5fc` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7bd600` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x4040, 4)` | Floating-point multiplication |
| 156 | `0x7bd604` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5080, 4), (register, 0x4020, 4)` | Floating-point multiplication |
| 157 | `0x7bd608` | **FLOAT_ADD** | `(unique, 0x100003da, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point addition |
| 158 | `0x7bd608` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| 159 | `0x7bd60c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 160 | `0x7bd610` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x6bf00, 4), (register, 0x4010, 4)` | Integer addition |
| 161 | `0x7bd614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003de, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 162 | `0x7bd614` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x7bd614` | **CAST** | `(unique, 0x100003de, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 164 | `0x7bd618` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 165 | `0x7bd624` | **PIECE** | `(register, 0x4010, 8)` | `(register, 0x4014, 4), (register, 0x4010, 4)` | Concatenate two values into a larger one |
| 166 | `0x7bd624` | **COPY** | `(register, 0x4014, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 167 | `0x7bd624` | **COPY** | `(register, 0x4010, 4)` | `(unique, 0x100003e2, 4)` | Direct copy/assignment of a value |
| 168 | `0x7bd624` | **CAST** | `(unique, 0x100003e2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 169 | `0x7bd62c` | **PIECE** | `(unique, 0x10000324, 8)` | `(unique, 0x10000328, 4), (unique, 0x10000324, 4)` | Concatenate two values into a larger one |
| 170 | `0x7bd62c` | **COPY** | `(unique, 0x10000328, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 171 | `0x7bd62c` | **COPY** | `(unique, 0x10000324, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 172 | `0x7bd660` | **CALL** | `` | `(ram, 0x7bc6f0, 8), (register, 0x4000, 4), (unique, 0x23d00, 4), (VAR...` | Direct function call |
| 173 | `0x7bd660` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(register, 0x401c, 4), (VARIABLE, 0x60, 12)` | Concatenate two values into a larger one |
| 174 | `0x7bd660` | **PIECE** | `(unique, 0x100003e6, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 175 | `0x7bd660` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 176 | `0x7bd660` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7bd660` | **PIECE** | `(VARIABLE, 0x60, 12)` | `(register, 0x4018, 4), (register, 0x4010, 8)` | Concatenate two values into a larger one |
| 178 | `0x7bd660` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 179 | `0x7bd660` | **PIECE** | `(unique, 0x10000314, 16)` | `(unique, 0x1000031c, 8), (unique, 0x10000314, 8)` | Concatenate two values into a larger one |
| 180 | `0x7bd660` | **COPY** | `(register, 0x4018, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 181 | `0x7bd660` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x7bd660` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 183 | `0x7bd660` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x7bd660` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 185 | `0x7bd660` | **COPY** | `(unique, 0x1000031c, 8)` | `(stack, 0x28, 8)` | Direct copy/assignment of a value |
| 186 | `0x7bd660` | **COPY** | `(unique, 0x10000314, 8)` | `(stack, 0x20, 8)` | Direct copy/assignment of a value |
| 187 | `0x7bd660` | **PIECE** | `(register, 0x401d, 3)` | `(register, 0x401e, 2), (register, 0x401d, 1)` | Concatenate two values into a larger one |
| 188 | `0x7bd660` | **PIECE** | `(register, 0x401c, 4)` | `(register, 0x401d, 3), (register, 0x401c, 1)` | Concatenate two values into a larger one |
| 189 | `0x7bd660` | **COPY** | `(register, 0x401c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 190 | `0x7bd660` | **COPY** | `(register, 0x401d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 191 | `0x7bd660` | **COPY** | `(register, 0x401e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 192 | `0x7bd660` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 193 | `0x7bd660` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 194 | `0x7bd660` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 195 | `0x7bd660` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x100003e6, 16)` | Type cast without changing bit representation |
| 196 | `0x7bd660` | **CAST** | `(unique, 0x100003f6, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 197 | `0x7bd664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4088, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 198 | `0x7bd664` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 199 | `0x7bd668` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4070, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 200 | `0x7bd668` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x7bd678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003fa, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 202 | `0x7bd678` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x7bd678` | **CAST** | `(unique, 0x100003fa, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 204 | `0x7bd684` | **PIECE** | `(unique, 0x29600, 8)` | `(unique, 0x29604, 4), (unique, 0x29600, 4)` | Concatenate two values into a larger one |
| 205 | `0x7bd684` | **COPY** | `(unique, 0x29604, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 206 | `0x7bd684` | **COPY** | `(unique, 0x29600, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 207 | `0x7bd688` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100003fe, 4)` | Zero-extend integer to a larger bit-width |
| 208 | `0x7bd688` | **CAST** | `(unique, 0x100003fe, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 209 | `0x7bd6a8` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4000, 4), (register, 0x4028, 4), (re...` | Direct function call |
| 210 | `0x7bd6a8` | **PIECE** | `(unique, 0x1000040a, 16)` | `(register, 0x4038, 8), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 211 | `0x7bd6a8` | **PIECE** | `(VARIABLE, 0x30, 16)` | `(register, 0x402c, 4), (VARIABLE, 0x70, 12)` | Concatenate two values into a larger one |
| 212 | `0x7bd6a8` | **INDIRECT** | `(register, 0x4038, 8)` | `(unique, 0x1000038e, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7bd6a8` | **PIECE** | `(VARIABLE, 0x70, 12)` | `(register, 0x4028, 4), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 214 | `0x7bd6a8` | **PIECE** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002b4, 4), (unique, 0x100002b0, 4)` | Concatenate two values into a larger one |
| 215 | `0x7bd6a8` | **PIECE** | `(unique, 0x100002b0, 12)` | `(unique, 0x100002b8, 4), (unique, 0x100002b0, 8)` | Concatenate two values into a larger one |
| 216 | `0x7bd6a8` | **PIECE** | `(unique, 0x100002b0, 16)` | `(unique, 0x100002bc, 4), (unique, 0x100002b0, 12)` | Concatenate two values into a larger one |
| 217 | `0x7bd6a8` | **PIECE** | `(unique, 0x10000324, 16)` | `(unique, 0x10000330, 4), (unique, 0x10000324, 12)` | Concatenate two values into a larger one |
| 218 | `0x7bd6a8` | **PIECE** | `(unique, 0x10000324, 12)` | `(unique, 0x1000032c, 4), (unique, 0x10000324, 8)` | Concatenate two values into a larger one |
| 219 | `0x7bd6a8` | **COPY** | `(register, 0x4030, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 220 | `0x7bd6a8` | **COPY** | `(register, 0x4028, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 221 | `0x7bd6a8` | **COPY** | `(register, 0x4020, 8)` | `(unique, 0x29600, 8)` | Direct copy/assignment of a value |
| 222 | `0x7bd6a8` | **COPY** | `(unique, 0x100002b8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 223 | `0x7bd6a8` | **COPY** | `(unique, 0x100002b4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 224 | `0x7bd6a8` | **COPY** | `(unique, 0x100002b0, 4)` | `(unique, 0x10000402, 4)` | Direct copy/assignment of a value |
| 225 | `0x7bd6a8` | **COPY** | `(unique, 0x1000032c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 226 | `0x7bd6a8` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 227 | `0x7bd6a8` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x10000406, 4)` | Direct copy/assignment of a value |
| 228 | `0x7bd6a8` | **COPY** | `(register, 0x403c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 229 | `0x7bd6a8` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 230 | `0x7bd6a8` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 231 | `0x7bd6a8` | **COPY** | `(register, 0x402c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 232 | `0x7bd6a8` | **COPY** | `(register, 0x402d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x7bd6a8` | **COPY** | `(register, 0x402e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 234 | `0x7bd6a8` | **PIECE** | `(unique, 0x100002bd, 3)` | `(unique, 0x100002be, 2), (unique, 0x100002bd, 1)` | Concatenate two values into a larger one |
| 235 | `0x7bd6a8` | **PIECE** | `(unique, 0x100002bc, 4)` | `(unique, 0x100002bd, 3), (unique, 0x100002bc, 1)` | Concatenate two values into a larger one |
| 236 | `0x7bd6a8` | **COPY** | `(unique, 0x100002bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 237 | `0x7bd6a8` | **COPY** | `(unique, 0x100002bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 238 | `0x7bd6a8` | **COPY** | `(unique, 0x100002be, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 239 | `0x7bd6a8` | **PIECE** | `(unique, 0x10000331, 3)` | `(unique, 0x10000332, 2), (unique, 0x10000331, 1)` | Concatenate two values into a larger one |
| 240 | `0x7bd6a8` | **PIECE** | `(unique, 0x10000330, 4)` | `(unique, 0x10000331, 3), (unique, 0x10000330, 1)` | Concatenate two values into a larger one |
| 241 | `0x7bd6a8` | **COPY** | `(unique, 0x10000330, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 242 | `0x7bd6a8` | **COPY** | `(unique, 0x10000331, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 243 | `0x7bd6a8` | **COPY** | `(unique, 0x10000332, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 244 | `0x7bd6a8` | **COPY** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000240, 8)` | Direct copy/assignment of a value |
| 245 | `0x7bd6a8` | **CAST** | `(unique, 0x10000402, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 246 | `0x7bd6a8` | **CAST** | `(unique, 0x10000406, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 247 | `0x7bd6a8` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x1000040a, 16)` | Type cast without changing bit representation |
| 248 | `0x7bd6d0` | **COPY** | `(unique, 0x1000039e, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 249 | `0x7bd6d0` | **COPY** | `(unique, 0x100003a6, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 250 | `0x7bd6d0` | **COPY** | `(unique, 0x100003ae, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 251 | `0x7bd6d0` | **COPY** | `(unique, 0x100003b6, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 252 | `0x7bd6d0` | **COPY** | `(unique, 0x100003be, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 253 | `0x7bd6d0` | **COPY** | `(unique, 0x100003c6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 254 | `0x7bd6d4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x29600, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7bd6d4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x40c8, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7bd6d4` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x10000386, 8), (unique, 0x29600, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7bd6d4` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x10000396, 8), (unique, 0x1000039e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7bd6d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100003aa, 4), (unique, 0x100003a6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7bd6d4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4028, 4), (unique, 0x100003ae, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7bd6d4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003b2, 4), (unique, 0x100003b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7bd6d4` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7bd6d4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x100003ba, 4), (unique, 0x100003be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7bd6d4` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x100003c2, 4), (unique, 0x100003c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7bd6d4` | **COPY** | `(unique, 0x1000037e, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 265 | `0x7bd700` | **CALL** | `` | `(ram, 0x7bc6f0, 8), (register, 0x4000, 4), (register, 0x4010, 4), (VA...` | Direct function call |
| 266 | `0x7bd700` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 267 | `0x7bd700` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(register, 0x4018, 8), (register, 0x4010, 8)` | Concatenate two values into a larger one |
| 268 | `0x7bd700` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4038, 8), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 269 | `0x7bd700` | **INDIRECT** | `(register, 0x4038, 8)` | `(unique, 0x1000037e, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7bd700` | **PIECE** | `(unique, 0x10000248, 8)` | `(unique, 0x1000024c, 4), (unique, 0x10000248, 4)` | Concatenate two values into a larger one |
| 271 | `0x7bd700` | **PIECE** | `(unique, 0x10000248, 12)` | `(unique, 0x10000250, 4), (unique, 0x10000248, 8)` | Concatenate two values into a larger one |
| 272 | `0x7bd700` | **PIECE** | `(unique, 0x10000248, 16)` | `(unique, 0x10000254, 4), (unique, 0x10000248, 12)` | Concatenate two values into a larger one |
| 273 | `0x7bd700` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7bd700` | **COPY** | `(register, 0x4038, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 275 | `0x7bd700` | **COPY** | `(register, 0x4030, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 276 | `0x7bd700` | **COPY** | `(unique, 0x10000250, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 277 | `0x7bd700` | **COPY** | `(unique, 0x1000024c, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| 278 | `0x7bd700` | **COPY** | `(unique, 0x10000248, 4)` | `(unique, 0x1000045a, 4)` | Direct copy/assignment of a value |
| 279 | `0x7bd700` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x7bd700` | **SUBPIECE** | `(register, 0x401c, 1)` | `(unique, 0x1000035e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x7bd700` | **SUBPIECE** | `(register, 0x401d, 1)` | `(unique, 0x10000366, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x7bd700` | **SUBPIECE** | `(register, 0x401e, 2)` | `(unique, 0x1000036e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x7bd700` | **PIECE** | `(register, 0x401d, 3)` | `(register, 0x401e, 2), (register, 0x401d, 1)` | Concatenate two values into a larger one |
| 284 | `0x7bd700` | **PIECE** | `(register, 0x401c, 4)` | `(register, 0x401d, 3), (register, 0x401c, 1)` | Concatenate two values into a larger one |
| 285 | `0x7bd700` | **PIECE** | `(register, 0x4018, 8)` | `(register, 0x401c, 4), (register, 0x4018, 4)` | Concatenate two values into a larger one |
| 286 | `0x7bd700` | **COPY** | `(register, 0x4018, 4)` | `(unique, 0x1000045e, 4)` | Direct copy/assignment of a value |
| 287 | `0x7bd700` | **COPY** | `(register, 0x401c, 1)` | `(register, 0x401c, 1)` | Direct copy/assignment of a value |
| 288 | `0x7bd700` | **COPY** | `(register, 0x401d, 1)` | `(register, 0x401d, 1)` | Direct copy/assignment of a value |
| 289 | `0x7bd700` | **COPY** | `(register, 0x401e, 2)` | `(register, 0x401e, 2)` | Direct copy/assignment of a value |
| 290 | `0x7bd700` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x7bd700` | **SUBPIECE** | `(register, 0x4014, 4)` | `(unique, 0x10000376, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x7bd700` | **PIECE** | `(register, 0x4010, 8)` | `(register, 0x4014, 4), (register, 0x4010, 4)` | Concatenate two values into a larger one |
| 293 | `0x7bd700` | **COPY** | `(register, 0x4010, 4)` | `(unique, 0x1000046a, 4)` | Direct copy/assignment of a value |
| 294 | `0x7bd700` | **COPY** | `(register, 0x4014, 4)` | `(unique, 0x1000046e, 4)` | Direct copy/assignment of a value |
| 295 | `0x7bd700` | **PIECE** | `(unique, 0x10000255, 3)` | `(unique, 0x10000256, 2), (unique, 0x10000255, 1)` | Concatenate two values into a larger one |
| 296 | `0x7bd700` | **PIECE** | `(unique, 0x10000254, 4)` | `(unique, 0x10000255, 3), (unique, 0x10000254, 1)` | Concatenate two values into a larger one |
| 297 | `0x7bd700` | **COPY** | `(unique, 0x10000254, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 298 | `0x7bd700` | **COPY** | `(unique, 0x10000255, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 299 | `0x7bd700` | **COPY** | `(unique, 0x10000256, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 300 | `0x7bd700` | **INT_RIGHT** | `(unique, 0x1000035e, 8)` | `(register, 0x4018, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 301 | `0x7bd700` | **INT_RIGHT** | `(unique, 0x10000366, 8)` | `(register, 0x4018, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 302 | `0x7bd700` | **INT_RIGHT** | `(unique, 0x1000036e, 8)` | `(register, 0x4018, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 303 | `0x7bd700` | **INT_RIGHT** | `(unique, 0x10000376, 8)` | `(unique, 0x10000462, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x7bd700` | **CAST** | `(unique, 0x1000045a, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 305 | `0x7bd700` | **CAST** | `(unique, 0x1000045e, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 306 | `0x7bd700` | **CAST** | `(unique, 0x10000462, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 307 | `0x7bd700` | **CAST** | `(unique, 0x1000046a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 308 | `0x7bd700` | **CAST** | `(unique, 0x1000046e, 4)` | `(register, 0x4014, 4)` | Type cast without changing bit representation |
| 309 | `0x7bd700` | **CAST** | `(unique, 0x10000472, 16)` | `(VARIABLE, 0x0, 16)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack0000000000000014 | (unique, 0x100003ba, 4) | ? | — | 1873 | 2251 | 378 |
| fStack0000000000000014 | (unique, 0x100003be, 4) | ? | — | 1873 | 2252 | 379 |
| fStack0000000000000014 | (stack, 0x14, 4) | ? | — | 1872 | 2214 | 342 |
| fStack0000000000000014 | (stack, 0x14, 4) | ? | — | 1872 | 1872 | 0 |
| in_stack_00000028 | (stack, 0x28, 8) | ? | — | 1699 | 2161 | 462 |
| fVar9 | (register, 0x4078, 4) | ? | — | 170 | 1806 | 1636 |
| fVar10 | (register, 0x4088, 4) | ? | — | 196 | 1696 | 1500 |
| fVar11 | (register, 0x5000, 4) | ? | — | 609 | 2185 | 1576 |
| fVar11 | (register, 0x5000, 4) | ? | — | 148 | 226 | 78 |
| fVar11 | (register, 0x5040, 4) | ? | — | 513 | 591 | 78 |
| fVar11 | (register, 0x5040, 4) | ? | — | 244 | 2130 | 1886 |
| fVar12 | (register, 0x4018, 4) | ? | — | 158 | 1686 | 1528 |
| fVar12 | (register, 0x5000, 4) | ? | — | 311 | 2140 | 1829 |
| fVar13 | (register, 0x5020, 4) | ? | — | 245 | 2253 | 2008 |
| fVar13 | (register, 0x5020, 4) | ? | — | 221 | 245 | 24 |
| fVar13 | (register, 0x5060, 4) | ? | — | 610 | 2254 | 1644 |
| fVar13 | (register, 0x5060, 4) | ? | — | 581 | 610 | 29 |
| fVar14 | (register, 0x4070, 4) | ? | — | 201 | 1808 | 1607 |
| fVar14 | (register, 0x5020, 4) | ? | — | 313 | 2141 | 1828 |
| fVar15 | (register, 0x5040, 4) | ? | — | 596 | 2252 | 1656 |
| fVar15 | (register, 0x5040, 4) | ? | — | 159 | 2132 | 1973 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 525 | 596 | 71 |
| fVar16 | (register, 0x5040, 4) | ? | — | 171 | 2131 | 1960 |
| fVar16 | (register, 0x5080, 4) | ? | — | 508 | 608 | 100 |
| fVar17 | (register, 0x4020, 4) | ? | — | 243 | 1705 | 1462 |
| fVar17 | (register, 0x5040, 4) | ? | — | 687 | 2264 | 1577 |
| fVar18 | (register, 0x5060, 4) | ? | — | 231 | 2251 | 2020 |
| fVar18 | (register, 0x5080, 4) | ? | — | 160 | 231 | 71 |
| fVar18 | (register, 0x50c0, 4) | ? | — | 524 | 2187 | 1663 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 536 | 2186 | 1650 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 121 | 243 | 122 |
| fVar20 | (register, 0x5160, 4) | ? | — | 492 | 686 | 194 |
| fVar20 | (register, 0x5160, 4) | ? | — | 132 | 320 | 188 |
| auVar23 | (VARIABLE, 0x50, 12) | ? | — | 797 | 1722 | 925 |
| auVar24 | (VARIABLE, 0x50, 12) | ? | — | 800 | 1730 | 930 |
| auVar25 | (VARIABLE, 0x50, 12) | ? | — | 791 | 1771 | 980 |
| in_stack_0000000c | (stack, 0xc, 4) | ? | — | 2101 | 2192 | 91 |
| P1_01 | (VARIABLE, 0x20, 16) | ? | — | 674 | 782 | 108 |
| P1_02 | (VARIABLE, 0x20, 16) | ? | — | 465 | 788 | 323 |
| uVar4 | (unique, 0x29600, 8) | ? | — | 337 | 933 | 596 |
| uVar4 | (register, 0x4010, 8) | ? | — | 933 | 2280 | 1347 |
| uVar4 | (register, 0x4018, 8) | ? | — | 807 | 933 | 126 |
| uVar5 | (register, 0x4018, 8) | ? | — | 943 | 2239 | 1296 |
| uVar5 | (register, 0x4020, 8) | ? | — | 806 | 943 | 137 |
| uVar5 | (register, 0x40c8, 8) | ? | — | 943 | 1169 | 226 |
| P1_03 | (VARIABLE, 0x30, 16) | ? | — | 728 | 808 | 80 |
| fVar26 | (register, 0x4030, 4) | ? | — | 2121 | 2122 | 1 |
| fVar27 | (register, 0x4030, 4) | ? | — | 2139 | 2140 | 1 |
| fVar28 | (register, 0x4030, 4) | ? | — | 2170 | 2171 | 1 |
| uVar29 | (register, 0x4030, 8) | ? | — | 1722 | 2121 | 399 |
| uVar30 | (register, 0x4030, 8) | ? | — | 1730 | 2139 | 409 |
| uVar31 | (register, 0x4030, 8) | ? | — | 1771 | 2170 | 399 |
| uVar6 | (register, 0x4030, 8) | ? | — | 794 | 2176 | 1382 |
| uVar8 | (register, 0x4030, 8) | ? | — | 803 | 2211 | 1408 |
| fVar32 | (register, 0x4034, 4) | ? | — | 2121 | 2123 | 2 |
| fVar33 | (register, 0x4034, 4) | ? | — | 2139 | 2141 | 2 |
| fVar34 | (register, 0x4034, 4) | ? | — | 2170 | 2172 | 2 |
| uVar7 | (unique, 0x29600, 8) | ? | — | 703 | 2179 | 1476 |
| uVar7 | (unique, 0x10000386, 8) | ? | — | 976 | 2242 | 1266 |
| uVar7 | (register, 0x4030, 8) | ? | — | 976 | 2211 | 1235 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 604 | 2250 | 1646 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 239 | 2249 | 2010 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 604 | 841 | 237 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 576 | 841 | 265 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 579 | 841 | 262 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 239 | 843 | 604 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 211 | 843 | 632 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 214 | 843 | 629 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 469 | 579 | 110 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 104 | 214 | 110 |
| uVar3 | (unique, 0x10000240, 8) | ? | — | 1835 | 2244 | 409 |
| P3_00 | (unique, 0x10000248, 16) | ? | — | 465 | 1850 | 1385 |
| P3_01 | (unique, 0x1000028c, 16) | ? | — | 363 | 1900 | 1537 |
| CVar21 | (unique, 0x100002b0, 16) | ? | — | 728 | 1903 | 1175 |
| CVar21 | (VARIABLE, 0x0, 16) | ? | — | 674 | 2261 | 1587 |
| CVar21 | (VARIABLE, 0x0, 16) | ? | — | 309 | 2274 | 1965 |
| CVar21 | (VARIABLE, 0x0, 16) | ? | — | 363 | 2277 | 1914 |
| SplitX | (register, 0x4000, 4) | ? | — | 102 | 2248 | 2146 |
| P3_02 | (unique, 0x100002f4, 16) | ? | — | 309 | 1936 | 1627 |
| P4 | (unique, 0x10000304, 16) | ? | — | 363 | 1937 | 1574 |
| Y1 | (register, 0x4010, 4) | ? | — | 165 | 728 | 563 |
| CVar22 | (unique, 0x10000314, 16) | ? | — | 674 | 1938 | 1264 |
| CVar22 | (VARIABLE, 0x0, 16) | ? | — | 728 | 2267 | 1539 |
| X1 | (unique, 0x100003a6, 4) | ? | — | 1781 | 2246 | 465 |
| X1 | (unique, 0x100003aa, 4) | ? | — | 1781 | 2247 | 466 |
| X1 | (register, 0x4000, 4) | ? | — | 465 | 1781 | 1316 |
| X1 | (register, 0x4008, 4) | ? | — | 82 | 2246 | 2164 |
| P4_00 | (unique, 0x10000324, 16) | ? | — | 728 | 1939 | 1211 |
| X2 | (unique, 0x100003ae, 4) | ? | — | 1783 | 2248 | 465 |
| X2 | (register, 0x4020, 4) | ? | — | 465 | 1783 | 1318 |
| X2 | (register, 0x4028, 4) | ? | — | 104 | 1783 | 1679 |
| P1 | (VARIABLE, 0x10, 16) | ? | — | 363 | 1806 | 1443 |
| P1_00 | (VARIABLE, 0x20, 16) | ? | — | 309 | 785 | 476 |
| P2 | (VARIABLE, 0x40, 16) | ? | — | 1696 | 1822 | 126 |
| Y2 | (register, 0x4030, 4) | ? | — | — | — | — |
| Y3 | (register, 0x5000, 4) | ? | — | 1867 | 2273 | 406 |
| Y3 | (register, 0x5020, 4) | ? | — | 1867 | 2265 | 398 |
| Y3 | (stack, 0x10, 4) | ? | — | 82 | 82 | 0 |
| Y3 | (stack, 0x10, 4) | ? | — | 1867 | 2278 | 411 |
| X3 | (unique, 0x100003b2, 4) | ? | — | 1841 | 2249 | 408 |
| X3 | (unique, 0x100003b6, 4) | ? | — | 1841 | 2250 | 409 |
| X3 | (stack, 0x8, 4) | ? | — | 2256 | 2269 | 13 |
| X3 | (stack, 0x8, 4) | ? | — | 465 | 1841 | 1376 |
| P3 | (stack, 0x18, 16) | ? | — | 1683 | 1861 | 178 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SplitX | typedef Int32 sdword | 1 |
| Y1 | typedef Int32 sdword | 1 |
| X1 | typedef Int32 sdword | 4 |
| X2 | typedef Int32 sdword | 3 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y2 | typedef Int32 sdword | 1 |
| Y3 | typedef Int32 sdword | 4 |
| X3 | typedef Int32 sdword | 4 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStack0000000000000014 | (stack, 0x14, 4) | 0x7bd6d4 | COPY@0x7bd700, INDIRECT@0x7bd700 |
| uVar4 | (register, 0x4010, 8) | 0x7bd6d4 | SUBPIECE@0x7bd700, CAST@0x7bd700 |
| uVar5 | (register, 0x4018, 8) | 0x7bd6d4 | SUBPIECE@0x7bd700, INT_RIGHT@0x7bd700, INT_RIGHT@0x7bd700, INT_RIGHT@0x7bd700 |
| uVar7 | (register, 0x4030, 8) | 0x7bd6d4 | COPY@0x7bd700 |
| iVar1 | (unique, 0x6bf00, 4) | 0x7bd5fc | INT_ADD@0x7bd610 |
| iVar1 | (unique, 0x6bf00, 4) | 0x7bd4ac | INT_ADD@0x7bd4c0 |
| X1 | (register, 0x4000, 4) | 0x7bd6d4 | CALL@0x7bd700 |
| X2 | (register, 0x4020, 4) | 0x7bd6d4 | CALL@0x7bd700 |
| Y3 | (stack, 0x10, 4) | 0x7bd6d4 | CAST@0x7bd700 |
| X3 | (stack, 0x8, 4) | 0x7bd6d4 | CALL@0x7bd700 |

### SSA Def-Use Graph

Nodes: 104 | Edges: 316

## Decompiler AST

Nodes: 629 | Edges: 628

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bd3d4 | — |
| block_1 | BlockNode | B1 | 0x7bd588 | — |
| block_2 | BlockNode | B2 | 0x7bd5fc | — |
| block_3 | BlockNode | B3 | 0x7bd5fc | — |
| block_4 | BlockNode | B4 | 0x7bd438 | — |
| block_5 | BlockNode | B5 | 0x7bd4ac | — |
| block_6 | BlockNode | B6 | 0x7bd4ac | — |
| block_7 | BlockNode | B7 | 0x7bd6d4 | — |
| stmt_0 | StmtNode | assignment | 0x7bd3d4 | 0 |
| expr_1 | ExprNode | (register, 0x4020, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bd3d4 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bd3d4 | 2 |
| expr_5 | ExprNode | (stack, 0x0, 8) (VARIABLE, 0x40, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bd3d4 | 3 |
| expr_7 | ExprNode | (stack, 0x18, 4) (stack, 0x18, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bd3d4 | 4 |
| expr_9 | ExprNode | (stack, 0x20, 8) (stack, 0x18, 16), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bd40c | 5 |
| expr_11 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000244, 4), (unique, 0x10000240, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bd40c | 6 |
| expr_13 | ExprNode | (unique, 0x10000244, 4) (stack, 0xc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bd40c | 7 |
| expr_15 | ExprNode | (unique, 0x10000240, 4) (unique, 0x100003d2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bd40c | 8 |
| expr_17 | ExprNode | (unique, 0x100003d2, 4) (stack, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bd41c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (stack, 0x10, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7bd434 | 10 |
| expr_21 | ExprNode | None (ram, 0x7bd588, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bd434 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (stack, 0x18, 16), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bd434 | 12 |
| expr_25 | ExprNode | (register, 0x4018, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bd434 | 13 |
| expr_27 | ExprNode | (register, 0x4088, 4) (VARIABLE, 0x40, 16), (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bd434 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (stack, 0x28, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bd434 | 15 |
| expr_31 | ExprNode | (register, 0x4020, 4) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bd434 | 16 |
| expr_33 | ExprNode | (register, 0x4078, 4) (VARIABLE, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bd434 | 17 |
| expr_35 | ExprNode | (register, 0x4070, 4) (stack, 0x18, 16), (const, 0xc, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bd434 | 18 |
| expr_37 | ExprNode | (register, 0x4070, 4) (VARIABLE, 0x40, 16), (const, 0xc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bd438 | 19 |
| expr_39 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bd43c | 20 |
| expr_41 | ExprNode | (unique, 0x79a00, 4) (register, 0x4028, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bd440 | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bd444 | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bd44c | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bd458 | 24 |
| expr_49 | ExprNode | (register, 0x5160, 4) (const, 0x3f800000, 4), (register, 0x50c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bd468 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bd470 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x4018, 4), (register, 0x50c0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bd470 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bd474 | 28 |
| expr_57 | ExprNode | (register, 0x5080, 4) (register, 0x5160, 4), (register, 0x4070, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bd478 | 29 |
| expr_59 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x1000041a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bd478 | 30 |
| expr_61 | ExprNode | (unique, 0x1000041a, 4) (stack, 0x18, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bd484 | 31 |
| expr_63 | ExprNode | (unique, 0x176400, 4) (register, 0x4078, 4), (register, 0x50c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bd484 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bd48c | 33 |
| expr_67 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bd4a0 | 34 |
| expr_69 | ExprNode | (register, 0x5180, 4) (register, 0x50c0, 4), (register, 0x4088, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bd4a4 | 35 |
| expr_71 | ExprNode | (register, 0x51a0, 4) (register, 0x50c0, 4), (register, 0x4070, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bd4ac | 36 |
| expr_73 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bd4ac | 37 |
| expr_75 | ExprNode | (unique, 0x6c000, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7bd4ac | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bd4ac | 39 |
| expr_79 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bd4ac | 40 |
| expr_81 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bd4b0 | 41 |
| expr_83 | ExprNode | (register, 0x51c0, 4) (register, 0x50c0, 4), (unique, 0x1000041e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bd4b0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000041e, 4) (stack, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bd4b4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x4040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bd4b8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000422, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bd4b8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x10000422, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bd4bc | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (register, 0x51a0, 4), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bd4c0 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x6bf00, 4), (unique, 0x10000426, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bd4c0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000426, 4) (stack, 0x18, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bd4c4 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x4020, 4), (register, 0x50c0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bd4c4 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bd4c8 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bd4d8 | 52 |
| expr_105 | ExprNode | (register, 0x4010, 8) (register, 0x4014, 4), (register, 0x4010, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bd4d8 | 53 |
| expr_107 | ExprNode | (register, 0x4014, 4) (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bd4d8 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 4) (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bd4dc | 55 |
| expr_111 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000308, 4), (unique, 0x10000304, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bd4dc | 56 |
| expr_113 | ExprNode | (unique, 0x10000308, 4) (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bd4dc | 57 |
| expr_115 | ExprNode | (unique, 0x10000304, 4) (unique, 0x1000042a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bd4dc | 58 |
| expr_117 | ExprNode | (unique, 0x1000042a, 4) (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | call | 0x7bd510 | 59 |
| expr_119 | ExprNode | None (ram, 0x7bc6f0, 8), (register, 0x4008, 4), (unique, 0x23d00, 4), (VARIAB... | — | — |
| stmt_120 | StmtNode | assignment | 0x7bd510 | 60 |
| expr_121 | ExprNode | (VARIABLE, 0x20, 16) (register, 0x401c, 4), (VARIABLE, 0x60, 12) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bd510 | 61 |
| expr_123 | ExprNode | (unique, 0x10000432, 16) (register, 0x403c, 4), (VARIABLE, 0x50, 12) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bd510 | 62 |
| expr_125 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bd510 | 63 |
| expr_127 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x135, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bd510 | 64 |
| expr_129 | ExprNode | (VARIABLE, 0x60, 12) (register, 0x4018, 4), (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bd510 | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x50, 12) (register, 0x4038, 4), (register, 0x4030, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bd510 | 66 |
| expr_133 | ExprNode | (unique, 0x100002f4, 16) (unique, 0x100002fc, 8), (unique, 0x100002f4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bd510 | 67 |
| expr_135 | ExprNode | (register, 0x4018, 4) (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bd510 | 68 |
| expr_137 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bd510 | 69 |
| expr_139 | ExprNode | (register, 0x4038, 4) (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bd510 | 70 |
| expr_141 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bd510 | 71 |
| expr_143 | ExprNode | (register, 0x4038, 4) (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bd510 | 72 |
| expr_145 | ExprNode | (unique, 0x100002fc, 8) (stack, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bd510 | 73 |
| expr_147 | ExprNode | (unique, 0x100002f4, 8) (stack, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bd510 | 74 |
| expr_149 | ExprNode | (register, 0x401d, 3) (register, 0x401e, 2), (register, 0x401d, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bd510 | 75 |
| expr_151 | ExprNode | (register, 0x401c, 4) (register, 0x401d, 3), (register, 0x401c, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bd510 | 76 |
| expr_153 | ExprNode | (register, 0x401c, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bd510 | 77 |
| expr_155 | ExprNode | (register, 0x401d, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bd510 | 78 |
| expr_157 | ExprNode | (register, 0x401e, 2) (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bd510 | 79 |
| expr_159 | ExprNode | (register, 0x4030, 8) (register, 0x4034, 4), (register, 0x4030, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bd510 | 80 |
| expr_161 | ExprNode | (register, 0x4030, 4) (unique, 0x1000042e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bd510 | 81 |
| expr_163 | ExprNode | (register, 0x4034, 4) (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bd510 | 82 |
| expr_165 | ExprNode | (unique, 0x1000042e, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bd510 | 83 |
| expr_167 | ExprNode | (VARIABLE, 0x0, 16) (unique, 0x10000432, 16) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bd510 | 84 |
| expr_169 | ExprNode | (unique, 0x10000442, 4) (stack, 0x18, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bd514 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x4018, 4), (register, 0x5160, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bd514 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bd518 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x4078, 4), (register, 0x5160, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bd518 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bd520 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x4020, 4), (register, 0x5160, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bd520 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bd52c | 91 |
| expr_183 | ExprNode | (unique, 0x29600, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bd530 | 92 |
| expr_185 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000446, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bd530 | 93 |
| expr_187 | ExprNode | (unique, 0x10000446, 4) (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | call | 0x7bd554 | 94 |
| expr_189 | ExprNode | None (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4000, 4), (regis... | — | — |
| stmt_190 | StmtNode | assignment | 0x7bd554 | 95 |
| expr_191 | ExprNode | (unique, 0x1000044a, 16) (register, 0x403c, 4), (VARIABLE, 0x50, 12) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bd554 | 96 |
| expr_193 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bd554 | 97 |
| expr_195 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x16b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bd554 | 98 |
| expr_197 | ExprNode | (VARIABLE, 0x50, 12) (register, 0x4038, 4), (register, 0x4030, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bd554 | 99 |
| expr_199 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000290, 4), (unique, 0x1000028c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bd554 | 100 |
| expr_201 | ExprNode | (unique, 0x1000028c, 12) (unique, 0x10000294, 4), (unique, 0x1000028c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bd554 | 101 |
| expr_203 | ExprNode | (unique, 0x1000028c, 16) (unique, 0x10000298, 4), (unique, 0x1000028c, 12) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bd554 | 102 |
| expr_205 | ExprNode | (unique, 0x10000304, 16) (unique, 0x10000310, 4), (unique, 0x10000304, 12) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bd554 | 103 |
| expr_207 | ExprNode | (unique, 0x10000304, 12) (unique, 0x1000030c, 4), (unique, 0x10000304, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bd554 | 104 |
| expr_209 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bd554 | 105 |
| expr_211 | ExprNode | (register, 0x4038, 4) (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bd554 | 106 |
| expr_213 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bd554 | 107 |
| expr_215 | ExprNode | (register, 0x4038, 4) (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bd554 | 108 |
| expr_217 | ExprNode | (unique, 0x10000294, 4) (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bd554 | 109 |
| expr_219 | ExprNode | (unique, 0x10000290, 4) (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bd554 | 110 |
| expr_221 | ExprNode | (unique, 0x1000028c, 4) (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bd554 | 111 |
| expr_223 | ExprNode | (unique, 0x1000030c, 4) (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bd554 | 112 |
| expr_225 | ExprNode | (register, 0x4030, 8) (register, 0x4034, 4), (register, 0x4030, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bd554 | 113 |
| expr_227 | ExprNode | (register, 0x4030, 4) (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bd554 | 114 |
| expr_229 | ExprNode | (register, 0x4034, 4) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bd554 | 115 |
| expr_231 | ExprNode | (unique, 0x10000299, 3) (unique, 0x1000029a, 2), (unique, 0x10000299, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bd554 | 116 |
| expr_233 | ExprNode | (unique, 0x10000298, 4) (unique, 0x10000299, 3), (unique, 0x10000298, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bd554 | 117 |
| expr_235 | ExprNode | (unique, 0x10000298, 1) (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bd554 | 118 |
| expr_237 | ExprNode | (unique, 0x10000299, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bd554 | 119 |
| expr_239 | ExprNode | (unique, 0x1000029a, 2) (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bd554 | 120 |
| expr_241 | ExprNode | (unique, 0x10000311, 3) (unique, 0x10000312, 2), (unique, 0x10000311, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bd554 | 121 |
| expr_243 | ExprNode | (unique, 0x10000310, 4) (unique, 0x10000311, 3), (unique, 0x10000310, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bd554 | 122 |
| expr_245 | ExprNode | (unique, 0x10000310, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bd554 | 123 |
| expr_247 | ExprNode | (unique, 0x10000311, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bd554 | 124 |
| expr_249 | ExprNode | (unique, 0x10000312, 2) (const, 0x0, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bd554 | 125 |
| expr_251 | ExprNode | (VARIABLE, 0x0, 16) (unique, 0x1000044a, 16) | — | — |
| stmt_252 | StmtNode | branch | 0x7bd584 | 126 |
| expr_253 | ExprNode | None (ram, 0x7bd6d4, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bd584 | 127 |
| expr_255 | ExprNode | (unique, 0x10000386, 8) (stack, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bd584 | 128 |
| expr_257 | ExprNode | (unique, 0x10000396, 8) (unique, 0x10000240, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bd584 | 129 |
| expr_259 | ExprNode | (unique, 0x100003aa, 4) (register, 0x4000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bd584 | 130 |
| expr_261 | ExprNode | (unique, 0x100003b2, 4) (unique, 0x23d00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bd584 | 131 |
| expr_263 | ExprNode | (unique, 0x100003ba, 4) (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bd584 | 132 |
| expr_265 | ExprNode | (unique, 0x100003c2, 4) (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bd588 | 133 |
| expr_267 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bd58c | 134 |
| expr_269 | ExprNode | (unique, 0x79a00, 4) (register, 0x4028, 4), (register, 0x4008, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bd590 | 135 |
| expr_271 | ExprNode | (register, 0x50c0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7bd594 | 136 |
| expr_273 | ExprNode | (register, 0x50e0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bd5a4 | 137 |
| expr_275 | ExprNode | (register, 0x5160, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bd5b4 | 138 |
| expr_277 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5160, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bd5b8 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x4048, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bd5c0 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x4088, 4), (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bd5c0 | 141 |
| expr_283 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bd5c4 | 142 |
| expr_285 | ExprNode | (register, 0x50a0, 4) (register, 0x5160, 4), (register, 0x4070, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bd5c8 | 143 |
| expr_287 | ExprNode | (unique, 0x79a00, 4) (unique, 0x100003d6, 4), (register, 0x4010, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bd5c8 | 144 |
| expr_289 | ExprNode | (unique, 0x100003d6, 4) (stack, 0x18, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bd5d4 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x4070, 4), (register, 0x5080, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bd5d4 | 146 |
| expr_293 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7bd5dc | 147 |
| expr_295 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bd5f0 | 148 |
| expr_297 | ExprNode | (register, 0x5180, 4) (register, 0x5080, 4), (register, 0x4018, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7bd5f4 | 149 |
| expr_299 | ExprNode | (register, 0x51a0, 4) (register, 0x5080, 4), (register, 0x4078, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bd5fc | 150 |
| expr_301 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bd5fc | 151 |
| expr_303 | ExprNode | (unique, 0x6c000, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x7bd5fc | 152 |
| expr_305 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bd5fc | 153 |
| expr_307 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bd5fc | 154 |
| expr_309 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bd600 | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (register, 0x4040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bd604 | 156 |
| expr_313 | ExprNode | (register, 0x51c0, 4) (register, 0x5080, 4), (register, 0x4020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bd608 | 157 |
| expr_315 | ExprNode | (unique, 0x100003da, 4) (register, 0x5180, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bd608 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (unique, 0x100003da, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7bd60c | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bd610 | 160 |
| expr_321 | ExprNode | (unique, 0x23d00, 4) (unique, 0x6bf00, 4), (register, 0x4010, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bd614 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (unique, 0x100003de, 4), (register, 0x5080, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bd614 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7bd614 | 163 |
| expr_327 | ExprNode | (unique, 0x100003de, 4) (stack, 0x8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bd618 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (register, 0x51c0, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bd624 | 165 |
| expr_331 | ExprNode | (register, 0x4010, 8) (register, 0x4014, 4), (register, 0x4010, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bd624 | 166 |
| expr_333 | ExprNode | (register, 0x4014, 4) (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bd624 | 167 |
| expr_335 | ExprNode | (register, 0x4010, 4) (unique, 0x100003e2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bd624 | 168 |
| expr_337 | ExprNode | (unique, 0x100003e2, 4) (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bd62c | 169 |
| expr_339 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000328, 4), (unique, 0x10000324, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bd62c | 170 |
| expr_341 | ExprNode | (unique, 0x10000328, 4) (register, 0x50c0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bd62c | 171 |
| expr_343 | ExprNode | (unique, 0x10000324, 4) (register, 0x50c0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x7bd660 | 172 |
| expr_345 | ExprNode | None (ram, 0x7bc6f0, 8), (register, 0x4000, 4), (unique, 0x23d00, 4), (VARIAB... | — | — |
| stmt_346 | StmtNode | assignment | 0x7bd660 | 173 |
| expr_347 | ExprNode | (VARIABLE, 0x20, 16) (register, 0x401c, 4), (VARIABLE, 0x60, 12) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bd660 | 174 |
| expr_349 | ExprNode | (unique, 0x100003e6, 16) (register, 0x403c, 4), (VARIABLE, 0x50, 12) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bd660 | 175 |
| expr_351 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bd660 | 176 |
| expr_353 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x2a2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bd660 | 177 |
| expr_355 | ExprNode | (VARIABLE, 0x60, 12) (register, 0x4018, 4), (register, 0x4010, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bd660 | 178 |
| expr_357 | ExprNode | (VARIABLE, 0x50, 12) (register, 0x4038, 4), (register, 0x4030, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bd660 | 179 |
| expr_359 | ExprNode | (unique, 0x10000314, 16) (unique, 0x1000031c, 8), (unique, 0x10000314, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bd660 | 180 |
| expr_361 | ExprNode | (register, 0x4018, 4) (register, 0x5060, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bd660 | 181 |
| expr_363 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7bd660 | 182 |
| expr_365 | ExprNode | (register, 0x4038, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bd660 | 183 |
| expr_367 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bd660 | 184 |
| expr_369 | ExprNode | (register, 0x4038, 4) (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bd660 | 185 |
| expr_371 | ExprNode | (unique, 0x1000031c, 8) (stack, 0x28, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bd660 | 186 |
| expr_373 | ExprNode | (unique, 0x10000314, 8) (stack, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bd660 | 187 |
| expr_375 | ExprNode | (register, 0x401d, 3) (register, 0x401e, 2), (register, 0x401d, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bd660 | 188 |
| expr_377 | ExprNode | (register, 0x401c, 4) (register, 0x401d, 3), (register, 0x401c, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bd660 | 189 |
| expr_379 | ExprNode | (register, 0x401c, 1) (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bd660 | 190 |
| expr_381 | ExprNode | (register, 0x401d, 1) (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bd660 | 191 |
| expr_383 | ExprNode | (register, 0x401e, 2) (const, 0x0, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bd660 | 192 |
| expr_385 | ExprNode | (register, 0x4030, 8) (register, 0x4034, 4), (register, 0x4030, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bd660 | 193 |
| expr_387 | ExprNode | (register, 0x4030, 4) (register, 0x50c0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bd660 | 194 |
| expr_389 | ExprNode | (register, 0x4034, 4) (register, 0x50c0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bd660 | 195 |
| expr_391 | ExprNode | (VARIABLE, 0x0, 16) (unique, 0x100003e6, 16) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bd660 | 196 |
| expr_393 | ExprNode | (unique, 0x100003f6, 4) (stack, 0x18, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bd664 | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x4088, 4), (register, 0x5160, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bd664 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bd668 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x4070, 4), (register, 0x5160, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bd668 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bd678 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (unique, 0x100003fa, 4), (register, 0x5160, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7bd678 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bd678 | 203 |
| expr_407 | ExprNode | (unique, 0x100003fa, 4) (stack, 0x8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bd684 | 204 |
| expr_409 | ExprNode | (unique, 0x29600, 8) (unique, 0x29604, 4), (unique, 0x29600, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bd684 | 205 |
| expr_411 | ExprNode | (unique, 0x29604, 4) (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bd684 | 206 |
| expr_413 | ExprNode | (unique, 0x29600, 4) (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7bd688 | 207 |
| expr_415 | ExprNode | (register, 0x40e0, 8) (unique, 0x100003fe, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bd688 | 208 |
| expr_417 | ExprNode | (unique, 0x100003fe, 4) (register, 0x5040, 4) | — | — |
| stmt_418 | StmtNode | call | 0x7bd6a8 | 209 |
| expr_419 | ExprNode | None (ram, 0x7bc8c0, 8), (register, 0x4000, 4), (register, 0x4028, 4), (regis... | — | — |
| stmt_420 | StmtNode | assignment | 0x7bd6a8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000040a, 16) (register, 0x4038, 8), (register, 0x4030, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bd6a8 | 211 |
| expr_423 | ExprNode | (VARIABLE, 0x30, 16) (register, 0x402c, 4), (VARIABLE, 0x70, 12) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bd6a8 | 212 |
| expr_425 | ExprNode | (register, 0x4038, 8) (unique, 0x1000038e, 8), (const, 0x2d8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bd6a8 | 213 |
| expr_427 | ExprNode | (VARIABLE, 0x70, 12) (register, 0x4028, 4), (register, 0x4020, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bd6a8 | 214 |
| expr_429 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002b4, 4), (unique, 0x100002b0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bd6a8 | 215 |
| expr_431 | ExprNode | (unique, 0x100002b0, 12) (unique, 0x100002b8, 4), (unique, 0x100002b0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bd6a8 | 216 |
| expr_433 | ExprNode | (unique, 0x100002b0, 16) (unique, 0x100002bc, 4), (unique, 0x100002b0, 12) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bd6a8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000324, 16) (unique, 0x10000330, 4), (unique, 0x10000324, 12) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bd6a8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000324, 12) (unique, 0x1000032c, 4), (unique, 0x10000324, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bd6a8 | 219 |
| expr_439 | ExprNode | (register, 0x4030, 8) (stack, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bd6a8 | 220 |
| expr_441 | ExprNode | (register, 0x4028, 4) (register, 0x5040, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bd6a8 | 221 |
| expr_443 | ExprNode | (register, 0x4020, 8) (unique, 0x29600, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bd6a8 | 222 |
| expr_445 | ExprNode | (unique, 0x100002b8, 4) (register, 0x5060, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7bd6a8 | 223 |
| expr_447 | ExprNode | (unique, 0x100002b4, 4) (register, 0x5040, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7bd6a8 | 224 |
| expr_449 | ExprNode | (unique, 0x100002b0, 4) (unique, 0x10000402, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7bd6a8 | 225 |
| expr_451 | ExprNode | (unique, 0x1000032c, 4) (register, 0x5000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7bd6a8 | 226 |
| expr_453 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7bd6a8 | 227 |
| expr_455 | ExprNode | (register, 0x4038, 4) (unique, 0x10000406, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7bd6a8 | 228 |
| expr_457 | ExprNode | (register, 0x403c, 4) (stack, 0xc, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7bd6a8 | 229 |
| expr_459 | ExprNode | (register, 0x402d, 3) (register, 0x402e, 2), (register, 0x402d, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bd6a8 | 230 |
| expr_461 | ExprNode | (register, 0x402c, 4) (register, 0x402d, 3), (register, 0x402c, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7bd6a8 | 231 |
| expr_463 | ExprNode | (register, 0x402c, 1) (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7bd6a8 | 232 |
| expr_465 | ExprNode | (register, 0x402d, 1) (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x7bd6a8 | 233 |
| expr_467 | ExprNode | (register, 0x402e, 2) (const, 0x0, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x7bd6a8 | 234 |
| expr_469 | ExprNode | (unique, 0x100002bd, 3) (unique, 0x100002be, 2), (unique, 0x100002bd, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7bd6a8 | 235 |
| expr_471 | ExprNode | (unique, 0x100002bc, 4) (unique, 0x100002bd, 3), (unique, 0x100002bc, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x7bd6a8 | 236 |
| expr_473 | ExprNode | (unique, 0x100002bc, 1) (const, 0x0, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x7bd6a8 | 237 |
| expr_475 | ExprNode | (unique, 0x100002bd, 1) (const, 0x0, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7bd6a8 | 238 |
| expr_477 | ExprNode | (unique, 0x100002be, 2) (const, 0x0, 2) | — | — |
| stmt_478 | StmtNode | assignment | 0x7bd6a8 | 239 |
| expr_479 | ExprNode | (unique, 0x10000331, 3) (unique, 0x10000332, 2), (unique, 0x10000331, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x7bd6a8 | 240 |
| expr_481 | ExprNode | (unique, 0x10000330, 4) (unique, 0x10000331, 3), (unique, 0x10000330, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x7bd6a8 | 241 |
| expr_483 | ExprNode | (unique, 0x10000330, 1) (const, 0x0, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x7bd6a8 | 242 |
| expr_485 | ExprNode | (unique, 0x10000331, 1) (const, 0x0, 1) | — | — |
| stmt_486 | StmtNode | assignment | 0x7bd6a8 | 243 |
| expr_487 | ExprNode | (unique, 0x10000332, 2) (const, 0x0, 2) | — | — |
| stmt_488 | StmtNode | assignment | 0x7bd6a8 | 244 |
| expr_489 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000240, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7bd6a8 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bd3d4 | (register, 0x4020, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4020, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7bd3d4 | (register, 0x4018, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4018, 8) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 2 | 0x7bd3d4 | (stack, 0x0, 8) = subpiece((VARIABLE, 0x40, 16), (const, 0x8, 4)) | (stack, 0x0, 8) | (VARIABLE, 0x40, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7bd3d4 | (stack, 0x18, 4) = subpiece((stack, 0x18, 16), (const, 0x0, 4)) | (stack, 0x18, 4) | (stack, 0x18, 16), (const, 0x0, 4) | inferred |
| 4 | 0x7bd3d4 | (stack, 0x20, 8) = subpiece((stack, 0x18, 16), (const, 0x8, 4)) | (stack, 0x20, 8) | (stack, 0x18, 16), (const, 0x8, 4) | inferred |
| 5 | 0x7bd40c | (unique, 0x10000240, 8) = piece((unique, 0x10000244, 4), (unique, 0x10000240, 4)) | (unique, 0x10000240, 8) | (unique, 0x10000244, 4), (unique, 0x10000240, 4) | inferred |
| 6 | 0x7bd40c | (unique, 0x10000244, 4) = copy((stack, 0xc, 4)) | (unique, 0x10000244, 4) | (stack, 0xc, 4) | inferred |
| 7 | 0x7bd40c | (unique, 0x10000240, 4) = copy((unique, 0x100003d2, 4)) | (unique, 0x10000240, 4) | (unique, 0x100003d2, 4) | inferred |
| 8 | 0x7bd40c | (unique, 0x100003d2, 4) = cast((stack, 0x8, 4)) | (unique, 0x100003d2, 4) | (stack, 0x8, 4) | inferred |
| 9 | 0x7bd41c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (stack, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (stack, 0x10, 4) | inferred |
| 10 | 0x7bd434 | if ((register, 0x108, 1)) goto (ram, 0x7bd588, 1) |  | (ram, 0x7bd588, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7bd434 | (register, 0x4048, 4) = subpiece((stack, 0x18, 16), (const, 0x8, 4)) | (register, 0x4048, 4) | (stack, 0x18, 16), (const, 0x8, 4) | inferred |
| 12 | 0x7bd434 | (register, 0x4018, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4018, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 13 | 0x7bd434 | (register, 0x4088, 4) = subpiece((VARIABLE, 0x40, 16), (const, 0x8, 4)) | (register, 0x4088, 4) | (VARIABLE, 0x40, 16), (const, 0x8, 4) | inferred |
| 14 | 0x7bd434 | (register, 0x4040, 4) = subpiece((stack, 0x28, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (stack, 0x28, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7bd434 | (register, 0x4020, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4020, 4) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 16 | 0x7bd434 | (register, 0x4078, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x4, 4)) | (register, 0x4078, 4) | (VARIABLE, 0x10, 16), (const, 0x4, 4) | inferred |
| 17 | 0x7bd434 | (register, 0x4070, 4) = subpiece((stack, 0x18, 16), (const, 0xc, 4)) | (register, 0x4070, 4) | (stack, 0x18, 16), (const, 0xc, 4) | inferred |
| 18 | 0x7bd434 | (register, 0x4070, 4) = subpiece((VARIABLE, 0x40, 16), (const, 0xc, 4)) | (register, 0x4070, 4) | (VARIABLE, 0x40, 16), (const, 0xc, 4) | inferred |
| 19 | 0x7bd438 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | exact |
| 20 | 0x7bd43c | (unique, 0x79a00, 4) = (register, 0x4028, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4028, 4), (register, 0x4008, 4) | exact |
| 21 | 0x7bd440 | (register, 0x50c0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50c0, 4) | (unique, 0x79a00, 4) | inferred |
| 22 | 0x7bd444 | (register, 0x50e0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50e0, 4) | (unique, 0x79a00, 4) | inferred |
| 23 | 0x7bd44c | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 24 | 0x7bd458 | (register, 0x5160, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 25 | 0x7bd468 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x4048, 4) | inferred |
| 26 | 0x7bd470 | (unique, 0x176400, 4) = float_mult((register, 0x4018, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x4018, 4), (register, 0x50c0, 4) | inferred |
| 27 | 0x7bd470 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x7bd474 | (register, 0x5080, 4) = float_mult((register, 0x5160, 4), (register, 0x4070, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (register, 0x4070, 4) | inferred |
| 29 | 0x7bd478 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x1000041a, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x1000041a, 4) | exact |
| 30 | 0x7bd478 | (unique, 0x1000041a, 4) = cast((stack, 0x18, 4)) | (unique, 0x1000041a, 4) | (stack, 0x18, 4) | inferred |
| 31 | 0x7bd484 | (unique, 0x176400, 4) = float_mult((register, 0x4078, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x4078, 4), (register, 0x50c0, 4) | inferred |
| 32 | 0x7bd484 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 33 | 0x7bd48c | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 34 | 0x7bd4a0 | (register, 0x5180, 4) = float_mult((register, 0x50c0, 4), (register, 0x4088, 4)) | (register, 0x5180, 4) | (register, 0x50c0, 4), (register, 0x4088, 4) | inferred |
| 35 | 0x7bd4a4 | (register, 0x51a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x4070, 4)) | (register, 0x51a0, 4) | (register, 0x50c0, 4), (register, 0x4070, 4) | inferred |
| 36 | 0x7bd4ac | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x7bd4ac | (unique, 0x6c000, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x7bd4ac | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 39 | 0x7bd4ac | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x79a00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x79a00, 4) | inferred |
| 40 | 0x7bd4ac | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 41 | 0x7bd4b0 | (register, 0x51c0, 4) = float_mult((register, 0x50c0, 4), (unique, 0x1000041e, 4)) | (register, 0x51c0, 4) | (register, 0x50c0, 4), (unique, 0x1000041e, 4) | inferred |
| 42 | 0x7bd4b0 | (unique, 0x1000041e, 4) = cast((stack, 0x8, 4)) | (unique, 0x1000041e, 4) | (stack, 0x8, 4) | inferred |
| 43 | 0x7bd4b4 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x4040, 4) | inferred |
| 44 | 0x7bd4b8 | (unique, 0x10000422, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (unique, 0x10000422, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x7bd4b8 | (register, 0x5000, 4) = cast((unique, 0x10000422, 4)) | (register, 0x5000, 4) | (unique, 0x10000422, 4) | inferred |
| 46 | 0x7bd4bc | (register, 0x5060, 4) = float_add((register, 0x51a0, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x5080, 4) | inferred |
| 47 | 0x7bd4c0 | (unique, 0x23d00, 4) = (unique, 0x6bf00, 4) + (unique, 0x10000426, 4) | (unique, 0x23d00, 4) | (unique, 0x6bf00, 4), (unique, 0x10000426, 4) | exact |
| 48 | 0x7bd4c0 | (unique, 0x10000426, 4) = cast((stack, 0x18, 4)) | (unique, 0x10000426, 4) | (stack, 0x18, 4) | inferred |
| 49 | 0x7bd4c4 | (unique, 0x176400, 4) = float_mult((register, 0x4020, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x4020, 4), (register, 0x50c0, 4) | inferred |
| 50 | 0x7bd4c4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x7bd4c8 | (register, 0x5020, 4) = float_add((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x7bd4d8 | (register, 0x4010, 8) = piece((register, 0x4014, 4), (register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4014, 4), (register, 0x4010, 4) | inferred |
| 53 | 0x7bd4d8 | (register, 0x4014, 4) = copy((register, 0x5040, 4)) | (register, 0x4014, 4) | (register, 0x5040, 4) | inferred |
| 54 | 0x7bd4d8 | (register, 0x4010, 4) = copy((register, 0x5040, 4)) | (register, 0x4010, 4) | (register, 0x5040, 4) | inferred |
| 55 | 0x7bd4dc | (unique, 0x10000304, 8) = piece((unique, 0x10000308, 4), (unique, 0x10000304, 4)) | (unique, 0x10000304, 8) | (unique, 0x10000308, 4), (unique, 0x10000304, 4) | inferred |
| 56 | 0x7bd4dc | (unique, 0x10000308, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000308, 4) | (register, 0x5060, 4) | inferred |
| 57 | 0x7bd4dc | (unique, 0x10000304, 4) = copy((unique, 0x1000042a, 4)) | (unique, 0x10000304, 4) | (unique, 0x1000042a, 4) | inferred |
| 58 | 0x7bd4dc | (unique, 0x1000042a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000042a, 4) | (register, 0x5000, 4) | inferred |
| 59 | 0x7bd510 | (ram, 0x7bc6f0, 8)((register, 0x4008, 4), (unique, 0x23d00, 4), (VARIABLE, 0x20, 16), (register, 0x4000, 4), (unique, 0x23d00, 4), (VARIABLE, 0x0, 16), (register, 0x4008, 4), (unique, 0x10000442, 4), (unique, 0x100002f4, 16)) |  | (ram, 0x7bc6f0, 8), (register, 0x4008, 4), (unique, 0x23d00, 4), (V... | inferred |
| 60 | 0x7bd510 | (VARIABLE, 0x20, 16) = piece((register, 0x401c, 4), (VARIABLE, 0x60, 12)) | (VARIABLE, 0x20, 16) | (register, 0x401c, 4), (VARIABLE, 0x60, 12) | inferred |
| 61 | 0x7bd510 | (unique, 0x10000432, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x50, 12)) | (unique, 0x10000432, 16) | (register, 0x403c, 4), (VARIABLE, 0x50, 12) | inferred |
| 62 | 0x7bd510 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 63 | 0x7bd510 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x135, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x135, 4) | inferred |
| 64 | 0x7bd510 | (VARIABLE, 0x60, 12) = piece((register, 0x4018, 4), (register, 0x4010, 8)) | (VARIABLE, 0x60, 12) | (register, 0x4018, 4), (register, 0x4010, 8) | inferred |
| 65 | 0x7bd510 | (VARIABLE, 0x50, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 66 | 0x7bd510 | (unique, 0x100002f4, 16) = piece((unique, 0x100002fc, 8), (unique, 0x100002f4, 8)) | (unique, 0x100002f4, 16) | (unique, 0x100002fc, 8), (unique, 0x100002f4, 8) | inferred |
| 67 | 0x7bd510 | (register, 0x4018, 4) = copy((register, 0x5040, 4)) | (register, 0x4018, 4) | (register, 0x5040, 4) | inferred |
| 68 | 0x7bd510 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x7bd510 | (register, 0x4038, 4) = copy((register, 0x5020, 4)) | (register, 0x4038, 4) | (register, 0x5020, 4) | inferred |
| 70 | 0x7bd510 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 71 | 0x7bd510 | (register, 0x4038, 4) = copy((register, 0x5020, 4)) | (register, 0x4038, 4) | (register, 0x5020, 4) | inferred |
| 72 | 0x7bd510 | (unique, 0x100002fc, 8) = copy((stack, 0x28, 8)) | (unique, 0x100002fc, 8) | (stack, 0x28, 8) | inferred |
| 73 | 0x7bd510 | (unique, 0x100002f4, 8) = copy((stack, 0x20, 8)) | (unique, 0x100002f4, 8) | (stack, 0x20, 8) | inferred |
| 74 | 0x7bd510 | (register, 0x401d, 3) = piece((register, 0x401e, 2), (register, 0x401d, 1)) | (register, 0x401d, 3) | (register, 0x401e, 2), (register, 0x401d, 1) | inferred |
| 75 | 0x7bd510 | (register, 0x401c, 4) = piece((register, 0x401d, 3), (register, 0x401c, 1)) | (register, 0x401c, 4) | (register, 0x401d, 3), (register, 0x401c, 1) | inferred |
| 76 | 0x7bd510 | (register, 0x401c, 1) = copy((const, 0x0, 1)) | (register, 0x401c, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x7bd510 | (register, 0x401d, 1) = copy((const, 0x0, 1)) | (register, 0x401d, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x7bd510 | (register, 0x401e, 2) = copy((const, 0x0, 2)) | (register, 0x401e, 2) | (const, 0x0, 2) | inferred |
| 79 | 0x7bd510 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 80 | 0x7bd510 | (register, 0x4030, 4) = copy((unique, 0x1000042e, 4)) | (register, 0x4030, 4) | (unique, 0x1000042e, 4) | inferred |
| 81 | 0x7bd510 | (register, 0x4034, 4) = copy((register, 0x5060, 4)) | (register, 0x4034, 4) | (register, 0x5060, 4) | inferred |
| 82 | 0x7bd510 | (unique, 0x1000042e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000042e, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x7bd510 | (VARIABLE, 0x0, 16) = cast((unique, 0x10000432, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x10000432, 16) | inferred |
| 84 | 0x7bd510 | (unique, 0x10000442, 4) = cast((stack, 0x18, 4)) | (unique, 0x10000442, 4) | (stack, 0x18, 4) | inferred |
| 85 | 0x7bd514 | (unique, 0x176400, 4) = float_mult((register, 0x4018, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4018, 4), (register, 0x5160, 4) | inferred |
| 86 | 0x7bd514 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x7bd518 | (unique, 0x176400, 4) = float_mult((register, 0x4078, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4078, 4), (register, 0x5160, 4) | inferred |
| 88 | 0x7bd518 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x7bd520 | (unique, 0x176400, 4) = float_mult((register, 0x4020, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4020, 4), (register, 0x5160, 4) | inferred |
| 90 | 0x7bd520 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x7bd52c | (unique, 0x29600, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x29600, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x7bd530 | (register, 0x40c8, 8) = int_zext((unique, 0x10000446, 4)) | (register, 0x40c8, 8) | (unique, 0x10000446, 4) | inferred |
| 93 | 0x7bd530 | (unique, 0x10000446, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000446, 4) | (register, 0x5040, 4) | inferred |
| 94 | 0x7bd554 | (ram, 0x7bc8c0, 8)((register, 0x4008, 4), (register, 0x4000, 4), (register, 0x4010, 4), (unique, 0x23d00, 4), (VARIABLE, 0x10, 16), (VARIABLE, 0x0, 16), (unique, 0x1000028c, 16), (unique, 0x10000304, 16)) |  | (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (register, 0x4000, 4), (... | inferred |
| 95 | 0x7bd554 | (unique, 0x1000044a, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x50, 12)) | (unique, 0x1000044a, 16) | (register, 0x403c, 4), (VARIABLE, 0x50, 12) | inferred |
| 96 | 0x7bd554 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 97 | 0x7bd554 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x16b, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x16b, 4) | inferred |
| 98 | 0x7bd554 | (VARIABLE, 0x50, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 99 | 0x7bd554 | (unique, 0x1000028c, 8) = piece((unique, 0x10000290, 4), (unique, 0x1000028c, 4)) | (unique, 0x1000028c, 8) | (unique, 0x10000290, 4), (unique, 0x1000028c, 4) | inferred |
| 100 | 0x7bd554 | (unique, 0x1000028c, 12) = piece((unique, 0x10000294, 4), (unique, 0x1000028c, 8)) | (unique, 0x1000028c, 12) | (unique, 0x10000294, 4), (unique, 0x1000028c, 8) | inferred |
| 101 | 0x7bd554 | (unique, 0x1000028c, 16) = piece((unique, 0x10000298, 4), (unique, 0x1000028c, 12)) | (unique, 0x1000028c, 16) | (unique, 0x10000298, 4), (unique, 0x1000028c, 12) | inferred |
| 102 | 0x7bd554 | (unique, 0x10000304, 16) = piece((unique, 0x10000310, 4), (unique, 0x10000304, 12)) | (unique, 0x10000304, 16) | (unique, 0x10000310, 4), (unique, 0x10000304, 12) | inferred |
| 103 | 0x7bd554 | (unique, 0x10000304, 12) = piece((unique, 0x1000030c, 4), (unique, 0x10000304, 8)) | (unique, 0x10000304, 12) | (unique, 0x1000030c, 4), (unique, 0x10000304, 8) | inferred |
| 104 | 0x7bd554 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x7bd554 | (register, 0x4038, 4) = copy((register, 0x5040, 4)) | (register, 0x4038, 4) | (register, 0x5040, 4) | inferred |
| 106 | 0x7bd554 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x7bd554 | (register, 0x4038, 4) = copy((register, 0x5040, 4)) | (register, 0x4038, 4) | (register, 0x5040, 4) | inferred |
| 108 | 0x7bd554 | (unique, 0x10000294, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000294, 4) | (register, 0x5040, 4) | inferred |
| 109 | 0x7bd554 | (unique, 0x10000290, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000290, 4) | (register, 0x5040, 4) | inferred |
| 110 | 0x7bd554 | (unique, 0x1000028c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000028c, 4) | (register, 0x5040, 4) | inferred |
| 111 | 0x7bd554 | (unique, 0x1000030c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000030c, 4) | (register, 0x5020, 4) | inferred |
| 112 | 0x7bd554 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 113 | 0x7bd554 | (register, 0x4030, 4) = copy((register, 0x5000, 4)) | (register, 0x4030, 4) | (register, 0x5000, 4) | inferred |
| 114 | 0x7bd554 | (register, 0x4034, 4) = copy((register, 0x5020, 4)) | (register, 0x4034, 4) | (register, 0x5020, 4) | inferred |
| 115 | 0x7bd554 | (unique, 0x10000299, 3) = piece((unique, 0x1000029a, 2), (unique, 0x10000299, 1)) | (unique, 0x10000299, 3) | (unique, 0x1000029a, 2), (unique, 0x10000299, 1) | inferred |
| 116 | 0x7bd554 | (unique, 0x10000298, 4) = piece((unique, 0x10000299, 3), (unique, 0x10000298, 1)) | (unique, 0x10000298, 4) | (unique, 0x10000299, 3), (unique, 0x10000298, 1) | inferred |
| 117 | 0x7bd554 | (unique, 0x10000298, 1) = copy((const, 0x0, 1)) | (unique, 0x10000298, 1) | (const, 0x0, 1) | inferred |
| 118 | 0x7bd554 | (unique, 0x10000299, 1) = copy((const, 0x0, 1)) | (unique, 0x10000299, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x7bd554 | (unique, 0x1000029a, 2) = copy((const, 0x0, 2)) | (unique, 0x1000029a, 2) | (const, 0x0, 2) | inferred |
| 120 | 0x7bd554 | (unique, 0x10000311, 3) = piece((unique, 0x10000312, 2), (unique, 0x10000311, 1)) | (unique, 0x10000311, 3) | (unique, 0x10000312, 2), (unique, 0x10000311, 1) | inferred |
| 121 | 0x7bd554 | (unique, 0x10000310, 4) = piece((unique, 0x10000311, 3), (unique, 0x10000310, 1)) | (unique, 0x10000310, 4) | (unique, 0x10000311, 3), (unique, 0x10000310, 1) | inferred |
| 122 | 0x7bd554 | (unique, 0x10000310, 1) = copy((const, 0x0, 1)) | (unique, 0x10000310, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x7bd554 | (unique, 0x10000311, 1) = copy((const, 0x0, 1)) | (unique, 0x10000311, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x7bd554 | (unique, 0x10000312, 2) = copy((const, 0x0, 2)) | (unique, 0x10000312, 2) | (const, 0x0, 2) | inferred |
| 125 | 0x7bd554 | (VARIABLE, 0x0, 16) = cast((unique, 0x1000044a, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x1000044a, 16) | inferred |
| 126 | 0x7bd584 | branch((ram, 0x7bd6d4, 1)) |  | (ram, 0x7bd6d4, 1) | inferred |
| 127 | 0x7bd584 | (unique, 0x10000386, 8) = copy((stack, 0x0, 8)) | (unique, 0x10000386, 8) | (stack, 0x0, 8) | inferred |
| 128 | 0x7bd584 | (unique, 0x10000396, 8) = copy((unique, 0x10000240, 8)) | (unique, 0x10000396, 8) | (unique, 0x10000240, 8) | inferred |
| 129 | 0x7bd584 | (unique, 0x100003aa, 4) = copy((register, 0x4000, 4)) | (unique, 0x100003aa, 4) | (register, 0x4000, 4) | inferred |
| 130 | 0x7bd584 | (unique, 0x100003b2, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100003b2, 4) | (unique, 0x23d00, 4) | inferred |
| 131 | 0x7bd584 | (unique, 0x100003ba, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003ba, 4) | (register, 0x5060, 4) | inferred |
| 132 | 0x7bd584 | (unique, 0x100003c2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003c2, 4) | (register, 0x5020, 4) | inferred |
| 133 | 0x7bd588 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | exact |
| 134 | 0x7bd58c | (unique, 0x79a00, 4) = (register, 0x4028, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4028, 4), (register, 0x4008, 4) | exact |
| 135 | 0x7bd590 | (register, 0x50c0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50c0, 4) | (unique, 0x79a00, 4) | inferred |
| 136 | 0x7bd594 | (register, 0x50e0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50e0, 4) | (unique, 0x79a00, 4) | inferred |
| 137 | 0x7bd5a4 | (register, 0x5160, 4) = float_div((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x5160, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 138 | 0x7bd5b4 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5160, 4) | inferred |
| 139 | 0x7bd5b8 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x4048, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x4048, 4) | inferred |
| 140 | 0x7bd5c0 | (unique, 0x176400, 4) = float_mult((register, 0x4088, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x4088, 4), (register, 0x5080, 4) | inferred |
| 141 | 0x7bd5c0 | (register, 0x50c0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x7bd5c4 | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (register, 0x4070, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x4070, 4) | inferred |
| 143 | 0x7bd5c8 | (unique, 0x79a00, 4) = (unique, 0x100003d6, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (unique, 0x100003d6, 4), (register, 0x4010, 4) | exact |
| 144 | 0x7bd5c8 | (unique, 0x100003d6, 4) = cast((stack, 0x18, 4)) | (unique, 0x100003d6, 4) | (stack, 0x18, 4) | inferred |
| 145 | 0x7bd5d4 | (unique, 0x176400, 4) = float_mult((register, 0x4070, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x4070, 4), (register, 0x5080, 4) | inferred |
| 146 | 0x7bd5d4 | (register, 0x50c0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x7bd5dc | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 148 | 0x7bd5f0 | (register, 0x5180, 4) = float_mult((register, 0x5080, 4), (register, 0x4018, 4)) | (register, 0x5180, 4) | (register, 0x5080, 4), (register, 0x4018, 4) | inferred |
| 149 | 0x7bd5f4 | (register, 0x51a0, 4) = float_mult((register, 0x5080, 4), (register, 0x4078, 4)) | (register, 0x51a0, 4) | (register, 0x5080, 4), (register, 0x4078, 4) | inferred |
| 150 | 0x7bd5fc | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x7bd5fc | (unique, 0x6c000, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 152 | 0x7bd5fc | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 153 | 0x7bd5fc | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x79a00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x79a00, 4) | inferred |
| 154 | 0x7bd5fc | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 155 | 0x7bd600 | (register, 0x5060, 4) = float_mult((register, 0x5160, 4), (register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x4040, 4) | inferred |
| 156 | 0x7bd604 | (register, 0x51c0, 4) = float_mult((register, 0x5080, 4), (register, 0x4020, 4)) | (register, 0x51c0, 4) | (register, 0x5080, 4), (register, 0x4020, 4) | inferred |
| 157 | 0x7bd608 | (unique, 0x100003da, 4) = float_add((register, 0x5180, 4), (register, 0x5040, 4)) | (unique, 0x100003da, 4) | (register, 0x5180, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x7bd608 | (register, 0x5020, 4) = cast((unique, 0x100003da, 4)) | (register, 0x5020, 4) | (unique, 0x100003da, 4) | inferred |
| 159 | 0x7bd60c | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x50a0, 4) | inferred |
| 160 | 0x7bd610 | (unique, 0x23d00, 4) = (unique, 0x6bf00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x6bf00, 4), (register, 0x4010, 4) | exact |
| 161 | 0x7bd614 | (unique, 0x176400, 4) = float_mult((unique, 0x100003de, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (unique, 0x100003de, 4), (register, 0x5080, 4) | inferred |
| 162 | 0x7bd614 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x7bd614 | (unique, 0x100003de, 4) = cast((stack, 0x8, 4)) | (unique, 0x100003de, 4) | (stack, 0x8, 4) | inferred |
| 164 | 0x7bd618 | (register, 0x5060, 4) = float_add((register, 0x51c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x7bd624 | (register, 0x4010, 8) = piece((register, 0x4014, 4), (register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4014, 4), (register, 0x4010, 4) | inferred |
| 166 | 0x7bd624 | (register, 0x4014, 4) = copy((register, 0x5040, 4)) | (register, 0x4014, 4) | (register, 0x5040, 4) | inferred |
| 167 | 0x7bd624 | (register, 0x4010, 4) = copy((unique, 0x100003e2, 4)) | (register, 0x4010, 4) | (unique, 0x100003e2, 4) | inferred |
| 168 | 0x7bd624 | (unique, 0x100003e2, 4) = cast((register, 0x5020, 4)) | (unique, 0x100003e2, 4) | (register, 0x5020, 4) | inferred |
| 169 | 0x7bd62c | (unique, 0x10000324, 8) = piece((unique, 0x10000328, 4), (unique, 0x10000324, 4)) | (unique, 0x10000324, 8) | (unique, 0x10000328, 4), (unique, 0x10000324, 4) | inferred |
| 170 | 0x7bd62c | (unique, 0x10000328, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000328, 4) | (register, 0x50c0, 4) | inferred |
| 171 | 0x7bd62c | (unique, 0x10000324, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000324, 4) | (register, 0x50c0, 4) | inferred |
| 172 | 0x7bd660 | (ram, 0x7bc6f0, 8)((register, 0x4000, 4), (unique, 0x23d00, 4), (VARIABLE, 0x20, 16), (register, 0x4028, 4), (unique, 0x23d00, 4), (VARIABLE, 0x0, 16), (register, 0x4028, 4), (unique, 0x100003f6, 4), (unique, 0x10000314, 16)) |  | (ram, 0x7bc6f0, 8), (register, 0x4000, 4), (unique, 0x23d00, 4), (V... | inferred |
| 173 | 0x7bd660 | (VARIABLE, 0x20, 16) = piece((register, 0x401c, 4), (VARIABLE, 0x60, 12)) | (VARIABLE, 0x20, 16) | (register, 0x401c, 4), (VARIABLE, 0x60, 12) | inferred |
| 174 | 0x7bd660 | (unique, 0x100003e6, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x50, 12)) | (unique, 0x100003e6, 16) | (register, 0x403c, 4), (VARIABLE, 0x50, 12) | inferred |
| 175 | 0x7bd660 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 176 | 0x7bd660 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x2a2, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x2a2, 4) | inferred |
| 177 | 0x7bd660 | (VARIABLE, 0x60, 12) = piece((register, 0x4018, 4), (register, 0x4010, 8)) | (VARIABLE, 0x60, 12) | (register, 0x4018, 4), (register, 0x4010, 8) | inferred |
| 178 | 0x7bd660 | (VARIABLE, 0x50, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 179 | 0x7bd660 | (unique, 0x10000314, 16) = piece((unique, 0x1000031c, 8), (unique, 0x10000314, 8)) | (unique, 0x10000314, 16) | (unique, 0x1000031c, 8), (unique, 0x10000314, 8) | inferred |
| 180 | 0x7bd660 | (register, 0x4018, 4) = copy((register, 0x5060, 4)) | (register, 0x4018, 4) | (register, 0x5060, 4) | inferred |
| 181 | 0x7bd660 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x7bd660 | (register, 0x4038, 4) = copy((register, 0x5000, 4)) | (register, 0x4038, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x7bd660 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 184 | 0x7bd660 | (register, 0x4038, 4) = copy((register, 0x5000, 4)) | (register, 0x4038, 4) | (register, 0x5000, 4) | inferred |
| 185 | 0x7bd660 | (unique, 0x1000031c, 8) = copy((stack, 0x28, 8)) | (unique, 0x1000031c, 8) | (stack, 0x28, 8) | inferred |
| 186 | 0x7bd660 | (unique, 0x10000314, 8) = copy((stack, 0x20, 8)) | (unique, 0x10000314, 8) | (stack, 0x20, 8) | inferred |
| 187 | 0x7bd660 | (register, 0x401d, 3) = piece((register, 0x401e, 2), (register, 0x401d, 1)) | (register, 0x401d, 3) | (register, 0x401e, 2), (register, 0x401d, 1) | inferred |
| 188 | 0x7bd660 | (register, 0x401c, 4) = piece((register, 0x401d, 3), (register, 0x401c, 1)) | (register, 0x401c, 4) | (register, 0x401d, 3), (register, 0x401c, 1) | inferred |
| 189 | 0x7bd660 | (register, 0x401c, 1) = copy((const, 0x0, 1)) | (register, 0x401c, 1) | (const, 0x0, 1) | inferred |
| 190 | 0x7bd660 | (register, 0x401d, 1) = copy((const, 0x0, 1)) | (register, 0x401d, 1) | (const, 0x0, 1) | inferred |
| 191 | 0x7bd660 | (register, 0x401e, 2) = copy((const, 0x0, 2)) | (register, 0x401e, 2) | (const, 0x0, 2) | inferred |
| 192 | 0x7bd660 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 193 | 0x7bd660 | (register, 0x4030, 4) = copy((register, 0x50c0, 4)) | (register, 0x4030, 4) | (register, 0x50c0, 4) | inferred |
| 194 | 0x7bd660 | (register, 0x4034, 4) = copy((register, 0x50c0, 4)) | (register, 0x4034, 4) | (register, 0x50c0, 4) | inferred |
| 195 | 0x7bd660 | (VARIABLE, 0x0, 16) = cast((unique, 0x100003e6, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x100003e6, 16) | inferred |
| 196 | 0x7bd660 | (unique, 0x100003f6, 4) = cast((stack, 0x18, 4)) | (unique, 0x100003f6, 4) | (stack, 0x18, 4) | inferred |
| 197 | 0x7bd664 | (unique, 0x176400, 4) = float_mult((register, 0x4088, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4088, 4), (register, 0x5160, 4) | inferred |
| 198 | 0x7bd664 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 199 | 0x7bd668 | (unique, 0x176400, 4) = float_mult((register, 0x4070, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4070, 4), (register, 0x5160, 4) | inferred |
| 200 | 0x7bd668 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x7bd678 | (unique, 0x176400, 4) = float_mult((unique, 0x100003fa, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (unique, 0x100003fa, 4), (register, 0x5160, 4) | inferred |
| 202 | 0x7bd678 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x7bd678 | (unique, 0x100003fa, 4) = cast((stack, 0x8, 4)) | (unique, 0x100003fa, 4) | (stack, 0x8, 4) | inferred |
| 204 | 0x7bd684 | (unique, 0x29600, 8) = piece((unique, 0x29604, 4), (unique, 0x29600, 4)) | (unique, 0x29600, 8) | (unique, 0x29604, 4), (unique, 0x29600, 4) | inferred |
| 205 | 0x7bd684 | (unique, 0x29604, 4) = copy((register, 0x5020, 4)) | (unique, 0x29604, 4) | (register, 0x5020, 4) | inferred |
| 206 | 0x7bd684 | (unique, 0x29600, 4) = copy((register, 0x5000, 4)) | (unique, 0x29600, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x7bd688 | (register, 0x40e0, 8) = int_zext((unique, 0x100003fe, 4)) | (register, 0x40e0, 8) | (unique, 0x100003fe, 4) | inferred |
| 208 | 0x7bd688 | (unique, 0x100003fe, 4) = cast((register, 0x5040, 4)) | (unique, 0x100003fe, 4) | (register, 0x5040, 4) | inferred |
| 209 | 0x7bd6a8 | (ram, 0x7bc8c0, 8)((register, 0x4000, 4), (register, 0x4028, 4), (register, 0x4010, 4), (unique, 0x23d00, 4), (VARIABLE, 0x30, 16), (VARIABLE, 0x0, 16), (unique, 0x100002b0, 16), (unique, 0x10000324, 16)) |  | (ram, 0x7bc8c0, 8), (register, 0x4000, 4), (register, 0x4028, 4), (... | inferred |
| 210 | 0x7bd6a8 | (unique, 0x1000040a, 16) = piece((register, 0x4038, 8), (register, 0x4030, 8)) | (unique, 0x1000040a, 16) | (register, 0x4038, 8), (register, 0x4030, 8) | inferred |
| 211 | 0x7bd6a8 | (VARIABLE, 0x30, 16) = piece((register, 0x402c, 4), (VARIABLE, 0x70, 12)) | (VARIABLE, 0x30, 16) | (register, 0x402c, 4), (VARIABLE, 0x70, 12) | inferred |
| 212 | 0x7bd6a8 | (register, 0x4038, 8) = indirect((unique, 0x1000038e, 8), (const, 0x2d8, 4)) | (register, 0x4038, 8) | (unique, 0x1000038e, 8), (const, 0x2d8, 4) | inferred |
| 213 | 0x7bd6a8 | (VARIABLE, 0x70, 12) = piece((register, 0x4028, 4), (register, 0x4020, 8)) | (VARIABLE, 0x70, 12) | (register, 0x4028, 4), (register, 0x4020, 8) | inferred |
| 214 | 0x7bd6a8 | (unique, 0x100002b0, 8) = piece((unique, 0x100002b4, 4), (unique, 0x100002b0, 4)) | (unique, 0x100002b0, 8) | (unique, 0x100002b4, 4), (unique, 0x100002b0, 4) | inferred |
| 215 | 0x7bd6a8 | (unique, 0x100002b0, 12) = piece((unique, 0x100002b8, 4), (unique, 0x100002b0, 8)) | (unique, 0x100002b0, 12) | (unique, 0x100002b8, 4), (unique, 0x100002b0, 8) | inferred |
| 216 | 0x7bd6a8 | (unique, 0x100002b0, 16) = piece((unique, 0x100002bc, 4), (unique, 0x100002b0, 12)) | (unique, 0x100002b0, 16) | (unique, 0x100002bc, 4), (unique, 0x100002b0, 12) | inferred |
| 217 | 0x7bd6a8 | (unique, 0x10000324, 16) = piece((unique, 0x10000330, 4), (unique, 0x10000324, 12)) | (unique, 0x10000324, 16) | (unique, 0x10000330, 4), (unique, 0x10000324, 12) | inferred |
| 218 | 0x7bd6a8 | (unique, 0x10000324, 12) = piece((unique, 0x1000032c, 4), (unique, 0x10000324, 8)) | (unique, 0x10000324, 12) | (unique, 0x1000032c, 4), (unique, 0x10000324, 8) | inferred |
| 219 | 0x7bd6a8 | (register, 0x4030, 8) = copy((stack, 0x0, 8)) | (register, 0x4030, 8) | (stack, 0x0, 8) | inferred |
| 220 | 0x7bd6a8 | (register, 0x4028, 4) = copy((register, 0x5040, 4)) | (register, 0x4028, 4) | (register, 0x5040, 4) | inferred |
| 221 | 0x7bd6a8 | (register, 0x4020, 8) = copy((unique, 0x29600, 8)) | (register, 0x4020, 8) | (unique, 0x29600, 8) | inferred |
| 222 | 0x7bd6a8 | (unique, 0x100002b8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100002b8, 4) | (register, 0x5060, 4) | inferred |
| 223 | 0x7bd6a8 | (unique, 0x100002b4, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002b4, 4) | (register, 0x5040, 4) | inferred |
| 224 | 0x7bd6a8 | (unique, 0x100002b0, 4) = copy((unique, 0x10000402, 4)) | (unique, 0x100002b0, 4) | (unique, 0x10000402, 4) | inferred |
| 225 | 0x7bd6a8 | (unique, 0x1000032c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000032c, 4) | (register, 0x5000, 4) | inferred |
| 226 | 0x7bd6a8 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 227 | 0x7bd6a8 | (register, 0x4038, 4) = copy((unique, 0x10000406, 4)) | (register, 0x4038, 4) | (unique, 0x10000406, 4) | inferred |
| 228 | 0x7bd6a8 | (register, 0x403c, 4) = copy((stack, 0xc, 4)) | (register, 0x403c, 4) | (stack, 0xc, 4) | inferred |
| 229 | 0x7bd6a8 | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 230 | 0x7bd6a8 | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 231 | 0x7bd6a8 | (register, 0x402c, 1) = copy((const, 0x0, 1)) | (register, 0x402c, 1) | (const, 0x0, 1) | inferred |
| 232 | 0x7bd6a8 | (register, 0x402d, 1) = copy((const, 0x0, 1)) | (register, 0x402d, 1) | (const, 0x0, 1) | inferred |
| 233 | 0x7bd6a8 | (register, 0x402e, 2) = copy((const, 0x0, 2)) | (register, 0x402e, 2) | (const, 0x0, 2) | inferred |
| 234 | 0x7bd6a8 | (unique, 0x100002bd, 3) = piece((unique, 0x100002be, 2), (unique, 0x100002bd, 1)) | (unique, 0x100002bd, 3) | (unique, 0x100002be, 2), (unique, 0x100002bd, 1) | inferred |
| 235 | 0x7bd6a8 | (unique, 0x100002bc, 4) = piece((unique, 0x100002bd, 3), (unique, 0x100002bc, 1)) | (unique, 0x100002bc, 4) | (unique, 0x100002bd, 3), (unique, 0x100002bc, 1) | inferred |
| 236 | 0x7bd6a8 | (unique, 0x100002bc, 1) = copy((const, 0x0, 1)) | (unique, 0x100002bc, 1) | (const, 0x0, 1) | inferred |
| 237 | 0x7bd6a8 | (unique, 0x100002bd, 1) = copy((const, 0x0, 1)) | (unique, 0x100002bd, 1) | (const, 0x0, 1) | inferred |
| 238 | 0x7bd6a8 | (unique, 0x100002be, 2) = copy((const, 0x0, 2)) | (unique, 0x100002be, 2) | (const, 0x0, 2) | inferred |
| 239 | 0x7bd6a8 | (unique, 0x10000331, 3) = piece((unique, 0x10000332, 2), (unique, 0x10000331, 1)) | (unique, 0x10000331, 3) | (unique, 0x10000332, 2), (unique, 0x10000331, 1) | inferred |
| 240 | 0x7bd6a8 | (unique, 0x10000330, 4) = piece((unique, 0x10000331, 3), (unique, 0x10000330, 1)) | (unique, 0x10000330, 4) | (unique, 0x10000331, 3), (unique, 0x10000330, 1) | inferred |
| 241 | 0x7bd6a8 | (unique, 0x10000330, 1) = copy((const, 0x0, 1)) | (unique, 0x10000330, 1) | (const, 0x0, 1) | inferred |
| 242 | 0x7bd6a8 | (unique, 0x10000331, 1) = copy((const, 0x0, 1)) | (unique, 0x10000331, 1) | (const, 0x0, 1) | inferred |
| 243 | 0x7bd6a8 | (unique, 0x10000332, 2) = copy((const, 0x0, 2)) | (unique, 0x10000332, 2) | (const, 0x0, 2) | inferred |
| 244 | 0x7bd6a8 | (unique, 0x1000038e, 8) = copy((unique, 0x10000240, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000240, 8) | inferred |
| 245 | 0x7bd6a8 | (unique, 0x10000402, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000402, 4) | (register, 0x5020, 4) | inferred |
| 246 | 0x7bd6a8 | (unique, 0x10000406, 4) = cast((stack, 0x8, 4)) | (unique, 0x10000406, 4) | (stack, 0x8, 4) | inferred |
| 247 | 0x7bd6a8 | (VARIABLE, 0x0, 16) = cast((unique, 0x1000040a, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x1000040a, 16) | inferred |
| 248 | 0x7bd6d0 | (unique, 0x1000039e, 8) = copy((register, 0x40e0, 8)) | (unique, 0x1000039e, 8) | (register, 0x40e0, 8) | inferred |
| 249 | 0x7bd6d0 | (unique, 0x100003a6, 4) = copy((register, 0x4008, 4)) | (unique, 0x100003a6, 4) | (register, 0x4008, 4) | inferred |
| 250 | 0x7bd6d0 | (unique, 0x100003ae, 4) = copy((register, 0x4000, 4)) | (unique, 0x100003ae, 4) | (register, 0x4000, 4) | inferred |
| 251 | 0x7bd6d0 | (unique, 0x100003b6, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100003b6, 4) | (unique, 0x23d00, 4) | inferred |
| 252 | 0x7bd6d0 | (unique, 0x100003be, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003be, 4) | (register, 0x5040, 4) | inferred |
| 253 | 0x7bd6d0 | (unique, 0x100003c6, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003c6, 4) | (register, 0x5060, 4) | inferred |
| 254 | 0x7bd6d4 | (register, 0x4010, 8) = phi((unique, 0x29600, 8), (register, 0x4018, 8)) | (register, 0x4010, 8) | (unique, 0x29600, 8), (register, 0x4018, 8) | inferred |
| 255 | 0x7bd6d4 | (register, 0x4018, 8) = phi((register, 0x40c8, 8), (register, 0x4020, 8)) | (register, 0x4018, 8) | (register, 0x40c8, 8), (register, 0x4020, 8) | inferred |
| 256 | 0x7bd6d4 | (register, 0x4030, 8) = phi((unique, 0x10000386, 8), (unique, 0x29600, 8)) | (register, 0x4030, 8) | (unique, 0x10000386, 8), (unique, 0x29600, 8) | inferred |
| 257 | 0x7bd6d4 | (register, 0x4038, 8) = phi((unique, 0x10000396, 8), (unique, 0x1000039e, 8)) | (register, 0x4038, 8) | (unique, 0x10000396, 8), (unique, 0x1000039e, 8) | inferred |
| 258 | 0x7bd6d4 | (register, 0x4000, 4) = phi((unique, 0x100003aa, 4), (unique, 0x100003a6, 4)) | (register, 0x4000, 4) | (unique, 0x100003aa, 4), (unique, 0x100003a6, 4) | inferred |
| 259 | 0x7bd6d4 | (register, 0x4020, 4) = phi((register, 0x4028, 4), (unique, 0x100003ae, 4)) | (register, 0x4020, 4) | (register, 0x4028, 4), (unique, 0x100003ae, 4) | inferred |
| 260 | 0x7bd6d4 | (stack, 0x8, 4) = phi((unique, 0x100003b2, 4), (unique, 0x100003b6, 4)) | (stack, 0x8, 4) | (unique, 0x100003b2, 4), (unique, 0x100003b6, 4) | inferred |
| 261 | 0x7bd6d4 | (stack, 0x10, 4) = phi((register, 0x5000, 4), (register, 0x5020, 4)) | (stack, 0x10, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x7bd6d4 | (stack, 0x14, 4) = phi((unique, 0x100003ba, 4), (unique, 0x100003be, 4)) | (stack, 0x14, 4) | (unique, 0x100003ba, 4), (unique, 0x100003be, 4) | inferred |
| 263 | 0x7bd6d4 | (stack, 0x18, 4) = phi((unique, 0x100003c2, 4), (unique, 0x100003c6, 4)) | (stack, 0x18, 4) | (unique, 0x100003c2, 4), (unique, 0x100003c6, 4) | inferred |
| 264 | 0x7bd6d4 | (unique, 0x1000037e, 8) = copy((register, 0x4038, 8)) | (unique, 0x1000037e, 8) | (register, 0x4038, 8) | inferred |
| 265 | 0x7bd700 | (ram, 0x7bc6f0, 8)((register, 0x4000, 4), (register, 0x4010, 4), (VARIABLE, 0x20, 16), (register, 0x4020, 4), (register, 0x4010, 4), (unique, 0x10000472, 16), (register, 0x4000, 4), (stack, 0x8, 4), (unique, 0x10000248, 16)) |  | (ram, 0x7bc6f0, 8), (register, 0x4000, 4), (register, 0x4010, 4), (... | inferred |
| 266 | 0x7bd700 | return  |  | (const, 0x0, 8) | inferred |
| 267 | 0x7bd700 | (VARIABLE, 0x20, 16) = piece((register, 0x4018, 8), (register, 0x4010, 8)) | (VARIABLE, 0x20, 16) | (register, 0x4018, 8), (register, 0x4010, 8) | inferred |
| 268 | 0x7bd700 | (VARIABLE, 0x0, 16) = piece((register, 0x4038, 8), (register, 0x4030, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4038, 8), (register, 0x4030, 8) | inferred |
| 269 | 0x7bd700 | (register, 0x4038, 8) = indirect((unique, 0x1000037e, 8), (const, 0x1d1, 4)) | (register, 0x4038, 8) | (unique, 0x1000037e, 8), (const, 0x1d1, 4) | inferred |
| 270 | 0x7bd700 | (unique, 0x10000248, 8) = piece((unique, 0x1000024c, 4), (unique, 0x10000248, 4)) | (unique, 0x10000248, 8) | (unique, 0x1000024c, 4), (unique, 0x10000248, 4) | inferred |
| 271 | 0x7bd700 | (unique, 0x10000248, 12) = piece((unique, 0x10000250, 4), (unique, 0x10000248, 8)) | (unique, 0x10000248, 12) | (unique, 0x10000250, 4), (unique, 0x10000248, 8) | inferred |
| 272 | 0x7bd700 | (unique, 0x10000248, 16) = piece((unique, 0x10000254, 4), (unique, 0x10000248, 12)) | (unique, 0x10000248, 16) | (unique, 0x10000254, 4), (unique, 0x10000248, 12) | inferred |
| 273 | 0x7bd700 | (stack, 0x14, 4) = indirect((stack, 0x14, 4), (const, 0x1d1, 4)) | (stack, 0x14, 4) | (stack, 0x14, 4), (const, 0x1d1, 4) | inferred |
| 274 | 0x7bd700 | (register, 0x4038, 8) = copy((register, 0x4038, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8) | inferred |
| 275 | 0x7bd700 | (register, 0x4030, 8) = copy((register, 0x4030, 8)) | (register, 0x4030, 8) | (register, 0x4030, 8) | inferred |
| 276 | 0x7bd700 | (unique, 0x10000250, 4) = copy((stack, 0x18, 4)) | (unique, 0x10000250, 4) | (stack, 0x18, 4) | inferred |
| 277 | 0x7bd700 | (unique, 0x1000024c, 4) = copy((stack, 0x14, 4)) | (unique, 0x1000024c, 4) | (stack, 0x14, 4) | inferred |
| 278 | 0x7bd700 | (unique, 0x10000248, 4) = copy((unique, 0x1000045a, 4)) | (unique, 0x10000248, 4) | (unique, 0x1000045a, 4) | inferred |
| 279 | 0x7bd700 | (register, 0x4018, 4) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 280 | 0x7bd700 | (register, 0x401c, 1) = subpiece((unique, 0x1000035e, 8), (const, 0x0, 4)) | (register, 0x401c, 1) | (unique, 0x1000035e, 8), (const, 0x0, 4) | inferred |
| 281 | 0x7bd700 | (register, 0x401d, 1) = subpiece((unique, 0x10000366, 8), (const, 0x0, 4)) | (register, 0x401d, 1) | (unique, 0x10000366, 8), (const, 0x0, 4) | inferred |
| 282 | 0x7bd700 | (register, 0x401e, 2) = subpiece((unique, 0x1000036e, 8), (const, 0x0, 4)) | (register, 0x401e, 2) | (unique, 0x1000036e, 8), (const, 0x0, 4) | inferred |
| 283 | 0x7bd700 | (register, 0x401d, 3) = piece((register, 0x401e, 2), (register, 0x401d, 1)) | (register, 0x401d, 3) | (register, 0x401e, 2), (register, 0x401d, 1) | inferred |
| 284 | 0x7bd700 | (register, 0x401c, 4) = piece((register, 0x401d, 3), (register, 0x401c, 1)) | (register, 0x401c, 4) | (register, 0x401d, 3), (register, 0x401c, 1) | inferred |
| 285 | 0x7bd700 | (register, 0x4018, 8) = piece((register, 0x401c, 4), (register, 0x4018, 4)) | (register, 0x4018, 8) | (register, 0x401c, 4), (register, 0x4018, 4) | inferred |
| 286 | 0x7bd700 | (register, 0x4018, 4) = copy((unique, 0x1000045e, 4)) | (register, 0x4018, 4) | (unique, 0x1000045e, 4) | inferred |
| 287 | 0x7bd700 | (register, 0x401c, 1) = copy((register, 0x401c, 1)) | (register, 0x401c, 1) | (register, 0x401c, 1) | inferred |
| 288 | 0x7bd700 | (register, 0x401d, 1) = copy((register, 0x401d, 1)) | (register, 0x401d, 1) | (register, 0x401d, 1) | inferred |
| 289 | 0x7bd700 | (register, 0x401e, 2) = copy((register, 0x401e, 2)) | (register, 0x401e, 2) | (register, 0x401e, 2) | inferred |
| 290 | 0x7bd700 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 291 | 0x7bd700 | (register, 0x4014, 4) = subpiece((unique, 0x10000376, 8), (const, 0x0, 4)) | (register, 0x4014, 4) | (unique, 0x10000376, 8), (const, 0x0, 4) | inferred |
| 292 | 0x7bd700 | (register, 0x4010, 8) = piece((register, 0x4014, 4), (register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4014, 4), (register, 0x4010, 4) | inferred |
| 293 | 0x7bd700 | (register, 0x4010, 4) = copy((unique, 0x1000046a, 4)) | (register, 0x4010, 4) | (unique, 0x1000046a, 4) | inferred |
| 294 | 0x7bd700 | (register, 0x4014, 4) = copy((unique, 0x1000046e, 4)) | (register, 0x4014, 4) | (unique, 0x1000046e, 4) | inferred |
| 295 | 0x7bd700 | (unique, 0x10000255, 3) = piece((unique, 0x10000256, 2), (unique, 0x10000255, 1)) | (unique, 0x10000255, 3) | (unique, 0x10000256, 2), (unique, 0x10000255, 1) | inferred |
| 296 | 0x7bd700 | (unique, 0x10000254, 4) = piece((unique, 0x10000255, 3), (unique, 0x10000254, 1)) | (unique, 0x10000254, 4) | (unique, 0x10000255, 3), (unique, 0x10000254, 1) | inferred |
| 297 | 0x7bd700 | (unique, 0x10000254, 1) = copy((const, 0x0, 1)) | (unique, 0x10000254, 1) | (const, 0x0, 1) | inferred |
| 298 | 0x7bd700 | (unique, 0x10000255, 1) = copy((const, 0x0, 1)) | (unique, 0x10000255, 1) | (const, 0x0, 1) | inferred |
| 299 | 0x7bd700 | (unique, 0x10000256, 2) = copy((const, 0x0, 2)) | (unique, 0x10000256, 2) | (const, 0x0, 2) | inferred |
| 300 | 0x7bd700 | (unique, 0x1000035e, 8) = int_right((register, 0x4018, 8), (const, 0x20, 4)) | (unique, 0x1000035e, 8) | (register, 0x4018, 8), (const, 0x20, 4) | inferred |
| 301 | 0x7bd700 | (unique, 0x10000366, 8) = int_right((register, 0x4018, 8), (const, 0x28, 4)) | (unique, 0x10000366, 8) | (register, 0x4018, 8), (const, 0x28, 4) | inferred |
| 302 | 0x7bd700 | (unique, 0x1000036e, 8) = int_right((register, 0x4018, 8), (const, 0x30, 4)) | (unique, 0x1000036e, 8) | (register, 0x4018, 8), (const, 0x30, 4) | inferred |
| 303 | 0x7bd700 | (unique, 0x10000376, 8) = int_right((unique, 0x10000462, 8), (const, 0x20, 4)) | (unique, 0x10000376, 8) | (unique, 0x10000462, 8), (const, 0x20, 4) | inferred |
| 304 | 0x7bd700 | (unique, 0x1000045a, 4) = cast((stack, 0x10, 4)) | (unique, 0x1000045a, 4) | (stack, 0x10, 4) | inferred |
| 305 | 0x7bd700 | (unique, 0x1000045e, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000045e, 4) | (register, 0x4018, 4) | inferred |
| 306 | 0x7bd700 | (unique, 0x10000462, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000462, 8) | (register, 0x4010, 8) | inferred |
| 307 | 0x7bd700 | (unique, 0x1000046a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000046a, 4) | (register, 0x4010, 4) | inferred |
| 308 | 0x7bd700 | (unique, 0x1000046e, 4) = cast((register, 0x4014, 4)) | (unique, 0x1000046e, 4) | (register, 0x4014, 4) | inferred |
| 309 | 0x7bd700 | (unique, 0x10000472, 16) = cast((VARIABLE, 0x0, 16)) | (unique, 0x10000472, 16) | (VARIABLE, 0x0, 16) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 8 | X3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | Y3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 24 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7bd3d4\n0x7bd434"]
    BB1["Block 1\n0x7bd588\n0x7bd5fc"]
    BB2["Block 2\n0x7bd5fc\n0x7bd5fc"]
    BB3["Block 3\n0x7bd5fc\n0x7bd6d0"]
    BB4["Block 4\n0x7bd438\n0x7bd4ac"]
    BB5["Block 5\n0x7bd4ac\n0x7bd4ac"]
    BB6["Block 6\n0x7bd4ac\n0x7bd584"]
    BB7["Block 7\n0x7bd6d4\n0x7bd700"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bd3d4 | 0x7bd434 | 0 | 2 |
| 1 | 0x7bd588 | 0x7bd5fc | 1 | 2 |
| 2 | 0x7bd5fc | 0x7bd5fc | 1 | 1 |
| 3 | 0x7bd5fc | 0x7bd6d0 | 2 | 1 |
| 4 | 0x7bd438 | 0x7bd4ac | 1 | 2 |
| 5 | 0x7bd4ac | 0x7bd4ac | 1 | 1 |
| 6 | 0x7bd4ac | 0x7bd584 | 2 | 1 |
| 7 | 0x7bd6d4 | 0x7bd700 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7bd3d4\n0x7bd437"]
    BB1["Block 1\n0x7bd438\n0x7bd587"]
    BB2["Block 2\n0x7bd588\n0x7bd6d3"]
    BB3["Block 3\n0x7bd6d4\n0x7bd703"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bd3d4 | 0x7bd437 | 25 |
| 1 | 0x7bd438 | 0x7bd587 | 84 |
| 2 | 0x7bd588 | 0x7bd6d3 | 83 |
| 3 | 0x7bd6d4 | 0x7bd703 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SplitX | typedef Int32 sdword |
| parameter | Y1 | typedef Int32 sdword |
| parameter | X1 | typedef Int32 sdword |
| parameter | X2 | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y2 | typedef Int32 sdword |
| parameter | Y3 | typedef Int32 sdword |
| parameter | X3 | typedef Int32 sdword |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bc6f0, 8) |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| call_arg | callee: (ram, 0x7bc6f0, 8) |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| call_arg | callee: (ram, 0x7bc6f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SplitWaterTriangleAlongXLine["SplitWaterTriangleAlongXLine"]
    RenderWaterTriangle_caller["RenderWaterTriangle"]
    RenderWaterTriangle_caller --> SplitWaterTriangleAlongXLine
    RenderHighDetailWaterTriangle_caller["RenderHighDetailWaterTriangle"]
    RenderHighDetailWaterTriangle_caller --> SplitWaterTriangleAlongXLine
    RenderFlatWaterTriangle_caller["RenderFlatWaterTriangle"]
    RenderFlatWaterTriangle_caller --> SplitWaterTriangleAlongXLine
    RenderWaterTriangle_callee["RenderWaterTriangle"]
    SplitWaterTriangleAlongXLine -->|"call"| RenderWaterTriangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterTriangleAlongXLine -->|"call"| RenderWaterRectangle_callee
    RenderWaterTriangle_callee["RenderWaterTriangle"]
    SplitWaterTriangleAlongXLine -->|"call"| RenderWaterTriangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterTriangleAlongXLine -->|"call"| RenderWaterRectangle_callee
    RenderWaterTriangle_callee["RenderWaterTriangle"]
    SplitWaterTriangleAlongXLine -->|"call"| RenderWaterTriangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` |
| `RenderHighDetailWaterTriangle` | `CWaterLevel` | `0x7bd248` |
| `RenderFlatWaterTriangle` | `CWaterLevel` | `0x7bddc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` | `0x7bd510` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7bd554` | No | No |  |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` | `0x7bd660` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7bd6a8` | No | No |  |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` | `0x7bd700` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e70` | — | — | INDIRECTION | No | Yes |
| `0x908510` | — | — | DATA | No | Yes |
| `0x7bc7ec` | CWaterLevel::RenderWaterTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd3b0` | CWaterLevel::RenderHighDetailWaterTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bde44` | CWaterLevel::RenderFlatWaterTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

