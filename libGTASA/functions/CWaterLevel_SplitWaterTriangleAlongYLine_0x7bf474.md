# Function: `SplitWaterTriangleAlongYLine`

> **Qualified Name:** `CWaterLevel::SplitWaterTriangleAlongYLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bf474` |
| **Signature** | `void SplitWaterTriangleAlongYLine(Int32 SplitY, Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 405 |
| **Body Range** | `0x7bf474` .. `0x7bfac7` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4160
DWARF DIE: 11e92d5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bf474
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void SplitWaterTriangleAlongYLine(Int32 SplitY, Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderWaterTriangle @ 0x7bc6f0 | CWaterLevel
 * CALLEE: RenderWaterRectangle @ 0x7bc8c0 | CWaterLevel
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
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
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* WaterLevel.cpp:4160
   DWARF DIE: 11e92d5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::SplitWaterTriangleAlongYLine
               (Int32 SplitY,Int32 X1,Int32 Y1,CRenPar P1,Int32 X2,Int32 Y2,CRenPar P2,Int32 X3,
               Int32 Y3,CRenPar P3)

{
  int iVar1;
  int iVar2;
  CRenPar P2_00;
  undefined8 uVar3;
  CRenPar P3_00;
  CRenPar P3_01;
  CRenPar P3_02;
  CRenPar P3_03;
  CRenPar P3_04;
  CRenPar P4;
  CRenPar P3_05;
  CRenPar P4_00;
  CRenPar P3_06;
  CRenPar P4_01;
  CRenPar P3_07;
  CRenPar P4_02;
  CRenPar P2_01;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  float fVar7;
  float fVar35;
  float fVar36;
  float fVar8;
  float fVar37;
  float fVar38;
  float fVar12;
  float fVar43;
  float fVar44;
  float fVar13;
  float fVar45;
  undefined8 uVar11;
  float fVar46;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  CRenPar P1_00;
  CRenPar P1_01;
  CRenPar P1_02;
  CRenPar CVar29;
  CRenPar P1_03;
  CRenPar P1_04;
  CRenPar P1_05;
  undefined1[12] auVar30 [12];
  undefined1[12] auVar31 [12];
  undefined1[12] auVar32 [12];
  undefined1[12] auVar33 [12];
  undefined1[12] auVar34 [12];
  float in_stack_0000000c;
  float fStack0000000000000014;
  ulonglong in_stack_00000028;
  undefined8 uVar9;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar10;
  undefined8 uVar41;
  undefined8 uVar42;
  
                    /* Unresolved local var: float I@[???]
                       Unresolved local var: Int32 SplitPointX@[???] */
  uVar11 = P2._8_8_;
  uVar3._4_4_ = in_stack_0000000c;
  uVar3._0_4_ = (float)X3;
  P2_00.m_SmallWaves = (float)X3;
  P2_00.m_Z = (float)(int)uVar11;
  P2_00.m_BigWaves = (float)(int)((ulong)uVar11 >> 0x20);
  P2_00._12_4_ = in_stack_0000000c;
  CVar29.m_SmallWaves = (float)X3;
  CVar29.m_Z = (float)(int)uVar11;
  CVar29.m_BigWaves = (float)(int)((ulong)uVar11 >> 0x20);
  CVar29._12_4_ = in_stack_0000000c;
  iVar2 = (int)P3.m_Z - Y1;
  fVar19 = P1.m_Z;
  fVar23 = P1.m_SmallWaves;
  fVar20 = P2.m_SmallWaves;
  fVar16 = P3.m_SmallWaves;
  fVar15 = (float)in_stack_00000028;
  fVar21 = P2._12_4_;
  fVar24 = P1.m_BigWaves;
  fVar14 = P3._12_4_;
  P3.m_BigWaves = (float)((ulong)in_stack_00000028 >> 0x20);
  P2._0_8_ = uVar3;
  iVar4 = X1;
  P2.m_SmallWaves = (float)X1;
  if (iVar2 == 0 || (int)P3.m_Z < Y1) {
    if (X1 == Y3) {
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
      fVar17 = (float)(SplitY - Y1) / (float)iVar2;
      fVar28 = 1.0 - fVar17;
      fVar25 = fVar28 * fVar20 + fVar19 * fVar17;
      fVar26 = fVar28 * fVar21 + fVar24 * fVar17;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = ((X1 - X2) * (SplitY - Y1)) / iVar2;
      }
      fVar18 = fVar28 * (float)X3 + fVar23 * fVar17;
      fVar20 = fVar28 * fVar20 + fVar17 * fVar16;
      fVar27 = fVar28 * fVar21 + fVar17 * fVar14;
      iVar1 = iVar1 + X2;
      fVar22 = fVar28 * (float)X3 + fVar17 * fVar15;
      P4_00.m_BigWaves = fVar26;
      P4_00.m_Z = fVar25;
      uVar11 = CONCAT44(fVar27,fVar20);
      P3_05.m_SmallWaves = fVar22;
      P3_05.m_Z = fVar20;
      P3_05.m_BigWaves = fVar27;
      P3_05.m_FlowX = '\0';
      P3_05.m_FlowY = '\0';
      P3_05._14_2_ = 0;
      P1_01.m_SmallWaves = fVar18;
      P1_01.m_Z = fVar25;
      P1_01.m_BigWaves = fVar26;
      P1_01.m_FlowX = '\0';
      P1_01.m_FlowY = '\0';
      P1_01._14_2_ = 0;
      RenderWaterTriangle(iVar1,Y1,P1_01,X2,Y2,P2_00,iVar1,SplitY,P3_05);
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
      fVar19 = fVar17 * fVar16 + fVar19 * fVar28;
      fVar21 = fVar17 * fVar14 + fVar24 * fVar28;
      uVar5 = CONCAT44(fVar21,fVar19);
      fVar23 = fVar17 * fVar15 + fVar23 * fVar28;
      uVar6 = (ulong)(uint)fVar23;
      P4_00.m_SmallWaves = fVar18;
      P4_00.m_FlowX = '\0';
      P4_00.m_FlowY = '\0';
      P4_00._14_2_ = 0;
      P2.m_Z = fVar22;
      fVar35 = fVar20;
      register0x00004034 = fVar27;
      auVar31 = CONCAT48(P2.m_Z,uVar39);
      P2.m_BigWaves = 0.0;
      CVar29 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar31);
      P2.m_BigWaves = 0.0;
      P1_03.m_SmallWaves = fVar23;
      P1_03.m_Z = fVar19;
      P1_03.m_BigWaves = fVar21;
      P1_03.m_FlowX = '\0';
      P1_03.m_FlowY = '\0';
      P1_03._14_2_ = 0;
      RenderWaterRectangle(X1,iVar1,SplitY,Y1,P1_03,CVar29,P1,P4_00);
      P2._0_8_ = (ulong)(uint)fVar22;
      X2 = iVar1;
    }
    else {
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
      fVar17 = (float)(SplitY - Y1) / (float)iVar2;
      fVar28 = 1.0 - fVar17;
      fVar25 = fVar28 * fVar19 + fVar20 * fVar17;
      fVar26 = fVar28 * fVar24 + fVar21 * fVar17;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = ((X2 - X1) * (SplitY - Y1)) / iVar2;
      }
      fVar18 = fVar28 * fVar23 + (float)X3 * fVar17;
      fVar19 = fVar28 * fVar19 + fVar17 * fVar16;
      fVar24 = fVar28 * fVar24 + fVar17 * fVar14;
      iVar4 = iVar4 + X1;
      fVar23 = fVar28 * fVar23 + fVar17 * fVar15;
      fVar13 = fVar26;
      fVar8 = fVar25;
      uVar10 = CONCAT44(fVar13,fVar8);
      uVar5 = CONCAT44(fVar24,fVar19);
      uVar6 = (ulong)(uint)fVar23;
      P3_07.m_SmallWaves = fVar23;
      P3_07.m_Z = fVar19;
      P3_07.m_BigWaves = fVar24;
      P3_07.m_FlowX = '\0';
      P3_07.m_FlowY = '\0';
      P3_07._14_2_ = 0;
      P2.m_Z = fVar18;
      auVar33 = CONCAT48(P2.m_Z,uVar10);
      P2.m_BigWaves = 0.0;
      CVar29 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar33);
      P2.m_BigWaves = 0.0;
      RenderWaterTriangle(X1,Y1,P1,iVar4,Y1,CVar29,iVar4,SplitY,P3_07);
      P3_03.m_BigWaves = fVar26;
      P3_03.m_Z = fVar25;
      P3_03.m_SmallWaves = fVar18;
      P3_03.m_FlowX = '\0';
      P3_03.m_FlowY = '\0';
      P3_03._14_2_ = 0;
      P4_02._8_8_ = uVar3;
      P4_02.m_Z = (float)(int)uVar11;
      P4_02.m_BigWaves = (float)(int)((ulong)uVar11 >> 0x20);
      P2.m_Z = fVar23;
      fVar37 = fVar19;
      register0x00004034 = fVar24;
      auVar34 = CONCAT48(P2.m_Z,uVar41);
      P2.m_BigWaves = 0.0;
      CVar29 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar34);
      P2.m_BigWaves = 0.0;
      P1_05.m_SmallWaves = fVar23;
      P1_05.m_Z = fVar19;
      P1_05.m_BigWaves = fVar24;
      P1_05.m_FlowX = '\0';
      P1_05.m_FlowY = '\0';
      P1_05._14_2_ = 0;
      RenderWaterRectangle(iVar4,X2,SplitY,Y1,P1_05,CVar29,P3_03,P4_02);
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
      P2.m_BigWaves = 0.0;
      P2.m_Z = fVar17 * fVar15 + (float)X3 * fVar28;
      uVar11 = CONCAT44(fVar17 * fVar14 + fVar21 * fVar28,fVar17 * fVar16 + fVar20 * fVar28);
      P2.m_SmallWaves = (float)Y3;
    }
  }
  else if (X1 == Y3) {
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    fVar17 = (float)(SplitY - Y1) / (float)iVar2;
    fVar28 = 1.0 - fVar17;
    fVar25 = fVar28 * fVar20 + fVar19 * fVar17;
    fVar26 = fVar28 * fVar21 + fVar24 * fVar17;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = ((X1 - X2) * (SplitY - Y1)) / iVar2;
    }
    fVar18 = fVar28 * (float)X3 + fVar23 * fVar17;
    fVar20 = fVar28 * fVar20 + fVar17 * fVar16;
    fVar27 = fVar28 * fVar21 + fVar17 * fVar14;
    iVar1 = iVar1 + X2;
    fVar22 = fVar28 * (float)X3 + fVar17 * fVar15;
    fVar12 = fVar26;
    fVar7 = fVar25;
    uVar9 = CONCAT44(fVar12,fVar7);
    uVar11 = CONCAT44(fVar27,fVar20);
    P3_04.m_SmallWaves = fVar22;
    P3_04.m_Z = fVar20;
    P3_04.m_BigWaves = fVar27;
    P3_04.m_FlowX = '\0';
    P3_04.m_FlowY = '\0';
    P3_04._14_2_ = 0;
    P1_00.m_SmallWaves = fVar18;
    P1_00.m_Z = fVar25;
    P1_00.m_BigWaves = fVar26;
    P1_00.m_FlowX = '\0';
    P1_00.m_FlowY = '\0';
    P1_00._14_2_ = 0;
    RenderWaterTriangle(iVar1,Y1,P1_00,X2,Y2,CVar29,iVar1,SplitY,P3_04);
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    fVar19 = fVar17 * fVar16 + fVar19 * fVar28;
    fVar21 = fVar17 * fVar14 + fVar24 * fVar28;
    fVar23 = fVar17 * fVar15 + fVar23 * fVar28;
    uVar5 = CONCAT44(fVar21,fVar19);
    uVar6 = (ulong)(uint)fVar23;
    P3_01.m_BigWaves = fVar21;
    P3_01.m_Z = fVar19;
    P3_01.m_SmallWaves = fVar23;
    P3_01.m_FlowX = '\0';
    P3_01.m_FlowY = '\0';
    P3_01._14_2_ = 0;
    P4.m_SmallWaves = fVar22;
    P4.m_Z = fVar20;
    P4.m_BigWaves = fVar27;
    P4.m_FlowX = '\0';
    P4.m_FlowY = '\0';
    P4._14_2_ = 0;
    P2.m_Z = fVar18;
    auVar30 = CONCAT48(P2.m_Z,uVar9);
    P2.m_BigWaves = 0.0;
    CVar29 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar30);
    P2.m_BigWaves = 0.0;
    RenderWaterRectangle(X1,iVar1,Y1,SplitY,P1,CVar29,P3_01,P4);
    P2._0_8_ = (ulong)(uint)fVar22;
    X2 = iVar1;
  }
  else {
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    fVar17 = (float)(SplitY - Y1) / (float)iVar2;
    fVar28 = 1.0 - fVar17;
    fVar25 = fVar28 * fVar19 + fVar20 * fVar17;
    fVar26 = fVar28 * fVar24 + fVar21 * fVar17;
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar4 = ((X2 - X1) * (SplitY - Y1)) / iVar2;
    }
    fVar18 = fVar28 * fVar23 + (float)X3 * fVar17;
    fVar22 = fVar28 * fVar19 + fVar17 * fVar16;
    fVar27 = fVar28 * fVar24 + fVar17 * fVar14;
    iVar4 = iVar4 + X1;
    fVar24 = fVar28 * fVar23 + fVar17 * fVar15;
    P1_04.m_BigWaves = fVar26;
    P1_04.m_Z = fVar25;
    uVar5 = CONCAT44(fVar27,fVar22);
    uVar6 = (ulong)(uint)fVar24;
    P3_06.m_SmallWaves = fVar24;
    P3_06.m_Z = fVar22;
    P3_06.m_BigWaves = fVar27;
    P3_06.m_FlowX = '\0';
    P3_06.m_FlowY = '\0';
    P3_06._14_2_ = 0;
    P2.m_Z = fVar18;
    fVar36 = fVar25;
    register0x00004034 = fVar26;
    auVar32 = CONCAT48(P2.m_Z,uVar40);
    P2.m_BigWaves = 0.0;
    CVar29 = (CRenPar)CONCAT412(P2.m_BigWaves,auVar32);
    P2.m_BigWaves = 0.0;
    RenderWaterTriangle(X1,Y1,P1,iVar4,Y1,CVar29,iVar4,SplitY,P3_06);
    P2_01._8_8_ = uVar3;
    P2_01.m_Z = (float)(int)uVar11;
    P2_01.m_BigWaves = (float)(int)((ulong)uVar11 >> 0x20);
                    /* Begin: inline CRenPar Interpolate(CRenPar Par1, CRenPar Par2, float I) */
    fVar19 = fVar17 * fVar16 + fVar20 * fVar28;
    fVar23 = fVar17 * fVar14 + fVar21 * fVar28;
    fVar21 = fVar17 * fVar15 + (float)X3 * fVar28;
    uVar11 = CONCAT44(fVar23,fVar19);
    P3_02.m_BigWaves = fVar27;
    P3_02.m_Z = fVar22;
    P3_02.m_SmallWaves = fVar24;
    P3_02.m_FlowX = '\0';
    P3_02.m_FlowY = '\0';
    P3_02._14_2_ = 0;
    P4_01.m_SmallWaves = fVar21;
    P4_01.m_Z = fVar19;
    P4_01.m_BigWaves = fVar23;
    P4_01.m_FlowX = '\0';
    P4_01.m_FlowY = '\0';
    P4_01._14_2_ = 0;
    P1_04.m_SmallWaves = fVar18;
    P1_04.m_FlowX = '\0';
    P1_04.m_FlowY = '\0';
    P1_04._14_2_ = 0;
    P2._0_8_ = uVar3;
    RenderWaterRectangle(iVar4,X2,Y1,SplitY,P1_04,P2_01,P3_02,P4_01);
    P2.m_SmallWaves = (float)Y3;
    P2._0_8_ = (ulong)(uint)fVar21;
  }
  P3_00.m_SmallWaves = fVar15;
  P3_00._0_8_ = P3._8_8_;
  P3_00._12_4_ = P3.m_BigWaves;
  P1_02.m_SmallWaves = (float)(int)uVar6;
  P1_02.m_FlowX = (char)(uVar6 >> 0x20);
  P1_02.m_FlowY = (char)(uVar6 >> 0x28);
  P1_02._14_2_ = (short)(uVar6 >> 0x30);
  P1_02.m_Z = (float)(int)uVar5;
  P1_02.m_BigWaves = (float)(int)((ulong)uVar5 >> 0x20);
  fVar38 = (float)(int)uVar11;
  register0x00004034 = (float)(int)((ulong)uVar11 >> 0x20);
  fStack0000000000000014 = fVar14;
  RenderWaterTriangle(iVar4,SplitY,P1_02,X2,SplitY,(CRenPar)CONCAT88(P2._0_8_,uVar42),
                      (Int32)P2.m_SmallWaves,(Int32)P3.m_Z,P3_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bf474` | **SUBPIECE** | `(stack, 0x18, 4)` | `(stack, 0x18, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bf474` | **SUBPIECE** | `(stack, 0x20, 8)` | `(stack, 0x18, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7bf4ac` | **SUBPIECE** | `(unique, 0x10000444, 8)` | `(VARIABLE, 0x40, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7bf4ac` | **PIECE** | `(unique, 0x1000044c, 12)` | `(unique, 0x10000454, 4), (unique, 0x1000044c, 8)` | Concatenate two values into a larger one |
