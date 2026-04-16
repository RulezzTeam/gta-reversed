# Function: `FixVertexOnToLine`

> **Qualified Name:** `CWaterLevel::FixVertexOnToLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b93e8` |
| **Signature** | `void FixVertexOnToLine(CWaterVertex * pVertex, CWaterVertex * pLineVertex1, CWaterVertex * pLineVertex2, float * pTotalChange)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x7b93e8` .. `0x7b9663` |

## Function Metadata

**Comment:**

WaterLevel.cpp:672
DWARF DIE: 11e4406
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b93e8
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void FixVertexOnToLine(CWaterVertex * pVertex, CWaterVertex * pLineVertex1, CWaterVertex * pLineVertex2, float * pTotalChange)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWaterVertex * | CWaterVertex
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

/* WaterLevel.cpp:672
   DWARF DIE: 11e4406
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::FixVertexOnToLine
               (CWaterVertex *pVertex,CWaterVertex *pLineVertex1,CWaterVertex *pLineVertex2,
               float *pTotalChange)

{
  CWaterVertex *pCVar1;
  CWaterVertex *pCVar2;
  CWaterVertex *pCVar3;
  CWaterVertex *pCVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  float fVar17;
  undefined4 uVar18;
  char cVar19;
  undefined1 uVar20;
  char cVar21;
  undefined1 uVar22;
  float fVar23;
  char cVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
                    /* Unresolved local var: float OldVal1@[???]
                       Unresolved local var: float OldVal2@[???] */
  sVar5 = pLineVertex1->m_X;
  fVar27 = (pVertex->m_P).m_BigWaves;
  fVar26 = (pVertex->m_P).m_SmallWaves;
  iVar13 = (int)sVar5;
  fVar17 = fVar26;
  fVar29 = fVar27;
  if (pLineVertex2->m_X == sVar5) {
    if (pVertex->m_X != sVar5) goto LAB_007b9640;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 MaxY@[???]
                       Unresolved local var: Int32 MinY@[???] */
    iVar13 = (int)pLineVertex1->m_Y;
    sVar5 = pVertex->m_Y;
    pCVar1 = pLineVertex1;
    if (pLineVertex2->m_Y <= iVar13) {
      pCVar1 = pLineVertex2;
    }
    sVar6 = pCVar1->m_Y;
    pCVar1 = pLineVertex1;
    if (iVar13 <= pLineVertex2->m_Y) {
      pCVar1 = pLineVertex2;
    }
    if (sVar5 <= sVar6) goto LAB_007b9640;
    sVar7 = pCVar1->m_Y;
LAB_007b949c:
    if ((int)sVar7 <= (int)sVar5) goto LAB_007b9640;
    fVar17 = (pLineVertex1->m_P).m_SmallWaves;
    cVar19 = (pLineVertex1->m_P).m_FlowX;
    cVar21 = (pLineVertex1->m_P).m_FlowY;
    fVar23 = (pLineVertex2->m_P).m_SmallWaves;
    cVar24 = (pLineVertex2->m_P).m_FlowX;
    cVar25 = (pLineVertex2->m_P).m_FlowY;
    iVar13 = sVar5 - iVar13;
    fVar28 = (pLineVertex1->m_P).m_Z;
    fVar29 = (pLineVertex1->m_P).m_BigWaves;
    fVar30 = (pLineVertex2->m_P).m_Z;
    fVar31 = (pLineVertex2->m_P).m_BigWaves;
    iVar10 = -iVar13;
    if (-1 < iVar13) {
      iVar10 = iVar13;
    }
                    /* Begin: inline CRenPar InterpolateAll(CRenPar Par1, CRenPar Par2, float I) */
    fVar33 = (float)iVar10 / (float)((int)sVar7 - (int)sVar6);
  }
  else {
    sVar5 = pLineVertex1->m_Y;
    iVar10 = (int)pLineVertex2->m_X;
    iVar11 = (int)sVar5;
    if (pLineVertex2->m_Y == sVar5) {
      if (pVertex->m_Y != sVar5) goto LAB_007b9640;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Int32 MinX@[???]
                       Unresolved local var: Int32 MaxX@[???] */
      pCVar1 = pLineVertex1;
      if (iVar10 <= iVar13) {
        pCVar1 = pLineVertex2;
      }
      sVar6 = pCVar1->m_X;
      sVar5 = pVertex->m_X;
      pCVar1 = pLineVertex1;
      if (iVar13 <= iVar10) {
        pCVar1 = pLineVertex2;
      }
      if (sVar5 <= sVar6) goto LAB_007b9640;
      sVar7 = pCVar1->m_X;
      goto LAB_007b949c;
    }
    pCVar1 = pLineVertex1;
    if (iVar10 - iVar13 == 0 || iVar10 < iVar13) {
      pCVar1 = pLineVertex2;
    }
    sVar5 = pVertex->m_X;
    pCVar2 = pLineVertex1;
    if (iVar13 <= iVar10) {
      pCVar2 = pLineVertex2;
    }
    if (sVar5 <= pCVar1->m_X) goto LAB_007b9640;
    if ((int)pCVar2->m_X <= (int)sVar5) goto LAB_007b9640;
    iVar12 = (int)pLineVertex2->m_Y;
    pCVar3 = pLineVertex1;
    if (iVar12 - iVar11 == 0 || iVar12 < iVar11) {
      pCVar3 = pLineVertex2;
    }
    sVar6 = pVertex->m_Y;
    pCVar4 = pLineVertex1;
    if (iVar11 <= iVar12) {
      pCVar4 = pLineVertex2;
    }
    if (((sVar6 <= pCVar3->m_Y) || ((int)pCVar4->m_Y <= (int)sVar6)) ||
       (iVar9 = sVar5 - iVar13, (sVar6 - iVar11) * (iVar10 - iVar13) != iVar9 * (iVar12 - iVar11)))
    goto LAB_007b9640;
    uVar14 = (pLineVertex1->m_P).m_SmallWaves;
    uVar15 = (pLineVertex1->m_P).m_FlowX;
    uVar16 = (pLineVertex1->m_P).m_FlowY;
    uVar18 = (pLineVertex2->m_P).m_SmallWaves;
    uVar20 = (pLineVertex2->m_P).m_FlowX;
    uVar22 = (pLineVertex2->m_P).m_FlowY;
    fVar28 = (pLineVertex1->m_P).m_Z;
    fVar29 = (pLineVertex1->m_P).m_BigWaves;
    fVar30 = (pLineVertex2->m_P).m_Z;
    fVar31 = (pLineVertex2->m_P).m_BigWaves;
    iVar13 = -iVar9;
    if (-1 < iVar9) {
      iVar13 = iVar9;
    }
    fVar33 = (float)iVar13 / (float)((int)pCVar2->m_X - (int)pCVar1->m_X);
    fVar17 = (float)uVar14;
    fVar23 = (float)uVar18;
    cVar24 = uVar20;
    cVar25 = uVar22;
    cVar19 = uVar15;
    cVar21 = uVar16;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int32 MinX@[???]
                       Unresolved local var: Int32 MaxX@[???]
                       Unresolved local var: Int32 MinY@[???]
                       Unresolved local var: Int32 MaxY@[???]
                       Begin: inline CRenPar InterpolateAll(CRenPar Par1, CRenPar Par2, float I) */
  fVar32 = 1.0 - fVar33;
  fVar17 = fVar33 * fVar23 + fVar17 * fVar32;
  fVar29 = fVar33 * fVar31 + fVar29 * fVar32;
  (pVertex->m_P).m_Z = fVar33 * fVar30 + fVar28 * fVar32;
  (pVertex->m_P).m_BigWaves = fVar29;
  uVar8 = (ushort)(((ulong)(uint)(int)(fVar33 * (float)(int)cVar25 + (float)(int)cVar21 * fVar32) <<
                   0x28) >> 0x20) |
          (ushort)(int)(fVar33 * (float)(int)cVar24 + (float)(int)cVar19 * fVar32) & 0xff;
  (pVertex->m_P).m_SmallWaves = fVar17;
  (pVertex->m_P).m_FlowX = (char)uVar8;
  (pVertex->m_P).m_FlowY = (char)(uVar8 >> 8);
LAB_007b9640:
  *pTotalChange = *pTotalChange + ABS(fVar27 - fVar29) + ABS(fVar26 - fVar17);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b93e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 1 | `0x7b93e8` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b93ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8)` | Load value from memory address |
| 3 | `0x7b93ec` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7b93f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x7b93f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x7b93f0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b93f0` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b93f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000233, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b93f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b93f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 11 | `0x7b93f8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x7b93fc` | **CBRANCH** | `` | `(ram, 0x7b9448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7b93fc` | **COPY** | `(unique, 0x10000669, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 14 | `0x7b93fc` | **COPY** | `(unique, 0x1000066d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 15 | `0x7b9400` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 16 | `0x7b9400` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b940c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 18 | `0x7b9410` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7b9414` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x7b9414` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x7b9414` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7b9418` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x7b9418` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7b941c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x7b941c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x7b941c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7b9428` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x7b942c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x7b942c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7b942c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005fd, 8), (unique, 0x100005f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7b942c` | **COPY** | `(unique, 0x100005f5, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 32 | `0x7b942c` | **COPY** | `(unique, 0x100005fd, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 33 | `0x7b9430` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x7b9430` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b9434` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 36 | `0x7b9434` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7b9434` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005dd, 8), (unique, 0x100005d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7b9434` | **COPY** | `(unique, 0x100005d5, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 39 | `0x7b9434` | **COPY** | `(unique, 0x100005dd, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 40 | `0x7b943c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x7b943c` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7b9440` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x7b9440` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x7b9440` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b9444` | **BRANCH** | `` | `(ram, 0x7b949c, 1)` | Unconditional jump to target address |
| 46 | `0x7b9448` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x7b9448` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b944c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x7b944c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7b9450` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x7b9454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 52 | `0x7b9458` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x7b945c` | **CBRANCH** | `` | `(ram, 0x7b9564, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7b9460` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x7b9460` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b946c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 57 | `0x7b9470` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7b9478` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 59 | `0x7b9478` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7b9478` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005cd, 8), (unique, 0x100005c5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7b9478` | **COPY** | `(unique, 0x100005c5, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 62 | `0x7b9478` | **COPY** | `(unique, 0x100005cd, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 63 | `0x7b947c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8)` | Load value from memory address |
| 64 | `0x7b947c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7b9480` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 66 | `0x7b9480` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7b9484` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 68 | `0x7b9484` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7b9484` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ad, 8), (unique, 0x100005a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7b9484` | **COPY** | `(unique, 0x100005a5, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 71 | `0x7b9484` | **COPY** | `(unique, 0x100005ad, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 72 | `0x7b9494` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 73 | `0x7b9494` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7b9498` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 75 | `0x7b9498` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7b949c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7b949c` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7b949c` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7b949c` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7b94a8` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Signed integer less-than-or-equal (<=) |
| 81 | `0x7b94a8` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7b94ac` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7b94ac` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7b94ac` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7b94ac` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000043b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b94ac` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7b94ac` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000044b, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b94ac` | **LOAD** | `(register, 0x4060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 89 | `0x7b94ac` | **LOAD** | `(register, 0x4064, 1)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 90 | `0x7b94ac` | **LOAD** | `(register, 0x4065, 1)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 91 | `0x7b94b0` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7b94b0` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7b94b0` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7b94b0` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000047b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7b94b0` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7b94b0` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7b94b0` | **LOAD** | `(register, 0x4068, 4)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 98 | `0x7b94b0` | **LOAD** | `(register, 0x406c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 99 | `0x7b94b0` | **LOAD** | `(register, 0x406d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 100 | `0x7b94b4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer subtraction |
| 101 | `0x7b94b4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 102 | `0x7b94b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002db, 8)` | Load value from memory address |
| 103 | `0x7b94b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 104 | `0x7b94b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b94b8` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7b94b8` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7b94b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7b94bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 109 | `0x7b94bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 110 | `0x7b94bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7b94bc` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7b94bc` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7b94bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000303, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7b94c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer subtraction |
| 115 | `0x7b94c0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x7b94c4` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 117 | `0x7b94c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7b94c4` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000057d, 4), (unique, 0x10000581, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7b94c4` | **COPY** | `(unique, 0x1000057d, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 120 | `0x7b94c4` | **COPY** | `(unique, 0x10000581, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 121 | `0x7b94c8` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 122 | `0x7b94cc` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x39c00, 4)` | P-code operation |
| 123 | `0x7b94d4` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point division |
| 124 | `0x7b94d8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000020e, 1)` | Sign-extend integer to a larger bit-width |
| 125 | `0x7b94dc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000020f, 1)` | Sign-extend integer to a larger bit-width |
| 126 | `0x7b94e4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x1000020c, 1)` | Sign-extend integer to a larger bit-width |
| 127 | `0x7b94e8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x1000020d, 1)` | Sign-extend integer to a larger bit-width |
| 128 | `0x7b94f0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 129 | `0x7b94f0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7b94f0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7b94f0` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7b94f0` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x4060, 4), (unique, 0x10000605, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7b94f0` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x4068, 4), (unique, 0x10000609, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7b94f0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7b94f0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7b94f0` | **MULTIEQUAL** | `(unique, 0x1000020c, 1)` | `(register, 0x406c, 1), (unique, 0x10000665, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7b94f0` | **MULTIEQUAL** | `(unique, 0x1000020d, 1)` | `(register, 0x406d, 1), (unique, 0x10000666, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7b94f0` | **MULTIEQUAL** | `(unique, 0x1000020e, 1)` | `(register, 0x4064, 1), (unique, 0x10000667, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7b94f0` | **MULTIEQUAL** | `(unique, 0x1000020f, 1)` | `(register, 0x4065, 1), (unique, 0x10000668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7b94f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 141 | `0x7b94f8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 142 | `0x7b94fc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 143 | `0x7b9500` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 144 | `0x7b9500` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x7b9504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 146 | `0x7b9504` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x7b9508` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 148 | `0x7b950c` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 149 | `0x7b9510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 150 | `0x7b9510` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x7b9514` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 152 | `0x7b9518` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 153 | `0x7b951c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 154 | `0x7b9520` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 155 | `0x7b952c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 156 | `0x7b952c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x7b9530` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 158 | `0x7b9530` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x7b9538` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 160 | `0x7b953c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 161 | `0x7b953c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000679, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x7b953c` | **CAST** | `(unique, 0x10000679, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 163 | `0x7b9540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8), (register, 0x5080, 4)` | Store value to memory address |
| 164 | `0x7b9540` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7b9540` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7b9540` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7b9540` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7b9540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c3, 8), (register, 0x5060, 4)` | Store value to memory address |
| 169 | `0x7b9544` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Left bit shift |
| 170 | `0x7b9548` | **INT_AND** | `(unique, 0x10000206, 2)` | `(unique, 0x10000210, 2), (const, 0xff, 2)` | Bitwise AND |
| 171 | `0x7b954c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000204, 2), (unique, 0x10000206, 2)` | Bitwise OR |
| 172 | `0x7b9558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 173 | `0x7b9558` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b9558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7b955c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x74a00, 1)` | Store value to memory address |
| 176 | `0x7b955c` | **SUBPIECE** | `(unique, 0x10000204, 2)` | `(unique, 0x100004eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x7b955c` | **SUBPIECE** | `(unique, 0x10000210, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x7b955c` | **SUBPIECE** | `(unique, 0x74a00, 1)` | `(unique, 0x74a00, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x7b955c` | **SUBPIECE** | `(unique, 0x74a01, 1)` | `(unique, 0x100004f3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x7b955c` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7b955c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7b955c` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7b955c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7b955c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8), (unique, 0x74a01, 1)` | Store value to memory address |
| 185 | `0x7b955c` | **INT_RIGHT** | `(unique, 0x100004eb, 8)` | `(register, 0x4040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x7b955c` | **INT_RIGHT** | `(unique, 0x100004f3, 2)` | `(unique, 0x74a00, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x7b9560` | **BRANCH** | `` | `(ram, 0x7b9640, 1)` | Unconditional jump to target address |
| 188 | `0x7b9560` | **COPY** | `(unique, 0x10000619, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 189 | `0x7b9560` | **COPY** | `(unique, 0x10000645, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 190 | `0x7b9564` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Integer subtraction |
| 191 | `0x7b9564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 192 | `0x7b9568` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 193 | `0x7b9568` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000021a, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7b9568` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ed, 8), (unique, 0x100005e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7b9568` | **BOOL_OR** | `(unique, 0x1000021a, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 196 | `0x7b9568` | **COPY** | `(unique, 0x100005e5, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 197 | `0x7b9568` | **COPY** | `(unique, 0x100005ed, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 198 | `0x7b956c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 199 | `0x7b956c` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7b9570` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 201 | `0x7b9570` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7b9574` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 203 | `0x7b9574` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7b9574` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005bd, 8), (unique, 0x100005b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7b9574` | **COPY** | `(unique, 0x100005b5, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 206 | `0x7b9574` | **COPY** | `(unique, 0x100005bd, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 207 | `0x7b9584` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 208 | `0x7b9584` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x7b9588` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8)` | Load value from memory address |
| 210 | `0x7b9588` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7b9594` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 212 | `0x7b9594` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 213 | `0x7b9598` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4058, 4), (register, 0x4068, 4)` | Signed integer less-than-or-equal (<=) |
| 214 | `0x7b9598` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7b959c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 216 | `0x7b95a0` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Integer subtraction |
| 217 | `0x7b95a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 218 | `0x7b95a4` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 219 | `0x7b95a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000021e, 1)` | Conditional branch based on boolean condition |
| 220 | `0x7b95a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000059d, 8), (unique, 0x10000595, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7b95a4` | **BOOL_OR** | `(unique, 0x1000021e, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 222 | `0x7b95a4` | **COPY** | `(unique, 0x10000595, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 223 | `0x7b95a4` | **COPY** | `(unique, 0x1000059d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 224 | `0x7b95a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 225 | `0x7b95a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7b95ac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 227 | `0x7b95ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7b95b0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 229 | `0x7b95b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7b95b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000058d, 8), (unique, 0x10000585, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x7b95b0` | **COPY** | `(unique, 0x10000585, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 232 | `0x7b95b0` | **COPY** | `(unique, 0x1000058d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 233 | `0x7b95c0` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 234 | `0x7b95c0` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x7b95c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 236 | `0x7b95c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7b95d0` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 238 | `0x7b95d0` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 239 | `0x7b95d4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4080, 4), (register, 0x4078, 4)` | Signed integer less-than-or-equal (<=) |
| 240 | `0x7b95d4` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7b95d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4078, 4), (unique, 0x7cb00, 4)` | Integer subtraction |
| 242 | `0x7b95dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4068, 4), (unique, 0x7cb00, 4)` | Integer subtraction |
| 243 | `0x7b95e0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (unique, 0x7b600, 4)` | Integer multiplication |
| 244 | `0x7b95e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (unique, 0x7b600, 4)` | Integer multiplication |
| 245 | `0x7b95e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | Integer inequality comparison (!=) |
| 246 | `0x7b95f4` | **CBRANCH** | `` | `(ram, 0x7b9640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x7b95f8` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7b95f8` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7b95f8` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7b95f8` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000505, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7b95f8` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7b95f8` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7b95f8` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x100004fd, 8)` | Load value from memory address |
| 254 | `0x7b95f8` | **LOAD** | `(register, 0x4054, 1)` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8)` | Load value from memory address |
| 255 | `0x7b95f8` | **LOAD** | `(register, 0x4055, 1)` | `(const, 0x1b1, 4), (unique, 0x1000051d, 8)` | Load value from memory address |
| 256 | `0x7b95fc` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7b95fc` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000535, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7b95fc` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7b95fc` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000545, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7b95fc` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7b95fc` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000555, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7b95fc` | **LOAD** | `(register, 0x4060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053d, 8)` | Load value from memory address |
| 263 | `0x7b95fc` | **LOAD** | `(register, 0x4064, 1)` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8)` | Load value from memory address |
| 264 | `0x7b95fc` | **LOAD** | `(register, 0x4065, 1)` | `(const, 0x1b1, 4), (unique, 0x1000055d, 8)` | Load value from memory address |
| 265 | `0x7b9600` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 266 | `0x7b9604` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 267 | `0x7b9604` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 268 | `0x7b9604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7b9604` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7b9604` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7b9604` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7b9608` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 273 | `0x7b9608` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 274 | `0x7b9608` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7b9608` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7b9608` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7b9608` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7b960c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer subtraction |
| 279 | `0x7b960c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 280 | `0x7b960c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 281 | `0x7b9610` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x79a00, 4)` | Two's complement negation (unary minus) |
| 282 | `0x7b9610` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 283 | `0x7b9610` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000575, 4), (unique, 0x10000579, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7b9610` | **COPY** | `(unique, 0x10000575, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 285 | `0x7b9610` | **COPY** | `(unique, 0x10000579, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 286 | `0x7b9614` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 287 | `0x7b9618` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x39c00, 4)` | P-code operation |
| 288 | `0x7b9620` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point division |
| 289 | `0x7b963c` | **BRANCH** | `` | `(ram, 0x7b94f0, 1)` | Unconditional jump to target address |
| 290 | `0x7b963c` | **COPY** | `(unique, 0x10000605, 4)` | `(unique, 0x10000671, 4)` | Direct copy/assignment of a value |
| 291 | `0x7b963c` | **COPY** | `(unique, 0x10000609, 4)` | `(unique, 0x10000675, 4)` | Direct copy/assignment of a value |
| 292 | `0x7b963c` | **COPY** | `(unique, 0x10000665, 1)` | `(register, 0x4064, 1)` | Direct copy/assignment of a value |
| 293 | `0x7b963c` | **COPY** | `(unique, 0x10000666, 1)` | `(register, 0x4065, 1)` | Direct copy/assignment of a value |
| 294 | `0x7b963c` | **COPY** | `(unique, 0x10000667, 1)` | `(register, 0x4054, 1)` | Direct copy/assignment of a value |
| 295 | `0x7b963c` | **COPY** | `(unique, 0x10000668, 1)` | `(register, 0x4055, 1)` | Direct copy/assignment of a value |
| 296 | `0x7b963c` | **CAST** | `(unique, 0x10000671, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 297 | `0x7b963c` | **CAST** | `(unique, 0x10000675, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 298 | `0x7b9640` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 299 | `0x7b9640` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000669, 4), (unique, 0x10000669, 4), (unique, 0x10000669...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7b9640` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000066d, 4), (unique, 0x1000066d, 4), (unique, 0x1000066d...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x7b9644` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 302 | `0x7b9648` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 303 | `0x7b964c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 304 | `0x7b9650` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 305 | `0x7b9654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 306 | `0x7b9658` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 307 | `0x7b965c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 308 | `0x7b9660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_OR | Boolean OR |
| INT_MULT | Integer multiplication |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVertex | (register, 0x4000, 8) | ? | — | 1452 | 1556 | 104 |
| pLineVertex2 | (register, 0x4010, 8) | ? | — | 1451 | 1609 | 158 |
| pLineVertex1 | (register, 0x4008, 8) | ? | — | 1450 | 1610 | 160 |
| pTotalChange | (register, 0x4018, 8) | ? | — | 352 | 383 | 31 |
| fVar33 | (register, 0x50e0, 4) | ? | — | 231 | 1216 | 985 |
| fVar33 | (register, 0x50e0, 4) | ? | — | 188 | 1216 | 1028 |
| fVar33 | (register, 0x50e0, 4) | ? | — | 702 | 1216 | 514 |
| cVar21 | (unique, 0x1000020f, 1) | ? | — | 1345 | 1416 | 71 |
| cVar21 | (unique, 0x10000668, 1) | ? | — | 1416 | 1638 | 222 |
| cVar21 | (register, 0x4065, 1) | ? | — | 1416 | 1528 | 112 |
| uVar22 | (register, 0x4065, 1) | ? | — | 1589 | 1636 | 47 |
| fVar23 | (unique, 0x10000609, 4) | ? | — | 1236 | 1612 | 376 |
| fVar23 | (register, 0x4068, 4) | ? | — | 1236 | 1541 | 305 |
| fVar23 | (register, 0x5220, 4) | ? | — | 241 | 1236 | 995 |
| cVar24 | (unique, 0x1000020c, 1) | ? | — | 1336 | 1413 | 77 |
| cVar24 | (unique, 0x10000665, 1) | ? | — | 1413 | 1635 | 222 |
| cVar24 | (register, 0x406c, 1) | ? | — | 1413 | 1542 | 129 |
| fVar17 | (unique, 0x10000605, 4) | ? | — | 1226 | 1611 | 385 |
| fVar17 | (unique, 0x10000619, 4) | ? | — | 1252 | 1616 | 364 |
| fVar17 | (unique, 0x10000669, 4) | ? | — | 1252 | 1639 | 387 |
| fVar17 | (register, 0x4060, 4) | ? | — | 1226 | 1526 | 300 |
| fVar17 | (register, 0x5040, 4) | ? | — | 357 | 1252 | 895 |
| fVar17 | (register, 0x5040, 4) | ? | — | 254 | 1616 | 1362 |
| fVar17 | (register, 0x5200, 4) | ? | — | 253 | 1226 | 973 |
| uVar18 | (register, 0x4060, 4) | ? | — | 1587 | 1642 | 55 |
| cVar19 | (unique, 0x1000020e, 1) | ? | — | 1342 | 1415 | 73 |
| cVar19 | (unique, 0x10000667, 1) | ? | — | 1415 | 1637 | 222 |
| cVar19 | (register, 0x4064, 1) | ? | — | 1415 | 1527 | 112 |
| uVar20 | (register, 0x4064, 1) | ? | — | 1588 | 1635 | 47 |
| fVar29 | (unique, 0x10000645, 4) | ? | — | 1274 | 1627 | 353 |
| fVar29 | (unique, 0x1000066d, 4) | ? | — | 1274 | 1640 | 366 |
| fVar29 | (register, 0x5060, 4) | ? | — | 346 | 1274 | 928 |
| fVar29 | (register, 0x5060, 4) | ? | — | 266 | 1627 | 1361 |
| fVar29 | (register, 0x5060, 4) | ? | — | 265 | 1319 | 1054 |
| fVar29 | (register, 0x5060, 4) | ? | — | 150 | 1319 | 1169 |
| fVar29 | (register, 0x5060, 4) | ? | — | 664 | 1319 | 655 |
| fVar30 | (register, 0x5080, 4) | ? | — | 236 | 1186 | 950 |
| fVar30 | (register, 0x5080, 4) | ? | — | 156 | 1186 | 1030 |
| fVar30 | (register, 0x5080, 4) | ? | — | 670 | 1186 | 516 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 246 | 1196 | 950 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 162 | 1196 | 1034 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 676 | 1196 | 520 |
| fVar32 | (register, 0x50c0, 4) | ? | — | 231 | 293 | 62 |
| cVar25 | (unique, 0x1000020d, 1) | ? | — | 1339 | 1414 | 75 |
| cVar25 | (unique, 0x10000666, 1) | ? | — | 1414 | 1636 | 222 |
| cVar25 | (register, 0x406d, 1) | ? | — | 1414 | 1543 | 129 |
| fVar26 | (register, 0x5000, 4) | ? | — | 13 | 1639 | 1626 |
| fVar27 | (register, 0x5020, 4) | ? | — | 7 | 1640 | 1633 |
| fVar28 | (register, 0x5040, 4) | ? | — | 251 | 1315 | 1064 |
| fVar28 | (register, 0x5040, 4) | ? | — | 144 | 1315 | 1171 |
| fVar28 | (register, 0x5040, 4) | ? | — | 658 | 1315 | 657 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 1 | 49 | 48 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 387 | 426 | 39 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 503 | 1076 | 573 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 1305 | 1397 | 92 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 63 | 1397 | 1334 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 453 | 1397 | 944 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 573 | 1096 | 523 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 981 | 1304 | 323 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 86 | 1304 | 1218 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 450 | 1304 | 854 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 1308 | 1398 | 90 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 108 | 1398 | 1290 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 479 | 1398 | 919 |
| uVar8 | (unique, 0x74a00, 2) | ? | — | 336 | 1560 | 1224 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 870 | 1485 | 615 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 868 | 1465 | 597 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 865 | 1467 | 602 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 871 | 1460 | 589 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 869 | 1461 | 592 |
| pCVar1 | (unique, 0x100005a5, 8) | ? | — | 865 | 1599 | 734 |
| pCVar1 | (unique, 0x100005ad, 8) | ? | — | 865 | 1600 | 735 |
| pCVar1 | (unique, 0x100005c5, 8) | ? | — | 868 | 1603 | 735 |
| pCVar1 | (unique, 0x100005cd, 8) | ? | — | 868 | 1604 | 736 |
| pCVar1 | (unique, 0x100005d5, 8) | ? | — | 869 | 1605 | 736 |
| pCVar1 | (unique, 0x100005dd, 8) | ? | — | 869 | 1606 | 737 |
| pCVar1 | (unique, 0x100005e5, 8) | ? | — | 870 | 1607 | 737 |
| pCVar1 | (unique, 0x100005ed, 8) | ? | — | 870 | 1608 | 738 |
| pCVar1 | (unique, 0x100005f5, 8) | ? | — | 871 | 1609 | 738 |
| pCVar1 | (unique, 0x100005fd, 8) | ? | — | 871 | 1610 | 739 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 867 | 1487 | 620 |
| pCVar2 | (unique, 0x100005b5, 8) | ? | — | 867 | 1601 | 734 |
| pCVar2 | (unique, 0x100005bd, 8) | ? | — | 867 | 1602 | 735 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 864 | 1488 | 624 |
| pCVar3 | (unique, 0x10000595, 8) | ? | — | 864 | 1597 | 733 |
| pCVar3 | (unique, 0x1000059d, 8) | ? | — | 864 | 1598 | 734 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 861 | 1490 | 629 |
| pCVar4 | (unique, 0x10000585, 8) | ? | — | 861 | 1595 | 734 |
| pCVar4 | (unique, 0x1000058d, 8) | ? | — | 861 | 1596 | 735 |
| iVar13 | (unique, 0x39c00, 4) | ? | — | 692 | 857 | 165 |
| iVar13 | (unique, 0x7b600, 4) | ? | — | 135 | 1594 | 1459 |
| iVar13 | (unique, 0x7cb00, 4) | ? | — | 28 | 1249 | 1221 |
| iVar13 | (unique, 0x10000575, 4) | ? | — | 857 | 1591 | 734 |
| iVar13 | (unique, 0x10000579, 4) | ? | — | 857 | 1592 | 735 |
| iVar13 | (register, 0x4040, 4) | ? | — | 135 | 1249 | 1114 |
| iVar13 | (register, 0x4040, 4) | ? | — | 58 | 1249 | 1191 |
| uVar14 | (register, 0x4050, 4) | ? | — | 1572 | 1641 | 69 |
| uVar15 | (register, 0x4054, 1) | ? | — | 1573 | 1637 | 64 |
| uVar16 | (register, 0x4055, 1) | ? | — | 1574 | 1638 | 64 |
| iVar9 | (unique, 0x79a00, 4) | ? | — | 620 | 1592 | 972 |
| iVar10 | (unique, 0x39c00, 4) | ? | — | 178 | 859 | 681 |
| iVar10 | (unique, 0x7cb00, 4) | ? | — | 393 | 505 | 112 |
| iVar10 | (unique, 0x1000057d, 4) | ? | — | 859 | 1593 | 734 |
| iVar10 | (unique, 0x10000581, 4) | ? | — | 859 | 1594 | 735 |
| iVar11 | (unique, 0x7cb00, 4) | ? | — | 405 | 618 | 213 |
| iVar12 | (unique, 0x7cb00, 4) | ? | — | 549 | 575 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVertex | CWaterVertex * | 1 |
| pLineVertex2 | CWaterVertex * | 1 |
| pLineVertex1 | CWaterVertex * | 1 |
| pTotalChange | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar33 | (register, 0x50e0, 4) | 0x7b94f0 | FLOAT_SUB@0x7b94f0, FLOAT_MULT@0x7b94f4, FLOAT_MULT@0x7b94f8, FLOAT_MULT@0x7b94fc, FLOA... |
| cVar21 | (unique, 0x1000020f, 1) | 0x7b94f0 | INT_SEXT@0x7b94dc |
| fVar23 | (register, 0x5220, 4) | 0x7b94f0 | FLOAT_MULT@0x7b94f8 |
| cVar24 | (unique, 0x1000020c, 1) | 0x7b94f0 | INT_SEXT@0x7b94e4 |
| fVar17 | (register, 0x5040, 4) | 0x7b9640 | FLOAT_SUB@0x7b9648 |
| fVar17 | (register, 0x5200, 4) | 0x7b94f0 | FLOAT_MULT@0x7b9504 |
| cVar19 | (unique, 0x1000020e, 1) | 0x7b94f0 | INT_SEXT@0x7b94d8 |
| fVar29 | (register, 0x5060, 4) | 0x7b9640 | FLOAT_SUB@0x7b9640 |
| fVar29 | (register, 0x5060, 4) | 0x7b94f0 | FLOAT_MULT@0x7b9510 |
| fVar30 | (register, 0x5080, 4) | 0x7b94f0 | FLOAT_MULT@0x7b94f4 |
| fVar31 | (register, 0x50a0, 4) | 0x7b94f0 | FLOAT_MULT@0x7b94fc |
| cVar25 | (unique, 0x1000020d, 1) | 0x7b94f0 | INT_SEXT@0x7b94e8 |
| fVar28 | (register, 0x5040, 4) | 0x7b94f0 | FLOAT_MULT@0x7b9500 |
| sVar5 | (unique, 0x4bb00, 2) | 0x7b949c | INT_SEXT@0x7b941c |
| sVar6 | (unique, 0x4bb00, 2) | 0x7b949c | INT_SEXT@0x7b94c0 |
| sVar7 | (unique, 0x4bb00, 2) | 0x7b949c | INT_SEXT@0x7b9440 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b9568 | PTRSUB@0x7b956c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b9478 | PTRSUB@0x7b947c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b9484 | PTRSUB@0x7b9498 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b942c | PTRSUB@0x7b9430 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b9434 | PTRSUB@0x7b9440 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7b9574 | PTRSUB@0x7b9588 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7b95a4 | PTRSUB@0x7b95a8 |
| pCVar4 | (unique, 0x3b500, 8) | 0x7b95b0 | PTRSUB@0x7b95c4 |
| iVar13 | (unique, 0x39c00, 4) | 0x7b9610 | INT2FLOAT@0x7b9618 |
| iVar13 | (register, 0x4040, 4) | 0x7b949c | INT_SUB@0x7b94b4 |
| iVar10 | (unique, 0x39c00, 4) | 0x7b94c4 | INT2FLOAT@0x7b94cc |

### SSA Def-Use Graph

Nodes: 106 | Edges: 325

## Decompiler AST

Nodes: 657 | Edges: 656

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b93e8 | — |
| block_1 | BlockNode | B1 | 0x7b9448 | — |
| block_2 | BlockNode | B2 | 0x7b9564 | — |
| block_3 | BlockNode | B3 | 0x7b9568 | — |
| block_4 | BlockNode | B4 | 0x7b9568 | — |
| block_5 | BlockNode | B5 | 0x7b9574 | — |
| block_6 | BlockNode | B6 | 0x7b9574 | — |
| block_7 | BlockNode | B7 | 0x7b9588 | — |
| block_8 | BlockNode | B8 | 0x7b959c | — |
| block_9 | BlockNode | B9 | 0x7b95a4 | — |
| block_10 | BlockNode | B10 | 0x7b95a4 | — |
| block_11 | BlockNode | B11 | 0x7b95b0 | — |
| block_12 | BlockNode | B12 | 0x7b95b0 | — |
| block_13 | BlockNode | B13 | 0x7b95c4 | — |
| block_14 | BlockNode | B14 | 0x7b95d8 | — |
| block_15 | BlockNode | B15 | 0x7b95f8 | — |
| block_16 | BlockNode | B16 | 0x7b9610 | — |
| block_17 | BlockNode | B17 | 0x7b9610 | — |
| block_18 | BlockNode | B18 | 0x7b9460 | — |
| block_19 | BlockNode | B19 | 0x7b9474 | — |
| block_20 | BlockNode | B20 | 0x7b9478 | — |
| block_21 | BlockNode | B21 | 0x7b9478 | — |
| block_22 | BlockNode | B22 | 0x7b9484 | — |
| block_23 | BlockNode | B23 | 0x7b9484 | — |
| block_24 | BlockNode | B24 | 0x7b9498 | — |
| block_25 | BlockNode | B25 | 0x7b9400 | — |
| block_26 | BlockNode | B26 | 0x7b9414 | — |
| block_27 | BlockNode | B27 | 0x7b942c | — |
| block_28 | BlockNode | B28 | 0x7b942c | — |
| block_29 | BlockNode | B29 | 0x7b9434 | — |
| block_30 | BlockNode | B30 | 0x7b9434 | — |
| block_31 | BlockNode | B31 | 0x7b9440 | — |
| block_32 | BlockNode | B32 | 0x7b949c | — |
| block_33 | BlockNode | B33 | 0x7b94ac | — |
| block_34 | BlockNode | B34 | 0x7b94c4 | — |
| block_35 | BlockNode | B35 | 0x7b94c4 | — |
| block_36 | BlockNode | B36 | 0x7b94f0 | — |
| block_37 | BlockNode | B37 | 0x7b9640 | — |
| stmt_0 | StmtNode | load | 0x7b93e8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b93e8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000223, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7b93ec | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000022b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b93ec | 3 |
| expr_7 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7b93f0 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7b93f0 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b93f0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b93f0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b93f0 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000233, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b93f0 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000243, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b93f4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b93f8 | 11 |
| expr_23 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x7b93fc | 12 |
| expr_25 | ExprNode | None (ram, 0x7b9448, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b93fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000669, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b93fc | 14 |
| expr_29 | ExprNode | (unique, 0x1000066d, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7b9400 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b9400 | 16 |
| expr_33 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b940c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x7b9410 | 18 |
| expr_37 | ExprNode | None (ram, 0x7b9640, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7b9414 | 19 |
| expr_39 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b9414 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b9414 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7b9418 | 22 |
| expr_45 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b9418 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7b941c | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b941c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b941c | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b9428 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b942c | 28 |
| expr_57 | ExprNode | (unique, 0x3d00, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7b942c | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b942c | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005fd, 8), (unique, 0x100005f5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b942c | 31 |
| expr_63 | ExprNode | (unique, 0x100005f5, 8) (register, 0x4010, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b942c | 32 |
| expr_65 | ExprNode | (unique, 0x100005fd, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7b9430 | 33 |
| expr_67 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b9430 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x3b500, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b9434 | 35 |
| expr_71 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7b9434 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b9434 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005dd, 8), (unique, 0x100005d5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b9434 | 38 |
| expr_77 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b9434 | 39 |
| expr_79 | ExprNode | (unique, 0x100005dd, 8) (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b943c | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x7b943c | 41 |
| expr_83 | ExprNode | None (ram, 0x7b9640, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7b9440 | 42 |
| expr_85 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b9440 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b9440 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x3b500, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x7b9444 | 45 |
| expr_91 | ExprNode | None (ram, 0x7b949c, 1) | — | — |
| stmt_92 | StmtNode | load | 0x7b9448 | 46 |
| expr_93 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b9448 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7b944c | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b944c | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b9450 | 50 |
| expr_101 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b9454 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b9458 | 52 |
| expr_105 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x7b945c | 53 |
| expr_107 | ExprNode | None (ram, 0x7b9564, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x7b9460 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b9460 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b946c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x7b9470 | 57 |
| expr_115 | ExprNode | None (ram, 0x7b9640, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b9478 | 58 |
| expr_117 | ExprNode | (unique, 0x4100, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7b9478 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b9478 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005cd, 8), (unique, 0x100005c5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b9478 | 61 |
| expr_123 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4010, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b9478 | 62 |
| expr_125 | ExprNode | (unique, 0x100005cd, 8) (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7b947c | 63 |
| expr_127 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000029b, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b947c | 64 |
| expr_129 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7b9480 | 65 |
| expr_131 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b9480 | 66 |
| expr_133 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b9484 | 67 |
| expr_135 | ExprNode | (unique, 0x3d00, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7b9484 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b9484 | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ad, 8), (unique, 0x100005a5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b9484 | 70 |
| expr_141 | ExprNode | (unique, 0x100005a5, 8) (register, 0x4010, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b9484 | 71 |
| expr_143 | ExprNode | (unique, 0x100005ad, 8) (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b9494 | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x7b9494 | 73 |
| expr_147 | ExprNode | None (ram, 0x7b9640, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | load | 0x7b9498 | 74 |
| expr_149 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b9498 | 75 |
| expr_151 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b949c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b949c | 77 |
| expr_155 | ExprNode | (unique, 0x4bb00, 2) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b949c | 78 |
| expr_157 | ExprNode | (unique, 0x4bb00, 2) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b949c | 79 |
| expr_159 | ExprNode | (unique, 0x4bb00, 2) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b94a8 | 80 |
| expr_161 | ExprNode | (unique, 0x2200, 1) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7b94a8 | 81 |
| expr_163 | ExprNode | None (ram, 0x7b9640, 1), (unique, 0x2200, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b94ac | 82 |
| expr_165 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b94ac | 83 |
| expr_167 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b94ac | 84 |
| expr_169 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b94ac | 85 |
| expr_171 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000043b, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b94ac | 86 |
| expr_173 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b94ac | 87 |
| expr_175 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000044b, 8), (const, 0xd, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7b94ac | 88 |
| expr_177 | ExprNode | (register, 0x4060, 4) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7b94ac | 89 |
| expr_179 | ExprNode | (register, 0x4064, 1) (const, 0x1b1, 4), (unique, 0x10000443, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7b94ac | 90 |
| expr_181 | ExprNode | (register, 0x4065, 1) (const, 0x1b1, 4), (unique, 0x10000453, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b94b0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b94b0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000046b, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b94b0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b94b0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000047b, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b94b0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000048b, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b94b0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000048b, 8), (const, 0xd, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7b94b0 | 97 |
| expr_195 | ExprNode | (register, 0x4068, 4) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7b94b0 | 98 |
| expr_197 | ExprNode | (register, 0x406c, 1) (const, 0x1b1, 4), (unique, 0x10000483, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7b94b0 | 99 |
| expr_199 | ExprNode | (register, 0x406d, 1) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b94b4 | 100 |
| expr_201 | ExprNode | (unique, 0x7b600, 4) (register, 0x4050, 4), (register, 0x4040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b94b4 | 101 |
| expr_203 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_204 | StmtNode | load | 0x7b94b8 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002db, 8) | — | — |
| stmt_206 | StmtNode | load | 0x7b94b8 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b94b8 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b94b8 | 105 |
| expr_211 | ExprNode | (unique, 0x100002db, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b94b8 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b94b8 | 107 |
| expr_215 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e3, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7b94bc | 108 |
| expr_217 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_218 | StmtNode | load | 0x7b94bc | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b94bc | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b94bc | 111 |
| expr_223 | ExprNode | (unique, 0x100002fb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b94bc | 112 |
| expr_225 | ExprNode | (unique, 0x10000303, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b94bc | 113 |
| expr_227 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000303, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b94c0 | 114 |
| expr_229 | ExprNode | (unique, 0x79a00, 4) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b94c0 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b94c4 | 116 |
| expr_233 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x7b94c4 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b94c4 | 118 |
| expr_237 | ExprNode | (unique, 0x39c00, 4) (unique, 0x1000057d, 4), (unique, 0x10000581, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b94c4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000057d, 4) (unique, 0x39c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b94c4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000581, 4) (unique, 0x7b600, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b94c8 | 121 |
| expr_243 | ExprNode | (register, 0x50e0, 4) (unique, 0x79a00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b94cc | 122 |
| expr_245 | ExprNode | (register, 0x5200, 4) (unique, 0x39c00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b94d4 | 123 |
| expr_247 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b94d8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (unique, 0x1000020e, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b94dc | 125 |
| expr_251 | ExprNode | (register, 0x4048, 4) (unique, 0x1000020f, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b94e4 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 4) (unique, 0x1000020c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b94e8 | 127 |
| expr_255 | ExprNode | (register, 0x4058, 4) (unique, 0x1000020d, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b94f0 | 128 |
| expr_257 | ExprNode | (register, 0x50c0, 4) (const, 0x3f800000, 4), (register, 0x50e0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b94f0 | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b94f0 | 130 |
| expr_261 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b94f0 | 131 |
| expr_263 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b94f0 | 132 |
| expr_265 | ExprNode | (register, 0x5200, 4) (register, 0x4060, 4), (unique, 0x10000605, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b94f0 | 133 |
| expr_267 | ExprNode | (register, 0x5220, 4) (register, 0x4068, 4), (unique, 0x10000609, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b94f0 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b94f0 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b94f0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000020c, 1) (register, 0x406c, 1), (unique, 0x10000665, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b94f0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000020d, 1) (register, 0x406d, 1), (unique, 0x10000666, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b94f0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000020e, 1) (register, 0x4064, 1), (unique, 0x10000667, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b94f0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000020f, 1) (register, 0x4065, 1), (unique, 0x10000668, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b94f4 | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b94f8 | 141 |
| expr_283 | ExprNode | (register, 0x5220, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b94fc | 142 |
| expr_285 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b9500 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b9500 | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b9504 | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b9504 | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b9508 | 147 |
| expr_295 | ExprNode | (register, 0x5200, 4) (register, 0x4050, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b950c | 148 |
| expr_297 | ExprNode | (register, 0x5220, 4) (register, 0x4058, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b9510 | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b9510 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b9514 | 151 |
| expr_303 | ExprNode | (register, 0x50a0, 4) (register, 0x4040, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b9518 | 152 |
| expr_305 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b951c | 153 |
| expr_307 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b9520 | 154 |
| expr_309 | ExprNode | (register, 0x5220, 4) (register, 0x4048, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b952c | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b952c | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b9530 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b9530 | 158 |
| expr_317 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b9538 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 4) (register, 0x5080, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b953c | 160 |
| expr_321 | ExprNode | (register, 0x4058, 4) (register, 0x50a0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b953c | 161 |
| expr_323 | ExprNode | (register, 0x4058, 8) (unique, 0x10000679, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b953c | 162 |
| expr_325 | ExprNode | (unique, 0x10000679, 4) (register, 0x4058, 4) | — | — |
| stmt_326 | StmtNode | store | 0x7b9540 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b3, 8), (register, 0x5080, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b9540 | 164 |
| expr_329 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b9540 | 165 |
| expr_331 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x100004ab, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b9540 | 166 |
| expr_333 | ExprNode | (unique, 0x100004bb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b9540 | 167 |
| expr_335 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100004bb, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7b9540 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c3, 8), (register, 0x5060, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b9544 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b9548 | 170 |
| expr_341 | ExprNode | (unique, 0x10000206, 2) (unique, 0x10000210, 2), (const, 0xff, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b954c | 171 |
| expr_343 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000204, 2), (unique, 0x10000206, 2) | — | — |
| stmt_344 | StmtNode | store | 0x7b9558 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b9558 | 173 |
| expr_347 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b9558 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031b, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | store | 0x7b955c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x74a00, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b955c | 176 |
| expr_353 | ExprNode | (unique, 0x10000204, 2) (unique, 0x100004eb, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b955c | 177 |
| expr_355 | ExprNode | (unique, 0x10000210, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b955c | 178 |
| expr_357 | ExprNode | (unique, 0x74a00, 1) (unique, 0x74a00, 2), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b955c | 179 |
| expr_359 | ExprNode | (unique, 0x74a01, 1) (unique, 0x100004f3, 2), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b955c | 180 |
| expr_361 | ExprNode | (unique, 0x100004cb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b955c | 181 |
| expr_363 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004cb, 8), (const, 0xc, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b955c | 182 |
| expr_365 | ExprNode | (unique, 0x100004db, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b955c | 183 |
| expr_367 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0xd, 8) | — | — |
| stmt_368 | StmtNode | store | 0x7b955c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e3, 8), (unique, 0x74a01, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b955c | 185 |
| expr_371 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4040, 8), (const, 0x20, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b955c | 186 |
| expr_373 | ExprNode | (unique, 0x100004f3, 2) (unique, 0x74a00, 2), (const, 0x8, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x7b9560 | 187 |
| expr_375 | ExprNode | None (ram, 0x7b9640, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b9560 | 188 |
| expr_377 | ExprNode | (unique, 0x10000619, 4) (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b9560 | 189 |
| expr_379 | ExprNode | (unique, 0x10000645, 4) (register, 0x5060, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b9564 | 190 |
| expr_381 | ExprNode | (unique, 0x7b600, 4) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b9564 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b9568 | 192 |
| expr_385 | ExprNode | (unique, 0x3f00, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x7b9568 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (unique, 0x1000021a, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b9568 | 194 |
| expr_389 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ed, 8), (unique, 0x100005e5, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b9568 | 195 |
| expr_391 | ExprNode | (unique, 0x1000021a, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b9568 | 196 |
| expr_393 | ExprNode | (unique, 0x100005e5, 8) (register, 0x4010, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b9568 | 197 |
| expr_395 | ExprNode | (unique, 0x100005ed, 8) (register, 0x4008, 8) | — | — |
| stmt_396 | StmtNode | load | 0x7b956c | 198 |
| expr_397 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b956c | 199 |
| expr_399 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7b9570 | 200 |
| expr_401 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b9570 | 201 |
| expr_403 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b9574 | 202 |
| expr_405 | ExprNode | (unique, 0x3d00, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x7b9574 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b9574 | 204 |
| expr_409 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005bd, 8), (unique, 0x100005b5, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b9574 | 205 |
| expr_411 | ExprNode | (unique, 0x100005b5, 8) (register, 0x4010, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b9574 | 206 |
| expr_413 | ExprNode | (unique, 0x100005bd, 8) (register, 0x4008, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b9584 | 207 |
| expr_415 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_416 | StmtNode | branch | 0x7b9584 | 208 |
| expr_417 | ExprNode | None (ram, 0x7b9640, 1), (unique, 0x2b00, 1) | — | — |
| stmt_418 | StmtNode | load | 0x7b9588 | 209 |
| expr_419 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000034b, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b9588 | 210 |
| expr_421 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b9594 | 211 |
| expr_423 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b9594 | 212 |
| expr_425 | ExprNode | (register, 0x4068, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b9598 | 213 |
| expr_427 | ExprNode | (unique, 0x2200, 1) (register, 0x4058, 4), (register, 0x4068, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x7b9598 | 214 |
| expr_429 | ExprNode | None (ram, 0x7b9640, 1), (unique, 0x2200, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b959c | 215 |
| expr_431 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b95a0 | 216 |
| expr_433 | ExprNode | (unique, 0x7b600, 4) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b95a0 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (unique, 0x7b600, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b95a4 | 218 |
| expr_437 | ExprNode | (unique, 0x3f00, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x7b95a4 | 219 |
| expr_439 | ExprNode | None (const, 0x2, 1), (unique, 0x1000021e, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b95a4 | 220 |
| expr_441 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000059d, 8), (unique, 0x10000595, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b95a4 | 221 |
| expr_443 | ExprNode | (unique, 0x1000021e, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b95a4 | 222 |
| expr_445 | ExprNode | (unique, 0x10000595, 8) (register, 0x4010, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7b95a4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000059d, 8) (register, 0x4008, 8) | — | — |
| stmt_448 | StmtNode | load | 0x7b95a8 | 224 |
| expr_449 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b95a8 | 225 |
| expr_451 | ExprNode | (unique, 0xbe00, 8) (unique, 0x3b500, 8), (const, 0x2, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7b95ac | 226 |
| expr_453 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7b95ac | 227 |
| expr_455 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b95b0 | 228 |
| expr_457 | ExprNode | (unique, 0x3d00, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x7b95b0 | 229 |
| expr_459 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7b95b0 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b93e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 1 | 0x7b93e8 | (unique, 0x10000223, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b93ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000022b, 8) | exact |
| 3 | 0x7b93ec | (unique, 0x1000022b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7b93f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x7b93f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x7b93f0 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7b93f0 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7b93f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000233, 8), (const, 0x4, 8) | inferred |
| 9 | 0x7b93f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7b93f4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 11 | 0x7b93f8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x7b93fc | if ((register, 0x108, 1)) goto (ram, 0x7b9448, 1) |  | (ram, 0x7b9448, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7b93fc | (unique, 0x10000669, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000669, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x7b93fc | (unique, 0x1000066d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000066d, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x7b9400 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 16 | 0x7b9400 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7b940c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 18 | 0x7b9410 | if ((register, 0x108, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7b9414 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x7b9414 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 21 | 0x7b9414 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 22 | 0x7b9418 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x7b9418 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 24 | 0x7b941c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x7b941c | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 26 | 0x7b941c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7b9428 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 28 | 0x7b942c | (unique, 0x3d00, 1) = int_slessequal((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 29 | 0x7b942c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 30 | 0x7b942c | (unique, 0x3b500, 8) = phi((unique, 0x100005fd, 8), (unique, 0x100005f5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005fd, 8), (unique, 0x100005f5, 8) | inferred |
| 31 | 0x7b942c | (unique, 0x100005f5, 8) = copy((register, 0x4010, 8)) | (unique, 0x100005f5, 8) | (register, 0x4010, 8) | inferred |
| 32 | 0x7b942c | (unique, 0x100005fd, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005fd, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x7b9430 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x7b9430 | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x2, 8) | inferred |
| 35 | 0x7b9434 | (unique, 0x4100, 1) = int_slessequal((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 36 | 0x7b9434 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 37 | 0x7b9434 | (unique, 0x3b500, 8) = phi((unique, 0x100005dd, 8), (unique, 0x100005d5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005dd, 8), (unique, 0x100005d5, 8) | inferred |
| 38 | 0x7b9434 | (unique, 0x100005d5, 8) = copy((register, 0x4010, 8)) | (unique, 0x100005d5, 8) | (register, 0x4010, 8) | inferred |
| 39 | 0x7b9434 | (unique, 0x100005dd, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005dd, 8) | (register, 0x4008, 8) | inferred |
| 40 | 0x7b943c | (unique, 0x2b00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 41 | 0x7b943c | if ((unique, 0x2b00, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x7b9440 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x7b9440 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 44 | 0x7b9440 | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x2, 8) | inferred |
| 45 | 0x7b9444 | branch((ram, 0x7b949c, 1)) |  | (ram, 0x7b949c, 1) | inferred |
| 46 | 0x7b9448 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x7b9448 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 48 | 0x7b944c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x7b944c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x2, 8) | inferred |
| 50 | 0x7b9450 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 51 | 0x7b9454 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 52 | 0x7b9458 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 53 | 0x7b945c | if ((register, 0x108, 1)) goto (ram, 0x7b9564, 1) |  | (ram, 0x7b9564, 1), (register, 0x108, 1) | inferred |
| 54 | 0x7b9460 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x7b9460 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 56 | 0x7b946c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 57 | 0x7b9470 | if ((register, 0x108, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7b9478 | (unique, 0x4100, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x4100, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 59 | 0x7b9478 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 60 | 0x7b9478 | (unique, 0x3b500, 8) = phi((unique, 0x100005cd, 8), (unique, 0x100005c5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005cd, 8), (unique, 0x100005c5, 8) | inferred |
| 61 | 0x7b9478 | (unique, 0x100005c5, 8) = copy((register, 0x4010, 8)) | (unique, 0x100005c5, 8) | (register, 0x4010, 8) | inferred |
| 62 | 0x7b9478 | (unique, 0x100005cd, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005cd, 8) | (register, 0x4008, 8) | inferred |
| 63 | 0x7b947c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000029b, 8) | exact |
| 64 | 0x7b947c | (unique, 0x1000029b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7b9480 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 66 | 0x7b9480 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7b9484 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x3d00, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 68 | 0x7b9484 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 69 | 0x7b9484 | (unique, 0x3b500, 8) = phi((unique, 0x100005ad, 8), (unique, 0x100005a5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ad, 8), (unique, 0x100005a5, 8) | inferred |
| 70 | 0x7b9484 | (unique, 0x100005a5, 8) = copy((register, 0x4010, 8)) | (unique, 0x100005a5, 8) | (register, 0x4010, 8) | inferred |
| 71 | 0x7b9484 | (unique, 0x100005ad, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005ad, 8) | (register, 0x4008, 8) | inferred |
| 72 | 0x7b9494 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 73 | 0x7b9494 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x7b9498 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 75 | 0x7b9498 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7b949c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 77 | 0x7b949c | (unique, 0x4bb00, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x4bb00, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 78 | 0x7b949c | (unique, 0x4bb00, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x4bb00, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 79 | 0x7b949c | (unique, 0x4bb00, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x4bb00, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 80 | 0x7b94a8 | (unique, 0x2200, 1) = int_slessequal((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 81 | 0x7b94a8 | if ((unique, 0x2200, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (unique, 0x2200, 1) | inferred |
| 82 | 0x7b94ac | (unique, 0x1000042b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000042b, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7b94ac | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x8, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (const, 0x8, 8) | inferred |
| 84 | 0x7b94ac | (unique, 0x1000043b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000043b, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 85 | 0x7b94ac | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0xc, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000043b, 8), (const, 0xc, 8) | inferred |
| 86 | 0x7b94ac | (unique, 0x1000044b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000044b, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 87 | 0x7b94ac | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0xd, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000044b, 8), (const, 0xd, 8) | inferred |
| 88 | 0x7b94ac | (register, 0x4060, 4) = *((const, 0x1b1, 4)) | (register, 0x4060, 4) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 89 | 0x7b94ac | (register, 0x4064, 1) = *((const, 0x1b1, 4)) | (register, 0x4064, 1) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 90 | 0x7b94ac | (register, 0x4065, 1) = *((const, 0x1b1, 4)) | (register, 0x4065, 1) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 91 | 0x7b94b0 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1000046b, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 92 | 0x7b94b0 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x8, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x8, 8) | inferred |
| 93 | 0x7b94b0 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1000047b, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 94 | 0x7b94b0 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0xc, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000047b, 8), (const, 0xc, 8) | inferred |
| 95 | 0x7b94b0 | (unique, 0x1000048b, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1000048b, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 96 | 0x7b94b0 | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0xd, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (const, 0xd, 8) | inferred |
| 97 | 0x7b94b0 | (register, 0x4068, 4) = *((const, 0x1b1, 4)) | (register, 0x4068, 4) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 98 | 0x7b94b0 | (register, 0x406c, 1) = *((const, 0x1b1, 4)) | (register, 0x406c, 1) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 99 | 0x7b94b0 | (register, 0x406d, 1) = *((const, 0x1b1, 4)) | (register, 0x406d, 1) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 100 | 0x7b94b4 | (unique, 0x7b600, 4) = (register, 0x4050, 4) - (register, 0x4040, 4) | (unique, 0x7b600, 4) | (register, 0x4050, 4), (register, 0x4040, 4) | exact |
| 101 | 0x7b94b4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 102 | 0x7b94b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002db, 8) | exact |
| 103 | 0x7b94b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 104 | 0x7b94b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 105 | 0x7b94b8 | (unique, 0x100002db, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7b94b8 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002e3, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 107 | 0x7b94b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e3, 8), (const, 0x4, 8) | inferred |
| 108 | 0x7b94bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 109 | 0x7b94bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 110 | 0x7b94bc | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 111 | 0x7b94bc | (unique, 0x100002fb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7b94bc | (unique, 0x10000303, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000303, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 113 | 0x7b94bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000303, 8), (const, 0x4, 8) | inferred |
| 114 | 0x7b94c0 | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | exact |
| 115 | 0x7b94c0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 116 | 0x7b94c4 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 117 | 0x7b94c4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 118 | 0x7b94c4 | (unique, 0x39c00, 4) = phi((unique, 0x1000057d, 4), (unique, 0x10000581, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000057d, 4), (unique, 0x10000581, 4) | inferred |
| 119 | 0x7b94c4 | (unique, 0x1000057d, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000057d, 4) | (unique, 0x39c00, 4) | inferred |
| 120 | 0x7b94c4 | (unique, 0x10000581, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000581, 4) | (unique, 0x7b600, 4) | inferred |
| 121 | 0x7b94c8 | (register, 0x50e0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50e0, 4) | (unique, 0x79a00, 4) | inferred |
| 122 | 0x7b94cc | (register, 0x5200, 4) = int2float((unique, 0x39c00, 4)) | (register, 0x5200, 4) | (unique, 0x39c00, 4) | inferred |
| 123 | 0x7b94d4 | (register, 0x50e0, 4) = float_div((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 124 | 0x7b94d8 | (register, 0x4040, 4) = int_sext((unique, 0x1000020e, 1)) | (register, 0x4040, 4) | (unique, 0x1000020e, 1) | inferred |
| 125 | 0x7b94dc | (register, 0x4048, 4) = int_sext((unique, 0x1000020f, 1)) | (register, 0x4048, 4) | (unique, 0x1000020f, 1) | inferred |
| 126 | 0x7b94e4 | (register, 0x4050, 4) = int_sext((unique, 0x1000020c, 1)) | (register, 0x4050, 4) | (unique, 0x1000020c, 1) | inferred |
| 127 | 0x7b94e8 | (register, 0x4058, 4) = int_sext((unique, 0x1000020d, 1)) | (register, 0x4058, 4) | (unique, 0x1000020d, 1) | inferred |
| 128 | 0x7b94f0 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50e0, 4) | inferred |
| 129 | 0x7b94f0 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 130 | 0x7b94f0 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 131 | 0x7b94f0 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 132 | 0x7b94f0 | (register, 0x5200, 4) = phi((register, 0x4060, 4), (unique, 0x10000605, 4)) | (register, 0x5200, 4) | (register, 0x4060, 4), (unique, 0x10000605, 4) | inferred |
| 133 | 0x7b94f0 | (register, 0x5220, 4) = phi((register, 0x4068, 4), (unique, 0x10000609, 4)) | (register, 0x5220, 4) | (register, 0x4068, 4), (unique, 0x10000609, 4) | inferred |
| 134 | 0x7b94f0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 135 | 0x7b94f0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 136 | 0x7b94f0 | (unique, 0x1000020c, 1) = phi((register, 0x406c, 1), (unique, 0x10000665, 1)) | (unique, 0x1000020c, 1) | (register, 0x406c, 1), (unique, 0x10000665, 1) | inferred |
| 137 | 0x7b94f0 | (unique, 0x1000020d, 1) = phi((register, 0x406d, 1), (unique, 0x10000666, 1)) | (unique, 0x1000020d, 1) | (register, 0x406d, 1), (unique, 0x10000666, 1) | inferred |
| 138 | 0x7b94f0 | (unique, 0x1000020e, 1) = phi((register, 0x4064, 1), (unique, 0x10000667, 1)) | (unique, 0x1000020e, 1) | (register, 0x4064, 1), (unique, 0x10000667, 1) | inferred |
| 139 | 0x7b94f0 | (unique, 0x1000020f, 1) = phi((register, 0x4065, 1), (unique, 0x10000668, 1)) | (unique, 0x1000020f, 1) | (register, 0x4065, 1), (unique, 0x10000668, 1) | inferred |
| 140 | 0x7b94f4 | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 141 | 0x7b94f8 | (register, 0x5220, 4) = float_mult((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 142 | 0x7b94fc | (register, 0x50a0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 143 | 0x7b9500 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 144 | 0x7b9500 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x7b9504 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 146 | 0x7b9504 | (register, 0x5040, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x7b9508 | (register, 0x5200, 4) = int2float((register, 0x4050, 4)) | (register, 0x5200, 4) | (register, 0x4050, 4) | inferred |
| 148 | 0x7b950c | (register, 0x5220, 4) = int2float((register, 0x4058, 4)) | (register, 0x5220, 4) | (register, 0x4058, 4) | inferred |
| 149 | 0x7b9510 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 150 | 0x7b9510 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x7b9514 | (register, 0x50a0, 4) = int2float((register, 0x4040, 4)) | (register, 0x50a0, 4) | (register, 0x4040, 4) | inferred |
| 152 | 0x7b9518 | (register, 0x5200, 4) = float_mult((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 153 | 0x7b951c | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 154 | 0x7b9520 | (register, 0x5220, 4) = int2float((register, 0x4048, 4)) | (register, 0x5220, 4) | (register, 0x4048, 4) | inferred |
| 155 | 0x7b952c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 156 | 0x7b952c | (register, 0x5080, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x7b9530 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 158 | 0x7b9530 | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x7b9538 | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 160 | 0x7b953c | (register, 0x4058, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4058, 4) | (register, 0x50a0, 4) | inferred |
| 161 | 0x7b953c | (register, 0x4058, 8) = int_zext((unique, 0x10000679, 4)) | (register, 0x4058, 8) | (unique, 0x10000679, 4) | inferred |
| 162 | 0x7b953c | (unique, 0x10000679, 4) = cast((register, 0x4058, 4)) | (unique, 0x10000679, 4) | (register, 0x4058, 4) | inferred |
| 163 | 0x7b9540 | *((unique, 0x100004b3, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b3, 8), (register, 0x5080, 4) | exact |
| 164 | 0x7b9540 | (unique, 0x100004ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 165 | 0x7b9540 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7b9540 | (unique, 0x100004bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 167 | 0x7b9540 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x4, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (const, 0x4, 8) | inferred |
| 168 | 0x7b9540 | *((unique, 0x100004c3, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c3, 8), (register, 0x5060, 4) | exact |
| 169 | 0x7b9544 | (register, 0x4040, 8) = int_left((register, 0x4058, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 170 | 0x7b9548 | (unique, 0x10000206, 2) = int_and((unique, 0x10000210, 2), (const, 0xff, 2)) | (unique, 0x10000206, 2) | (unique, 0x10000210, 2), (const, 0xff, 2) | inferred |
| 171 | 0x7b954c | (unique, 0x74a00, 2) = int_or((unique, 0x10000204, 2), (unique, 0x10000206, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000204, 2), (unique, 0x10000206, 2) | inferred |
| 172 | 0x7b9558 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 173 | 0x7b9558 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 174 | 0x7b9558 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031b, 8), (const, 0x8, 8) | inferred |
| 175 | 0x7b955c | *((unique, 0x100004d3, 8)) = (unique, 0x74a00, 1) |  | (const, 0x1b1, 4), (unique, 0x100004d3, 8), (unique, 0x74a00, 1) | exact |
| 176 | 0x7b955c | (unique, 0x10000204, 2) = subpiece((unique, 0x100004eb, 8), (const, 0x0, 4)) | (unique, 0x10000204, 2) | (unique, 0x100004eb, 8), (const, 0x0, 4) | inferred |
| 177 | 0x7b955c | (unique, 0x10000210, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000210, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 178 | 0x7b955c | (unique, 0x74a00, 1) = subpiece((unique, 0x74a00, 2), (const, 0x0, 4)) | (unique, 0x74a00, 1) | (unique, 0x74a00, 2), (const, 0x0, 4) | inferred |
| 179 | 0x7b955c | (unique, 0x74a01, 1) = subpiece((unique, 0x100004f3, 2), (const, 0x0, 4)) | (unique, 0x74a01, 1) | (unique, 0x100004f3, 2), (const, 0x0, 4) | inferred |
| 180 | 0x7b955c | (unique, 0x100004cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 181 | 0x7b955c | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0xc, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004cb, 8), (const, 0xc, 8) | inferred |
| 182 | 0x7b955c | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 183 | 0x7b955c | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0xd, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0xd, 8) | inferred |
| 184 | 0x7b955c | *((unique, 0x100004e3, 8)) = (unique, 0x74a01, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e3, 8), (unique, 0x74a01, 1) | exact |
| 185 | 0x7b955c | (unique, 0x100004eb, 8) = int_right((register, 0x4040, 8), (const, 0x20, 4)) | (unique, 0x100004eb, 8) | (register, 0x4040, 8), (const, 0x20, 4) | inferred |
| 186 | 0x7b955c | (unique, 0x100004f3, 2) = int_right((unique, 0x74a00, 2), (const, 0x8, 4)) | (unique, 0x100004f3, 2) | (unique, 0x74a00, 2), (const, 0x8, 4) | inferred |
| 187 | 0x7b9560 | branch((ram, 0x7b9640, 1)) |  | (ram, 0x7b9640, 1) | inferred |
| 188 | 0x7b9560 | (unique, 0x10000619, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000619, 4) | (register, 0x5040, 4) | inferred |
| 189 | 0x7b9560 | (unique, 0x10000645, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000645, 4) | (register, 0x5060, 4) | inferred |
| 190 | 0x7b9564 | (unique, 0x7b600, 4) = (unique, 0x7cb00, 4) - (unique, 0x7cb00, 4) | (unique, 0x7b600, 4) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | exact |
| 191 | 0x7b9564 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 192 | 0x7b9568 | (unique, 0x3f00, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x3f00, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 193 | 0x7b9568 | if ((unique, 0x1000021a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000021a, 1) | inferred |
| 194 | 0x7b9568 | (unique, 0x3b500, 8) = phi((unique, 0x100005ed, 8), (unique, 0x100005e5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ed, 8), (unique, 0x100005e5, 8) | inferred |
| 195 | 0x7b9568 | (unique, 0x1000021a, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x1000021a, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 196 | 0x7b9568 | (unique, 0x100005e5, 8) = copy((register, 0x4010, 8)) | (unique, 0x100005e5, 8) | (register, 0x4010, 8) | inferred |
| 197 | 0x7b9568 | (unique, 0x100005ed, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005ed, 8) | (register, 0x4008, 8) | inferred |
| 198 | 0x7b956c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 199 | 0x7b956c | (unique, 0x1000033b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7b9570 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 201 | 0x7b9570 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7b9574 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x3d00, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 203 | 0x7b9574 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 204 | 0x7b9574 | (unique, 0x3b500, 8) = phi((unique, 0x100005bd, 8), (unique, 0x100005b5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005bd, 8), (unique, 0x100005b5, 8) | inferred |
| 205 | 0x7b9574 | (unique, 0x100005b5, 8) = copy((register, 0x4010, 8)) | (unique, 0x100005b5, 8) | (register, 0x4010, 8) | inferred |
| 206 | 0x7b9574 | (unique, 0x100005bd, 8) = copy((register, 0x4008, 8)) | (unique, 0x100005bd, 8) | (register, 0x4008, 8) | inferred |
| 207 | 0x7b9584 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 208 | 0x7b9584 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (unique, 0x2b00, 1) | inferred |
| 209 | 0x7b9588 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000034b, 8) | exact |
| 210 | 0x7b9588 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7b9594 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 212 | 0x7b9594 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 213 | 0x7b9598 | (unique, 0x2200, 1) = int_slessequal((register, 0x4058, 4), (register, 0x4068, 4)) | (unique, 0x2200, 1) | (register, 0x4058, 4), (register, 0x4068, 4) | inferred |
| 214 | 0x7b9598 | if ((unique, 0x2200, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (unique, 0x2200, 1) | inferred |
| 215 | 0x7b959c | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 216 | 0x7b95a0 | (unique, 0x7b600, 4) = (unique, 0x7cb00, 4) - (unique, 0x7cb00, 4) | (unique, 0x7b600, 4) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | exact |
| 217 | 0x7b95a0 | (register, 0x108, 1) = int_equal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 218 | 0x7b95a4 | (unique, 0x3f00, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x3f00, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 219 | 0x7b95a4 | if ((unique, 0x1000021e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000021e, 1) | inferred |
| 220 | 0x7b95a4 | (unique, 0x3b500, 8) = phi((unique, 0x1000059d, 8), (unique, 0x10000595, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000059d, 8), (unique, 0x10000595, 8) | inferred |
| 221 | 0x7b95a4 | (unique, 0x1000021e, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x1000021e, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 222 | 0x7b95a4 | (unique, 0x10000595, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000595, 8) | (register, 0x4010, 8) | inferred |
| 223 | 0x7b95a4 | (unique, 0x1000059d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000059d, 8) | (register, 0x4008, 8) | inferred |
| 224 | 0x7b95a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 225 | 0x7b95a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x2, 8) | inferred |
| 226 | 0x7b95ac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 227 | 0x7b95ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 228 | 0x7b95b0 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x3d00, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 229 | 0x7b95b0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 230 | 0x7b95b0 | (unique, 0x3b500, 8) = phi((unique, 0x1000058d, 8), (unique, 0x10000585, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000058d, 8), (unique, 0x10000585, 8) | inferred |
| 231 | 0x7b95b0 | (unique, 0x10000585, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000585, 8) | (register, 0x4010, 8) | inferred |
| 232 | 0x7b95b0 | (unique, 0x1000058d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000058d, 8) | (register, 0x4008, 8) | inferred |
| 233 | 0x7b95c0 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 234 | 0x7b95c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (unique, 0x2b00, 1) | inferred |
| 235 | 0x7b95c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 236 | 0x7b95c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x2, 8) | inferred |
| 237 | 0x7b95d0 | (register, 0x4078, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4078, 4) | (unique, 0x4bb00, 2) | inferred |
| 238 | 0x7b95d0 | (register, 0x4080, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4080, 4) | (unique, 0x4bb00, 2) | inferred |
| 239 | 0x7b95d4 | (unique, 0x2200, 1) = int_slessequal((register, 0x4080, 4), (register, 0x4078, 4)) | (unique, 0x2200, 1) | (register, 0x4080, 4), (register, 0x4078, 4) | inferred |
| 240 | 0x7b95d4 | if ((unique, 0x2200, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (unique, 0x2200, 1) | inferred |
| 241 | 0x7b95d8 | (unique, 0x79a00, 4) = (register, 0x4078, 4) - (unique, 0x7cb00, 4) | (unique, 0x79a00, 4) | (register, 0x4078, 4), (unique, 0x7cb00, 4) | exact |
| 242 | 0x7b95dc | (unique, 0x79a00, 4) = (register, 0x4068, 4) - (unique, 0x7cb00, 4) | (unique, 0x79a00, 4) | (register, 0x4068, 4), (unique, 0x7cb00, 4) | exact |
| 243 | 0x7b95e0 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (unique, 0x7b600, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (unique, 0x7b600, 4) | inferred |
| 244 | 0x7b95e4 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (unique, 0x7b600, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (unique, 0x7b600, 4) | inferred |
| 245 | 0x7b95e8 | (register, 0x108, 1) = int_notequal((unique, 0x55e00, 4), (unique, 0x55e00, 4)) | (register, 0x108, 1) | (unique, 0x55e00, 4), (unique, 0x55e00, 4) | inferred |
| 246 | 0x7b95f4 | if ((register, 0x108, 1)) goto (ram, 0x7b9640, 1) |  | (ram, 0x7b9640, 1), (register, 0x108, 1) | inferred |
| 247 | 0x7b95f8 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100004f5, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 248 | 0x7b95f8 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x8, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100004f5, 8), (const, 0x8, 8) | inferred |
| 249 | 0x7b95f8 | (unique, 0x10000505, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000505, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 250 | 0x7b95f8 | (unique, 0x1000050d, 8) = ptrsub((unique, 0x10000505, 8), (const, 0xc, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000505, 8), (const, 0xc, 8) | inferred |
| 251 | 0x7b95f8 | (unique, 0x10000515, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000515, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 252 | 0x7b95f8 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0xd, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0xd, 8) | inferred |
| 253 | 0x7b95f8 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x100004fd, 8) | exact |
| 254 | 0x7b95f8 | (register, 0x4054, 1) = *((const, 0x1b1, 4)) | (register, 0x4054, 1) | (const, 0x1b1, 4), (unique, 0x1000050d, 8) | exact |
| 255 | 0x7b95f8 | (register, 0x4055, 1) = *((const, 0x1b1, 4)) | (register, 0x4055, 1) | (const, 0x1b1, 4), (unique, 0x1000051d, 8) | exact |
| 256 | 0x7b95fc | (unique, 0x10000535, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000535, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 257 | 0x7b95fc | (unique, 0x1000053d, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x8, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000535, 8), (const, 0x8, 8) | inferred |
| 258 | 0x7b95fc | (unique, 0x10000545, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000545, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 259 | 0x7b95fc | (unique, 0x1000054d, 8) = ptrsub((unique, 0x10000545, 8), (const, 0xc, 8)) | (unique, 0x1000054d, 8) | (unique, 0x10000545, 8), (const, 0xc, 8) | inferred |
| 260 | 0x7b95fc | (unique, 0x10000555, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x10000555, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 261 | 0x7b95fc | (unique, 0x1000055d, 8) = ptrsub((unique, 0x10000555, 8), (const, 0xd, 8)) | (unique, 0x1000055d, 8) | (unique, 0x10000555, 8), (const, 0xd, 8) | inferred |
| 262 | 0x7b95fc | (register, 0x4060, 4) = *((const, 0x1b1, 4)) | (register, 0x4060, 4) | (const, 0x1b1, 4), (unique, 0x1000053d, 8) | exact |
| 263 | 0x7b95fc | (register, 0x4064, 1) = *((const, 0x1b1, 4)) | (register, 0x4064, 1) | (const, 0x1b1, 4), (unique, 0x1000054d, 8) | exact |
| 264 | 0x7b95fc | (register, 0x4065, 1) = *((const, 0x1b1, 4)) | (register, 0x4065, 1) | (const, 0x1b1, 4), (unique, 0x1000055d, 8) | exact |
| 265 | 0x7b9600 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 266 | 0x7b9604 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 267 | 0x7b9604 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 268 | 0x7b9604 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 269 | 0x7b9604 | (unique, 0x10000393, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7b9604 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1000039b, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 271 | 0x7b9604 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039b, 8), (const, 0x4, 8) | inferred |
| 272 | 0x7b9608 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 273 | 0x7b9608 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 274 | 0x7b9608 | (unique, 0xef00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 275 | 0x7b9608 | (unique, 0x100003b3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7b9608 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x100003bb, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 277 | 0x7b9608 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003bb, 8), (const, 0x4, 8) | inferred |
| 278 | 0x7b960c | (unique, 0x79a00, 4) = (register, 0x4058, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4058, 4), (register, 0x4048, 4) | exact |
| 279 | 0x7b960c | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 280 | 0x7b960c | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 281 | 0x7b9610 | (unique, 0x39c00, 4) = int_2comp((unique, 0x79a00, 4)) | (unique, 0x39c00, 4) | (unique, 0x79a00, 4) | inferred |
| 282 | 0x7b9610 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 283 | 0x7b9610 | (unique, 0x39c00, 4) = phi((unique, 0x10000575, 4), (unique, 0x10000579, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000575, 4), (unique, 0x10000579, 4) | inferred |
| 284 | 0x7b9610 | (unique, 0x10000575, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000575, 4) | (unique, 0x39c00, 4) | inferred |
| 285 | 0x7b9610 | (unique, 0x10000579, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000579, 4) | (unique, 0x79a00, 4) | inferred |
| 286 | 0x7b9614 | (register, 0x50e0, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x50e0, 4) | (unique, 0x79a00, 4) | inferred |
| 287 | 0x7b9618 | (register, 0x5200, 4) = int2float((unique, 0x39c00, 4)) | (register, 0x5200, 4) | (unique, 0x39c00, 4) | inferred |
| 288 | 0x7b9620 | (register, 0x50e0, 4) = float_div((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 289 | 0x7b963c | branch((ram, 0x7b94f0, 1)) |  | (ram, 0x7b94f0, 1) | inferred |
| 290 | 0x7b963c | (unique, 0x10000605, 4) = copy((unique, 0x10000671, 4)) | (unique, 0x10000605, 4) | (unique, 0x10000671, 4) | inferred |
| 291 | 0x7b963c | (unique, 0x10000609, 4) = copy((unique, 0x10000675, 4)) | (unique, 0x10000609, 4) | (unique, 0x10000675, 4) | inferred |
| 292 | 0x7b963c | (unique, 0x10000665, 1) = copy((register, 0x4064, 1)) | (unique, 0x10000665, 1) | (register, 0x4064, 1) | inferred |
| 293 | 0x7b963c | (unique, 0x10000666, 1) = copy((register, 0x4065, 1)) | (unique, 0x10000666, 1) | (register, 0x4065, 1) | inferred |
| 294 | 0x7b963c | (unique, 0x10000667, 1) = copy((register, 0x4054, 1)) | (unique, 0x10000667, 1) | (register, 0x4054, 1) | inferred |
| 295 | 0x7b963c | (unique, 0x10000668, 1) = copy((register, 0x4055, 1)) | (unique, 0x10000668, 1) | (register, 0x4055, 1) | inferred |
| 296 | 0x7b963c | (unique, 0x10000671, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000671, 4) | (register, 0x4050, 4) | inferred |
| 297 | 0x7b963c | (unique, 0x10000675, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000675, 4) | (register, 0x4060, 4) | inferred |
| 298 | 0x7b9640 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 299 | 0x7b9640 | (register, 0x5040, 4) = phi((unique, 0x10000669, 4), (unique, 0x10000669, 4), (unique, 0x10000669, 4), (unique, 0x10000619, 4), (unique, 0x10000669, 4), (unique, 0x10000669, 4), (unique, 0x10000669, 4), (unique, 0x10000669, 4), (unique, 0x10000669, 4), (unique, 0x10000669, 4), (unique, 0x10000669, 4)) | (register, 0x5040, 4) | (unique, 0x10000669, 4), (unique, 0x10000669, 4), (unique, 0x100006... | inferred |
| 300 | 0x7b9640 | (register, 0x5060, 4) = phi((unique, 0x1000066d, 4), (unique, 0x1000066d, 4), (unique, 0x1000066d, 4), (unique, 0x10000645, 4), (unique, 0x1000066d, 4), (unique, 0x1000066d, 4), (unique, 0x1000066d, 4), (unique, 0x1000066d, 4), (unique, 0x1000066d, 4), (unique, 0x1000066d, 4), (unique, 0x1000066d, 4)) | (register, 0x5060, 4) | (unique, 0x1000066d, 4), (unique, 0x1000066d, 4), (unique, 0x100006... | inferred |
| 301 | 0x7b9644 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 302 | 0x7b9648 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 303 | 0x7b964c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 304 | 0x7b9650 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 305 | 0x7b9654 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 306 | 0x7b9658 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 307 | 0x7b965c | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 308 | 0x7b9660 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x7b93e8\n0x7b93fc"]
    BB1["Block 1\n0x7b9448\n0x7b945c"]
    BB2["Block 2\n0x7b9564\n0x7b9568"]
    BB3["Block 3\n0x7b9568\n0x7b9568"]
    BB4["Block 4\n0x7b9568\n0x7b9574"]
    BB5["Block 5\n0x7b9574\n0x7b9574"]
    BB6["Block 6\n0x7b9574\n0x7b9584"]
    BB7["Block 7\n0x7b9588\n0x7b9598"]
    BB8["Block 8\n0x7b959c\n0x7b95a4"]
    BB9["Block 9\n0x7b95a4\n0x7b95a4"]
    BB10["Block 10\n0x7b95a4\n0x7b95b0"]
    BB11["Block 11\n0x7b95b0\n0x7b95b0"]
    BB12["Block 12\n0x7b95b0\n0x7b95c0"]
    BB13["Block 13\n0x7b95c4\n0x7b95d4"]
    BB14["Block 14\n0x7b95d8\n0x7b95f4"]
    BB15["Block 15\n0x7b95f8\n0x7b9610"]
    BB16["Block 16\n0x7b9610\n0x7b9610"]
    BB17["Block 17\n0x7b9610\n0x7b963c"]
    BB18["Block 18\n0x7b9460\n0x7b9470"]
    BB19["Block 19\n0x7b9474\n0x7b9478"]
    BB20["Block 20\n0x7b9478\n0x7b9478"]
    BB21["Block 21\n0x7b9478\n0x7b9484"]
    BB22["Block 22\n0x7b9484\n0x7b9484"]
    BB23["Block 23\n0x7b9484\n0x7b9494"]
    BB24["Block 24\n0x7b9498\n0x7b9498"]
    BB25["Block 25\n0x7b9400\n0x7b9410"]
    BB26["Block 26\n0x7b9414\n0x7b942c"]
    BB27["Block 27\n0x7b942c\n0x7b942c"]
    BB28["Block 28\n0x7b942c\n0x7b9434"]
    BB29["Block 29\n0x7b9434\n0x7b9434"]
    BB30["Block 30\n0x7b9434\n0x7b943c"]
    BB31["Block 31\n0x7b9440\n0x7b9444"]
    BB32["Block 32\n0x7b949c\n0x7b94a8"]
    BB33["Block 33\n0x7b94ac\n0x7b94c4"]
    BB34["Block 34\n0x7b94c4\n0x7b94c4"]
    BB35["Block 35\n0x7b94c4\n0x7b94ec"]
    BB36["Block 36\n0x7b94f0\n0x7b9560"]
    BB37["Block 37\n0x7b9640\n0x7b9660"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB37
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB37
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB37
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB37
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB37
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB36
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB37
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB37
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB37
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b93e8 | 0x7b93fc | 0 | 2 |
| 1 | 0x7b9448 | 0x7b945c | 1 | 2 |
| 2 | 0x7b9564 | 0x7b9568 | 1 | 2 |
| 3 | 0x7b9568 | 0x7b9568 | 1 | 1 |
| 4 | 0x7b9568 | 0x7b9574 | 2 | 2 |
| 5 | 0x7b9574 | 0x7b9574 | 1 | 1 |
| 6 | 0x7b9574 | 0x7b9584 | 2 | 2 |
| 7 | 0x7b9588 | 0x7b9598 | 1 | 2 |
| 8 | 0x7b959c | 0x7b95a4 | 1 | 2 |
| 9 | 0x7b95a4 | 0x7b95a4 | 1 | 1 |
| 10 | 0x7b95a4 | 0x7b95b0 | 2 | 2 |
| 11 | 0x7b95b0 | 0x7b95b0 | 1 | 1 |
| 12 | 0x7b95b0 | 0x7b95c0 | 2 | 2 |
| 13 | 0x7b95c4 | 0x7b95d4 | 1 | 2 |
| 14 | 0x7b95d8 | 0x7b95f4 | 1 | 2 |
| 15 | 0x7b95f8 | 0x7b9610 | 1 | 2 |
| 16 | 0x7b9610 | 0x7b9610 | 1 | 1 |
| 17 | 0x7b9610 | 0x7b963c | 2 | 1 |
| 18 | 0x7b9460 | 0x7b9470 | 1 | 2 |
| 19 | 0x7b9474 | 0x7b9478 | 1 | 2 |
| 20 | 0x7b9478 | 0x7b9478 | 1 | 1 |
| 21 | 0x7b9478 | 0x7b9484 | 2 | 2 |
| 22 | 0x7b9484 | 0x7b9484 | 1 | 1 |
| 23 | 0x7b9484 | 0x7b9494 | 2 | 2 |
| 24 | 0x7b9498 | 0x7b9498 | 1 | 1 |
| 25 | 0x7b9400 | 0x7b9410 | 1 | 2 |
| 26 | 0x7b9414 | 0x7b942c | 1 | 2 |
| 27 | 0x7b942c | 0x7b942c | 1 | 1 |
| 28 | 0x7b942c | 0x7b9434 | 2 | 2 |
| 29 | 0x7b9434 | 0x7b9434 | 1 | 1 |
| 30 | 0x7b9434 | 0x7b943c | 2 | 2 |
| 31 | 0x7b9440 | 0x7b9444 | 1 | 1 |
| 32 | 0x7b949c | 0x7b94a8 | 2 | 2 |
| 33 | 0x7b94ac | 0x7b94c4 | 1 | 2 |
| 34 | 0x7b94c4 | 0x7b94c4 | 1 | 1 |
| 35 | 0x7b94c4 | 0x7b94ec | 2 | 1 |
| 36 | 0x7b94f0 | 0x7b9560 | 2 | 1 |
| 37 | 0x7b9640 | 0x7b9660 | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7b93e8\n0x7b93ff"]
    BB1["Block 1\n0x7b9400\n0x7b9413"]
    BB2["Block 2\n0x7b9414\n0x7b943f"]
    BB3["Block 3\n0x7b9440\n0x7b9447"]
    BB4["Block 4\n0x7b9448\n0x7b945f"]
    BB5["Block 5\n0x7b9460\n0x7b9473"]
    BB6["Block 6\n0x7b9474\n0x7b9497"]
    BB7["Block 7\n0x7b9498\n0x7b949b"]
    BB8["Block 8\n0x7b949c\n0x7b94ab"]
    BB9["Block 9\n0x7b94ac\n0x7b94ef"]
    BB10["Block 10\n0x7b94f0\n0x7b9563"]
    BB11["Block 11\n0x7b9564\n0x7b9587"]
    BB12["Block 12\n0x7b9588\n0x7b959b"]
    BB13["Block 13\n0x7b959c\n0x7b95c3"]
    BB14["Block 14\n0x7b95c4\n0x7b95d7"]
    BB15["Block 15\n0x7b95d8\n0x7b95f7"]
    BB16["Block 16\n0x7b95f8\n0x7b963f"]
    BB17["Block 17\n0x7b9640\n0x7b9663"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b93e8 | 0x7b93ff | 6 |
| 1 | 0x7b9400 | 0x7b9413 | 5 |
| 2 | 0x7b9414 | 0x7b943f | 11 |
| 3 | 0x7b9440 | 0x7b9447 | 2 |
| 4 | 0x7b9448 | 0x7b945f | 6 |
| 5 | 0x7b9460 | 0x7b9473 | 5 |
| 6 | 0x7b9474 | 0x7b9497 | 9 |
| 7 | 0x7b9498 | 0x7b949b | 1 |
| 8 | 0x7b949c | 0x7b94ab | 4 |
| 9 | 0x7b94ac | 0x7b94ef | 17 |
| 10 | 0x7b94f0 | 0x7b9563 | 29 |
| 11 | 0x7b9564 | 0x7b9587 | 9 |
| 12 | 0x7b9588 | 0x7b959b | 5 |
| 13 | 0x7b959c | 0x7b95c3 | 10 |
| 14 | 0x7b95c4 | 0x7b95d7 | 5 |
| 15 | 0x7b95d8 | 0x7b95f7 | 8 |
| 16 | 0x7b95f8 | 0x7b963f | 18 |
| 17 | 0x7b9640 | 0x7b9663 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 7 | 8 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 1 | 18 |
| 18 | 19 |
| 23 | 24 |
| 0 | 25 |
| 25 | 26 |
| 30 | 31 |
| 32 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVertex | CWaterVertex * |
| parameter | pLineVertex2 | CWaterVertex * |
| parameter | pLineVertex1 | CWaterVertex * |
| parameter | pTotalChange | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100004b3, 8) |
| global_write | addr: (unique, 0x100004c3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004d3, 8) |
| global_write | addr: (unique, 0x100004e3, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d88` | — | — | INDIRECTION | No | Yes |
| `0x908130` | — | — | DATA | No | Yes |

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

