# Function: `RenderFlatWaterRectangle`

> **Qualified Name:** `CWaterLevel::RenderFlatWaterRectangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bee3c` |
| **Signature** | `void RenderFlatWaterRectangle(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x7bee3c` .. `0x7bf1ab` |

## Function Metadata

**Comment:**

WaterLevel.cpp:3718
DWARF DIE: 11e8f25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bee3c
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderFlatWaterRectangle(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderFlatWaterRectangle @ 0x7bee3c | CWaterLevel
 * CALLEE: RenderFlatWaterRectangle_OneLayer @ 0x7bf1ac | CWaterLevel
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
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
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WaterLevel.cpp:3718
   DWARF DIE: 11e8f25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderFlatWaterRectangle
               (Int32 MinX,Int32 MaxX,Int32 Y1,Int32 Y2,CRenPar P1,CRenPar P2,CRenPar P3,CRenPar P4)

{
  int iVar1;
  CRenPar P3_00;
  CRenPar P3_01;
  CRenPar P3_02;
  CRenPar P3_03;
  CRenPar P4_00;
  CRenPar P4_01;
  Int32 Y1_00;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  CRenPar P2_00;
  CRenPar P2_01;
  CRenPar P2_02;
  CRenPar P2_03;
  CRenPar P1_00;
  CRenPar P1_01;
  CRenPar P1_02;
  CRenPar P1_03;
  
  uVar10 = P2._8_8_;
  uVar9 = P2._0_8_;
  uVar5 = P1._0_8_;
  uVar8 = P1._8_8_;
  uVar13 = uVar10;
  uVar14 = uVar9;
  iVar2 = Y1;
  if (bSplitBigPolys) {
    fVar23 = P4.m_Z * 0.5;
    fVar24 = P4.m_BigWaves * 0.5;
    fVar25 = P4.m_SmallWaves * 0.5;
    uVar3 = P1._0_8_;
    uVar6 = P1._8_8_;
    uVar11 = P3._8_8_;
    uVar12 = P3._0_8_;
    do {
      P3._8_8_ = uVar11;
      uVar4 = uVar3;
      uVar7 = uVar6;
      P3._0_8_ = uVar12;
      uVar15 = uVar10;
      uVar16 = uVar9;
      Y1_00 = Y1;
      while (MaxX - MinX < 0xa9) {
        uVar5 = uVar4;
        uVar8 = uVar7;
        uVar13 = uVar15;
        uVar14 = uVar16;
        iVar2 = Y1_00;
        if (Y2 - Y1_00 < 0xa9) goto LAB_007bf104;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 SplitY@[???]
                       Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
        fVar18 = (float)P3._8_8_ * 0.5 + (float)uVar7 * 0.5;
        iVar2 = Y1_00 + Y2;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
        fVar20 = fVar23 + (float)uVar16 * 0.5;
        fVar17 = P3.m_Z * 0.5 + (float)uVar4 * 0.5;
        fVar19 = P3.m_BigWaves * 0.5 + (float)((ulong)uVar4 >> 0x20) * 0.5;
        fVar21 = fVar24 + SUB84(uVar16,4) * 0.5;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        fVar22 = fVar25 + (float)uVar15 * 0.5;
        uVar5 = CONCAT44(fVar19,fVar17);
        iVar2 = iVar2 >> 1;
        uVar8 = (ulong)(uint)fVar18;
        uVar14._4_4_ = fVar21;
        uVar14._0_4_ = fVar20;
        uVar13 = (ulong)(uint)fVar22;
        P3_00.m_SmallWaves = fVar18;
        P3_00.m_Z = fVar17;
        P3_00.m_BigWaves = fVar19;
        P3_00.m_FlowX = '\0';
        P3_00.m_FlowY = '\0';
        P3_00._14_2_ = 0;
        P4_00.m_SmallWaves = fVar22;
        P4_00.m_Z = fVar20;
        P4_00.m_BigWaves = fVar21;
        P4_00.m_FlowX = '\0';
        P4_00.m_FlowY = '\0';
        P4_00._14_2_ = 0;
        P2_00.m_SmallWaves = (float)(int)uVar15;
        P2_00.m_FlowX = (char)(uVar15 >> 0x20);
        P2_00.m_FlowY = (char)(uVar15 >> 0x28);
        P2_00._14_2_ = (short)(uVar15 >> 0x30);
        P2_00.m_Z = (float)uVar16;
        P2_00.m_BigWaves = SUB84(uVar16,4);
        P1_00.m_SmallWaves = (float)(int)uVar7;
        P1_00.m_FlowX = (char)(uVar7 >> 0x20);
        P1_00.m_FlowY = (char)(uVar7 >> 0x28);
        P1_00._14_2_ = (short)(uVar7 >> 0x30);
        P1_00.m_Z = (float)(int)uVar4;
        P1_00.m_BigWaves = (float)(int)((ulong)uVar4 >> 0x20);
        RenderFlatWaterRectangle(MinX,MaxX,Y1_00,iVar2,P1_00,P2_00,P3_00,P4_00);
        P3._8_8_ = uVar15;
        uVar4 = uVar5;
        uVar7 = uVar8;
        P3._0_8_ = uVar16;
        uVar15 = uVar13;
        uVar16 = uVar14;
        Y1_00 = iVar2;
        if (bSplitBigPolys == false) goto LAB_007bf104;
      }
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 SplitX@[???] */
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
      fVar18 = P2.m_SmallWaves * 0.5 + (float)uVar6 * 0.5;
      iVar1 = MinX + MaxX;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
      fVar20 = fVar23 + (float)uVar12 * 0.5;
      fVar17 = P2.m_Z * 0.5 + (float)uVar3 * 0.5;
      fVar19 = P2.m_BigWaves * 0.5 + (float)((ulong)uVar3 >> 0x20) * 0.5;
      fVar21 = fVar24 + SUB84(uVar12,4) * 0.5;
      if (iVar1 < 0) {
        iVar1 = iVar1 + 1;
      }
      fVar22 = fVar25 + (float)uVar11 * 0.5;
      uVar5 = CONCAT44(fVar19,fVar17);
      iVar1 = iVar1 >> 1;
      P3.m_BigWaves = fVar21;
      P3.m_Z = fVar20;
      P3_01.m_SmallWaves = (float)(int)uVar11;
      P3_01.m_FlowX = (char)(uVar11 >> 0x20);
      P3_01.m_FlowY = (char)(uVar11 >> 0x28);
      P3_01._14_2_ = (short)(uVar11 >> 0x30);
      P3_01.m_Z = (float)uVar12;
      P3_01.m_BigWaves = SUB84(uVar12,4);
      P4_01.m_SmallWaves = fVar22;
      P4_01.m_Z = fVar20;
      P4_01.m_BigWaves = fVar21;
      P4_01.m_FlowX = '\0';
      P4_01.m_FlowY = '\0';
      P4_01._14_2_ = 0;
      P2_01.m_SmallWaves = fVar18;
      P2_01.m_Z = fVar17;
      P2_01.m_BigWaves = fVar19;
      P2_01.m_FlowX = '\0';
      P2_01.m_FlowY = '\0';
      P2_01._14_2_ = 0;
      P1_01.m_SmallWaves = (float)(int)uVar6;
      P1_01.m_FlowX = (char)(uVar6 >> 0x20);
      P1_01.m_FlowY = (char)(uVar6 >> 0x28);
      P1_01._14_2_ = (short)(uVar6 >> 0x30);
      P1_01.m_Z = (float)(int)uVar3;
      P1_01.m_BigWaves = (float)(int)((ulong)uVar3 >> 0x20);
      RenderFlatWaterRectangle(MinX,iVar1,Y1,Y2,P1_01,P2_01,P3_01,P4_01);
      uVar3 = uVar5;
      uVar6 = (ulong)(uint)fVar18;
      uVar8 = (ulong)(uint)fVar18;
      uVar11 = (ulong)(uint)fVar22;
      P3._8_8_ = (ulong)(uint)fVar22;
      uVar12 = P3._0_8_;
      uVar13 = uVar10;
      uVar14 = uVar9;
      iVar2 = Y1;
      MinX = iVar1;
    } while (bSplitBigPolys != false);
  }
LAB_007bf104:
  P3_02.m_SmallWaves = (float)(int)P3._8_8_;
  P3_02.m_FlowX = (char)((ulong)P3._8_8_ >> 0x20);
  P3_02.m_FlowY = (char)((ulong)P3._8_8_ >> 0x28);
  P3_02._14_2_ = (short)((ulong)P3._8_8_ >> 0x30);
  P3_02.m_Z = P3.m_Z;
  P3_02.m_BigWaves = P3.m_BigWaves;
  P2_02.m_SmallWaves = (float)(int)uVar13;
  P2_02.m_FlowX = (char)(uVar13 >> 0x20);
  P2_02.m_FlowY = (char)(uVar13 >> 0x28);
  P2_02._14_2_ = (short)(uVar13 >> 0x30);
  P2_02.m_Z = (float)uVar14;
  P2_02.m_BigWaves = SUB84(uVar14,4);
  P1_02.m_SmallWaves = (float)(int)uVar8;
  P1_02.m_FlowX = (char)(uVar8 >> 0x20);
  P1_02.m_FlowY = (char)(uVar8 >> 0x28);
  P1_02._14_2_ = (short)(uVar8 >> 0x30);
  P1_02.m_Z = (float)(int)uVar5;
  P1_02.m_BigWaves = (float)(int)((ulong)uVar5 >> 0x20);
  RenderFlatWaterRectangle_OneLayer(MinX,MaxX,iVar2,Y2,P1_02,P2_02,P3_02,P4,0);
  P3_03.m_SmallWaves = (float)(int)P3._8_8_;
  P3_03.m_FlowX = (char)((ulong)P3._8_8_ >> 0x20);
  P3_03.m_FlowY = (char)((ulong)P3._8_8_ >> 0x28);
  P3_03._14_2_ = (short)((ulong)P3._8_8_ >> 0x30);
  P3_03.m_Z = P3.m_Z;
  P3_03.m_BigWaves = P3.m_BigWaves;
  P2_03.m_SmallWaves = (float)(int)uVar13;
  P2_03.m_FlowX = (char)(uVar13 >> 0x20);
  P2_03.m_FlowY = (char)(uVar13 >> 0x28);
  P2_03._14_2_ = (short)(uVar13 >> 0x30);
  P2_03.m_Z = (float)uVar14;
  P2_03.m_BigWaves = SUB84(uVar14,4);
  P1_03.m_SmallWaves = (float)(int)uVar8;
  P1_03.m_FlowX = (char)(uVar8 >> 0x20);
  P1_03.m_FlowY = (char)(uVar8 >> 0x28);
  P1_03._14_2_ = (short)(uVar8 >> 0x30);
  P1_03.m_Z = (float)(int)uVar5;
  P1_03.m_BigWaves = (float)(int)((ulong)uVar5 >> 0x20);
  RenderFlatWaterRectangle_OneLayer(MinX,MaxX,iVar2,Y2,P1_03,P2_03,P3_03,P4,1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bee3c` | **SUBPIECE** | `(register, 0x4038, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bee3c` | **SUBPIECE** | `(register, 0x4030, 8)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7bee3c` | **SUBPIECE** | `(register, 0x4028, 8)` | `(VARIABLE, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7bee3c` | **SUBPIECE** | `(register, 0x4020, 8)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7bee3c` | **SUBPIECE** | `(stack, 0x0, 8)` | `(stack, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7bee3c` | **SUBPIECE** | `(stack, 0x8, 8)` | `(stack, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7bee94` | **CBRANCH** | `` | `(ram, 0x7bf104, 1), (ram, 0x98df8c, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7bee94` | **COPY** | `(unique, 0x10000371, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 8 | `0x7bee94` | **COPY** | `(unique, 0x100003a9, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 9 | `0x7bee94` | **COPY** | `(unique, 0x100003e1, 8)` | `(stack, 0x8, 8)` | Direct copy/assignment of a value |
| 10 | `0x7bee94` | **COPY** | `(unique, 0x10000411, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x7bee94` | **COPY** | `(unique, 0x10000431, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 12 | `0x7bee94` | **COPY** | `(unique, 0x10000449, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 13 | `0x7bee94` | **COPY** | `(unique, 0x10000481, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 14 | `0x7bee94` | **COPY** | `(unique, 0x10000495, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 15 | `0x7bee98` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x7beea8` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(stack, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x7beeac` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x7beeb0` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7beeb4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(stack, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x7beeb8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x40c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 21 | `0x7beebc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(VARIABLE, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7beec0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x4040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 23 | `0x7beec4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x40b0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 24 | `0x7beec8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x40c8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 25 | `0x7beecc` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x4048, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 26 | `0x7beed0` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x40b8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 27 | `0x7beee0` | **COPY** | `(unique, 0x10000361, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 28 | `0x7beee0` | **COPY** | `(unique, 0x10000399, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 29 | `0x7beee0` | **COPY** | `(unique, 0x100003d1, 8)` | `(stack, 0x8, 8)` | Direct copy/assignment of a value |
| 30 | `0x7beee0` | **COPY** | `(unique, 0x10000401, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x7beee0` | **COPY** | `(unique, 0x1000049d, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 32 | `0x7beee4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000361, 8), (unique, 0x10000369, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7beee4` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x10000399, 8), (unique, 0x100003a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7beee4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003d1, 8), (unique, 0x100003d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7beee4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000401, 8), (unique, 0x10000409, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7beee4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000049d, 4), (unique, 0x10000499, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7beee4` | **MULTIEQUAL** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (ram, 0x98df8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7beef4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x40d0, 4)` | Integer subtraction |
| 39 | `0x7bef00` | **COPY** | `(unique, 0x10000341, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 40 | `0x7bef00` | **COPY** | `(unique, 0x10000351, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 41 | `0x7bef00` | **COPY** | `(unique, 0x10000389, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 42 | `0x7bef00` | **COPY** | `(unique, 0x100003c1, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 43 | `0x7bef00` | **COPY** | `(unique, 0x10000461, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 44 | `0x7bef00` | **COPY** | `(unique, 0x10000471, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 45 | `0x7bef00` | **COPY** | `(unique, 0x1000048d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 46 | `0x7bef04` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000341, 8), (unique, 0x10000349, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7bef04` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000351, 8), (unique, 0x10000359, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7bef04` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x10000389, 8), (unique, 0x10000391, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7bef04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003c1, 8), (unique, 0x100003c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7bef04` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10000461, 8), (unique, 0x10000469, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7bef04` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x10000471, 8), (unique, 0x10000479, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7bef04` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000048d, 4), (unique, 0x10000491, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7bef04` | **MULTIEQUAL** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (ram, 0x98df8c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7bef10` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (const, 0xa9, 4)` | Signed integer less-than (<) |
| 55 | `0x7bef10` | **CBRANCH** | `` | `(ram, 0x7befec, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7bef14` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer subtraction |
| 57 | `0x7bef1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0xa9, 4)` | Signed integer less-than (<) |
| 58 | `0x7bef1c` | **CBRANCH** | `` | `(ram, 0x7bf0d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7bef1c` | **COPY** | `(unique, 0x10000381, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 60 | `0x7bef1c` | **COPY** | `(unique, 0x100003b9, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 61 | `0x7bef1c` | **COPY** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x7bef1c` | **COPY** | `(unique, 0x10000421, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 63 | `0x7bef1c` | **COPY** | `(unique, 0x10000441, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 64 | `0x7bef1c` | **COPY** | `(unique, 0x10000459, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 65 | `0x7bef1c` | **COPY** | `(unique, 0x10000489, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 66 | `0x7bef20` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x7bef24` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x7bef28` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x7bef30` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 70 | `0x7bef34` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x7bef3c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 72 | `0x7bef40` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x7bef44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4028, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 74 | `0x7bef44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x7bef48` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x7bef4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Integer addition |
| 77 | `0x7bef54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x40b0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 78 | `0x7bef54` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x7bef58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 80 | `0x7bef58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x7bef5c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x10000221, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x7bef5c` | **INT_RIGHT** | `(unique, 0x10000221, 8)` | `(unique, 0x100004a5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x7bef5c` | **CAST** | `(unique, 0x100004a5, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 84 | `0x7bef60` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 85 | `0x7bef64` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 86 | `0x7bef6c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x40e0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x7bef70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4050, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 88 | `0x7bef70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x7bef78` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x7bef7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4058, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 91 | `0x7bef7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x7bef80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7bef80` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x7bef80` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7bef8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x40a8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 96 | `0x7bef8c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x7bef90` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 98 | `0x7bef98` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 99 | `0x7bef9c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x100004ad, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x7bef9c` | **CAST** | `(unique, 0x100004ad, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 101 | `0x7befa0` | **PIECE** | `(unique, 0x29600, 8)` | `(unique, 0x29604, 4), (unique, 0x29600, 4)` | Concatenate two values into a larger one |
| 102 | `0x7befa0` | **COPY** | `(unique, 0x29604, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 103 | `0x7befa0` | **COPY** | `(unique, 0x29600, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 104 | `0x7befa4` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x100004b1, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x7befa4` | **CAST** | `(unique, 0x100004b1, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 106 | `0x7befc0` | **CALL** | `` | `(ram, 0x7bee3c, 8), (register, 0x40d0, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 107 | `0x7befc0` | **PIECE** | `(VARIABLE, 0x10, 16)` | `(register, 0x4038, 8), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 108 | `0x7befc0` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4028, 8), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 109 | `0x7befc0` | **PIECE** | `(unique, 0x10000178, 16)` | `(unique, 0x10000184, 4), (unique, 0x10000178, 12)` | Concatenate two values into a larger one |
| 110 | `0x7befc0` | **PIECE** | `(unique, 0x100001b8, 16)` | `(unique, 0x100001c4, 4), (unique, 0x100001b8, 12)` | Concatenate two values into a larger one |
| 111 | `0x7befc0` | **PIECE** | `(unique, 0x10000178, 12)` | `(unique, 0x10000180, 4), (unique, 0x10000178, 8)` | Concatenate two values into a larger one |
| 112 | `0x7befc0` | **PIECE** | `(unique, 0x100001b8, 12)` | `(unique, 0x100001c0, 4), (unique, 0x100001b8, 8)` | Concatenate two values into a larger one |
| 113 | `0x7befc0` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7befc0` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 115 | `0x7befc0` | **COPY** | `(unique, 0x100001c0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 116 | `0x7befc0` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x7befc0` | **SUBPIECE** | `(register, 0x40dc, 1)` | `(unique, 0x10000229, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x7befc0` | **SUBPIECE** | `(register, 0x40dd, 1)` | `(unique, 0x10000231, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x7befc0` | **SUBPIECE** | `(register, 0x40de, 2)` | `(unique, 0x10000239, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x7befc0` | **PIECE** | `(register, 0x403d, 3)` | `(register, 0x403e, 2), (register, 0x403d, 1)` | Concatenate two values into a larger one |
| 121 | `0x7befc0` | **PIECE** | `(register, 0x403c, 4)` | `(register, 0x403d, 3), (register, 0x403c, 1)` | Concatenate two values into a larger one |
| 122 | `0x7befc0` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 123 | `0x7befc0` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x100004b5, 4)` | Direct copy/assignment of a value |
| 124 | `0x7befc0` | **COPY** | `(register, 0x403c, 1)` | `(register, 0x40dc, 1)` | Direct copy/assignment of a value |
| 125 | `0x7befc0` | **COPY** | `(register, 0x403d, 1)` | `(register, 0x40dd, 1)` | Direct copy/assignment of a value |
| 126 | `0x7befc0` | **COPY** | `(register, 0x403e, 2)` | `(register, 0x40de, 2)` | Direct copy/assignment of a value |
| 127 | `0x7befc0` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x7befc0` | **SUBPIECE** | `(register, 0x40e4, 4)` | `(register, 0x40e0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x7befc0` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 130 | `0x7befc0` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 131 | `0x7befc0` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x40e4, 4)` | Direct copy/assignment of a value |
| 132 | `0x7befc0` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x7befc0` | **SUBPIECE** | `(register, 0x402c, 1)` | `(unique, 0x10000241, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x7befc0` | **SUBPIECE** | `(register, 0x402d, 1)` | `(unique, 0x10000249, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x7befc0` | **SUBPIECE** | `(register, 0x402e, 2)` | `(unique, 0x10000251, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x7befc0` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 137 | `0x7befc0` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 138 | `0x7befc0` | **PIECE** | `(register, 0x4028, 8)` | `(register, 0x402c, 4), (register, 0x4028, 4)` | Concatenate two values into a larger one |
| 139 | `0x7befc0` | **COPY** | `(register, 0x4028, 4)` | `(unique, 0x100004b9, 4)` | Direct copy/assignment of a value |
| 140 | `0x7befc0` | **COPY** | `(register, 0x402c, 1)` | `(register, 0x402c, 1)` | Direct copy/assignment of a value |
| 141 | `0x7befc0` | **COPY** | `(register, 0x402d, 1)` | `(register, 0x402d, 1)` | Direct copy/assignment of a value |
| 142 | `0x7befc0` | **COPY** | `(register, 0x402e, 2)` | `(register, 0x402e, 2)` | Direct copy/assignment of a value |
| 143 | `0x7befc0` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x7befc0` | **SUBPIECE** | `(register, 0x4024, 4)` | `(unique, 0x10000259, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 145 | `0x7befc0` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 146 | `0x7befc0` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x100004c5, 4)` | Direct copy/assignment of a value |
| 147 | `0x7befc0` | **COPY** | `(register, 0x4024, 4)` | `(unique, 0x100004c9, 4)` | Direct copy/assignment of a value |
| 148 | `0x7befc0` | **PIECE** | `(unique, 0x10000185, 3)` | `(unique, 0x10000186, 2), (unique, 0x10000185, 1)` | Concatenate two values into a larger one |
| 149 | `0x7befc0` | **PIECE** | `(unique, 0x10000184, 4)` | `(unique, 0x10000185, 3), (unique, 0x10000184, 1)` | Concatenate two values into a larger one |
| 150 | `0x7befc0` | **COPY** | `(unique, 0x10000184, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x7befc0` | **COPY** | `(unique, 0x10000185, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 152 | `0x7befc0` | **COPY** | `(unique, 0x10000186, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 153 | `0x7befc0` | **PIECE** | `(unique, 0x10000178, 8)` | `(unique, 0x1000017c, 4), (unique, 0x10000178, 4)` | Concatenate two values into a larger one |
| 154 | `0x7befc0` | **COPY** | `(unique, 0x10000178, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 155 | `0x7befc0` | **COPY** | `(unique, 0x1000017c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 156 | `0x7befc0` | **PIECE** | `(unique, 0x100001c5, 3)` | `(unique, 0x100001c6, 2), (unique, 0x100001c5, 1)` | Concatenate two values into a larger one |
| 157 | `0x7befc0` | **PIECE** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c5, 3), (unique, 0x100001c4, 1)` | Concatenate two values into a larger one |
| 158 | `0x7befc0` | **COPY** | `(unique, 0x100001c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 159 | `0x7befc0` | **COPY** | `(unique, 0x100001c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x7befc0` | **COPY** | `(unique, 0x100001c6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 161 | `0x7befc0` | **PIECE** | `(unique, 0x100001b8, 8)` | `(unique, 0x100001bc, 4), (unique, 0x100001b8, 4)` | Concatenate two values into a larger one |
| 162 | `0x7befc0` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 163 | `0x7befc0` | **COPY** | `(unique, 0x100001bc, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 164 | `0x7befc0` | **INT_RIGHT** | `(unique, 0x10000229, 8)` | `(register, 0x40d8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 165 | `0x7befc0` | **INT_RIGHT** | `(unique, 0x10000231, 8)` | `(register, 0x40d8, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x7befc0` | **INT_RIGHT** | `(unique, 0x10000239, 8)` | `(register, 0x40d8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x7befc0` | **INT_RIGHT** | `(unique, 0x10000241, 8)` | `(register, 0x4028, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x7befc0` | **INT_RIGHT** | `(unique, 0x10000249, 8)` | `(register, 0x4028, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x7befc0` | **INT_RIGHT** | `(unique, 0x10000251, 8)` | `(register, 0x4028, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 170 | `0x7befc0` | **INT_RIGHT** | `(unique, 0x10000259, 8)` | `(unique, 0x100004bd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x7befc0` | **CAST** | `(unique, 0x100004b5, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 172 | `0x7befc0` | **CAST** | `(unique, 0x100004b9, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 173 | `0x7befc0` | **CAST** | `(unique, 0x100004bd, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 174 | `0x7befc0` | **CAST** | `(unique, 0x100004c5, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 175 | `0x7befc0` | **CAST** | `(unique, 0x100004c9, 4)` | `(register, 0x4024, 4)` | Type cast without changing bit representation |
| 176 | `0x7befe4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x98df8c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 177 | `0x7befe4` | **CBRANCH** | `` | `(ram, 0x7bef04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7befe4` | **COPY** | `(unique, 0x10000349, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 179 | `0x7befe4` | **COPY** | `(unique, 0x10000359, 8)` | `(unique, 0x29600, 8)` | Direct copy/assignment of a value |
| 180 | `0x7befe4` | **COPY** | `(unique, 0x10000391, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 181 | `0x7befe4` | **COPY** | `(unique, 0x100003c9, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 182 | `0x7befe4` | **COPY** | `(unique, 0x10000469, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 183 | `0x7befe4` | **COPY** | `(unique, 0x10000479, 8)` | `(unique, 0x29600, 8)` | Direct copy/assignment of a value |
| 184 | `0x7befe4` | **COPY** | `(unique, 0x10000491, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 185 | `0x7beffc` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x7bf004` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4028, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 187 | `0x7bf004` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x7bf008` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x7bf00c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (register, 0x4008, 4)` | Integer addition |
| 190 | `0x7bf010` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 191 | `0x7bf018` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 192 | `0x7bf018` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 193 | `0x7bf01c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100004cd, 4)` | Zero-extend integer to a larger bit-width |
| 194 | `0x7bf01c` | **CAST** | `(unique, 0x100004cd, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 195 | `0x7bf020` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000261, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x7bf020` | **INT_RIGHT** | `(unique, 0x10000261, 8)` | `(unique, 0x100004d1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x7bf020` | **CAST** | `(unique, 0x100004d1, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 198 | `0x7bf024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 199 | `0x7bf024` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x7bf028` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 201 | `0x7bf02c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4048, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 202 | `0x7bf02c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 203 | `0x7bf034` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4058, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x7bf03c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x7bf040` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4050, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 206 | `0x7bf040` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 207 | `0x7bf044` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7bf044` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x7bf044` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7bf04c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4058, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 211 | `0x7bf04c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x7bf050` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 213 | `0x7bf058` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 214 | `0x7bf05c` | **PIECE** | `(unique, 0x29600, 8)` | `(unique, 0x29604, 4), (unique, 0x29600, 4)` | Concatenate two values into a larger one |
| 215 | `0x7bf05c` | **COPY** | `(unique, 0x29604, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 216 | `0x7bf05c` | **COPY** | `(unique, 0x29600, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 217 | `0x7bf060` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100004d9, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x7bf060` | **CAST** | `(unique, 0x100004d9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 219 | `0x7bf084` | **CALL** | `` | `(ram, 0x7bee3c, 8), (register, 0x40d0, 4), (unique, 0x26500, 4), (reg...` | Direct function call |
| 220 | `0x7bf084` | **PIECE** | `(VARIABLE, 0x10, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x20, 12)` | Concatenate two values into a larger one |
| 221 | `0x7bf084` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4028, 8), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 222 | `0x7bf084` | **PIECE** | `(VARIABLE, 0x20, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 223 | `0x7bf084` | **PIECE** | `(unique, 0x10000188, 16)` | `(unique, 0x10000190, 8), (unique, 0x10000188, 8)` | Concatenate two values into a larger one |
| 224 | `0x7bf084` | **PIECE** | `(unique, 0x100001c8, 16)` | `(unique, 0x100001d4, 4), (unique, 0x100001c8, 12)` | Concatenate two values into a larger one |
| 225 | `0x7bf084` | **PIECE** | `(unique, 0x100001c8, 12)` | `(unique, 0x100001d0, 4), (unique, 0x100001c8, 8)` | Concatenate two values into a larger one |
| 226 | `0x7bf084` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7bf084` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 228 | `0x7bf084` | **COPY** | `(unique, 0x100001d0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 229 | `0x7bf084` | **PIECE** | `(register, 0x403d, 3)` | `(register, 0x403e, 2), (register, 0x403d, 1)` | Concatenate two values into a larger one |
| 230 | `0x7bf084` | **PIECE** | `(register, 0x403c, 4)` | `(register, 0x403d, 3), (register, 0x403c, 1)` | Concatenate two values into a larger one |
| 231 | `0x7bf084` | **COPY** | `(register, 0x403c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 232 | `0x7bf084` | **COPY** | `(register, 0x403d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 233 | `0x7bf084` | **COPY** | `(register, 0x403e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 234 | `0x7bf084` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 235 | `0x7bf084` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 236 | `0x7bf084` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 237 | `0x7bf084` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x7bf084` | **SUBPIECE** | `(register, 0x402c, 1)` | `(unique, 0x10000269, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x7bf084` | **SUBPIECE** | `(register, 0x402d, 1)` | `(unique, 0x10000271, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x7bf084` | **SUBPIECE** | `(register, 0x402e, 2)` | `(unique, 0x10000279, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x7bf084` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 242 | `0x7bf084` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 243 | `0x7bf084` | **PIECE** | `(register, 0x4028, 8)` | `(register, 0x402c, 4), (register, 0x4028, 4)` | Concatenate two values into a larger one |
| 244 | `0x7bf084` | **COPY** | `(register, 0x4028, 4)` | `(unique, 0x100004e1, 4)` | Direct copy/assignment of a value |
| 245 | `0x7bf084` | **COPY** | `(register, 0x402c, 1)` | `(register, 0x402c, 1)` | Direct copy/assignment of a value |
| 246 | `0x7bf084` | **COPY** | `(register, 0x402d, 1)` | `(register, 0x402d, 1)` | Direct copy/assignment of a value |
| 247 | `0x7bf084` | **COPY** | `(register, 0x402e, 2)` | `(register, 0x402e, 2)` | Direct copy/assignment of a value |
| 248 | `0x7bf084` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x7bf084` | **SUBPIECE** | `(register, 0x4024, 4)` | `(unique, 0x10000281, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x7bf084` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 251 | `0x7bf084` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x100004ed, 4)` | Direct copy/assignment of a value |
| 252 | `0x7bf084` | **COPY** | `(register, 0x4024, 4)` | `(unique, 0x100004f1, 4)` | Direct copy/assignment of a value |
| 253 | `0x7bf084` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x7bf084` | **SUBPIECE** | `(register, 0x4054, 1)` | `(unique, 0x10000289, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x7bf084` | **SUBPIECE** | `(register, 0x4055, 1)` | `(unique, 0x10000291, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x7bf084` | **SUBPIECE** | `(register, 0x4056, 2)` | `(unique, 0x10000299, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 257 | `0x7bf084` | **PIECE** | `(unique, 0x10000195, 3)` | `(unique, 0x10000196, 2), (unique, 0x10000195, 1)` | Concatenate two values into a larger one |
| 258 | `0x7bf084` | **PIECE** | `(unique, 0x10000194, 4)` | `(unique, 0x10000195, 3), (unique, 0x10000194, 1)` | Concatenate two values into a larger one |
| 259 | `0x7bf084` | **PIECE** | `(unique, 0x10000190, 8)` | `(unique, 0x10000194, 4), (unique, 0x10000190, 4)` | Concatenate two values into a larger one |
| 260 | `0x7bf084` | **COPY** | `(unique, 0x10000190, 4)` | `(unique, 0x100004dd, 4)` | Direct copy/assignment of a value |
| 261 | `0x7bf084` | **COPY** | `(unique, 0x10000194, 1)` | `(register, 0x4054, 1)` | Direct copy/assignment of a value |
| 262 | `0x7bf084` | **COPY** | `(unique, 0x10000195, 1)` | `(register, 0x4055, 1)` | Direct copy/assignment of a value |
| 263 | `0x7bf084` | **COPY** | `(unique, 0x10000196, 2)` | `(register, 0x4056, 2)` | Direct copy/assignment of a value |
| 264 | `0x7bf084` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x7bf084` | **SUBPIECE** | `(register, 0x405c, 4)` | `(register, 0x4058, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x7bf084` | **PIECE** | `(unique, 0x10000188, 8)` | `(unique, 0x1000018c, 4), (unique, 0x10000188, 4)` | Concatenate two values into a larger one |
| 267 | `0x7bf084` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 268 | `0x7bf084` | **COPY** | `(unique, 0x1000018c, 4)` | `(register, 0x405c, 4)` | Direct copy/assignment of a value |
| 269 | `0x7bf084` | **PIECE** | `(unique, 0x100001d5, 3)` | `(unique, 0x100001d6, 2), (unique, 0x100001d5, 1)` | Concatenate two values into a larger one |
| 270 | `0x7bf084` | **PIECE** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d5, 3), (unique, 0x100001d4, 1)` | Concatenate two values into a larger one |
| 271 | `0x7bf084` | **COPY** | `(unique, 0x100001d4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 272 | `0x7bf084` | **COPY** | `(unique, 0x100001d5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 273 | `0x7bf084` | **COPY** | `(unique, 0x100001d6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 274 | `0x7bf084` | **PIECE** | `(unique, 0x100001c8, 8)` | `(unique, 0x100001cc, 4), (unique, 0x100001c8, 4)` | Concatenate two values into a larger one |
| 275 | `0x7bf084` | **COPY** | `(unique, 0x100001c8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 276 | `0x7bf084` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 277 | `0x7bf084` | **INT_RIGHT** | `(unique, 0x10000269, 8)` | `(register, 0x4028, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x7bf084` | **INT_RIGHT** | `(unique, 0x10000271, 8)` | `(register, 0x4028, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 279 | `0x7bf084` | **INT_RIGHT** | `(unique, 0x10000279, 8)` | `(register, 0x4028, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 280 | `0x7bf084` | **INT_RIGHT** | `(unique, 0x10000281, 8)` | `(unique, 0x100004e5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x7bf084` | **INT_RIGHT** | `(unique, 0x10000289, 8)` | `(register, 0x4050, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 282 | `0x7bf084` | **INT_RIGHT** | `(unique, 0x10000291, 8)` | `(register, 0x4050, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x7bf084` | **INT_RIGHT** | `(unique, 0x10000299, 8)` | `(register, 0x4050, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x7bf084` | **CAST** | `(unique, 0x100004dd, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 285 | `0x7bf084` | **CAST** | `(unique, 0x100004e1, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 286 | `0x7bf084` | **CAST** | `(unique, 0x100004e5, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 287 | `0x7bf084` | **CAST** | `(unique, 0x100004ed, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 288 | `0x7bf084` | **CAST** | `(unique, 0x100004f1, 4)` | `(register, 0x4024, 4)` | Type cast without changing bit representation |
| 289 | `0x7bf0b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x98df8c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 290 | `0x7bf0b0` | **CBRANCH** | `` | `(ram, 0x7beee4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7bf0b0` | **COPY** | `(unique, 0x10000369, 8)` | `(unique, 0x29600, 8)` | Direct copy/assignment of a value |
| 292 | `0x7bf0b0` | **COPY** | `(unique, 0x10000379, 8)` | `(unique, 0x29600, 8)` | Direct copy/assignment of a value |
| 293 | `0x7bf0b0` | **COPY** | `(unique, 0x100003a1, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 294 | `0x7bf0b0` | **COPY** | `(unique, 0x100003b1, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 295 | `0x7bf0b0` | **COPY** | `(unique, 0x100003d9, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 296 | `0x7bf0b0` | **COPY** | `(unique, 0x100003e9, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 297 | `0x7bf0b0` | **COPY** | `(unique, 0x10000409, 8)` | `(unique, 0x29600, 8)` | Direct copy/assignment of a value |
| 298 | `0x7bf0b0` | **COPY** | `(unique, 0x10000419, 8)` | `(unique, 0x29600, 8)` | Direct copy/assignment of a value |
| 299 | `0x7bf0b0` | **COPY** | `(unique, 0x10000439, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 300 | `0x7bf0b0` | **COPY** | `(unique, 0x10000451, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 301 | `0x7bf0b0` | **COPY** | `(unique, 0x10000485, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 302 | `0x7bf0b0` | **COPY** | `(unique, 0x10000499, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 303 | `0x7bf104` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000371, 8), (unique, 0x10000379, 8), (unique, 0x10000381...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7bf104` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100003a9, 8), (unique, 0x100003b1, 8), (unique, 0x100003b9...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7bf104` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003e1, 8), (unique, 0x100003e9, 8), (unique, 0x100003f1...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7bf104` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000411, 8), (unique, 0x10000419, 8), (unique, 0x10000421...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7bf104` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000431, 8), (unique, 0x10000439, 8), (unique, 0x10000441...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x7bf104` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000449, 8), (unique, 0x10000451, 8), (unique, 0x10000459...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x7bf104` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000481, 4), (unique, 0x10000485, 4), (unique, 0x10000489...` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7bf104` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000495, 4), (unique, 0x10000499, 4), (register, 0x40d0, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7bf104` | **MULTIEQUAL** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (ram, 0x98df8c, 1), (ram, 0x98df8c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7bf138` | **CALL** | `` | `(ram, 0x7bf1ac, 8), (register, 0x40d0, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 313 | `0x7bf138` | **PIECE** | `(VARIABLE, 0x10, 16)` | `(register, 0x4038, 8), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 314 | `0x7bf138` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4028, 8), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 315 | `0x7bf138` | **PIECE** | `(unique, 0x10000198, 16)` | `(unique, 0x100001a0, 8), (unique, 0x10000198, 8)` | Concatenate two values into a larger one |
| 316 | `0x7bf138` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7bf138` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x7bf138` | **SUBPIECE** | `(register, 0x40bc, 1)` | `(unique, 0x100002a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x7bf138` | **SUBPIECE** | `(register, 0x40bd, 1)` | `(unique, 0x100002a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x7bf138` | **SUBPIECE** | `(register, 0x40be, 2)` | `(unique, 0x100002b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 321 | `0x7bf138` | **PIECE** | `(register, 0x403d, 3)` | `(register, 0x403e, 2), (register, 0x403d, 1)` | Concatenate two values into a larger one |
| 322 | `0x7bf138` | **PIECE** | `(register, 0x403c, 4)` | `(register, 0x403d, 3), (register, 0x403c, 1)` | Concatenate two values into a larger one |
| 323 | `0x7bf138` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 324 | `0x7bf138` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x10000511, 4)` | Direct copy/assignment of a value |
| 325 | `0x7bf138` | **COPY** | `(register, 0x403c, 1)` | `(register, 0x40bc, 1)` | Direct copy/assignment of a value |
| 326 | `0x7bf138` | **COPY** | `(register, 0x403d, 1)` | `(register, 0x40bd, 1)` | Direct copy/assignment of a value |
| 327 | `0x7bf138` | **COPY** | `(register, 0x403e, 2)` | `(register, 0x40be, 2)` | Direct copy/assignment of a value |
| 328 | `0x7bf138` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x7bf138` | **SUBPIECE** | `(register, 0x40cc, 4)` | `(register, 0x40c8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x7bf138` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 331 | `0x7bf138` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 332 | `0x7bf138` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x40cc, 4)` | Direct copy/assignment of a value |
| 333 | `0x7bf138` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x7bf138` | **SUBPIECE** | `(register, 0x402c, 1)` | `(unique, 0x100002b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x7bf138` | **SUBPIECE** | `(register, 0x402d, 1)` | `(unique, 0x100002c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x7bf138` | **SUBPIECE** | `(register, 0x402e, 2)` | `(unique, 0x100002c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x7bf138` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 338 | `0x7bf138` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 339 | `0x7bf138` | **PIECE** | `(register, 0x4028, 8)` | `(register, 0x402c, 4), (register, 0x4028, 4)` | Concatenate two values into a larger one |
| 340 | `0x7bf138` | **COPY** | `(register, 0x4028, 4)` | `(unique, 0x10000515, 4)` | Direct copy/assignment of a value |
| 341 | `0x7bf138` | **COPY** | `(register, 0x402c, 1)` | `(register, 0x402c, 1)` | Direct copy/assignment of a value |
| 342 | `0x7bf138` | **COPY** | `(register, 0x402d, 1)` | `(register, 0x402d, 1)` | Direct copy/assignment of a value |
| 343 | `0x7bf138` | **COPY** | `(register, 0x402e, 2)` | `(register, 0x402e, 2)` | Direct copy/assignment of a value |
| 344 | `0x7bf138` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x7bf138` | **SUBPIECE** | `(register, 0x4024, 4)` | `(unique, 0x100002d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x7bf138` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 347 | `0x7bf138` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x10000521, 4)` | Direct copy/assignment of a value |
| 348 | `0x7bf138` | **COPY** | `(register, 0x4024, 4)` | `(unique, 0x10000525, 4)` | Direct copy/assignment of a value |
| 349 | `0x7bf138` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x7bf138` | **SUBPIECE** | `(register, 0x4054, 1)` | `(unique, 0x100002d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x7bf138` | **SUBPIECE** | `(register, 0x4055, 1)` | `(unique, 0x100002e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 352 | `0x7bf138` | **SUBPIECE** | `(register, 0x4056, 2)` | `(unique, 0x100002e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x7bf138` | **PIECE** | `(unique, 0x100001a5, 3)` | `(unique, 0x100001a6, 2), (unique, 0x100001a5, 1)` | Concatenate two values into a larger one |
| 354 | `0x7bf138` | **PIECE** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a5, 3), (unique, 0x100001a4, 1)` | Concatenate two values into a larger one |
| 355 | `0x7bf138` | **PIECE** | `(unique, 0x100001a0, 8)` | `(unique, 0x100001a4, 4), (unique, 0x100001a0, 4)` | Concatenate two values into a larger one |
| 356 | `0x7bf138` | **COPY** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000050d, 4)` | Direct copy/assignment of a value |
| 357 | `0x7bf138` | **COPY** | `(unique, 0x100001a4, 1)` | `(register, 0x4054, 1)` | Direct copy/assignment of a value |
| 358 | `0x7bf138` | **COPY** | `(unique, 0x100001a5, 1)` | `(register, 0x4055, 1)` | Direct copy/assignment of a value |
| 359 | `0x7bf138` | **COPY** | `(unique, 0x100001a6, 2)` | `(register, 0x4056, 2)` | Direct copy/assignment of a value |
| 360 | `0x7bf138` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x7bf138` | **SUBPIECE** | `(register, 0x405c, 4)` | `(register, 0x4058, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x7bf138` | **PIECE** | `(unique, 0x10000198, 8)` | `(unique, 0x1000019c, 4), (unique, 0x10000198, 4)` | Concatenate two values into a larger one |
| 363 | `0x7bf138` | **COPY** | `(unique, 0x10000198, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 364 | `0x7bf138` | **COPY** | `(unique, 0x1000019c, 4)` | `(register, 0x405c, 4)` | Direct copy/assignment of a value |
| 365 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002a1, 8)` | `(register, 0x40b8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 366 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002a9, 8)` | `(register, 0x40b8, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002b1, 8)` | `(register, 0x40b8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 368 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002b9, 8)` | `(register, 0x4028, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002c1, 8)` | `(register, 0x4028, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 370 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002c9, 8)` | `(register, 0x4028, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000519, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 372 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002d9, 8)` | `(unique, 0x100004f5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 373 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002e1, 8)` | `(unique, 0x100004fd, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 374 | `0x7bf138` | **INT_RIGHT** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000505, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 375 | `0x7bf138` | **CAST** | `(unique, 0x100004f5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 376 | `0x7bf138` | **CAST** | `(unique, 0x100004fd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 377 | `0x7bf138` | **CAST** | `(unique, 0x10000505, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 378 | `0x7bf138` | **CAST** | `(unique, 0x1000050d, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 379 | `0x7bf138` | **CAST** | `(unique, 0x10000511, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 380 | `0x7bf138` | **CAST** | `(unique, 0x10000515, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 381 | `0x7bf138` | **CAST** | `(unique, 0x10000519, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 382 | `0x7bf138` | **CAST** | `(unique, 0x10000521, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 383 | `0x7bf138` | **CAST** | `(unique, 0x10000525, 4)` | `(register, 0x4024, 4)` | Type cast without changing bit representation |
| 384 | `0x7bf178` | **CALL** | `` | `(ram, 0x7bf1ac, 8), (register, 0x40d0, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 385 | `0x7bf178` | **PIECE** | `(VARIABLE, 0x10, 16)` | `(register, 0x4038, 8), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 386 | `0x7bf178` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4028, 8), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 387 | `0x7bf178` | **PIECE** | `(unique, 0x100001a8, 16)` | `(unique, 0x100001b0, 8), (unique, 0x100001a8, 8)` | Concatenate two values into a larger one |
| 388 | `0x7bf178` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7bf178` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 390 | `0x7bf178` | **SUBPIECE** | `(register, 0x40bc, 1)` | `(unique, 0x100002f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x7bf178` | **SUBPIECE** | `(register, 0x40bd, 1)` | `(unique, 0x100002f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 392 | `0x7bf178` | **SUBPIECE** | `(register, 0x40be, 2)` | `(unique, 0x10000301, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x7bf178` | **PIECE** | `(register, 0x403d, 3)` | `(register, 0x403e, 2), (register, 0x403d, 1)` | Concatenate two values into a larger one |
| 394 | `0x7bf178` | **PIECE** | `(register, 0x403c, 4)` | `(register, 0x403d, 3), (register, 0x403c, 1)` | Concatenate two values into a larger one |
| 395 | `0x7bf178` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 396 | `0x7bf178` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x10000545, 4)` | Direct copy/assignment of a value |
| 397 | `0x7bf178` | **COPY** | `(register, 0x403c, 1)` | `(register, 0x40bc, 1)` | Direct copy/assignment of a value |
| 398 | `0x7bf178` | **COPY** | `(register, 0x403d, 1)` | `(register, 0x40bd, 1)` | Direct copy/assignment of a value |
| 399 | `0x7bf178` | **COPY** | `(register, 0x403e, 2)` | `(register, 0x40be, 2)` | Direct copy/assignment of a value |
| 400 | `0x7bf178` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x7bf178` | **SUBPIECE** | `(register, 0x40cc, 4)` | `(register, 0x40c8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x7bf178` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 403 | `0x7bf178` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 404 | `0x7bf178` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x40cc, 4)` | Direct copy/assignment of a value |
| 405 | `0x7bf178` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x7bf178` | **SUBPIECE** | `(register, 0x402c, 1)` | `(unique, 0x10000309, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x7bf178` | **SUBPIECE** | `(register, 0x402d, 1)` | `(unique, 0x10000311, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x7bf178` | **SUBPIECE** | `(register, 0x402e, 2)` | `(unique, 0x10000319, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 409 | `0x7bf178` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 410 | `0x7bf178` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 411 | `0x7bf178` | **PIECE** | `(register, 0x4028, 8)` | `(register, 0x402c, 4), (register, 0x4028, 4)` | Concatenate two values into a larger one |
| 412 | `0x7bf178` | **COPY** | `(register, 0x4028, 4)` | `(unique, 0x10000549, 4)` | Direct copy/assignment of a value |
| 413 | `0x7bf178` | **COPY** | `(register, 0x402c, 1)` | `(register, 0x402c, 1)` | Direct copy/assignment of a value |
| 414 | `0x7bf178` | **COPY** | `(register, 0x402d, 1)` | `(register, 0x402d, 1)` | Direct copy/assignment of a value |
| 415 | `0x7bf178` | **COPY** | `(register, 0x402e, 2)` | `(register, 0x402e, 2)` | Direct copy/assignment of a value |
| 416 | `0x7bf178` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 417 | `0x7bf178` | **SUBPIECE** | `(register, 0x4024, 4)` | `(unique, 0x10000321, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x7bf178` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 419 | `0x7bf178` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x10000555, 4)` | Direct copy/assignment of a value |
| 420 | `0x7bf178` | **COPY** | `(register, 0x4024, 4)` | `(unique, 0x10000559, 4)` | Direct copy/assignment of a value |
| 421 | `0x7bf178` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x7bf178` | **SUBPIECE** | `(register, 0x4054, 1)` | `(unique, 0x10000329, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 423 | `0x7bf178` | **SUBPIECE** | `(register, 0x4055, 1)` | `(unique, 0x10000331, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x7bf178` | **SUBPIECE** | `(register, 0x4056, 2)` | `(unique, 0x10000339, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x7bf178` | **PIECE** | `(unique, 0x100001b5, 3)` | `(unique, 0x100001b6, 2), (unique, 0x100001b5, 1)` | Concatenate two values into a larger one |
| 426 | `0x7bf178` | **PIECE** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b5, 3), (unique, 0x100001b4, 1)` | Concatenate two values into a larger one |
| 427 | `0x7bf178` | **PIECE** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001b4, 4), (unique, 0x100001b0, 4)` | Concatenate two values into a larger one |
| 428 | `0x7bf178` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000541, 4)` | Direct copy/assignment of a value |
| 429 | `0x7bf178` | **COPY** | `(unique, 0x100001b4, 1)` | `(register, 0x4054, 1)` | Direct copy/assignment of a value |
| 430 | `0x7bf178` | **COPY** | `(unique, 0x100001b5, 1)` | `(register, 0x4055, 1)` | Direct copy/assignment of a value |
| 431 | `0x7bf178` | **COPY** | `(unique, 0x100001b6, 2)` | `(register, 0x4056, 2)` | Direct copy/assignment of a value |
| 432 | `0x7bf178` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x7bf178` | **SUBPIECE** | `(register, 0x405c, 4)` | `(register, 0x4058, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x7bf178` | **PIECE** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001ac, 4), (unique, 0x100001a8, 4)` | Concatenate two values into a larger one |
| 435 | `0x7bf178` | **COPY** | `(unique, 0x100001a8, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 436 | `0x7bf178` | **COPY** | `(unique, 0x100001ac, 4)` | `(register, 0x405c, 4)` | Direct copy/assignment of a value |
| 437 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x100002f1, 8)` | `(register, 0x40b8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 438 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x100002f9, 8)` | `(register, 0x40b8, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 439 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x10000301, 8)` | `(register, 0x40b8, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 440 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x10000309, 8)` | `(register, 0x4028, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 441 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x10000311, 8)` | `(register, 0x4028, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 442 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x10000319, 8)` | `(register, 0x4028, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 443 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x10000321, 8)` | `(unique, 0x1000054d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x10000329, 8)` | `(unique, 0x10000529, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 445 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x10000331, 8)` | `(unique, 0x10000531, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x7bf178` | **INT_RIGHT** | `(unique, 0x10000339, 8)` | `(unique, 0x10000539, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 447 | `0x7bf178` | **CAST** | `(unique, 0x10000529, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 448 | `0x7bf178` | **CAST** | `(unique, 0x10000531, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 449 | `0x7bf178` | **CAST** | `(unique, 0x10000539, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 450 | `0x7bf178` | **CAST** | `(unique, 0x10000541, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 451 | `0x7bf178` | **CAST** | `(unique, 0x10000545, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 452 | `0x7bf178` | **CAST** | `(unique, 0x10000549, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 453 | `0x7bf178` | **CAST** | `(unique, 0x1000054d, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 454 | `0x7bf178` | **CAST** | `(unique, 0x10000555, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 455 | `0x7bf178` | **CAST** | `(unique, 0x10000559, 4)` | `(register, 0x4024, 4)` | Type cast without changing bit representation |
| 456 | `0x7bf1a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 457 | `0x7bf1a8` | **COPY** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar25 | (register, 0x5160, 4) | ? | — | 131 | 645 | 514 |
| fVar24 | (register, 0x5140, 4) | ? | — | 126 | 635 | 509 |
| fVar23 | (register, 0x5120, 4) | ? | — | 116 | 598 | 482 |
| fVar22 | (register, 0x5000, 4) | ? | — | 645 | 2530 | 1885 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 321 | 2522 | 2201 |
| fVar21 | (register, 0x5040, 4) | ? | — | 635 | 2335 | 1700 |
| fVar21 | (register, 0x5080, 4) | ? | — | 309 | 2263 | 1954 |
| fVar20 | (register, 0x5040, 4) | ? | — | 598 | 2334 | 1736 |
| fVar20 | (register, 0x5080, 4) | ? | — | 268 | 2262 | 1994 |
| fVar19 | (register, 0x5020, 4) | ? | — | 619 | 2293 | 1674 |
| fVar19 | (register, 0x5040, 4) | ? | — | 299 | 2253 | 1954 |
| fVar18 | (register, 0x5020, 4) | ? | — | 253 | 2521 | 2268 |
| fVar18 | (register, 0x5020, 4) | ? | — | 578 | 2528 | 1950 |
| fVar17 | (register, 0x5000, 4) | ? | — | 270 | 2252 | 1982 |
| fVar17 | (register, 0x5000, 4) | ? | — | 607 | 2292 | 1685 |
| uVar16 | (unique, 0x10000471, 8) | ? | — | 1296 | 2509 | 1213 |
| uVar16 | (unique, 0x10000479, 8) | ? | — | 1296 | 2510 | 1214 |
| uVar16 | (register, 0x40e0, 8) | ? | — | 1183 | 2506 | 1323 |
| uVar15 | (unique, 0x10000461, 8) | ? | — | 1284 | 2507 | 1223 |
| uVar15 | (unique, 0x10000469, 8) | ? | — | 1284 | 2508 | 1224 |
| uVar15 | (register, 0x40d8, 8) | ? | — | 1219 | 2503 | 1284 |
| uVar13 | (unique, 0x10000431, 8) | ? | — | 1249 | 2501 | 1252 |
| uVar13 | (unique, 0x10000439, 8) | ? | — | 1249 | 2502 | 1253 |
| uVar13 | (unique, 0x10000441, 8) | ? | — | 1249 | 2503 | 1254 |
| uVar13 | (register, 0x40b8, 8) | ? | — | 1249 | 2463 | 1214 |
| uVar13 | (register, 0x40d8, 8) | ? | — | 1249 | 2508 | 1259 |
| uVar12 | (unique, 0x10000401, 8) | ? | — | 1191 | 2495 | 1304 |
| uVar12 | (unique, 0x10000409, 8) | ? | — | 1191 | 2496 | 1305 |
| uVar12 | (register, 0x4058, 8) | ? | — | 1174 | 2487 | 1313 |
| uVar11 | (unique, 0x100003d1, 8) | ? | — | 1181 | 2489 | 1308 |
| uVar11 | (unique, 0x100003d9, 8) | ? | — | 1181 | 2490 | 1309 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1181 | 2471 | 1290 |
| uVar10 | (register, 0x4038, 8) | ? | — | 755 | 2507 | 1752 |
| uVar9 | (register, 0x4030, 8) | ? | — | 756 | 2509 | 1753 |
| P2_03 | (VARIABLE, 0x10, 16) | ? | — | 467 | 766 | 299 |
| P2_02 | (VARIABLE, 0x10, 16) | ? | — | 440 | 763 | 323 |
| P2_01 | (VARIABLE, 0x10, 16) | ? | — | 703 | 757 | 54 |
| P2_00 | (VARIABLE, 0x10, 16) | ? | — | 379 | 760 | 381 |
| uVar8 | (unique, 0x100003a9, 8) | ? | — | 1098 | 2484 | 1386 |
| uVar8 | (unique, 0x100003b1, 8) | ? | — | 1098 | 2485 | 1387 |
| uVar8 | (unique, 0x100003b9, 8) | ? | — | 1098 | 2486 | 1388 |
| uVar8 | (register, 0x4028, 8) | ? | — | 1098 | 2466 | 1368 |
| uVar8 | (register, 0x40c8, 8) | ? | — | 1098 | 2481 | 1383 |
| uVar7 | (unique, 0x10000389, 8) | ? | — | 1096 | 2480 | 1384 |
| uVar7 | (unique, 0x10000391, 8) | ? | — | 1096 | 2481 | 1385 |
| uVar7 | (register, 0x4028, 8) | ? | — | 1089 | 2486 | 1397 |
| uVar6 | (unique, 0x10000399, 8) | ? | — | 1097 | 2482 | 1385 |
| uVar6 | (unique, 0x100003a1, 8) | ? | — | 1097 | 2483 | 1386 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1090 | 2480 | 1390 |
| uVar5 | (unique, 0x29600, 8) | ? | — | 333 | 2474 | 2141 |
| uVar5 | (unique, 0x29600, 8) | ? | — | 657 | 2478 | 1821 |
| uVar5 | (unique, 0x10000371, 8) | ? | — | 1088 | 2477 | 1389 |
| uVar5 | (unique, 0x10000379, 8) | ? | — | 1088 | 2478 | 1390 |
| uVar5 | (unique, 0x10000381, 8) | ? | — | 1088 | 2479 | 1391 |
| uVar5 | (register, 0x4020, 8) | ? | — | 1088 | 2551 | 1463 |
| uVar4 | (unique, 0x10000351, 8) | ? | — | 1086 | 2473 | 1387 |
| uVar4 | (unique, 0x10000359, 8) | ? | — | 1086 | 2474 | 1388 |
| uVar4 | (register, 0x4020, 8) | ? | — | 1079 | 2525 | 1446 |
| uVar3 | (unique, 0x10000361, 8) | ? | — | 1087 | 2475 | 1388 |
| uVar3 | (unique, 0x10000369, 8) | ? | — | 1087 | 2476 | 1389 |
| uVar3 | (register, 0x4020, 8) | ? | — | 1080 | 2533 | 1453 |
| P1_03 | (VARIABLE, 0x0, 16) | ? | — | 467 | 780 | 313 |
| P1_02 | (VARIABLE, 0x0, 16) | ? | — | 440 | 777 | 337 |
| P1_01 | (VARIABLE, 0x0, 16) | ? | — | 703 | 771 | 68 |
| P1_00 | (VARIABLE, 0x0, 16) | ? | — | 379 | 774 | 395 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 262 | 890 | 628 |
| iVar2 | (unique, 0x26500, 4) | ? | — | 340 | 2515 | 2175 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 340 | 890 | 550 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 314 | 890 | 576 |
| iVar2 | (unique, 0x10000481, 4) | ? | — | 1781 | 2511 | 730 |
| iVar2 | (unique, 0x10000485, 4) | ? | — | 1781 | 2512 | 731 |
| iVar2 | (unique, 0x10000489, 4) | ? | — | 1781 | 2513 | 732 |
| iVar2 | (register, 0x4010, 4) | ? | — | 440 | 1781 | 1341 |
| Y1_00 | (unique, 0x1000048d, 4) | ? | — | 1783 | 2514 | 731 |
| Y1_00 | (unique, 0x10000491, 4) | ? | — | 1783 | 2515 | 732 |
| Y1_00 | (register, 0x4010, 4) | ? | — | 201 | 2513 | 2312 |
| P4_01 | (unique, 0x100001c8, 16) | ? | — | 703 | 1923 | 1220 |
| P4_00 | (unique, 0x100001b8, 16) | ? | — | 379 | 1922 | 1543 |
| P3_03 | (unique, 0x100001a8, 16) | ? | — | 467 | 1905 | 1438 |
| P3_02 | (unique, 0x10000198, 16) | ? | — | 440 | 1904 | 1464 |
| P3_01 | (unique, 0x10000188, 16) | ? | — | 703 | 1903 | 1200 |
| P3_00 | (unique, 0x10000178, 16) | ? | — | 379 | 1902 | 1523 |
| MinX | (unique, 0x10000495, 4) | ? | — | 1851 | 2516 | 665 |
| MinX | (unique, 0x10000499, 4) | ? | — | 1851 | 2517 | 666 |
| MinX | (unique, 0x1000049d, 4) | ? | — | 1855 | 2518 | 663 |
| MinX | (register, 0x4000, 4) | ? | — | 2516 | 2518 | 2 |
| MinX | (register, 0x40d0, 4) | ? | — | 440 | 1851 | 1411 |
| MinX | (register, 0x40d0, 4) | ? | — | 172 | 1855 | 1683 |
| uVar14 | (unique, 0x29600, 8) | ? | — | 355 | 2510 | 2155 |
| uVar14 | (unique, 0x10000449, 8) | ? | — | 1264 | 2504 | 1240 |
| uVar14 | (unique, 0x10000451, 8) | ? | — | 1264 | 2505 | 1241 |
| uVar14 | (unique, 0x10000459, 8) | ? | — | 1264 | 2506 | 1242 |
| uVar14 | (register, 0x40c8, 8) | ? | — | 1264 | 2425 | 1161 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 587 | 893 | 306 |
| iVar1 | (unique, 0x26500, 4) | ? | — | 664 | 2517 | 1853 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 664 | 893 | 229 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 640 | 893 | 253 |
| Y1 | (register, 0x4010, 4) | ? | — | 703 | 2514 | 1811 |
| MaxX | (register, 0x4008, 4) | ? | — | 172 | 587 | 415 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 769 | 770 | 1 |
| Y2 | (register, 0x4018, 4) | ? | — | 201 | 703 | 502 |
| P3 | (stack, 0x0, 16) | ? | — | 1866 | 1867 | 1 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 755 | 1256 | 501 |
| P4 | (stack, 0x10, 16) | ? | — | 440 | 1250 | 810 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinX | typedef Int32 sdword | 6 |
| Y1 | typedef Int32 sdword | 1 |
| MaxX | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y2 | typedef Int32 sdword | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar16 | (register, 0x40e0, 8) | 0x7bef04 | COPY@0x7bef1c, SUBPIECE@0x7bef40, SUBPIECE@0x7bef6c, SUBPIECE@0x7befc0, SUBPIECE@0x7bef... |
| uVar15 | (register, 0x40d8, 8) | 0x7bef04 | COPY@0x7bef1c, SUBPIECE@0x7bef78, SUBPIECE@0x7befc0, INT_RIGHT@0x7befc0, INT_RIGHT@0x7b... |
| uVar13 | (register, 0x40b8, 8) | 0x7bf104 | SUBPIECE@0x7bf138, INT_RIGHT@0x7bf138, INT_RIGHT@0x7bf138, INT_RIGHT@0x7bf138, SUBPIECE... |
| uVar12 | (register, 0x4058, 8) | 0x7beee4 | COPY@0x7bef00, SUBPIECE@0x7bf008, SUBPIECE@0x7bf034, SUBPIECE@0x7bf084, SUBPIECE@0x7bf084 |
| uVar11 | (register, 0x4050, 8) | 0x7beee4 | COPY@0x7bef00, SUBPIECE@0x7bf03c, SUBPIECE@0x7bf084, INT_RIGHT@0x7bf084, INT_RIGHT@0x7b... |
| uVar8 | (register, 0x4028, 8) | 0x7bf104 | SUBPIECE@0x7bf138, INT_RIGHT@0x7bf138, INT_RIGHT@0x7bf138, INT_RIGHT@0x7bf138, SUBPIECE... |
| uVar7 | (register, 0x4028, 8) | 0x7bef04 | COPY@0x7bef1c, SUBPIECE@0x7bef24, SUBPIECE@0x7befc0, INT_RIGHT@0x7befc0, INT_RIGHT@0x7b... |
| uVar6 | (register, 0x4028, 8) | 0x7beee4 | COPY@0x7bef00, SUBPIECE@0x7beffc, SUBPIECE@0x7bf084, INT_RIGHT@0x7bf084, INT_RIGHT@0x7b... |
| uVar5 | (register, 0x4020, 8) | 0x7bf104 | SUBPIECE@0x7bf138, CAST@0x7bf138, SUBPIECE@0x7bf178, CAST@0x7bf178 |
| uVar4 | (register, 0x4020, 8) | 0x7bef04 | COPY@0x7bef1c, SUBPIECE@0x7bef34, CAST@0x7bef5c, SUBPIECE@0x7befc0, CAST@0x7befc0 |
| uVar3 | (register, 0x4020, 8) | 0x7beee4 | COPY@0x7bef00, SUBPIECE@0x7bf010, CAST@0x7bf020, SUBPIECE@0x7bf084, CAST@0x7bf084 |
| iVar2 | (unique, 0x34700, 4) | 0x7bef80 | INT_SRIGHT@0x7bef98 |
| iVar2 | (register, 0x4010, 4) | 0x7bf104 | CALL@0x7bf138, CALL@0x7bf178 |
| Y1_00 | (register, 0x4010, 4) | 0x7bef04 | INT_SUB@0x7bef14, COPY@0x7bef1c, INT_ADD@0x7bef4c, CALL@0x7befc0 |
| MinX | (register, 0x40d0, 4) | 0x7bf104 | CALL@0x7bf138, CALL@0x7bf178 |
| MinX | (register, 0x40d0, 4) | 0x7beee4 | INT_SUB@0x7beef4, CALL@0x7befc0, INT_ADD@0x7bf00c, CALL@0x7bf084, MULTIEQUAL@0x7bf104, ... |
| uVar14 | (register, 0x40c8, 8) | 0x7bf104 | SUBPIECE@0x7bf138, SUBPIECE@0x7bf138, SUBPIECE@0x7bf178, SUBPIECE@0x7bf178 |
| iVar1 | (unique, 0x34700, 4) | 0x7bf044 | INT_SRIGHT@0x7bf058 |

### SSA Def-Use Graph

Nodes: 104 | Edges: 322

## Decompiler AST

Nodes: 929 | Edges: 928

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bee3c | — |
| block_1 | BlockNode | B1 | 0x7bee98 | — |
| block_2 | BlockNode | B2 | 0x7beee4 | — |
| block_3 | BlockNode | B3 | 0x7bef04 | — |
| block_4 | BlockNode | B4 | 0x7bef14 | — |
| block_5 | BlockNode | B5 | 0x7bef20 | — |
| block_6 | BlockNode | B6 | 0x7bef80 | — |
| block_7 | BlockNode | B7 | 0x7bef80 | — |
| block_8 | BlockNode | B8 | 0x7befec | — |
| block_9 | BlockNode | B9 | 0x7bf044 | — |
| block_10 | BlockNode | B10 | 0x7bf044 | — |
| block_11 | BlockNode | B11 | 0x7bf104 | — |
| stmt_0 | StmtNode | assignment | 0x7bee3c | 0 |
| expr_1 | ExprNode | (register, 0x4038, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bee3c | 1 |
| expr_3 | ExprNode | (register, 0x4030, 8) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bee3c | 2 |
| expr_5 | ExprNode | (register, 0x4028, 8) (VARIABLE, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bee3c | 3 |
| expr_7 | ExprNode | (register, 0x4020, 8) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bee3c | 4 |
| expr_9 | ExprNode | (stack, 0x0, 8) (stack, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bee3c | 5 |
| expr_11 | ExprNode | (stack, 0x8, 8) (stack, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7bee94 | 6 |
| expr_13 | ExprNode | None (ram, 0x7bf104, 1), (ram, 0x98df8c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bee94 | 7 |
| expr_15 | ExprNode | (unique, 0x10000371, 8) (register, 0x4020, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bee94 | 8 |
| expr_17 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4028, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bee94 | 9 |
| expr_19 | ExprNode | (unique, 0x100003e1, 8) (stack, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bee94 | 10 |
| expr_21 | ExprNode | (unique, 0x10000411, 8) (stack, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bee94 | 11 |
| expr_23 | ExprNode | (unique, 0x10000431, 8) (register, 0x4038, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bee94 | 12 |
| expr_25 | ExprNode | (unique, 0x10000449, 8) (register, 0x4030, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bee94 | 13 |
| expr_27 | ExprNode | (unique, 0x10000481, 4) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bee94 | 14 |
| expr_29 | ExprNode | (unique, 0x10000495, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bee98 | 15 |
| expr_31 | ExprNode | (register, 0x40c0, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7beea8 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 4) (stack, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7beeac | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7beeb0 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 4) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7beeb4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (stack, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7beeb8 | 20 |
| expr_41 | ExprNode | (register, 0x5120, 4) (register, 0x40c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7beebc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (VARIABLE, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7beec0 | 22 |
| expr_45 | ExprNode | (register, 0x5140, 4) (register, 0x4040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7beec4 | 23 |
| expr_47 | ExprNode | (register, 0x5160, 4) (register, 0x40b0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7beec8 | 24 |
| expr_49 | ExprNode | (register, 0x5180, 4) (register, 0x40c8, 4), (const, 0x3f000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7beecc | 25 |
| expr_51 | ExprNode | (register, 0x51a0, 4) (register, 0x4048, 4), (const, 0x3f000000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7beed0 | 26 |
| expr_53 | ExprNode | (register, 0x51c0, 4) (register, 0x40b8, 4), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7beee0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000361, 8) (register, 0x4020, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7beee0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000399, 8) (register, 0x4028, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7beee0 | 29 |
| expr_59 | ExprNode | (unique, 0x100003d1, 8) (stack, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7beee0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000401, 8) (stack, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7beee0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000049d, 4) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7beee4 | 32 |
| expr_65 | ExprNode | (register, 0x4020, 8) (unique, 0x10000361, 8), (unique, 0x10000369, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7beee4 | 33 |
| expr_67 | ExprNode | (register, 0x4028, 8) (unique, 0x10000399, 8), (unique, 0x100003a1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7beee4 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 8) (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7beee4 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (unique, 0x10000401, 8), (unique, 0x10000409, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7beee4 | 36 |
| expr_73 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000049d, 4), (unique, 0x10000499, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7beee4 | 37 |
| expr_75 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (ram, 0x98df8c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7beef4 | 38 |
| expr_77 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (register, 0x40d0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bef00 | 39 |
| expr_79 | ExprNode | (unique, 0x10000341, 8) (register, 0x4050, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bef00 | 40 |
| expr_81 | ExprNode | (unique, 0x10000351, 8) (register, 0x4020, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bef00 | 41 |
| expr_83 | ExprNode | (unique, 0x10000389, 8) (register, 0x4028, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bef00 | 42 |
| expr_85 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4058, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bef00 | 43 |
| expr_87 | ExprNode | (unique, 0x10000461, 8) (register, 0x4038, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bef00 | 44 |
| expr_89 | ExprNode | (unique, 0x10000471, 8) (register, 0x4030, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bef00 | 45 |
| expr_91 | ExprNode | (unique, 0x1000048d, 4) (register, 0x4010, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bef04 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (unique, 0x10000341, 8), (unique, 0x10000349, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bef04 | 47 |
| expr_95 | ExprNode | (register, 0x4020, 8) (unique, 0x10000351, 8), (unique, 0x10000359, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bef04 | 48 |
| expr_97 | ExprNode | (register, 0x4028, 8) (unique, 0x10000389, 8), (unique, 0x10000391, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bef04 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x100003c1, 8), (unique, 0x100003c9, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bef04 | 50 |
| expr_101 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000461, 8), (unique, 0x10000469, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bef04 | 51 |
| expr_103 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000471, 8), (unique, 0x10000479, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bef04 | 52 |
| expr_105 | ExprNode | (register, 0x4010, 4) (unique, 0x1000048d, 4), (unique, 0x10000491, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bef04 | 53 |
| expr_107 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (ram, 0x98df8c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bef10 | 54 |
| expr_109 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (const, 0xa9, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7bef10 | 55 |
| expr_111 | ExprNode | None (ram, 0x7befec, 1), (unique, 0x2200, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bef14 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bef1c | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (const, 0xa9, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7bef1c | 58 |
| expr_117 | ExprNode | None (ram, 0x7bf0d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bef1c | 59 |
| expr_119 | ExprNode | (unique, 0x10000381, 8) (register, 0x4020, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bef1c | 60 |
| expr_121 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4028, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bef1c | 61 |
| expr_123 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bef1c | 62 |
| expr_125 | ExprNode | (unique, 0x10000421, 8) (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bef1c | 63 |
| expr_127 | ExprNode | (unique, 0x10000441, 8) (register, 0x40d8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bef1c | 64 |
| expr_129 | ExprNode | (unique, 0x10000459, 8) (register, 0x40e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bef1c | 65 |
| expr_131 | ExprNode | (unique, 0x10000489, 4) (register, 0x4010, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bef20 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bef24 | 67 |
| expr_135 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bef28 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bef30 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bef34 | 70 |
| expr_141 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bef3c | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bef40 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bef44 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x4028, 4), (const, 0x3f000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bef44 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bef48 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bef4c | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (register, 0x4018, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bef54 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (register, 0x40b0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bef54 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bef58 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x4020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bef58 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bef5c | 81 |
| expr_163 | ExprNode | (register, 0x4050, 4) (unique, 0x10000221, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bef5c | 82 |
| expr_165 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100004a5, 8), (const, 0x20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bef5c | 83 |
| expr_167 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4020, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bef60 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bef64 | 85 |
| expr_171 | ExprNode | (register, 0x107, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bef6c | 86 |
| expr_173 | ExprNode | (register, 0x4058, 4) (register, 0x40e0, 8), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bef70 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x4050, 4), (const, 0x3f000000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bef70 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bef78 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bef7c | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x4058, 4), (const, 0x3f000000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bef7c | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x7bef80 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bef80 | 93 |
| expr_187 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bef80 | 94 |
| expr_189 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bef8c | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x40a8, 4), (const, 0x3f000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bef8c | 96 |
| expr_193 | ExprNode | (register, 0x50a0, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bef90 | 97 |
| expr_195 | ExprNode | (unique, 0x29600, 8) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bef98 | 98 |
| expr_197 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bef9c | 99 |
| expr_199 | ExprNode | (register, 0x40c8, 8) (unique, 0x100004ad, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bef9c | 100 |
| expr_201 | ExprNode | (unique, 0x100004ad, 4) (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7befa0 | 101 |
| expr_203 | ExprNode | (unique, 0x29600, 8) (unique, 0x29604, 4), (unique, 0x29600, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7befa0 | 102 |
| expr_205 | ExprNode | (unique, 0x29604, 4) (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7befa0 | 103 |
| expr_207 | ExprNode | (unique, 0x29600, 4) (register, 0x5080, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7befa4 | 104 |
| expr_209 | ExprNode | (register, 0x40d8, 8) (unique, 0x100004b1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7befa4 | 105 |
| expr_211 | ExprNode | (unique, 0x100004b1, 4) (register, 0x50a0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x7befc0 | 106 |
| expr_213 | ExprNode | None (ram, 0x7bee3c, 8), (register, 0x40d0, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_214 | StmtNode | assignment | 0x7befc0 | 107 |
| expr_215 | ExprNode | (VARIABLE, 0x10, 16) (register, 0x4038, 8), (register, 0x4030, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7befc0 | 108 |
| expr_217 | ExprNode | (VARIABLE, 0x0, 16) (register, 0x4028, 8), (register, 0x4020, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7befc0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000178, 16) (unique, 0x10000184, 4), (unique, 0x10000178, 12) | — | — |
| stmt_220 | StmtNode | assignment | 0x7befc0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b8, 16) (unique, 0x100001c4, 4), (unique, 0x100001b8, 12) | — | — |
| stmt_222 | StmtNode | assignment | 0x7befc0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000178, 12) (unique, 0x10000180, 4), (unique, 0x10000178, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7befc0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001b8, 12) (unique, 0x100001c0, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7befc0 | 113 |
| expr_227 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (const, 0x17b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7befc0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000180, 4) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7befc0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001c0, 4) (register, 0x50a0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7befc0 | 116 |
| expr_233 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7befc0 | 117 |
| expr_235 | ExprNode | (register, 0x40dc, 1) (unique, 0x10000229, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7befc0 | 118 |
| expr_237 | ExprNode | (register, 0x40dd, 1) (unique, 0x10000231, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7befc0 | 119 |
| expr_239 | ExprNode | (register, 0x40de, 2) (unique, 0x10000239, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7befc0 | 120 |
| expr_241 | ExprNode | (register, 0x403d, 3) (register, 0x403e, 2), (register, 0x403d, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7befc0 | 121 |
| expr_243 | ExprNode | (register, 0x403c, 4) (register, 0x403d, 3), (register, 0x403c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7befc0 | 122 |
| expr_245 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7befc0 | 123 |
| expr_247 | ExprNode | (register, 0x4038, 4) (unique, 0x100004b5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7befc0 | 124 |
| expr_249 | ExprNode | (register, 0x403c, 1) (register, 0x40dc, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7befc0 | 125 |
| expr_251 | ExprNode | (register, 0x403d, 1) (register, 0x40dd, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7befc0 | 126 |
| expr_253 | ExprNode | (register, 0x403e, 2) (register, 0x40de, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x7befc0 | 127 |
| expr_255 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7befc0 | 128 |
| expr_257 | ExprNode | (register, 0x40e4, 4) (register, 0x40e0, 8), (const, 0x4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7befc0 | 129 |
| expr_259 | ExprNode | (register, 0x4030, 8) (register, 0x4034, 4), (register, 0x4030, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7befc0 | 130 |
| expr_261 | ExprNode | (register, 0x4030, 4) (register, 0x40e0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7befc0 | 131 |
| expr_263 | ExprNode | (register, 0x4034, 4) (register, 0x40e4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7befc0 | 132 |
| expr_265 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7befc0 | 133 |
| expr_267 | ExprNode | (register, 0x402c, 1) (unique, 0x10000241, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7befc0 | 134 |
| expr_269 | ExprNode | (register, 0x402d, 1) (unique, 0x10000249, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7befc0 | 135 |
| expr_271 | ExprNode | (register, 0x402e, 2) (unique, 0x10000251, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7befc0 | 136 |
| expr_273 | ExprNode | (register, 0x402d, 3) (register, 0x402e, 2), (register, 0x402d, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7befc0 | 137 |
| expr_275 | ExprNode | (register, 0x402c, 4) (register, 0x402d, 3), (register, 0x402c, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7befc0 | 138 |
| expr_277 | ExprNode | (register, 0x4028, 8) (register, 0x402c, 4), (register, 0x4028, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7befc0 | 139 |
| expr_279 | ExprNode | (register, 0x4028, 4) (unique, 0x100004b9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7befc0 | 140 |
| expr_281 | ExprNode | (register, 0x402c, 1) (register, 0x402c, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7befc0 | 141 |
| expr_283 | ExprNode | (register, 0x402d, 1) (register, 0x402d, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7befc0 | 142 |
| expr_285 | ExprNode | (register, 0x402e, 2) (register, 0x402e, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x7befc0 | 143 |
| expr_287 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7befc0 | 144 |
| expr_289 | ExprNode | (register, 0x4024, 4) (unique, 0x10000259, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7befc0 | 145 |
| expr_291 | ExprNode | (register, 0x4020, 8) (register, 0x4024, 4), (register, 0x4020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7befc0 | 146 |
| expr_293 | ExprNode | (register, 0x4020, 4) (unique, 0x100004c5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7befc0 | 147 |
| expr_295 | ExprNode | (register, 0x4024, 4) (unique, 0x100004c9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7befc0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000185, 3) (unique, 0x10000186, 2), (unique, 0x10000185, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7befc0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000184, 4) (unique, 0x10000185, 3), (unique, 0x10000184, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7befc0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000184, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7befc0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000185, 1) (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7befc0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000186, 2) (const, 0x0, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x7befc0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000178, 8) (unique, 0x1000017c, 4), (unique, 0x10000178, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7befc0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000178, 4) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7befc0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000017c, 4) (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7befc0 | 156 |
| expr_313 | ExprNode | (unique, 0x100001c5, 3) (unique, 0x100001c6, 2), (unique, 0x100001c5, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7befc0 | 157 |
| expr_315 | ExprNode | (unique, 0x100001c4, 4) (unique, 0x100001c5, 3), (unique, 0x100001c4, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7befc0 | 158 |
| expr_317 | ExprNode | (unique, 0x100001c4, 1) (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7befc0 | 159 |
| expr_319 | ExprNode | (unique, 0x100001c5, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7befc0 | 160 |
| expr_321 | ExprNode | (unique, 0x100001c6, 2) (const, 0x0, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x7befc0 | 161 |
| expr_323 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100001bc, 4), (unique, 0x100001b8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7befc0 | 162 |
| expr_325 | ExprNode | (unique, 0x100001b8, 4) (register, 0x5080, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7befc0 | 163 |
| expr_327 | ExprNode | (unique, 0x100001bc, 4) (register, 0x5080, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7befc0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000229, 8) (register, 0x40d8, 8), (const, 0x20, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7befc0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000231, 8) (register, 0x40d8, 8), (const, 0x28, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7befc0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000239, 8) (register, 0x40d8, 8), (const, 0x30, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7befc0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000241, 8) (register, 0x4028, 8), (const, 0x20, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7befc0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000249, 8) (register, 0x4028, 8), (const, 0x28, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7befc0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000251, 8) (register, 0x4028, 8), (const, 0x30, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7befc0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000259, 8) (unique, 0x100004bd, 8), (const, 0x20, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7befc0 | 171 |
| expr_343 | ExprNode | (unique, 0x100004b5, 4) (register, 0x40d8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7befc0 | 172 |
| expr_345 | ExprNode | (unique, 0x100004b9, 4) (register, 0x4028, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7befc0 | 173 |
| expr_347 | ExprNode | (unique, 0x100004bd, 8) (register, 0x4020, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7befc0 | 174 |
| expr_349 | ExprNode | (unique, 0x100004c5, 4) (register, 0x4020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7befc0 | 175 |
| expr_351 | ExprNode | (unique, 0x100004c9, 4) (register, 0x4024, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7befe4 | 176 |
| expr_353 | ExprNode | (unique, 0x31300, 1) (ram, 0x98df8c, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x7befe4 | 177 |
| expr_355 | ExprNode | None (ram, 0x7bef04, 1), (unique, 0x31300, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7befe4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000349, 8) (register, 0x40d8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7befe4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000359, 8) (unique, 0x29600, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7befe4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000391, 8) (register, 0x40c8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7befe4 | 181 |
| expr_363 | ExprNode | (unique, 0x100003c9, 8) (register, 0x40e0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7befe4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000469, 8) (register, 0x40d8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7befe4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000479, 8) (unique, 0x29600, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7befe4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000491, 4) (unique, 0x26500, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7beffc | 185 |
| expr_371 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bf004 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x4028, 4), (const, 0x3f000000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bf004 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bf008 | 188 |
| expr_377 | ExprNode | (register, 0x4060, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bf00c | 189 |
| expr_379 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d0, 4), (register, 0x4008, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bf010 | 190 |
| expr_381 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bf018 | 191 |
| expr_383 | ExprNode | (unique, 0x176400, 4) (register, 0x4060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bf018 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bf01c | 193 |
| expr_387 | ExprNode | (register, 0x40e0, 8) (unique, 0x100004cd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bf01c | 194 |
| expr_389 | ExprNode | (unique, 0x100004cd, 4) (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bf020 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 4) (unique, 0x10000261, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bf020 | 196 |
| expr_393 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100004d1, 8), (const, 0x20, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bf020 | 197 |
| expr_395 | ExprNode | (unique, 0x100004d1, 8) (register, 0x4020, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bf024 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x4020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bf024 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bf028 | 200 |
| expr_401 | ExprNode | (register, 0x107, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bf02c | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x4048, 4), (const, 0x3f000000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7bf02c | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bf034 | 203 |
| expr_407 | ExprNode | (register, 0x4050, 4) (register, 0x4058, 8), (const, 0x4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bf03c | 204 |
| expr_409 | ExprNode | (register, 0x4058, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bf040 | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x4050, 4), (const, 0x3f000000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bf040 | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x7bf044 | 207 |
| expr_415 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bf044 | 208 |
| expr_417 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bf044 | 209 |
| expr_419 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bf04c | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x4058, 4), (const, 0x3f000000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bf04c | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bf050 | 212 |
| expr_425 | ExprNode | (unique, 0x29600, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bf058 | 213 |
| expr_427 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bf05c | 214 |
| expr_429 | ExprNode | (unique, 0x29600, 8) (unique, 0x29604, 4), (unique, 0x29600, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bf05c | 215 |
| expr_431 | ExprNode | (unique, 0x29604, 4) (register, 0x5040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bf05c | 216 |
| expr_433 | ExprNode | (unique, 0x29600, 4) (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bf060 | 217 |
| expr_435 | ExprNode | (register, 0x40b0, 8) (unique, 0x100004d9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bf060 | 218 |
| expr_437 | ExprNode | (unique, 0x100004d9, 4) (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | call | 0x7bf084 | 219 |
| expr_439 | ExprNode | None (ram, 0x7bee3c, 8), (register, 0x40d0, 4), (unique, 0x26500, 4), (regist... | — | — |
| stmt_440 | StmtNode | assignment | 0x7bf084 | 220 |
| expr_441 | ExprNode | (VARIABLE, 0x10, 16) (register, 0x403c, 4), (VARIABLE, 0x20, 12) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bf084 | 221 |
| expr_443 | ExprNode | (VARIABLE, 0x0, 16) (register, 0x4028, 8), (register, 0x4020, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bf084 | 222 |
| expr_445 | ExprNode | (VARIABLE, 0x20, 12) (register, 0x4038, 4), (register, 0x4030, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7bf084 | 223 |
| expr_447 | ExprNode | (unique, 0x10000188, 16) (unique, 0x10000190, 8), (unique, 0x10000188, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7bf084 | 224 |
| expr_449 | ExprNode | (unique, 0x100001c8, 16) (unique, 0x100001d4, 4), (unique, 0x100001c8, 12) | — | — |
| stmt_450 | StmtNode | assignment | 0x7bf084 | 225 |
| expr_451 | ExprNode | (unique, 0x100001c8, 12) (unique, 0x100001d0, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7bf084 | 226 |
| expr_453 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (const, 0x2bf, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7bf084 | 227 |
| expr_455 | ExprNode | (register, 0x4038, 4) (register, 0x5020, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7bf084 | 228 |
| expr_457 | ExprNode | (unique, 0x100001d0, 4) (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7bf084 | 229 |
| expr_459 | ExprNode | (register, 0x403d, 3) (register, 0x403e, 2), (register, 0x403d, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bf084 | 230 |
| expr_461 | ExprNode | (register, 0x403c, 4) (register, 0x403d, 3), (register, 0x403c, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7bf084 | 231 |
| expr_463 | ExprNode | (register, 0x403c, 1) (const, 0x0, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7bf084 | 232 |
| expr_465 | ExprNode | (register, 0x403d, 1) (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x7bf084 | 233 |
| expr_467 | ExprNode | (register, 0x403e, 2) (const, 0x0, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x7bf084 | 234 |
| expr_469 | ExprNode | (register, 0x4030, 8) (register, 0x4034, 4), (register, 0x4030, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7bf084 | 235 |
| expr_471 | ExprNode | (register, 0x4030, 4) (register, 0x5000, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7bf084 | 236 |
| expr_473 | ExprNode | (register, 0x4034, 4) (register, 0x5020, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7bf084 | 237 |
| expr_475 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7bf084 | 238 |
| expr_477 | ExprNode | (register, 0x402c, 1) (unique, 0x10000269, 8), (const, 0x0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7bf084 | 239 |
| expr_479 | ExprNode | (register, 0x402d, 1) (unique, 0x10000271, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7bf084 | 240 |
| expr_481 | ExprNode | (register, 0x402e, 2) (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7bf084 | 241 |
| expr_483 | ExprNode | (register, 0x402d, 3) (register, 0x402e, 2), (register, 0x402d, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x7bf084 | 242 |
| expr_485 | ExprNode | (register, 0x402c, 4) (register, 0x402d, 3), (register, 0x402c, 1) | — | — |
| stmt_486 | StmtNode | assignment | 0x7bf084 | 243 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bee3c | (register, 0x4038, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4038, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7bee3c | (register, 0x4030, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4030, 8) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 2 | 0x7bee3c | (register, 0x4028, 8) = subpiece((VARIABLE, 0x0, 16), (const, 0x8, 4)) | (register, 0x4028, 8) | (VARIABLE, 0x0, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7bee3c | (register, 0x4020, 8) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x4020, 8) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 4 | 0x7bee3c | (stack, 0x0, 8) = subpiece((stack, 0x0, 16), (const, 0x0, 4)) | (stack, 0x0, 8) | (stack, 0x0, 16), (const, 0x0, 4) | inferred |
| 5 | 0x7bee3c | (stack, 0x8, 8) = subpiece((stack, 0x0, 16), (const, 0x8, 4)) | (stack, 0x8, 8) | (stack, 0x0, 16), (const, 0x8, 4) | inferred |
| 6 | 0x7bee94 | if ((ram, 0x98df8c, 1)) goto (ram, 0x7bf104, 1) |  | (ram, 0x7bf104, 1), (ram, 0x98df8c, 1) | inferred |
| 7 | 0x7bee94 | (unique, 0x10000371, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000371, 8) | (register, 0x4020, 8) | inferred |
| 8 | 0x7bee94 | (unique, 0x100003a9, 8) = copy((register, 0x4028, 8)) | (unique, 0x100003a9, 8) | (register, 0x4028, 8) | inferred |
| 9 | 0x7bee94 | (unique, 0x100003e1, 8) = copy((stack, 0x8, 8)) | (unique, 0x100003e1, 8) | (stack, 0x8, 8) | inferred |
| 10 | 0x7bee94 | (unique, 0x10000411, 8) = copy((stack, 0x0, 8)) | (unique, 0x10000411, 8) | (stack, 0x0, 8) | inferred |
| 11 | 0x7bee94 | (unique, 0x10000431, 8) = copy((register, 0x4038, 8)) | (unique, 0x10000431, 8) | (register, 0x4038, 8) | inferred |
| 12 | 0x7bee94 | (unique, 0x10000449, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000449, 8) | (register, 0x4030, 8) | inferred |
| 13 | 0x7bee94 | (unique, 0x10000481, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000481, 4) | (register, 0x4010, 4) | inferred |
| 14 | 0x7bee94 | (unique, 0x10000495, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000495, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x7bee98 | (register, 0x40c0, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (register, 0x40c0, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 16 | 0x7beea8 | (register, 0x40b0, 4) = subpiece((stack, 0x10, 16), (const, 0x8, 4)) | (register, 0x40b0, 4) | (stack, 0x10, 16), (const, 0x8, 4) | inferred |
| 17 | 0x7beeac | (register, 0x40c8, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x40c8, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 18 | 0x7beeb0 | (register, 0x40b8, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x40b8, 4) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 19 | 0x7beeb4 | (register, 0x4040, 4) = subpiece((stack, 0x10, 16), (const, 0x4, 4)) | (register, 0x4040, 4) | (stack, 0x10, 16), (const, 0x4, 4) | inferred |
| 20 | 0x7beeb8 | (register, 0x5120, 4) = float_mult((register, 0x40c0, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (register, 0x40c0, 4), (const, 0x3f000000, 4) | inferred |
| 21 | 0x7beebc | (register, 0x4048, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x4, 4)) | (register, 0x4048, 4) | (VARIABLE, 0x10, 16), (const, 0x4, 4) | inferred |
| 22 | 0x7beec0 | (register, 0x5140, 4) = float_mult((register, 0x4040, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x4040, 4), (const, 0x3f000000, 4) | inferred |
| 23 | 0x7beec4 | (register, 0x5160, 4) = float_mult((register, 0x40b0, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x40b0, 4), (const, 0x3f000000, 4) | inferred |
| 24 | 0x7beec8 | (register, 0x5180, 4) = float_mult((register, 0x40c8, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x40c8, 4), (const, 0x3f000000, 4) | inferred |
| 25 | 0x7beecc | (register, 0x51a0, 4) = float_mult((register, 0x4048, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (register, 0x4048, 4), (const, 0x3f000000, 4) | inferred |
| 26 | 0x7beed0 | (register, 0x51c0, 4) = float_mult((register, 0x40b8, 4), (const, 0x3f000000, 4)) | (register, 0x51c0, 4) | (register, 0x40b8, 4), (const, 0x3f000000, 4) | inferred |
| 27 | 0x7beee0 | (unique, 0x10000361, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000361, 8) | (register, 0x4020, 8) | inferred |
| 28 | 0x7beee0 | (unique, 0x10000399, 8) = copy((register, 0x4028, 8)) | (unique, 0x10000399, 8) | (register, 0x4028, 8) | inferred |
| 29 | 0x7beee0 | (unique, 0x100003d1, 8) = copy((stack, 0x8, 8)) | (unique, 0x100003d1, 8) | (stack, 0x8, 8) | inferred |
| 30 | 0x7beee0 | (unique, 0x10000401, 8) = copy((stack, 0x0, 8)) | (unique, 0x10000401, 8) | (stack, 0x0, 8) | inferred |
| 31 | 0x7beee0 | (unique, 0x1000049d, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000049d, 4) | (register, 0x4000, 4) | inferred |
| 32 | 0x7beee4 | (register, 0x4020, 8) = phi((unique, 0x10000361, 8), (unique, 0x10000369, 8)) | (register, 0x4020, 8) | (unique, 0x10000361, 8), (unique, 0x10000369, 8) | inferred |
| 33 | 0x7beee4 | (register, 0x4028, 8) = phi((unique, 0x10000399, 8), (unique, 0x100003a1, 8)) | (register, 0x4028, 8) | (unique, 0x10000399, 8), (unique, 0x100003a1, 8) | inferred |
| 34 | 0x7beee4 | (register, 0x4050, 8) = phi((unique, 0x100003d1, 8), (unique, 0x100003d9, 8)) | (register, 0x4050, 8) | (unique, 0x100003d1, 8), (unique, 0x100003d9, 8) | inferred |
| 35 | 0x7beee4 | (register, 0x4058, 8) = phi((unique, 0x10000401, 8), (unique, 0x10000409, 8)) | (register, 0x4058, 8) | (unique, 0x10000401, 8), (unique, 0x10000409, 8) | inferred |
| 36 | 0x7beee4 | (register, 0x40d0, 4) = phi((unique, 0x1000049d, 4), (unique, 0x10000499, 4)) | (register, 0x40d0, 4) | (unique, 0x1000049d, 4), (unique, 0x10000499, 4) | inferred |
| 37 | 0x7beee4 | (ram, 0x98df8c, 1) = phi((ram, 0x98df8c, 1), (ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (ram, 0x98df8c, 1) | inferred |
| 38 | 0x7beef4 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (register, 0x40d0, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (register, 0x40d0, 4) | exact |
| 39 | 0x7bef00 | (unique, 0x10000341, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000341, 8) | (register, 0x4050, 8) | inferred |
| 40 | 0x7bef00 | (unique, 0x10000351, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000351, 8) | (register, 0x4020, 8) | inferred |
| 41 | 0x7bef00 | (unique, 0x10000389, 8) = copy((register, 0x4028, 8)) | (unique, 0x10000389, 8) | (register, 0x4028, 8) | inferred |
| 42 | 0x7bef00 | (unique, 0x100003c1, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003c1, 8) | (register, 0x4058, 8) | inferred |
| 43 | 0x7bef00 | (unique, 0x10000461, 8) = copy((register, 0x4038, 8)) | (unique, 0x10000461, 8) | (register, 0x4038, 8) | inferred |
| 44 | 0x7bef00 | (unique, 0x10000471, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000471, 8) | (register, 0x4030, 8) | inferred |
| 45 | 0x7bef00 | (unique, 0x1000048d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000048d, 4) | (register, 0x4010, 4) | inferred |
| 46 | 0x7bef04 | (register, 0x4000, 8) = phi((unique, 0x10000341, 8), (unique, 0x10000349, 8)) | (register, 0x4000, 8) | (unique, 0x10000341, 8), (unique, 0x10000349, 8) | inferred |
| 47 | 0x7bef04 | (register, 0x4020, 8) = phi((unique, 0x10000351, 8), (unique, 0x10000359, 8)) | (register, 0x4020, 8) | (unique, 0x10000351, 8), (unique, 0x10000359, 8) | inferred |
| 48 | 0x7bef04 | (register, 0x4028, 8) = phi((unique, 0x10000389, 8), (unique, 0x10000391, 8)) | (register, 0x4028, 8) | (unique, 0x10000389, 8), (unique, 0x10000391, 8) | inferred |
| 49 | 0x7bef04 | (register, 0x4040, 8) = phi((unique, 0x100003c1, 8), (unique, 0x100003c9, 8)) | (register, 0x4040, 8) | (unique, 0x100003c1, 8), (unique, 0x100003c9, 8) | inferred |
| 50 | 0x7bef04 | (register, 0x40d8, 8) = phi((unique, 0x10000461, 8), (unique, 0x10000469, 8)) | (register, 0x40d8, 8) | (unique, 0x10000461, 8), (unique, 0x10000469, 8) | inferred |
| 51 | 0x7bef04 | (register, 0x40e0, 8) = phi((unique, 0x10000471, 8), (unique, 0x10000479, 8)) | (register, 0x40e0, 8) | (unique, 0x10000471, 8), (unique, 0x10000479, 8) | inferred |
| 52 | 0x7bef04 | (register, 0x4010, 4) = phi((unique, 0x1000048d, 4), (unique, 0x10000491, 4)) | (register, 0x4010, 4) | (unique, 0x1000048d, 4), (unique, 0x10000491, 4) | inferred |
| 53 | 0x7bef04 | (ram, 0x98df8c, 1) = phi((ram, 0x98df8c, 1), (ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (ram, 0x98df8c, 1) | inferred |
| 54 | 0x7bef10 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (const, 0xa9, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (const, 0xa9, 4) | inferred |
| 55 | 0x7bef10 | if ((unique, 0x2200, 1)) goto (ram, 0x7befec, 1) |  | (ram, 0x7befec, 1), (unique, 0x2200, 1) | inferred |
| 56 | 0x7bef14 | (unique, 0x79a00, 4) = (register, 0x4018, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 57 | 0x7bef1c | (unique, 0x2400, 1) = int_sless((unique, 0x79a00, 4), (const, 0xa9, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (const, 0xa9, 4) | inferred |
| 58 | 0x7bef1c | if ((unique, 0x2400, 1)) goto (ram, 0x7bf0d0, 1) |  | (ram, 0x7bf0d0, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x7bef1c | (unique, 0x10000381, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000381, 8) | (register, 0x4020, 8) | inferred |
| 60 | 0x7bef1c | (unique, 0x100003b9, 8) = copy((register, 0x4028, 8)) | (unique, 0x100003b9, 8) | (register, 0x4028, 8) | inferred |
| 61 | 0x7bef1c | (unique, 0x100003f1, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x7bef1c | (unique, 0x10000421, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000421, 8) | (register, 0x4040, 8) | inferred |
| 63 | 0x7bef1c | (unique, 0x10000441, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000441, 8) | (register, 0x40d8, 8) | inferred |
| 64 | 0x7bef1c | (unique, 0x10000459, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000459, 8) | (register, 0x40e0, 8) | inferred |
| 65 | 0x7bef1c | (unique, 0x10000489, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000489, 4) | (register, 0x4010, 4) | inferred |
| 66 | 0x7bef20 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x7bef24 | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 68 | 0x7bef28 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 69 | 0x7bef30 | (register, 0x5060, 4) = float_mult((register, 0x4000, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4), (const, 0x3f000000, 4) | inferred |
| 70 | 0x7bef34 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 71 | 0x7bef3c | (register, 0x5040, 4) = float_mult((register, 0x4040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4), (const, 0x3f000000, 4) | inferred |
| 72 | 0x7bef40 | (register, 0x40b0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 73 | 0x7bef44 | (unique, 0x176400, 4) = float_mult((register, 0x4028, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4028, 4), (const, 0x3f000000, 4) | inferred |
| 74 | 0x7bef44 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x7bef48 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x4, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x4, 4) | inferred |
| 76 | 0x7bef4c | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (register, 0x4018, 4) | exact |
| 77 | 0x7bef54 | (unique, 0x176400, 4) = float_mult((register, 0x40b0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x40b0, 4), (const, 0x3f000000, 4) | inferred |
| 78 | 0x7bef54 | (register, 0x5080, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x7bef58 | (unique, 0x176400, 4) = float_mult((register, 0x4020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4020, 4), (const, 0x3f000000, 4) | inferred |
| 80 | 0x7bef58 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x7bef5c | (register, 0x4050, 4) = subpiece((unique, 0x10000221, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x10000221, 8), (const, 0x0, 4) | inferred |
| 82 | 0x7bef5c | (unique, 0x10000221, 8) = int_right((unique, 0x100004a5, 8), (const, 0x20, 4)) | (unique, 0x10000221, 8) | (unique, 0x100004a5, 8), (const, 0x20, 4) | inferred |
| 83 | 0x7bef5c | (unique, 0x100004a5, 8) = cast((register, 0x4020, 8)) | (unique, 0x100004a5, 8) | (register, 0x4020, 8) | inferred |
| 84 | 0x7bef60 | (register, 0x5060, 4) = float_mult((register, 0x4040, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4), (const, 0x3f000000, 4) | inferred |
| 85 | 0x7bef64 | (register, 0x107, 1) = int_sless((unique, 0x23d00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 86 | 0x7bef6c | (register, 0x4058, 4) = subpiece((register, 0x40e0, 8), (const, 0x4, 4)) | (register, 0x4058, 4) | (register, 0x40e0, 8), (const, 0x4, 4) | inferred |
| 87 | 0x7bef70 | (unique, 0x176400, 4) = float_mult((register, 0x4050, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4050, 4), (const, 0x3f000000, 4) | inferred |
| 88 | 0x7bef70 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x7bef78 | (register, 0x40a8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 90 | 0x7bef7c | (unique, 0x176400, 4) = float_mult((register, 0x4058, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4058, 4), (const, 0x3f000000, 4) | inferred |
| 91 | 0x7bef7c | (register, 0x5080, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x7bef80 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 93 | 0x7bef80 | (unique, 0x34700, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 94 | 0x7bef80 | (unique, 0x34700, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4) | inferred |
| 95 | 0x7bef8c | (unique, 0x176400, 4) = float_mult((register, 0x40a8, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x40a8, 4), (const, 0x3f000000, 4) | inferred |
| 96 | 0x7bef8c | (register, 0x50a0, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x7bef90 | (unique, 0x29600, 8) = piece((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x29600, 8) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x7bef98 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 99 | 0x7bef9c | (register, 0x40c8, 8) = int_zext((unique, 0x100004ad, 4)) | (register, 0x40c8, 8) | (unique, 0x100004ad, 4) | inferred |
| 100 | 0x7bef9c | (unique, 0x100004ad, 4) = cast((register, 0x5020, 4)) | (unique, 0x100004ad, 4) | (register, 0x5020, 4) | inferred |
| 101 | 0x7befa0 | (unique, 0x29600, 8) = piece((unique, 0x29604, 4), (unique, 0x29600, 4)) | (unique, 0x29600, 8) | (unique, 0x29604, 4), (unique, 0x29600, 4) | inferred |
| 102 | 0x7befa0 | (unique, 0x29604, 4) = copy((register, 0x5080, 4)) | (unique, 0x29604, 4) | (register, 0x5080, 4) | inferred |
| 103 | 0x7befa0 | (unique, 0x29600, 4) = copy((register, 0x5080, 4)) | (unique, 0x29600, 4) | (register, 0x5080, 4) | inferred |
| 104 | 0x7befa4 | (register, 0x40d8, 8) = int_zext((unique, 0x100004b1, 4)) | (register, 0x40d8, 8) | (unique, 0x100004b1, 4) | inferred |
| 105 | 0x7befa4 | (unique, 0x100004b1, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100004b1, 4) | (register, 0x50a0, 4) | inferred |
| 106 | 0x7befc0 | (ram, 0x7bee3c, 8)((register, 0x40d0, 4), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x26500, 4), (VARIABLE, 0x0, 16), (VARIABLE, 0x10, 16), (unique, 0x10000178, 16), (unique, 0x100001b8, 16)) |  | (ram, 0x7bee3c, 8), (register, 0x40d0, 4), (register, 0x4008, 4), (... | inferred |
| 107 | 0x7befc0 | (VARIABLE, 0x10, 16) = piece((register, 0x4038, 8), (register, 0x4030, 8)) | (VARIABLE, 0x10, 16) | (register, 0x4038, 8), (register, 0x4030, 8) | inferred |
| 108 | 0x7befc0 | (VARIABLE, 0x0, 16) = piece((register, 0x4028, 8), (register, 0x4020, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4028, 8), (register, 0x4020, 8) | inferred |
| 109 | 0x7befc0 | (unique, 0x10000178, 16) = piece((unique, 0x10000184, 4), (unique, 0x10000178, 12)) | (unique, 0x10000178, 16) | (unique, 0x10000184, 4), (unique, 0x10000178, 12) | inferred |
| 110 | 0x7befc0 | (unique, 0x100001b8, 16) = piece((unique, 0x100001c4, 4), (unique, 0x100001b8, 12)) | (unique, 0x100001b8, 16) | (unique, 0x100001c4, 4), (unique, 0x100001b8, 12) | inferred |
| 111 | 0x7befc0 | (unique, 0x10000178, 12) = piece((unique, 0x10000180, 4), (unique, 0x10000178, 8)) | (unique, 0x10000178, 12) | (unique, 0x10000180, 4), (unique, 0x10000178, 8) | inferred |
| 112 | 0x7befc0 | (unique, 0x100001b8, 12) = piece((unique, 0x100001c0, 4), (unique, 0x100001b8, 8)) | (unique, 0x100001b8, 12) | (unique, 0x100001c0, 4), (unique, 0x100001b8, 8) | inferred |
| 113 | 0x7befc0 | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0x17b, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0x17b, 4) | inferred |
| 114 | 0x7befc0 | (unique, 0x10000180, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000180, 4) | (register, 0x5020, 4) | inferred |
| 115 | 0x7befc0 | (unique, 0x100001c0, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100001c0, 4) | (register, 0x50a0, 4) | inferred |
| 116 | 0x7befc0 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 117 | 0x7befc0 | (register, 0x40dc, 1) = subpiece((unique, 0x10000229, 8), (const, 0x0, 4)) | (register, 0x40dc, 1) | (unique, 0x10000229, 8), (const, 0x0, 4) | inferred |
| 118 | 0x7befc0 | (register, 0x40dd, 1) = subpiece((unique, 0x10000231, 8), (const, 0x0, 4)) | (register, 0x40dd, 1) | (unique, 0x10000231, 8), (const, 0x0, 4) | inferred |
| 119 | 0x7befc0 | (register, 0x40de, 2) = subpiece((unique, 0x10000239, 8), (const, 0x0, 4)) | (register, 0x40de, 2) | (unique, 0x10000239, 8), (const, 0x0, 4) | inferred |
| 120 | 0x7befc0 | (register, 0x403d, 3) = piece((register, 0x403e, 2), (register, 0x403d, 1)) | (register, 0x403d, 3) | (register, 0x403e, 2), (register, 0x403d, 1) | inferred |
| 121 | 0x7befc0 | (register, 0x403c, 4) = piece((register, 0x403d, 3), (register, 0x403c, 1)) | (register, 0x403c, 4) | (register, 0x403d, 3), (register, 0x403c, 1) | inferred |
| 122 | 0x7befc0 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 123 | 0x7befc0 | (register, 0x4038, 4) = copy((unique, 0x100004b5, 4)) | (register, 0x4038, 4) | (unique, 0x100004b5, 4) | inferred |
| 124 | 0x7befc0 | (register, 0x403c, 1) = copy((register, 0x40dc, 1)) | (register, 0x403c, 1) | (register, 0x40dc, 1) | inferred |
| 125 | 0x7befc0 | (register, 0x403d, 1) = copy((register, 0x40dd, 1)) | (register, 0x403d, 1) | (register, 0x40dd, 1) | inferred |
| 126 | 0x7befc0 | (register, 0x403e, 2) = copy((register, 0x40de, 2)) | (register, 0x403e, 2) | (register, 0x40de, 2) | inferred |
| 127 | 0x7befc0 | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 128 | 0x7befc0 | (register, 0x40e4, 4) = subpiece((register, 0x40e0, 8), (const, 0x4, 4)) | (register, 0x40e4, 4) | (register, 0x40e0, 8), (const, 0x4, 4) | inferred |
| 129 | 0x7befc0 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 130 | 0x7befc0 | (register, 0x4030, 4) = copy((register, 0x40e0, 4)) | (register, 0x4030, 4) | (register, 0x40e0, 4) | inferred |
| 131 | 0x7befc0 | (register, 0x4034, 4) = copy((register, 0x40e4, 4)) | (register, 0x4034, 4) | (register, 0x40e4, 4) | inferred |
| 132 | 0x7befc0 | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 133 | 0x7befc0 | (register, 0x402c, 1) = subpiece((unique, 0x10000241, 8), (const, 0x0, 4)) | (register, 0x402c, 1) | (unique, 0x10000241, 8), (const, 0x0, 4) | inferred |
| 134 | 0x7befc0 | (register, 0x402d, 1) = subpiece((unique, 0x10000249, 8), (const, 0x0, 4)) | (register, 0x402d, 1) | (unique, 0x10000249, 8), (const, 0x0, 4) | inferred |
| 135 | 0x7befc0 | (register, 0x402e, 2) = subpiece((unique, 0x10000251, 8), (const, 0x0, 4)) | (register, 0x402e, 2) | (unique, 0x10000251, 8), (const, 0x0, 4) | inferred |
| 136 | 0x7befc0 | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 137 | 0x7befc0 | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 138 | 0x7befc0 | (register, 0x4028, 8) = piece((register, 0x402c, 4), (register, 0x4028, 4)) | (register, 0x4028, 8) | (register, 0x402c, 4), (register, 0x4028, 4) | inferred |
| 139 | 0x7befc0 | (register, 0x4028, 4) = copy((unique, 0x100004b9, 4)) | (register, 0x4028, 4) | (unique, 0x100004b9, 4) | inferred |
| 140 | 0x7befc0 | (register, 0x402c, 1) = copy((register, 0x402c, 1)) | (register, 0x402c, 1) | (register, 0x402c, 1) | inferred |
| 141 | 0x7befc0 | (register, 0x402d, 1) = copy((register, 0x402d, 1)) | (register, 0x402d, 1) | (register, 0x402d, 1) | inferred |
| 142 | 0x7befc0 | (register, 0x402e, 2) = copy((register, 0x402e, 2)) | (register, 0x402e, 2) | (register, 0x402e, 2) | inferred |
| 143 | 0x7befc0 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 144 | 0x7befc0 | (register, 0x4024, 4) = subpiece((unique, 0x10000259, 8), (const, 0x0, 4)) | (register, 0x4024, 4) | (unique, 0x10000259, 8), (const, 0x0, 4) | inferred |
| 145 | 0x7befc0 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 146 | 0x7befc0 | (register, 0x4020, 4) = copy((unique, 0x100004c5, 4)) | (register, 0x4020, 4) | (unique, 0x100004c5, 4) | inferred |
| 147 | 0x7befc0 | (register, 0x4024, 4) = copy((unique, 0x100004c9, 4)) | (register, 0x4024, 4) | (unique, 0x100004c9, 4) | inferred |
| 148 | 0x7befc0 | (unique, 0x10000185, 3) = piece((unique, 0x10000186, 2), (unique, 0x10000185, 1)) | (unique, 0x10000185, 3) | (unique, 0x10000186, 2), (unique, 0x10000185, 1) | inferred |
| 149 | 0x7befc0 | (unique, 0x10000184, 4) = piece((unique, 0x10000185, 3), (unique, 0x10000184, 1)) | (unique, 0x10000184, 4) | (unique, 0x10000185, 3), (unique, 0x10000184, 1) | inferred |
| 150 | 0x7befc0 | (unique, 0x10000184, 1) = copy((const, 0x0, 1)) | (unique, 0x10000184, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x7befc0 | (unique, 0x10000185, 1) = copy((const, 0x0, 1)) | (unique, 0x10000185, 1) | (const, 0x0, 1) | inferred |
| 152 | 0x7befc0 | (unique, 0x10000186, 2) = copy((const, 0x0, 2)) | (unique, 0x10000186, 2) | (const, 0x0, 2) | inferred |
| 153 | 0x7befc0 | (unique, 0x10000178, 8) = piece((unique, 0x1000017c, 4), (unique, 0x10000178, 4)) | (unique, 0x10000178, 8) | (unique, 0x1000017c, 4), (unique, 0x10000178, 4) | inferred |
| 154 | 0x7befc0 | (unique, 0x10000178, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000178, 4) | (register, 0x5000, 4) | inferred |
| 155 | 0x7befc0 | (unique, 0x1000017c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000017c, 4) | (register, 0x5040, 4) | inferred |
| 156 | 0x7befc0 | (unique, 0x100001c5, 3) = piece((unique, 0x100001c6, 2), (unique, 0x100001c5, 1)) | (unique, 0x100001c5, 3) | (unique, 0x100001c6, 2), (unique, 0x100001c5, 1) | inferred |
| 157 | 0x7befc0 | (unique, 0x100001c4, 4) = piece((unique, 0x100001c5, 3), (unique, 0x100001c4, 1)) | (unique, 0x100001c4, 4) | (unique, 0x100001c5, 3), (unique, 0x100001c4, 1) | inferred |
| 158 | 0x7befc0 | (unique, 0x100001c4, 1) = copy((const, 0x0, 1)) | (unique, 0x100001c4, 1) | (const, 0x0, 1) | inferred |
| 159 | 0x7befc0 | (unique, 0x100001c5, 1) = copy((const, 0x0, 1)) | (unique, 0x100001c5, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x7befc0 | (unique, 0x100001c6, 2) = copy((const, 0x0, 2)) | (unique, 0x100001c6, 2) | (const, 0x0, 2) | inferred |
| 161 | 0x7befc0 | (unique, 0x100001b8, 8) = piece((unique, 0x100001bc, 4), (unique, 0x100001b8, 4)) | (unique, 0x100001b8, 8) | (unique, 0x100001bc, 4), (unique, 0x100001b8, 4) | inferred |
| 162 | 0x7befc0 | (unique, 0x100001b8, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001b8, 4) | (register, 0x5080, 4) | inferred |
| 163 | 0x7befc0 | (unique, 0x100001bc, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001bc, 4) | (register, 0x5080, 4) | inferred |
| 164 | 0x7befc0 | (unique, 0x10000229, 8) = int_right((register, 0x40d8, 8), (const, 0x20, 4)) | (unique, 0x10000229, 8) | (register, 0x40d8, 8), (const, 0x20, 4) | inferred |
| 165 | 0x7befc0 | (unique, 0x10000231, 8) = int_right((register, 0x40d8, 8), (const, 0x28, 4)) | (unique, 0x10000231, 8) | (register, 0x40d8, 8), (const, 0x28, 4) | inferred |
| 166 | 0x7befc0 | (unique, 0x10000239, 8) = int_right((register, 0x40d8, 8), (const, 0x30, 4)) | (unique, 0x10000239, 8) | (register, 0x40d8, 8), (const, 0x30, 4) | inferred |
| 167 | 0x7befc0 | (unique, 0x10000241, 8) = int_right((register, 0x4028, 8), (const, 0x20, 4)) | (unique, 0x10000241, 8) | (register, 0x4028, 8), (const, 0x20, 4) | inferred |
| 168 | 0x7befc0 | (unique, 0x10000249, 8) = int_right((register, 0x4028, 8), (const, 0x28, 4)) | (unique, 0x10000249, 8) | (register, 0x4028, 8), (const, 0x28, 4) | inferred |
| 169 | 0x7befc0 | (unique, 0x10000251, 8) = int_right((register, 0x4028, 8), (const, 0x30, 4)) | (unique, 0x10000251, 8) | (register, 0x4028, 8), (const, 0x30, 4) | inferred |
| 170 | 0x7befc0 | (unique, 0x10000259, 8) = int_right((unique, 0x100004bd, 8), (const, 0x20, 4)) | (unique, 0x10000259, 8) | (unique, 0x100004bd, 8), (const, 0x20, 4) | inferred |
| 171 | 0x7befc0 | (unique, 0x100004b5, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100004b5, 4) | (register, 0x40d8, 4) | inferred |
| 172 | 0x7befc0 | (unique, 0x100004b9, 4) = cast((register, 0x4028, 4)) | (unique, 0x100004b9, 4) | (register, 0x4028, 4) | inferred |
| 173 | 0x7befc0 | (unique, 0x100004bd, 8) = cast((register, 0x4020, 8)) | (unique, 0x100004bd, 8) | (register, 0x4020, 8) | inferred |
| 174 | 0x7befc0 | (unique, 0x100004c5, 4) = cast((register, 0x4020, 4)) | (unique, 0x100004c5, 4) | (register, 0x4020, 4) | inferred |
| 175 | 0x7befc0 | (unique, 0x100004c9, 4) = cast((register, 0x4024, 4)) | (unique, 0x100004c9, 4) | (register, 0x4024, 4) | inferred |
| 176 | 0x7befe4 | (unique, 0x31300, 1) = int_equal((ram, 0x98df8c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x98df8c, 1), (const, 0x0, 1) | inferred |
| 177 | 0x7befe4 | if ((unique, 0x31300, 1)) goto (ram, 0x7bef04, 1) |  | (ram, 0x7bef04, 1), (unique, 0x31300, 1) | inferred |
| 178 | 0x7befe4 | (unique, 0x10000349, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000349, 8) | (register, 0x40d8, 8) | inferred |
| 179 | 0x7befe4 | (unique, 0x10000359, 8) = copy((unique, 0x29600, 8)) | (unique, 0x10000359, 8) | (unique, 0x29600, 8) | inferred |
| 180 | 0x7befe4 | (unique, 0x10000391, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000391, 8) | (register, 0x40c8, 8) | inferred |
| 181 | 0x7befe4 | (unique, 0x100003c9, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100003c9, 8) | (register, 0x40e0, 8) | inferred |
| 182 | 0x7befe4 | (unique, 0x10000469, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000469, 8) | (register, 0x40d8, 8) | inferred |
| 183 | 0x7befe4 | (unique, 0x10000479, 8) = copy((unique, 0x29600, 8)) | (unique, 0x10000479, 8) | (unique, 0x29600, 8) | inferred |
| 184 | 0x7befe4 | (unique, 0x10000491, 4) = copy((unique, 0x26500, 4)) | (unique, 0x10000491, 4) | (unique, 0x26500, 4) | inferred |
| 185 | 0x7beffc | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 186 | 0x7bf004 | (unique, 0x176400, 4) = float_mult((register, 0x4028, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4028, 4), (const, 0x3f000000, 4) | inferred |
| 187 | 0x7bf004 | (register, 0x5020, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x7bf008 | (register, 0x4060, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 189 | 0x7bf00c | (unique, 0x23d00, 4) = (register, 0x40d0, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (register, 0x4008, 4) | exact |
| 190 | 0x7bf010 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 191 | 0x7bf018 | (unique, 0x176400, 4) = float_mult((register, 0x4060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4060, 4), (const, 0x3f000000, 4) | inferred |
| 192 | 0x7bf018 | (register, 0x5040, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 193 | 0x7bf01c | (register, 0x40e0, 8) = int_zext((unique, 0x100004cd, 4)) | (register, 0x40e0, 8) | (unique, 0x100004cd, 4) | inferred |
| 194 | 0x7bf01c | (unique, 0x100004cd, 4) = cast((register, 0x5020, 4)) | (unique, 0x100004cd, 4) | (register, 0x5020, 4) | inferred |
| 195 | 0x7bf020 | (register, 0x4048, 4) = subpiece((unique, 0x10000261, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000261, 8), (const, 0x0, 4) | inferred |
| 196 | 0x7bf020 | (unique, 0x10000261, 8) = int_right((unique, 0x100004d1, 8), (const, 0x20, 4)) | (unique, 0x10000261, 8) | (unique, 0x100004d1, 8), (const, 0x20, 4) | inferred |
| 197 | 0x7bf020 | (unique, 0x100004d1, 8) = cast((register, 0x4020, 8)) | (unique, 0x100004d1, 8) | (register, 0x4020, 8) | inferred |
| 198 | 0x7bf024 | (unique, 0x176400, 4) = float_mult((register, 0x4020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4020, 4), (const, 0x3f000000, 4) | inferred |
| 199 | 0x7bf024 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x7bf028 | (register, 0x107, 1) = int_sless((unique, 0x23d00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 201 | 0x7bf02c | (unique, 0x176400, 4) = float_mult((register, 0x4048, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4048, 4), (const, 0x3f000000, 4) | inferred |
| 202 | 0x7bf02c | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 203 | 0x7bf034 | (register, 0x4050, 4) = subpiece((register, 0x4058, 8), (const, 0x4, 4)) | (register, 0x4050, 4) | (register, 0x4058, 8), (const, 0x4, 4) | inferred |
| 204 | 0x7bf03c | (register, 0x4058, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 205 | 0x7bf040 | (unique, 0x176400, 4) = float_mult((register, 0x4050, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4050, 4), (const, 0x3f000000, 4) | inferred |
| 206 | 0x7bf040 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 207 | 0x7bf044 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 208 | 0x7bf044 | (unique, 0x34700, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 209 | 0x7bf044 | (unique, 0x34700, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4) | inferred |
| 210 | 0x7bf04c | (unique, 0x176400, 4) = float_mult((register, 0x4058, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x4058, 4), (const, 0x3f000000, 4) | inferred |
| 211 | 0x7bf04c | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x7bf050 | (unique, 0x29600, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x29600, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 213 | 0x7bf058 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 214 | 0x7bf05c | (unique, 0x29600, 8) = piece((unique, 0x29604, 4), (unique, 0x29600, 4)) | (unique, 0x29600, 8) | (unique, 0x29604, 4), (unique, 0x29600, 4) | inferred |
| 215 | 0x7bf05c | (unique, 0x29604, 4) = copy((register, 0x5040, 4)) | (unique, 0x29604, 4) | (register, 0x5040, 4) | inferred |
| 216 | 0x7bf05c | (unique, 0x29600, 4) = copy((register, 0x5040, 4)) | (unique, 0x29600, 4) | (register, 0x5040, 4) | inferred |
| 217 | 0x7bf060 | (register, 0x40b0, 8) = int_zext((unique, 0x100004d9, 4)) | (register, 0x40b0, 8) | (unique, 0x100004d9, 4) | inferred |
| 218 | 0x7bf060 | (unique, 0x100004d9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004d9, 4) | (register, 0x5000, 4) | inferred |
| 219 | 0x7bf084 | (ram, 0x7bee3c, 8)((register, 0x40d0, 4), (unique, 0x26500, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (VARIABLE, 0x10, 16), (unique, 0x10000188, 16), (unique, 0x100001c8, 16)) |  | (ram, 0x7bee3c, 8), (register, 0x40d0, 4), (unique, 0x26500, 4), (r... | inferred |
| 220 | 0x7bf084 | (VARIABLE, 0x10, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x20, 12)) | (VARIABLE, 0x10, 16) | (register, 0x403c, 4), (VARIABLE, 0x20, 12) | inferred |
| 221 | 0x7bf084 | (VARIABLE, 0x0, 16) = piece((register, 0x4028, 8), (register, 0x4020, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4028, 8), (register, 0x4020, 8) | inferred |
| 222 | 0x7bf084 | (VARIABLE, 0x20, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x20, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 223 | 0x7bf084 | (unique, 0x10000188, 16) = piece((unique, 0x10000190, 8), (unique, 0x10000188, 8)) | (unique, 0x10000188, 16) | (unique, 0x10000190, 8), (unique, 0x10000188, 8) | inferred |
| 224 | 0x7bf084 | (unique, 0x100001c8, 16) = piece((unique, 0x100001d4, 4), (unique, 0x100001c8, 12)) | (unique, 0x100001c8, 16) | (unique, 0x100001d4, 4), (unique, 0x100001c8, 12) | inferred |
| 225 | 0x7bf084 | (unique, 0x100001c8, 12) = piece((unique, 0x100001d0, 4), (unique, 0x100001c8, 8)) | (unique, 0x100001c8, 12) | (unique, 0x100001d0, 4), (unique, 0x100001c8, 8) | inferred |
| 226 | 0x7bf084 | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0x2bf, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0x2bf, 4) | inferred |
| 227 | 0x7bf084 | (register, 0x4038, 4) = copy((register, 0x5020, 4)) | (register, 0x4038, 4) | (register, 0x5020, 4) | inferred |
| 228 | 0x7bf084 | (unique, 0x100001d0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001d0, 4) | (register, 0x5000, 4) | inferred |
| 229 | 0x7bf084 | (register, 0x403d, 3) = piece((register, 0x403e, 2), (register, 0x403d, 1)) | (register, 0x403d, 3) | (register, 0x403e, 2), (register, 0x403d, 1) | inferred |
| 230 | 0x7bf084 | (register, 0x403c, 4) = piece((register, 0x403d, 3), (register, 0x403c, 1)) | (register, 0x403c, 4) | (register, 0x403d, 3), (register, 0x403c, 1) | inferred |
| 231 | 0x7bf084 | (register, 0x403c, 1) = copy((const, 0x0, 1)) | (register, 0x403c, 1) | (const, 0x0, 1) | inferred |
| 232 | 0x7bf084 | (register, 0x403d, 1) = copy((const, 0x0, 1)) | (register, 0x403d, 1) | (const, 0x0, 1) | inferred |
| 233 | 0x7bf084 | (register, 0x403e, 2) = copy((const, 0x0, 2)) | (register, 0x403e, 2) | (const, 0x0, 2) | inferred |
| 234 | 0x7bf084 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 235 | 0x7bf084 | (register, 0x4030, 4) = copy((register, 0x5000, 4)) | (register, 0x4030, 4) | (register, 0x5000, 4) | inferred |
| 236 | 0x7bf084 | (register, 0x4034, 4) = copy((register, 0x5020, 4)) | (register, 0x4034, 4) | (register, 0x5020, 4) | inferred |
| 237 | 0x7bf084 | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 238 | 0x7bf084 | (register, 0x402c, 1) = subpiece((unique, 0x10000269, 8), (const, 0x0, 4)) | (register, 0x402c, 1) | (unique, 0x10000269, 8), (const, 0x0, 4) | inferred |
| 239 | 0x7bf084 | (register, 0x402d, 1) = subpiece((unique, 0x10000271, 8), (const, 0x0, 4)) | (register, 0x402d, 1) | (unique, 0x10000271, 8), (const, 0x0, 4) | inferred |
| 240 | 0x7bf084 | (register, 0x402e, 2) = subpiece((unique, 0x10000279, 8), (const, 0x0, 4)) | (register, 0x402e, 2) | (unique, 0x10000279, 8), (const, 0x0, 4) | inferred |
| 241 | 0x7bf084 | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 242 | 0x7bf084 | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 243 | 0x7bf084 | (register, 0x4028, 8) = piece((register, 0x402c, 4), (register, 0x4028, 4)) | (register, 0x4028, 8) | (register, 0x402c, 4), (register, 0x4028, 4) | inferred |
| 244 | 0x7bf084 | (register, 0x4028, 4) = copy((unique, 0x100004e1, 4)) | (register, 0x4028, 4) | (unique, 0x100004e1, 4) | inferred |
| 245 | 0x7bf084 | (register, 0x402c, 1) = copy((register, 0x402c, 1)) | (register, 0x402c, 1) | (register, 0x402c, 1) | inferred |
| 246 | 0x7bf084 | (register, 0x402d, 1) = copy((register, 0x402d, 1)) | (register, 0x402d, 1) | (register, 0x402d, 1) | inferred |
| 247 | 0x7bf084 | (register, 0x402e, 2) = copy((register, 0x402e, 2)) | (register, 0x402e, 2) | (register, 0x402e, 2) | inferred |
| 248 | 0x7bf084 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 249 | 0x7bf084 | (register, 0x4024, 4) = subpiece((unique, 0x10000281, 8), (const, 0x0, 4)) | (register, 0x4024, 4) | (unique, 0x10000281, 8), (const, 0x0, 4) | inferred |
| 250 | 0x7bf084 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 251 | 0x7bf084 | (register, 0x4020, 4) = copy((unique, 0x100004ed, 4)) | (register, 0x4020, 4) | (unique, 0x100004ed, 4) | inferred |
| 252 | 0x7bf084 | (register, 0x4024, 4) = copy((unique, 0x100004f1, 4)) | (register, 0x4024, 4) | (unique, 0x100004f1, 4) | inferred |
| 253 | 0x7bf084 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 254 | 0x7bf084 | (register, 0x4054, 1) = subpiece((unique, 0x10000289, 8), (const, 0x0, 4)) | (register, 0x4054, 1) | (unique, 0x10000289, 8), (const, 0x0, 4) | inferred |
| 255 | 0x7bf084 | (register, 0x4055, 1) = subpiece((unique, 0x10000291, 8), (const, 0x0, 4)) | (register, 0x4055, 1) | (unique, 0x10000291, 8), (const, 0x0, 4) | inferred |
| 256 | 0x7bf084 | (register, 0x4056, 2) = subpiece((unique, 0x10000299, 8), (const, 0x0, 4)) | (register, 0x4056, 2) | (unique, 0x10000299, 8), (const, 0x0, 4) | inferred |
| 257 | 0x7bf084 | (unique, 0x10000195, 3) = piece((unique, 0x10000196, 2), (unique, 0x10000195, 1)) | (unique, 0x10000195, 3) | (unique, 0x10000196, 2), (unique, 0x10000195, 1) | inferred |
| 258 | 0x7bf084 | (unique, 0x10000194, 4) = piece((unique, 0x10000195, 3), (unique, 0x10000194, 1)) | (unique, 0x10000194, 4) | (unique, 0x10000195, 3), (unique, 0x10000194, 1) | inferred |
| 259 | 0x7bf084 | (unique, 0x10000190, 8) = piece((unique, 0x10000194, 4), (unique, 0x10000190, 4)) | (unique, 0x10000190, 8) | (unique, 0x10000194, 4), (unique, 0x10000190, 4) | inferred |
| 260 | 0x7bf084 | (unique, 0x10000190, 4) = copy((unique, 0x100004dd, 4)) | (unique, 0x10000190, 4) | (unique, 0x100004dd, 4) | inferred |
| 261 | 0x7bf084 | (unique, 0x10000194, 1) = copy((register, 0x4054, 1)) | (unique, 0x10000194, 1) | (register, 0x4054, 1) | inferred |
| 262 | 0x7bf084 | (unique, 0x10000195, 1) = copy((register, 0x4055, 1)) | (unique, 0x10000195, 1) | (register, 0x4055, 1) | inferred |
| 263 | 0x7bf084 | (unique, 0x10000196, 2) = copy((register, 0x4056, 2)) | (unique, 0x10000196, 2) | (register, 0x4056, 2) | inferred |
| 264 | 0x7bf084 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 265 | 0x7bf084 | (register, 0x405c, 4) = subpiece((register, 0x4058, 8), (const, 0x4, 4)) | (register, 0x405c, 4) | (register, 0x4058, 8), (const, 0x4, 4) | inferred |
| 266 | 0x7bf084 | (unique, 0x10000188, 8) = piece((unique, 0x1000018c, 4), (unique, 0x10000188, 4)) | (unique, 0x10000188, 8) | (unique, 0x1000018c, 4), (unique, 0x10000188, 4) | inferred |
| 267 | 0x7bf084 | (unique, 0x10000188, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000188, 4) | (register, 0x4058, 4) | inferred |
| 268 | 0x7bf084 | (unique, 0x1000018c, 4) = copy((register, 0x405c, 4)) | (unique, 0x1000018c, 4) | (register, 0x405c, 4) | inferred |
| 269 | 0x7bf084 | (unique, 0x100001d5, 3) = piece((unique, 0x100001d6, 2), (unique, 0x100001d5, 1)) | (unique, 0x100001d5, 3) | (unique, 0x100001d6, 2), (unique, 0x100001d5, 1) | inferred |
| 270 | 0x7bf084 | (unique, 0x100001d4, 4) = piece((unique, 0x100001d5, 3), (unique, 0x100001d4, 1)) | (unique, 0x100001d4, 4) | (unique, 0x100001d5, 3), (unique, 0x100001d4, 1) | inferred |
| 271 | 0x7bf084 | (unique, 0x100001d4, 1) = copy((const, 0x0, 1)) | (unique, 0x100001d4, 1) | (const, 0x0, 1) | inferred |
| 272 | 0x7bf084 | (unique, 0x100001d5, 1) = copy((const, 0x0, 1)) | (unique, 0x100001d5, 1) | (const, 0x0, 1) | inferred |
| 273 | 0x7bf084 | (unique, 0x100001d6, 2) = copy((const, 0x0, 2)) | (unique, 0x100001d6, 2) | (const, 0x0, 2) | inferred |
| 274 | 0x7bf084 | (unique, 0x100001c8, 8) = piece((unique, 0x100001cc, 4), (unique, 0x100001c8, 4)) | (unique, 0x100001c8, 8) | (unique, 0x100001cc, 4), (unique, 0x100001c8, 4) | inferred |
| 275 | 0x7bf084 | (unique, 0x100001c8, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001c8, 4) | (register, 0x5040, 4) | inferred |
| 276 | 0x7bf084 | (unique, 0x100001cc, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001cc, 4) | (register, 0x5040, 4) | inferred |
| 277 | 0x7bf084 | (unique, 0x10000269, 8) = int_right((register, 0x4028, 8), (const, 0x20, 4)) | (unique, 0x10000269, 8) | (register, 0x4028, 8), (const, 0x20, 4) | inferred |
| 278 | 0x7bf084 | (unique, 0x10000271, 8) = int_right((register, 0x4028, 8), (const, 0x28, 4)) | (unique, 0x10000271, 8) | (register, 0x4028, 8), (const, 0x28, 4) | inferred |
| 279 | 0x7bf084 | (unique, 0x10000279, 8) = int_right((register, 0x4028, 8), (const, 0x30, 4)) | (unique, 0x10000279, 8) | (register, 0x4028, 8), (const, 0x30, 4) | inferred |
| 280 | 0x7bf084 | (unique, 0x10000281, 8) = int_right((unique, 0x100004e5, 8), (const, 0x20, 4)) | (unique, 0x10000281, 8) | (unique, 0x100004e5, 8), (const, 0x20, 4) | inferred |
| 281 | 0x7bf084 | (unique, 0x10000289, 8) = int_right((register, 0x4050, 8), (const, 0x20, 4)) | (unique, 0x10000289, 8) | (register, 0x4050, 8), (const, 0x20, 4) | inferred |
| 282 | 0x7bf084 | (unique, 0x10000291, 8) = int_right((register, 0x4050, 8), (const, 0x28, 4)) | (unique, 0x10000291, 8) | (register, 0x4050, 8), (const, 0x28, 4) | inferred |
| 283 | 0x7bf084 | (unique, 0x10000299, 8) = int_right((register, 0x4050, 8), (const, 0x30, 4)) | (unique, 0x10000299, 8) | (register, 0x4050, 8), (const, 0x30, 4) | inferred |
| 284 | 0x7bf084 | (unique, 0x100004dd, 4) = cast((register, 0x4050, 4)) | (unique, 0x100004dd, 4) | (register, 0x4050, 4) | inferred |
| 285 | 0x7bf084 | (unique, 0x100004e1, 4) = cast((register, 0x4028, 4)) | (unique, 0x100004e1, 4) | (register, 0x4028, 4) | inferred |
| 286 | 0x7bf084 | (unique, 0x100004e5, 8) = cast((register, 0x4020, 8)) | (unique, 0x100004e5, 8) | (register, 0x4020, 8) | inferred |
| 287 | 0x7bf084 | (unique, 0x100004ed, 4) = cast((register, 0x4020, 4)) | (unique, 0x100004ed, 4) | (register, 0x4020, 4) | inferred |
| 288 | 0x7bf084 | (unique, 0x100004f1, 4) = cast((register, 0x4024, 4)) | (unique, 0x100004f1, 4) | (register, 0x4024, 4) | inferred |
| 289 | 0x7bf0b0 | (unique, 0x31300, 1) = int_notequal((ram, 0x98df8c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x98df8c, 1), (const, 0x0, 1) | inferred |
| 290 | 0x7bf0b0 | if ((unique, 0x31300, 1)) goto (ram, 0x7beee4, 1) |  | (ram, 0x7beee4, 1), (unique, 0x31300, 1) | inferred |
| 291 | 0x7bf0b0 | (unique, 0x10000369, 8) = copy((unique, 0x29600, 8)) | (unique, 0x10000369, 8) | (unique, 0x29600, 8) | inferred |
| 292 | 0x7bf0b0 | (unique, 0x10000379, 8) = copy((unique, 0x29600, 8)) | (unique, 0x10000379, 8) | (unique, 0x29600, 8) | inferred |
| 293 | 0x7bf0b0 | (unique, 0x100003a1, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100003a1, 8) | (register, 0x40e0, 8) | inferred |
| 294 | 0x7bf0b0 | (unique, 0x100003b1, 8) = copy((register, 0x40e0, 8)) | (unique, 0x100003b1, 8) | (register, 0x40e0, 8) | inferred |
| 295 | 0x7bf0b0 | (unique, 0x100003d9, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100003d9, 8) | (register, 0x40b0, 8) | inferred |
| 296 | 0x7bf0b0 | (unique, 0x100003e9, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100003e9, 8) | (register, 0x40b0, 8) | inferred |
| 297 | 0x7bf0b0 | (unique, 0x10000409, 8) = copy((unique, 0x29600, 8)) | (unique, 0x10000409, 8) | (unique, 0x29600, 8) | inferred |
| 298 | 0x7bf0b0 | (unique, 0x10000419, 8) = copy((unique, 0x29600, 8)) | (unique, 0x10000419, 8) | (unique, 0x29600, 8) | inferred |
| 299 | 0x7bf0b0 | (unique, 0x10000439, 8) = copy((register, 0x4038, 8)) | (unique, 0x10000439, 8) | (register, 0x4038, 8) | inferred |
| 300 | 0x7bf0b0 | (unique, 0x10000451, 8) = copy((register, 0x4030, 8)) | (unique, 0x10000451, 8) | (register, 0x4030, 8) | inferred |
| 301 | 0x7bf0b0 | (unique, 0x10000485, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000485, 4) | (register, 0x4010, 4) | inferred |
| 302 | 0x7bf0b0 | (unique, 0x10000499, 4) = copy((unique, 0x26500, 4)) | (unique, 0x10000499, 4) | (unique, 0x26500, 4) | inferred |
| 303 | 0x7bf104 | (register, 0x4020, 8) = phi((unique, 0x10000371, 8), (unique, 0x10000379, 8), (unique, 0x10000381, 8), (unique, 0x29600, 8)) | (register, 0x4020, 8) | (unique, 0x10000371, 8), (unique, 0x10000379, 8), (unique, 0x100003... | inferred |
| 304 | 0x7bf104 | (register, 0x4028, 8) = phi((unique, 0x100003a9, 8), (unique, 0x100003b1, 8), (unique, 0x100003b9, 8), (register, 0x40c8, 8)) | (register, 0x4028, 8) | (unique, 0x100003a9, 8), (unique, 0x100003b1, 8), (unique, 0x100003... | inferred |
| 305 | 0x7bf104 | (register, 0x4050, 8) = phi((unique, 0x100003e1, 8), (unique, 0x100003e9, 8), (unique, 0x100003f1, 8), (unique, 0x10000349, 8)) | (register, 0x4050, 8) | (unique, 0x100003e1, 8), (unique, 0x100003e9, 8), (unique, 0x100003... | inferred |
| 306 | 0x7bf104 | (register, 0x4058, 8) = phi((unique, 0x10000411, 8), (unique, 0x10000419, 8), (unique, 0x10000421, 8), (unique, 0x100003c9, 8)) | (register, 0x4058, 8) | (unique, 0x10000411, 8), (unique, 0x10000419, 8), (unique, 0x100004... | inferred |
| 307 | 0x7bf104 | (register, 0x40b8, 8) = phi((unique, 0x10000431, 8), (unique, 0x10000439, 8), (unique, 0x10000441, 8), (register, 0x40d8, 8)) | (register, 0x40b8, 8) | (unique, 0x10000431, 8), (unique, 0x10000439, 8), (unique, 0x100004... | inferred |
| 308 | 0x7bf104 | (register, 0x40c8, 8) = phi((unique, 0x10000449, 8), (unique, 0x10000451, 8), (unique, 0x10000459, 8), (unique, 0x29600, 8)) | (register, 0x40c8, 8) | (unique, 0x10000449, 8), (unique, 0x10000451, 8), (unique, 0x100004... | inferred |
| 309 | 0x7bf104 | (register, 0x4010, 4) = phi((unique, 0x10000481, 4), (unique, 0x10000485, 4), (unique, 0x10000489, 4), (unique, 0x26500, 4)) | (register, 0x4010, 4) | (unique, 0x10000481, 4), (unique, 0x10000485, 4), (unique, 0x100004... | inferred |
| 310 | 0x7bf104 | (register, 0x40d0, 4) = phi((unique, 0x10000495, 4), (unique, 0x10000499, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x10000495, 4), (unique, 0x10000499, 4), (register, 0x40d0... | inferred |
| 311 | 0x7bf104 | (ram, 0x98df8c, 1) = phi((ram, 0x98df8c, 1), (ram, 0x98df8c, 1), (ram, 0x98df8c, 1), (ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (ram, 0x98df8c, 1), (ram, 0x98df8c, 1), (ram, 0... | inferred |
| 312 | 0x7bf138 | (ram, 0x7bf1ac, 8)((register, 0x40d0, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (VARIABLE, 0x10, 16), (unique, 0x10000198, 16), (stack, 0x10, 16), (const, 0x0, 4)) |  | (ram, 0x7bf1ac, 8), (register, 0x40d0, 4), (register, 0x4008, 4), (... | inferred |
| 313 | 0x7bf138 | (VARIABLE, 0x10, 16) = piece((register, 0x4038, 8), (register, 0x4030, 8)) | (VARIABLE, 0x10, 16) | (register, 0x4038, 8), (register, 0x4030, 8) | inferred |
| 314 | 0x7bf138 | (VARIABLE, 0x0, 16) = piece((register, 0x4028, 8), (register, 0x4020, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4028, 8), (register, 0x4020, 8) | inferred |
| 315 | 0x7bf138 | (unique, 0x10000198, 16) = piece((unique, 0x100001a0, 8), (unique, 0x10000198, 8)) | (unique, 0x10000198, 16) | (unique, 0x100001a0, 8), (unique, 0x10000198, 8) | inferred |
| 316 | 0x7bf138 | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0x1b8, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0x1b8, 4) | inferred |
| 317 | 0x7bf138 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 318 | 0x7bf138 | (register, 0x40bc, 1) = subpiece((unique, 0x100002a1, 8), (const, 0x0, 4)) | (register, 0x40bc, 1) | (unique, 0x100002a1, 8), (const, 0x0, 4) | inferred |
| 319 | 0x7bf138 | (register, 0x40bd, 1) = subpiece((unique, 0x100002a9, 8), (const, 0x0, 4)) | (register, 0x40bd, 1) | (unique, 0x100002a9, 8), (const, 0x0, 4) | inferred |
| 320 | 0x7bf138 | (register, 0x40be, 2) = subpiece((unique, 0x100002b1, 8), (const, 0x0, 4)) | (register, 0x40be, 2) | (unique, 0x100002b1, 8), (const, 0x0, 4) | inferred |
| 321 | 0x7bf138 | (register, 0x403d, 3) = piece((register, 0x403e, 2), (register, 0x403d, 1)) | (register, 0x403d, 3) | (register, 0x403e, 2), (register, 0x403d, 1) | inferred |
| 322 | 0x7bf138 | (register, 0x403c, 4) = piece((register, 0x403d, 3), (register, 0x403c, 1)) | (register, 0x403c, 4) | (register, 0x403d, 3), (register, 0x403c, 1) | inferred |
| 323 | 0x7bf138 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 324 | 0x7bf138 | (register, 0x4038, 4) = copy((unique, 0x10000511, 4)) | (register, 0x4038, 4) | (unique, 0x10000511, 4) | inferred |
| 325 | 0x7bf138 | (register, 0x403c, 1) = copy((register, 0x40bc, 1)) | (register, 0x403c, 1) | (register, 0x40bc, 1) | inferred |
| 326 | 0x7bf138 | (register, 0x403d, 1) = copy((register, 0x40bd, 1)) | (register, 0x403d, 1) | (register, 0x40bd, 1) | inferred |
| 327 | 0x7bf138 | (register, 0x403e, 2) = copy((register, 0x40be, 2)) | (register, 0x403e, 2) | (register, 0x40be, 2) | inferred |
| 328 | 0x7bf138 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 329 | 0x7bf138 | (register, 0x40cc, 4) = subpiece((register, 0x40c8, 8), (const, 0x4, 4)) | (register, 0x40cc, 4) | (register, 0x40c8, 8), (const, 0x4, 4) | inferred |
| 330 | 0x7bf138 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 331 | 0x7bf138 | (register, 0x4030, 4) = copy((register, 0x40c8, 4)) | (register, 0x4030, 4) | (register, 0x40c8, 4) | inferred |
| 332 | 0x7bf138 | (register, 0x4034, 4) = copy((register, 0x40cc, 4)) | (register, 0x4034, 4) | (register, 0x40cc, 4) | inferred |
| 333 | 0x7bf138 | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 334 | 0x7bf138 | (register, 0x402c, 1) = subpiece((unique, 0x100002b9, 8), (const, 0x0, 4)) | (register, 0x402c, 1) | (unique, 0x100002b9, 8), (const, 0x0, 4) | inferred |
| 335 | 0x7bf138 | (register, 0x402d, 1) = subpiece((unique, 0x100002c1, 8), (const, 0x0, 4)) | (register, 0x402d, 1) | (unique, 0x100002c1, 8), (const, 0x0, 4) | inferred |
| 336 | 0x7bf138 | (register, 0x402e, 2) = subpiece((unique, 0x100002c9, 8), (const, 0x0, 4)) | (register, 0x402e, 2) | (unique, 0x100002c9, 8), (const, 0x0, 4) | inferred |
| 337 | 0x7bf138 | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 338 | 0x7bf138 | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 339 | 0x7bf138 | (register, 0x4028, 8) = piece((register, 0x402c, 4), (register, 0x4028, 4)) | (register, 0x4028, 8) | (register, 0x402c, 4), (register, 0x4028, 4) | inferred |
| 340 | 0x7bf138 | (register, 0x4028, 4) = copy((unique, 0x10000515, 4)) | (register, 0x4028, 4) | (unique, 0x10000515, 4) | inferred |
| 341 | 0x7bf138 | (register, 0x402c, 1) = copy((register, 0x402c, 1)) | (register, 0x402c, 1) | (register, 0x402c, 1) | inferred |
| 342 | 0x7bf138 | (register, 0x402d, 1) = copy((register, 0x402d, 1)) | (register, 0x402d, 1) | (register, 0x402d, 1) | inferred |
| 343 | 0x7bf138 | (register, 0x402e, 2) = copy((register, 0x402e, 2)) | (register, 0x402e, 2) | (register, 0x402e, 2) | inferred |
| 344 | 0x7bf138 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 345 | 0x7bf138 | (register, 0x4024, 4) = subpiece((unique, 0x100002d1, 8), (const, 0x0, 4)) | (register, 0x4024, 4) | (unique, 0x100002d1, 8), (const, 0x0, 4) | inferred |
| 346 | 0x7bf138 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 347 | 0x7bf138 | (register, 0x4020, 4) = copy((unique, 0x10000521, 4)) | (register, 0x4020, 4) | (unique, 0x10000521, 4) | inferred |
| 348 | 0x7bf138 | (register, 0x4024, 4) = copy((unique, 0x10000525, 4)) | (register, 0x4024, 4) | (unique, 0x10000525, 4) | inferred |
| 349 | 0x7bf138 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 350 | 0x7bf138 | (register, 0x4054, 1) = subpiece((unique, 0x100002d9, 8), (const, 0x0, 4)) | (register, 0x4054, 1) | (unique, 0x100002d9, 8), (const, 0x0, 4) | inferred |
| 351 | 0x7bf138 | (register, 0x4055, 1) = subpiece((unique, 0x100002e1, 8), (const, 0x0, 4)) | (register, 0x4055, 1) | (unique, 0x100002e1, 8), (const, 0x0, 4) | inferred |
| 352 | 0x7bf138 | (register, 0x4056, 2) = subpiece((unique, 0x100002e9, 8), (const, 0x0, 4)) | (register, 0x4056, 2) | (unique, 0x100002e9, 8), (const, 0x0, 4) | inferred |
| 353 | 0x7bf138 | (unique, 0x100001a5, 3) = piece((unique, 0x100001a6, 2), (unique, 0x100001a5, 1)) | (unique, 0x100001a5, 3) | (unique, 0x100001a6, 2), (unique, 0x100001a5, 1) | inferred |
| 354 | 0x7bf138 | (unique, 0x100001a4, 4) = piece((unique, 0x100001a5, 3), (unique, 0x100001a4, 1)) | (unique, 0x100001a4, 4) | (unique, 0x100001a5, 3), (unique, 0x100001a4, 1) | inferred |
| 355 | 0x7bf138 | (unique, 0x100001a0, 8) = piece((unique, 0x100001a4, 4), (unique, 0x100001a0, 4)) | (unique, 0x100001a0, 8) | (unique, 0x100001a4, 4), (unique, 0x100001a0, 4) | inferred |
| 356 | 0x7bf138 | (unique, 0x100001a0, 4) = copy((unique, 0x1000050d, 4)) | (unique, 0x100001a0, 4) | (unique, 0x1000050d, 4) | inferred |
| 357 | 0x7bf138 | (unique, 0x100001a4, 1) = copy((register, 0x4054, 1)) | (unique, 0x100001a4, 1) | (register, 0x4054, 1) | inferred |
| 358 | 0x7bf138 | (unique, 0x100001a5, 1) = copy((register, 0x4055, 1)) | (unique, 0x100001a5, 1) | (register, 0x4055, 1) | inferred |
| 359 | 0x7bf138 | (unique, 0x100001a6, 2) = copy((register, 0x4056, 2)) | (unique, 0x100001a6, 2) | (register, 0x4056, 2) | inferred |
| 360 | 0x7bf138 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 361 | 0x7bf138 | (register, 0x405c, 4) = subpiece((register, 0x4058, 8), (const, 0x4, 4)) | (register, 0x405c, 4) | (register, 0x4058, 8), (const, 0x4, 4) | inferred |
| 362 | 0x7bf138 | (unique, 0x10000198, 8) = piece((unique, 0x1000019c, 4), (unique, 0x10000198, 4)) | (unique, 0x10000198, 8) | (unique, 0x1000019c, 4), (unique, 0x10000198, 4) | inferred |
| 363 | 0x7bf138 | (unique, 0x10000198, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000198, 4) | (register, 0x4058, 4) | inferred |
| 364 | 0x7bf138 | (unique, 0x1000019c, 4) = copy((register, 0x405c, 4)) | (unique, 0x1000019c, 4) | (register, 0x405c, 4) | inferred |
| 365 | 0x7bf138 | (unique, 0x100002a1, 8) = int_right((register, 0x40b8, 8), (const, 0x20, 4)) | (unique, 0x100002a1, 8) | (register, 0x40b8, 8), (const, 0x20, 4) | inferred |
| 366 | 0x7bf138 | (unique, 0x100002a9, 8) = int_right((register, 0x40b8, 8), (const, 0x28, 4)) | (unique, 0x100002a9, 8) | (register, 0x40b8, 8), (const, 0x28, 4) | inferred |
| 367 | 0x7bf138 | (unique, 0x100002b1, 8) = int_right((register, 0x40b8, 8), (const, 0x30, 4)) | (unique, 0x100002b1, 8) | (register, 0x40b8, 8), (const, 0x30, 4) | inferred |
| 368 | 0x7bf138 | (unique, 0x100002b9, 8) = int_right((register, 0x4028, 8), (const, 0x20, 4)) | (unique, 0x100002b9, 8) | (register, 0x4028, 8), (const, 0x20, 4) | inferred |
| 369 | 0x7bf138 | (unique, 0x100002c1, 8) = int_right((register, 0x4028, 8), (const, 0x28, 4)) | (unique, 0x100002c1, 8) | (register, 0x4028, 8), (const, 0x28, 4) | inferred |
| 370 | 0x7bf138 | (unique, 0x100002c9, 8) = int_right((register, 0x4028, 8), (const, 0x30, 4)) | (unique, 0x100002c9, 8) | (register, 0x4028, 8), (const, 0x30, 4) | inferred |
| 371 | 0x7bf138 | (unique, 0x100002d1, 8) = int_right((unique, 0x10000519, 8), (const, 0x20, 4)) | (unique, 0x100002d1, 8) | (unique, 0x10000519, 8), (const, 0x20, 4) | inferred |
| 372 | 0x7bf138 | (unique, 0x100002d9, 8) = int_right((unique, 0x100004f5, 8), (const, 0x20, 4)) | (unique, 0x100002d9, 8) | (unique, 0x100004f5, 8), (const, 0x20, 4) | inferred |
| 373 | 0x7bf138 | (unique, 0x100002e1, 8) = int_right((unique, 0x100004fd, 8), (const, 0x28, 4)) | (unique, 0x100002e1, 8) | (unique, 0x100004fd, 8), (const, 0x28, 4) | inferred |
| 374 | 0x7bf138 | (unique, 0x100002e9, 8) = int_right((unique, 0x10000505, 8), (const, 0x30, 4)) | (unique, 0x100002e9, 8) | (unique, 0x10000505, 8), (const, 0x30, 4) | inferred |
| 375 | 0x7bf138 | (unique, 0x100004f5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004f5, 8) | (register, 0x4050, 8) | inferred |
| 376 | 0x7bf138 | (unique, 0x100004fd, 8) = cast((register, 0x4050, 8)) | (unique, 0x100004fd, 8) | (register, 0x4050, 8) | inferred |
| 377 | 0x7bf138 | (unique, 0x10000505, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000505, 8) | (register, 0x4050, 8) | inferred |
| 378 | 0x7bf138 | (unique, 0x1000050d, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000050d, 4) | (register, 0x4050, 4) | inferred |
| 379 | 0x7bf138 | (unique, 0x10000511, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000511, 4) | (register, 0x40b8, 4) | inferred |
| 380 | 0x7bf138 | (unique, 0x10000515, 4) = cast((register, 0x4028, 4)) | (unique, 0x10000515, 4) | (register, 0x4028, 4) | inferred |
| 381 | 0x7bf138 | (unique, 0x10000519, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000519, 8) | (register, 0x4020, 8) | inferred |
| 382 | 0x7bf138 | (unique, 0x10000521, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000521, 4) | (register, 0x4020, 4) | inferred |
| 383 | 0x7bf138 | (unique, 0x10000525, 4) = cast((register, 0x4024, 4)) | (unique, 0x10000525, 4) | (register, 0x4024, 4) | inferred |
| 384 | 0x7bf178 | (ram, 0x7bf1ac, 8)((register, 0x40d0, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (VARIABLE, 0x10, 16), (unique, 0x100001a8, 16), (stack, 0x10, 16), (const, 0x1, 4)) |  | (ram, 0x7bf1ac, 8), (register, 0x40d0, 4), (register, 0x4008, 4), (... | inferred |
| 385 | 0x7bf178 | (VARIABLE, 0x10, 16) = piece((register, 0x4038, 8), (register, 0x4030, 8)) | (VARIABLE, 0x10, 16) | (register, 0x4038, 8), (register, 0x4030, 8) | inferred |
| 386 | 0x7bf178 | (VARIABLE, 0x0, 16) = piece((register, 0x4028, 8), (register, 0x4020, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4028, 8), (register, 0x4020, 8) | inferred |
| 387 | 0x7bf178 | (unique, 0x100001a8, 16) = piece((unique, 0x100001b0, 8), (unique, 0x100001a8, 8)) | (unique, 0x100001a8, 16) | (unique, 0x100001b0, 8), (unique, 0x100001a8, 8) | inferred |
| 388 | 0x7bf178 | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0x1d3, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0x1d3, 4) | inferred |
| 389 | 0x7bf178 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 390 | 0x7bf178 | (register, 0x40bc, 1) = subpiece((unique, 0x100002f1, 8), (const, 0x0, 4)) | (register, 0x40bc, 1) | (unique, 0x100002f1, 8), (const, 0x0, 4) | inferred |
| 391 | 0x7bf178 | (register, 0x40bd, 1) = subpiece((unique, 0x100002f9, 8), (const, 0x0, 4)) | (register, 0x40bd, 1) | (unique, 0x100002f9, 8), (const, 0x0, 4) | inferred |
| 392 | 0x7bf178 | (register, 0x40be, 2) = subpiece((unique, 0x10000301, 8), (const, 0x0, 4)) | (register, 0x40be, 2) | (unique, 0x10000301, 8), (const, 0x0, 4) | inferred |
| 393 | 0x7bf178 | (register, 0x403d, 3) = piece((register, 0x403e, 2), (register, 0x403d, 1)) | (register, 0x403d, 3) | (register, 0x403e, 2), (register, 0x403d, 1) | inferred |
| 394 | 0x7bf178 | (register, 0x403c, 4) = piece((register, 0x403d, 3), (register, 0x403c, 1)) | (register, 0x403c, 4) | (register, 0x403d, 3), (register, 0x403c, 1) | inferred |
| 395 | 0x7bf178 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 396 | 0x7bf178 | (register, 0x4038, 4) = copy((unique, 0x10000545, 4)) | (register, 0x4038, 4) | (unique, 0x10000545, 4) | inferred |
| 397 | 0x7bf178 | (register, 0x403c, 1) = copy((register, 0x40bc, 1)) | (register, 0x403c, 1) | (register, 0x40bc, 1) | inferred |
| 398 | 0x7bf178 | (register, 0x403d, 1) = copy((register, 0x40bd, 1)) | (register, 0x403d, 1) | (register, 0x40bd, 1) | inferred |
| 399 | 0x7bf178 | (register, 0x403e, 2) = copy((register, 0x40be, 2)) | (register, 0x403e, 2) | (register, 0x40be, 2) | inferred |
| 400 | 0x7bf178 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 401 | 0x7bf178 | (register, 0x40cc, 4) = subpiece((register, 0x40c8, 8), (const, 0x4, 4)) | (register, 0x40cc, 4) | (register, 0x40c8, 8), (const, 0x4, 4) | inferred |
| 402 | 0x7bf178 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 403 | 0x7bf178 | (register, 0x4030, 4) = copy((register, 0x40c8, 4)) | (register, 0x4030, 4) | (register, 0x40c8, 4) | inferred |
| 404 | 0x7bf178 | (register, 0x4034, 4) = copy((register, 0x40cc, 4)) | (register, 0x4034, 4) | (register, 0x40cc, 4) | inferred |
| 405 | 0x7bf178 | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 406 | 0x7bf178 | (register, 0x402c, 1) = subpiece((unique, 0x10000309, 8), (const, 0x0, 4)) | (register, 0x402c, 1) | (unique, 0x10000309, 8), (const, 0x0, 4) | inferred |
| 407 | 0x7bf178 | (register, 0x402d, 1) = subpiece((unique, 0x10000311, 8), (const, 0x0, 4)) | (register, 0x402d, 1) | (unique, 0x10000311, 8), (const, 0x0, 4) | inferred |
| 408 | 0x7bf178 | (register, 0x402e, 2) = subpiece((unique, 0x10000319, 8), (const, 0x0, 4)) | (register, 0x402e, 2) | (unique, 0x10000319, 8), (const, 0x0, 4) | inferred |
| 409 | 0x7bf178 | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 410 | 0x7bf178 | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 411 | 0x7bf178 | (register, 0x4028, 8) = piece((register, 0x402c, 4), (register, 0x4028, 4)) | (register, 0x4028, 8) | (register, 0x402c, 4), (register, 0x4028, 4) | inferred |
| 412 | 0x7bf178 | (register, 0x4028, 4) = copy((unique, 0x10000549, 4)) | (register, 0x4028, 4) | (unique, 0x10000549, 4) | inferred |
| 413 | 0x7bf178 | (register, 0x402c, 1) = copy((register, 0x402c, 1)) | (register, 0x402c, 1) | (register, 0x402c, 1) | inferred |
| 414 | 0x7bf178 | (register, 0x402d, 1) = copy((register, 0x402d, 1)) | (register, 0x402d, 1) | (register, 0x402d, 1) | inferred |
| 415 | 0x7bf178 | (register, 0x402e, 2) = copy((register, 0x402e, 2)) | (register, 0x402e, 2) | (register, 0x402e, 2) | inferred |
| 416 | 0x7bf178 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 417 | 0x7bf178 | (register, 0x4024, 4) = subpiece((unique, 0x10000321, 8), (const, 0x0, 4)) | (register, 0x4024, 4) | (unique, 0x10000321, 8), (const, 0x0, 4) | inferred |
| 418 | 0x7bf178 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 419 | 0x7bf178 | (register, 0x4020, 4) = copy((unique, 0x10000555, 4)) | (register, 0x4020, 4) | (unique, 0x10000555, 4) | inferred |
| 420 | 0x7bf178 | (register, 0x4024, 4) = copy((unique, 0x10000559, 4)) | (register, 0x4024, 4) | (unique, 0x10000559, 4) | inferred |
| 421 | 0x7bf178 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 422 | 0x7bf178 | (register, 0x4054, 1) = subpiece((unique, 0x10000329, 8), (const, 0x0, 4)) | (register, 0x4054, 1) | (unique, 0x10000329, 8), (const, 0x0, 4) | inferred |
| 423 | 0x7bf178 | (register, 0x4055, 1) = subpiece((unique, 0x10000331, 8), (const, 0x0, 4)) | (register, 0x4055, 1) | (unique, 0x10000331, 8), (const, 0x0, 4) | inferred |
| 424 | 0x7bf178 | (register, 0x4056, 2) = subpiece((unique, 0x10000339, 8), (const, 0x0, 4)) | (register, 0x4056, 2) | (unique, 0x10000339, 8), (const, 0x0, 4) | inferred |
| 425 | 0x7bf178 | (unique, 0x100001b5, 3) = piece((unique, 0x100001b6, 2), (unique, 0x100001b5, 1)) | (unique, 0x100001b5, 3) | (unique, 0x100001b6, 2), (unique, 0x100001b5, 1) | inferred |
| 426 | 0x7bf178 | (unique, 0x100001b4, 4) = piece((unique, 0x100001b5, 3), (unique, 0x100001b4, 1)) | (unique, 0x100001b4, 4) | (unique, 0x100001b5, 3), (unique, 0x100001b4, 1) | inferred |
| 427 | 0x7bf178 | (unique, 0x100001b0, 8) = piece((unique, 0x100001b4, 4), (unique, 0x100001b0, 4)) | (unique, 0x100001b0, 8) | (unique, 0x100001b4, 4), (unique, 0x100001b0, 4) | inferred |
| 428 | 0x7bf178 | (unique, 0x100001b0, 4) = copy((unique, 0x10000541, 4)) | (unique, 0x100001b0, 4) | (unique, 0x10000541, 4) | inferred |
| 429 | 0x7bf178 | (unique, 0x100001b4, 1) = copy((register, 0x4054, 1)) | (unique, 0x100001b4, 1) | (register, 0x4054, 1) | inferred |
| 430 | 0x7bf178 | (unique, 0x100001b5, 1) = copy((register, 0x4055, 1)) | (unique, 0x100001b5, 1) | (register, 0x4055, 1) | inferred |
| 431 | 0x7bf178 | (unique, 0x100001b6, 2) = copy((register, 0x4056, 2)) | (unique, 0x100001b6, 2) | (register, 0x4056, 2) | inferred |
| 432 | 0x7bf178 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 433 | 0x7bf178 | (register, 0x405c, 4) = subpiece((register, 0x4058, 8), (const, 0x4, 4)) | (register, 0x405c, 4) | (register, 0x4058, 8), (const, 0x4, 4) | inferred |
| 434 | 0x7bf178 | (unique, 0x100001a8, 8) = piece((unique, 0x100001ac, 4), (unique, 0x100001a8, 4)) | (unique, 0x100001a8, 8) | (unique, 0x100001ac, 4), (unique, 0x100001a8, 4) | inferred |
| 435 | 0x7bf178 | (unique, 0x100001a8, 4) = copy((register, 0x4058, 4)) | (unique, 0x100001a8, 4) | (register, 0x4058, 4) | inferred |
| 436 | 0x7bf178 | (unique, 0x100001ac, 4) = copy((register, 0x405c, 4)) | (unique, 0x100001ac, 4) | (register, 0x405c, 4) | inferred |
| 437 | 0x7bf178 | (unique, 0x100002f1, 8) = int_right((register, 0x40b8, 8), (const, 0x20, 4)) | (unique, 0x100002f1, 8) | (register, 0x40b8, 8), (const, 0x20, 4) | inferred |
| 438 | 0x7bf178 | (unique, 0x100002f9, 8) = int_right((register, 0x40b8, 8), (const, 0x28, 4)) | (unique, 0x100002f9, 8) | (register, 0x40b8, 8), (const, 0x28, 4) | inferred |
| 439 | 0x7bf178 | (unique, 0x10000301, 8) = int_right((register, 0x40b8, 8), (const, 0x30, 4)) | (unique, 0x10000301, 8) | (register, 0x40b8, 8), (const, 0x30, 4) | inferred |
| 440 | 0x7bf178 | (unique, 0x10000309, 8) = int_right((register, 0x4028, 8), (const, 0x20, 4)) | (unique, 0x10000309, 8) | (register, 0x4028, 8), (const, 0x20, 4) | inferred |
| 441 | 0x7bf178 | (unique, 0x10000311, 8) = int_right((register, 0x4028, 8), (const, 0x28, 4)) | (unique, 0x10000311, 8) | (register, 0x4028, 8), (const, 0x28, 4) | inferred |
| 442 | 0x7bf178 | (unique, 0x10000319, 8) = int_right((register, 0x4028, 8), (const, 0x30, 4)) | (unique, 0x10000319, 8) | (register, 0x4028, 8), (const, 0x30, 4) | inferred |
| 443 | 0x7bf178 | (unique, 0x10000321, 8) = int_right((unique, 0x1000054d, 8), (const, 0x20, 4)) | (unique, 0x10000321, 8) | (unique, 0x1000054d, 8), (const, 0x20, 4) | inferred |
| 444 | 0x7bf178 | (unique, 0x10000329, 8) = int_right((unique, 0x10000529, 8), (const, 0x20, 4)) | (unique, 0x10000329, 8) | (unique, 0x10000529, 8), (const, 0x20, 4) | inferred |
| 445 | 0x7bf178 | (unique, 0x10000331, 8) = int_right((unique, 0x10000531, 8), (const, 0x28, 4)) | (unique, 0x10000331, 8) | (unique, 0x10000531, 8), (const, 0x28, 4) | inferred |
| 446 | 0x7bf178 | (unique, 0x10000339, 8) = int_right((unique, 0x10000539, 8), (const, 0x30, 4)) | (unique, 0x10000339, 8) | (unique, 0x10000539, 8), (const, 0x30, 4) | inferred |
| 447 | 0x7bf178 | (unique, 0x10000529, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000529, 8) | (register, 0x4050, 8) | inferred |
| 448 | 0x7bf178 | (unique, 0x10000531, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000531, 8) | (register, 0x4050, 8) | inferred |
| 449 | 0x7bf178 | (unique, 0x10000539, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000539, 8) | (register, 0x4050, 8) | inferred |
| 450 | 0x7bf178 | (unique, 0x10000541, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000541, 4) | (register, 0x4050, 4) | inferred |
| 451 | 0x7bf178 | (unique, 0x10000545, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000545, 4) | (register, 0x40b8, 4) | inferred |
| 452 | 0x7bf178 | (unique, 0x10000549, 4) = cast((register, 0x4028, 4)) | (unique, 0x10000549, 4) | (register, 0x4028, 4) | inferred |
| 453 | 0x7bf178 | (unique, 0x1000054d, 8) = cast((register, 0x4020, 8)) | (unique, 0x1000054d, 8) | (register, 0x4020, 8) | inferred |
| 454 | 0x7bf178 | (unique, 0x10000555, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000555, 4) | (register, 0x4020, 4) | inferred |
| 455 | 0x7bf178 | (unique, 0x10000559, 4) = cast((register, 0x4024, 4)) | (unique, 0x10000559, 4) | (register, 0x4024, 4) | inferred |
| 456 | 0x7bf1a8 | return  |  | (const, 0x0, 8) | inferred |
| 457 | 0x7bf1a8 | (ram, 0x98df8c, 1) = copy((ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7bee3c\n0x7bee94"]
    BB1["Block 1\n0x7bee98\n0x7beee0"]
    BB2["Block 2\n0x7beee4\n0x7bef00"]
    BB3["Block 3\n0x7bef04\n0x7bef10"]
    BB4["Block 4\n0x7bef14\n0x7bef1c"]
    BB5["Block 5\n0x7bef20\n0x7bef80"]
    BB6["Block 6\n0x7bef80\n0x7bef80"]
    BB7["Block 7\n0x7bef80\n0x7befe4"]
    BB8["Block 8\n0x7befec\n0x7bf044"]
    BB9["Block 9\n0x7bf044\n0x7bf044"]
    BB10["Block 10\n0x7bf044\n0x7bf0b0"]
    BB11["Block 11\n0x7bf104\n0x7bf1a8"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB3
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bee3c | 0x7bee94 | 0 | 2 |
| 1 | 0x7bee98 | 0x7beee0 | 1 | 1 |
| 2 | 0x7beee4 | 0x7bef00 | 2 | 1 |
| 3 | 0x7bef04 | 0x7bef10 | 2 | 2 |
| 4 | 0x7bef14 | 0x7bef1c | 1 | 2 |
| 5 | 0x7bef20 | 0x7bef80 | 1 | 2 |
| 6 | 0x7bef80 | 0x7bef80 | 1 | 1 |
| 7 | 0x7bef80 | 0x7befe4 | 2 | 2 |
| 8 | 0x7befec | 0x7bf044 | 1 | 2 |
| 9 | 0x7bf044 | 0x7bf044 | 1 | 1 |
| 10 | 0x7bf044 | 0x7bf0b0 | 2 | 2 |
| 11 | 0x7bf104 | 0x7bf1a8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7bee3c\n0x7bee97"]
    BB1["Block 1\n0x7bee98\n0x7beee3"]
    BB2["Block 2\n0x7beee4\n0x7bef03"]
    BB3["Block 3\n0x7bef04\n0x7bef13"]
    BB4["Block 4\n0x7bef14\n0x7bef1f"]
    BB5["Block 5\n0x7bef20\n0x7befe7"]
    BB6["Block 6\n0x7befe8\n0x7befeb"]
    BB7["Block 7\n0x7befec\n0x7bf0b3"]
    BB8["Block 8\n0x7bf0b4\n0x7bf0cf"]
    BB9["Block 9\n0x7bf0d0\n0x7bf0e3"]
    BB10["Block 10\n0x7bf0e4\n0x7bf0ff"]
    BB11["Block 11\n0x7bf100\n0x7bf103"]
    BB12["Block 12\n0x7bf104\n0x7bf1ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL CALL"| BB0
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL CALL"| BB0
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bee3c | 0x7bee97 | 23 |
| 1 | 0x7bee98 | 0x7beee3 | 19 |
| 2 | 0x7beee4 | 0x7bef03 | 8 |
| 3 | 0x7bef04 | 0x7bef13 | 4 |
| 4 | 0x7bef14 | 0x7bef1f | 3 |
| 5 | 0x7bef20 | 0x7befe7 | 50 |
| 6 | 0x7befe8 | 0x7befeb | 1 |
| 7 | 0x7befec | 0x7bf0b3 | 50 |
| 8 | 0x7bf0b4 | 0x7bf0cf | 7 |
| 9 | 0x7bf0d0 | 0x7bf0e3 | 5 |
| 10 | 0x7bf0e4 | 0x7bf0ff | 7 |
| 11 | 0x7bf100 | 0x7bf103 | 1 |
| 12 | 0x7bf104 | 0x7bf1ab | 42 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinX | typedef Int32 sdword |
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
| call_arg | callee: (ram, 0x7bee3c, 8) |
| call_arg | callee: (ram, 0x7bee3c, 8) |
| call_arg | callee: (ram, 0x7bf1ac, 8) |
| call_arg | callee: (ram, 0x7bf1ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFlatWaterRectangle["RenderFlatWaterRectangle"]
    RenderWaterRectangle_caller["RenderWaterRectangle"]
    RenderWaterRectangle_caller --> RenderFlatWaterRectangle
    RenderFlatWaterRectangle_caller["RenderFlatWaterRectangle"]
    RenderFlatWaterRectangle_caller --> RenderFlatWaterRectangle
    RenderFlatWaterRectangle_callee["RenderFlatWaterRectangle"]
    RenderFlatWaterRectangle -->|"call"| RenderFlatWaterRectangle_callee
    RenderFlatWaterRectangle_callee["RenderFlatWaterRectangle"]
    RenderFlatWaterRectangle -->|"call"| RenderFlatWaterRectangle_callee
    RenderFlatWaterRectangle_OneLayer_callee["RenderFlatWaterRectangle_OneLayer"]
    RenderFlatWaterRectangle -->|"call"| RenderFlatWaterRectangle_OneLayer_callee
    RenderFlatWaterRectangle_OneLayer_callee["RenderFlatWaterRectangle_OneLayer"]
    RenderFlatWaterRectangle -->|"call"| RenderFlatWaterRectangle_OneLayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` |
| `RenderFlatWaterRectangle` | `CWaterLevel` | `0x7bee3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderFlatWaterRectangle` | `CWaterLevel` | `0x7bee3c` | `0x7befc0` | No | No |  |
| `RenderFlatWaterRectangle` | `CWaterLevel` | `0x7bee3c` | `0x7bf084` | No | No |  |
| `RenderFlatWaterRectangle_OneLayer` | `CWaterLevel` | `0x7bf1ac` | `0x7bf138` | No | No |  |
| `RenderFlatWaterRectangle_OneLayer` | `CWaterLevel` | `0x7bf1ac` | `0x7bf178` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885eb8` | — | — | INDIRECTION | No | Yes |
| `0x908700` | — | — | DATA | No | Yes |
| `0x7bc988` | CWaterLevel::RenderWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7befc0` | CWaterLevel::RenderFlatWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf084` | CWaterLevel::RenderFlatWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