| 4 | `0x7bf4ac` | **PIECE** | `(unique, 0x1000044c, 16)` | `(unique, 0x10000458, 4), (unique, 0x1000044c, 12)` | Concatenate two values into a larger one |
| 5 | `0x7bf4ac` | **PIECE** | `(unique, 0x10000470, 12)` | `(unique, 0x10000478, 4), (unique, 0x10000470, 8)` | Concatenate two values into a larger one |
| 6 | `0x7bf4ac` | **PIECE** | `(unique, 0x10000470, 16)` | `(unique, 0x1000047c, 4), (unique, 0x10000470, 12)` | Concatenate two values into a larger one |
| 7 | `0x7bf4ac` | **PIECE** | `(unique, 0x10000494, 8)` | `(unique, 0x10000498, 4), (unique, 0x10000494, 4)` | Concatenate two values into a larger one |
| 8 | `0x7bf4ac` | **COPY** | `(unique, 0x10000458, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 9 | `0x7bf4ac` | **COPY** | `(unique, 0x10000454, 4)` | `(unique, 0x100007c8, 4)` | Direct copy/assignment of a value |
| 10 | `0x7bf4ac` | **COPY** | `(unique, 0x1000047c, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 11 | `0x7bf4ac` | **COPY** | `(unique, 0x10000478, 4)` | `(unique, 0x100007b4, 4)` | Direct copy/assignment of a value |
| 12 | `0x7bf4ac` | **COPY** | `(unique, 0x10000498, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 13 | `0x7bf4ac` | **COPY** | `(unique, 0x10000494, 4)` | `(unique, 0x100007b0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7bf4ac` | **SUBPIECE** | `(unique, 0x10000444, 4)` | `(unique, 0x10000444, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7bf4ac` | **SUBPIECE** | `(unique, 0x10000448, 4)` | `(unique, 0x100006f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x7bf4ac` | **PIECE** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000450, 4), (unique, 0x1000044c, 4)` | Concatenate two values into a larger one |
| 17 | `0x7bf4ac` | **COPY** | `(unique, 0x1000044c, 4)` | `(unique, 0x100007d4, 4)` | Direct copy/assignment of a value |
| 18 | `0x7bf4ac` | **COPY** | `(unique, 0x10000450, 4)` | `(unique, 0x100007d8, 4)` | Direct copy/assignment of a value |
| 19 | `0x7bf4ac` | **SUBPIECE** | `(unique, 0x10000444, 4)` | `(unique, 0x10000444, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x7bf4ac` | **SUBPIECE** | `(unique, 0x10000448, 4)` | `(unique, 0x100006fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x7bf4ac` | **PIECE** | `(unique, 0x10000470, 8)` | `(unique, 0x10000474, 4), (unique, 0x10000470, 4)` | Concatenate two values into a larger one |
| 22 | `0x7bf4ac` | **COPY** | `(unique, 0x10000470, 4)` | `(unique, 0x100007c0, 4)` | Direct copy/assignment of a value |
| 23 | `0x7bf4ac` | **COPY** | `(unique, 0x10000474, 4)` | `(unique, 0x100007c4, 4)` | Direct copy/assignment of a value |
| 24 | `0x7bf4ac` | **INT_RIGHT** | `(unique, 0x100006f4, 8)` | `(unique, 0x100007cc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x7bf4ac` | **INT_RIGHT** | `(unique, 0x100006fc, 8)` | `(unique, 0x100007b8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7bf4ac` | **CAST** | `(unique, 0x100007b0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 27 | `0x7bf4ac` | **CAST** | `(unique, 0x100007b4, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 28 | `0x7bf4ac` | **CAST** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 29 | `0x7bf4ac` | **CAST** | `(unique, 0x100007c0, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| 30 | `0x7bf4ac` | **CAST** | `(unique, 0x100007c4, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| 31 | `0x7bf4ac` | **CAST** | `(unique, 0x100007c8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 32 | `0x7bf4ac` | **CAST** | `(unique, 0x100007cc, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 33 | `0x7bf4ac` | **CAST** | `(unique, 0x100007d4, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| 34 | `0x7bf4ac` | **CAST** | `(unique, 0x100007d8, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| 35 | `0x7bf4bc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x100007dc, 4), (register, 0x4010, 4)` | Integer subtraction |
| 36 | `0x7bf4bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x7bf4bc` | **CAST** | `(unique, 0x100007dc, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 38 | `0x7bf4c8` | **INT_SLESS** | `(unique, 0x2900, 1)` | `(unique, 0x100007e0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 39 | `0x7bf4c8` | **BOOL_OR** | `(unique, 0x2b00, 1)` | `(register, 0x108, 1), (unique, 0x2900, 1)` | Boolean OR |
| 40 | `0x7bf4c8` | **CBRANCH** | `` | `(ram, 0x7bf638, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7bf4c8` | **SUBPIECE** | `(register, 0x4018, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7bf4c8` | **SUBPIECE** | `(register, 0x4020, 4)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x7bf4c8` | **SUBPIECE** | `(register, 0x4078, 4)` | `(VARIABLE, 0x40, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x7bf4c8` | **SUBPIECE** | `(register, 0x4070, 4)` | `(stack, 0x18, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x7bf4c8` | **SUBPIECE** | `(register, 0x4068, 4)` | `(stack, 0x28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x7bf4c8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(VARIABLE, 0x40, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x7bf4c8` | **SUBPIECE** | `(register, 0x4060, 4)` | `(VARIABLE, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x7bf4c8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(stack, 0x18, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7bf4c8` | **SUBPIECE** | `(stack, 0x1c, 4)` | `(unique, 0x10000704, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x7bf4c8` | **INT_RIGHT** | `(unique, 0x10000704, 8)` | `(unique, 0x100007e4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7bf4c8` | **COPY** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000494, 8)` | Direct copy/assignment of a value |
| 52 | `0x7bf4c8` | **COPY** | `(unique, 0x100007a8, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 53 | `0x7bf4c8` | **COPY** | `(unique, 0x100007ac, 4)` | `(unique, 0x100007ec, 4)` | Direct copy/assignment of a value |
| 54 | `0x7bf4c8` | **CAST** | `(unique, 0x100007e0, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 55 | `0x7bf4c8` | **CAST** | `(unique, 0x100007e4, 8)` | `(stack, 0x28, 8)` | Type cast without changing bit representation |
| 56 | `0x7bf4c8` | **CAST** | `(unique, 0x100007ec, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 57 | `0x7bf4cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| 58 | `0x7bf4d4` | **CBRANCH** | `` | `(ram, 0x7bf7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7bf4dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer subtraction |
| 60 | `0x7bf4e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7b600, 4)` | P-code operation |
| 61 | `0x7bf4e4` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 62 | `0x7bf4ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 63 | `0x7bf4f8` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 64 | `0x7bf508` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x4078, 4)` | Floating-point multiplication |
| 65 | `0x7bf510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4018, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x7bf510` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x7bf514` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x4058, 4)` | Floating-point multiplication |
| 68 | `0x7bf518` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x4028, 4)` | Integer subtraction |
| 69 | `0x7bf524` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 70 | `0x7bf524` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x7bf530` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 72 | `0x7bf544` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x4070, 4)` | Floating-point multiplication |
| 73 | `0x7bf548` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x4058, 4)` | Floating-point multiplication |
| 74 | `0x7bf54c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x10000880, 4)` | Floating-point multiplication |
| 75 | `0x7bf54c` | **CAST** | `(unique, 0x10000880, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 76 | `0x7bf550` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x7bf550` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x7bf550` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7bf550` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x7b600, 4)` | Signed integer division |
| 80 | `0x7bf550` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7bf554` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x4068, 4)` | Floating-point multiplication |
| 82 | `0x7bf558` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 83 | `0x7bf558` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x7bf55c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point addition |
| 85 | `0x7bf560` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 86 | `0x7bf564` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x6bf00, 4), (register, 0x4028, 4)` | Integer addition |
| 87 | `0x7bf568` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 88 | `0x7bf574` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 89 | `0x7bf574` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 90 | `0x7bf574` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 91 | `0x7bf57c` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 92 | `0x7bf580` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000884, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x7bf580` | **CAST** | `(unique, 0x10000884, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 94 | `0x7bf5b0` | **CALL** | `` | `(ram, 0x7bc6f0, 8), (unique, 0x23d00, 4), (register, 0x4010, 4), (VAR...` | Direct function call |
| 95 | `0x7bf5b0` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(register, 0x401c, 4), (VARIABLE, 0x60, 12)` | Concatenate two values into a larger one |
| 96 | `0x7bf5b0` | **INDIRECT** | `(register, 0x4038, 8)` | `(unique, 0x100007a0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7bf5b0` | **PIECE** | `(VARIABLE, 0x60, 12)` | `(register, 0x4018, 4), (register, 0x4010, 8)` | Concatenate two values into a larger one |
| 98 | `0x7bf5b0` | **PIECE** | `(unique, 0x100005d8, 16)` | `(unique, 0x100005e4, 4), (unique, 0x100005d8, 12)` | Concatenate two values into a larger one |
| 99 | `0x7bf5b0` | **PIECE** | `(unique, 0x100005d8, 12)` | `(unique, 0x100005e0, 4), (unique, 0x100005d8, 8)` | Concatenate two values into a larger one |
| 100 | `0x7bf5b0` | **COPY** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 101 | `0x7bf5b0` | **COPY** | `(unique, 0x100005e0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 102 | `0x7bf5b0` | **PIECE** | `(register, 0x401d, 3)` | `(register, 0x401e, 2), (register, 0x401d, 1)` | Concatenate two values into a larger one |
| 103 | `0x7bf5b0` | **PIECE** | `(register, 0x401c, 4)` | `(register, 0x401d, 3), (register, 0x401c, 1)` | Concatenate two values into a larger one |
| 104 | `0x7bf5b0` | **COPY** | `(register, 0x401c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 105 | `0x7bf5b0` | **COPY** | `(register, 0x401d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 106 | `0x7bf5b0` | **COPY** | `(register, 0x401e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 107 | `0x7bf5b0` | **PIECE** | `(register, 0x4010, 8)` | `(register, 0x4014, 4), (register, 0x4010, 4)` | Concatenate two values into a larger one |
| 108 | `0x7bf5b0` | **COPY** | `(register, 0x4010, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 109 | `0x7bf5b0` | **COPY** | `(register, 0x4014, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 110 | `0x7bf5b0` | **PIECE** | `(unique, 0x100005e5, 3)` | `(unique, 0x100005e6, 2), (unique, 0x100005e5, 1)` | Concatenate two values into a larger one |
| 111 | `0x7bf5b0` | **PIECE** | `(unique, 0x100005e4, 4)` | `(unique, 0x100005e5, 3), (unique, 0x100005e4, 1)` | Concatenate two values into a larger one |
| 112 | `0x7bf5b0` | **COPY** | `(unique, 0x100005e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x7bf5b0` | **COPY** | `(unique, 0x100005e5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x7bf5b0` | **COPY** | `(unique, 0x100005e6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 115 | `0x7bf5b0` | **PIECE** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005dc, 4), (unique, 0x100005d8, 4)` | Concatenate two values into a larger one |
| 116 | `0x7bf5b0` | **COPY** | `(unique, 0x100005d8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 117 | `0x7bf5b0` | **COPY** | `(unique, 0x100005dc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 118 | `0x7bf5b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4018, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 119 | `0x7bf5b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x7bf5bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 121 | `0x7bf5bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x7bf5c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 123 | `0x7bf5c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x7bf5cc` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 125 | `0x7bf5d0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000888, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x7bf5d0` | **CAST** | `(unique, 0x10000888, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 127 | `0x7bf5f4` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4008, 4), (unique, 0x23d00, 4), (reg...` | Direct function call |
| 128 | `0x7bf5f4` | **PIECE** | `(unique, 0x1000088c, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 129 | `0x7bf5f4` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 130 | `0x7bf5f4` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7bf5f4` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 132 | `0x7bf5f4` | **PIECE** | `(unique, 0x10000508, 8)` | `(unique, 0x1000050c, 4), (unique, 0x10000508, 4)` | Concatenate two values into a larger one |
| 133 | `0x7bf5f4` | **PIECE** | `(unique, 0x10000508, 12)` | `(unique, 0x10000510, 4), (unique, 0x10000508, 8)` | Concatenate two values into a larger one |
| 134 | `0x7bf5f4` | **PIECE** | `(unique, 0x10000508, 16)` | `(unique, 0x10000514, 4), (unique, 0x10000508, 12)` | Concatenate two values into a larger one |
| 135 | `0x7bf5f4` | **PIECE** | `(unique, 0x100005e8, 16)` | `(unique, 0x100005f4, 4), (unique, 0x100005e8, 12)` | Concatenate two values into a larger one |
| 136 | `0x7bf5f4` | **PIECE** | `(unique, 0x100005e8, 12)` | `(unique, 0x100005f0, 4), (unique, 0x100005e8, 8)` | Concatenate two values into a larger one |
| 137 | `0x7bf5f4` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x7bf5f4` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 139 | `0x7bf5f4` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x7bf5f4` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 141 | `0x7bf5f4` | **COPY** | `(unique, 0x10000510, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 142 | `0x7bf5f4` | **COPY** | `(unique, 0x1000050c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 143 | `0x7bf5f4` | **COPY** | `(unique, 0x10000508, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 144 | `0x7bf5f4` | **COPY** | `(unique, 0x100005f0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 145 | `0x7bf5f4` | **PIECE** | `(unique, 0x10000515, 3)` | `(unique, 0x10000516, 2), (unique, 0x10000515, 1)` | Concatenate two values into a larger one |
| 146 | `0x7bf5f4` | **PIECE** | `(unique, 0x10000514, 4)` | `(unique, 0x10000515, 3), (unique, 0x10000514, 1)` | Concatenate two values into a larger one |
| 147 | `0x7bf5f4` | **COPY** | `(unique, 0x10000514, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 148 | `0x7bf5f4` | **COPY** | `(unique, 0x10000515, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x7bf5f4` | **COPY** | `(unique, 0x10000516, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 150 | `0x7bf5f4` | **PIECE** | `(unique, 0x100005f5, 3)` | `(unique, 0x100005f6, 2), (unique, 0x100005f5, 1)` | Concatenate two values into a larger one |
| 151 | `0x7bf5f4` | **PIECE** | `(unique, 0x100005f4, 4)` | `(unique, 0x100005f5, 3), (unique, 0x100005f4, 1)` | Concatenate two values into a larger one |
| 152 | `0x7bf5f4` | **COPY** | `(unique, 0x100005f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x7bf5f4` | **COPY** | `(unique, 0x100005f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x7bf5f4` | **COPY** | `(unique, 0x100005f6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 155 | `0x7bf5f4` | **PIECE** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005ec, 4), (unique, 0x100005e8, 4)` | Concatenate two values into a larger one |
| 156 | `0x7bf5f4` | **COPY** | `(unique, 0x100005e8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 157 | `0x7bf5f4` | **COPY** | `(unique, 0x100005ec, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 158 | `0x7bf5f4` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x1000088c, 16)` | Type cast without changing bit representation |
| 159 | `0x7bf634` | **BRANCH** | `` | `(ram, 0x7bfa98, 1)` | Unconditional jump to target address |
| 160 | `0x7bf634` | **COPY** | `(unique, 0x10000764, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 161 | `0x7bf634` | **COPY** | `(unique, 0x10000788, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 162 | `0x7bf638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| 163 | `0x7bf63c` | **CBRANCH** | `` | `(ram, 0x7bf924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7bf644` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer subtraction |
| 165 | `0x7bf648` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7b600, 4)` | P-code operation |
| 166 | `0x7bf64c` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 167 | `0x7bf654` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 168 | `0x7bf660` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 169 | `0x7bf670` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x4078, 4)` | Floating-point multiplication |
| 170 | `0x7bf678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4018, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 171 | `0x7bf678` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 172 | `0x7bf67c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x4058, 4)` | Floating-point multiplication |
| 173 | `0x7bf680` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x4028, 4)` | Integer subtraction |
| 174 | `0x7bf68c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 175 | `0x7bf68c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x7bf698` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 177 | `0x7bf6ac` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x4070, 4)` | Floating-point multiplication |
| 178 | `0x7bf6b0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x4058, 4)` | Floating-point multiplication |
| 179 | `0x7bf6b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x10000830, 4)` | Floating-point multiplication |
| 180 | `0x7bf6b4` | **CAST** | `(unique, 0x10000830, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 181 | `0x7bf6b8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x7bf6b8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x7bf6b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 184 | `0x7bf6b8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x7b600, 4)` | Signed integer division |
| 185 | `0x7bf6b8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7bf6bc` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x4068, 4)` | Floating-point multiplication |
| 187 | `0x7bf6c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 188 | `0x7bf6c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x7bf6c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point addition |
| 190 | `0x7bf6c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 191 | `0x7bf6cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x6bf00, 4), (register, 0x4028, 4)` | Integer addition |
| 192 | `0x7bf6d0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 193 | `0x7bf6dc` | **PIECE** | `(unique, 0x10000608, 8)` | `(unique, 0x1000060c, 4), (unique, 0x10000608, 4)` | Concatenate two values into a larger one |
| 194 | `0x7bf6dc` | **COPY** | `(unique, 0x1000060c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 195 | `0x7bf6dc` | **COPY** | `(unique, 0x10000608, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 196 | `0x7bf6e4` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 197 | `0x7bf6e8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000834, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x7bf6e8` | **CAST** | `(unique, 0x10000834, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 199 | `0x7bf718` | **CALL** | `` | `(ram, 0x7bc6f0, 8), (unique, 0x23d00, 4), (register, 0x4010, 4), (VAR...` | Direct function call |
| 200 | `0x7bf718` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(register, 0x401c, 4), (VARIABLE, 0x60, 12)` | Concatenate two values into a larger one |
| 201 | `0x7bf718` | **INDIRECT** | `(register, 0x4038, 8)` | `(unique, 0x100007a0, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7bf718` | **PIECE** | `(VARIABLE, 0x60, 12)` | `(register, 0x4018, 4), (register, 0x4010, 8)` | Concatenate two values into a larger one |
| 203 | `0x7bf718` | **PIECE** | `(unique, 0x100005f8, 16)` | `(unique, 0x10000604, 4), (unique, 0x100005f8, 12)` | Concatenate two values into a larger one |
| 204 | `0x7bf718` | **PIECE** | `(unique, 0x100005f8, 12)` | `(unique, 0x10000600, 4), (unique, 0x100005f8, 8)` | Concatenate two values into a larger one |
| 205 | `0x7bf718` | **COPY** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 206 | `0x7bf718` | **COPY** | `(unique, 0x10000600, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 207 | `0x7bf718` | **PIECE** | `(register, 0x401d, 3)` | `(register, 0x401e, 2), (register, 0x401d, 1)` | Concatenate two values into a larger one |
| 208 | `0x7bf718` | **PIECE** | `(register, 0x401c, 4)` | `(register, 0x401d, 3), (register, 0x401c, 1)` | Concatenate two values into a larger one |
| 209 | `0x7bf718` | **COPY** | `(register, 0x401c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x7bf718` | **COPY** | `(register, 0x401d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x7bf718` | **COPY** | `(register, 0x401e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 212 | `0x7bf718` | **PIECE** | `(register, 0x4010, 8)` | `(register, 0x4014, 4), (register, 0x4010, 4)` | Concatenate two values into a larger one |
| 213 | `0x7bf718` | **COPY** | `(register, 0x4010, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 214 | `0x7bf718` | **COPY** | `(register, 0x4014, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 215 | `0x7bf718` | **PIECE** | `(unique, 0x10000605, 3)` | `(unique, 0x10000606, 2), (unique, 0x10000605, 1)` | Concatenate two values into a larger one |
| 216 | `0x7bf718` | **PIECE** | `(unique, 0x10000604, 4)` | `(unique, 0x10000605, 3), (unique, 0x10000604, 1)` | Concatenate two values into a larger one |
| 217 | `0x7bf718` | **COPY** | `(unique, 0x10000604, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 218 | `0x7bf718` | **COPY** | `(unique, 0x10000605, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 219 | `0x7bf718` | **COPY** | `(unique, 0x10000606, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 220 | `0x7bf718` | **PIECE** | `(unique, 0x100005f8, 8)` | `(unique, 0x100005fc, 4), (unique, 0x100005f8, 4)` | Concatenate two values into a larger one |
| 221 | `0x7bf718` | **COPY** | `(unique, 0x100005f8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 222 | `0x7bf718` | **COPY** | `(unique, 0x100005fc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 223 | `0x7bf71c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4018, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 224 | `0x7bf71c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x7bf720` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4060, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 226 | `0x7bf720` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 227 | `0x7bf730` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 228 | `0x7bf738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 229 | `0x7bf738` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 230 | `0x7bf73c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000838, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x7bf73c` | **CAST** | `(unique, 0x10000838, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 232 | `0x7bf770` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (register, 0x4008, 4), (unique, 0x23d00, 4), (reg...` | Direct function call |
| 233 | `0x7bf770` | **PIECE** | `(unique, 0x1000083c, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 234 | `0x7bf770` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 235 | `0x7bf770` | **PIECE** | `(VARIABLE, 0x30, 16)` | `(register, 0x402c, 4), (VARIABLE, 0x70, 12)` | Concatenate two values into a larger one |
| 236 | `0x7bf770` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x41c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7bf770` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 238 | `0x7bf770` | **PIECE** | `(VARIABLE, 0x70, 12)` | `(register, 0x4028, 4), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 239 | `0x7bf770` | **PIECE** | `(unique, 0x10000608, 16)` | `(unique, 0x10000614, 4), (unique, 0x10000608, 12)` | Concatenate two values into a larger one |
| 240 | `0x7bf770` | **PIECE** | `(unique, 0x10000608, 12)` | `(unique, 0x10000610, 4), (unique, 0x10000608, 8)` | Concatenate two values into a larger one |
| 241 | `0x7bf770` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 242 | `0x7bf770` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 243 | `0x7bf770` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x7bf770` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 245 | `0x7bf770` | **COPY** | `(register, 0x4028, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 246 | `0x7bf770` | **COPY** | `(unique, 0x10000610, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 247 | `0x7bf770` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 248 | `0x7bf770` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 249 | `0x7bf770` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 250 | `0x7bf770` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 251 | `0x7bf770` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 252 | `0x7bf770` | **COPY** | `(register, 0x402c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 253 | `0x7bf770` | **COPY** | `(register, 0x402d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 254 | `0x7bf770` | **COPY** | `(register, 0x402e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 255 | `0x7bf770` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 256 | `0x7bf770` | **COPY** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 257 | `0x7bf770` | **COPY** | `(register, 0x4024, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 258 | `0x7bf770` | **PIECE** | `(unique, 0x10000615, 3)` | `(unique, 0x10000616, 2), (unique, 0x10000615, 1)` | Concatenate two values into a larger one |
| 259 | `0x7bf770` | **PIECE** | `(unique, 0x10000614, 4)` | `(unique, 0x10000615, 3), (unique, 0x10000614, 1)` | Concatenate two values into a larger one |
| 260 | `0x7bf770` | **COPY** | `(unique, 0x10000614, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 261 | `0x7bf770` | **COPY** | `(unique, 0x10000615, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 262 | `0x7bf770` | **COPY** | `(unique, 0x10000616, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 263 | `0x7bf770` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x1000083c, 16)` | Type cast without changing bit representation |
| 264 | `0x7bf7b0` | **BRANCH** | `` | `(ram, 0x7bfa98, 1)` | Unconditional jump to target address |
| 265 | `0x7bf7b0` | **COPY** | `(unique, 0x10000774, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 266 | `0x7bf7b0` | **COPY** | `(unique, 0x10000790, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 267 | `0x7bf7b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer subtraction |
| 268 | `0x7bf7bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7b600, 4)` | P-code operation |
| 269 | `0x7bf7c0` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 270 | `0x7bf7c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 271 | `0x7bf7d4` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 272 | `0x7bf7e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x4018, 4)` | Floating-point multiplication |
| 273 | `0x7bf7ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4078, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 274 | `0x7bf7ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x7bf7f0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x4060, 4)` | Floating-point multiplication |
| 276 | `0x7bf7f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4028, 4), (register, 0x4008, 4)` | Integer subtraction |
| 277 | `0x7bf804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4058, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 278 | `0x7bf804` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x7bf810` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 280 | `0x7bf824` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x4070, 4)` | Floating-point multiplication |
| 281 | `0x7bf828` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x4058, 4)` | Floating-point multiplication |
| 282 | `0x7bf82c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x4020, 4)` | Floating-point multiplication |
| 283 | `0x7bf830` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x7bf830` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 285 | `0x7bf830` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7bf830` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x7b600, 4)` | Signed integer division |
| 287 | `0x7bf830` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7bf834` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x4068, 4)` | Floating-point multiplication |
| 289 | `0x7bf838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000084c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 290 | `0x7bf838` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 291 | `0x7bf838` | **CAST** | `(unique, 0x1000084c, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 292 | `0x7bf83c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point addition |
| 293 | `0x7bf840` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 294 | `0x7bf844` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x6bf00, 4), (register, 0x4008, 4)` | Integer addition |
| 295 | `0x7bf848` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 296 | `0x7bf854` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 297 | `0x7bf854` | **COPY** | `(register, 0x4024, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 298 | `0x7bf854` | **COPY** | `(register, 0x4020, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 299 | `0x7bf85c` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 300 | `0x7bf860` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000850, 4)` | Zero-extend integer to a larger bit-width |
| 301 | `0x7bf860` | **CAST** | `(unique, 0x10000850, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 302 | `0x7bf898` | **CALL** | `` | `(ram, 0x7bc6f0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (VA...` | Direct function call |
| 303 | `0x7bf898` | **PIECE** | `(unique, 0x10000854, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 304 | `0x7bf898` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 305 | `0x7bf898` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7bf898` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 307 | `0x7bf898` | **PIECE** | `(unique, 0x10000618, 16)` | `(unique, 0x10000624, 4), (unique, 0x10000618, 12)` | Concatenate two values into a larger one |
| 308 | `0x7bf898` | **PIECE** | `(unique, 0x10000618, 12)` | `(unique, 0x10000620, 4), (unique, 0x10000618, 8)` | Concatenate two values into a larger one |
| 309 | `0x7bf898` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x7bf898` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 311 | `0x7bf898` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x7bf898` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 313 | `0x7bf898` | **COPY** | `(unique, 0x10000620, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 314 | `0x7bf898` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 315 | `0x7bf898` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 316 | `0x7bf898` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 317 | `0x7bf898` | **PIECE** | `(unique, 0x10000625, 3)` | `(unique, 0x10000626, 2), (unique, 0x10000625, 1)` | Concatenate two values into a larger one |
| 318 | `0x7bf898` | **PIECE** | `(unique, 0x10000624, 4)` | `(unique, 0x10000625, 3), (unique, 0x10000624, 1)` | Concatenate two values into a larger one |
| 319 | `0x7bf898` | **COPY** | `(unique, 0x10000624, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 320 | `0x7bf898` | **COPY** | `(unique, 0x10000625, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x7bf898` | **COPY** | `(unique, 0x10000626, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 322 | `0x7bf898` | **PIECE** | `(unique, 0x10000618, 8)` | `(unique, 0x1000061c, 4), (unique, 0x10000618, 4)` | Concatenate two values into a larger one |
| 323 | `0x7bf898` | **COPY** | `(unique, 0x10000618, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 324 | `0x7bf898` | **COPY** | `(unique, 0x1000061c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 325 | `0x7bf898` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x10000854, 16)` | Type cast without changing bit representation |
| 326 | `0x7bf89c` | **PIECE** | `(unique, 0x10000658, 16)` | `(unique, 0x10000660, 8), (unique, 0x10000658, 8)` | Concatenate two values into a larger one |
| 327 | `0x7bf89c` | **COPY** | `(unique, 0x10000660, 8)` | `(unique, 0x10000494, 8)` | Direct copy/assignment of a value |
| 328 | `0x7bf89c` | **SUBPIECE** | `(unique, 0x10000444, 4)` | `(unique, 0x10000444, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x7bf89c` | **SUBPIECE** | `(unique, 0x10000448, 4)` | `(unique, 0x1000070c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 330 | `0x7bf89c` | **PIECE** | `(unique, 0x10000658, 8)` | `(unique, 0x1000065c, 4), (unique, 0x10000658, 4)` | Concatenate two values into a larger one |
| 331 | `0x7bf89c` | **COPY** | `(unique, 0x10000658, 4)` | `(unique, 0x1000086c, 4)` | Direct copy/assignment of a value |
| 332 | `0x7bf89c` | **COPY** | `(unique, 0x1000065c, 4)` | `(unique, 0x10000870, 4)` | Direct copy/assignment of a value |
| 333 | `0x7bf89c` | **INT_RIGHT** | `(unique, 0x1000070c, 8)` | `(unique, 0x10000864, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 334 | `0x7bf89c` | **CAST** | `(unique, 0x10000864, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 335 | `0x7bf89c` | **CAST** | `(unique, 0x1000086c, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| 336 | `0x7bf89c` | **CAST** | `(unique, 0x10000870, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| 337 | `0x7bf8a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4078, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 338 | `0x7bf8a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 339 | `0x7bf8a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4058, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 340 | `0x7bf8a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 341 | `0x7bf8a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000874, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 342 | `0x7bf8a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 343 | `0x7bf8a8` | **CAST** | `(unique, 0x10000874, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 344 | `0x7bf8b4` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 345 | `0x7bf8b8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000878, 4)` | Zero-extend integer to a larger bit-width |
| 346 | `0x7bf8b8` | **CAST** | `(unique, 0x10000878, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 347 | `0x7bf8dc` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (unique, 0x23d00, 4), (register, 0x4028, 4), (reg...` | Direct function call |
| 348 | `0x7bf8dc` | **PIECE** | `(VARIABLE, 0x30, 16)` | `(register, 0x402c, 4), (VARIABLE, 0x70, 12)` | Concatenate two values into a larger one |
| 349 | `0x7bf8dc` | **INDIRECT** | `(register, 0x4038, 8)` | `(unique, 0x10000754, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7bf8dc` | **PIECE** | `(VARIABLE, 0x70, 12)` | `(register, 0x4028, 4), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 351 | `0x7bf8dc` | **PIECE** | `(unique, 0x10000550, 8)` | `(unique, 0x10000554, 4), (unique, 0x10000550, 4)` | Concatenate two values into a larger one |
| 352 | `0x7bf8dc` | **PIECE** | `(unique, 0x10000550, 12)` | `(unique, 0x10000558, 4), (unique, 0x10000550, 8)` | Concatenate two values into a larger one |
| 353 | `0x7bf8dc` | **PIECE** | `(unique, 0x10000550, 16)` | `(unique, 0x1000055c, 4), (unique, 0x10000550, 12)` | Concatenate two values into a larger one |
| 354 | `0x7bf8dc` | **PIECE** | `(unique, 0x10000628, 16)` | `(unique, 0x10000634, 4), (unique, 0x10000628, 12)` | Concatenate two values into a larger one |
| 355 | `0x7bf8dc` | **PIECE** | `(unique, 0x10000628, 12)` | `(unique, 0x10000630, 4), (unique, 0x10000628, 8)` | Concatenate two values into a larger one |
| 356 | `0x7bf8dc` | **COPY** | `(register, 0x4028, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 357 | `0x7bf8dc` | **COPY** | `(unique, 0x10000558, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 358 | `0x7bf8dc` | **COPY** | `(unique, 0x10000554, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 359 | `0x7bf8dc` | **COPY** | `(unique, 0x10000550, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 360 | `0x7bf8dc` | **COPY** | `(unique, 0x10000630, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 361 | `0x7bf8dc` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 362 | `0x7bf8dc` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 363 | `0x7bf8dc` | **COPY** | `(register, 0x402c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 364 | `0x7bf8dc` | **COPY** | `(register, 0x402d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 365 | `0x7bf8dc` | **COPY** | `(register, 0x402e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 366 | `0x7bf8dc` | **PIECE** | `(unique, 0x1000055d, 3)` | `(unique, 0x1000055e, 2), (unique, 0x1000055d, 1)` | Concatenate two values into a larger one |
| 367 | `0x7bf8dc` | **PIECE** | `(unique, 0x1000055c, 4)` | `(unique, 0x1000055d, 3), (unique, 0x1000055c, 1)` | Concatenate two values into a larger one |
| 368 | `0x7bf8dc` | **COPY** | `(unique, 0x1000055c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 369 | `0x7bf8dc` | **COPY** | `(unique, 0x1000055d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 370 | `0x7bf8dc` | **COPY** | `(unique, 0x1000055e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 371 | `0x7bf8dc` | **PIECE** | `(unique, 0x10000635, 3)` | `(unique, 0x10000636, 2), (unique, 0x10000635, 1)` | Concatenate two values into a larger one |
| 372 | `0x7bf8dc` | **PIECE** | `(unique, 0x10000634, 4)` | `(unique, 0x10000635, 3), (unique, 0x10000634, 1)` | Concatenate two values into a larger one |
| 373 | `0x7bf8dc` | **COPY** | `(unique, 0x10000634, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 374 | `0x7bf8dc` | **COPY** | `(unique, 0x10000635, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 375 | `0x7bf8dc` | **COPY** | `(unique, 0x10000636, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 376 | `0x7bf8dc` | **PIECE** | `(unique, 0x10000628, 8)` | `(unique, 0x1000062c, 4), (unique, 0x10000628, 4)` | Concatenate two values into a larger one |
| 377 | `0x7bf8dc` | **COPY** | `(unique, 0x10000628, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 378 | `0x7bf8dc` | **COPY** | `(unique, 0x1000062c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 379 | `0x7bf8dc` | **COPY** | `(unique, 0x10000754, 8)` | `(unique, 0x10000494, 8)` | Direct copy/assignment of a value |
| 380 | `0x7bf91c` | **COPY** | `(stack, 0x0, 4)` | `(unique, 0x1000087c, 4)` | Direct copy/assignment of a value |
| 381 | `0x7bf91c` | **CAST** | `(unique, 0x1000087c, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 382 | `0x7bf920` | **BRANCH** | `` | `(ram, 0x7bfa98, 1)` | Unconditional jump to target address |
| 383 | `0x7bf920` | **COPY** | `(unique, 0x1000076c, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 384 | `0x7bf920` | **COPY** | `(unique, 0x10000780, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 385 | `0x7bf920` | **COPY** | `(unique, 0x1000078c, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 386 | `0x7bf928` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer subtraction |
| 387 | `0x7bf92c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7b600, 4)` | P-code operation |
| 388 | `0x7bf930` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 389 | `0x7bf938` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 390 | `0x7bf944` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 391 | `0x7bf954` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x4018, 4)` | Floating-point multiplication |
| 392 | `0x7bf95c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4078, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 393 | `0x7bf95c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 394 | `0x7bf960` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x4060, 4)` | Floating-point multiplication |
| 395 | `0x7bf968` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4028, 4), (register, 0x4008, 4)` | Integer subtraction |
| 396 | `0x7bf974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4058, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 397 | `0x7bf974` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 398 | `0x7bf980` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 399 | `0x7bf994` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x4070, 4)` | Floating-point multiplication |
| 400 | `0x7bf998` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x4058, 4)` | Floating-point multiplication |
| 401 | `0x7bf99c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x4020, 4)` | Floating-point multiplication |
| 402 | `0x7bf9a0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 403 | `0x7bf9a0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 404 | `0x7bf9a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 405 | `0x7bf9a0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x7b600, 4)` | Signed integer division |
| 406 | `0x7bf9a0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7bf9a4` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x4068, 4)` | Floating-point multiplication |
| 408 | `0x7bf9a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100007f0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 409 | `0x7bf9a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 410 | `0x7bf9a8` | **CAST** | `(unique, 0x100007f0, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 411 | `0x7bf9ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point addition |
| 412 | `0x7bf9b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 413 | `0x7bf9b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x6bf00, 4), (register, 0x4008, 4)` | Integer addition |
| 414 | `0x7bf9b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 415 | `0x7bf9c4` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 416 | `0x7bf9c4` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 417 | `0x7bf9c4` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 418 | `0x7bf9d0` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 419 | `0x7bf9d4` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x100007f4, 4)` | Zero-extend integer to a larger bit-width |
| 420 | `0x7bf9d4` | **CAST** | `(unique, 0x100007f4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 421 | `0x7bfa14` | **CALL** | `` | `(ram, 0x7bc6f0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (VA...` | Direct function call |
| 422 | `0x7bfa14` | **PIECE** | `(unique, 0x100007f8, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 423 | `0x7bfa14` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 424 | `0x7bfa14` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7bfa14` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 426 | `0x7bfa14` | **PIECE** | `(unique, 0x10000638, 16)` | `(unique, 0x10000644, 4), (unique, 0x10000638, 12)` | Concatenate two values into a larger one |
| 427 | `0x7bfa14` | **PIECE** | `(unique, 0x10000638, 12)` | `(unique, 0x10000640, 4), (unique, 0x10000638, 8)` | Concatenate two values into a larger one |
| 428 | `0x7bfa14` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 429 | `0x7bfa14` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 430 | `0x7bfa14` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 431 | `0x7bfa14` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 432 | `0x7bfa14` | **COPY** | `(unique, 0x10000640, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 433 | `0x7bfa14` | **PIECE** | `(unique, 0x10000645, 3)` | `(unique, 0x10000646, 2), (unique, 0x10000645, 1)` | Concatenate two values into a larger one |
| 434 | `0x7bfa14` | **PIECE** | `(unique, 0x10000644, 4)` | `(unique, 0x10000645, 3), (unique, 0x10000644, 1)` | Concatenate two values into a larger one |
| 435 | `0x7bfa14` | **COPY** | `(unique, 0x10000644, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 436 | `0x7bfa14` | **COPY** | `(unique, 0x10000645, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 437 | `0x7bfa14` | **COPY** | `(unique, 0x10000646, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 438 | `0x7bfa14` | **PIECE** | `(unique, 0x10000638, 8)` | `(unique, 0x1000063c, 4), (unique, 0x10000638, 4)` | Concatenate two values into a larger one |
| 439 | `0x7bfa14` | **COPY** | `(unique, 0x10000638, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 440 | `0x7bfa14` | **COPY** | `(unique, 0x1000063c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 441 | `0x7bfa14` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x100007f8, 16)` | Type cast without changing bit representation |
| 442 | `0x7bfa44` | **CALL** | `` | `(ram, 0x7bc8c0, 8), (unique, 0x23d00, 4), (register, 0x4028, 4), (reg...` | Direct function call |
| 443 | `0x7bfa44` | **PIECE** | `(unique, 0x10000818, 16)` | `(register, 0x403c, 4), (VARIABLE, 0x50, 12)` | Concatenate two values into a larger one |
| 444 | `0x7bfa44` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 445 | `0x7bfa44` | **PIECE** | `(VARIABLE, 0x30, 16)` | `(register, 0x402c, 4), (VARIABLE, 0x70, 12)` | Concatenate two values into a larger one |
| 446 | `0x7bfa44` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7bfa44` | **PIECE** | `(VARIABLE, 0x50, 12)` | `(register, 0x4038, 4), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 448 | `0x7bfa44` | **PIECE** | `(VARIABLE, 0x70, 12)` | `(register, 0x4028, 4), (register, 0x4020, 8)` | Concatenate two values into a larger one |
| 449 | `0x7bfa44` | **PIECE** | `(unique, 0x10000574, 8)` | `(unique, 0x10000578, 4), (unique, 0x10000574, 4)` | Concatenate two values into a larger one |
| 450 | `0x7bfa44` | **PIECE** | `(unique, 0x10000574, 12)` | `(unique, 0x1000057c, 4), (unique, 0x10000574, 8)` | Concatenate two values into a larger one |
| 451 | `0x7bfa44` | **PIECE** | `(unique, 0x10000574, 16)` | `(unique, 0x10000580, 4), (unique, 0x10000574, 12)` | Concatenate two values into a larger one |
| 452 | `0x7bfa44` | **PIECE** | `(unique, 0x10000648, 16)` | `(unique, 0x10000650, 8), (unique, 0x10000648, 8)` | Concatenate two values into a larger one |
| 453 | `0x7bfa44` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 454 | `0x7bfa44` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 455 | `0x7bfa44` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 456 | `0x7bfa44` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 457 | `0x7bfa44` | **COPY** | `(register, 0x4028, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 458 | `0x7bfa44` | **COPY** | `(unique, 0x1000057c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 459 | `0x7bfa44` | **COPY** | `(unique, 0x10000578, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 460 | `0x7bfa44` | **COPY** | `(unique, 0x10000574, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 461 | `0x7bfa44` | **COPY** | `(unique, 0x10000650, 8)` | `(unique, 0x10000494, 8)` | Direct copy/assignment of a value |
| 462 | `0x7bfa44` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 463 | `0x7bfa44` | **COPY** | `(register, 0x4030, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 464 | `0x7bfa44` | **COPY** | `(register, 0x4034, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 465 | `0x7bfa44` | **PIECE** | `(register, 0x402d, 3)` | `(register, 0x402e, 2), (register, 0x402d, 1)` | Concatenate two values into a larger one |
| 466 | `0x7bfa44` | **PIECE** | `(register, 0x402c, 4)` | `(register, 0x402d, 3), (register, 0x402c, 1)` | Concatenate two values into a larger one |
| 467 | `0x7bfa44` | **COPY** | `(register, 0x402c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 468 | `0x7bfa44` | **COPY** | `(register, 0x402d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 469 | `0x7bfa44` | **COPY** | `(register, 0x402e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 470 | `0x7bfa44` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 471 | `0x7bfa44` | **COPY** | `(register, 0x4020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 472 | `0x7bfa44` | **COPY** | `(register, 0x4024, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 473 | `0x7bfa44` | **PIECE** | `(unique, 0x10000581, 3)` | `(unique, 0x10000582, 2), (unique, 0x10000581, 1)` | Concatenate two values into a larger one |
| 474 | `0x7bfa44` | **PIECE** | `(unique, 0x10000580, 4)` | `(unique, 0x10000581, 3), (unique, 0x10000580, 1)` | Concatenate two values into a larger one |
| 475 | `0x7bfa44` | **COPY** | `(unique, 0x10000580, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 476 | `0x7bfa44` | **COPY** | `(unique, 0x10000581, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 477 | `0x7bfa44` | **COPY** | `(unique, 0x10000582, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 478 | `0x7bfa44` | **SUBPIECE** | `(unique, 0x10000444, 4)` | `(unique, 0x10000444, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x7bfa44` | **SUBPIECE** | `(unique, 0x10000448, 4)` | `(unique, 0x10000714, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x7bfa44` | **PIECE** | `(unique, 0x10000648, 8)` | `(unique, 0x1000064c, 4), (unique, 0x10000648, 4)` | Concatenate two values into a larger one |
| 481 | `0x7bfa44` | **COPY** | `(unique, 0x10000648, 4)` | `(unique, 0x10000810, 4)` | Direct copy/assignment of a value |
| 482 | `0x7bfa44` | **COPY** | `(unique, 0x1000064c, 4)` | `(unique, 0x10000814, 4)` | Direct copy/assignment of a value |
| 483 | `0x7bfa44` | **INT_RIGHT** | `(unique, 0x10000714, 8)` | `(unique, 0x10000808, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 484 | `0x7bfa44` | **CAST** | `(unique, 0x10000808, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 485 | `0x7bfa44` | **CAST** | `(unique, 0x10000810, 4)` | `(unique, 0x10000444, 4)` | Type cast without changing bit representation |
| 486 | `0x7bfa44` | **CAST** | `(unique, 0x10000814, 4)` | `(unique, 0x10000448, 4)` | Type cast without changing bit representation |
| 487 | `0x7bfa44` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x10000818, 16)` | Type cast without changing bit representation |
| 488 | `0x7bfa4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4078, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 489 | `0x7bfa4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 490 | `0x7bfa50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x4058, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 491 | `0x7bfa50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 492 | `0x7bfa64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000828, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 493 | `0x7bfa64` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 494 | `0x7bfa64` | **CAST** | `(unique, 0x10000828, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 495 | `0x7bfa68` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 496 | `0x7bfa68` | **COPY** | `(register, 0x403c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 497 | `0x7bfa68` | **COPY** | `(register, 0x4038, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 498 | `0x7bfa74` | **PIECE** | `(unique, 0x29600, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 499 | `0x7bfa88` | **COPY** | `(stack, 0x0, 4)` | `(unique, 0x1000082c, 4)` | Direct copy/assignment of a value |
| 500 | `0x7bfa88` | **CAST** | `(unique, 0x1000082c, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 501 | `0x7bfa98` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x29600, 8), (unique, 0x29600, 8), (unique, 0x29600, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x7bfa98` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x40c0, 8), (register, 0x40d8, 8), (register, 0x40e0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x7bfa98` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x29600, 8), (unique, 0x29600, 8), (unique, 0x29600, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x7bfa98` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x10000764, 8), (unique, 0x1000076c, 8), (unique, 0x10000774...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x7bfa98` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100007a8, 4), (unique, 0x10000780, 4), (unique, 0x100007a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x7bfa98` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000788, 4), (unique, 0x1000078c, 4), (unique, 0x10000790...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x7bfa98` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(unique, 0x100007ac, 4), (stack, 0x0, 4), (unique, 0x100007ac, 4), (s...` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7bfa98` | **COPY** | `(unique, 0x10000744, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 509 | `0x7bfac4` | **CALL** | `` | `(ram, 0x7bc6f0, 8), (register, 0x4000, 4), (register, 0x4000, 4), (VA...` | Direct function call |
| 510 | `0x7bfac4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 511 | `0x7bfac4` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(register, 0x4018, 8), (register, 0x4010, 8)` | Concatenate two values into a larger one |
| 512 | `0x7bfac4` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4038, 8), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 513 | `0x7bfac4` | **INDIRECT** | `(register, 0x4038, 8)` | `(unique, 0x10000744, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7bfac4` | **PIECE** | `(unique, 0x100004a4, 12)` | `(unique, 0x100004ac, 4), (unique, 0x100004a4, 8)` | Concatenate two values into a larger one |
| 515 | `0x7bfac4` | **PIECE** | `(unique, 0x100004a4, 16)` | `(unique, 0x100004b0, 4), (unique, 0x100004a4, 12)` | Concatenate two values into a larger one |
| 516 | `0x7bfac4` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x1000079c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7bfac4` | **COPY** | `(register, 0x4038, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 518 | `0x7bfac4` | **COPY** | `(unique, 0x100004b0, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| 519 | `0x7bfac4` | **COPY** | `(unique, 0x100004ac, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 520 | `0x7bfac4` | **COPY** | `(unique, 0x100004a4, 8)` | `(stack, 0x20, 8)` | Direct copy/assignment of a value |
| 521 | `0x7bfac4` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x7bfac4` | **SUBPIECE** | `(register, 0x401c, 1)` | `(unique, 0x1000071c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x7bfac4` | **SUBPIECE** | `(register, 0x401d, 1)` | `(unique, 0x10000724, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x7bfac4` | **SUBPIECE** | `(register, 0x401e, 2)` | `(unique, 0x1000072c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x7bfac4` | **PIECE** | `(register, 0x401d, 3)` | `(register, 0x401e, 2), (register, 0x401d, 1)` | Concatenate two values into a larger one |
| 526 | `0x7bfac4` | **PIECE** | `(register, 0x401c, 4)` | `(register, 0x401d, 3), (register, 0x401c, 1)` | Concatenate two values into a larger one |
| 527 | `0x7bfac4` | **PIECE** | `(register, 0x4018, 8)` | `(register, 0x401c, 4), (register, 0x4018, 4)` | Concatenate two values into a larger one |
| 528 | `0x7bfac4` | **COPY** | `(register, 0x4018, 4)` | `(unique, 0x1000089c, 4)` | Direct copy/assignment of a value |
| 529 | `0x7bfac4` | **COPY** | `(register, 0x401c, 1)` | `(register, 0x401c, 1)` | Direct copy/assignment of a value |
| 530 | `0x7bfac4` | **COPY** | `(register, 0x401d, 1)` | `(register, 0x401d, 1)` | Direct copy/assignment of a value |
| 531 | `0x7bfac4` | **COPY** | `(register, 0x401e, 2)` | `(register, 0x401e, 2)` | Direct copy/assignment of a value |
| 532 | `0x7bfac4` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 533 | `0x7bfac4` | **SUBPIECE** | `(register, 0x4014, 4)` | `(unique, 0x10000734, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 534 | `0x7bfac4` | **PIECE** | `(register, 0x4010, 8)` | `(register, 0x4014, 4), (register, 0x4010, 4)` | Concatenate two values into a larger one |
| 535 | `0x7bfac4` | **COPY** | `(register, 0x4010, 4)` | `(unique, 0x100008a8, 4)` | Direct copy/assignment of a value |
| 536 | `0x7bfac4` | **COPY** | `(register, 0x4014, 4)` | `(unique, 0x100008ac, 4)` | Direct copy/assignment of a value |
| 537 | `0x7bfac4` | **SUBPIECE** | `(register, 0x4030, 4)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x7bfac4` | **SUBPIECE** | `(register, 0x4034, 4)` | `(unique, 0x1000073c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 539 | `0x7bfac4` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 540 | `0x7bfac4` | **COPY** | `(register, 0x4030, 4)` | `(unique, 0x100008b8, 4)` | Direct copy/assignment of a value |
| 541 | `0x7bfac4` | **COPY** | `(register, 0x4034, 4)` | `(unique, 0x100008bc, 4)` | Direct copy/assignment of a value |
| 542 | `0x7bfac4` | **INT_RIGHT** | `(unique, 0x1000071c, 8)` | `(register, 0x4018, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 543 | `0x7bfac4` | **INT_RIGHT** | `(unique, 0x10000724, 8)` | `(register, 0x4018, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 544 | `0x7bfac4` | **INT_RIGHT** | `(unique, 0x1000072c, 8)` | `(register, 0x4018, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 545 | `0x7bfac4` | **INT_RIGHT** | `(unique, 0x10000734, 8)` | `(unique, 0x100008a0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 546 | `0x7bfac4` | **INT_RIGHT** | `(unique, 0x1000073c, 8)` | `(unique, 0x100008b0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 547 | `0x7bfac4` | **COPY** | `(unique, 0x1000079c, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 548 | `0x7bfac4` | **CAST** | `(unique, 0x1000089c, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 549 | `0x7bfac4` | **CAST** | `(unique, 0x100008a0, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 550 | `0x7bfac4` | **CAST** | `(unique, 0x100008a8, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 551 | `0x7bfac4` | **CAST** | `(unique, 0x100008ac, 4)` | `(register, 0x4014, 4)` | Type cast without changing bit representation |
| 552 | `0x7bfac4` | **CAST** | `(unique, 0x100008b0, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 553 | `0x7bfac4` | **CAST** | `(unique, 0x100008b8, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 554 | `0x7bfac4` | **CAST** | `(unique, 0x100008bc, 4)` | `(register, 0x4034, 4)` | Type cast without changing bit representation |
| 555 | `0x7bfac4` | **CAST** | `(unique, 0x100008c0, 16)` | `(VARIABLE, 0x0, 16)` | Type cast without changing bit representation |
| 556 | `0x7bfac4` | **CAST** | `(unique, 0x100008d0, 4)` | `(stack, 0x0, 4)` | Type cast without changing bit representation |
| 557 | `0x7bfac4` | **CAST** | `(unique, 0x100008d4, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar40 | (register, 0x4030, 8) | ? | — | 3118 | 3900 | 782 |
| uVar39 | (register, 0x4030, 8) | ? | — | 3080 | 3872 | 792 |
| uVar9 | (register, 0x4030, 8) | ? | — | 271 | 3021 | 2750 |
| fVar38 | (register, 0x4030, 4) | ? | — | 4038 | 4039 | 1 |
| uVar42 | (register, 0x4030, 8) | ? | — | 1456 | 4038 | 2582 |
| uVar11 | (unique, 0x29600, 8) | ? | — | 289 | 1734 | 1445 |
| uVar11 | (unique, 0x29600, 8) | ? | — | 722 | 1734 | 1012 |
| uVar11 | (unique, 0x29600, 8) | ? | — | 967 | 1734 | 767 |
| uVar11 | (unique, 0x29600, 8) | ? | — | 1350 | 1734 | 384 |
| uVar11 | (unique, 0x10000444, 8) | ? | — | 3237 | 4094 | 857 |
| uVar11 | (register, 0x4030, 8) | ? | — | 1734 | 4108 | 2374 |
| uVar41 | (register, 0x4030, 8) | ? | — | 3165 | 3987 | 822 |
| uVar10 | (register, 0x4030, 8) | ? | — | 1241 | 3162 | 1921 |
| fVar7 | (register, 0x4030, 4) | ? | — | 271 | 3807 | 3536 |
| P1_05 | (VARIABLE, 0x30, 16) | ? | — | 1316 | 1461 | 145 |
| P1_04 | (VARIABLE, 0x30, 16) | ? | — | 748 | 1467 | 719 |
| P1_03 | (VARIABLE, 0x30, 16) | ? | — | 1052 | 1464 | 412 |
| fVar37 | (register, 0x4030, 4) | ? | — | 3987 | 3988 | 1 |
| fVar8 | (register, 0x4030, 4) | ? | — | 1241 | 3955 | 2714 |
| fVar36 | (register, 0x4030, 4) | ? | — | 3900 | 3901 | 1 |
| fVar35 | (register, 0x4030, 4) | ? | — | 3872 | 3873 | 1 |
| fVar19 | (register, 0x4018, 4) | ? | — | 164 | 2978 | 2814 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1000 | 3883 | 2883 |
| fVar19 | (register, 0x5000, 4) | ? | — | 702 | 3950 | 3248 |
| fVar19 | (register, 0x5000, 4) | ? | — | 328 | 3813 | 3485 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1204 | 3998 | 2794 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1203 | 3980 | 2777 |
| fVar18 | (register, 0x5000, 4) | ? | — | 911 | 3867 | 2956 |
| fVar18 | (register, 0x5000, 4) | ? | — | 605 | 3922 | 3317 |
| fVar18 | (register, 0x5000, 4) | ? | — | 233 | 3809 | 3576 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1095 | 1202 | 107 |
| fVar17 | (register, 0x5000, 4) | ? | — | 805 | 910 | 105 |
| fVar17 | (register, 0x5000, 4) | ? | — | 497 | 604 | 107 |
| fVar17 | (register, 0x5000, 4) | ? | — | 127 | 232 | 105 |
| fVar16 | (register, 0x4070, 4) | ? | — | 207 | 3038 | 2831 |
| fVar23 | (register, 0x4020, 4) | ? | — | 232 | 2996 | 2764 |
| fVar23 | (register, 0x5020, 4) | ? | — | 704 | 3951 | 3247 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1221 | 4079 | 2858 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1028 | 4089 | 3061 |
| fVar23 | (register, 0x5040, 4) | ? | — | 332 | 4102 | 3770 |
| fVar22 | (register, 0x5020, 4) | ? | — | 606 | 3928 | 3322 |
| fVar22 | (register, 0x5040, 4) | ? | — | 929 | 4088 | 3159 |
| fVar22 | (register, 0x5040, 4) | ? | — | 251 | 4101 | 3850 |
| fVar21 | (register, 0x4058, 4) | ? | — | 166 | 3091 | 2925 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1002 | 3884 | 2882 |
| fVar21 | (register, 0x5020, 4) | ? | — | 330 | 3812 | 3482 |
| fVar21 | (register, 0x5040, 4) | ? | — | 706 | 4098 | 3392 |
| fVar20 | (register, 0x4078, 4) | ? | — | 154 | 3036 | 2882 |
| fVar20 | (register, 0x5020, 4) | ? | — | 912 | 3873 | 2961 |
| fVar20 | (register, 0x5020, 4) | ? | — | 234 | 3830 | 3596 |
| fVar13 | (register, 0x4034, 4) | ? | — | 1241 | 3954 | 2713 |
| fVar44 | (register, 0x4034, 4) | ? | — | 3900 | 3902 | 2 |
| fVar43 | (register, 0x4034, 4) | ? | — | 3872 | 3874 | 2 |
| fVar12 | (register, 0x4034, 4) | ? | — | 271 | 3806 | 3535 |
| fVar15 | (register, 0x4068, 4) | ? | — | 227 | 4018 | 3791 |
| fVar14 | (register, 0x4058, 4) | ? | — | 212 | 4061 | 3849 |
| fVar46 | (register, 0x4034, 4) | ? | — | 4038 | 4040 | 2 |
| fVar45 | (register, 0x4034, 4) | ? | — | 3987 | 3989 | 2 |
| fStack0000000000000014 | (unique, 0x1000079c, 4) | ? | — | 3327 | 4061 | 734 |
| fStack0000000000000014 | (stack, 0x14, 4) | ? | — | 3327 | 3327 | 0 |
| in_stack_0000000c | (stack, 0xc, 4) | ? | — | 3757 | 3763 | 6 |
| auVar34 | (VARIABLE, 0x50, 12) | ? | — | 1435 | 3165 | 1730 |
| auVar33 | (VARIABLE, 0x50, 12) | ? | — | 1432 | 3162 | 1730 |
| in_stack_00000028 | (stack, 0x28, 8) | ? | — | 3039 | 4076 | 1037 |
| fVar27 | (register, 0x5060, 4) | ? | — | 917 | 3874 | 2957 |
| fVar27 | (register, 0x5060, 4) | ? | — | 611 | 3927 | 3316 |
| fVar27 | (register, 0x5060, 4) | ? | — | 239 | 3831 | 3592 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1147 | 3981 | 2834 |
| fVar26 | (register, 0x5060, 4) | ? | — | 855 | 3868 | 3013 |
| fVar26 | (register, 0x5060, 4) | ? | — | 549 | 3923 | 3374 |
| fVar26 | (register, 0x5060, 4) | ? | — | 177 | 3806 | 3629 |
| fVar25 | (register, 0x5060, 4) | ? | — | 1133 | 3982 | 2849 |
| fVar25 | (register, 0x5060, 4) | ? | — | 843 | 3869 | 3026 |
| fVar25 | (register, 0x5060, 4) | ? | — | 535 | 3924 | 3389 |
| fVar25 | (register, 0x5060, 4) | ? | — | 165 | 3807 | 3642 |
| fVar24 | (register, 0x4060, 4) | ? | — | 176 | 3193 | 3017 |
| fVar24 | (register, 0x5040, 4) | ? | — | 623 | 4092 | 3469 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1209 | 3999 | 2790 |
| auVar32 | (VARIABLE, 0x50, 12) | ? | — | 1444 | 3118 | 1674 |
| auVar31 | (VARIABLE, 0x50, 12) | ? | — | 1441 | 3080 | 1639 |
| auVar30 | (VARIABLE, 0x50, 12) | ? | — | 1453 | 3021 | 1568 |
| fVar28 | (register, 0x5160, 4) | ? | — | 1106 | 1331 | 225 |
| fVar28 | (register, 0x5160, 4) | ? | — | 816 | 1027 | 211 |
| fVar28 | (register, 0x5160, 4) | ? | — | 508 | 705 | 197 |
| fVar28 | (register, 0x5160, 4) | ? | — | 138 | 331 | 193 |
| X1 | (register, 0x4008, 4) | ? | — | 100 | 4077 | 3977 |
| SplitY | (register, 0x4000, 4) | ? | — | 110 | 1316 | 1206 |
| P1 | (VARIABLE, 0x10, 16) | ? | — | 374 | 3193 | 2819 |
| Y1 | (register, 0x4010, 4) | ? | — | 81 | 1316 | 1235 |
| Y2 | (register, 0x4030, 4) | ? | — | 320 | 998 | 678 |
| X2 | (unique, 0x10000788, 4) | ? | — | 3182 | 4056 | 874 |
| X2 | (unique, 0x1000078c, 4) | ? | — | 3182 | 4057 | 875 |
| X2 | (unique, 0x10000790, 4) | ? | — | 3182 | 4058 | 876 |
| X2 | (register, 0x4020, 4) | ? | — | 477 | 3182 | 2705 |
| X2 | (register, 0x4028, 4) | ? | — | 171 | 4057 | 3886 |
| X3 | (stack, 0x8, 4) | ? | — | 4065 | 4100 | 35 |
| P2 | (VARIABLE, 0x40, 16) | ? | — | 3036 | 3237 | 201 |
| P3 | (stack, 0x18, 16) | ? | — | 3038 | 3308 | 270 |
| Y3 | (stack, 0x10, 4) | ? | — | 100 | 4099 | 3999 |
| P2_00 | (unique, 0x10000470, 16) | ? | — | 998 | 3243 | 2245 |
| CVar29 | (unique, 0x1000044c, 16) | ? | — | 320 | 3240 | 2920 |
| CVar29 | (VARIABLE, 0x0, 16) | ? | — | 1291 | 4080 | 2789 |
| CVar29 | (VARIABLE, 0x0, 16) | ? | — | 1316 | 4084 | 2768 |
| CVar29 | (VARIABLE, 0x0, 16) | ? | — | 1052 | 4090 | 3038 |
| CVar29 | (VARIABLE, 0x0, 16) | ? | — | 694 | 4093 | 3399 |
| CVar29 | (VARIABLE, 0x0, 16) | ? | — | 374 | 4103 | 3729 |
| iVar2 | (unique, 0x7b600, 4) | ? | — | 81 | 1195 | 1114 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 925 | 4058 | 3133 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 247 | 4056 | 3809 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 925 | 1506 | 581 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 900 | 1506 | 606 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 903 | 1506 | 603 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 247 | 1507 | 1260 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 222 | 1507 | 1285 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 225 | 1507 | 1282 |
| P3_02 | (unique, 0x10000550, 16) | ? | — | 748 | 3377 | 2629 |
| P3_01 | (unique, 0x10000508, 16) | ? | — | 374 | 3371 | 2997 |
| P3_00 | (unique, 0x100004a4, 16) | ? | — | 477 | 3289 | 2812 |
| uVar3 | (unique, 0x10000494, 8) | ? | — | 3244 | 4062 | 818 |
| P1_00 | (VARIABLE, 0x20, 16) | ? | — | 320 | 1426 | 1106 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 1217 | 3177 | 1960 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 619 | 4054 | 3435 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 619 | 1505 | 886 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 594 | 1505 | 911 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 597 | 1505 | 908 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 1217 | 1503 | 286 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 1192 | 1503 | 311 |
| iVar4 | (unique, 0x6bf00, 4) | ? | — | 1195 | 1503 | 308 |
| iVar4 | (unique, 0x10000780, 4) | ? | — | 3177 | 4054 | 877 |
| iVar4 | (unique, 0x100007a8, 4) | ? | — | 3177 | 4063 | 886 |
| iVar4 | (register, 0x4000, 4) | ? | — | 477 | 3177 | 2700 |
| P2_01 | (unique, 0x10000658, 16) | ? | — | 748 | 3465 | 2717 |
| P4_02 | (unique, 0x10000648, 16) | ? | — | 1316 | 3444 | 2128 |
| uVar6 | (register, 0x4018, 8) | ? | — | 1672 | 4043 | 2371 |
| uVar6 | (register, 0x40c0, 8) | ? | — | 1672 | 2077 | 405 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 1672 | 2132 | 460 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 1672 | 2134 | 462 |
| uVar6 | (register, 0x40e0, 8) | ? | — | 1672 | 2145 | 473 |
| uVar5 | (unique, 0x29600, 8) | ? | — | 348 | 1654 | 1306 |
| uVar5 | (unique, 0x29600, 8) | ? | — | 661 | 1654 | 993 |
| uVar5 | (unique, 0x29600, 8) | ? | — | 1020 | 1654 | 634 |
| uVar5 | (unique, 0x29600, 8) | ? | — | 1260 | 1654 | 394 |
| uVar5 | (register, 0x4010, 8) | ? | — | 1654 | 4105 | 2451 |
| P1_02 | (VARIABLE, 0x20, 16) | ? | — | 477 | 1429 | 952 |
| P1_01 | (VARIABLE, 0x20, 16) | ? | — | 998 | 1420 | 422 |
| P3_05 | (unique, 0x100005f8, 16) | ? | — | 998 | 3439 | 2441 |
| P4 | (unique, 0x100005e8, 16) | ? | — | 374 | 3438 | 3064 |
| P3_04 | (unique, 0x100005d8, 16) | ? | — | 320 | 3437 | 3117 |
| P3_03 | (unique, 0x10000574, 16) | ? | — | 1316 | 3380 | 2064 |
| P3_07 | (unique, 0x10000638, 16) | ? | — | 1291 | 3443 | 2152 |
| P4_01 | (unique, 0x10000628, 16) | ? | — | 748 | 3442 | 2694 |
| P3_06 | (unique, 0x10000618, 16) | ? | — | 694 | 3441 | 2747 |
| P4_00 | (unique, 0x10000608, 16) | ? | — | 1052 | 3440 | 2388 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | typedef Int32 sdword | 1 |
| SplitY | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y1 | typedef Int32 sdword | 1 |
| Y2 | typedef Int32 sdword | 1 |
| X2 | typedef Int32 sdword | 5 |
| X3 | typedef Int32 sdword | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y3 | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (register, 0x4030, 8) | 0x7bfa98 | SUBPIECE@0x7bfac4, CAST@0x7bfac4 |
| X2 | (register, 0x4020, 4) | 0x7bfa98 | CALL@0x7bfac4 |
| iVar1 | (unique, 0x6bf00, 4) | 0x7bf6b8 | INT_ADD@0x7bf6cc |
| iVar1 | (unique, 0x6bf00, 4) | 0x7bf550 | INT_ADD@0x7bf564 |
| iVar4 | (unique, 0x6bf00, 4) | 0x7bf830 | INT_ADD@0x7bf844 |
| iVar4 | (unique, 0x6bf00, 4) | 0x7bf9a0 | INT_ADD@0x7bf9b4 |
| iVar4 | (register, 0x4000, 4) | 0x7bfa98 | CALL@0x7bfac4 |
| uVar6 | (register, 0x4018, 8) | 0x7bfa98 | SUBPIECE@0x7bfac4, INT_RIGHT@0x7bfac4, INT_RIGHT@0x7bfac4, INT_RIGHT@0x7bfac4 |
| uVar5 | (register, 0x4010, 8) | 0x7bfa98 | SUBPIECE@0x7bfac4, CAST@0x7bfac4 |

### SSA Def-Use Graph

Nodes: 153 | Edges: 544

## Decompiler AST

Nodes: 1133 | Edges: 1132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bf474 | — |
| block_1 | BlockNode | B1 | 0x7bf638 | — |
| block_2 | BlockNode | B2 | 0x7bf924 | — |
| block_3 | BlockNode | B3 | 0x7bf9a0 | — |
| block_4 | BlockNode | B4 | 0x7bf9a0 | — |
| block_5 | BlockNode | B5 | 0x7bf640 | — |
| block_6 | BlockNode | B6 | 0x7bf6b8 | — |
| block_7 | BlockNode | B7 | 0x7bf6b8 | — |
| block_8 | BlockNode | B8 | 0x7bf4cc | — |
| block_9 | BlockNode | B9 | 0x7bf7b4 | — |
| block_10 | BlockNode | B10 | 0x7bf830 | — |
| block_11 | BlockNode | B11 | 0x7bf830 | — |
| block_12 | BlockNode | B12 | 0x7bf4d8 | — |
| block_13 | BlockNode | B13 | 0x7bf550 | — |
| block_14 | BlockNode | B14 | 0x7bf550 | — |
| block_15 | BlockNode | B15 | 0x7bfa98 | — |
| stmt_0 | StmtNode | assignment | 0x7bf474 | 0 |
| expr_1 | ExprNode | (stack, 0x18, 4) (stack, 0x18, 16), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bf474 | 1 |
| expr_3 | ExprNode | (stack, 0x20, 8) (stack, 0x18, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bf4ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000444, 8) (VARIABLE, 0x40, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bf4ac | 3 |
| expr_7 | ExprNode | (unique, 0x1000044c, 12) (unique, 0x10000454, 4), (unique, 0x1000044c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bf4ac | 4 |
| expr_9 | ExprNode | (unique, 0x1000044c, 16) (unique, 0x10000458, 4), (unique, 0x1000044c, 12) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bf4ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000470, 12) (unique, 0x10000478, 4), (unique, 0x10000470, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bf4ac | 6 |
| expr_13 | ExprNode | (unique, 0x10000470, 16) (unique, 0x1000047c, 4), (unique, 0x10000470, 12) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bf4ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000494, 8) (unique, 0x10000498, 4), (unique, 0x10000494, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bf4ac | 8 |
| expr_17 | ExprNode | (unique, 0x10000458, 4) (stack, 0xc, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bf4ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000454, 4) (unique, 0x100007c8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bf4ac | 10 |
| expr_21 | ExprNode | (unique, 0x1000047c, 4) (stack, 0xc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bf4ac | 11 |
| expr_23 | ExprNode | (unique, 0x10000478, 4) (unique, 0x100007b4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bf4ac | 12 |
| expr_25 | ExprNode | (unique, 0x10000498, 4) (stack, 0xc, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bf4ac | 13 |
| expr_27 | ExprNode | (unique, 0x10000494, 4) (unique, 0x100007b0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bf4ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000444, 4) (unique, 0x10000444, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bf4ac | 15 |
| expr_31 | ExprNode | (unique, 0x10000448, 4) (unique, 0x100006f4, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bf4ac | 16 |
| expr_33 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000450, 4), (unique, 0x1000044c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bf4ac | 17 |
| expr_35 | ExprNode | (unique, 0x1000044c, 4) (unique, 0x100007d4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bf4ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000450, 4) (unique, 0x100007d8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bf4ac | 19 |
| expr_39 | ExprNode | (unique, 0x10000444, 4) (unique, 0x10000444, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bf4ac | 20 |
| expr_41 | ExprNode | (unique, 0x10000448, 4) (unique, 0x100006fc, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bf4ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000474, 4), (unique, 0x10000470, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bf4ac | 22 |
| expr_45 | ExprNode | (unique, 0x10000470, 4) (unique, 0x100007c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bf4ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000474, 4) (unique, 0x100007c4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bf4ac | 24 |
| expr_49 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x100007cc, 8), (const, 0x20, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bf4ac | 25 |
| expr_51 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x100007b8, 8), (const, 0x20, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bf4ac | 26 |
| expr_53 | ExprNode | (unique, 0x100007b0, 4) (stack, 0x8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bf4ac | 27 |
| expr_55 | ExprNode | (unique, 0x100007b4, 4) (stack, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bf4ac | 28 |
| expr_57 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x10000444, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bf4ac | 29 |
| expr_59 | ExprNode | (unique, 0x100007c0, 4) (unique, 0x10000444, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bf4ac | 30 |
| expr_61 | ExprNode | (unique, 0x100007c4, 4) (unique, 0x10000448, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bf4ac | 31 |
| expr_63 | ExprNode | (unique, 0x100007c8, 4) (stack, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bf4ac | 32 |
| expr_65 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x10000444, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bf4ac | 33 |
| expr_67 | ExprNode | (unique, 0x100007d4, 4) (unique, 0x10000444, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bf4ac | 34 |
| expr_69 | ExprNode | (unique, 0x100007d8, 4) (unique, 0x10000448, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bf4bc | 35 |
| expr_71 | ExprNode | (unique, 0x7b600, 4) (unique, 0x100007dc, 4), (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bf4bc | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bf4bc | 37 |
| expr_75 | ExprNode | (unique, 0x100007dc, 4) (stack, 0x18, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bf4c8 | 38 |
| expr_77 | ExprNode | (unique, 0x2900, 1) (unique, 0x100007e0, 4), (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bf4c8 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x108, 1), (unique, 0x2900, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x7bf4c8 | 40 |
| expr_81 | ExprNode | None (ram, 0x7bf638, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bf4c8 | 41 |
| expr_83 | ExprNode | (register, 0x4018, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bf4c8 | 42 |
| expr_85 | ExprNode | (register, 0x4020, 4) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bf4c8 | 43 |
| expr_87 | ExprNode | (register, 0x4078, 4) (VARIABLE, 0x40, 16), (const, 0x8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bf4c8 | 44 |
| expr_89 | ExprNode | (register, 0x4070, 4) (stack, 0x18, 16), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bf4c8 | 45 |
| expr_91 | ExprNode | (register, 0x4068, 4) (stack, 0x28, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bf4c8 | 46 |
| expr_93 | ExprNode | (register, 0x4058, 4) (VARIABLE, 0x40, 16), (const, 0xc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bf4c8 | 47 |
| expr_95 | ExprNode | (register, 0x4060, 4) (VARIABLE, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bf4c8 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 4) (stack, 0x18, 16), (const, 0xc, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bf4c8 | 49 |
| expr_99 | ExprNode | (stack, 0x1c, 4) (unique, 0x10000704, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bf4c8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000704, 8) (unique, 0x100007e4, 8), (const, 0x20, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bf4c8 | 51 |
| expr_103 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x10000494, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bf4c8 | 52 |
| expr_105 | ExprNode | (unique, 0x100007a8, 4) (register, 0x4008, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bf4c8 | 53 |
| expr_107 | ExprNode | (unique, 0x100007ac, 4) (unique, 0x100007ec, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bf4c8 | 54 |
| expr_109 | ExprNode | (unique, 0x100007e0, 4) (stack, 0x18, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bf4c8 | 55 |
| expr_111 | ExprNode | (unique, 0x100007e4, 8) (stack, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bf4c8 | 56 |
| expr_113 | ExprNode | (unique, 0x100007ec, 4) (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bf4cc | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (stack, 0x10, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7bf4d4 | 58 |
| expr_117 | ExprNode | None (ram, 0x7bf7b4, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bf4dc | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bf4e0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x7b600, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bf4e4 | 61 |
| expr_123 | ExprNode | (register, 0x50e0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bf4ec | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bf4f8 | 63 |
| expr_127 | ExprNode | (register, 0x5160, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bf508 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x4078, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bf510 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x4018, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bf510 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bf514 | 67 |
| expr_135 | ExprNode | (register, 0x50a0, 4) (register, 0x5160, 4), (register, 0x4058, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bf518 | 68 |
| expr_137 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (register, 0x4028, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bf524 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x4060, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bf524 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bf530 | 71 |
| expr_143 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bf544 | 72 |
| expr_145 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x4070, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bf548 | 73 |
| expr_147 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x4058, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bf54c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (unique, 0x10000880, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bf54c | 75 |
| expr_151 | ExprNode | (unique, 0x10000880, 4) (stack, 0x8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bf550 | 76 |
| expr_153 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bf550 | 77 |
| expr_155 | ExprNode | (unique, 0x6c000, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7bf550 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bf550 | 79 |
| expr_159 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (unique, 0x7b600, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bf550 | 80 |
| expr_161 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bf554 | 81 |
| expr_163 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x4068, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bf558 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x4020, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bf558 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bf55c | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5180, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bf560 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bf564 | 86 |
| expr_173 | ExprNode | (unique, 0x23d00, 4) (unique, 0x6bf00, 4), (register, 0x4028, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bf568 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x51c0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bf574 | 88 |
| expr_177 | ExprNode | (register, 0x4030, 8) (register, 0x4034, 4), (register, 0x4030, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bf574 | 89 |
| expr_179 | ExprNode | (register, 0x4034, 4) (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bf574 | 90 |
| expr_181 | ExprNode | (register, 0x4030, 4) (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bf57c | 91 |
| expr_183 | ExprNode | (unique, 0x29600, 8) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bf580 | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000884, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bf580 | 93 |
| expr_187 | ExprNode | (unique, 0x10000884, 4) (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | call | 0x7bf5b0 | 94 |
| expr_189 | ExprNode | None (ram, 0x7bc6f0, 8), (unique, 0x23d00, 4), (register, 0x4010, 4), (VARIAB... | — | — |
| stmt_190 | StmtNode | assignment | 0x7bf5b0 | 95 |
| expr_191 | ExprNode | (VARIABLE, 0x20, 16) (register, 0x401c, 4), (VARIABLE, 0x60, 12) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bf5b0 | 96 |
| expr_193 | ExprNode | (register, 0x4038, 8) (unique, 0x100007a0, 8), (const, 0x140, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bf5b0 | 97 |
| expr_195 | ExprNode | (VARIABLE, 0x60, 12) (register, 0x4018, 4), (register, 0x4010, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bf5b0 | 98 |
| expr_197 | ExprNode | (unique, 0x100005d8, 16) (unique, 0x100005e4, 4), (unique, 0x100005d8, 12) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bf5b0 | 99 |
| expr_199 | ExprNode | (unique, 0x100005d8, 12) (unique, 0x100005e0, 4), (unique, 0x100005d8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bf5b0 | 100 |
| expr_201 | ExprNode | (register, 0x4018, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bf5b0 | 101 |
| expr_203 | ExprNode | (unique, 0x100005e0, 4) (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bf5b0 | 102 |
| expr_205 | ExprNode | (register, 0x401d, 3) (register, 0x401e, 2), (register, 0x401d, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bf5b0 | 103 |
| expr_207 | ExprNode | (register, 0x401c, 4) (register, 0x401d, 3), (register, 0x401c, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bf5b0 | 104 |
| expr_209 | ExprNode | (register, 0x401c, 1) (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bf5b0 | 105 |
| expr_211 | ExprNode | (register, 0x401d, 1) (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bf5b0 | 106 |
| expr_213 | ExprNode | (register, 0x401e, 2) (const, 0x0, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bf5b0 | 107 |
| expr_215 | ExprNode | (register, 0x4010, 8) (register, 0x4014, 4), (register, 0x4010, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bf5b0 | 108 |
| expr_217 | ExprNode | (register, 0x4010, 4) (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bf5b0 | 109 |
| expr_219 | ExprNode | (register, 0x4014, 4) (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bf5b0 | 110 |
| expr_221 | ExprNode | (unique, 0x100005e5, 3) (unique, 0x100005e6, 2), (unique, 0x100005e5, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bf5b0 | 111 |
| expr_223 | ExprNode | (unique, 0x100005e4, 4) (unique, 0x100005e5, 3), (unique, 0x100005e4, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bf5b0 | 112 |
| expr_225 | ExprNode | (unique, 0x100005e4, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bf5b0 | 113 |
| expr_227 | ExprNode | (unique, 0x100005e5, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bf5b0 | 114 |
| expr_229 | ExprNode | (unique, 0x100005e6, 2) (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bf5b0 | 115 |
| expr_231 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x100005dc, 4), (unique, 0x100005d8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bf5b0 | 116 |
| expr_233 | ExprNode | (unique, 0x100005d8, 4) (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bf5b0 | 117 |
| expr_235 | ExprNode | (unique, 0x100005dc, 4) (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bf5b8 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x4018, 4), (register, 0x5160, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bf5b8 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bf5bc | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x4060, 4), (register, 0x5160, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bf5bc | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bf5c0 | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x4020, 4), (register, 0x5160, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bf5c0 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bf5cc | 124 |
| expr_249 | ExprNode | (unique, 0x29600, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bf5d0 | 125 |
| expr_251 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000888, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bf5d0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000888, 4) (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | call | 0x7bf5f4 | 127 |
| expr_255 | ExprNode | None (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (unique, 0x23d00, 4), (regist... | — | — |
| stmt_256 | StmtNode | assignment | 0x7bf5f4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000088c, 16) (register, 0x403c, 4), (VARIABLE, 0x50, 12) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bf5f4 | 129 |
| expr_259 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bf5f4 | 130 |
| expr_261 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x176, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bf5f4 | 131 |
| expr_263 | ExprNode | (VARIABLE, 0x50, 12) (register, 0x4038, 4), (register, 0x4030, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bf5f4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000508, 8) (unique, 0x1000050c, 4), (unique, 0x10000508, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bf5f4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000508, 12) (unique, 0x10000510, 4), (unique, 0x10000508, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bf5f4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000508, 16) (unique, 0x10000514, 4), (unique, 0x10000508, 12) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bf5f4 | 135 |
| expr_271 | ExprNode | (unique, 0x100005e8, 16) (unique, 0x100005f4, 4), (unique, 0x100005e8, 12) | — | — |
| stmt_272 | StmtNode | assignment | 0x7bf5f4 | 136 |
| expr_273 | ExprNode | (unique, 0x100005e8, 12) (unique, 0x100005f0, 4), (unique, 0x100005e8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bf5f4 | 137 |
| expr_275 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bf5f4 | 138 |
| expr_277 | ExprNode | (register, 0x4038, 4) (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bf5f4 | 139 |
| expr_279 | ExprNode | (register, 0x403c, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bf5f4 | 140 |
| expr_281 | ExprNode | (register, 0x4038, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bf5f4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000510, 4) (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bf5f4 | 142 |
| expr_285 | ExprNode | (unique, 0x1000050c, 4) (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bf5f4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000508, 4) (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bf5f4 | 144 |
| expr_289 | ExprNode | (unique, 0x100005f0, 4) (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bf5f4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000515, 3) (unique, 0x10000516, 2), (unique, 0x10000515, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bf5f4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000514, 4) (unique, 0x10000515, 3), (unique, 0x10000514, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7bf5f4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000514, 1) (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bf5f4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000515, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7bf5f4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000516, 2) (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bf5f4 | 150 |
| expr_301 | ExprNode | (unique, 0x100005f5, 3) (unique, 0x100005f6, 2), (unique, 0x100005f5, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bf5f4 | 151 |
| expr_303 | ExprNode | (unique, 0x100005f4, 4) (unique, 0x100005f5, 3), (unique, 0x100005f4, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7bf5f4 | 152 |
| expr_305 | ExprNode | (unique, 0x100005f4, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bf5f4 | 153 |
| expr_307 | ExprNode | (unique, 0x100005f5, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bf5f4 | 154 |
| expr_309 | ExprNode | (unique, 0x100005f6, 2) (const, 0x0, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bf5f4 | 155 |
| expr_311 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100005ec, 4), (unique, 0x100005e8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bf5f4 | 156 |
| expr_313 | ExprNode | (unique, 0x100005e8, 4) (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bf5f4 | 157 |
| expr_315 | ExprNode | (unique, 0x100005ec, 4) (register, 0x5060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bf5f4 | 158 |
| expr_317 | ExprNode | (VARIABLE, 0x0, 16) (unique, 0x1000088c, 16) | — | — |
| stmt_318 | StmtNode | branch | 0x7bf634 | 159 |
| expr_319 | ExprNode | None (ram, 0x7bfa98, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bf634 | 160 |
| expr_321 | ExprNode | (unique, 0x10000764, 8) (register, 0x40a8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bf634 | 161 |
| expr_323 | ExprNode | (unique, 0x10000788, 4) (unique, 0x23d00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bf638 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (stack, 0x10, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x7bf63c | 163 |
| expr_327 | ExprNode | None (ram, 0x7bf924, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bf644 | 164 |
| expr_329 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bf648 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (unique, 0x7b600, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bf64c | 166 |
| expr_333 | ExprNode | (register, 0x50e0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bf654 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bf660 | 168 |
| expr_337 | ExprNode | (register, 0x5160, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bf670 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x4078, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bf678 | 170 |
| expr_341 | ExprNode | (unique, 0x176400, 4) (register, 0x4018, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bf678 | 171 |
| expr_343 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7bf67c | 172 |
| expr_345 | ExprNode | (register, 0x50a0, 4) (register, 0x5160, 4), (register, 0x4058, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7bf680 | 173 |
| expr_347 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (register, 0x4028, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bf68c | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x4060, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bf68c | 175 |
| expr_351 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bf698 | 176 |
| expr_353 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bf6ac | 177 |
| expr_355 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x4070, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bf6b0 | 178 |
| expr_357 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x4058, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bf6b4 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (unique, 0x10000830, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bf6b4 | 180 |
| expr_361 | ExprNode | (unique, 0x10000830, 4) (stack, 0x8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bf6b8 | 181 |
| expr_363 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7bf6b8 | 182 |
| expr_365 | ExprNode | (unique, 0x6c000, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x7bf6b8 | 183 |
| expr_367 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bf6b8 | 184 |
| expr_369 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (unique, 0x7b600, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bf6b8 | 185 |
| expr_371 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bf6bc | 186 |
| expr_373 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x4068, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bf6c0 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (register, 0x4020, 4), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bf6c0 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bf6c4 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5180, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bf6c8 | 190 |
| expr_381 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bf6cc | 191 |
| expr_383 | ExprNode | (unique, 0x23d00, 4) (unique, 0x6bf00, 4), (register, 0x4028, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bf6d0 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x51c0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bf6dc | 193 |
| expr_387 | ExprNode | (unique, 0x10000608, 8) (unique, 0x1000060c, 4), (unique, 0x10000608, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bf6dc | 194 |
| expr_389 | ExprNode | (unique, 0x1000060c, 4) (register, 0x5060, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bf6dc | 195 |
| expr_391 | ExprNode | (unique, 0x10000608, 4) (register, 0x5060, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bf6e4 | 196 |
| expr_393 | ExprNode | (unique, 0x29600, 8) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bf6e8 | 197 |
| expr_395 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000834, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bf6e8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000834, 4) (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | call | 0x7bf718 | 199 |
| expr_399 | ExprNode | None (ram, 0x7bc6f0, 8), (unique, 0x23d00, 4), (register, 0x4010, 4), (VARIAB... | — | — |
| stmt_400 | StmtNode | assignment | 0x7bf718 | 200 |
| expr_401 | ExprNode | (VARIABLE, 0x20, 16) (register, 0x401c, 4), (VARIABLE, 0x60, 12) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bf718 | 201 |
| expr_403 | ExprNode | (register, 0x4038, 8) (unique, 0x100007a0, 8), (const, 0x3e6, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7bf718 | 202 |
| expr_405 | ExprNode | (VARIABLE, 0x60, 12) (register, 0x4018, 4), (register, 0x4010, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bf718 | 203 |
| expr_407 | ExprNode | (unique, 0x100005f8, 16) (unique, 0x10000604, 4), (unique, 0x100005f8, 12) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bf718 | 204 |
| expr_409 | ExprNode | (unique, 0x100005f8, 12) (unique, 0x10000600, 4), (unique, 0x100005f8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bf718 | 205 |
| expr_411 | ExprNode | (register, 0x4018, 4) (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bf718 | 206 |
| expr_413 | ExprNode | (unique, 0x10000600, 4) (register, 0x5040, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7bf718 | 207 |
| expr_415 | ExprNode | (register, 0x401d, 3) (register, 0x401e, 2), (register, 0x401d, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bf718 | 208 |
| expr_417 | ExprNode | (register, 0x401c, 4) (register, 0x401d, 3), (register, 0x401c, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bf718 | 209 |
| expr_419 | ExprNode | (register, 0x401c, 1) (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bf718 | 210 |
| expr_421 | ExprNode | (register, 0x401d, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bf718 | 211 |
| expr_423 | ExprNode | (register, 0x401e, 2) (const, 0x0, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bf718 | 212 |
| expr_425 | ExprNode | (register, 0x4010, 8) (register, 0x4014, 4), (register, 0x4010, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bf718 | 213 |
| expr_427 | ExprNode | (register, 0x4010, 4) (register, 0x5060, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bf718 | 214 |
| expr_429 | ExprNode | (register, 0x4014, 4) (register, 0x5060, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bf718 | 215 |
| expr_431 | ExprNode | (unique, 0x10000605, 3) (unique, 0x10000606, 2), (unique, 0x10000605, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bf718 | 216 |
| expr_433 | ExprNode | (unique, 0x10000604, 4) (unique, 0x10000605, 3), (unique, 0x10000604, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bf718 | 217 |
| expr_435 | ExprNode | (unique, 0x10000604, 1) (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bf718 | 218 |
| expr_437 | ExprNode | (unique, 0x10000605, 1) (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bf718 | 219 |
| expr_439 | ExprNode | (unique, 0x10000606, 2) (const, 0x0, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bf718 | 220 |
| expr_441 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x100005fc, 4), (unique, 0x100005f8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bf718 | 221 |
| expr_443 | ExprNode | (unique, 0x100005f8, 4) (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bf718 | 222 |
| expr_445 | ExprNode | (unique, 0x100005fc, 4) (register, 0x5060, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7bf71c | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x4018, 4), (register, 0x5160, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7bf71c | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7bf720 | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x4060, 4), (register, 0x5160, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7bf720 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7bf730 | 227 |
| expr_455 | ExprNode | (unique, 0x29600, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7bf738 | 228 |
| expr_457 | ExprNode | (unique, 0x176400, 4) (register, 0x4020, 4), (register, 0x5160, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7bf738 | 229 |
| expr_459 | ExprNode | (register, 0x5040, 4) (register, 0x51c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bf73c | 230 |
| expr_461 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000838, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7bf73c | 231 |
| expr_463 | ExprNode | (unique, 0x10000838, 4) (register, 0x5040, 4) | — | — |
| stmt_464 | StmtNode | call | 0x7bf770 | 232 |
| expr_465 | ExprNode | None (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (unique, 0x23d00, 4), (regist... | — | — |
| stmt_466 | StmtNode | assignment | 0x7bf770 | 233 |
| expr_467 | ExprNode | (unique, 0x1000083c, 16) (register, 0x403c, 4), (VARIABLE, 0x50, 12) | — | — |
| stmt_468 | StmtNode | assignment | 0x7bf770 | 234 |
| expr_469 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7bf770 | 235 |
| expr_471 | ExprNode | (VARIABLE, 0x30, 16) (register, 0x402c, 4), (VARIABLE, 0x70, 12) | — | — |
| stmt_472 | StmtNode | assignment | 0x7bf770 | 236 |
| expr_473 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x41c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7bf770 | 237 |
| expr_475 | ExprNode | (VARIABLE, 0x50, 12) (register, 0x4038, 4), (register, 0x4030, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7bf770 | 238 |
| expr_477 | ExprNode | (VARIABLE, 0x70, 12) (register, 0x4028, 4), (register, 0x4020, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7bf770 | 239 |
| expr_479 | ExprNode | (unique, 0x10000608, 16) (unique, 0x10000614, 4), (unique, 0x10000608, 12) | — | — |
| stmt_480 | StmtNode | assignment | 0x7bf770 | 240 |
| expr_481 | ExprNode | (unique, 0x10000608, 12) (unique, 0x10000610, 4), (unique, 0x10000608, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7bf770 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bf474 | (stack, 0x18, 4) = subpiece((stack, 0x18, 16), (const, 0x0, 4)) | (stack, 0x18, 4) | (stack, 0x18, 16), (const, 0x0, 4) | inferred |
| 1 | 0x7bf474 | (stack, 0x20, 8) = subpiece((stack, 0x18, 16), (const, 0x8, 4)) | (stack, 0x20, 8) | (stack, 0x18, 16), (const, 0x8, 4) | inferred |
| 2 | 0x7bf4ac | (unique, 0x10000444, 8) = subpiece((VARIABLE, 0x40, 16), (const, 0x8, 4)) | (unique, 0x10000444, 8) | (VARIABLE, 0x40, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7bf4ac | (unique, 0x1000044c, 12) = piece((unique, 0x10000454, 4), (unique, 0x1000044c, 8)) | (unique, 0x1000044c, 12) | (unique, 0x10000454, 4), (unique, 0x1000044c, 8) | inferred |
| 4 | 0x7bf4ac | (unique, 0x1000044c, 16) = piece((unique, 0x10000458, 4), (unique, 0x1000044c, 12)) | (unique, 0x1000044c, 16) | (unique, 0x10000458, 4), (unique, 0x1000044c, 12) | inferred |
| 5 | 0x7bf4ac | (unique, 0x10000470, 12) = piece((unique, 0x10000478, 4), (unique, 0x10000470, 8)) | (unique, 0x10000470, 12) | (unique, 0x10000478, 4), (unique, 0x10000470, 8) | inferred |
| 6 | 0x7bf4ac | (unique, 0x10000470, 16) = piece((unique, 0x1000047c, 4), (unique, 0x10000470, 12)) | (unique, 0x10000470, 16) | (unique, 0x1000047c, 4), (unique, 0x10000470, 12) | inferred |
| 7 | 0x7bf4ac | (unique, 0x10000494, 8) = piece((unique, 0x10000498, 4), (unique, 0x10000494, 4)) | (unique, 0x10000494, 8) | (unique, 0x10000498, 4), (unique, 0x10000494, 4) | inferred |
| 8 | 0x7bf4ac | (unique, 0x10000458, 4) = copy((stack, 0xc, 4)) | (unique, 0x10000458, 4) | (stack, 0xc, 4) | inferred |
| 9 | 0x7bf4ac | (unique, 0x10000454, 4) = copy((unique, 0x100007c8, 4)) | (unique, 0x10000454, 4) | (unique, 0x100007c8, 4) | inferred |
| 10 | 0x7bf4ac | (unique, 0x1000047c, 4) = copy((stack, 0xc, 4)) | (unique, 0x1000047c, 4) | (stack, 0xc, 4) | inferred |
| 11 | 0x7bf4ac | (unique, 0x10000478, 4) = copy((unique, 0x100007b4, 4)) | (unique, 0x10000478, 4) | (unique, 0x100007b4, 4) | inferred |
| 12 | 0x7bf4ac | (unique, 0x10000498, 4) = copy((stack, 0xc, 4)) | (unique, 0x10000498, 4) | (stack, 0xc, 4) | inferred |
| 13 | 0x7bf4ac | (unique, 0x10000494, 4) = copy((unique, 0x100007b0, 4)) | (unique, 0x10000494, 4) | (unique, 0x100007b0, 4) | inferred |
| 14 | 0x7bf4ac | (unique, 0x10000444, 4) = subpiece((unique, 0x10000444, 8), (const, 0x0, 4)) | (unique, 0x10000444, 4) | (unique, 0x10000444, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7bf4ac | (unique, 0x10000448, 4) = subpiece((unique, 0x100006f4, 8), (const, 0x0, 4)) | (unique, 0x10000448, 4) | (unique, 0x100006f4, 8), (const, 0x0, 4) | inferred |
| 16 | 0x7bf4ac | (unique, 0x1000044c, 8) = piece((unique, 0x10000450, 4), (unique, 0x1000044c, 4)) | (unique, 0x1000044c, 8) | (unique, 0x10000450, 4), (unique, 0x1000044c, 4) | inferred |
| 17 | 0x7bf4ac | (unique, 0x1000044c, 4) = copy((unique, 0x100007d4, 4)) | (unique, 0x1000044c, 4) | (unique, 0x100007d4, 4) | inferred |
| 18 | 0x7bf4ac | (unique, 0x10000450, 4) = copy((unique, 0x100007d8, 4)) | (unique, 0x10000450, 4) | (unique, 0x100007d8, 4) | inferred |
| 19 | 0x7bf4ac | (unique, 0x10000444, 4) = subpiece((unique, 0x10000444, 8), (const, 0x0, 4)) | (unique, 0x10000444, 4) | (unique, 0x10000444, 8), (const, 0x0, 4) | inferred |
| 20 | 0x7bf4ac | (unique, 0x10000448, 4) = subpiece((unique, 0x100006fc, 8), (const, 0x0, 4)) | (unique, 0x10000448, 4) | (unique, 0x100006fc, 8), (const, 0x0, 4) | inferred |
| 21 | 0x7bf4ac | (unique, 0x10000470, 8) = piece((unique, 0x10000474, 4), (unique, 0x10000470, 4)) | (unique, 0x10000470, 8) | (unique, 0x10000474, 4), (unique, 0x10000470, 4) | inferred |
| 22 | 0x7bf4ac | (unique, 0x10000470, 4) = copy((unique, 0x100007c0, 4)) | (unique, 0x10000470, 4) | (unique, 0x100007c0, 4) | inferred |
| 23 | 0x7bf4ac | (unique, 0x10000474, 4) = copy((unique, 0x100007c4, 4)) | (unique, 0x10000474, 4) | (unique, 0x100007c4, 4) | inferred |
| 24 | 0x7bf4ac | (unique, 0x100006f4, 8) = int_right((unique, 0x100007cc, 8), (const, 0x20, 4)) | (unique, 0x100006f4, 8) | (unique, 0x100007cc, 8), (const, 0x20, 4) | inferred |
| 25 | 0x7bf4ac | (unique, 0x100006fc, 8) = int_right((unique, 0x100007b8, 8), (const, 0x20, 4)) | (unique, 0x100006fc, 8) | (unique, 0x100007b8, 8), (const, 0x20, 4) | inferred |
| 26 | 0x7bf4ac | (unique, 0x100007b0, 4) = cast((stack, 0x8, 4)) | (unique, 0x100007b0, 4) | (stack, 0x8, 4) | inferred |
| 27 | 0x7bf4ac | (unique, 0x100007b4, 4) = cast((stack, 0x8, 4)) | (unique, 0x100007b4, 4) | (stack, 0x8, 4) | inferred |
| 28 | 0x7bf4ac | (unique, 0x100007b8, 8) = cast((unique, 0x10000444, 8)) | (unique, 0x100007b8, 8) | (unique, 0x10000444, 8) | inferred |
| 29 | 0x7bf4ac | (unique, 0x100007c0, 4) = cast((unique, 0x10000444, 4)) | (unique, 0x100007c0, 4) | (unique, 0x10000444, 4) | inferred |
| 30 | 0x7bf4ac | (unique, 0x100007c4, 4) = cast((unique, 0x10000448, 4)) | (unique, 0x100007c4, 4) | (unique, 0x10000448, 4) | inferred |
| 31 | 0x7bf4ac | (unique, 0x100007c8, 4) = cast((stack, 0x8, 4)) | (unique, 0x100007c8, 4) | (stack, 0x8, 4) | inferred |
| 32 | 0x7bf4ac | (unique, 0x100007cc, 8) = cast((unique, 0x10000444, 8)) | (unique, 0x100007cc, 8) | (unique, 0x10000444, 8) | inferred |
| 33 | 0x7bf4ac | (unique, 0x100007d4, 4) = cast((unique, 0x10000444, 4)) | (unique, 0x100007d4, 4) | (unique, 0x10000444, 4) | inferred |
| 34 | 0x7bf4ac | (unique, 0x100007d8, 4) = cast((unique, 0x10000448, 4)) | (unique, 0x100007d8, 4) | (unique, 0x10000448, 4) | inferred |
| 35 | 0x7bf4bc | (unique, 0x7b600, 4) = (unique, 0x100007dc, 4) - (register, 0x4010, 4) | (unique, 0x7b600, 4) | (unique, 0x100007dc, 4), (register, 0x4010, 4) | exact |
| 36 | 0x7bf4bc | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 37 | 0x7bf4bc | (unique, 0x100007dc, 4) = cast((stack, 0x18, 4)) | (unique, 0x100007dc, 4) | (stack, 0x18, 4) | inferred |
| 38 | 0x7bf4c8 | (unique, 0x2900, 1) = int_sless((unique, 0x100007e0, 4), (register, 0x4010, 4)) | (unique, 0x2900, 1) | (unique, 0x100007e0, 4), (register, 0x4010, 4) | inferred |
| 39 | 0x7bf4c8 | (unique, 0x2b00, 1) = bool_or((register, 0x108, 1), (unique, 0x2900, 1)) | (unique, 0x2b00, 1) | (register, 0x108, 1), (unique, 0x2900, 1) | inferred |
| 40 | 0x7bf4c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bf638, 1) |  | (ram, 0x7bf638, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x7bf4c8 | (register, 0x4018, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4018, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 42 | 0x7bf4c8 | (register, 0x4020, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4020, 4) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 43 | 0x7bf4c8 | (register, 0x4078, 4) = subpiece((VARIABLE, 0x40, 16), (const, 0x8, 4)) | (register, 0x4078, 4) | (VARIABLE, 0x40, 16), (const, 0x8, 4) | inferred |
| 44 | 0x7bf4c8 | (register, 0x4070, 4) = subpiece((stack, 0x18, 16), (const, 0x8, 4)) | (register, 0x4070, 4) | (stack, 0x18, 16), (const, 0x8, 4) | inferred |
| 45 | 0x7bf4c8 | (register, 0x4068, 4) = subpiece((stack, 0x28, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (stack, 0x28, 8), (const, 0x0, 4) | inferred |
| 46 | 0x7bf4c8 | (register, 0x4058, 4) = subpiece((VARIABLE, 0x40, 16), (const, 0xc, 4)) | (register, 0x4058, 4) | (VARIABLE, 0x40, 16), (const, 0xc, 4) | inferred |
| 47 | 0x7bf4c8 | (register, 0x4060, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x4, 4)) | (register, 0x4060, 4) | (VARIABLE, 0x10, 16), (const, 0x4, 4) | inferred |
| 48 | 0x7bf4c8 | (register, 0x4058, 4) = subpiece((stack, 0x18, 16), (const, 0xc, 4)) | (register, 0x4058, 4) | (stack, 0x18, 16), (const, 0xc, 4) | inferred |
| 49 | 0x7bf4c8 | (stack, 0x1c, 4) = subpiece((unique, 0x10000704, 8), (const, 0x0, 4)) | (stack, 0x1c, 4) | (unique, 0x10000704, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7bf4c8 | (unique, 0x10000704, 8) = int_right((unique, 0x100007e4, 8), (const, 0x20, 4)) | (unique, 0x10000704, 8) | (unique, 0x100007e4, 8), (const, 0x20, 4) | inferred |
| 51 | 0x7bf4c8 | (unique, 0x100007a0, 8) = copy((unique, 0x10000494, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000494, 8) | inferred |
| 52 | 0x7bf4c8 | (unique, 0x100007a8, 4) = copy((register, 0x4008, 4)) | (unique, 0x100007a8, 4) | (register, 0x4008, 4) | inferred |
| 53 | 0x7bf4c8 | (unique, 0x100007ac, 4) = copy((unique, 0x100007ec, 4)) | (unique, 0x100007ac, 4) | (unique, 0x100007ec, 4) | inferred |
| 54 | 0x7bf4c8 | (unique, 0x100007e0, 4) = cast((stack, 0x18, 4)) | (unique, 0x100007e0, 4) | (stack, 0x18, 4) | inferred |
| 55 | 0x7bf4c8 | (unique, 0x100007e4, 8) = cast((stack, 0x28, 8)) | (unique, 0x100007e4, 8) | (stack, 0x28, 8) | inferred |
| 56 | 0x7bf4c8 | (unique, 0x100007ec, 4) = cast((register, 0x4008, 4)) | (unique, 0x100007ec, 4) | (register, 0x4008, 4) | inferred |
| 57 | 0x7bf4cc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (stack, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (stack, 0x10, 4) | inferred |
| 58 | 0x7bf4d4 | if ((register, 0x108, 1)) goto (ram, 0x7bf7b4, 1) |  | (ram, 0x7bf7b4, 1), (register, 0x108, 1) | inferred |
| 59 | 0x7bf4dc | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4010, 4) | exact |
| 60 | 0x7bf4e0 | (register, 0x5000, 4) = int2float((unique, 0x7b600, 4)) | (register, 0x5000, 4) | (unique, 0x7b600, 4) | inferred |
| 61 | 0x7bf4e4 | (register, 0x50e0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50e0, 4) | (unique, 0x79a00, 4) | inferred |
| 62 | 0x7bf4ec | (register, 0x5000, 4) = float_div((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x7bf4f8 | (register, 0x5160, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 64 | 0x7bf508 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x4078, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x4078, 4) | inferred |
| 65 | 0x7bf510 | (unique, 0x176400, 4) = float_mult((register, 0x4018, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4018, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x7bf510 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x7bf514 | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (register, 0x4058, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x4058, 4) | inferred |
| 68 | 0x7bf518 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (register, 0x4028, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (register, 0x4028, 4) | exact |
| 69 | 0x7bf524 | (unique, 0x176400, 4) = float_mult((register, 0x4060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4060, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x7bf524 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x7bf530 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 72 | 0x7bf544 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x4070, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x4070, 4) | inferred |
| 73 | 0x7bf548 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (register, 0x4058, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x4058, 4) | inferred |
| 74 | 0x7bf54c | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (unique, 0x10000880, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (unique, 0x10000880, 4) | inferred |
| 75 | 0x7bf54c | (unique, 0x10000880, 4) = cast((stack, 0x8, 4)) | (unique, 0x10000880, 4) | (stack, 0x8, 4) | inferred |
| 76 | 0x7bf550 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x7bf550 | (unique, 0x6c000, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 78 | 0x7bf550 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 79 | 0x7bf550 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x7b600, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x7b600, 4) | inferred |
| 80 | 0x7bf550 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 81 | 0x7bf554 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x4068, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x4068, 4) | inferred |
| 82 | 0x7bf558 | (unique, 0x176400, 4) = float_mult((register, 0x4020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4020, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x7bf558 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x7bf55c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 85 | 0x7bf560 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x51a0, 4) | inferred |
| 86 | 0x7bf564 | (unique, 0x23d00, 4) = (unique, 0x6bf00, 4) + (register, 0x4028, 4) | (unique, 0x23d00, 4) | (unique, 0x6bf00, 4), (register, 0x4028, 4) | exact |
| 87 | 0x7bf568 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 88 | 0x7bf574 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 89 | 0x7bf574 | (register, 0x4034, 4) = copy((register, 0x5060, 4)) | (register, 0x4034, 4) | (register, 0x5060, 4) | inferred |
| 90 | 0x7bf574 | (register, 0x4030, 4) = copy((register, 0x5060, 4)) | (register, 0x4030, 4) | (register, 0x5060, 4) | inferred |
| 91 | 0x7bf57c | (unique, 0x29600, 8) = piece((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x29600, 8) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x7bf580 | (register, 0x40a8, 8) = int_zext((unique, 0x10000884, 4)) | (register, 0x40a8, 8) | (unique, 0x10000884, 4) | inferred |
| 93 | 0x7bf580 | (unique, 0x10000884, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000884, 4) | (register, 0x5040, 4) | inferred |
| 94 | 0x7bf5b0 | (ram, 0x7bc6f0, 8)((unique, 0x23d00, 4), (register, 0x4010, 4), (VARIABLE, 0x20, 16), (register, 0x4028, 4), (register, 0x4030, 4), (unique, 0x1000044c, 16), (unique, 0x23d00, 4), (register, 0x4000, 4), (unique, 0x100005d8, 16)) |  | (ram, 0x7bc6f0, 8), (unique, 0x23d00, 4), (register, 0x4010, 4), (V... | inferred |
| 95 | 0x7bf5b0 | (VARIABLE, 0x20, 16) = piece((register, 0x401c, 4), (VARIABLE, 0x60, 12)) | (VARIABLE, 0x20, 16) | (register, 0x401c, 4), (VARIABLE, 0x60, 12) | inferred |
| 96 | 0x7bf5b0 | (register, 0x4038, 8) = indirect((unique, 0x100007a0, 8), (const, 0x140, 4)) | (register, 0x4038, 8) | (unique, 0x100007a0, 8), (const, 0x140, 4) | inferred |
| 97 | 0x7bf5b0 | (VARIABLE, 0x60, 12) = piece((register, 0x4018, 4), (register, 0x4010, 8)) | (VARIABLE, 0x60, 12) | (register, 0x4018, 4), (register, 0x4010, 8) | inferred |
| 98 | 0x7bf5b0 | (unique, 0x100005d8, 16) = piece((unique, 0x100005e4, 4), (unique, 0x100005d8, 12)) | (unique, 0x100005d8, 16) | (unique, 0x100005e4, 4), (unique, 0x100005d8, 12) | inferred |
| 99 | 0x7bf5b0 | (unique, 0x100005d8, 12) = piece((unique, 0x100005e0, 4), (unique, 0x100005d8, 8)) | (unique, 0x100005d8, 12) | (unique, 0x100005e0, 4), (unique, 0x100005d8, 8) | inferred |
| 100 | 0x7bf5b0 | (register, 0x4018, 4) = copy((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x7bf5b0 | (unique, 0x100005e0, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005e0, 4) | (register, 0x5040, 4) | inferred |
| 102 | 0x7bf5b0 | (register, 0x401d, 3) = piece((register, 0x401e, 2), (register, 0x401d, 1)) | (register, 0x401d, 3) | (register, 0x401e, 2), (register, 0x401d, 1) | inferred |
| 103 | 0x7bf5b0 | (register, 0x401c, 4) = piece((register, 0x401d, 3), (register, 0x401c, 1)) | (register, 0x401c, 4) | (register, 0x401d, 3), (register, 0x401c, 1) | inferred |
| 104 | 0x7bf5b0 | (register, 0x401c, 1) = copy((const, 0x0, 1)) | (register, 0x401c, 1) | (const, 0x0, 1) | inferred |
| 105 | 0x7bf5b0 | (register, 0x401d, 1) = copy((const, 0x0, 1)) | (register, 0x401d, 1) | (const, 0x0, 1) | inferred |
| 106 | 0x7bf5b0 | (register, 0x401e, 2) = copy((const, 0x0, 2)) | (register, 0x401e, 2) | (const, 0x0, 2) | inferred |
| 107 | 0x7bf5b0 | (register, 0x4010, 8) = piece((register, 0x4014, 4), (register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4014, 4), (register, 0x4010, 4) | inferred |
| 108 | 0x7bf5b0 | (register, 0x4010, 4) = copy((register, 0x5060, 4)) | (register, 0x4010, 4) | (register, 0x5060, 4) | inferred |
| 109 | 0x7bf5b0 | (register, 0x4014, 4) = copy((register, 0x5060, 4)) | (register, 0x4014, 4) | (register, 0x5060, 4) | inferred |
| 110 | 0x7bf5b0 | (unique, 0x100005e5, 3) = piece((unique, 0x100005e6, 2), (unique, 0x100005e5, 1)) | (unique, 0x100005e5, 3) | (unique, 0x100005e6, 2), (unique, 0x100005e5, 1) | inferred |
| 111 | 0x7bf5b0 | (unique, 0x100005e4, 4) = piece((unique, 0x100005e5, 3), (unique, 0x100005e4, 1)) | (unique, 0x100005e4, 4) | (unique, 0x100005e5, 3), (unique, 0x100005e4, 1) | inferred |
| 112 | 0x7bf5b0 | (unique, 0x100005e4, 1) = copy((const, 0x0, 1)) | (unique, 0x100005e4, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x7bf5b0 | (unique, 0x100005e5, 1) = copy((const, 0x0, 1)) | (unique, 0x100005e5, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x7bf5b0 | (unique, 0x100005e6, 2) = copy((const, 0x0, 2)) | (unique, 0x100005e6, 2) | (const, 0x0, 2) | inferred |
| 115 | 0x7bf5b0 | (unique, 0x100005d8, 8) = piece((unique, 0x100005dc, 4), (unique, 0x100005d8, 4)) | (unique, 0x100005d8, 8) | (unique, 0x100005dc, 4), (unique, 0x100005d8, 4) | inferred |
| 116 | 0x7bf5b0 | (unique, 0x100005d8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005d8, 4) | (register, 0x5020, 4) | inferred |
| 117 | 0x7bf5b0 | (unique, 0x100005dc, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005dc, 4) | (register, 0x5060, 4) | inferred |
| 118 | 0x7bf5b8 | (unique, 0x176400, 4) = float_mult((register, 0x4018, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4018, 4), (register, 0x5160, 4) | inferred |
| 119 | 0x7bf5b8 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x7bf5bc | (unique, 0x176400, 4) = float_mult((register, 0x4060, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4060, 4), (register, 0x5160, 4) | inferred |
| 121 | 0x7bf5bc | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x7bf5c0 | (unique, 0x176400, 4) = float_mult((register, 0x4020, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4020, 4), (register, 0x5160, 4) | inferred |
| 123 | 0x7bf5c0 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x7bf5cc | (unique, 0x29600, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x29600, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x7bf5d0 | (register, 0x40c0, 8) = int_zext((unique, 0x10000888, 4)) | (register, 0x40c0, 8) | (unique, 0x10000888, 4) | inferred |
| 126 | 0x7bf5d0 | (unique, 0x10000888, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000888, 4) | (register, 0x5040, 4) | inferred |
| 127 | 0x7bf5f4 | (ram, 0x7bc8c0, 8)((register, 0x4008, 4), (unique, 0x23d00, 4), (register, 0x4010, 4), (register, 0x4000, 4), (VARIABLE, 0x10, 16), (VARIABLE, 0x0, 16), (unique, 0x10000508, 16), (unique, 0x100005e8, 16)) |  | (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (unique, 0x23d00, 4), (r... | inferred |
| 128 | 0x7bf5f4 | (unique, 0x1000088c, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x50, 12)) | (unique, 0x1000088c, 16) | (register, 0x403c, 4), (VARIABLE, 0x50, 12) | inferred |
| 129 | 0x7bf5f4 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 130 | 0x7bf5f4 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x176, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x176, 4) | inferred |
| 131 | 0x7bf5f4 | (VARIABLE, 0x50, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 132 | 0x7bf5f4 | (unique, 0x10000508, 8) = piece((unique, 0x1000050c, 4), (unique, 0x10000508, 4)) | (unique, 0x10000508, 8) | (unique, 0x1000050c, 4), (unique, 0x10000508, 4) | inferred |
| 133 | 0x7bf5f4 | (unique, 0x10000508, 12) = piece((unique, 0x10000510, 4), (unique, 0x10000508, 8)) | (unique, 0x10000508, 12) | (unique, 0x10000510, 4), (unique, 0x10000508, 8) | inferred |
| 134 | 0x7bf5f4 | (unique, 0x10000508, 16) = piece((unique, 0x10000514, 4), (unique, 0x10000508, 12)) | (unique, 0x10000508, 16) | (unique, 0x10000514, 4), (unique, 0x10000508, 12) | inferred |
| 135 | 0x7bf5f4 | (unique, 0x100005e8, 16) = piece((unique, 0x100005f4, 4), (unique, 0x100005e8, 12)) | (unique, 0x100005e8, 16) | (unique, 0x100005f4, 4), (unique, 0x100005e8, 12) | inferred |
| 136 | 0x7bf5f4 | (unique, 0x100005e8, 12) = piece((unique, 0x100005f0, 4), (unique, 0x100005e8, 8)) | (unique, 0x100005e8, 12) | (unique, 0x100005f0, 4), (unique, 0x100005e8, 8) | inferred |
| 137 | 0x7bf5f4 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x7bf5f4 | (register, 0x4038, 4) = copy((register, 0x5000, 4)) | (register, 0x4038, 4) | (register, 0x5000, 4) | inferred |
| 139 | 0x7bf5f4 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x7bf5f4 | (register, 0x4038, 4) = copy((register, 0x5000, 4)) | (register, 0x4038, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x7bf5f4 | (unique, 0x10000510, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000510, 4) | (register, 0x5040, 4) | inferred |
| 142 | 0x7bf5f4 | (unique, 0x1000050c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000050c, 4) | (register, 0x5020, 4) | inferred |
| 143 | 0x7bf5f4 | (unique, 0x10000508, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000508, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x7bf5f4 | (unique, 0x100005f0, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005f0, 4) | (register, 0x5040, 4) | inferred |
| 145 | 0x7bf5f4 | (unique, 0x10000515, 3) = piece((unique, 0x10000516, 2), (unique, 0x10000515, 1)) | (unique, 0x10000515, 3) | (unique, 0x10000516, 2), (unique, 0x10000515, 1) | inferred |
| 146 | 0x7bf5f4 | (unique, 0x10000514, 4) = piece((unique, 0x10000515, 3), (unique, 0x10000514, 1)) | (unique, 0x10000514, 4) | (unique, 0x10000515, 3), (unique, 0x10000514, 1) | inferred |
| 147 | 0x7bf5f4 | (unique, 0x10000514, 1) = copy((const, 0x0, 1)) | (unique, 0x10000514, 1) | (const, 0x0, 1) | inferred |
| 148 | 0x7bf5f4 | (unique, 0x10000515, 1) = copy((const, 0x0, 1)) | (unique, 0x10000515, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x7bf5f4 | (unique, 0x10000516, 2) = copy((const, 0x0, 2)) | (unique, 0x10000516, 2) | (const, 0x0, 2) | inferred |
| 150 | 0x7bf5f4 | (unique, 0x100005f5, 3) = piece((unique, 0x100005f6, 2), (unique, 0x100005f5, 1)) | (unique, 0x100005f5, 3) | (unique, 0x100005f6, 2), (unique, 0x100005f5, 1) | inferred |
| 151 | 0x7bf5f4 | (unique, 0x100005f4, 4) = piece((unique, 0x100005f5, 3), (unique, 0x100005f4, 1)) | (unique, 0x100005f4, 4) | (unique, 0x100005f5, 3), (unique, 0x100005f4, 1) | inferred |
| 152 | 0x7bf5f4 | (unique, 0x100005f4, 1) = copy((const, 0x0, 1)) | (unique, 0x100005f4, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x7bf5f4 | (unique, 0x100005f5, 1) = copy((const, 0x0, 1)) | (unique, 0x100005f5, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x7bf5f4 | (unique, 0x100005f6, 2) = copy((const, 0x0, 2)) | (unique, 0x100005f6, 2) | (const, 0x0, 2) | inferred |
| 155 | 0x7bf5f4 | (unique, 0x100005e8, 8) = piece((unique, 0x100005ec, 4), (unique, 0x100005e8, 4)) | (unique, 0x100005e8, 8) | (unique, 0x100005ec, 4), (unique, 0x100005e8, 4) | inferred |
| 156 | 0x7bf5f4 | (unique, 0x100005e8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005e8, 4) | (register, 0x5020, 4) | inferred |
| 157 | 0x7bf5f4 | (unique, 0x100005ec, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005ec, 4) | (register, 0x5060, 4) | inferred |
| 158 | 0x7bf5f4 | (VARIABLE, 0x0, 16) = cast((unique, 0x1000088c, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x1000088c, 16) | inferred |
| 159 | 0x7bf634 | branch((ram, 0x7bfa98, 1)) |  | (ram, 0x7bfa98, 1) | inferred |
| 160 | 0x7bf634 | (unique, 0x10000764, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000764, 8) | (register, 0x40a8, 8) | inferred |
| 161 | 0x7bf634 | (unique, 0x10000788, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000788, 4) | (unique, 0x23d00, 4) | inferred |
| 162 | 0x7bf638 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (stack, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (stack, 0x10, 4) | inferred |
| 163 | 0x7bf63c | if ((register, 0x108, 1)) goto (ram, 0x7bf924, 1) |  | (ram, 0x7bf924, 1), (register, 0x108, 1) | inferred |
| 164 | 0x7bf644 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4010, 4) | exact |
| 165 | 0x7bf648 | (register, 0x5000, 4) = int2float((unique, 0x7b600, 4)) | (register, 0x5000, 4) | (unique, 0x7b600, 4) | inferred |
| 166 | 0x7bf64c | (register, 0x50e0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50e0, 4) | (unique, 0x79a00, 4) | inferred |
| 167 | 0x7bf654 | (register, 0x5000, 4) = float_div((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x7bf660 | (register, 0x5160, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x7bf670 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x4078, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x4078, 4) | inferred |
| 170 | 0x7bf678 | (unique, 0x176400, 4) = float_mult((register, 0x4018, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4018, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x7bf678 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 172 | 0x7bf67c | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (register, 0x4058, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x4058, 4) | inferred |
| 173 | 0x7bf680 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (register, 0x4028, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (register, 0x4028, 4) | exact |
| 174 | 0x7bf68c | (unique, 0x176400, 4) = float_mult((register, 0x4060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4060, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x7bf68c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x7bf698 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 177 | 0x7bf6ac | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x4070, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x4070, 4) | inferred |
| 178 | 0x7bf6b0 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (register, 0x4058, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x4058, 4) | inferred |
| 179 | 0x7bf6b4 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (unique, 0x10000830, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (unique, 0x10000830, 4) | inferred |
| 180 | 0x7bf6b4 | (unique, 0x10000830, 4) = cast((stack, 0x8, 4)) | (unique, 0x10000830, 4) | (stack, 0x8, 4) | inferred |
| 181 | 0x7bf6b8 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x7bf6b8 | (unique, 0x6c000, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 183 | 0x7bf6b8 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 184 | 0x7bf6b8 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x7b600, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x7b600, 4) | inferred |
| 185 | 0x7bf6b8 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 186 | 0x7bf6bc | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x4068, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x4068, 4) | inferred |
| 187 | 0x7bf6c0 | (unique, 0x176400, 4) = float_mult((register, 0x4020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4020, 4), (register, 0x5000, 4) | inferred |
| 188 | 0x7bf6c0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x7bf6c4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 190 | 0x7bf6c8 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x51a0, 4) | inferred |
| 191 | 0x7bf6cc | (unique, 0x23d00, 4) = (unique, 0x6bf00, 4) + (register, 0x4028, 4) | (unique, 0x23d00, 4) | (unique, 0x6bf00, 4), (register, 0x4028, 4) | exact |
| 192 | 0x7bf6d0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 193 | 0x7bf6dc | (unique, 0x10000608, 8) = piece((unique, 0x1000060c, 4), (unique, 0x10000608, 4)) | (unique, 0x10000608, 8) | (unique, 0x1000060c, 4), (unique, 0x10000608, 4) | inferred |
| 194 | 0x7bf6dc | (unique, 0x1000060c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000060c, 4) | (register, 0x5060, 4) | inferred |
| 195 | 0x7bf6dc | (unique, 0x10000608, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000608, 4) | (register, 0x5060, 4) | inferred |
| 196 | 0x7bf6e4 | (unique, 0x29600, 8) = piece((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x29600, 8) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x7bf6e8 | (register, 0x40d8, 8) = int_zext((unique, 0x10000834, 4)) | (register, 0x40d8, 8) | (unique, 0x10000834, 4) | inferred |
| 198 | 0x7bf6e8 | (unique, 0x10000834, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000834, 4) | (register, 0x5040, 4) | inferred |
| 199 | 0x7bf718 | (ram, 0x7bc6f0, 8)((unique, 0x23d00, 4), (register, 0x4010, 4), (VARIABLE, 0x20, 16), (register, 0x4028, 4), (register, 0x4030, 4), (unique, 0x10000470, 16), (unique, 0x23d00, 4), (register, 0x4000, 4), (unique, 0x100005f8, 16)) |  | (ram, 0x7bc6f0, 8), (unique, 0x23d00, 4), (register, 0x4010, 4), (V... | inferred |
| 200 | 0x7bf718 | (VARIABLE, 0x20, 16) = piece((register, 0x401c, 4), (VARIABLE, 0x60, 12)) | (VARIABLE, 0x20, 16) | (register, 0x401c, 4), (VARIABLE, 0x60, 12) | inferred |
| 201 | 0x7bf718 | (register, 0x4038, 8) = indirect((unique, 0x100007a0, 8), (const, 0x3e6, 4)) | (register, 0x4038, 8) | (unique, 0x100007a0, 8), (const, 0x3e6, 4) | inferred |
| 202 | 0x7bf718 | (VARIABLE, 0x60, 12) = piece((register, 0x4018, 4), (register, 0x4010, 8)) | (VARIABLE, 0x60, 12) | (register, 0x4018, 4), (register, 0x4010, 8) | inferred |
| 203 | 0x7bf718 | (unique, 0x100005f8, 16) = piece((unique, 0x10000604, 4), (unique, 0x100005f8, 12)) | (unique, 0x100005f8, 16) | (unique, 0x10000604, 4), (unique, 0x100005f8, 12) | inferred |
| 204 | 0x7bf718 | (unique, 0x100005f8, 12) = piece((unique, 0x10000600, 4), (unique, 0x100005f8, 8)) | (unique, 0x100005f8, 12) | (unique, 0x10000600, 4), (unique, 0x100005f8, 8) | inferred |
| 205 | 0x7bf718 | (register, 0x4018, 4) = copy((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 206 | 0x7bf718 | (unique, 0x10000600, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000600, 4) | (register, 0x5040, 4) | inferred |
| 207 | 0x7bf718 | (register, 0x401d, 3) = piece((register, 0x401e, 2), (register, 0x401d, 1)) | (register, 0x401d, 3) | (register, 0x401e, 2), (register, 0x401d, 1) | inferred |
| 208 | 0x7bf718 | (register, 0x401c, 4) = piece((register, 0x401d, 3), (register, 0x401c, 1)) | (register, 0x401c, 4) | (register, 0x401d, 3), (register, 0x401c, 1) | inferred |
| 209 | 0x7bf718 | (register, 0x401c, 1) = copy((const, 0x0, 1)) | (register, 0x401c, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x7bf718 | (register, 0x401d, 1) = copy((const, 0x0, 1)) | (register, 0x401d, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x7bf718 | (register, 0x401e, 2) = copy((const, 0x0, 2)) | (register, 0x401e, 2) | (const, 0x0, 2) | inferred |
| 212 | 0x7bf718 | (register, 0x4010, 8) = piece((register, 0x4014, 4), (register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4014, 4), (register, 0x4010, 4) | inferred |
| 213 | 0x7bf718 | (register, 0x4010, 4) = copy((register, 0x5060, 4)) | (register, 0x4010, 4) | (register, 0x5060, 4) | inferred |
| 214 | 0x7bf718 | (register, 0x4014, 4) = copy((register, 0x5060, 4)) | (register, 0x4014, 4) | (register, 0x5060, 4) | inferred |
| 215 | 0x7bf718 | (unique, 0x10000605, 3) = piece((unique, 0x10000606, 2), (unique, 0x10000605, 1)) | (unique, 0x10000605, 3) | (unique, 0x10000606, 2), (unique, 0x10000605, 1) | inferred |
| 216 | 0x7bf718 | (unique, 0x10000604, 4) = piece((unique, 0x10000605, 3), (unique, 0x10000604, 1)) | (unique, 0x10000604, 4) | (unique, 0x10000605, 3), (unique, 0x10000604, 1) | inferred |
| 217 | 0x7bf718 | (unique, 0x10000604, 1) = copy((const, 0x0, 1)) | (unique, 0x10000604, 1) | (const, 0x0, 1) | inferred |
| 218 | 0x7bf718 | (unique, 0x10000605, 1) = copy((const, 0x0, 1)) | (unique, 0x10000605, 1) | (const, 0x0, 1) | inferred |
| 219 | 0x7bf718 | (unique, 0x10000606, 2) = copy((const, 0x0, 2)) | (unique, 0x10000606, 2) | (const, 0x0, 2) | inferred |
| 220 | 0x7bf718 | (unique, 0x100005f8, 8) = piece((unique, 0x100005fc, 4), (unique, 0x100005f8, 4)) | (unique, 0x100005f8, 8) | (unique, 0x100005fc, 4), (unique, 0x100005f8, 4) | inferred |
| 221 | 0x7bf718 | (unique, 0x100005f8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005f8, 4) | (register, 0x5020, 4) | inferred |
| 222 | 0x7bf718 | (unique, 0x100005fc, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005fc, 4) | (register, 0x5060, 4) | inferred |
| 223 | 0x7bf71c | (unique, 0x176400, 4) = float_mult((register, 0x4018, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4018, 4), (register, 0x5160, 4) | inferred |
| 224 | 0x7bf71c | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x7bf720 | (unique, 0x176400, 4) = float_mult((register, 0x4060, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4060, 4), (register, 0x5160, 4) | inferred |
| 226 | 0x7bf720 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 227 | 0x7bf730 | (unique, 0x29600, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x29600, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x7bf738 | (unique, 0x176400, 4) = float_mult((register, 0x4020, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4020, 4), (register, 0x5160, 4) | inferred |
| 229 | 0x7bf738 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 230 | 0x7bf73c | (register, 0x40e0, 8) = int_zext((unique, 0x10000838, 4)) | (register, 0x40e0, 8) | (unique, 0x10000838, 4) | inferred |
| 231 | 0x7bf73c | (unique, 0x10000838, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000838, 4) | (register, 0x5040, 4) | inferred |
| 232 | 0x7bf770 | (ram, 0x7bc8c0, 8)((register, 0x4008, 4), (unique, 0x23d00, 4), (register, 0x4000, 4), (register, 0x4010, 4), (VARIABLE, 0x30, 16), (VARIABLE, 0x0, 16), (VARIABLE, 0x10, 16), (unique, 0x10000608, 16)) |  | (ram, 0x7bc8c0, 8), (register, 0x4008, 4), (unique, 0x23d00, 4), (r... | inferred |
| 233 | 0x7bf770 | (unique, 0x1000083c, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x50, 12)) | (unique, 0x1000083c, 16) | (register, 0x403c, 4), (VARIABLE, 0x50, 12) | inferred |
| 234 | 0x7bf770 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 235 | 0x7bf770 | (VARIABLE, 0x30, 16) = piece((register, 0x402c, 4), (VARIABLE, 0x70, 12)) | (VARIABLE, 0x30, 16) | (register, 0x402c, 4), (VARIABLE, 0x70, 12) | inferred |
| 236 | 0x7bf770 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x41c, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x41c, 4) | inferred |
| 237 | 0x7bf770 | (VARIABLE, 0x50, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 238 | 0x7bf770 | (VARIABLE, 0x70, 12) = piece((register, 0x4028, 4), (register, 0x4020, 8)) | (VARIABLE, 0x70, 12) | (register, 0x4028, 4), (register, 0x4020, 8) | inferred |
| 239 | 0x7bf770 | (unique, 0x10000608, 16) = piece((unique, 0x10000614, 4), (unique, 0x10000608, 12)) | (unique, 0x10000608, 16) | (unique, 0x10000614, 4), (unique, 0x10000608, 12) | inferred |
| 240 | 0x7bf770 | (unique, 0x10000608, 12) = piece((unique, 0x10000610, 4), (unique, 0x10000608, 8)) | (unique, 0x10000608, 12) | (unique, 0x10000610, 4), (unique, 0x10000608, 8) | inferred |
| 241 | 0x7bf770 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 242 | 0x7bf770 | (register, 0x4038, 4) = copy((register, 0x5040, 4)) | (register, 0x4038, 4) | (register, 0x5040, 4) | inferred |
| 243 | 0x7bf770 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x7bf770 | (register, 0x4038, 4) = copy((register, 0x5040, 4)) | (register, 0x4038, 4) | (register, 0x5040, 4) | inferred |
| 245 | 0x7bf770 | (register, 0x4028, 4) = copy((register, 0x5040, 4)) | (register, 0x4028, 4) | (register, 0x5040, 4) | inferred |
| 246 | 0x7bf770 | (unique, 0x10000610, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000610, 4) | (register, 0x5000, 4) | inferred |
| 247 | 0x7bf770 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 248 | 0x7bf770 | (register, 0x4030, 4) = copy((register, 0x5020, 4)) | (register, 0x4030, 4) | (register, 0x5020, 4) | inferred |
| 249 | 0x7bf770 | (register, 0x4034, 4) = copy((register, 0x5060, 4)) | (register, 0x4034, 4) | (register, 0x5060, 4) | inferred |
| 250 | 0x7bf770 | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 251 | 0x7bf770 | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 252 | 0x7bf770 | (register, 0x402c, 1) = copy((const, 0x0, 1)) | (register, 0x402c, 1) | (const, 0x0, 1) | inferred |
| 253 | 0x7bf770 | (register, 0x402d, 1) = copy((const, 0x0, 1)) | (register, 0x402d, 1) | (const, 0x0, 1) | inferred |
| 254 | 0x7bf770 | (register, 0x402e, 2) = copy((const, 0x0, 2)) | (register, 0x402e, 2) | (const, 0x0, 2) | inferred |
| 255 | 0x7bf770 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 256 | 0x7bf770 | (register, 0x4020, 4) = copy((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 257 | 0x7bf770 | (register, 0x4024, 4) = copy((register, 0x5020, 4)) | (register, 0x4024, 4) | (register, 0x5020, 4) | inferred |
| 258 | 0x7bf770 | (unique, 0x10000615, 3) = piece((unique, 0x10000616, 2), (unique, 0x10000615, 1)) | (unique, 0x10000615, 3) | (unique, 0x10000616, 2), (unique, 0x10000615, 1) | inferred |
| 259 | 0x7bf770 | (unique, 0x10000614, 4) = piece((unique, 0x10000615, 3), (unique, 0x10000614, 1)) | (unique, 0x10000614, 4) | (unique, 0x10000615, 3), (unique, 0x10000614, 1) | inferred |
| 260 | 0x7bf770 | (unique, 0x10000614, 1) = copy((const, 0x0, 1)) | (unique, 0x10000614, 1) | (const, 0x0, 1) | inferred |
| 261 | 0x7bf770 | (unique, 0x10000615, 1) = copy((const, 0x0, 1)) | (unique, 0x10000615, 1) | (const, 0x0, 1) | inferred |
| 262 | 0x7bf770 | (unique, 0x10000616, 2) = copy((const, 0x0, 2)) | (unique, 0x10000616, 2) | (const, 0x0, 2) | inferred |
| 263 | 0x7bf770 | (VARIABLE, 0x0, 16) = cast((unique, 0x1000083c, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x1000083c, 16) | inferred |
| 264 | 0x7bf7b0 | branch((ram, 0x7bfa98, 1)) |  | (ram, 0x7bfa98, 1) | inferred |
| 265 | 0x7bf7b0 | (unique, 0x10000774, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000774, 8) | (register, 0x40d8, 8) | inferred |
| 266 | 0x7bf7b0 | (unique, 0x10000790, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000790, 4) | (unique, 0x23d00, 4) | inferred |
| 267 | 0x7bf7b8 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4010, 4) | exact |
| 268 | 0x7bf7bc | (register, 0x5000, 4) = int2float((unique, 0x7b600, 4)) | (register, 0x5000, 4) | (unique, 0x7b600, 4) | inferred |
| 269 | 0x7bf7c0 | (register, 0x50e0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50e0, 4) | (unique, 0x79a00, 4) | inferred |
| 270 | 0x7bf7c8 | (register, 0x5000, 4) = float_div((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x7bf7d4 | (register, 0x5160, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x7bf7e4 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x4018, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x4018, 4) | inferred |
| 273 | 0x7bf7ec | (unique, 0x176400, 4) = float_mult((register, 0x4078, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4078, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x7bf7ec | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x7bf7f0 | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (register, 0x4060, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x4060, 4) | inferred |
| 276 | 0x7bf7f8 | (unique, 0x79a00, 4) = (register, 0x4028, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4028, 4), (register, 0x4008, 4) | exact |
| 277 | 0x7bf804 | (unique, 0x176400, 4) = float_mult((register, 0x4058, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4058, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x7bf804 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x7bf810 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 280 | 0x7bf824 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x4070, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x4070, 4) | inferred |
| 281 | 0x7bf828 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (register, 0x4058, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x4058, 4) | inferred |
| 282 | 0x7bf82c | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x4020, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x4020, 4) | inferred |
| 283 | 0x7bf830 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x7bf830 | (unique, 0x6c000, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 285 | 0x7bf830 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 286 | 0x7bf830 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x7b600, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x7b600, 4) | inferred |
| 287 | 0x7bf830 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 288 | 0x7bf834 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x4068, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x4068, 4) | inferred |
| 289 | 0x7bf838 | (unique, 0x176400, 4) = float_mult((unique, 0x1000084c, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000084c, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x7bf838 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 291 | 0x7bf838 | (unique, 0x1000084c, 4) = cast((stack, 0x8, 4)) | (unique, 0x1000084c, 4) | (stack, 0x8, 4) | inferred |
| 292 | 0x7bf83c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 293 | 0x7bf840 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x51a0, 4) | inferred |
| 294 | 0x7bf844 | (unique, 0x23d00, 4) = (unique, 0x6bf00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x6bf00, 4), (register, 0x4008, 4) | exact |
| 295 | 0x7bf848 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 296 | 0x7bf854 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 297 | 0x7bf854 | (register, 0x4024, 4) = copy((register, 0x5060, 4)) | (register, 0x4024, 4) | (register, 0x5060, 4) | inferred |
| 298 | 0x7bf854 | (register, 0x4020, 4) = copy((register, 0x5060, 4)) | (register, 0x4020, 4) | (register, 0x5060, 4) | inferred |
| 299 | 0x7bf85c | (unique, 0x29600, 8) = piece((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x29600, 8) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 300 | 0x7bf860 | (register, 0x40d8, 8) = int_zext((unique, 0x10000850, 4)) | (register, 0x40d8, 8) | (unique, 0x10000850, 4) | inferred |
| 301 | 0x7bf860 | (unique, 0x10000850, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000850, 4) | (register, 0x5040, 4) | inferred |
| 302 | 0x7bf898 | (ram, 0x7bc6f0, 8)((register, 0x4008, 4), (register, 0x4010, 4), (VARIABLE, 0x10, 16), (unique, 0x23d00, 4), (register, 0x4010, 4), (VARIABLE, 0x0, 16), (unique, 0x23d00, 4), (register, 0x4000, 4), (unique, 0x10000618, 16)) |  | (ram, 0x7bc6f0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (... | inferred |
| 303 | 0x7bf898 | (unique, 0x10000854, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x50, 12)) | (unique, 0x10000854, 16) | (register, 0x403c, 4), (VARIABLE, 0x50, 12) | inferred |
| 304 | 0x7bf898 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 305 | 0x7bf898 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x2b6, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x2b6, 4) | inferred |
| 306 | 0x7bf898 | (VARIABLE, 0x50, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 307 | 0x7bf898 | (unique, 0x10000618, 16) = piece((unique, 0x10000624, 4), (unique, 0x10000618, 12)) | (unique, 0x10000618, 16) | (unique, 0x10000624, 4), (unique, 0x10000618, 12) | inferred |
| 308 | 0x7bf898 | (unique, 0x10000618, 12) = piece((unique, 0x10000620, 4), (unique, 0x10000618, 8)) | (unique, 0x10000618, 12) | (unique, 0x10000620, 4), (unique, 0x10000618, 8) | inferred |
| 309 | 0x7bf898 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 310 | 0x7bf898 | (register, 0x4038, 4) = copy((register, 0x5000, 4)) | (register, 0x4038, 4) | (register, 0x5000, 4) | inferred |
| 311 | 0x7bf898 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x7bf898 | (register, 0x4038, 4) = copy((register, 0x5000, 4)) | (register, 0x4038, 4) | (register, 0x5000, 4) | inferred |
| 313 | 0x7bf898 | (unique, 0x10000620, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000620, 4) | (register, 0x5040, 4) | inferred |
| 314 | 0x7bf898 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 315 | 0x7bf898 | (register, 0x4030, 4) = copy((register, 0x5060, 4)) | (register, 0x4030, 4) | (register, 0x5060, 4) | inferred |
| 316 | 0x7bf898 | (register, 0x4034, 4) = copy((register, 0x5060, 4)) | (register, 0x4034, 4) | (register, 0x5060, 4) | inferred |
| 317 | 0x7bf898 | (unique, 0x10000625, 3) = piece((unique, 0x10000626, 2), (unique, 0x10000625, 1)) | (unique, 0x10000625, 3) | (unique, 0x10000626, 2), (unique, 0x10000625, 1) | inferred |
| 318 | 0x7bf898 | (unique, 0x10000624, 4) = piece((unique, 0x10000625, 3), (unique, 0x10000624, 1)) | (unique, 0x10000624, 4) | (unique, 0x10000625, 3), (unique, 0x10000624, 1) | inferred |
| 319 | 0x7bf898 | (unique, 0x10000624, 1) = copy((const, 0x0, 1)) | (unique, 0x10000624, 1) | (const, 0x0, 1) | inferred |
| 320 | 0x7bf898 | (unique, 0x10000625, 1) = copy((const, 0x0, 1)) | (unique, 0x10000625, 1) | (const, 0x0, 1) | inferred |
| 321 | 0x7bf898 | (unique, 0x10000626, 2) = copy((const, 0x0, 2)) | (unique, 0x10000626, 2) | (const, 0x0, 2) | inferred |
| 322 | 0x7bf898 | (unique, 0x10000618, 8) = piece((unique, 0x1000061c, 4), (unique, 0x10000618, 4)) | (unique, 0x10000618, 8) | (unique, 0x1000061c, 4), (unique, 0x10000618, 4) | inferred |
| 323 | 0x7bf898 | (unique, 0x10000618, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000618, 4) | (register, 0x5020, 4) | inferred |
| 324 | 0x7bf898 | (unique, 0x1000061c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000061c, 4) | (register, 0x5060, 4) | inferred |
| 325 | 0x7bf898 | (VARIABLE, 0x0, 16) = cast((unique, 0x10000854, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x10000854, 16) | inferred |
| 326 | 0x7bf89c | (unique, 0x10000658, 16) = piece((unique, 0x10000660, 8), (unique, 0x10000658, 8)) | (unique, 0x10000658, 16) | (unique, 0x10000660, 8), (unique, 0x10000658, 8) | inferred |
| 327 | 0x7bf89c | (unique, 0x10000660, 8) = copy((unique, 0x10000494, 8)) | (unique, 0x10000660, 8) | (unique, 0x10000494, 8) | inferred |
| 328 | 0x7bf89c | (unique, 0x10000444, 4) = subpiece((unique, 0x10000444, 8), (const, 0x0, 4)) | (unique, 0x10000444, 4) | (unique, 0x10000444, 8), (const, 0x0, 4) | inferred |
| 329 | 0x7bf89c | (unique, 0x10000448, 4) = subpiece((unique, 0x1000070c, 8), (const, 0x0, 4)) | (unique, 0x10000448, 4) | (unique, 0x1000070c, 8), (const, 0x0, 4) | inferred |
| 330 | 0x7bf89c | (unique, 0x10000658, 8) = piece((unique, 0x1000065c, 4), (unique, 0x10000658, 4)) | (unique, 0x10000658, 8) | (unique, 0x1000065c, 4), (unique, 0x10000658, 4) | inferred |
| 331 | 0x7bf89c | (unique, 0x10000658, 4) = copy((unique, 0x1000086c, 4)) | (unique, 0x10000658, 4) | (unique, 0x1000086c, 4) | inferred |
| 332 | 0x7bf89c | (unique, 0x1000065c, 4) = copy((unique, 0x10000870, 4)) | (unique, 0x1000065c, 4) | (unique, 0x10000870, 4) | inferred |
| 333 | 0x7bf89c | (unique, 0x1000070c, 8) = int_right((unique, 0x10000864, 8), (const, 0x20, 4)) | (unique, 0x1000070c, 8) | (unique, 0x10000864, 8), (const, 0x20, 4) | inferred |
| 334 | 0x7bf89c | (unique, 0x10000864, 8) = cast((unique, 0x10000444, 8)) | (unique, 0x10000864, 8) | (unique, 0x10000444, 8) | inferred |
| 335 | 0x7bf89c | (unique, 0x1000086c, 4) = cast((unique, 0x10000444, 4)) | (unique, 0x1000086c, 4) | (unique, 0x10000444, 4) | inferred |
| 336 | 0x7bf89c | (unique, 0x10000870, 4) = cast((unique, 0x10000448, 4)) | (unique, 0x10000870, 4) | (unique, 0x10000448, 4) | inferred |
| 337 | 0x7bf8a0 | (unique, 0x176400, 4) = float_mult((register, 0x4078, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4078, 4), (register, 0x5160, 4) | inferred |
| 338 | 0x7bf8a0 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 339 | 0x7bf8a4 | (unique, 0x176400, 4) = float_mult((register, 0x4058, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4058, 4), (register, 0x5160, 4) | inferred |
| 340 | 0x7bf8a4 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 341 | 0x7bf8a8 | (unique, 0x176400, 4) = float_mult((unique, 0x10000874, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (unique, 0x10000874, 4), (register, 0x5160, 4) | inferred |
| 342 | 0x7bf8a8 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 343 | 0x7bf8a8 | (unique, 0x10000874, 4) = cast((stack, 0x8, 4)) | (unique, 0x10000874, 4) | (stack, 0x8, 4) | inferred |
| 344 | 0x7bf8b4 | (unique, 0x29600, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x29600, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x7bf8b8 | (register, 0x40e0, 8) = int_zext((unique, 0x10000878, 4)) | (register, 0x40e0, 8) | (unique, 0x10000878, 4) | inferred |
| 346 | 0x7bf8b8 | (unique, 0x10000878, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000878, 4) | (register, 0x5040, 4) | inferred |
| 347 | 0x7bf8dc | (ram, 0x7bc8c0, 8)((unique, 0x23d00, 4), (register, 0x4028, 4), (register, 0x4010, 4), (register, 0x4000, 4), (VARIABLE, 0x30, 16), (unique, 0x10000658, 16), (unique, 0x10000550, 16), (unique, 0x10000628, 16)) |  | (ram, 0x7bc8c0, 8), (unique, 0x23d00, 4), (register, 0x4028, 4), (r... | inferred |
| 348 | 0x7bf8dc | (VARIABLE, 0x30, 16) = piece((register, 0x402c, 4), (VARIABLE, 0x70, 12)) | (VARIABLE, 0x30, 16) | (register, 0x402c, 4), (VARIABLE, 0x70, 12) | inferred |
| 349 | 0x7bf8dc | (register, 0x4038, 8) = indirect((unique, 0x10000754, 8), (const, 0x2ec, 4)) | (register, 0x4038, 8) | (unique, 0x10000754, 8), (const, 0x2ec, 4) | inferred |
| 350 | 0x7bf8dc | (VARIABLE, 0x70, 12) = piece((register, 0x4028, 4), (register, 0x4020, 8)) | (VARIABLE, 0x70, 12) | (register, 0x4028, 4), (register, 0x4020, 8) | inferred |
| 351 | 0x7bf8dc | (unique, 0x10000550, 8) = piece((unique, 0x10000554, 4), (unique, 0x10000550, 4)) | (unique, 0x10000550, 8) | (unique, 0x10000554, 4), (unique, 0x10000550, 4) | inferred |
| 352 | 0x7bf8dc | (unique, 0x10000550, 12) = piece((unique, 0x10000558, 4), (unique, 0x10000550, 8)) | (unique, 0x10000550, 12) | (unique, 0x10000558, 4), (unique, 0x10000550, 8) | inferred |
| 353 | 0x7bf8dc | (unique, 0x10000550, 16) = piece((unique, 0x1000055c, 4), (unique, 0x10000550, 12)) | (unique, 0x10000550, 16) | (unique, 0x1000055c, 4), (unique, 0x10000550, 12) | inferred |
| 354 | 0x7bf8dc | (unique, 0x10000628, 16) = piece((unique, 0x10000634, 4), (unique, 0x10000628, 12)) | (unique, 0x10000628, 16) | (unique, 0x10000634, 4), (unique, 0x10000628, 12) | inferred |
| 355 | 0x7bf8dc | (unique, 0x10000628, 12) = piece((unique, 0x10000630, 4), (unique, 0x10000628, 8)) | (unique, 0x10000628, 12) | (unique, 0x10000630, 4), (unique, 0x10000628, 8) | inferred |
| 356 | 0x7bf8dc | (register, 0x4028, 4) = copy((register, 0x5000, 4)) | (register, 0x4028, 4) | (register, 0x5000, 4) | inferred |
| 357 | 0x7bf8dc | (unique, 0x10000558, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000558, 4) | (register, 0x5040, 4) | inferred |
| 358 | 0x7bf8dc | (unique, 0x10000554, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000554, 4) | (register, 0x5060, 4) | inferred |
| 359 | 0x7bf8dc | (unique, 0x10000550, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000550, 4) | (register, 0x5020, 4) | inferred |
| 360 | 0x7bf8dc | (unique, 0x10000630, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000630, 4) | (register, 0x5040, 4) | inferred |
| 361 | 0x7bf8dc | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 362 | 0x7bf8dc | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 363 | 0x7bf8dc | (register, 0x402c, 1) = copy((const, 0x0, 1)) | (register, 0x402c, 1) | (const, 0x0, 1) | inferred |
| 364 | 0x7bf8dc | (register, 0x402d, 1) = copy((const, 0x0, 1)) | (register, 0x402d, 1) | (const, 0x0, 1) | inferred |
| 365 | 0x7bf8dc | (register, 0x402e, 2) = copy((const, 0x0, 2)) | (register, 0x402e, 2) | (const, 0x0, 2) | inferred |
| 366 | 0x7bf8dc | (unique, 0x1000055d, 3) = piece((unique, 0x1000055e, 2), (unique, 0x1000055d, 1)) | (unique, 0x1000055d, 3) | (unique, 0x1000055e, 2), (unique, 0x1000055d, 1) | inferred |
| 367 | 0x7bf8dc | (unique, 0x1000055c, 4) = piece((unique, 0x1000055d, 3), (unique, 0x1000055c, 1)) | (unique, 0x1000055c, 4) | (unique, 0x1000055d, 3), (unique, 0x1000055c, 1) | inferred |
| 368 | 0x7bf8dc | (unique, 0x1000055c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000055c, 1) | (const, 0x0, 1) | inferred |
| 369 | 0x7bf8dc | (unique, 0x1000055d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000055d, 1) | (const, 0x0, 1) | inferred |
| 370 | 0x7bf8dc | (unique, 0x1000055e, 2) = copy((const, 0x0, 2)) | (unique, 0x1000055e, 2) | (const, 0x0, 2) | inferred |
| 371 | 0x7bf8dc | (unique, 0x10000635, 3) = piece((unique, 0x10000636, 2), (unique, 0x10000635, 1)) | (unique, 0x10000635, 3) | (unique, 0x10000636, 2), (unique, 0x10000635, 1) | inferred |
| 372 | 0x7bf8dc | (unique, 0x10000634, 4) = piece((unique, 0x10000635, 3), (unique, 0x10000634, 1)) | (unique, 0x10000634, 4) | (unique, 0x10000635, 3), (unique, 0x10000634, 1) | inferred |
| 373 | 0x7bf8dc | (unique, 0x10000634, 1) = copy((const, 0x0, 1)) | (unique, 0x10000634, 1) | (const, 0x0, 1) | inferred |
| 374 | 0x7bf8dc | (unique, 0x10000635, 1) = copy((const, 0x0, 1)) | (unique, 0x10000635, 1) | (const, 0x0, 1) | inferred |
| 375 | 0x7bf8dc | (unique, 0x10000636, 2) = copy((const, 0x0, 2)) | (unique, 0x10000636, 2) | (const, 0x0, 2) | inferred |
| 376 | 0x7bf8dc | (unique, 0x10000628, 8) = piece((unique, 0x1000062c, 4), (unique, 0x10000628, 4)) | (unique, 0x10000628, 8) | (unique, 0x1000062c, 4), (unique, 0x10000628, 4) | inferred |
| 377 | 0x7bf8dc | (unique, 0x10000628, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000628, 4) | (register, 0x5000, 4) | inferred |
| 378 | 0x7bf8dc | (unique, 0x1000062c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000062c, 4) | (register, 0x5020, 4) | inferred |
| 379 | 0x7bf8dc | (unique, 0x10000754, 8) = copy((unique, 0x10000494, 8)) | (unique, 0x10000754, 8) | (unique, 0x10000494, 8) | inferred |
| 380 | 0x7bf91c | (stack, 0x0, 4) = copy((unique, 0x1000087c, 4)) | (stack, 0x0, 4) | (unique, 0x1000087c, 4) | inferred |
| 381 | 0x7bf91c | (unique, 0x1000087c, 4) = cast((stack, 0x10, 4)) | (unique, 0x1000087c, 4) | (stack, 0x10, 4) | inferred |
| 382 | 0x7bf920 | branch((ram, 0x7bfa98, 1)) |  | (ram, 0x7bfa98, 1) | inferred |
| 383 | 0x7bf920 | (unique, 0x1000076c, 8) = copy((register, 0x40e0, 8)) | (unique, 0x1000076c, 8) | (register, 0x40e0, 8) | inferred |
| 384 | 0x7bf920 | (unique, 0x10000780, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000780, 4) | (unique, 0x23d00, 4) | inferred |
| 385 | 0x7bf920 | (unique, 0x1000078c, 4) = copy((register, 0x4028, 4)) | (unique, 0x1000078c, 4) | (register, 0x4028, 4) | inferred |
| 386 | 0x7bf928 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4010, 4) | exact |
| 387 | 0x7bf92c | (register, 0x5000, 4) = int2float((unique, 0x7b600, 4)) | (register, 0x5000, 4) | (unique, 0x7b600, 4) | inferred |
| 388 | 0x7bf930 | (register, 0x50e0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50e0, 4) | (unique, 0x79a00, 4) | inferred |
| 389 | 0x7bf938 | (register, 0x5000, 4) = float_div((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x7bf944 | (register, 0x5160, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 391 | 0x7bf954 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x4018, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x4018, 4) | inferred |
| 392 | 0x7bf95c | (unique, 0x176400, 4) = float_mult((register, 0x4078, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4078, 4), (register, 0x5000, 4) | inferred |
| 393 | 0x7bf95c | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 394 | 0x7bf960 | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (register, 0x4060, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x4060, 4) | inferred |
| 395 | 0x7bf968 | (unique, 0x79a00, 4) = (register, 0x4028, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4028, 4), (register, 0x4008, 4) | exact |
| 396 | 0x7bf974 | (unique, 0x176400, 4) = float_mult((register, 0x4058, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x4058, 4), (register, 0x5000, 4) | inferred |
| 397 | 0x7bf974 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 398 | 0x7bf980 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 399 | 0x7bf994 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x4070, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x4070, 4) | inferred |
| 400 | 0x7bf998 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (register, 0x4058, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x4058, 4) | inferred |
| 401 | 0x7bf99c | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x4020, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x4020, 4) | inferred |
| 402 | 0x7bf9a0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 403 | 0x7bf9a0 | (unique, 0x6c000, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 404 | 0x7bf9a0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 405 | 0x7bf9a0 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x7b600, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x7b600, 4) | inferred |
| 406 | 0x7bf9a0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 407 | 0x7bf9a4 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (register, 0x4068, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x4068, 4) | inferred |
| 408 | 0x7bf9a8 | (unique, 0x176400, 4) = float_mult((unique, 0x100007f0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x100007f0, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x7bf9a8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 410 | 0x7bf9a8 | (unique, 0x100007f0, 4) = cast((stack, 0x8, 4)) | (unique, 0x100007f0, 4) | (stack, 0x8, 4) | inferred |
| 411 | 0x7bf9ac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 412 | 0x7bf9b0 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x51a0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x51a0, 4) | inferred |
| 413 | 0x7bf9b4 | (unique, 0x23d00, 4) = (unique, 0x6bf00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x6bf00, 4), (register, 0x4008, 4) | exact |
| 414 | 0x7bf9b8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51c0, 4) | inferred |
| 415 | 0x7bf9c4 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 416 | 0x7bf9c4 | (register, 0x4034, 4) = copy((register, 0x5060, 4)) | (register, 0x4034, 4) | (register, 0x5060, 4) | inferred |
| 417 | 0x7bf9c4 | (register, 0x4030, 4) = copy((register, 0x5060, 4)) | (register, 0x4030, 4) | (register, 0x5060, 4) | inferred |
| 418 | 0x7bf9d0 | (unique, 0x29600, 8) = piece((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x29600, 8) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 419 | 0x7bf9d4 | (register, 0x40d8, 8) = int_zext((unique, 0x100007f4, 4)) | (register, 0x40d8, 8) | (unique, 0x100007f4, 4) | inferred |
| 420 | 0x7bf9d4 | (unique, 0x100007f4, 4) = cast((register, 0x5040, 4)) | (unique, 0x100007f4, 4) | (register, 0x5040, 4) | inferred |
| 421 | 0x7bfa14 | (ram, 0x7bc6f0, 8)((register, 0x4008, 4), (register, 0x4010, 4), (VARIABLE, 0x10, 16), (unique, 0x23d00, 4), (register, 0x4010, 4), (VARIABLE, 0x0, 16), (unique, 0x23d00, 4), (register, 0x4000, 4), (unique, 0x10000638, 16)) |  | (ram, 0x7bc6f0, 8), (register, 0x4008, 4), (register, 0x4010, 4), (... | inferred |
| 422 | 0x7bfa14 | (unique, 0x100007f8, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x50, 12)) | (unique, 0x100007f8, 16) | (register, 0x403c, 4), (VARIABLE, 0x50, 12) | inferred |
| 423 | 0x7bfa14 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 424 | 0x7bfa14 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x50b, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x50b, 4) | inferred |
| 425 | 0x7bfa14 | (VARIABLE, 0x50, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 426 | 0x7bfa14 | (unique, 0x10000638, 16) = piece((unique, 0x10000644, 4), (unique, 0x10000638, 12)) | (unique, 0x10000638, 16) | (unique, 0x10000644, 4), (unique, 0x10000638, 12) | inferred |
| 427 | 0x7bfa14 | (unique, 0x10000638, 12) = piece((unique, 0x10000640, 4), (unique, 0x10000638, 8)) | (unique, 0x10000638, 12) | (unique, 0x10000640, 4), (unique, 0x10000638, 8) | inferred |
| 428 | 0x7bfa14 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 429 | 0x7bfa14 | (register, 0x4038, 4) = copy((register, 0x5000, 4)) | (register, 0x4038, 4) | (register, 0x5000, 4) | inferred |
| 430 | 0x7bfa14 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 431 | 0x7bfa14 | (register, 0x4038, 4) = copy((register, 0x5000, 4)) | (register, 0x4038, 4) | (register, 0x5000, 4) | inferred |
| 432 | 0x7bfa14 | (unique, 0x10000640, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000640, 4) | (register, 0x5040, 4) | inferred |
| 433 | 0x7bfa14 | (unique, 0x10000645, 3) = piece((unique, 0x10000646, 2), (unique, 0x10000645, 1)) | (unique, 0x10000645, 3) | (unique, 0x10000646, 2), (unique, 0x10000645, 1) | inferred |
| 434 | 0x7bfa14 | (unique, 0x10000644, 4) = piece((unique, 0x10000645, 3), (unique, 0x10000644, 1)) | (unique, 0x10000644, 4) | (unique, 0x10000645, 3), (unique, 0x10000644, 1) | inferred |
| 435 | 0x7bfa14 | (unique, 0x10000644, 1) = copy((const, 0x0, 1)) | (unique, 0x10000644, 1) | (const, 0x0, 1) | inferred |
| 436 | 0x7bfa14 | (unique, 0x10000645, 1) = copy((const, 0x0, 1)) | (unique, 0x10000645, 1) | (const, 0x0, 1) | inferred |
| 437 | 0x7bfa14 | (unique, 0x10000646, 2) = copy((const, 0x0, 2)) | (unique, 0x10000646, 2) | (const, 0x0, 2) | inferred |
| 438 | 0x7bfa14 | (unique, 0x10000638, 8) = piece((unique, 0x1000063c, 4), (unique, 0x10000638, 4)) | (unique, 0x10000638, 8) | (unique, 0x1000063c, 4), (unique, 0x10000638, 4) | inferred |
| 439 | 0x7bfa14 | (unique, 0x10000638, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000638, 4) | (register, 0x5020, 4) | inferred |
| 440 | 0x7bfa14 | (unique, 0x1000063c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000063c, 4) | (register, 0x5060, 4) | inferred |
| 441 | 0x7bfa14 | (VARIABLE, 0x0, 16) = cast((unique, 0x100007f8, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x100007f8, 16) | inferred |
| 442 | 0x7bfa44 | (ram, 0x7bc8c0, 8)((unique, 0x23d00, 4), (register, 0x4028, 4), (register, 0x4000, 4), (register, 0x4010, 4), (VARIABLE, 0x30, 16), (VARIABLE, 0x0, 16), (unique, 0x10000574, 16), (unique, 0x10000648, 16)) |  | (ram, 0x7bc8c0, 8), (unique, 0x23d00, 4), (register, 0x4028, 4), (r... | inferred |
| 443 | 0x7bfa44 | (unique, 0x10000818, 16) = piece((register, 0x403c, 4), (VARIABLE, 0x50, 12)) | (unique, 0x10000818, 16) | (register, 0x403c, 4), (VARIABLE, 0x50, 12) | inferred |
| 444 | 0x7bfa44 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 445 | 0x7bfa44 | (VARIABLE, 0x30, 16) = piece((register, 0x402c, 4), (VARIABLE, 0x70, 12)) | (VARIABLE, 0x30, 16) | (register, 0x402c, 4), (VARIABLE, 0x70, 12) | inferred |
| 446 | 0x7bfa44 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x524, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x524, 4) | inferred |
| 447 | 0x7bfa44 | (VARIABLE, 0x50, 12) = piece((register, 0x4038, 4), (register, 0x4030, 8)) | (VARIABLE, 0x50, 12) | (register, 0x4038, 4), (register, 0x4030, 8) | inferred |
| 448 | 0x7bfa44 | (VARIABLE, 0x70, 12) = piece((register, 0x4028, 4), (register, 0x4020, 8)) | (VARIABLE, 0x70, 12) | (register, 0x4028, 4), (register, 0x4020, 8) | inferred |
| 449 | 0x7bfa44 | (unique, 0x10000574, 8) = piece((unique, 0x10000578, 4), (unique, 0x10000574, 4)) | (unique, 0x10000574, 8) | (unique, 0x10000578, 4), (unique, 0x10000574, 4) | inferred |
| 450 | 0x7bfa44 | (unique, 0x10000574, 12) = piece((unique, 0x1000057c, 4), (unique, 0x10000574, 8)) | (unique, 0x10000574, 12) | (unique, 0x1000057c, 4), (unique, 0x10000574, 8) | inferred |
| 451 | 0x7bfa44 | (unique, 0x10000574, 16) = piece((unique, 0x10000580, 4), (unique, 0x10000574, 12)) | (unique, 0x10000574, 16) | (unique, 0x10000580, 4), (unique, 0x10000574, 12) | inferred |
| 452 | 0x7bfa44 | (unique, 0x10000648, 16) = piece((unique, 0x10000650, 8), (unique, 0x10000648, 8)) | (unique, 0x10000648, 16) | (unique, 0x10000650, 8), (unique, 0x10000648, 8) | inferred |
| 453 | 0x7bfa44 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 454 | 0x7bfa44 | (register, 0x4038, 4) = copy((register, 0x5040, 4)) | (register, 0x4038, 4) | (register, 0x5040, 4) | inferred |
| 455 | 0x7bfa44 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 456 | 0x7bfa44 | (register, 0x4038, 4) = copy((register, 0x5040, 4)) | (register, 0x4038, 4) | (register, 0x5040, 4) | inferred |
| 457 | 0x7bfa44 | (register, 0x4028, 4) = copy((register, 0x5040, 4)) | (register, 0x4028, 4) | (register, 0x5040, 4) | inferred |
| 458 | 0x7bfa44 | (unique, 0x1000057c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000057c, 4) | (register, 0x5000, 4) | inferred |
| 459 | 0x7bfa44 | (unique, 0x10000578, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000578, 4) | (register, 0x5060, 4) | inferred |
| 460 | 0x7bfa44 | (unique, 0x10000574, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000574, 4) | (register, 0x5060, 4) | inferred |
| 461 | 0x7bfa44 | (unique, 0x10000650, 8) = copy((unique, 0x10000494, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000494, 8) | inferred |
| 462 | 0x7bfa44 | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 463 | 0x7bfa44 | (register, 0x4030, 4) = copy((register, 0x5020, 4)) | (register, 0x4030, 4) | (register, 0x5020, 4) | inferred |
| 464 | 0x7bfa44 | (register, 0x4034, 4) = copy((register, 0x5060, 4)) | (register, 0x4034, 4) | (register, 0x5060, 4) | inferred |
| 465 | 0x7bfa44 | (register, 0x402d, 3) = piece((register, 0x402e, 2), (register, 0x402d, 1)) | (register, 0x402d, 3) | (register, 0x402e, 2), (register, 0x402d, 1) | inferred |
| 466 | 0x7bfa44 | (register, 0x402c, 4) = piece((register, 0x402d, 3), (register, 0x402c, 1)) | (register, 0x402c, 4) | (register, 0x402d, 3), (register, 0x402c, 1) | inferred |
| 467 | 0x7bfa44 | (register, 0x402c, 1) = copy((const, 0x0, 1)) | (register, 0x402c, 1) | (const, 0x0, 1) | inferred |
| 468 | 0x7bfa44 | (register, 0x402d, 1) = copy((const, 0x0, 1)) | (register, 0x402d, 1) | (const, 0x0, 1) | inferred |
| 469 | 0x7bfa44 | (register, 0x402e, 2) = copy((const, 0x0, 2)) | (register, 0x402e, 2) | (const, 0x0, 2) | inferred |
| 470 | 0x7bfa44 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 471 | 0x7bfa44 | (register, 0x4020, 4) = copy((register, 0x5020, 4)) | (register, 0x4020, 4) | (register, 0x5020, 4) | inferred |
| 472 | 0x7bfa44 | (register, 0x4024, 4) = copy((register, 0x5060, 4)) | (register, 0x4024, 4) | (register, 0x5060, 4) | inferred |
| 473 | 0x7bfa44 | (unique, 0x10000581, 3) = piece((unique, 0x10000582, 2), (unique, 0x10000581, 1)) | (unique, 0x10000581, 3) | (unique, 0x10000582, 2), (unique, 0x10000581, 1) | inferred |
| 474 | 0x7bfa44 | (unique, 0x10000580, 4) = piece((unique, 0x10000581, 3), (unique, 0x10000580, 1)) | (unique, 0x10000580, 4) | (unique, 0x10000581, 3), (unique, 0x10000580, 1) | inferred |
| 475 | 0x7bfa44 | (unique, 0x10000580, 1) = copy((const, 0x0, 1)) | (unique, 0x10000580, 1) | (const, 0x0, 1) | inferred |
| 476 | 0x7bfa44 | (unique, 0x10000581, 1) = copy((const, 0x0, 1)) | (unique, 0x10000581, 1) | (const, 0x0, 1) | inferred |
| 477 | 0x7bfa44 | (unique, 0x10000582, 2) = copy((const, 0x0, 2)) | (unique, 0x10000582, 2) | (const, 0x0, 2) | inferred |
| 478 | 0x7bfa44 | (unique, 0x10000444, 4) = subpiece((unique, 0x10000444, 8), (const, 0x0, 4)) | (unique, 0x10000444, 4) | (unique, 0x10000444, 8), (const, 0x0, 4) | inferred |
| 479 | 0x7bfa44 | (unique, 0x10000448, 4) = subpiece((unique, 0x10000714, 8), (const, 0x0, 4)) | (unique, 0x10000448, 4) | (unique, 0x10000714, 8), (const, 0x0, 4) | inferred |
| 480 | 0x7bfa44 | (unique, 0x10000648, 8) = piece((unique, 0x1000064c, 4), (unique, 0x10000648, 4)) | (unique, 0x10000648, 8) | (unique, 0x1000064c, 4), (unique, 0x10000648, 4) | inferred |
| 481 | 0x7bfa44 | (unique, 0x10000648, 4) = copy((unique, 0x10000810, 4)) | (unique, 0x10000648, 4) | (unique, 0x10000810, 4) | inferred |
| 482 | 0x7bfa44 | (unique, 0x1000064c, 4) = copy((unique, 0x10000814, 4)) | (unique, 0x1000064c, 4) | (unique, 0x10000814, 4) | inferred |
| 483 | 0x7bfa44 | (unique, 0x10000714, 8) = int_right((unique, 0x10000808, 8), (const, 0x20, 4)) | (unique, 0x10000714, 8) | (unique, 0x10000808, 8), (const, 0x20, 4) | inferred |
| 484 | 0x7bfa44 | (unique, 0x10000808, 8) = cast((unique, 0x10000444, 8)) | (unique, 0x10000808, 8) | (unique, 0x10000444, 8) | inferred |
| 485 | 0x7bfa44 | (unique, 0x10000810, 4) = cast((unique, 0x10000444, 4)) | (unique, 0x10000810, 4) | (unique, 0x10000444, 4) | inferred |
| 486 | 0x7bfa44 | (unique, 0x10000814, 4) = cast((unique, 0x10000448, 4)) | (unique, 0x10000814, 4) | (unique, 0x10000448, 4) | inferred |
| 487 | 0x7bfa44 | (VARIABLE, 0x0, 16) = cast((unique, 0x10000818, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x10000818, 16) | inferred |
| 488 | 0x7bfa4c | (unique, 0x176400, 4) = float_mult((register, 0x4078, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4078, 4), (register, 0x5160, 4) | inferred |
| 489 | 0x7bfa4c | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 490 | 0x7bfa50 | (unique, 0x176400, 4) = float_mult((register, 0x4058, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x4058, 4), (register, 0x5160, 4) | inferred |
| 491 | 0x7bfa50 | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 492 | 0x7bfa64 | (unique, 0x176400, 4) = float_mult((unique, 0x10000828, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (unique, 0x10000828, 4), (register, 0x5160, 4) | inferred |
| 493 | 0x7bfa64 | (register, 0x5040, 4) = float_add((register, 0x51c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x51c0, 4), (unique, 0x176400, 4) | inferred |
| 494 | 0x7bfa64 | (unique, 0x10000828, 4) = cast((stack, 0x8, 4)) | (unique, 0x10000828, 4) | (stack, 0x8, 4) | inferred |
| 495 | 0x7bfa68 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 496 | 0x7bfa68 | (register, 0x403c, 4) = copy((const, 0x0, 4)) | (register, 0x403c, 4) | (const, 0x0, 4) | inferred |
| 497 | 0x7bfa68 | (register, 0x4038, 4) = copy((register, 0x5040, 4)) | (register, 0x4038, 4) | (register, 0x5040, 4) | inferred |
| 498 | 0x7bfa74 | (unique, 0x29600, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x29600, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 499 | 0x7bfa88 | (stack, 0x0, 4) = copy((unique, 0x1000082c, 4)) | (stack, 0x0, 4) | (unique, 0x1000082c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7bf474\n0x7bf4c8"]
    BB1["Block 1\n0x7bf638\n0x7bf63c"]
    BB2["Block 2\n0x7bf924\n0x7bf9a0"]
    BB3["Block 3\n0x7bf9a0\n0x7bf9a0"]
    BB4["Block 4\n0x7bf9a0\n0x7bfa94"]
    BB5["Block 5\n0x7bf640\n0x7bf6b8"]
    BB6["Block 6\n0x7bf6b8\n0x7bf6b8"]
    BB7["Block 7\n0x7bf6b8\n0x7bf7b0"]
    BB8["Block 8\n0x7bf4cc\n0x7bf4d4"]
    BB9["Block 9\n0x7bf7b4\n0x7bf830"]
    BB10["Block 10\n0x7bf830\n0x7bf830"]
    BB11["Block 11\n0x7bf830\n0x7bf920"]
    BB12["Block 12\n0x7bf4d8\n0x7bf550"]
    BB13["Block 13\n0x7bf550\n0x7bf550"]
    BB14["Block 14\n0x7bf550\n0x7bf634"]
    BB15["Block 15\n0x7bfa98\n0x7bfac4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bf474 | 0x7bf4c8 | 0 | 2 |
| 1 | 0x7bf638 | 0x7bf63c | 1 | 2 |
| 2 | 0x7bf924 | 0x7bf9a0 | 1 | 2 |
| 3 | 0x7bf9a0 | 0x7bf9a0 | 1 | 1 |
| 4 | 0x7bf9a0 | 0x7bfa94 | 2 | 1 |
| 5 | 0x7bf640 | 0x7bf6b8 | 1 | 2 |
| 6 | 0x7bf6b8 | 0x7bf6b8 | 1 | 1 |
| 7 | 0x7bf6b8 | 0x7bf7b0 | 2 | 1 |
| 8 | 0x7bf4cc | 0x7bf4d4 | 1 | 2 |
| 9 | 0x7bf7b4 | 0x7bf830 | 1 | 2 |
| 10 | 0x7bf830 | 0x7bf830 | 1 | 1 |
| 11 | 0x7bf830 | 0x7bf920 | 2 | 1 |
| 12 | 0x7bf4d8 | 0x7bf550 | 1 | 2 |
| 13 | 0x7bf550 | 0x7bf550 | 1 | 1 |
| 14 | 0x7bf550 | 0x7bf634 | 2 | 1 |
| 15 | 0x7bfa98 | 0x7bfac4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7bf474\n0x7bf4cb"]
    BB1["Block 1\n0x7bf4cc\n0x7bf4d7"]
    BB2["Block 2\n0x7bf4d8\n0x7bf637"]
    BB3["Block 3\n0x7bf638\n0x7bf63f"]
    BB4["Block 4\n0x7bf640\n0x7bf7b3"]
    BB5["Block 5\n0x7bf7b4\n0x7bf923"]
    BB6["Block 6\n0x7bf924\n0x7bfa97"]
    BB7["Block 7\n0x7bfa98\n0x7bfac7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bf474 | 0x7bf4cb | 22 |
| 1 | 0x7bf4cc | 0x7bf4d7 | 3 |
| 2 | 0x7bf4d8 | 0x7bf637 | 88 |
| 3 | 0x7bf638 | 0x7bf63f | 2 |
| 4 | 0x7bf640 | 0x7bf7b3 | 93 |
| 5 | 0x7bf7b4 | 0x7bf923 | 92 |
| 6 | 0x7bf924 | 0x7bfa97 | 93 |
| 7 | 0x7bfa98 | 0x7bfac7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |
| 0 | 8 |
| 8 | 9 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X1 | typedef Int32 sdword |
| parameter | SplitY | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y1 | typedef Int32 sdword |
| parameter | Y2 | typedef Int32 sdword |
| parameter | X2 | typedef Int32 sdword |
| parameter | X3 | typedef Int32 sdword |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y3 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bc6f0, 8) |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| call_arg | callee: (ram, 0x7bc6f0, 8) |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| call_arg | callee: (ram, 0x7bc6f0, 8) |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| call_arg | callee: (ram, 0x7bc6f0, 8) |
| call_arg | callee: (ram, 0x7bc8c0, 8) |
| call_arg | callee: (ram, 0x7bc6f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SplitWaterTriangleAlongYLine["SplitWaterTriangleAlongYLine"]
    RenderWaterTriangle_caller["RenderWaterTriangle"]
    RenderWaterTriangle_caller --> SplitWaterTriangleAlongYLine
    RenderWaterTriangle_callee["RenderWaterTriangle"]
    SplitWaterTriangleAlongYLine -->|"call"| RenderWaterTriangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterTriangleAlongYLine -->|"call"| RenderWaterRectangle_callee
    RenderWaterTriangle_callee["RenderWaterTriangle"]
    SplitWaterTriangleAlongYLine -->|"call"| RenderWaterTriangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterTriangleAlongYLine -->|"call"| RenderWaterRectangle_callee
    RenderWaterTriangle_callee["RenderWaterTriangle"]
    SplitWaterTriangleAlongYLine -->|"call"| RenderWaterTriangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterTriangleAlongYLine -->|"call"| RenderWaterRectangle_callee
    RenderWaterTriangle_callee["RenderWaterTriangle"]
    SplitWaterTriangleAlongYLine -->|"call"| RenderWaterTriangle_callee
    RenderWaterRectangle_callee["RenderWaterRectangle"]
    SplitWaterTriangleAlongYLine -->|"call"| RenderWaterRectangle_callee
    RenderWaterTriangle_callee["RenderWaterTriangle"]
    SplitWaterTriangleAlongYLine -->|"call"| RenderWaterTriangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` | `0x7bf5b0` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7bf5f4` | No | No |  |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` | `0x7bf718` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7bf770` | No | No |  |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` | `0x7bf898` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7bf8dc` | No | No |  |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` | `0x7bfa14` | No | No |  |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` | `0x7bfa44` | No | No |  |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` | `0x7bfac4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ec8` | — | — | INDIRECTION | No | Yes |
| `0x908778` | — | — | DATA | No | Yes |
| `0x7bc888` | CWaterLevel::RenderWaterTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

