# Function: `AddWaterLevelQuad`

> **Qualified Name:** `CWaterLevel::AddWaterLevelQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b8c98` |
| **Signature** | `void AddWaterLevelQuad(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3, Int32 X4, Int32 Y4, CRenPar P4, UInt32 Flags)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x7b8c98` .. `0x7b8f7b` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1033
DWARF DIE: 11e3ffb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b8c98
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void AddWaterLevelQuad(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3, Int32 X4, Int32 Y4, CRenPar P4, UInt32 Flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddWaterLevelVertex @ 0x7b98f4 | CWaterLevel
 * TYPE: byte | byte
 * TYPE: Int32[4] | Int32[4
 * TYPE: short | short
 * TYPE: int[4] | int[4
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
 * TYPE: int | int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* WaterLevel.cpp:1033
   DWARF DIE: 11e3ffb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::AddWaterLevelQuad
               (Int32 X1,Int32 Y1,CRenPar P1,Int32 X2,Int32 Y2,CRenPar P2,Int32 X3,Int32 Y3,
               CRenPar P3,Int32 X4,Int32 Y4,CRenPar P4,UInt32 Flags)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  bool bVar8;
  Int32 IVar9;
  Int32 IVar10;
  Int32 IVar11;
  Int32 IVar12;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  CRenPar P;
  CRenPar P_00;
  CRenPar P_01;
  CRenPar P_02;
  int local_80 [4];
  Int32 local_70 [4];
  ulong uVar13;
  
  P._0_8_ = P1._8_8_;
                    /* Unresolved local var: Int32[4] Vtces@[DW_OP_breg31(sp): +48]
                       Unresolved local var: Int32[4] Indices@[DW_OP_breg31(sp): +32]
                       Unresolved local var: Int32 OfMax@[???]
                       Unresolved local var: Int32 OfMin@[???]
                       Unresolved local var: Int16 MinY@[???] */
  if ((((X1 != X2) || (X1 != X3)) || (X1 != X4)) && (((Y1 != Y2 || (Y1 != Y3)) || (Y1 != Y4)))) {
    P.m_SmallWaves = (float)X2;
    P.m_FlowX = '\0';
    P.m_FlowY = '\0';
    P._14_2_ = 0;
    uVar13 = (ulong)(uint)X2;
    IVar9 = AddWaterLevelVertex((CWaterLevel *)(ulong)(uint)X1,Y1,(Int32)P1.m_Z,P);
    P_00.m_SmallWaves = (float)(int)uVar13;
    P_00.m_FlowX = (char)(uVar13 >> 0x20);
    P_00.m_FlowY = (char)(uVar13 >> 0x28);
    P_00._14_2_ = (short)(uVar13 >> 0x30);
    P_00.m_Z = (float)(int)P2._8_8_;
    P_00.m_BigWaves = (float)(int)((ulong)P2._8_8_ >> 0x20);
    local_70[0] = IVar9;
    IVar10 = AddWaterLevelVertex((CWaterLevel *)(ulong)(uint)X2,Y2,(Int32)P2.m_Z,P_00);
    P_01.m_SmallWaves = (float)(int)uVar13;
    P_01.m_FlowX = (char)(uVar13 >> 0x20);
    P_01.m_FlowY = (char)(uVar13 >> 0x28);
    P_01._14_2_ = (short)(uVar13 >> 0x30);
    P_01._0_8_ = P3._8_8_;
    local_70[1] = IVar10;
    IVar11 = AddWaterLevelVertex((CWaterLevel *)(ulong)(uint)X3,Y3,(Int32)P3.m_Z,P_01);
    P_02.m_SmallWaves = (float)(int)uVar13;
    P_02.m_FlowX = (char)(uVar13 >> 0x20);
    P_02.m_FlowY = (char)(uVar13 >> 0x28);
    P_02._14_2_ = (short)(uVar13 >> 0x30);
    P_02._0_8_ = P4._8_8_;
    local_70[2] = IVar11;
    IVar12 = AddWaterLevelVertex((CWaterLevel *)(ulong)(uint)X4,Y4,(Int32)P4.m_Z,P_02);
    local_70[3] = IVar12;
    sVar3 = m_aVertices[IVar9].m_Y;
    sVar4 = m_aVertices[IVar10].m_Y;
    sVar6 = m_aVertices[IVar11].m_Y;
    sVar7 = m_aVertices[IVar12].m_Y;
    uVar19 = (ulong)(sVar4 <= sVar3);
    uVar13 = 2;
    if (sVar7 <= sVar6) {
      uVar13 = 3;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
    if (m_aVertices[local_70[uVar13]].m_Y <= m_aVertices[local_70[uVar19]].m_Y) {
      uVar19 = uVar13;
    }
    sVar5 = m_aVertices[local_70[uVar19]].m_Y;
    bVar8 = sVar3 != sVar5;
    uVar15 = (uint)bVar8;
    lVar18 = 0;
    if (bVar8) {
      lVar18 = 8;
    }
    *(Int32 *)((long)local_80 + lVar18) = IVar9;
    if (sVar4 == sVar5) {
      local_80[sVar3 == sVar5] = IVar10;
      uVar17 = 1;
      if (sVar3 == sVar5) {
        uVar17 = 2;
      }
    }
    else {
      local_80[bVar8 | 2] = IVar10;
      uVar17 = (uint)(sVar3 == sVar5);
      uVar15 = 1;
      if (sVar3 != sVar5) {
        uVar15 = 2;
      }
    }
    if (sVar6 == sVar5) {
      local_80[uVar17] = IVar11;
      uVar17 = uVar17 + 1;
    }
    else {
      local_80[uVar15 + 2] = IVar11;
      uVar15 = uVar15 + 1;
    }
    if (sVar7 != sVar5) {
      uVar17 = uVar15 + 2;
    }
    local_80[(int)uVar17] = IVar12;
    iVar14 = local_80[1];
    if (m_aVertices[local_80[1]].m_X < m_aVertices[local_80[0]].m_X) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int16 Temp@[???] */
      iVar14 = (int)(short)local_80[0];
      local_80[0] = local_80[1];
    }
    iVar16 = local_80[3];
    if (m_aVertices[local_80[3]].m_X < m_aVertices[local_80[2]].m_X) {
                    /* Begin: lexical_block_2
                       Unresolved local var: Int16 Temp@[???] */
      iVar16 = (int)(short)local_80[2];
      local_80[2] = local_80[3];
    }
    lVar18 = (long)m_nNumOfWaterQuads;
    m_aQuads[lVar18].Index1 = (Int16)local_80[0];
    bVar2 = m_aQuads[lVar18].field_0x8;
    m_aQuads[lVar18].Index2 = (Int16)iVar14;
    m_nNumOfWaterQuads = m_nNumOfWaterQuads + 1;
    bVar2 = bVar2 & 0xfc;
    if ((Flags & 1) == 0) {
      bVar2 = bVar2 | 2;
    }
    bVar1 = bVar2 | 4;
    if ((Flags & 2) == 0) {
      bVar1 = bVar2 & 0xfa;
    }
    m_aQuads[lVar18].Index3 = (Int16)local_80[2];
    m_aQuads[lVar18].Index4 = (Int16)iVar16;
    m_aQuads[lVar18].field_0x8 = bVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b8c98` | **INT_ZEXT** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e4, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7b8c98` | **SUBPIECE** | `(register, 0x4018, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7b8c98` | **SUBPIECE** | `(register, 0x4038, 8)` | `(VARIABLE, 0x20, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7b8c98` | **SUBPIECE** | `(stack, 0x18, 8)` | `(stack, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7b8c98` | **SUBPIECE** | `(stack, 0x38, 8)` | `(stack, 0x30, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7b8c98` | **CAST** | `(unique, 0x100004e4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 6 | `0x7b8c98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004e8, 8)` | Type cast without changing bit representation |
| 7 | `0x7b8cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7b8cd4` | **CBRANCH** | `` | `(ram, 0x7b8ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7b8cd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x7b8cdc` | **CBRANCH** | `` | `(ram, 0x7b8ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7b8ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0x20, 4)` | Integer inequality comparison (!=) |
| 12 | `0x7b8ce4` | **CBRANCH** | `` | `(ram, 0x7b8f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b8cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7b8cf4` | **CBRANCH** | `` | `(ram, 0x7b8d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7b8cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 16 | `0x7b8cfc` | **CBRANCH** | `` | `(ram, 0x7b8d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7b8d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (stack, 0x28, 4)` | Integer inequality comparison (!=) |
| 18 | `0x7b8d04` | **CBRANCH** | `` | `(ram, 0x7b8f5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7b8d24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 20 | `0x7b8d24` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4024, 4), (VARIABLE, 0x30, 12)` | Concatenate two values into a larger one |
| 21 | `0x7b8d24` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x100004f4, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7b8d24` | **SUBPIECE** | `(register, 0x4010, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x7b8d24` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7b8d24` | **PIECE** | `(VARIABLE, 0x30, 12)` | `(register, 0x4020, 4), (register, 0x4018, 8)` | Concatenate two values into a larger one |
| 25 | `0x7b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7b8d24` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7b8d24` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7b8d24` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x100004f0, 4)` | Direct copy/assignment of a value |
| 31 | `0x7b8d24` | **PIECE** | `(register, 0x4025, 3)` | `(register, 0x4026, 2), (register, 0x4025, 1)` | Concatenate two values into a larger one |
| 32 | `0x7b8d24` | **PIECE** | `(register, 0x4024, 4)` | `(register, 0x4025, 3), (register, 0x4024, 1)` | Concatenate two values into a larger one |
| 33 | `0x7b8d24` | **COPY** | `(register, 0x4024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x7b8d24` | **COPY** | `(register, 0x4025, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x7b8d24` | **COPY** | `(register, 0x4026, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 36 | `0x7b8d24` | **CAST** | `(unique, 0x100004f0, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 37 | `0x7b8d24` | **CAST** | `(unique, 0x100004f4, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 38 | `0x7b8d24` | **CAST** | `(unique, 0x100004f8, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 39 | `0x7b8d2c` | **INT_ZEXT** | `(unique, 0x10000500, 8)` | `(unique, 0x100004fc, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7b8d2c` | **CAST** | `(unique, 0x100004fc, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 41 | `0x7b8d2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000500, 8)` | Type cast without changing bit representation |
| 42 | `0x7b8d40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0x4028, 4), (un...` | Direct function call |
| 43 | `0x7b8d40` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4020, 8), (register, 0x4018, 8)` | Concatenate two values into a larger one |
| 44 | `0x7b8d40` | **SUBPIECE** | `(register, 0x4010, 4)` | `(VARIABLE, 0x20, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x7b8d40` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7b8d40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7b8d40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7b8d40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7b8d40` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7b8d40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100004d8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7b8d40` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7b8d40` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x7b8d40` | **SUBPIECE** | `(register, 0x4024, 1)` | `(unique, 0x1000044c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x7b8d40` | **SUBPIECE** | `(register, 0x4025, 1)` | `(unique, 0x10000454, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x7b8d40` | **SUBPIECE** | `(register, 0x4026, 2)` | `(unique, 0x1000045c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x7b8d40` | **PIECE** | `(register, 0x4025, 3)` | `(register, 0x4026, 2), (register, 0x4025, 1)` | Concatenate two values into a larger one |
| 57 | `0x7b8d40` | **PIECE** | `(register, 0x4024, 4)` | `(register, 0x4025, 3), (register, 0x4024, 1)` | Concatenate two values into a larger one |
| 58 | `0x7b8d40` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 59 | `0x7b8d40` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x10000508, 4)` | Direct copy/assignment of a value |
| 60 | `0x7b8d40` | **COPY** | `(register, 0x4024, 1)` | `(register, 0x4024, 1)` | Direct copy/assignment of a value |
| 61 | `0x7b8d40` | **COPY** | `(register, 0x4025, 1)` | `(register, 0x4025, 1)` | Direct copy/assignment of a value |
| 62 | `0x7b8d40` | **COPY** | `(register, 0x4026, 2)` | `(register, 0x4026, 2)` | Direct copy/assignment of a value |
| 63 | `0x7b8d40` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x7b8d40` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x10000464, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x7b8d40` | **PIECE** | `(register, 0x4018, 8)` | `(register, 0x401c, 4), (register, 0x4018, 4)` | Concatenate two values into a larger one |
| 66 | `0x7b8d40` | **COPY** | `(register, 0x4018, 4)` | `(unique, 0x10000514, 4)` | Direct copy/assignment of a value |
| 67 | `0x7b8d40` | **COPY** | `(register, 0x401c, 4)` | `(unique, 0x10000518, 4)` | Direct copy/assignment of a value |
| 68 | `0x7b8d40` | **INT_RIGHT** | `(unique, 0x1000044c, 8)` | `(register, 0x4020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x7b8d40` | **INT_RIGHT** | `(unique, 0x10000454, 8)` | `(register, 0x4020, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x7b8d40` | **INT_RIGHT** | `(unique, 0x1000045c, 8)` | `(register, 0x4020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x7b8d40` | **INT_RIGHT** | `(unique, 0x10000464, 8)` | `(unique, 0x1000050c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x7b8d40` | **COPY** | `(unique, 0x100004d8, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 73 | `0x7b8d40` | **CAST** | `(unique, 0x10000508, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 74 | `0x7b8d40` | **CAST** | `(unique, 0x1000050c, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 75 | `0x7b8d40` | **CAST** | `(unique, 0x10000514, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 76 | `0x7b8d40` | **CAST** | `(unique, 0x10000518, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 77 | `0x7b8d40` | **CAST** | `(unique, 0x1000051c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 78 | `0x7b8d4c` | **INT_ZEXT** | `(unique, 0x10000524, 8)` | `(unique, 0x10000520, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x7b8d4c` | **CAST** | `(unique, 0x10000520, 4)` | `(stack, 0x0, 4)` | Type cast without changing bit representation |
| 80 | `0x7b8d4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000524, 8)` | Type cast without changing bit representation |
| 81 | `0x7b8d5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b98f4, 8), (register, 0x4000, 8), (stack, 0x8, 4), (unique, ...` | Direct function call |
| 82 | `0x7b8d5c` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4020, 8), (register, 0x4018, 8)` | Concatenate two values into a larger one |
| 83 | `0x7b8d5c` | **SUBPIECE** | `(register, 0x4010, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x7b8d5c` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7b8d5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7b8d5c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7b8d5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7b8d5c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7b8d5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7b8d5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100004dc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7b8d5c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7b8d5c` | **COPY** | `(register, 0x4018, 8)` | `(stack, 0x18, 8)` | Direct copy/assignment of a value |
| 93 | `0x7b8d5c` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7b8d5c` | **SUBPIECE** | `(register, 0x4024, 1)` | `(unique, 0x1000046c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x7b8d5c` | **SUBPIECE** | `(register, 0x4025, 1)` | `(unique, 0x10000474, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x7b8d5c` | **SUBPIECE** | `(register, 0x4026, 2)` | `(unique, 0x1000047c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x7b8d5c` | **PIECE** | `(register, 0x4025, 3)` | `(register, 0x4026, 2), (register, 0x4025, 1)` | Concatenate two values into a larger one |
| 98 | `0x7b8d5c` | **PIECE** | `(register, 0x4024, 4)` | `(register, 0x4025, 3), (register, 0x4024, 1)` | Concatenate two values into a larger one |
| 99 | `0x7b8d5c` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 100 | `0x7b8d5c` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x1000052c, 4)` | Direct copy/assignment of a value |
| 101 | `0x7b8d5c` | **COPY** | `(register, 0x4024, 1)` | `(register, 0x4024, 1)` | Direct copy/assignment of a value |
| 102 | `0x7b8d5c` | **COPY** | `(register, 0x4025, 1)` | `(register, 0x4025, 1)` | Direct copy/assignment of a value |
| 103 | `0x7b8d5c` | **COPY** | `(register, 0x4026, 2)` | `(register, 0x4026, 2)` | Direct copy/assignment of a value |
| 104 | `0x7b8d5c` | **INT_RIGHT** | `(unique, 0x1000046c, 8)` | `(register, 0x4020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x7b8d5c` | **INT_RIGHT** | `(unique, 0x10000474, 8)` | `(register, 0x4020, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x7b8d5c` | **INT_RIGHT** | `(unique, 0x1000047c, 8)` | `(register, 0x4020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x7b8d5c` | **COPY** | `(unique, 0x100004dc, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 108 | `0x7b8d5c` | **CAST** | `(unique, 0x1000052c, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 109 | `0x7b8d5c` | **CAST** | `(unique, 0x10000530, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 110 | `0x7b8d68` | **INT_ZEXT** | `(unique, 0x10000538, 8)` | `(unique, 0x10000534, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x7b8d68` | **CAST** | `(unique, 0x10000534, 4)` | `(stack, 0x20, 4)` | Type cast without changing bit representation |
| 112 | `0x7b8d68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 113 | `0x7b8d74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b98f4, 8), (register, 0x4000, 8), (stack, 0x28, 4), (unique,...` | Direct function call |
| 114 | `0x7b8d74` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4020, 8), (register, 0x4018, 8)` | Concatenate two values into a larger one |
| 115 | `0x7b8d74` | **SUBPIECE** | `(register, 0x4010, 4)` | `(stack, 0x30, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x7b8d74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7b8d74` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7b8d74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7b8d74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7b8d74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7b8d74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7b8d74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100004e0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7b8d74` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7b8d74` | **COPY** | `(register, 0x4018, 8)` | `(stack, 0x38, 8)` | Direct copy/assignment of a value |
| 125 | `0x7b8d74` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x7b8d74` | **SUBPIECE** | `(register, 0x4024, 1)` | `(unique, 0x10000484, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x7b8d74` | **SUBPIECE** | `(register, 0x4025, 1)` | `(unique, 0x1000048c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x7b8d74` | **SUBPIECE** | `(register, 0x4026, 2)` | `(unique, 0x10000494, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x7b8d74` | **PIECE** | `(register, 0x4025, 3)` | `(register, 0x4026, 2), (register, 0x4025, 1)` | Concatenate two values into a larger one |
| 130 | `0x7b8d74` | **PIECE** | `(register, 0x4024, 4)` | `(register, 0x4025, 3), (register, 0x4024, 1)` | Concatenate two values into a larger one |
| 131 | `0x7b8d74` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 132 | `0x7b8d74` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x10000540, 4)` | Direct copy/assignment of a value |
| 133 | `0x7b8d74` | **COPY** | `(register, 0x4024, 1)` | `(register, 0x4024, 1)` | Direct copy/assignment of a value |
| 134 | `0x7b8d74` | **COPY** | `(register, 0x4025, 1)` | `(register, 0x4025, 1)` | Direct copy/assignment of a value |
| 135 | `0x7b8d74` | **COPY** | `(register, 0x4026, 2)` | `(register, 0x4026, 2)` | Direct copy/assignment of a value |
| 136 | `0x7b8d74` | **INT_RIGHT** | `(unique, 0x10000484, 8)` | `(register, 0x4020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x7b8d74` | **INT_RIGHT** | `(unique, 0x1000048c, 8)` | `(register, 0x4020, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x7b8d74` | **INT_RIGHT** | `(unique, 0x10000494, 8)` | `(register, 0x4020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x7b8d74` | **COPY** | `(unique, 0x100004e0, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 140 | `0x7b8d74` | **CAST** | `(unique, 0x10000540, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 141 | `0x7b8d74` | **CAST** | `(unique, 0x10000544, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 142 | `0x7b8d78` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 143 | `0x7b8d90` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x7b8d94` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x7b8d98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 146 | `0x7b8d98` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7b8d98` | **PTRADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000010a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7b8d98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000322, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7b8da0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x7b8da4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x7b8da8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 152 | `0x7b8da8` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7b8da8` | **PTRADD** | `(unique, 0x10000332, 8)` | `(unique, 0x1000011a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7b8da8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000332, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7b8dac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 156 | `0x7b8dac` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7b8dac` | **PTRADD** | `(unique, 0x10000342, 8)` | `(unique, 0x1000012a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7b8dac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000342, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7b8db0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 160 | `0x7b8db0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7b8db0` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000013a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7b8db0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000352, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7b8dbc` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Signed integer less-than-or-equal (<=) |
| 164 | `0x7b8dbc` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x5400, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x7b8dc4` | **INT_SLESSEQUAL** | `(unique, 0x5400, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 166 | `0x7b8dc4` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 167 | `0x7b8dc4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7b8dc4` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 169 | `0x7b8dc4` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7b8dc8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 171 | `0x7b8dc8` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 172 | `0x7b8dc8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7b8dc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ba, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7b8dcc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 175 | `0x7b8dcc` | **INT_SEXT** | `(register, 0x4008, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 176 | `0x7b8dcc` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7b8dcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d2, 8), (unique, 0x34c00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7b8ddc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 179 | `0x7b8ddc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7b8ddc` | **PTRADD** | `(unique, 0x10000362, 8)` | `(unique, 0x1000014a, 8), (register, 0x4090, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7b8ddc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000362, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7b8de0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 183 | `0x7b8de0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7b8de0` | **PTRADD** | `(unique, 0x10000372, 8)` | `(unique, 0x1000015a, 8), (register, 0x4008, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7b8de0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000372, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7b8de8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 187 | `0x7b8de8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7b8de8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004a4, 8), (unique, 0x100004ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7b8de8` | **COPY** | `(unique, 0x100004a4, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 190 | `0x7b8de8` | **COPY** | `(unique, 0x100004ac, 8)` | `(unique, 0x34c00, 8)` | Direct copy/assignment of a value |
| 191 | `0x7b8dec` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 192 | `0x7b8dec` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 193 | `0x7b8dec` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7b8dec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fa, 8), (unique, 0x3b500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7b8dfc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x7b8dfc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7b8dfc` | **PTRADD** | `(unique, 0x10000382, 8)` | `(unique, 0x1000016a, 8), (register, 0x4058, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7b8dfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000382, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7b8e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 200 | `0x7b8e04` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x7b8e08` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 202 | `0x7b8e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7b8e08` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 204 | `0x7b8e08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7b8e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 206 | `0x7b8e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 207 | `0x7b8e10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7b8e10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7b8e10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7b8e10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7b8e10` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7b8e10` | **INT_ADD** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (unique, 0x3b500, 8)` | Integer addition |
| 213 | `0x7b8e10` | **CAST** | `(unique, 0x10000548, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 214 | `0x7b8e10` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000550, 8)` | Type cast without changing bit representation |
| 215 | `0x7b8e14` | **CBRANCH** | `` | `(ram, 0x7b8e30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7b8e18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 217 | `0x7b8e20` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 218 | `0x7b8e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 219 | `0x7b8e24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7b8e24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7b8e24` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7b8e24` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000024a, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x7b8e28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x7b8e28` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 225 | `0x7b8e28` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 226 | `0x7b8e30` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Bitwise OR |
| 227 | `0x7b8e30` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x7b8e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 229 | `0x7b8e3c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x7b8e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 231 | `0x7b8e3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7b8e3c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7b8e3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7b8e3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7b8e3c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7b8e3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000262, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7b8e40` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x7b8e44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000008e, 1)` | Conditional branch based on boolean condition |
| 239 | `0x7b8e44` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 240 | `0x7b8e44` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 241 | `0x7b8e44` | **BOOL_NEGATE** | `(unique, 0x1000008e, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 242 | `0x7b8e48` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4078, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7b8e48` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4078, 4), (unique, 0x34700, 4), (register, 0x4058, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x7b8e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7b8e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x7b8e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7b8e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7b8e4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 249 | `0x7b8e50` | **CBRANCH** | `` | `(ram, 0x7b8e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x7b8e58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 251 | `0x7b8e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 252 | `0x7b8e58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7b8e58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7b8e58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7b8e58` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7b8e58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000282, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7b8e5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 258 | `0x7b8e60` | **BRANCH** | `` | `(ram, 0x7b8e74, 1)` | Unconditional jump to target address |
| 259 | `0x7b8e64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Integer addition |
| 260 | `0x7b8e6c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 261 | `0x7b8e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 262 | `0x7b8e6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7b8e6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b8e6c` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7b8e6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a2, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7b8e70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 267 | `0x7b8e74` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7b8e74` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x7b8e74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7b8e74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x7b8e74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7b8e74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7b8e78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Integer addition |
| 274 | `0x7b8e7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 275 | `0x7b8e84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7b8e84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000049c, 4), (unique, 0x100004a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7b8e84` | **COPY** | `(unique, 0x1000049c, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 278 | `0x7b8e84` | **COPY** | `(unique, 0x100004a0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 279 | `0x7b8e88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000558, 4)` | Sign-extend integer to a larger bit-width |
| 280 | `0x7b8e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 281 | `0x7b8e88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7b8e88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7b8e88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7b8e88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7b8e88` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7b8e88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c2, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x7b8e88` | **CAST** | `(unique, 0x10000558, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 288 | `0x7b8e8c` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(stack, 0xffffffffffffff80, 4)` | Sign-extend integer to a larger bit-width |
| 289 | `0x7b8e8c` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(stack, 0xffffffffffffff84, 4)` | Sign-extend integer to a larger bit-width |
| 290 | `0x7b8e9c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000424, 8)` | Load value from memory address |
| 291 | `0x7b8e9c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7b8e9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ea, 8), (unique, 0x48a00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7b8e9c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7b8ea0` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 295 | `0x7b8ea0` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7b8ea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f2, 8), (unique, 0x48e00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x7b8ea0` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7b8ea8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4c700, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 299 | `0x7b8ea8` | **CBRANCH** | `` | `(ram, 0x7b8eb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7b8ea8` | **COPY** | `(unique, 0x100004b8, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 301 | `0x7b8ea8` | **COPY** | `(unique, 0x100004c4, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| 302 | `0x7b8eac` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 303 | `0x7b8eac` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x7b8eb4` | **BRANCH** | `` | `(ram, 0x7b8ec0, 1)` | Unconditional jump to target address |
| 305 | `0x7b8eb4` | **COPY** | `(unique, 0x100004b4, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 306 | `0x7b8eb4` | **COPY** | `(unique, 0x100004c8, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 307 | `0x7b8ec0` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(stack, 0xffffffffffffff88, 4)` | Sign-extend integer to a larger bit-width |
| 308 | `0x7b8ec0` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(stack, 0xffffffffffffff8c, 4)` | Sign-extend integer to a larger bit-width |
| 309 | `0x7b8ec0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x100004b4, 4), (unique, 0x100004b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x7b8ec0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100004c8, 4), (unique, 0x100004c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7b8ed0` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000434, 8)` | Load value from memory address |
| 312 | `0x7b8ed0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7b8ed0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fa, 8), (unique, 0x48a00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7b8ed0` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7b8ed4` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000043c, 8)` | Load value from memory address |
| 316 | `0x7b8ed4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7b8ed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8), (unique, 0x48e00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x7b8ed4` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7b8ee0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4c700, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 320 | `0x7b8ee0` | **CBRANCH** | `` | `(ram, 0x7b8ef0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x7b8ee0` | **COPY** | `(unique, 0x100004c0, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 322 | `0x7b8ee0` | **COPY** | `(unique, 0x100004d0, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 323 | `0x7b8ee4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 324 | `0x7b8ee4` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x7b8eec` | **BRANCH** | `` | `(ram, 0x7b8ef8, 1)` | Unconditional jump to target address |
| 326 | `0x7b8eec` | **COPY** | `(unique, 0x100004bc, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 327 | `0x7b8eec` | **COPY** | `(unique, 0x100004d4, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 328 | `0x7b8ef8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100004bc, 4), (unique, 0x100004c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7b8ef8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7b8f08` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0x40, 4), (const, 0x1, 4)` | Bitwise AND |
| 331 | `0x7b8f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 332 | `0x7b8f0c` | **INT_SEXT** | `(register, 0x4070, 8)` | `(ram, 0xdb697c, 4)` | Sign-extend integer to a larger bit-width |
| 333 | `0x7b8f18` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7b8f18` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10000092, 8), (register, 0x4070, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7b8f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000444, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 336 | `0x7b8f1c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x7b8f1c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7b8f20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 339 | `0x7b8f20` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7b8f20` | **PTRADD** | `(unique, 0x10000392, 8)` | `(unique, 0x100000ca, 8), (register, 0x4070, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x7b8f20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000392, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7b8f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 343 | `0x7b8f24` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x7b8f24` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7b8f24` | **PTRADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000009a, 8), (register, 0x4070, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x7b8f24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7b8f2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdb697c, 4), (const, 0x1, 4)` | Integer addition |
| 348 | `0x7b8f30` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 349 | `0x7b8f34` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 350 | `0x7b8f38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x7b8f38` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100004cc, 1), (unique, 0x100004cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7b8f38` | **COPY** | `(unique, 0x100004cc, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 353 | `0x7b8f38` | **COPY** | `(unique, 0x100004cd, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 354 | `0x7b8f3c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0x40, 4), (const, 0x2, 4)` | Bitwise AND |
| 355 | `0x7b8f3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 356 | `0x7b8f40` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x3b200, 1), (const, 0xfa, 1)` | Bitwise AND |
| 357 | `0x7b8f44` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x3b200, 1), (const, 0x4, 1)` | Bitwise OR |
| 358 | `0x7b8f48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x7b8f48` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x100004ce, 1), (unique, 0x100004cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7b8f48` | **COPY** | `(unique, 0x100004ce, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 361 | `0x7b8f48` | **COPY** | `(unique, 0x100004cf, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 362 | `0x7b8f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 363 | `0x7b8f4c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 364 | `0x7b8f4c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7b8f4c` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x100000aa, 8), (register, 0x4070, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x7b8f4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7b8f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 368 | `0x7b8f50` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 369 | `0x7b8f50` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7b8f50` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100000ba, 8), (register, 0x4070, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x7b8f50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c2, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7b8f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 373 | `0x7b8f54` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7b8f54` | **PTRADD** | `(unique, 0x100003d2, 8)` | `(unique, 0x100000da, 8), (register, 0x4070, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x7b8f54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7b8f5c` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7b8f78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 378 | `0x7b8f78` | **COPY** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x24300, 1) | ? | — | 1317 | 2112 | 795 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 1322 | 1337 | 15 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 545 | 1317 | 772 |
| bVar2 | (unique, 0x100004cc, 1) | ? | — | 1322 | 2112 | 790 |
| bVar2 | (unique, 0x100004cd, 1) | ? | — | 1322 | 2113 | 791 |
| local_70 | (unique, 0x100004d8, 4) | ? | — | 1629 | 2118 | 489 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1629 | 1630 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1630 | 1631 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1631 | 1631 | 0 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 195 | 677 | 482 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 591 | 1330 | 739 |
| bVar1 | (unique, 0x100004ce, 1) | ? | — | 1330 | 2114 | 784 |
| bVar1 | (unique, 0x100004cf, 1) | ? | — | 1330 | 2115 | 785 |
| local_80 | (unique, 0x100004c4, 4) | ? | — | 1314 | 2110 | 796 |
| local_80 | (unique, 0x100004c8, 4) | ? | — | 1314 | 2111 | 797 |
| local_80 | (register, 0x4048, 4) | ? | — | 830 | 1314 | 484 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1560 | 1560 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1560 | 1561 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1561 | 1562 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1562 | 1563 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1563 | 1564 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1564 | 1569 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1565 | 1576 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1569 | 1576 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1566 | 1576 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1566 | 1575 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1567 | 1575 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 431 | 2110 | 1679 |
| Y1 | (register, 0x4008, 4) | ? | — | 96 | 139 | 43 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 209 | 366 | 157 |
| X1 | (register, 0x4000, 4) | ? | — | 58 | 2121 | 2063 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 212 | 407 | 195 |
| X2 | (register, 0x4020, 4) | ? | — | 58 | 2126 | 2068 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 206 | 324 | 118 |
| P1 | (VARIABLE, 0x10, 16) | ? | — | 711 | 973 | 262 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 302 | 677 | 375 |
| P2 | (VARIABLE, 0x20, 16) | ? | — | 713 | 974 | 261 |
| Y2 | (register, 0x4028, 4) | ? | — | 96 | 148 | 52 |
| Y3 | (stack, 0x8, 4) | ? | — | 107 | 158 | 51 |
| X3 | (stack, 0x0, 4) | ? | — | 69 | 2133 | 2064 |
| X4 | (stack, 0x20, 4) | ? | — | 80 | 2137 | 2057 |
| P3 | (stack, 0x10, 16) | ? | — | 975 | 1397 | 422 |
| P4 | (stack, 0x30, 16) | ? | — | 976 | 1463 | 487 |
| Y4 | (stack, 0x28, 4) | ? | — | 118 | 171 | 53 |
| iVar14 | (unique, 0x100004b4, 4) | ? | — | 1301 | 2106 | 805 |
| iVar14 | (unique, 0x100004b8, 4) | ? | — | 1301 | 2107 | 806 |
| iVar14 | (register, 0x4050, 4) | ? | — | 831 | 1301 | 470 |
| Flags | (stack, 0x40, 4) | ? | — | 527 | 567 | 40 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 666 | 1288 | 622 |
| uVar15 | (unique, 0x34700, 4) | ? | — | 693 | 1287 | 594 |
| uVar15 | (register, 0x4058, 4) | ? | — | 399 | 1288 | 889 |
| uVar15 | (register, 0x4058, 4) | ? | — | 646 | 1288 | 642 |
| uVar15 | (register, 0x4058, 4) | ? | — | 314 | 1287 | 973 |
| uVar15 | (register, 0x4078, 4) | ? | — | 1166 | 1287 | 121 |
| P_02 | (VARIABLE, 0x0, 16) | ? | — | 171 | 724 | 553 |
| uVar13 | (unique, 0x34c00, 8) | ? | — | 780 | 2105 | 1325 |
| uVar13 | (unique, 0x34c00, 8) | ? | — | 242 | 780 | 538 |
| uVar13 | (unique, 0x34c00, 8) | ? | — | 245 | 780 | 535 |
| uVar13 | (register, 0x4020, 8) | ? | — | 991 | 2101 | 1110 |
| uVar13 | (register, 0x4020, 8) | ? | — | 990 | 2085 | 1095 |
| uVar13 | (register, 0x4020, 8) | ? | — | 989 | 2068 | 1079 |
| uVar13 | (register, 0x4020, 8) | ? | — | 716 | 989 | 273 |
| lVar18 | (unique, 0x3b500, 8) | ? | — | 792 | 1973 | 1181 |
| lVar18 | (unique, 0x3b500, 8) | ? | — | 316 | 792 | 476 |
| lVar18 | (unique, 0x3b500, 8) | ? | — | 318 | 792 | 474 |
| lVar18 | (register, 0x4070, 8) | ? | — | 536 | 2024 | 1488 |
| uVar19 | (unique, 0x3b500, 8) | ? | — | 794 | 2030 | 1236 |
| uVar19 | (unique, 0x100004a4, 8) | ? | — | 794 | 2104 | 1310 |
| uVar19 | (unique, 0x100004ac, 8) | ? | — | 794 | 2105 | 1311 |
| uVar19 | (register, 0x4078, 8) | ? | — | 231 | 2104 | 1873 |
| iVar16 | (unique, 0x100004bc, 4) | ? | — | 1308 | 2108 | 800 |
| iVar16 | (unique, 0x100004c0, 4) | ? | — | 1308 | 2109 | 801 |
| iVar16 | (register, 0x4060, 4) | ? | — | 833 | 1308 | 475 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 389 | 1281 | 892 |
| uVar17 | (unique, 0x34700, 4) | ? | — | 357 | 1280 | 923 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 791 | 2143 | 1352 |
| uVar17 | (unique, 0x1000049c, 4) | ? | — | 791 | 2102 | 1311 |
| uVar17 | (unique, 0x100004a0, 4) | ? | — | 791 | 2103 | 1312 |
| uVar17 | (register, 0x4068, 4) | ? | — | 1281 | 2102 | 821 |
| uVar17 | (register, 0x4068, 4) | ? | — | 381 | 1281 | 900 |
| uVar17 | (register, 0x4068, 4) | ? | — | 688 | 1280 | 592 |
| uVar17 | (register, 0x4078, 4) | ? | — | 1164 | 1280 | 116 |
| IVar10 | (register, 0x4000, 4) | ? | — | 148 | 2119 | 1971 |
| IVar11 | (register, 0x4000, 4) | ? | — | 158 | 2120 | 1962 |
| bVar8 | (register, 0x108, 1) | ? | — | 308 | 1092 | 784 |
| IVar9 | (register, 0x4000, 4) | ? | — | 139 | 2118 | 1979 |
| P | (VARIABLE, 0x0, 16) | ? | — | 139 | 715 | 576 |
| P_01 | (VARIABLE, 0x0, 16) | ? | — | 158 | 721 | 563 |
| IVar12 | (register, 0x4000, 4) | ? | — | 171 | 428 | 257 |
| P_00 | (VARIABLE, 0x0, 16) | ? | — | 148 | 718 | 570 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y1 | typedef Int32 sdword | 1 |
| X1 | typedef Int32 sdword | 1 |
| X2 | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y2 | typedef Int32 sdword | 1 |
| Y3 | typedef Int32 sdword | 1 |
| X3 | typedef Int32 sdword | 1 |
| X4 | typedef Int32 sdword | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y4 | typedef Int32 sdword | 1 |
| Flags | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x3b200, 1) | 0x7b8f38 | INT_AND@0x7b8f40, INT_OR@0x7b8f44 |
| bVar1 | (unique, 0x3b200, 1) | 0x7b8f48 | STORE@0x7b8f54 |
| local_80 | (register, 0x4048, 4) | 0x7b8ec0 | SUBPIECE@0x7b8f1c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b8e48 | INDIRECT@0x7b8e58, MULTIEQUAL@0x7b8e74 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7b8e74 | INDIRECT@0x7b8e88 |
| iVar14 | (register, 0x4050, 4) | 0x7b8ec0 | SUBPIECE@0x7b8f24 |
| uVar15 | (register, 0x4058, 4) | 0x7b8e74 | INT_ADD@0x7b8e78 |
| uVar15 | (register, 0x4058, 4) | 0x7b8e48 | INT_ADD@0x7b8e64, INT_ADD@0x7b8e70, MULTIEQUAL@0x7b8e74 |
| uVar13 | (unique, 0x34c00, 8) | 0x7b8dc4 | PTRADD@0x7b8dcc, COPY@0x7b8de8 |
| lVar18 | (unique, 0x3b500, 8) | 0x7b8e08 | INT_ADD@0x7b8e10 |
| uVar19 | (unique, 0x3b500, 8) | 0x7b8de8 | PTRADD@0x7b8dec |
| iVar16 | (register, 0x4060, 4) | 0x7b8ef8 | SUBPIECE@0x7b8f50 |
| uVar17 | (unique, 0x3b200, 4) | 0x7b8e84 | CAST@0x7b8e88 |
| uVar17 | (register, 0x4068, 4) | 0x7b8e74 | COPY@0x7b8e84 |
| uVar17 | (register, 0x4068, 4) | 0x7b8e48 | INT_ZEXT@0x7b8e58, INT_ADD@0x7b8e5c, MULTIEQUAL@0x7b8e74 |

### SSA Def-Use Graph

Nodes: 90 | Edges: 239

## Decompiler AST

Nodes: 791 | Edges: 790

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b8c98 | — |
| block_1 | BlockNode | B1 | 0x7b8cd8 | — |
| block_2 | BlockNode | B2 | 0x7b8ce0 | — |
| block_3 | BlockNode | B3 | 0x7b8ce8 | — |
| block_4 | BlockNode | B4 | 0x7b8cf8 | — |
| block_5 | BlockNode | B5 | 0x7b8d00 | — |
| block_6 | BlockNode | B6 | 0x7b8d08 | — |
| block_7 | BlockNode | B7 | 0x7b8dc4 | — |
| block_8 | BlockNode | B8 | 0x7b8dc4 | — |
| block_9 | BlockNode | B9 | 0x7b8de8 | — |
| block_10 | BlockNode | B10 | 0x7b8de8 | — |
| block_11 | BlockNode | B11 | 0x7b8e08 | — |
| block_12 | BlockNode | B12 | 0x7b8e08 | — |
| block_13 | BlockNode | B13 | 0x7b8e30 | — |
| block_14 | BlockNode | B14 | 0x7b8e44 | — |
| block_15 | BlockNode | B15 | 0x7b8e18 | — |
| block_16 | BlockNode | B16 | 0x7b8e28 | — |
| block_17 | BlockNode | B17 | 0x7b8e48 | — |
| block_18 | BlockNode | B18 | 0x7b8e64 | — |
| block_19 | BlockNode | B19 | 0x7b8e54 | — |
| block_20 | BlockNode | B20 | 0x7b8e74 | — |
| block_21 | BlockNode | B21 | 0x7b8e84 | — |
| block_22 | BlockNode | B22 | 0x7b8e84 | — |
| block_23 | BlockNode | B23 | 0x7b8eac | — |
| block_24 | BlockNode | B24 | 0x7b8ec0 | — |
| block_25 | BlockNode | B25 | 0x7b8ee4 | — |
| block_26 | BlockNode | B26 | 0x7b8ef8 | — |
| block_27 | BlockNode | B27 | 0x7b8f38 | — |
| block_28 | BlockNode | B28 | 0x7b8f38 | — |
| block_29 | BlockNode | B29 | 0x7b8f48 | — |
| block_30 | BlockNode | B30 | 0x7b8f48 | — |
| block_31 | BlockNode | B31 | 0x7b8f5c | — |
| stmt_0 | StmtNode | assignment | 0x7b8c98 | 0 |
| expr_1 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b8c98 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b8c98 | 2 |
| expr_5 | ExprNode | (register, 0x4038, 8) (VARIABLE, 0x20, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b8c98 | 3 |
| expr_7 | ExprNode | (stack, 0x18, 8) (stack, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b8c98 | 4 |
| expr_9 | ExprNode | (stack, 0x38, 8) (stack, 0x30, 16), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b8c98 | 5 |
| expr_11 | ExprNode | (unique, 0x100004e4, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b8c98 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x100004e8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b8cd0 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4020, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7b8cd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x7b8ce8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b8cd8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7b8cdc | 10 |
| expr_21 | ExprNode | None (ram, 0x7b8ce8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b8ce0 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0x20, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7b8ce4 | 12 |
| expr_25 | ExprNode | None (ram, 0x7b8f5c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b8cf0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (register, 0x4028, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7b8cf4 | 14 |
| expr_29 | ExprNode | None (ram, 0x7b8d08, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b8cf8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (stack, 0x8, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7b8cfc | 16 |
| expr_33 | ExprNode | None (ram, 0x7b8d08, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b8d00 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (stack, 0x28, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7b8d04 | 18 |
| expr_37 | ExprNode | None (ram, 0x7b8f5c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x7b8d24 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x7b8d24 | 20 |
| expr_41 | ExprNode | (VARIABLE, 0x0, 16) (register, 0x4024, 4), (VARIABLE, 0x30, 12) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b8d24 | 21 |
| expr_43 | ExprNode | (register, 0x4020, 8) (unique, 0x100004f4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b8d24 | 22 |
| expr_45 | ExprNode | (register, 0x4010, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b8d24 | 23 |
| expr_47 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x8b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b8d24 | 24 |
| expr_49 | ExprNode | (VARIABLE, 0x30, 12) (register, 0x4020, 4), (register, 0x4018, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b8d24 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x8b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b8d24 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x8b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b8d24 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b8d24 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b8d24 | 29 |
| expr_59 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x8b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b8d24 | 30 |
| expr_61 | ExprNode | (register, 0x4020, 4) (unique, 0x100004f0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b8d24 | 31 |
| expr_63 | ExprNode | (register, 0x4025, 3) (register, 0x4026, 2), (register, 0x4025, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b8d24 | 32 |
| expr_65 | ExprNode | (register, 0x4024, 4) (register, 0x4025, 3), (register, 0x4024, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b8d24 | 33 |
| expr_67 | ExprNode | (register, 0x4024, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b8d24 | 34 |
| expr_69 | ExprNode | (register, 0x4025, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b8d24 | 35 |
| expr_71 | ExprNode | (register, 0x4026, 2) (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b8d24 | 36 |
| expr_73 | ExprNode | (unique, 0x100004f0, 4) (register, 0x4020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b8d24 | 37 |
| expr_75 | ExprNode | (unique, 0x100004f4, 4) (register, 0x4020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b8d24 | 38 |
| expr_77 | ExprNode | (unique, 0x100004f8, 4) (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b8d2c | 39 |
| expr_79 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004fc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b8d2c | 40 |
| expr_81 | ExprNode | (unique, 0x100004fc, 4) (register, 0x4020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b8d2c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x10000500, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7b8d40 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x7b8d40 | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x0, 16) (register, 0x4020, 8), (register, 0x4018, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b8d40 | 44 |
| expr_89 | ExprNode | (register, 0x4010, 4) (VARIABLE, 0x20, 16), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b8d40 | 45 |
| expr_91 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x94, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b8d40 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x94, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b8d40 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x94, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b8d40 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x94, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b8d40 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x94, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b8d40 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100004d8, 4), (const, 0x94, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b8d40 | 51 |
| expr_103 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x94, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b8d40 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b8d40 | 53 |
| expr_107 | ExprNode | (register, 0x4024, 1) (unique, 0x1000044c, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b8d40 | 54 |
| expr_109 | ExprNode | (register, 0x4025, 1) (unique, 0x10000454, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b8d40 | 55 |
| expr_111 | ExprNode | (register, 0x4026, 2) (unique, 0x1000045c, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b8d40 | 56 |
| expr_113 | ExprNode | (register, 0x4025, 3) (register, 0x4026, 2), (register, 0x4025, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b8d40 | 57 |
| expr_115 | ExprNode | (register, 0x4024, 4) (register, 0x4025, 3), (register, 0x4024, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b8d40 | 58 |
| expr_117 | ExprNode | (register, 0x4020, 8) (register, 0x4024, 4), (register, 0x4020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b8d40 | 59 |
| expr_119 | ExprNode | (register, 0x4020, 4) (unique, 0x10000508, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b8d40 | 60 |
| expr_121 | ExprNode | (register, 0x4024, 1) (register, 0x4024, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b8d40 | 61 |
| expr_123 | ExprNode | (register, 0x4025, 1) (register, 0x4025, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b8d40 | 62 |
| expr_125 | ExprNode | (register, 0x4026, 2) (register, 0x4026, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b8d40 | 63 |
| expr_127 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b8d40 | 64 |
| expr_129 | ExprNode | (register, 0x403c, 4) (unique, 0x10000464, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b8d40 | 65 |
| expr_131 | ExprNode | (register, 0x4018, 8) (register, 0x401c, 4), (register, 0x4018, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b8d40 | 66 |
| expr_133 | ExprNode | (register, 0x4018, 4) (unique, 0x10000514, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b8d40 | 67 |
| expr_135 | ExprNode | (register, 0x401c, 4) (unique, 0x10000518, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b8d40 | 68 |
| expr_137 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4020, 8), (const, 0x20, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b8d40 | 69 |
| expr_139 | ExprNode | (unique, 0x10000454, 8) (register, 0x4020, 8), (const, 0x28, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b8d40 | 70 |
| expr_141 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4020, 8), (const, 0x30, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b8d40 | 71 |
| expr_143 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000050c, 8), (const, 0x20, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b8d40 | 72 |
| expr_145 | ExprNode | (unique, 0x100004d8, 4) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b8d40 | 73 |
| expr_147 | ExprNode | (unique, 0x10000508, 4) (register, 0x4020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b8d40 | 74 |
| expr_149 | ExprNode | (unique, 0x1000050c, 8) (register, 0x4038, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b8d40 | 75 |
| expr_151 | ExprNode | (unique, 0x10000514, 4) (register, 0x4038, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b8d40 | 76 |
| expr_153 | ExprNode | (unique, 0x10000518, 4) (register, 0x403c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b8d40 | 77 |
| expr_155 | ExprNode | (unique, 0x1000051c, 4) (register, 0x4010, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b8d4c | 78 |
| expr_157 | ExprNode | (unique, 0x10000524, 8) (unique, 0x10000520, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b8d4c | 79 |
| expr_159 | ExprNode | (unique, 0x10000520, 4) (stack, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b8d4c | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x10000524, 8) | — | — |
| stmt_162 | StmtNode | call | 0x7b8d5c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x7b98f4, 8), (register, 0x4000, 8), (stack, 0x8,... | — | — |
| stmt_164 | StmtNode | assignment | 0x7b8d5c | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x0, 16) (register, 0x4020, 8), (register, 0x4018, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b8d5c | 83 |
| expr_167 | ExprNode | (register, 0x4010, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b8d5c | 84 |
| expr_169 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x9e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b8d5c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x9e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b8d5c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x9e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b8d5c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b8d5c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b8d5c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x9e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b8d5c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100004dc, 4), (const, 0x9e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b8d5c | 91 |
| expr_183 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x9e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b8d5c | 92 |
| expr_185 | ExprNode | (register, 0x4018, 8) (stack, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b8d5c | 93 |
| expr_187 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b8d5c | 94 |
| expr_189 | ExprNode | (register, 0x4024, 1) (unique, 0x1000046c, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b8d5c | 95 |
| expr_191 | ExprNode | (register, 0x4025, 1) (unique, 0x10000474, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b8d5c | 96 |
| expr_193 | ExprNode | (register, 0x4026, 2) (unique, 0x1000047c, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b8d5c | 97 |
| expr_195 | ExprNode | (register, 0x4025, 3) (register, 0x4026, 2), (register, 0x4025, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b8d5c | 98 |
| expr_197 | ExprNode | (register, 0x4024, 4) (register, 0x4025, 3), (register, 0x4024, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b8d5c | 99 |
| expr_199 | ExprNode | (register, 0x4020, 8) (register, 0x4024, 4), (register, 0x4020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b8d5c | 100 |
| expr_201 | ExprNode | (register, 0x4020, 4) (unique, 0x1000052c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b8d5c | 101 |
| expr_203 | ExprNode | (register, 0x4024, 1) (register, 0x4024, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b8d5c | 102 |
| expr_205 | ExprNode | (register, 0x4025, 1) (register, 0x4025, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b8d5c | 103 |
| expr_207 | ExprNode | (register, 0x4026, 2) (register, 0x4026, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b8d5c | 104 |
| expr_209 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4020, 8), (const, 0x20, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b8d5c | 105 |
| expr_211 | ExprNode | (unique, 0x10000474, 8) (register, 0x4020, 8), (const, 0x28, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b8d5c | 106 |
| expr_213 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4020, 8), (const, 0x30, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b8d5c | 107 |
| expr_215 | ExprNode | (unique, 0x100004dc, 4) (register, 0x4000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b8d5c | 108 |
| expr_217 | ExprNode | (unique, 0x1000052c, 4) (register, 0x4020, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b8d5c | 109 |
| expr_219 | ExprNode | (unique, 0x10000530, 4) (register, 0x4010, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b8d68 | 110 |
| expr_221 | ExprNode | (unique, 0x10000538, 8) (unique, 0x10000534, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b8d68 | 111 |
| expr_223 | ExprNode | (unique, 0x10000534, 4) (stack, 0x20, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b8d68 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (unique, 0x10000538, 8) | — | — |
| stmt_226 | StmtNode | call | 0x7b8d74 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (ram, 0x7b98f4, 8), (register, 0x4000, 8), (stack, 0x28... | — | — |
| stmt_228 | StmtNode | assignment | 0x7b8d74 | 114 |
| expr_229 | ExprNode | (VARIABLE, 0x0, 16) (register, 0x4020, 8), (register, 0x4018, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b8d74 | 115 |
| expr_231 | ExprNode | (register, 0x4010, 4) (stack, 0x30, 16), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b8d74 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xab, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b8d74 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xab, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b8d74 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b8d74 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xab, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b8d74 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xab, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b8d74 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xab, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b8d74 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x100004e0, 4), (const, 0xab, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b8d74 | 123 |
| expr_247 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0xab, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b8d74 | 124 |
| expr_249 | ExprNode | (register, 0x4018, 8) (stack, 0x38, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b8d74 | 125 |
| expr_251 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b8d74 | 126 |
| expr_253 | ExprNode | (register, 0x4024, 1) (unique, 0x10000484, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b8d74 | 127 |
| expr_255 | ExprNode | (register, 0x4025, 1) (unique, 0x1000048c, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b8d74 | 128 |
| expr_257 | ExprNode | (register, 0x4026, 2) (unique, 0x10000494, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b8d74 | 129 |
| expr_259 | ExprNode | (register, 0x4025, 3) (register, 0x4026, 2), (register, 0x4025, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b8d74 | 130 |
| expr_261 | ExprNode | (register, 0x4024, 4) (register, 0x4025, 3), (register, 0x4024, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b8d74 | 131 |
| expr_263 | ExprNode | (register, 0x4020, 8) (register, 0x4024, 4), (register, 0x4020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b8d74 | 132 |
| expr_265 | ExprNode | (register, 0x4020, 4) (unique, 0x10000540, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b8d74 | 133 |
| expr_267 | ExprNode | (register, 0x4024, 1) (register, 0x4024, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b8d74 | 134 |
| expr_269 | ExprNode | (register, 0x4025, 1) (register, 0x4025, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b8d74 | 135 |
| expr_271 | ExprNode | (register, 0x4026, 2) (register, 0x4026, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b8d74 | 136 |
| expr_273 | ExprNode | (unique, 0x10000484, 8) (register, 0x4020, 8), (const, 0x20, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b8d74 | 137 |
| expr_275 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4020, 8), (const, 0x28, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b8d74 | 138 |
| expr_277 | ExprNode | (unique, 0x10000494, 8) (register, 0x4020, 8), (const, 0x30, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b8d74 | 139 |
| expr_279 | ExprNode | (unique, 0x100004e0, 4) (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b8d74 | 140 |
| expr_281 | ExprNode | (unique, 0x10000540, 4) (register, 0x4020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b8d74 | 141 |
| expr_283 | ExprNode | (unique, 0x10000544, 4) (register, 0x4010, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b8d78 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b8d90 | 143 |
| expr_287 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b8d94 | 144 |
| expr_289 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_290 | StmtNode | load | 0x7b8d98 | 145 |
| expr_291 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b8d98 | 146 |
| expr_293 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b8d98 | 147 |
| expr_295 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000010a, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_296 | StmtNode | assignment | 0x7b8d98 | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000322, 8), (const, 0x2, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b8da0 | 149 |
| expr_299 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b8da4 | 150 |
| expr_301 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | load | 0x7b8da8 | 151 |
| expr_303 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b8da8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b8da8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000011a, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_308 | StmtNode | assignment | 0x7b8da8 | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000332, 8), (const, 0x2, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7b8dac | 155 |
| expr_311 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b8dac | 156 |
| expr_313 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b8dac | 157 |
| expr_315 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000012a, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_316 | StmtNode | assignment | 0x7b8dac | 158 |
| expr_317 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000342, 8), (const, 0x2, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7b8db0 | 159 |
| expr_319 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b8db0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b8db0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000013a, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_324 | StmtNode | assignment | 0x7b8db0 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000352, 8), (const, 0x2, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b8dbc | 163 |
| expr_327 | ExprNode | (unique, 0x5400, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b8dbc | 164 |
| expr_329 | ExprNode | (register, 0x4078, 8) (unique, 0x5400, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b8dc4 | 165 |
| expr_331 | ExprNode | (unique, 0x5400, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b8dc4 | 166 |
| expr_333 | ExprNode | (unique, 0x34c00, 8) (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x7b8dc4 | 167 |
| expr_335 | ExprNode | None (const, 0x2, 1), (unique, 0x5400, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b8dc4 | 168 |
| expr_337 | ExprNode | (unique, 0x34c00, 8) (const, 0x3, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b8dc4 | 169 |
| expr_339 | ExprNode | (unique, 0x34c00, 8) (unique, 0x34c00, 8), (unique, 0x34c00, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7b8dc8 | 170 |
| expr_341 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b8dc8 | 171 |
| expr_343 | ExprNode | (register, 0x4090, 8) (unique, 0x4d100, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b8dc8 | 172 |
| expr_345 | ExprNode | (unique, 0x100001ba, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b8dc8 | 173 |
| expr_347 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ba, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_348 | StmtNode | load | 0x7b8dcc | 174 |
| expr_349 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b8dcc | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (unique, 0x4d100, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b8dcc | 176 |
| expr_353 | ExprNode | (unique, 0x100001d2, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b8dcc | 177 |
| expr_355 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d2, 8), (unique, 0x34c00, 8), (const, 0x... | — | — |
| stmt_356 | StmtNode | load | 0x7b8ddc | 178 |
| expr_357 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b8ddc | 179 |
| expr_359 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b8ddc | 180 |
| expr_361 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000014a, 8), (register, 0x4090, 8), (cons... | — | — |
| stmt_362 | StmtNode | assignment | 0x7b8ddc | 181 |
| expr_363 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000362, 8), (const, 0x2, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7b8de0 | 182 |
| expr_365 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b8de0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b8de0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000015a, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_370 | StmtNode | assignment | 0x7b8de0 | 185 |
| expr_371 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000372, 8), (const, 0x2, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b8de8 | 186 |
| expr_373 | ExprNode | (unique, 0x3d00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_374 | StmtNode | branch | 0x7b8de8 | 187 |
| expr_375 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b8de8 | 188 |
| expr_377 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004a4, 8), (unique, 0x100004ac, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b8de8 | 189 |
| expr_379 | ExprNode | (unique, 0x100004a4, 8) (register, 0x4078, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b8de8 | 190 |
| expr_381 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x34c00, 8) | — | — |
| stmt_382 | StmtNode | load | 0x7b8dec | 191 |
| expr_383 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b8dec | 192 |
| expr_385 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b8dec | 193 |
| expr_387 | ExprNode | (unique, 0x100001fa, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b8dec | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001fa, 8), (unique, 0x3b500, 8), (const, 0x... | — | — |
| stmt_390 | StmtNode | load | 0x7b8dfc | 195 |
| expr_391 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b8dfc | 196 |
| expr_393 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b8dfc | 197 |
| expr_395 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000016a, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x7b8dfc | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000382, 8), (const, 0x2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b8e00 | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b8e04 | 200 |
| expr_401 | ExprNode | (register, 0x4058, 4) (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b8e08 | 201 |
| expr_403 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x7b8e08 | 202 |
| expr_405 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b8e08 | 203 |
| expr_407 | ExprNode | (unique, 0x3b500, 8) (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b8e08 | 204 |
| expr_409 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b8e0c | 205 |
| expr_411 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_412 | StmtNode | store | 0x7b8e10 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b8e10 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x14e, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b8e10 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x14e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b8e10 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x14e, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b8e10 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b8e10 | 211 |
| expr_423 | ExprNode | (unique, 0x10000232, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b8e10 | 212 |
| expr_425 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000548, 8), (unique, 0x3b500, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b8e10 | 213 |
| expr_427 | ExprNode | (unique, 0x10000548, 8) (unique, 0x10000232, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b8e10 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000550, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x7b8e14 | 215 |
| expr_431 | ExprNode | None (ram, 0x7b8e30, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b8e18 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b8e20 | 217 |
| expr_435 | ExprNode | (register, 0x4068, 8) (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | store | 0x7b8e24 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b8e24 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x161, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b8e24 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x161, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b8e24 | 221 |
| expr_443 | ExprNode | (unique, 0x1000024a, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b8e24 | 222 |
| expr_445 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000024a, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_446 | StmtNode | branch | 0x7b8e28 | 223 |
| expr_447 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b8e28 | 224 |
| expr_449 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b8e28 | 225 |
| expr_451 | ExprNode | (register, 0x4078, 4) (const, 0x1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b8e30 | 226 |
| expr_453 | ExprNode | (unique, 0x59b00, 4) (register, 0x4058, 4), (const, 0x2, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b8e30 | 227 |
| expr_455 | ExprNode | (register, 0x4058, 4) (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b8e38 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x7b8e3c | 229 |
| expr_459 | ExprNode | (unique, 0xab00, 8) (unique, 0x59b00, 4) | — | — |
| stmt_460 | StmtNode | store | 0x7b8e3c | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7b8e3c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x2af, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7b8e3c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x2af, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7b8e3c | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b8c98 | (unique, 0x100004e8, 8) = int_zext((unique, 0x100004e4, 4)) | (unique, 0x100004e8, 8) | (unique, 0x100004e4, 4) | inferred |
| 1 | 0x7b8c98 | (register, 0x4018, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4018, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 2 | 0x7b8c98 | (register, 0x4038, 8) = subpiece((VARIABLE, 0x20, 16), (const, 0x8, 4)) | (register, 0x4038, 8) | (VARIABLE, 0x20, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7b8c98 | (stack, 0x18, 8) = subpiece((stack, 0x10, 16), (const, 0x8, 4)) | (stack, 0x18, 8) | (stack, 0x10, 16), (const, 0x8, 4) | inferred |
| 4 | 0x7b8c98 | (stack, 0x38, 8) = subpiece((stack, 0x30, 16), (const, 0x8, 4)) | (stack, 0x38, 8) | (stack, 0x30, 16), (const, 0x8, 4) | inferred |
| 5 | 0x7b8c98 | (unique, 0x100004e4, 4) = cast((register, 0x4000, 4)) | (unique, 0x100004e4, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x7b8c98 | (register, 0x4000, 8) = cast((unique, 0x100004e8, 8)) | (register, 0x4000, 8) | (unique, 0x100004e8, 8) | inferred |
| 7 | 0x7b8cd0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4020, 4) | inferred |
| 8 | 0x7b8cd4 | if ((register, 0x108, 1)) goto (ram, 0x7b8ce8, 1) |  | (ram, 0x7b8ce8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7b8cd8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0x0, 4) | inferred |
| 10 | 0x7b8cdc | if ((register, 0x108, 1)) goto (ram, 0x7b8ce8, 1) |  | (ram, 0x7b8ce8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7b8ce0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0x20, 4) | inferred |
| 12 | 0x7b8ce4 | if ((register, 0x108, 1)) goto (ram, 0x7b8f5c, 1) |  | (ram, 0x7b8f5c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7b8cf0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (register, 0x4028, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (register, 0x4028, 4) | inferred |
| 14 | 0x7b8cf4 | if ((register, 0x108, 1)) goto (ram, 0x7b8d08, 1) |  | (ram, 0x7b8d08, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7b8cf8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (stack, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (stack, 0x8, 4) | inferred |
| 16 | 0x7b8cfc | if ((register, 0x108, 1)) goto (ram, 0x7b8d08, 1) |  | (ram, 0x7b8d08, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7b8d00 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (stack, 0x28, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (stack, 0x28, 4) | inferred |
| 18 | 0x7b8d04 | if ((register, 0x108, 1)) goto (ram, 0x7b8f5c, 1) |  | (ram, 0x7b8f5c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7b8d24 | (register, 0x4000, 4) = (ram, 0x7b98f4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x100004f8, 4), (VARIABLE, 0x0, 16)) | (register, 0x4000, 4) | (ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 20 | 0x7b8d24 | (VARIABLE, 0x0, 16) = piece((register, 0x4024, 4), (VARIABLE, 0x30, 12)) | (VARIABLE, 0x0, 16) | (register, 0x4024, 4), (VARIABLE, 0x30, 12) | inferred |
| 21 | 0x7b8d24 | (register, 0x4020, 8) = int_zext((unique, 0x100004f4, 4)) | (register, 0x4020, 8) | (unique, 0x100004f4, 4) | inferred |
| 22 | 0x7b8d24 | (register, 0x4010, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4010, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 23 | 0x7b8d24 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x8b, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x8b, 4) | inferred |
| 24 | 0x7b8d24 | (VARIABLE, 0x30, 12) = piece((register, 0x4020, 4), (register, 0x4018, 8)) | (VARIABLE, 0x30, 12) | (register, 0x4020, 4), (register, 0x4018, 8) | inferred |
| 25 | 0x7b8d24 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x8b, 4) | inferred |
| 26 | 0x7b8d24 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x8b, 4) | inferred |
| 27 | 0x7b8d24 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8b, 4) | inferred |
| 28 | 0x7b8d24 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8b, 4) | inferred |
| 29 | 0x7b8d24 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x8b, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x8b, 4) | inferred |
| 30 | 0x7b8d24 | (register, 0x4020, 4) = copy((unique, 0x100004f0, 4)) | (register, 0x4020, 4) | (unique, 0x100004f0, 4) | inferred |
| 31 | 0x7b8d24 | (register, 0x4025, 3) = piece((register, 0x4026, 2), (register, 0x4025, 1)) | (register, 0x4025, 3) | (register, 0x4026, 2), (register, 0x4025, 1) | inferred |
| 32 | 0x7b8d24 | (register, 0x4024, 4) = piece((register, 0x4025, 3), (register, 0x4024, 1)) | (register, 0x4024, 4) | (register, 0x4025, 3), (register, 0x4024, 1) | inferred |
| 33 | 0x7b8d24 | (register, 0x4024, 1) = copy((const, 0x0, 1)) | (register, 0x4024, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x7b8d24 | (register, 0x4025, 1) = copy((const, 0x0, 1)) | (register, 0x4025, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x7b8d24 | (register, 0x4026, 2) = copy((const, 0x0, 2)) | (register, 0x4026, 2) | (const, 0x0, 2) | inferred |
| 36 | 0x7b8d24 | (unique, 0x100004f0, 4) = cast((register, 0x4020, 4)) | (unique, 0x100004f0, 4) | (register, 0x4020, 4) | inferred |
| 37 | 0x7b8d24 | (unique, 0x100004f4, 4) = cast((register, 0x4020, 4)) | (unique, 0x100004f4, 4) | (register, 0x4020, 4) | inferred |
| 38 | 0x7b8d24 | (unique, 0x100004f8, 4) = cast((register, 0x4010, 4)) | (unique, 0x100004f8, 4) | (register, 0x4010, 4) | inferred |
| 39 | 0x7b8d2c | (unique, 0x10000500, 8) = int_zext((unique, 0x100004fc, 4)) | (unique, 0x10000500, 8) | (unique, 0x100004fc, 4) | inferred |
| 40 | 0x7b8d2c | (unique, 0x100004fc, 4) = cast((register, 0x4020, 4)) | (unique, 0x100004fc, 4) | (register, 0x4020, 4) | inferred |
| 41 | 0x7b8d2c | (register, 0x4000, 8) = cast((unique, 0x10000500, 8)) | (register, 0x4000, 8) | (unique, 0x10000500, 8) | inferred |
| 42 | 0x7b8d40 | (register, 0x4000, 4) = (ram, 0x7b98f4, 8)((register, 0x4000, 8), (register, 0x4028, 4), (unique, 0x1000051c, 4), (VARIABLE, 0x0, 16)) | (register, 0x4000, 4) | (ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0x4028, 4), (... | inferred |
| 43 | 0x7b8d40 | (VARIABLE, 0x0, 16) = piece((register, 0x4020, 8), (register, 0x4018, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4020, 8), (register, 0x4018, 8) | inferred |
| 44 | 0x7b8d40 | (register, 0x4010, 4) = subpiece((VARIABLE, 0x20, 16), (const, 0x0, 4)) | (register, 0x4010, 4) | (VARIABLE, 0x20, 16), (const, 0x0, 4) | inferred |
| 45 | 0x7b8d40 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x94, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x94, 4) | inferred |
| 46 | 0x7b8d40 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x94, 4) | inferred |
| 47 | 0x7b8d40 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x94, 4) | inferred |
| 48 | 0x7b8d40 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x94, 4) | inferred |
| 49 | 0x7b8d40 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x94, 4) | inferred |
| 50 | 0x7b8d40 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100004d8, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100004d8, 4), (const, 0x94, 4) | inferred |
| 51 | 0x7b8d40 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x94, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x94, 4) | inferred |
| 52 | 0x7b8d40 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 53 | 0x7b8d40 | (register, 0x4024, 1) = subpiece((unique, 0x1000044c, 8), (const, 0x0, 4)) | (register, 0x4024, 1) | (unique, 0x1000044c, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7b8d40 | (register, 0x4025, 1) = subpiece((unique, 0x10000454, 8), (const, 0x0, 4)) | (register, 0x4025, 1) | (unique, 0x10000454, 8), (const, 0x0, 4) | inferred |
| 55 | 0x7b8d40 | (register, 0x4026, 2) = subpiece((unique, 0x1000045c, 8), (const, 0x0, 4)) | (register, 0x4026, 2) | (unique, 0x1000045c, 8), (const, 0x0, 4) | inferred |
| 56 | 0x7b8d40 | (register, 0x4025, 3) = piece((register, 0x4026, 2), (register, 0x4025, 1)) | (register, 0x4025, 3) | (register, 0x4026, 2), (register, 0x4025, 1) | inferred |
| 57 | 0x7b8d40 | (register, 0x4024, 4) = piece((register, 0x4025, 3), (register, 0x4024, 1)) | (register, 0x4024, 4) | (register, 0x4025, 3), (register, 0x4024, 1) | inferred |
| 58 | 0x7b8d40 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 59 | 0x7b8d40 | (register, 0x4020, 4) = copy((unique, 0x10000508, 4)) | (register, 0x4020, 4) | (unique, 0x10000508, 4) | inferred |
| 60 | 0x7b8d40 | (register, 0x4024, 1) = copy((register, 0x4024, 1)) | (register, 0x4024, 1) | (register, 0x4024, 1) | inferred |
| 61 | 0x7b8d40 | (register, 0x4025, 1) = copy((register, 0x4025, 1)) | (register, 0x4025, 1) | (register, 0x4025, 1) | inferred |
| 62 | 0x7b8d40 | (register, 0x4026, 2) = copy((register, 0x4026, 2)) | (register, 0x4026, 2) | (register, 0x4026, 2) | inferred |
| 63 | 0x7b8d40 | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7b8d40 | (register, 0x403c, 4) = subpiece((unique, 0x10000464, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x10000464, 8), (const, 0x0, 4) | inferred |
| 65 | 0x7b8d40 | (register, 0x4018, 8) = piece((register, 0x401c, 4), (register, 0x4018, 4)) | (register, 0x4018, 8) | (register, 0x401c, 4), (register, 0x4018, 4) | inferred |
| 66 | 0x7b8d40 | (register, 0x4018, 4) = copy((unique, 0x10000514, 4)) | (register, 0x4018, 4) | (unique, 0x10000514, 4) | inferred |
| 67 | 0x7b8d40 | (register, 0x401c, 4) = copy((unique, 0x10000518, 4)) | (register, 0x401c, 4) | (unique, 0x10000518, 4) | inferred |
| 68 | 0x7b8d40 | (unique, 0x1000044c, 8) = int_right((register, 0x4020, 8), (const, 0x20, 4)) | (unique, 0x1000044c, 8) | (register, 0x4020, 8), (const, 0x20, 4) | inferred |
| 69 | 0x7b8d40 | (unique, 0x10000454, 8) = int_right((register, 0x4020, 8), (const, 0x28, 4)) | (unique, 0x10000454, 8) | (register, 0x4020, 8), (const, 0x28, 4) | inferred |
| 70 | 0x7b8d40 | (unique, 0x1000045c, 8) = int_right((register, 0x4020, 8), (const, 0x30, 4)) | (unique, 0x1000045c, 8) | (register, 0x4020, 8), (const, 0x30, 4) | inferred |
| 71 | 0x7b8d40 | (unique, 0x10000464, 8) = int_right((unique, 0x1000050c, 8), (const, 0x20, 4)) | (unique, 0x10000464, 8) | (unique, 0x1000050c, 8), (const, 0x20, 4) | inferred |
| 72 | 0x7b8d40 | (unique, 0x100004d8, 4) = copy((register, 0x4000, 4)) | (unique, 0x100004d8, 4) | (register, 0x4000, 4) | inferred |
| 73 | 0x7b8d40 | (unique, 0x10000508, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000508, 4) | (register, 0x4020, 4) | inferred |
| 74 | 0x7b8d40 | (unique, 0x1000050c, 8) = cast((register, 0x4038, 8)) | (unique, 0x1000050c, 8) | (register, 0x4038, 8) | inferred |
| 75 | 0x7b8d40 | (unique, 0x10000514, 4) = cast((register, 0x4038, 4)) | (unique, 0x10000514, 4) | (register, 0x4038, 4) | inferred |
| 76 | 0x7b8d40 | (unique, 0x10000518, 4) = cast((register, 0x403c, 4)) | (unique, 0x10000518, 4) | (register, 0x403c, 4) | inferred |
| 77 | 0x7b8d40 | (unique, 0x1000051c, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000051c, 4) | (register, 0x4010, 4) | inferred |
| 78 | 0x7b8d4c | (unique, 0x10000524, 8) = int_zext((unique, 0x10000520, 4)) | (unique, 0x10000524, 8) | (unique, 0x10000520, 4) | inferred |
| 79 | 0x7b8d4c | (unique, 0x10000520, 4) = cast((stack, 0x0, 4)) | (unique, 0x10000520, 4) | (stack, 0x0, 4) | inferred |
| 80 | 0x7b8d4c | (register, 0x4000, 8) = cast((unique, 0x10000524, 8)) | (register, 0x4000, 8) | (unique, 0x10000524, 8) | inferred |
| 81 | 0x7b8d5c | (register, 0x4000, 4) = (ram, 0x7b98f4, 8)((register, 0x4000, 8), (stack, 0x8, 4), (unique, 0x10000530, 4), (VARIABLE, 0x0, 16)) | (register, 0x4000, 4) | (ram, 0x7b98f4, 8), (register, 0x4000, 8), (stack, 0x8, 4), (unique... | inferred |
| 82 | 0x7b8d5c | (VARIABLE, 0x0, 16) = piece((register, 0x4020, 8), (register, 0x4018, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4020, 8), (register, 0x4018, 8) | inferred |
| 83 | 0x7b8d5c | (register, 0x4010, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (register, 0x4010, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 84 | 0x7b8d5c | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x9e, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x9e, 4) | inferred |
| 85 | 0x7b8d5c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x9e, 4) | inferred |
| 86 | 0x7b8d5c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x9e, 4) | inferred |
| 87 | 0x7b8d5c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9e, 4) | inferred |
| 88 | 0x7b8d5c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x9e, 4) | inferred |
| 89 | 0x7b8d5c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x9e, 4) | inferred |
| 90 | 0x7b8d5c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100004dc, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100004dc, 4), (const, 0x9e, 4) | inferred |
| 91 | 0x7b8d5c | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x9e, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x9e, 4) | inferred |
| 92 | 0x7b8d5c | (register, 0x4018, 8) = copy((stack, 0x18, 8)) | (register, 0x4018, 8) | (stack, 0x18, 8) | inferred |
| 93 | 0x7b8d5c | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 94 | 0x7b8d5c | (register, 0x4024, 1) = subpiece((unique, 0x1000046c, 8), (const, 0x0, 4)) | (register, 0x4024, 1) | (unique, 0x1000046c, 8), (const, 0x0, 4) | inferred |
| 95 | 0x7b8d5c | (register, 0x4025, 1) = subpiece((unique, 0x10000474, 8), (const, 0x0, 4)) | (register, 0x4025, 1) | (unique, 0x10000474, 8), (const, 0x0, 4) | inferred |
| 96 | 0x7b8d5c | (register, 0x4026, 2) = subpiece((unique, 0x1000047c, 8), (const, 0x0, 4)) | (register, 0x4026, 2) | (unique, 0x1000047c, 8), (const, 0x0, 4) | inferred |
| 97 | 0x7b8d5c | (register, 0x4025, 3) = piece((register, 0x4026, 2), (register, 0x4025, 1)) | (register, 0x4025, 3) | (register, 0x4026, 2), (register, 0x4025, 1) | inferred |
| 98 | 0x7b8d5c | (register, 0x4024, 4) = piece((register, 0x4025, 3), (register, 0x4024, 1)) | (register, 0x4024, 4) | (register, 0x4025, 3), (register, 0x4024, 1) | inferred |
| 99 | 0x7b8d5c | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 100 | 0x7b8d5c | (register, 0x4020, 4) = copy((unique, 0x1000052c, 4)) | (register, 0x4020, 4) | (unique, 0x1000052c, 4) | inferred |
| 101 | 0x7b8d5c | (register, 0x4024, 1) = copy((register, 0x4024, 1)) | (register, 0x4024, 1) | (register, 0x4024, 1) | inferred |
| 102 | 0x7b8d5c | (register, 0x4025, 1) = copy((register, 0x4025, 1)) | (register, 0x4025, 1) | (register, 0x4025, 1) | inferred |
| 103 | 0x7b8d5c | (register, 0x4026, 2) = copy((register, 0x4026, 2)) | (register, 0x4026, 2) | (register, 0x4026, 2) | inferred |
| 104 | 0x7b8d5c | (unique, 0x1000046c, 8) = int_right((register, 0x4020, 8), (const, 0x20, 4)) | (unique, 0x1000046c, 8) | (register, 0x4020, 8), (const, 0x20, 4) | inferred |
| 105 | 0x7b8d5c | (unique, 0x10000474, 8) = int_right((register, 0x4020, 8), (const, 0x28, 4)) | (unique, 0x10000474, 8) | (register, 0x4020, 8), (const, 0x28, 4) | inferred |
| 106 | 0x7b8d5c | (unique, 0x1000047c, 8) = int_right((register, 0x4020, 8), (const, 0x30, 4)) | (unique, 0x1000047c, 8) | (register, 0x4020, 8), (const, 0x30, 4) | inferred |
| 107 | 0x7b8d5c | (unique, 0x100004dc, 4) = copy((register, 0x4000, 4)) | (unique, 0x100004dc, 4) | (register, 0x4000, 4) | inferred |
| 108 | 0x7b8d5c | (unique, 0x1000052c, 4) = cast((register, 0x4020, 4)) | (unique, 0x1000052c, 4) | (register, 0x4020, 4) | inferred |
| 109 | 0x7b8d5c | (unique, 0x10000530, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000530, 4) | (register, 0x4010, 4) | inferred |
| 110 | 0x7b8d68 | (unique, 0x10000538, 8) = int_zext((unique, 0x10000534, 4)) | (unique, 0x10000538, 8) | (unique, 0x10000534, 4) | inferred |
| 111 | 0x7b8d68 | (unique, 0x10000534, 4) = cast((stack, 0x20, 4)) | (unique, 0x10000534, 4) | (stack, 0x20, 4) | inferred |
| 112 | 0x7b8d68 | (register, 0x4000, 8) = cast((unique, 0x10000538, 8)) | (register, 0x4000, 8) | (unique, 0x10000538, 8) | inferred |
| 113 | 0x7b8d74 | (register, 0x4000, 4) = (ram, 0x7b98f4, 8)((register, 0x4000, 8), (stack, 0x28, 4), (unique, 0x10000544, 4), (VARIABLE, 0x0, 16)) | (register, 0x4000, 4) | (ram, 0x7b98f4, 8), (register, 0x4000, 8), (stack, 0x28, 4), (uniqu... | inferred |
| 114 | 0x7b8d74 | (VARIABLE, 0x0, 16) = piece((register, 0x4020, 8), (register, 0x4018, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4020, 8), (register, 0x4018, 8) | inferred |
| 115 | 0x7b8d74 | (register, 0x4010, 4) = subpiece((stack, 0x30, 16), (const, 0x0, 4)) | (register, 0x4010, 4) | (stack, 0x30, 16), (const, 0x0, 4) | inferred |
| 116 | 0x7b8d74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xab, 4) | inferred |
| 117 | 0x7b8d74 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xab, 4) | inferred |
| 118 | 0x7b8d74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xab, 4) | inferred |
| 119 | 0x7b8d74 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xab, 4) | inferred |
| 120 | 0x7b8d74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xab, 4) | inferred |
| 121 | 0x7b8d74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xab, 4) | inferred |
| 122 | 0x7b8d74 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x100004e0, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x100004e0, 4), (const, 0xab, 4) | inferred |
| 123 | 0x7b8d74 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0xab, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0xab, 4) | inferred |
| 124 | 0x7b8d74 | (register, 0x4018, 8) = copy((stack, 0x38, 8)) | (register, 0x4018, 8) | (stack, 0x38, 8) | inferred |
| 125 | 0x7b8d74 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 126 | 0x7b8d74 | (register, 0x4024, 1) = subpiece((unique, 0x10000484, 8), (const, 0x0, 4)) | (register, 0x4024, 1) | (unique, 0x10000484, 8), (const, 0x0, 4) | inferred |
| 127 | 0x7b8d74 | (register, 0x4025, 1) = subpiece((unique, 0x1000048c, 8), (const, 0x0, 4)) | (register, 0x4025, 1) | (unique, 0x1000048c, 8), (const, 0x0, 4) | inferred |
| 128 | 0x7b8d74 | (register, 0x4026, 2) = subpiece((unique, 0x10000494, 8), (const, 0x0, 4)) | (register, 0x4026, 2) | (unique, 0x10000494, 8), (const, 0x0, 4) | inferred |
| 129 | 0x7b8d74 | (register, 0x4025, 3) = piece((register, 0x4026, 2), (register, 0x4025, 1)) | (register, 0x4025, 3) | (register, 0x4026, 2), (register, 0x4025, 1) | inferred |
| 130 | 0x7b8d74 | (register, 0x4024, 4) = piece((register, 0x4025, 3), (register, 0x4024, 1)) | (register, 0x4024, 4) | (register, 0x4025, 3), (register, 0x4024, 1) | inferred |
| 131 | 0x7b8d74 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 132 | 0x7b8d74 | (register, 0x4020, 4) = copy((unique, 0x10000540, 4)) | (register, 0x4020, 4) | (unique, 0x10000540, 4) | inferred |
| 133 | 0x7b8d74 | (register, 0x4024, 1) = copy((register, 0x4024, 1)) | (register, 0x4024, 1) | (register, 0x4024, 1) | inferred |
| 134 | 0x7b8d74 | (register, 0x4025, 1) = copy((register, 0x4025, 1)) | (register, 0x4025, 1) | (register, 0x4025, 1) | inferred |
| 135 | 0x7b8d74 | (register, 0x4026, 2) = copy((register, 0x4026, 2)) | (register, 0x4026, 2) | (register, 0x4026, 2) | inferred |
| 136 | 0x7b8d74 | (unique, 0x10000484, 8) = int_right((register, 0x4020, 8), (const, 0x20, 4)) | (unique, 0x10000484, 8) | (register, 0x4020, 8), (const, 0x20, 4) | inferred |
| 137 | 0x7b8d74 | (unique, 0x1000048c, 8) = int_right((register, 0x4020, 8), (const, 0x28, 4)) | (unique, 0x1000048c, 8) | (register, 0x4020, 8), (const, 0x28, 4) | inferred |
| 138 | 0x7b8d74 | (unique, 0x10000494, 8) = int_right((register, 0x4020, 8), (const, 0x30, 4)) | (unique, 0x10000494, 8) | (register, 0x4020, 8), (const, 0x30, 4) | inferred |
| 139 | 0x7b8d74 | (unique, 0x100004e0, 4) = copy((register, 0x4000, 4)) | (unique, 0x100004e0, 4) | (register, 0x4000, 4) | inferred |
| 140 | 0x7b8d74 | (unique, 0x10000540, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000540, 4) | (register, 0x4020, 4) | inferred |
| 141 | 0x7b8d74 | (unique, 0x10000544, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000544, 4) | (register, 0x4010, 4) | inferred |
| 142 | 0x7b8d78 | (stack, 0xffffffffffffff9c, 4) = copy((register, 0x4000, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4) | inferred |
| 143 | 0x7b8d90 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 144 | 0x7b8d94 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 145 | 0x7b8d98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 146 | 0x7b8d98 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 147 | 0x7b8d98 | (unique, 0x10000322, 8) = ptradd((unique, 0x1000010a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000010a, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 148 | 0x7b8d98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000322, 8), (const, 0x2, 8) | inferred |
| 149 | 0x7b8da0 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 150 | 0x7b8da4 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 151 | 0x7b8da8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 152 | 0x7b8da8 | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 153 | 0x7b8da8 | (unique, 0x10000332, 8) = ptradd((unique, 0x1000011a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000011a, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 154 | 0x7b8da8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000332, 8), (const, 0x2, 8) | inferred |
| 155 | 0x7b8dac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 156 | 0x7b8dac | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 157 | 0x7b8dac | (unique, 0x10000342, 8) = ptradd((unique, 0x1000012a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000012a, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 158 | 0x7b8dac | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000342, 8), (const, 0x2, 8) | inferred |
| 159 | 0x7b8db0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 160 | 0x7b8db0 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 161 | 0x7b8db0 | (unique, 0x10000352, 8) = ptradd((unique, 0x1000013a, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000013a, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 162 | 0x7b8db0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000352, 8), (const, 0x2, 8) | inferred |
| 163 | 0x7b8dbc | (unique, 0x5400, 1) = int_slessequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x5400, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 164 | 0x7b8dbc | (register, 0x4078, 8) = int_zext((unique, 0x5400, 1)) | (register, 0x4078, 8) | (unique, 0x5400, 1) | inferred |
| 165 | 0x7b8dc4 | (unique, 0x5400, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x5400, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 166 | 0x7b8dc4 | (unique, 0x34c00, 8) = copy((const, 0x2, 8)) | (unique, 0x34c00, 8) | (const, 0x2, 8) | inferred |
| 167 | 0x7b8dc4 | if ((unique, 0x5400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5400, 1) | inferred |
| 168 | 0x7b8dc4 | (unique, 0x34c00, 8) = copy((const, 0x3, 8)) | (unique, 0x34c00, 8) | (const, 0x3, 8) | inferred |
| 169 | 0x7b8dc4 | (unique, 0x34c00, 8) = phi((unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 170 | 0x7b8dc8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 171 | 0x7b8dc8 | (register, 0x4090, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4090, 8) | (unique, 0x4d100, 4) | inferred |
| 172 | 0x7b8dc8 | (unique, 0x100001ba, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100001ba, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 173 | 0x7b8dc8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ba, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ba, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 174 | 0x7b8dcc | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 175 | 0x7b8dcc | (register, 0x4008, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4008, 8) | (unique, 0x4d100, 4) | inferred |
| 176 | 0x7b8dcc | (unique, 0x100001d2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100001d2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 177 | 0x7b8dcc | (unique, 0xe300, 8) = ptradd((unique, 0x100001d2, 8), (unique, 0x34c00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d2, 8), (unique, 0x34c00, 8), (const, 0x4, 8) | inferred |
| 178 | 0x7b8ddc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 179 | 0x7b8ddc | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 180 | 0x7b8ddc | (unique, 0x10000362, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4090, 8), (const, 0x14, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000014a, 8), (register, 0x4090, 8), (const, 0x14, 8) | inferred |
| 181 | 0x7b8ddc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000362, 8), (const, 0x2, 8) | inferred |
| 182 | 0x7b8de0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 183 | 0x7b8de0 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 184 | 0x7b8de0 | (unique, 0x10000372, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000015a, 8), (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 185 | 0x7b8de0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000372, 8), (const, 0x2, 8) | inferred |
| 186 | 0x7b8de8 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x3d00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 187 | 0x7b8de8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 188 | 0x7b8de8 | (unique, 0x3b500, 8) = phi((unique, 0x100004a4, 8), (unique, 0x100004ac, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004a4, 8), (unique, 0x100004ac, 8) | inferred |
| 189 | 0x7b8de8 | (unique, 0x100004a4, 8) = copy((register, 0x4078, 8)) | (unique, 0x100004a4, 8) | (register, 0x4078, 8) | inferred |
| 190 | 0x7b8de8 | (unique, 0x100004ac, 8) = copy((unique, 0x34c00, 8)) | (unique, 0x100004ac, 8) | (unique, 0x34c00, 8) | inferred |
| 191 | 0x7b8dec | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 192 | 0x7b8dec | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 193 | 0x7b8dec | (unique, 0x100001fa, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x100001fa, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 194 | 0x7b8dec | (unique, 0xe300, 8) = ptradd((unique, 0x100001fa, 8), (unique, 0x3b500, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fa, 8), (unique, 0x3b500, 8), (const, 0x4, 8) | inferred |
| 195 | 0x7b8dfc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x7b8dfc | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 197 | 0x7b8dfc | (unique, 0x10000382, 8) = ptradd((unique, 0x1000016a, 8), (register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000016a, 8), (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 198 | 0x7b8dfc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000382, 8), (const, 0x2, 8) | inferred |
| 199 | 0x7b8e00 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 200 | 0x7b8e04 | (register, 0x4058, 4) = int_zext((register, 0x108, 1)) | (register, 0x4058, 4) | (register, 0x108, 1) | inferred |
| 201 | 0x7b8e08 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 202 | 0x7b8e08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 203 | 0x7b8e08 | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 204 | 0x7b8e08 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 205 | 0x7b8e0c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 206 | 0x7b8e10 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 207 | 0x7b8e10 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x14e, 4) | inferred |
| 208 | 0x7b8e10 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x14e, 4) | inferred |
| 209 | 0x7b8e10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14e, 4) | inferred |
| 210 | 0x7b8e10 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x14e, 4) | inferred |
| 211 | 0x7b8e10 | (unique, 0x10000232, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000232, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 212 | 0x7b8e10 | (unique, 0x10000550, 8) = (unique, 0x10000548, 8) + (unique, 0x3b500, 8) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (unique, 0x3b500, 8) | exact |
| 213 | 0x7b8e10 | (unique, 0x10000548, 8) = cast((unique, 0x10000232, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000232, 8) | inferred |
| 214 | 0x7b8e10 | (unique, 0xe300, 8) = cast((unique, 0x10000550, 8)) | (unique, 0xe300, 8) | (unique, 0x10000550, 8) | inferred |
| 215 | 0x7b8e14 | if ((register, 0x108, 1)) goto (ram, 0x7b8e30, 1) |  | (ram, 0x7b8e30, 1), (register, 0x108, 1) | inferred |
| 216 | 0x7b8e18 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 217 | 0x7b8e20 | (register, 0x4068, 8) = int_zext((register, 0x108, 1)) | (register, 0x4068, 8) | (register, 0x108, 1) | inferred |
| 218 | 0x7b8e24 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 219 | 0x7b8e24 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x161, 4) | inferred |
| 220 | 0x7b8e24 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x161, 4) | inferred |
| 221 | 0x7b8e24 | (unique, 0x1000024a, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000024a, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 222 | 0x7b8e24 | (unique, 0xe300, 8) = ptradd((unique, 0x1000024a, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000024a, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 223 | 0x7b8e28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 224 | 0x7b8e28 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 225 | 0x7b8e28 | (register, 0x4078, 4) = copy((const, 0x1, 4)) | (register, 0x4078, 4) | (const, 0x1, 4) | inferred |
| 226 | 0x7b8e30 | (unique, 0x59b00, 4) = int_or((register, 0x4058, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4058, 4), (const, 0x2, 4) | inferred |
| 227 | 0x7b8e30 | (register, 0x4058, 4) = int_zext((register, 0x108, 1)) | (register, 0x4058, 4) | (register, 0x108, 1) | inferred |
| 228 | 0x7b8e38 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 229 | 0x7b8e3c | (unique, 0xab00, 8) = int_zext((unique, 0x59b00, 4)) | (unique, 0xab00, 8) | (unique, 0x59b00, 4) | inferred |
| 230 | 0x7b8e3c | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 231 | 0x7b8e3c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2af, 4) | inferred |
| 232 | 0x7b8e3c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2af, 4) | inferred |
| 233 | 0x7b8e3c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2af, 4) | inferred |
| 234 | 0x7b8e3c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x2af, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x2af, 4) | inferred |
| 235 | 0x7b8e3c | (unique, 0x10000262, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000262, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 236 | 0x7b8e3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000262, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000262, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 237 | 0x7b8e40 | (register, 0x4068, 4) = int_zext((register, 0x108, 1)) | (register, 0x4068, 4) | (register, 0x108, 1) | inferred |
| 238 | 0x7b8e44 | if ((unique, 0x1000008e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000008e, 1) | inferred |
| 239 | 0x7b8e44 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 240 | 0x7b8e44 | (register, 0x4078, 4) = copy((const, 0x1, 4)) | (register, 0x4078, 4) | (const, 0x1, 4) | inferred |
| 241 | 0x7b8e44 | (unique, 0x1000008e, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000008e, 1) | (register, 0x108, 1) | inferred |
| 242 | 0x7b8e48 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4078, 4), (unique, 0x34700, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (register, 0x4068, 4), (register, 0x4078, 4)... | inferred |
| 243 | 0x7b8e48 | (register, 0x4058, 4) = phi((register, 0x4078, 4), (unique, 0x34700, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4078, 4), (unique, 0x34700, 4), (register, 0x4058, 4),... | inferred |
| 244 | 0x7b8e48 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 245 | 0x7b8e48 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 246 | 0x7b8e48 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 247 | 0x7b8e48 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 248 | 0x7b8e4c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 249 | 0x7b8e50 | if ((register, 0x108, 1)) goto (ram, 0x7b8e64, 1) |  | (ram, 0x7b8e64, 1), (register, 0x108, 1) | inferred |
| 250 | 0x7b8e58 | (unique, 0xab00, 8) = int_zext((register, 0x4068, 4)) | (unique, 0xab00, 8) | (register, 0x4068, 4) | inferred |
| 251 | 0x7b8e58 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 252 | 0x7b8e58 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x181, 4) | inferred |
| 253 | 0x7b8e58 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x181, 4) | inferred |
| 254 | 0x7b8e58 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x181, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x181, 4) | inferred |
| 255 | 0x7b8e58 | (unique, 0x10000282, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x10000282, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 256 | 0x7b8e58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000282, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000282, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 257 | 0x7b8e5c | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 258 | 0x7b8e60 | branch((ram, 0x7b8e74, 1)) |  | (ram, 0x7b8e74, 1) | inferred |
| 259 | 0x7b8e64 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x2, 4) | exact |
| 260 | 0x7b8e6c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 261 | 0x7b8e6c | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 262 | 0x7b8e6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x296, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x296, 4) | inferred |
| 263 | 0x7b8e6c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x296, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x296, 4) | inferred |
| 264 | 0x7b8e6c | (unique, 0x100002a2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100002a2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 265 | 0x7b8e6c | (unique, 0xe300, 8) = ptradd((unique, 0x100002a2, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a2, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 266 | 0x7b8e70 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 267 | 0x7b8e74 | (register, 0x4068, 4) = phi((unique, 0x22f00, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x22f00, 4), (register, 0x4068, 4) | inferred |
| 268 | 0x7b8e74 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 269 | 0x7b8e74 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 270 | 0x7b8e74 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 271 | 0x7b8e74 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 272 | 0x7b8e74 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 273 | 0x7b8e78 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x2, 4) | exact |
| 274 | 0x7b8e7c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (unique, 0x4a500, 2) | inferred |
| 275 | 0x7b8e84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 276 | 0x7b8e84 | (unique, 0x3b200, 4) = phi((unique, 0x1000049c, 4), (unique, 0x100004a0, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000049c, 4), (unique, 0x100004a0, 4) | inferred |
| 277 | 0x7b8e84 | (unique, 0x1000049c, 4) = copy((register, 0x4068, 4)) | (unique, 0x1000049c, 4) | (register, 0x4068, 4) | inferred |
| 278 | 0x7b8e84 | (unique, 0x100004a0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100004a0, 4) | (unique, 0x22f00, 4) | inferred |
| 279 | 0x7b8e88 | (unique, 0xb700, 8) = int_sext((unique, 0x10000558, 4)) | (unique, 0xb700, 8) | (unique, 0x10000558, 4) | inferred |
| 280 | 0x7b8e88 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 281 | 0x7b8e88 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ac, 4) | inferred |
| 282 | 0x7b8e88 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ac, 4) | inferred |
| 283 | 0x7b8e88 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4) | inferred |
| 284 | 0x7b8e88 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1ac, 4) | inferred |
| 285 | 0x7b8e88 | (unique, 0x100002c2, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100002c2, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 286 | 0x7b8e88 | (unique, 0xe300, 8) = ptradd((unique, 0x100002c2, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c2, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 287 | 0x7b8e88 | (unique, 0x10000558, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000558, 4) | (unique, 0x3b200, 4) | inferred |
| 288 | 0x7b8e8c | (unique, 0x48a00, 8) = int_sext((stack, 0xffffffffffffff80, 4)) | (unique, 0x48a00, 8) | (stack, 0xffffffffffffff80, 4) | inferred |
| 289 | 0x7b8e8c | (unique, 0x48e00, 8) = int_sext((stack, 0xffffffffffffff84, 4)) | (unique, 0x48e00, 8) | (stack, 0xffffffffffffff84, 4) | inferred |
| 290 | 0x7b8e9c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x10000424, 8) | exact |
| 291 | 0x7b8e9c | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 292 | 0x7b8e9c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ea, 8), (unique, 0x48a00, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ea, 8), (unique, 0x48a00, 8), (const, 0x14, 8) | inferred |
| 293 | 0x7b8e9c | (unique, 0x10000424, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 294 | 0x7b8ea0 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 295 | 0x7b8ea0 | (unique, 0x100000f2, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 296 | 0x7b8ea0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f2, 8), (unique, 0x48e00, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f2, 8), (unique, 0x48e00, 8), (const, 0x14, 8) | inferred |
| 297 | 0x7b8ea0 | (unique, 0x1000042c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7b8ea8 | (unique, 0x2b00, 1) = int_sless((unique, 0x4c700, 2), (unique, 0x4c700, 2)) | (unique, 0x2b00, 1) | (unique, 0x4c700, 2), (unique, 0x4c700, 2) | inferred |
| 299 | 0x7b8ea8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b8eb8, 1) |  | (ram, 0x7b8eb8, 1), (unique, 0x2b00, 1) | inferred |
| 300 | 0x7b8ea8 | (unique, 0x100004b8, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x100004b8, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 301 | 0x7b8ea8 | (unique, 0x100004c4, 4) = copy((stack, 0xffffffffffffff80, 4)) | (unique, 0x100004c4, 4) | (stack, 0xffffffffffffff80, 4) | inferred |
| 302 | 0x7b8eac | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 303 | 0x7b8eac | (unique, 0x7c800, 2) = subpiece((stack, 0xffffffffffffff80, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (stack, 0xffffffffffffff80, 4), (const, 0x0, 4) | inferred |
| 304 | 0x7b8eb4 | branch((ram, 0x7b8ec0, 1)) |  | (ram, 0x7b8ec0, 1) | inferred |
| 305 | 0x7b8eb4 | (unique, 0x100004b4, 4) = copy((unique, 0x7cb00, 4)) | (unique, 0x100004b4, 4) | (unique, 0x7cb00, 4) | inferred |
| 306 | 0x7b8eb4 | (unique, 0x100004c8, 4) = copy((stack, 0xffffffffffffff84, 4)) | (unique, 0x100004c8, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 307 | 0x7b8ec0 | (unique, 0x48a00, 8) = int_sext((stack, 0xffffffffffffff88, 4)) | (unique, 0x48a00, 8) | (stack, 0xffffffffffffff88, 4) | inferred |
| 308 | 0x7b8ec0 | (unique, 0x48e00, 8) = int_sext((stack, 0xffffffffffffff8c, 4)) | (unique, 0x48e00, 8) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 309 | 0x7b8ec0 | (register, 0x4050, 4) = phi((unique, 0x100004b4, 4), (unique, 0x100004b8, 4)) | (register, 0x4050, 4) | (unique, 0x100004b4, 4), (unique, 0x100004b8, 4) | inferred |
| 310 | 0x7b8ec0 | (register, 0x4048, 4) = phi((unique, 0x100004c8, 4), (unique, 0x100004c4, 4)) | (register, 0x4048, 4) | (unique, 0x100004c8, 4), (unique, 0x100004c4, 4) | inferred |
| 311 | 0x7b8ed0 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x10000434, 8) | exact |
| 312 | 0x7b8ed0 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 313 | 0x7b8ed0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0x48a00, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fa, 8), (unique, 0x48a00, 8), (const, 0x14, 8) | inferred |
| 314 | 0x7b8ed0 | (unique, 0x10000434, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 315 | 0x7b8ed4 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x1000043c, 8) | exact |
| 316 | 0x7b8ed4 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 317 | 0x7b8ed4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000102, 8), (unique, 0x48e00, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8), (unique, 0x48e00, 8), (const, 0x14, 8) | inferred |
| 318 | 0x7b8ed4 | (unique, 0x1000043c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7b8ee0 | (unique, 0x2b00, 1) = int_sless((unique, 0x4c700, 2), (unique, 0x4c700, 2)) | (unique, 0x2b00, 1) | (unique, 0x4c700, 2), (unique, 0x4c700, 2) | inferred |
| 320 | 0x7b8ee0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b8ef0, 1) |  | (ram, 0x7b8ef0, 1), (unique, 0x2b00, 1) | inferred |
| 321 | 0x7b8ee0 | (unique, 0x100004c0, 4) = copy((stack, 0xffffffffffffff8c, 4)) | (unique, 0x100004c0, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 322 | 0x7b8ee0 | (unique, 0x100004d0, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x100004d0, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 323 | 0x7b8ee4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 324 | 0x7b8ee4 | (unique, 0x7c800, 2) = subpiece((stack, 0xffffffffffffff88, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (stack, 0xffffffffffffff88, 4), (const, 0x0, 4) | inferred |
| 325 | 0x7b8eec | branch((ram, 0x7b8ef8, 1)) |  | (ram, 0x7b8ef8, 1) | inferred |
| 326 | 0x7b8eec | (unique, 0x100004bc, 4) = copy((unique, 0x7cb00, 4)) | (unique, 0x100004bc, 4) | (unique, 0x7cb00, 4) | inferred |
| 327 | 0x7b8eec | (unique, 0x100004d4, 4) = copy((stack, 0xffffffffffffff8c, 4)) | (unique, 0x100004d4, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 328 | 0x7b8ef8 | (register, 0x4060, 4) = phi((unique, 0x100004bc, 4), (unique, 0x100004c0, 4)) | (register, 0x4060, 4) | (unique, 0x100004bc, 4), (unique, 0x100004c0, 4) | inferred |
| 329 | 0x7b8ef8 | (register, 0x4058, 4) = phi((unique, 0x100004d4, 4), (unique, 0x100004d0, 4)) | (register, 0x4058, 4) | (unique, 0x100004d4, 4), (unique, 0x100004d0, 4) | inferred |
| 330 | 0x7b8f08 | (unique, 0x7e200, 4) = int_and((stack, 0x40, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (stack, 0x40, 4), (const, 0x1, 4) | inferred |
| 331 | 0x7b8f08 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 332 | 0x7b8f0c | (register, 0x4070, 8) = int_sext((ram, 0xdb697c, 4)) | (register, 0x4070, 8) | (ram, 0xdb697c, 4) | inferred |
| 333 | 0x7b8f18 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 334 | 0x7b8f18 | (register, 0x4078, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4070, 8), (const, 0xa, 8)) | (register, 0x4078, 8) | (unique, 0x10000092, 8), (register, 0x4070, 8), (const, 0xa, 8) | inferred |
| 335 | 0x7b8f1c | *((unique, 0x10000444, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000444, 8), (unique, 0x74a00, 2) | exact |
| 336 | 0x7b8f1c | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 337 | 0x7b8f1c | (unique, 0x10000444, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7b8f20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 339 | 0x7b8f20 | (unique, 0x100000ca, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x100000ca, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 340 | 0x7b8f20 | (unique, 0x10000392, 8) = ptradd((unique, 0x100000ca, 8), (register, 0x4070, 8), (const, 0xa, 8)) | (unique, 0x10000392, 8) | (unique, 0x100000ca, 8), (register, 0x4070, 8), (const, 0xa, 8) | inferred |
| 341 | 0x7b8f20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000392, 8), (const, 0x8, 8) | inferred |
| 342 | 0x7b8f24 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 343 | 0x7b8f24 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 344 | 0x7b8f24 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 345 | 0x7b8f24 | (unique, 0x100003a2, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4070, 8), (const, 0xa, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000009a, 8), (register, 0x4070, 8), (const, 0xa, 8) | inferred |
| 346 | 0x7b8f24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a2, 8), (const, 0x2, 8) | inferred |
| 347 | 0x7b8f2c | (unique, 0x22f00, 4) = (ram, 0xdb697c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdb697c, 4), (const, 0x1, 4) | exact |
| 348 | 0x7b8f30 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 349 | 0x7b8f34 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 350 | 0x7b8f38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 351 | 0x7b8f38 | (unique, 0x3b200, 1) = phi((unique, 0x100004cc, 1), (unique, 0x100004cd, 1)) | (unique, 0x3b200, 1) | (unique, 0x100004cc, 1), (unique, 0x100004cd, 1) | inferred |
| 352 | 0x7b8f38 | (unique, 0x100004cc, 1) = copy((unique, 0x24300, 1)) | (unique, 0x100004cc, 1) | (unique, 0x24300, 1) | inferred |
| 353 | 0x7b8f38 | (unique, 0x100004cd, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x100004cd, 1) | (unique, 0x59b00, 1) | inferred |
| 354 | 0x7b8f3c | (unique, 0x7e200, 4) = int_and((stack, 0x40, 4), (const, 0x2, 4)) | (unique, 0x7e200, 4) | (stack, 0x40, 4), (const, 0x2, 4) | inferred |
| 355 | 0x7b8f3c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 356 | 0x7b8f40 | (unique, 0x24900, 1) = int_and((unique, 0x3b200, 1), (const, 0xfa, 1)) | (unique, 0x24900, 1) | (unique, 0x3b200, 1), (const, 0xfa, 1) | inferred |
| 357 | 0x7b8f44 | (unique, 0x59b00, 1) = int_or((unique, 0x3b200, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x3b200, 1), (const, 0x4, 1) | inferred |
| 358 | 0x7b8f48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 359 | 0x7b8f48 | (unique, 0x3b200, 1) = phi((unique, 0x100004ce, 1), (unique, 0x100004cf, 1)) | (unique, 0x3b200, 1) | (unique, 0x100004ce, 1), (unique, 0x100004cf, 1) | inferred |
| 360 | 0x7b8f48 | (unique, 0x100004ce, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x100004ce, 1) | (unique, 0x59b00, 1) | inferred |
| 361 | 0x7b8f48 | (unique, 0x100004cf, 1) = copy((unique, 0x24900, 1)) | (unique, 0x100004cf, 1) | (unique, 0x24900, 1) | inferred |
| 362 | 0x7b8f4c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 363 | 0x7b8f4c | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 364 | 0x7b8f4c | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 365 | 0x7b8f4c | (unique, 0x100003b2, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4070, 8), (const, 0xa, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100000aa, 8), (register, 0x4070, 8), (const, 0xa, 8) | inferred |
| 366 | 0x7b8f4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003b2, 8), (const, 0x4, 8) | inferred |
| 367 | 0x7b8f50 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 368 | 0x7b8f50 | (unique, 0x74a00, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 369 | 0x7b8f50 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 370 | 0x7b8f50 | (unique, 0x100003c2, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x4070, 8), (const, 0xa, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100000ba, 8), (register, 0x4070, 8), (const, 0xa, 8) | inferred |
| 371 | 0x7b8f50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c2, 8), (const, 0x6, 8) | inferred |
| 372 | 0x7b8f54 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 373 | 0x7b8f54 | (unique, 0x100000da, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x100000da, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 374 | 0x7b8f54 | (unique, 0x100003d2, 8) = ptradd((unique, 0x100000da, 8), (register, 0x4070, 8), (const, 0xa, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100000da, 8), (register, 0x4070, 8), (const, 0xa, 8) | inferred |
| 375 | 0x7b8f54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 376 | 0x7b8f5c | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (unique, 0x22f00, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (unique, 0x22f00, 4) | inferred |
| 377 | 0x7b8f78 | return  |  | (const, 0x0, 8) | inferred |
| 378 | 0x7b8f78 | (ram, 0xdb697c, 4) = copy((ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | X3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | Y3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 32 | X4 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 40 | Y4 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 48 | P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 64 | Flags | typedef UInt32 dword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8c98\n0x7b8cd4"]
    BB1["Block 1\n0x7b8cd8\n0x7b8cdc"]
    BB2["Block 2\n0x7b8ce0\n0x7b8ce4"]
    BB3["Block 3\n0x7b8ce8\n0x7b8cf4"]
    BB4["Block 4\n0x7b8cf8\n0x7b8cfc"]
    BB5["Block 5\n0x7b8d00\n0x7b8d04"]
    BB6["Block 6\n0x7b8d08\n0x7b8dc4"]
    BB7["Block 7\n0x7b8dc4\n0x7b8dc4"]
    BB8["Block 8\n0x7b8dc4\n0x7b8de8"]
    BB9["Block 9\n0x7b8de8\n0x7b8de8"]
    BB10["Block 10\n0x7b8de8\n0x7b8e08"]
    BB11["Block 11\n0x7b8e08\n0x7b8e08"]
    BB12["Block 12\n0x7b8e08\n0x7b8e14"]
    BB13["Block 13\n0x7b8e30\n0x7b8e44"]
    BB14["Block 14\n0x7b8e44\n0x7b8e44"]
    BB15["Block 15\n0x7b8e18\n0x7b8e28"]
    BB16["Block 16\n0x7b8e28\n0x7b8e28"]
    BB17["Block 17\n0x7b8e48\n0x7b8e50"]
    BB18["Block 18\n0x7b8e64\n0x7b8e70"]
    BB19["Block 19\n0x7b8e54\n0x7b8e60"]
    BB20["Block 20\n0x7b8e74\n0x7b8e84"]
    BB21["Block 21\n0x7b8e84\n0x7b8e84"]
    BB22["Block 22\n0x7b8e84\n0x7b8ea8"]
    BB23["Block 23\n0x7b8eac\n0x7b8eb4"]
    BB24["Block 24\n0x7b8ec0\n0x7b8ee0"]
    BB25["Block 25\n0x7b8ee4\n0x7b8eec"]
    BB26["Block 26\n0x7b8ef8\n0x7b8f38"]
    BB27["Block 27\n0x7b8f38\n0x7b8f38"]
    BB28["Block 28\n0x7b8f38\n0x7b8f48"]
    BB29["Block 29\n0x7b8f48\n0x7b8f48"]
    BB30["Block 30\n0x7b8f48\n0x7b8f58"]
    BB31["Block 31\n0x7b8f5c\n0x7b8f78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB31
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b8c98 | 0x7b8cd4 | 0 | 2 |
| 1 | 0x7b8cd8 | 0x7b8cdc | 1 | 2 |
| 2 | 0x7b8ce0 | 0x7b8ce4 | 1 | 2 |
| 3 | 0x7b8ce8 | 0x7b8cf4 | 3 | 2 |
| 4 | 0x7b8cf8 | 0x7b8cfc | 1 | 2 |
| 5 | 0x7b8d00 | 0x7b8d04 | 1 | 2 |
| 6 | 0x7b8d08 | 0x7b8dc4 | 3 | 2 |
| 7 | 0x7b8dc4 | 0x7b8dc4 | 1 | 1 |
| 8 | 0x7b8dc4 | 0x7b8de8 | 2 | 2 |
| 9 | 0x7b8de8 | 0x7b8de8 | 1 | 1 |
| 10 | 0x7b8de8 | 0x7b8e08 | 2 | 2 |
| 11 | 0x7b8e08 | 0x7b8e08 | 1 | 1 |
| 12 | 0x7b8e08 | 0x7b8e14 | 2 | 2 |
| 13 | 0x7b8e30 | 0x7b8e44 | 1 | 2 |
| 14 | 0x7b8e44 | 0x7b8e44 | 1 | 1 |
| 15 | 0x7b8e18 | 0x7b8e28 | 1 | 2 |
| 16 | 0x7b8e28 | 0x7b8e28 | 1 | 1 |
| 17 | 0x7b8e48 | 0x7b8e50 | 4 | 2 |
| 18 | 0x7b8e64 | 0x7b8e70 | 1 | 1 |
| 19 | 0x7b8e54 | 0x7b8e60 | 1 | 1 |
| 20 | 0x7b8e74 | 0x7b8e84 | 2 | 2 |
| 21 | 0x7b8e84 | 0x7b8e84 | 1 | 1 |
| 22 | 0x7b8e84 | 0x7b8ea8 | 2 | 2 |
| 23 | 0x7b8eac | 0x7b8eb4 | 1 | 1 |
| 24 | 0x7b8ec0 | 0x7b8ee0 | 2 | 2 |
| 25 | 0x7b8ee4 | 0x7b8eec | 1 | 1 |
| 26 | 0x7b8ef8 | 0x7b8f38 | 2 | 2 |
| 27 | 0x7b8f38 | 0x7b8f38 | 1 | 1 |
| 28 | 0x7b8f38 | 0x7b8f48 | 2 | 2 |
| 29 | 0x7b8f48 | 0x7b8f48 | 1 | 1 |
| 30 | 0x7b8f48 | 0x7b8f58 | 2 | 1 |
| 31 | 0x7b8f5c | 0x7b8f78 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8c98\n0x7b8cd7"]
    BB1["Block 1\n0x7b8cd8\n0x7b8cdf"]
    BB2["Block 2\n0x7b8ce0\n0x7b8ce7"]
    BB3["Block 3\n0x7b8ce8\n0x7b8cf7"]
    BB4["Block 4\n0x7b8cf8\n0x7b8cff"]
    BB5["Block 5\n0x7b8d00\n0x7b8d07"]
    BB6["Block 6\n0x7b8d08\n0x7b8e17"]
    BB7["Block 7\n0x7b8e18\n0x7b8e2f"]
    BB8["Block 8\n0x7b8e30\n0x7b8e47"]
    BB9["Block 9\n0x7b8e48\n0x7b8e53"]
    BB10["Block 10\n0x7b8e54\n0x7b8e63"]
    BB11["Block 11\n0x7b8e64\n0x7b8e73"]
    BB12["Block 12\n0x7b8e74\n0x7b8eab"]
    BB13["Block 13\n0x7b8eac\n0x7b8eb7"]
    BB14["Block 14\n0x7b8eb8\n0x7b8ebf"]
    BB15["Block 15\n0x7b8ec0\n0x7b8ee3"]
    BB16["Block 16\n0x7b8ee4\n0x7b8eef"]
    BB17["Block 17\n0x7b8ef0\n0x7b8ef7"]
    BB18["Block 18\n0x7b8ef8\n0x7b8f5b"]
    BB19["Block 19\n0x7b8f5c\n0x7b8f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b8c98 | 0x7b8cd7 | 16 |
| 1 | 0x7b8cd8 | 0x7b8cdf | 2 |
| 2 | 0x7b8ce0 | 0x7b8ce7 | 2 |
| 3 | 0x7b8ce8 | 0x7b8cf7 | 4 |
| 4 | 0x7b8cf8 | 0x7b8cff | 2 |
| 5 | 0x7b8d00 | 0x7b8d07 | 2 |
| 6 | 0x7b8d08 | 0x7b8e17 | 68 |
| 7 | 0x7b8e18 | 0x7b8e2f | 6 |
| 8 | 0x7b8e30 | 0x7b8e47 | 6 |
| 9 | 0x7b8e48 | 0x7b8e53 | 3 |
| 10 | 0x7b8e54 | 0x7b8e63 | 4 |
| 11 | 0x7b8e64 | 0x7b8e73 | 4 |
| 12 | 0x7b8e74 | 0x7b8eab | 14 |
| 13 | 0x7b8eac | 0x7b8eb7 | 3 |
| 14 | 0x7b8eb8 | 0x7b8ebf | 2 |
| 15 | 0x7b8ec0 | 0x7b8ee3 | 9 |
| 16 | 0x7b8ee4 | 0x7b8eef | 3 |
| 17 | 0x7b8ef0 | 0x7b8ef7 | 2 |
| 18 | 0x7b8ef8 | 0x7b8f5b | 25 |
| 19 | 0x7b8f5c | 0x7b8f7b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 12 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y1 | typedef Int32 sdword |
| parameter | X1 | typedef Int32 sdword |
| parameter | X2 | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y2 | typedef Int32 sdword |
| parameter | Y3 | typedef Int32 sdword |
| parameter | X3 | typedef Int32 sdword |
| parameter | X4 | typedef Int32 sdword |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P4 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y4 | typedef Int32 sdword |
| parameter | Flags | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b98f4, 8) |
| call_arg | callee: (ram, 0x7b98f4, 8) |
| call_arg | callee: (ram, 0x7b98f4, 8) |
| call_arg | callee: (ram, 0x7b98f4, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000444, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWaterLevelQuad["AddWaterLevelQuad"]
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> AddWaterLevelQuad
    AddWaterLevelVertex_callee["AddWaterLevelVertex"]
    AddWaterLevelQuad -->|"call"| AddWaterLevelVertex_callee
    AddWaterLevelVertex_callee["AddWaterLevelVertex"]
    AddWaterLevelQuad -->|"call"| AddWaterLevelVertex_callee
    AddWaterLevelVertex_callee["AddWaterLevelVertex"]
    AddWaterLevelQuad -->|"call"| AddWaterLevelVertex_callee
    AddWaterLevelVertex_callee["AddWaterLevelVertex"]
    AddWaterLevelQuad -->|"call"| AddWaterLevelVertex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddWaterLevelVertex` | `CWaterLevel` | `0x7b98f4` | `0x7b8d24` | No | No |  |
| `AddWaterLevelVertex` | `CWaterLevel` | `0x7b98f4` | `0x7b8d40` | No | No |  |
| `AddWaterLevelVertex` | `CWaterLevel` | `0x7b98f4` | `0x7b8d5c` | No | No |  |
| `AddWaterLevelVertex` | `CWaterLevel` | `0x7b98f4` | `0x7b8d74` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d70` | — | — | INDIRECTION | No | Yes |
| `0x9080b8` | — | — | DATA | No | Yes |
| `0x7b8a34` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

