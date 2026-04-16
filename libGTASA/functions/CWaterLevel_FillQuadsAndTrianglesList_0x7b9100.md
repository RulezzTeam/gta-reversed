# Function: `FillQuadsAndTrianglesList`

> **Qualified Name:** `CWaterLevel::FillQuadsAndTrianglesList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9100` |
| **Signature** | `void FillQuadsAndTrianglesList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 186 |
| **Body Range** | `0x7b9100` .. `0x7b93e7` |

## Function Metadata

**Comment:**

WaterLevel.cpp:739
DWARF DIE: 11e429f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b9100
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void FillQuadsAndTrianglesList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: UInt16 * | UInt16
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: Int16 * | Int16
 */

/* WaterLevel.cpp:739
   DWARF DIE: 11e429f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::FillQuadsAndTrianglesList(void)

{
  UInt16 *pUVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  Int32 IVar8;
  Int32 IVar9;
  long lVar10;
  ulong uVar11;
  Int16 *pIVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  
  IVar9 = m_nNumOfWaterQuads;
                    /* Unresolved local var: float CoorsXMin@[???]
                       Unresolved local var: float CoorsXMax@[???]
                       Unresolved local var: float CoorsYMin@[???]
                       Unresolved local var: float CoorsYMax@[???] */
  IVar8 = m_nNumOfWaterTriangles;
  uVar15 = (ulong)(uint)m_nNumOfWaterQuads;
  uVar16 = (ulong)(uint)m_nNumOfWaterTriangles;
  lVar14 = 0;
  do {
    fVar17 = (float)((int)lVar14 * 500) + -3000.0;
    lVar10 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 BlockX@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 BlockY@[???] */
      fVar18 = (float)((int)lVar10 * 500) + -3000.0;
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: Int32 Quad@[???] */
      if (0 < IVar9) {
        uVar11 = 0;
        pUVar1 = m_QuadsAndTrianglesInEachBlock[lVar14] + lVar10;
        pIVar12 = &m_aQuads[0].Index2;
        do {
          if ((((fVar17 < (float)(int)m_aVertices[*pIVar12].m_X) &&
               ((float)(int)m_aVertices[((CWaterQuad *)(pIVar12 + -1))->Index1].m_X < fVar17 + 500.0
               )) && (fVar18 < (float)(int)m_aVertices[pIVar12[1]].m_Y)) &&
             ((float)(int)m_aVertices[((CWaterQuad *)(pIVar12 + -1))->Index1].m_Y < fVar18 + 500.0))
          {
                    /* Begin: inline void AddToQuadsAndTrianglesList(Int32 BlockX, Int32 BlockY,
                       Int32 Element, UInt32 Type) */
            uVar6 = *pUVar1 >> 0xe;
            uVar7 = (ushort)uVar11;
            if (uVar6 - 1 < 2) {
              m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList] = *pUVar1;
              m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList + 1] = uVar7 | 0x4000;
              m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList + 2] = 0;
              *pUVar1 = (ushort)m_ElementsOnQuadsAndTrianglesList | 0xc000;
              iVar13 = 3;
            }
            else {
              if (uVar6 == 0) {
                *pUVar1 = uVar7 | 0x4000;
                goto LAB_007b9288;
              }
              m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList + -1] = uVar7 | 0x4000;
              iVar13 = 1;
              m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList] = 0;
            }
            m_ElementsOnQuadsAndTrianglesList = iVar13 + m_ElementsOnQuadsAndTrianglesList;
          }
LAB_007b9288:
          uVar11 = uVar11 + 1;
          pIVar12 = pIVar12 + 5;
        } while (uVar15 != uVar11);
      }
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: Int32 Tri@[???] */
      if (0 < IVar8) {
        uVar11 = 0;
        pUVar1 = m_QuadsAndTrianglesInEachBlock[lVar14] + lVar10;
        pIVar12 = &m_aTriangles[0].Index2;
        do {
                    /* Begin: lexical_block_0_0_1_0
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinX@[???] */
          if (fVar17 < (float)(int)m_aVertices[*pIVar12].m_X) {
            sVar5 = ((CWaterTriangle *)(pIVar12 + -1))->Index1;
            sVar4 = pIVar12[1];
            sVar2 = sVar5;
            if (m_aVertices[sVar4].m_Y <= m_aVertices[sVar5].m_Y) {
              sVar2 = sVar4;
            }
            sVar3 = sVar5;
            if (m_aVertices[sVar5].m_Y <= m_aVertices[sVar4].m_Y) {
              sVar3 = sVar4;
            }
            if ((((float)(int)m_aVertices[sVar2].m_Y < fVar18 + 500.0) &&
                (fVar18 < (float)(int)m_aVertices[sVar3].m_Y)) &&
               ((float)(int)m_aVertices[sVar5].m_X < fVar17 + 500.0)) {
                    /* Begin: inline void AddToQuadsAndTrianglesList(Int32 BlockX, Int32 BlockY,
                       Int32 Element, UInt32 Type) */
              uVar6 = *pUVar1 >> 0xe;
              uVar7 = (ushort)uVar11;
              if (uVar6 - 1 < 2) {
                m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList] = *pUVar1;
                m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList + 1] = uVar7 | 0x8000;
                m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList + 2] = 0;
                *pUVar1 = (ushort)m_ElementsOnQuadsAndTrianglesList | 0xc000;
                iVar13 = 3;
              }
              else {
                if (uVar6 == 0) {
                  *pUVar1 = uVar7 | 0x8000;
                  goto LAB_007b93b8;
                }
                m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList + -1] = uVar7 | 0x8000;
                iVar13 = 1;
                m_QuadsAndTrianglesList[m_ElementsOnQuadsAndTrianglesList] = 0;
              }
              m_ElementsOnQuadsAndTrianglesList = iVar13 + m_ElementsOnQuadsAndTrianglesList;
            }
          }
LAB_007b93b8:
          uVar11 = uVar11 + 1;
          pIVar12 = pIVar12 + 4;
        } while (uVar16 != uVar11);
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0xc);
    lVar14 = lVar14 + 1;
    if (lVar14 == 0xc) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b9100` | **COPY** | `(unique, 0x100004ef, 4)` | `(ram, 0xdb6978, 4)` | Direct copy/assignment of a value |
| 1 | `0x7b9100` | **COPY** | `(unique, 0x100004f3, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 2 | `0x7b9144` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x100004ff, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7b9144` | **CAST** | `(unique, 0x100004ff, 4)` | `(ram, 0xdb697c, 4)` | Type cast without changing bit representation |
| 4 | `0x7b9148` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x10000503, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x7b9148` | **CAST** | `(unique, 0x10000503, 4)` | `(ram, 0xdb6978, 4)` | Type cast without changing bit representation |
| 6 | `0x7b915c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x7b916c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 8 | `0x7b916c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7b916c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7b916c` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7b916c` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7b916c` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7b9170` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 14 | `0x7b9174` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 15 | `0x7b9178` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x7b917c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 17 | `0x7b9180` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (const, 0x1f4, 4)` | Integer multiplication |
| 18 | `0x7b9180` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7b9180` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7b9180` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7b9180` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7b9180` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7b9184` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 24 | `0x7b9188` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 25 | `0x7b9190` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 26 | `0x7b9194` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004f3, 4)` | Signed integer less-than (<) |
| 27 | `0x7b9194` | **CBRANCH** | `` | `(ram, 0x7b9298, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7b9198` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0xdbc53c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b919c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x7b91a0` | **PTRADD** | `(unique, 0x10000337, 8)` | `(unique, 0x100002cf, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7b91a0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b91a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000033f, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7b91a4` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7b91a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000247, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7b91a8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 36 | `0x7b91a8` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7b91a8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7b91a8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7b91a8` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7b91a8` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7b91a8` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7b91b0` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8)` | Load value from memory address |
| 43 | `0x7b91b0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b91b0` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x1000024f, 8), (register, 0x4028, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7b91b0` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b91b8` | **INT2FLOAT** | `(unique, 0x10000104, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 47 | `0x7b91b8` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x7b91bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10000104, 4)` | Floating-point less-than |
| 49 | `0x7b91c0` | **CBRANCH** | `` | `(ram, 0x7b9288, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7b91c4` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100004bf, 8)` | Load value from memory address |
| 51 | `0x7b91c4` | **PTRADD** | `(unique, 0x10000507, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7b91c4` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7b91c4` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x7b91c4` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x7b91c4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000507, 8)` | Type cast without changing bit representation |
| 56 | `0x7b91cc` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8)` | Load value from memory address |
| 57 | `0x7b91cc` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7b91cc` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x10000257, 8), (register, 0x4028, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7b91cc` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7b91d4` | **INT2FLOAT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000014, 4)` | P-code operation |
| 61 | `0x7b91d4` | **INT_SEXT** | `(unique, 0x10000014, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x7b91dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000010c, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 63 | `0x7b91dc` | **CBRANCH** | `` | `(ram, 0x7b9288, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7b91e0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x7b91e0` | **INT_SEXT** | `(register, 0x4030, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x7b91e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7b91ec` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x7b91ec` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7b91ec` | **PTRADD** | `(unique, 0x1000044f, 8)` | `(unique, 0x1000026f, 8), (register, 0x4030, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7b91ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000044f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7b91f4` | **INT2FLOAT** | `(unique, 0x10000114, 4)` | `(unique, 0x10000028, 4)` | P-code operation |
| 72 | `0x7b91f4` | **INT_SEXT** | `(unique, 0x10000028, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x7b91f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (unique, 0x10000114, 4)` | Floating-point less-than |
| 74 | `0x7b91fc` | **CBRANCH** | `` | `(ram, 0x7b9288, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7b9204` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 76 | `0x7b9204` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7b9204` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(unique, 0x1000027f, 8), (register, 0x4028, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7b9204` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7b920c` | **INT2FLOAT** | `(unique, 0x1000011c, 4)` | `(unique, 0x1000003c, 4)` | P-code operation |
| 80 | `0x7b920c` | **INT_SEXT** | `(unique, 0x1000003c, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x7b9214` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000011c, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 82 | `0x7b9214` | **CBRANCH** | `` | `(ram, 0x7b9288, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7b9218` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 84 | `0x7b921c` | **INT_RIGHT** | `(unique, 0x100001f0, 2)` | `(unique, 0x4a500, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x7b9220` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000192, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x7b9220` | **INT_ZEXT** | `(unique, 0x10000192, 4)` | `(unique, 0x100001f0, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x7b9224` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 88 | `0x7b9228` | **CBRANCH** | `` | `(ram, 0x7b9258, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7b9228` | **SUBPIECE** | `(unique, 0x100001f8, 2)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x7b922c` | **INT_SEXT** | `(register, 0x4028, 8)` | `(ram, 0xdbcbd4, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x7b9230` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x100001f8, 2), (const, 0x4000, 2)` | Bitwise OR |
| 92 | `0x7b9234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 93 | `0x7b9234` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7b9234` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7b9234` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7b9234` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002df, 8), (register, 0x4028, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7b9238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x7b923c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x2, 4)` | Integer addition |
| 99 | `0x7b9240` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100001fc, 2), (const, 0xc000, 2)` | Bitwise OR |
| 100 | `0x7b9244` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x7b9244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 102 | `0x7b9244` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7b9244` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7b9244` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b9244` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002e7, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7b9248` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x7b9248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 108 | `0x7b9248` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7b9248` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7b9248` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7b9248` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ef, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x7b924c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 113 | `0x7b924c` | **SUBPIECE** | `(unique, 0x100001fc, 2)` | `(ram, 0xdbcbd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x7b924c` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7b924c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7b9250` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 117 | `0x7b9254` | **BRANCH** | `` | `(ram, 0x7b9280, 1)` | Unconditional jump to target address |
| 118 | `0x7b9258` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001f0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 119 | `0x7b9258` | **CBRANCH** | `` | `(ram, 0x7b9268, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7b925c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100001f8, 2), (const, 0x4000, 2)` | Bitwise OR |
| 121 | `0x7b9260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 122 | `0x7b9260` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7b9260` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7b9260` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7b9264` | **BRANCH** | `` | `(ram, 0x7b9288, 1)` | Unconditional jump to target address |
| 126 | `0x7b9268` | **INT_SEXT** | `(register, 0x4028, 8)` | `(ram, 0xdbcbd4, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x7b926c` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x100001f8, 2), (const, 0x4000, 2)` | Bitwise OR |
| 128 | `0x7b9270` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdbcbd4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 129 | `0x7b9274` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x7b9274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 131 | `0x7b9274` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7b9274` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7b9274` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7b9274` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f7, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7b9278` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 136 | `0x7b927c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 137 | `0x7b927c` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b927c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7b927c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7b927c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ff, 8), (register, 0x4028, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7b9280` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4030, 4), (ram, 0xdbcbd4, 4)` | Integer addition |
| 142 | `0x7b9280` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7b9280` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7b9280` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7b9288` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer addition |
| 146 | `0x7b9288` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7b9288` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x7b9288` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7b928c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 150 | `0x7b9290` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7b9294` | **CBRANCH** | `` | `(ram, 0x7b91a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7b9298` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x7b9298` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x7b9298` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7b929c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004ef, 4)` | Signed integer less-than (<) |
| 156 | `0x7b929c` | **CBRANCH** | `` | `(ram, 0x7b93c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7b92a0` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(const, 0x0, 8), (const, 0xdbc53c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7b92a4` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 159 | `0x7b92a8` | **PTRADD** | `(unique, 0x100003bf, 8)` | `(unique, 0x100002d7, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7b92a8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7b92a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003c7, 8), (register, 0x4008, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7b92ac` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7b92ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7b92b0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 165 | `0x7b92b0` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 166 | `0x7b92b0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7b92b0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7b92b0` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7b92b0` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7b92b0` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7b92b8` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x100004d7, 8)` | Load value from memory address |
| 172 | `0x7b92b8` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7b92b8` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x1000025f, 8), (register, 0x4028, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7b92b8` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7b92c0` | **INT2FLOAT** | `(unique, 0x10000124, 4)` | `(unique, 0x10000050, 4)` | P-code operation |
| 176 | `0x7b92c0` | **INT_SEXT** | `(unique, 0x10000050, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 177 | `0x7b92c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x10000124, 4)` | Floating-point less-than |
| 178 | `0x7b92c8` | **CBRANCH** | `` | `(ram, 0x7b93b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7b92cc` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x100004df, 8)` | Load value from memory address |
| 180 | `0x7b92cc` | **PTRADD** | `(unique, 0x1000050f, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7b92cc` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7b92cc` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x7b92cc` | **INT_SEXT** | `(register, 0x4028, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x7b92cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000050f, 8)` | Type cast without changing bit representation |
| 185 | `0x7b92d0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 186 | `0x7b92d0` | **INT_SEXT** | `(register, 0x4030, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 187 | `0x7b92d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7b92e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 189 | `0x7b92e0` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7b92e0` | **PTRADD** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000028f, 8), (register, 0x4028, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7b92e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000046f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7b92e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 193 | `0x7b92e4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7b92e4` | **PTRADD** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000029f, 8), (register, 0x4030, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7b92e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000047f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7b92f0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 197 | `0x7b92f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x7b92f0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100004f7, 2), (unique, 0x100004f9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7b92f0` | **COPY** | `(unique, 0x100004f7, 2)` | `(unique, 0x4c300, 2)` | Direct copy/assignment of a value |
| 200 | `0x7b92f0` | **COPY** | `(unique, 0x100004f9, 2)` | `(unique, 0x4c100, 2)` | Direct copy/assignment of a value |
| 201 | `0x7b92f4` | **INT_SEXT** | `(register, 0x4038, 8)` | `(unique, 0x3b200, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x7b92fc` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 203 | `0x7b92fc` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b92fc` | **PTRADD** | `(unique, 0x1000048f, 8)` | `(unique, 0x100002af, 8), (register, 0x4038, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7b92fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7b9300` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 207 | `0x7b9300` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7b9300` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100004fb, 2), (unique, 0x100004fd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7b9300` | **COPY** | `(unique, 0x100004fb, 2)` | `(unique, 0x4c300, 2)` | Direct copy/assignment of a value |
| 210 | `0x7b9300` | **COPY** | `(unique, 0x100004fd, 2)` | `(unique, 0x4c100, 2)` | Direct copy/assignment of a value |
| 211 | `0x7b9308` | **INT2FLOAT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000064, 4)` | P-code operation |
| 212 | `0x7b9308` | **INT_SEXT** | `(unique, 0x10000064, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 213 | `0x7b9310` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000012c, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 214 | `0x7b9310` | **CBRANCH** | `` | `(ram, 0x7b93b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7b9314` | **INT_SEXT** | `(register, 0x4030, 8)` | `(unique, 0x3b200, 2)` | Sign-extend integer to a larger bit-width |
| 216 | `0x7b931c` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 217 | `0x7b931c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7b931c` | **PTRADD** | `(unique, 0x1000049f, 8)` | `(unique, 0x100002bf, 8), (register, 0x4030, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7b931c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000049f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7b9324` | **INT2FLOAT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000078, 4)` | P-code operation |
| 221 | `0x7b9324` | **INT_SEXT** | `(unique, 0x10000078, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 222 | `0x7b9328` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (unique, 0x10000134, 4)` | Floating-point less-than |
| 223 | `0x7b932c` | **CBRANCH** | `` | `(ram, 0x7b93b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 224 | `0x7b9334` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8)` | Load value from memory address |
| 225 | `0x7b9334` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7b9334` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x10000267, 8), (register, 0x4028, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x7b9334` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7b933c` | **INT2FLOAT** | `(unique, 0x1000013c, 4)` | `(unique, 0x1000008c, 4)` | P-code operation |
| 229 | `0x7b933c` | **INT_SEXT** | `(unique, 0x1000008c, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 230 | `0x7b9344` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000013c, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 231 | `0x7b9344` | **CBRANCH** | `` | `(ram, 0x7b93b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7b9348` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 233 | `0x7b934c` | **INT_RIGHT** | `(unique, 0x100001f4, 2)` | `(unique, 0x4a500, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 234 | `0x7b9350` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100001cc, 4), (const, 0x1, 4)` | Integer subtraction |
| 235 | `0x7b9350` | **INT_ZEXT** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001f4, 2)` | Zero-extend integer to a larger bit-width |
| 236 | `0x7b9354` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 237 | `0x7b9358` | **CBRANCH** | `` | `(ram, 0x7b9388, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7b9358` | **SUBPIECE** | `(unique, 0x10000208, 2)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x7b935c` | **INT_SEXT** | `(register, 0x4028, 8)` | `(ram, 0xdbcbd4, 4)` | Sign-extend integer to a larger bit-width |
| 240 | `0x7b9360` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x10000208, 2), (const, 0x8000, 2)` | Bitwise OR |
| 241 | `0x7b9364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 242 | `0x7b9364` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7b9364` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7b9364` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7b9364` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000307, 8), (register, 0x4028, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7b9368` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x1, 4)` | Integer addition |
| 247 | `0x7b936c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x2, 4)` | Integer addition |
| 248 | `0x7b9370` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000020c, 2), (const, 0xc000, 2)` | Bitwise OR |
| 249 | `0x7b9374` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 250 | `0x7b9374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 251 | `0x7b9374` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7b9374` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7b9374` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7b9374` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000030f, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7b9378` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 256 | `0x7b9378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 257 | `0x7b9378` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7b9378` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7b9378` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7b9378` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000317, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x7b937c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 262 | `0x7b937c` | **SUBPIECE** | `(unique, 0x1000020c, 2)` | `(ram, 0xdbcbd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x7b937c` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b937c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7b9380` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 266 | `0x7b9384` | **BRANCH** | `` | `(ram, 0x7b93b0, 1)` | Unconditional jump to target address |
| 267 | `0x7b9388` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001f4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 268 | `0x7b9388` | **CBRANCH** | `` | `(ram, 0x7b9398, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7b938c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000208, 2), (const, 0x8000, 2)` | Bitwise OR |
| 270 | `0x7b9390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 271 | `0x7b9390` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7b9390` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7b9390` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7b9394` | **BRANCH** | `` | `(ram, 0x7b93b8, 1)` | Unconditional jump to target address |
| 275 | `0x7b9398` | **INT_SEXT** | `(register, 0x4028, 8)` | `(ram, 0xdbcbd4, 4)` | Sign-extend integer to a larger bit-width |
| 276 | `0x7b939c` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x10000208, 2), (const, 0x8000, 2)` | Bitwise OR |
| 277 | `0x7b93a0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdbcbd4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 278 | `0x7b93a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 279 | `0x7b93a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 280 | `0x7b93a4` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7b93a4` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7b93a4` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7b93a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000031f, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x7b93a8` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 285 | `0x7b93ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 286 | `0x7b93ac` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7b93ac` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7b93ac` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7b93ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000327, 8), (register, 0x4028, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7b93b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4030, 4), (ram, 0xdbcbd4, 4)` | Integer addition |
| 291 | `0x7b93b0` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x7b93b0` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7b93b0` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7b93b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer addition |
| 295 | `0x7b93b8` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7b93b8` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7b93b8` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7b93bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 299 | `0x7b93c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x7b93c4` | **CBRANCH** | `` | `(ram, 0x7b92b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x7b93c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 302 | `0x7b93c8` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7b93c8` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7b93c8` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7b93cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 306 | `0x7b93d0` | **CBRANCH** | `` | `(ram, 0x7b9180, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x7b93d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 308 | `0x7b93d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer equality comparison (==) |
| 309 | `0x7b93dc` | **CBRANCH** | `` | `(ram, 0x7b916c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x7b93e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 311 | `0x7b93e4` | **COPY** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4)` | Direct copy/assignment of a value |
| 312 | `0x7b93e4` | **COPY** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 313 | `0x7b93e4` | **COPY** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (register, 0x5040, 4) | ? | — | 63 | 1801 | 1738 |
| fVar18 | (register, 0x5080, 4) | ? | — | 81 | 1826 | 1745 |
| uVar15 | (register, 0x4070, 8) | ? | — | 38 | 353 | 315 |
| uVar16 | (register, 0x4078, 8) | ? | — | 41 | 666 | 625 |
| pUVar1 | (unique, 0x24100, 8) | ? | — | 269 | 2092 | 1823 |
| pUVar1 | (unique, 0x24100, 8) | ? | — | 582 | 2096 | 1514 |
| sVar2 | (unique, 0x3b200, 2) | ? | — | 467 | 1882 | 1415 |
| sVar2 | (unique, 0x100004f7, 2) | ? | — | 1882 | 2106 | 224 |
| sVar2 | (unique, 0x100004f9, 2) | ? | — | 1882 | 2107 | 225 |
| sVar5 | (unique, 0x4c300, 2) | ? | — | 435 | 2108 | 1673 |
| uVar6 | (unique, 0x100001f0, 2) | ? | — | 756 | 1868 | 1112 |
| uVar6 | (unique, 0x100001f4, 2) | ? | — | 727 | 1870 | 1143 |
| sVar3 | (unique, 0x3b200, 2) | ? | — | 511 | 1883 | 1372 |
| sVar3 | (unique, 0x100004fb, 2) | ? | — | 1883 | 2108 | 225 |
| sVar3 | (unique, 0x100004fd, 2) | ? | — | 1883 | 2109 | 226 |
| sVar4 | (unique, 0x4c100, 2) | ? | — | 438 | 2109 | 1671 |
| IVar9 | (unique, 0x100004f3, 4) | ? | — | 101 | 2105 | 2004 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 683 | 1319 | 636 |
| lVar10 | (register, 0x4008, 8) | ? | — | 683 | 2096 | 1413 |
| lVar10 | (register, 0x4008, 8) | ? | — | 68 | 1319 | 1251 |
| uVar7 | (unique, 0x100001f8, 2) | ? | — | 289 | 1915 | 1626 |
| uVar7 | (unique, 0x10000208, 2) | ? | — | 602 | 1936 | 1334 |
| IVar8 | (unique, 0x100004ef, 4) | ? | — | 377 | 2104 | 1727 |
| iVar13 | (register, 0x4030, 4) | ? | — | 336 | 1783 | 1447 |
| iVar13 | (register, 0x4030, 4) | ? | — | 1782 | 1783 | 1 |
| iVar13 | (register, 0x4030, 4) | ? | — | 1783 | 1784 | 1 |
| iVar13 | (register, 0x4030, 4) | ? | — | 649 | 1854 | 1205 |
| iVar13 | (register, 0x4030, 4) | ? | — | 1853 | 1854 | 1 |
| iVar13 | (register, 0x4030, 4) | ? | — | 1854 | 1855 | 1 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 702 | 1436 | 734 |
| lVar14 | (register, 0x4040, 8) | ? | — | 702 | 2062 | 1360 |
| lVar14 | (register, 0x4040, 8) | ? | — | 50 | 1436 | 1386 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 345 | 1332 | 987 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 658 | 1330 | 672 |
| uVar11 | (register, 0x4010, 8) | ? | — | 345 | 1915 | 1570 |
| uVar11 | (register, 0x4010, 8) | ? | — | 105 | 1332 | 1227 |
| uVar11 | (register, 0x4010, 8) | ? | — | 658 | 1936 | 1278 |
| uVar11 | (register, 0x4010, 8) | ? | — | 381 | 1330 | 949 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 1342 | 2048 | 706 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 1342 | 2060 | 718 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 1340 | 2065 | 725 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 1340 | 2079 | 739 |
| pIVar12 | (register, 0x4020, 8) | ? | — | 122 | 2060 | 1938 |
| pIVar12 | (register, 0x4020, 8) | ? | — | 398 | 2079 | 1681 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (unique, 0x3b200, 2) | 0x7b92f0 | INT_SEXT@0x7b92f4 |
| sVar3 | (unique, 0x3b200, 2) | 0x7b9300 | INT_SEXT@0x7b9314 |
| lVar10 | (register, 0x4008, 8) | 0x7b9180 | SUBPIECE@0x7b9180, PTRADD@0x7b91a0, PTRADD@0x7b92a8, INT_ADD@0x7b93c8 |
| iVar13 | (register, 0x4030, 4) | 0x7b9280 | INT_ADD@0x7b9280 |
| iVar13 | (register, 0x4030, 4) | 0x7b93b0 | INT_ADD@0x7b93b0 |
| lVar14 | (register, 0x4040, 8) | 0x7b916c | SUBPIECE@0x7b916c, PTRADD@0x7b91a0, PTRADD@0x7b92a8, INT_ADD@0x7b93d4 |
| uVar11 | (register, 0x4010, 8) | 0x7b91a8 | SUBPIECE@0x7b9228, INT_ADD@0x7b9288 |
| uVar11 | (register, 0x4010, 8) | 0x7b92b0 | SUBPIECE@0x7b9358, INT_ADD@0x7b93b8 |
| pIVar12 | (register, 0x4020, 8) | 0x7b91a8 | LOAD@0x7b91a8, PTRADD@0x7b91c4, PTRADD@0x7b91e0, PTRADD@0x7b9290 |
| pIVar12 | (register, 0x4020, 8) | 0x7b92b0 | LOAD@0x7b92b0, PTRADD@0x7b92cc, PTRADD@0x7b92d0, PTRADD@0x7b93c0 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 125

## Decompiler AST

Nodes: 664 | Edges: 663

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b9100 | — |
| block_1 | BlockNode | B1 | 0x7b916c | — |
| block_2 | BlockNode | B2 | 0x7b9180 | — |
| block_3 | BlockNode | B3 | 0x7b9198 | — |
| block_4 | BlockNode | B4 | 0x7b91a8 | — |
| block_5 | BlockNode | B5 | 0x7b91c4 | — |
| block_6 | BlockNode | B6 | 0x7b91e0 | — |
| block_7 | BlockNode | B7 | 0x7b9200 | — |
| block_8 | BlockNode | B8 | 0x7b9218 | — |
| block_9 | BlockNode | B9 | 0x7b9258 | — |
| block_10 | BlockNode | B10 | 0x7b925c | — |
| block_11 | BlockNode | B11 | 0x7b9268 | — |
| block_12 | BlockNode | B12 | 0x7b922c | — |
| block_13 | BlockNode | B13 | 0x7b9280 | — |
| block_14 | BlockNode | B14 | 0x7b9288 | — |
| block_15 | BlockNode | B15 | 0x7b9298 | — |
| block_16 | BlockNode | B16 | 0x7b92a0 | — |
| block_17 | BlockNode | B17 | 0x7b92b0 | — |
| block_18 | BlockNode | B18 | 0x7b92cc | — |
| block_19 | BlockNode | B19 | 0x7b92f0 | — |
| block_20 | BlockNode | B20 | 0x7b92f0 | — |
| block_21 | BlockNode | B21 | 0x7b9300 | — |
| block_22 | BlockNode | B22 | 0x7b9300 | — |
| block_23 | BlockNode | B23 | 0x7b9314 | — |
| block_24 | BlockNode | B24 | 0x7b9330 | — |
| block_25 | BlockNode | B25 | 0x7b9348 | — |
| block_26 | BlockNode | B26 | 0x7b9388 | — |
| block_27 | BlockNode | B27 | 0x7b938c | — |
| block_28 | BlockNode | B28 | 0x7b9398 | — |
| block_29 | BlockNode | B29 | 0x7b935c | — |
| block_30 | BlockNode | B30 | 0x7b93b0 | — |
| block_31 | BlockNode | B31 | 0x7b93b8 | — |
| block_32 | BlockNode | B32 | 0x7b93c8 | — |
| block_33 | BlockNode | B33 | 0x7b93d4 | — |
| block_34 | BlockNode | B34 | 0x7b93e0 | — |
| stmt_0 | StmtNode | assignment | 0x7b9100 | 0 |
| expr_1 | ExprNode | (unique, 0x100004ef, 4) (ram, 0xdb6978, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b9100 | 1 |
| expr_3 | ExprNode | (unique, 0x100004f3, 4) (ram, 0xdb697c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b9144 | 2 |
| expr_5 | ExprNode | (register, 0x4070, 8) (unique, 0x100004ff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b9144 | 3 |
| expr_7 | ExprNode | (unique, 0x100004ff, 4) (ram, 0xdb697c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b9148 | 4 |
| expr_9 | ExprNode | (register, 0x4078, 8) (unique, 0x10000503, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b9148 | 5 |
| expr_11 | ExprNode | (unique, 0x10000503, 4) (ram, 0xdb6978, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b915c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b916c | 7 |
| expr_15 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (const, 0x1f4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b916c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b916c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b916c | 10 |
| expr_21 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b916c | 11 |
| expr_23 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b916c | 12 |
| expr_25 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b9170 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (unique, 0x55e00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b9174 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b9178 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b917c | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b9180 | 17 |
| expr_35 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (const, 0x1f4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b9180 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b9180 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b9180 | 20 |
| expr_41 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b9180 | 21 |
| expr_43 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b9180 | 22 |
| expr_45 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b9184 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (unique, 0x55e00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b9188 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b9190 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b9194 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100004f3, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7b9194 | 27 |
| expr_55 | ExprNode | None (ram, 0x7b9298, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b9198 | 28 |
| expr_57 | ExprNode | (unique, 0x100002cf, 8) (const, 0x0, 8), (const, 0xdbc53c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b919c | 29 |
| expr_59 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b91a0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100002cf, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x7b91a0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000337, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b91a0 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000033f, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x7b91a4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000247, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b91a4 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000247, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7b91a8 | 35 |
| expr_71 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b91a8 | 36 |
| expr_73 | ExprNode | (register, 0x4028, 8) (unique, 0x4c100, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b91a8 | 37 |
| expr_75 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b91a8 | 38 |
| expr_77 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b91a8 | 39 |
| expr_79 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b91a8 | 40 |
| expr_81 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b91a8 | 41 |
| expr_83 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | — | — |
| stmt_84 | StmtNode | load | 0x7b91b0 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0x100004b7, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b91b0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000024f, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b91b0 | 44 |
| expr_89 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x1000024f, 8), (register, 0x4028, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x7b91b0 | 45 |
| expr_91 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b91b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000104, 4) (unique, 0x10000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b91b8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000000, 4) (register, 0x50c0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b91bc | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x10000104, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7b91c0 | 49 |
| expr_99 | ExprNode | None (ram, 0x7b9288, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7b91c4 | 50 |
| expr_101 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0x100004bf, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b91c4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000507, 8) (register, 0x4020, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x7b91c4 | 52 |
| expr_105 | ExprNode | (unique, 0x100004bf, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b91c4 | 53 |
| expr_107 | ExprNode | (register, 0x4028, 8) (unique, 0x4c300, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b91c4 | 54 |
| expr_109 | ExprNode | (register, 0x4028, 8) (unique, 0x4c300, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b91c4 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000507, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7b91cc | 56 |
| expr_113 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0x100004c7, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b91cc | 57 |
| expr_115 | ExprNode | (unique, 0x10000257, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b91cc | 58 |
| expr_117 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x10000257, 8), (register, 0x4028, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x7b91cc | 59 |
| expr_119 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b91d4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010c, 4) (unique, 0x10000014, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b91d4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000014, 4) (register, 0x50c0, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b91dc | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000010c, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7b91dc | 63 |
| expr_127 | ExprNode | None (ram, 0x7b9288, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7b91e0 | 64 |
| expr_129 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b91e0 | 65 |
| expr_131 | ExprNode | (register, 0x4030, 8) (unique, 0x4c100, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b91e0 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7b91ec | 67 |
| expr_135 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b91ec | 68 |
| expr_137 | ExprNode | (unique, 0x1000026f, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b91ec | 69 |
| expr_139 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x1000026f, 8), (register, 0x4030, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x7b91ec | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000044f, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b91f4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000114, 4) (unique, 0x10000028, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b91f4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000028, 4) (register, 0x50c0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b91f8 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (unique, 0x10000114, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7b91fc | 74 |
| expr_149 | ExprNode | None (ram, 0x7b9288, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | load | 0x7b9204 | 75 |
| expr_151 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b9204 | 76 |
| expr_153 | ExprNode | (unique, 0x1000027f, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b9204 | 77 |
| expr_155 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x1000027f, 8), (register, 0x4028, 8), (cons... | — | — |
| stmt_156 | StmtNode | assignment | 0x7b9204 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000045f, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b920c | 79 |
| expr_159 | ExprNode | (unique, 0x1000011c, 4) (unique, 0x1000003c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b920c | 80 |
| expr_161 | ExprNode | (unique, 0x1000003c, 4) (register, 0x50c0, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b9214 | 81 |
| expr_163 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000011c, 4), (register, 0x50a0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7b9214 | 82 |
| expr_165 | ExprNode | None (ram, 0x7b9288, 1), (unique, 0x2b00, 1) | — | — |
| stmt_166 | StmtNode | load | 0x7b9218 | 83 |
| expr_167 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b921c | 84 |
| expr_169 | ExprNode | (unique, 0x100001f0, 2) (unique, 0x4a500, 2), (const, 0xe, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b9220 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000192, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b9220 | 86 |
| expr_173 | ExprNode | (unique, 0x10000192, 4) (unique, 0x100001f0, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b9224 | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7b9228 | 88 |
| expr_177 | ExprNode | None (ram, 0x7b9258, 1), (register, 0x105, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b9228 | 89 |
| expr_179 | ExprNode | (unique, 0x100001f8, 2) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b922c | 90 |
| expr_181 | ExprNode | (register, 0x4028, 8) (ram, 0xdbcbd4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b9230 | 91 |
| expr_183 | ExprNode | (unique, 0x74c00, 2) (unique, 0x100001f8, 2), (const, 0x4000, 2) | — | — |
| stmt_184 | StmtNode | store | 0x7b9234 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b9234 | 93 |
| expr_187 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x128, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b9234 | 94 |
| expr_189 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x128, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b9234 | 95 |
| expr_191 | ExprNode | (unique, 0x100002df, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b9234 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002df, 8), (register, 0x4028, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x7b9238 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdbcbd4, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b923c | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdbcbd4, 4), (const, 0x2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b9240 | 99 |
| expr_199 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001fc, 2), (const, 0xc000, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b9244 | 100 |
| expr_201 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_202 | StmtNode | store | 0x7b9244 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b9244 | 102 |
| expr_205 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x13e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b9244 | 103 |
| expr_207 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x13e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b9244 | 104 |
| expr_209 | ExprNode | (unique, 0x100002e7, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b9244 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002e7, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_212 | StmtNode | assignment | 0x7b9248 | 106 |
| expr_213 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | store | 0x7b9248 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b9248 | 108 |
| expr_217 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x145, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b9248 | 109 |
| expr_219 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x145, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b9248 | 110 |
| expr_221 | ExprNode | (unique, 0x100002ef, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b9248 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ef, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_224 | StmtNode | store | 0x7b924c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b924c | 113 |
| expr_227 | ExprNode | (unique, 0x100001fc, 2) (ram, 0xdbcbd4, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b924c | 114 |
| expr_229 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x148, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b924c | 115 |
| expr_231 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x148, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b9250 | 116 |
| expr_233 | ExprNode | (register, 0x4030, 4) (const, 0x3, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x7b9254 | 117 |
| expr_235 | ExprNode | None (ram, 0x7b9280, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b9258 | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (unique, 0x100001f0, 2), (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x7b9258 | 119 |
| expr_239 | ExprNode | None (ram, 0x7b9268, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b925c | 120 |
| expr_241 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100001f8, 2), (const, 0x4000, 2) | — | — |
| stmt_242 | StmtNode | store | 0x7b9260 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b9260 | 122 |
| expr_245 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x2fa, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b9260 | 123 |
| expr_247 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x2fa, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b9260 | 124 |
| expr_249 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (const, 0x2fa, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x7b9264 | 125 |
| expr_251 | ExprNode | None (ram, 0x7b9288, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b9268 | 126 |
| expr_253 | ExprNode | (register, 0x4028, 8) (ram, 0xdbcbd4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b926c | 127 |
| expr_255 | ExprNode | (unique, 0x74c00, 2) (unique, 0x100001f8, 2), (const, 0x4000, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b9270 | 128 |
| expr_257 | ExprNode | (unique, 0x78c00, 4) (ram, 0xdbcbd4, 4), (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b9274 | 129 |
| expr_259 | ExprNode | (unique, 0xb700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_260 | StmtNode | store | 0x7b9274 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b9274 | 131 |
| expr_263 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x308, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b9274 | 132 |
| expr_265 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x308, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b9274 | 133 |
| expr_267 | ExprNode | (unique, 0x100002f7, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b9274 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002f7, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_270 | StmtNode | assignment | 0x7b9278 | 135 |
| expr_271 | ExprNode | (register, 0x4030, 4) (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | store | 0x7b927c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b927c | 137 |
| expr_275 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x310, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b927c | 138 |
| expr_277 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x310, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b927c | 139 |
| expr_279 | ExprNode | (unique, 0x100002ff, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b927c | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ff, 8), (register, 0x4028, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x7b9280 | 141 |
| expr_283 | ExprNode | (unique, 0x23d00, 4) (register, 0x4030, 4), (ram, 0xdbcbd4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b9280 | 142 |
| expr_285 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (register, 0x4030, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b9280 | 143 |
| expr_287 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b9280 | 144 |
| expr_289 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b9288 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b9288 | 146 |
| expr_293 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4)... | — | — |
| stmt_294 | StmtNode | assignment | 0x7b9288 | 147 |
| expr_295 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4)... | — | — |
| stmt_296 | StmtNode | assignment | 0x7b9288 | 148 |
| expr_297 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)... | — | — |
| stmt_298 | StmtNode | assignment | 0x7b928c | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b9290 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x7b9294 | 151 |
| expr_303 | ExprNode | None (ram, 0x7b91a8, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b9298 | 152 |
| expr_305 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b9298 | 153 |
| expr_307 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b9298 | 154 |
| expr_309 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b929c | 155 |
| expr_311 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100004ef, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7b929c | 156 |
| expr_313 | ExprNode | None (ram, 0x7b93c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b92a0 | 157 |
| expr_315 | ExprNode | (unique, 0x100002d7, 8) (const, 0x0, 8), (const, 0xdbc53c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b92a4 | 158 |
| expr_317 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b92a8 | 159 |
| expr_319 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100002d7, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_320 | StmtNode | assignment | 0x7b92a8 | 160 |
| expr_321 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100003bf, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b92a8 | 161 |
| expr_323 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003c7, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_324 | StmtNode | assignment | 0x7b92ac | 162 |
| expr_325 | ExprNode | (unique, 0x1000023f, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b92ac | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023f, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7b92b0 | 164 |
| expr_329 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b92b0 | 165 |
| expr_331 | ExprNode | (register, 0x4028, 8) (unique, 0x4c100, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b92b0 | 166 |
| expr_333 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b92b0 | 167 |
| expr_335 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b92b0 | 168 |
| expr_337 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b92b0 | 169 |
| expr_339 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b92b0 | 170 |
| expr_341 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | — | — |
| stmt_342 | StmtNode | load | 0x7b92b8 | 171 |
| expr_343 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0x100004d7, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b92b8 | 172 |
| expr_345 | ExprNode | (unique, 0x1000025f, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b92b8 | 173 |
| expr_347 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x1000025f, 8), (register, 0x4028, 8), (const,... | — | — |
| stmt_348 | StmtNode | assignment | 0x7b92b8 | 174 |
| expr_349 | ExprNode | (unique, 0x100004d7, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b92c0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000124, 4) (unique, 0x10000050, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b92c0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000050, 4) (register, 0x50c0, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b92c4 | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x10000124, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x7b92c8 | 178 |
| expr_357 | ExprNode | None (ram, 0x7b93b8, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | load | 0x7b92cc | 179 |
| expr_359 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0x100004df, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b92cc | 180 |
| expr_361 | ExprNode | (unique, 0x1000050f, 8) (register, 0x4020, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_362 | StmtNode | assignment | 0x7b92cc | 181 |
| expr_363 | ExprNode | (unique, 0x100004df, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b92cc | 182 |
| expr_365 | ExprNode | (register, 0x4028, 8) (unique, 0x4c300, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b92cc | 183 |
| expr_367 | ExprNode | (register, 0x4028, 8) (unique, 0x4c300, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b92cc | 184 |
| expr_369 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000050f, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7b92d0 | 185 |
| expr_371 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b92d0 | 186 |
| expr_373 | ExprNode | (register, 0x4030, 8) (unique, 0x4c100, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b92d0 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_376 | StmtNode | load | 0x7b92e0 | 188 |
| expr_377 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7b92e0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000028f, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b92e0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x1000028f, 8), (register, 0x4028, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x7b92e0 | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000046f, 8), (const, 0x2, 8) | — | — |
| stmt_384 | StmtNode | load | 0x7b92e4 | 192 |
| expr_385 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7b92e4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000029f, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b92e4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x1000029f, 8), (register, 0x4030, 8), (cons... | — | — |
| stmt_390 | StmtNode | assignment | 0x7b92e4 | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000047f, 8), (const, 0x2, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b92f0 | 196 |
| expr_393 | ExprNode | (unique, 0x3d00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_394 | StmtNode | branch | 0x7b92f0 | 197 |
| expr_395 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b92f0 | 198 |
| expr_397 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100004f7, 2), (unique, 0x100004f9, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b92f0 | 199 |
| expr_399 | ExprNode | (unique, 0x100004f7, 2) (unique, 0x4c300, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b92f0 | 200 |
| expr_401 | ExprNode | (unique, 0x100004f9, 2) (unique, 0x4c100, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b92f4 | 201 |
| expr_403 | ExprNode | (register, 0x4038, 8) (unique, 0x3b200, 2) | — | — |
| stmt_404 | StmtNode | load | 0x7b92fc | 202 |
| expr_405 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b92fc | 203 |
| expr_407 | ExprNode | (unique, 0x100002af, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b92fc | 204 |
| expr_409 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100002af, 8), (register, 0x4038, 8), (cons... | — | — |
| stmt_410 | StmtNode | assignment | 0x7b92fc | 205 |
| expr_411 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000048f, 8), (const, 0x2, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b9300 | 206 |
| expr_413 | ExprNode | (unique, 0x4100, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_414 | StmtNode | branch | 0x7b9300 | 207 |
| expr_415 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b9300 | 208 |
| expr_417 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100004fb, 2), (unique, 0x100004fd, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b9300 | 209 |
| expr_419 | ExprNode | (unique, 0x100004fb, 2) (unique, 0x4c300, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b9300 | 210 |
| expr_421 | ExprNode | (unique, 0x100004fd, 2) (unique, 0x4c100, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b9308 | 211 |
| expr_423 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x10000064, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b9308 | 212 |
| expr_425 | ExprNode | (unique, 0x10000064, 4) (register, 0x50c0, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b9310 | 213 |
| expr_427 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000012c, 4), (register, 0x50a0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x7b9310 | 214 |
| expr_429 | ExprNode | None (ram, 0x7b93b8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b9314 | 215 |
| expr_431 | ExprNode | (register, 0x4030, 8) (unique, 0x3b200, 2) | — | — |
| stmt_432 | StmtNode | load | 0x7b931c | 216 |
| expr_433 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b931c | 217 |
| expr_435 | ExprNode | (unique, 0x100002bf, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b931c | 218 |
| expr_437 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x100002bf, 8), (register, 0x4030, 8), (cons... | — | — |
| stmt_438 | StmtNode | assignment | 0x7b931c | 219 |
| expr_439 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000049f, 8), (const, 0x2, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7b9324 | 220 |
| expr_441 | ExprNode | (unique, 0x10000134, 4) (unique, 0x10000078, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b9324 | 221 |
| expr_443 | ExprNode | (unique, 0x10000078, 4) (register, 0x50c0, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b9328 | 222 |
| expr_445 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (unique, 0x10000134, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x7b932c | 223 |
| expr_447 | ExprNode | None (ram, 0x7b93b8, 1), (register, 0x100, 1) | — | — |
| stmt_448 | StmtNode | load | 0x7b9334 | 224 |
| expr_449 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0x100004e7, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7b9334 | 225 |
| expr_451 | ExprNode | (unique, 0x10000267, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b9334 | 226 |
| expr_453 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x10000267, 8), (register, 0x4028, 8), (const,... | — | — |
| stmt_454 | StmtNode | assignment | 0x7b9334 | 227 |
| expr_455 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b933c | 228 |
| expr_457 | ExprNode | (unique, 0x1000013c, 4) (unique, 0x1000008c, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7b933c | 229 |
| expr_459 | ExprNode | (unique, 0x1000008c, 4) (register, 0x50c0, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x7b9344 | 230 |
| expr_461 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000013c, 4), (register, 0x5060, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x7b9344 | 231 |
| expr_463 | ExprNode | None (ram, 0x7b93b8, 1), (unique, 0x2b00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b9100 | (unique, 0x100004ef, 4) = copy((ram, 0xdb6978, 4)) | (unique, 0x100004ef, 4) | (ram, 0xdb6978, 4) | inferred |
| 1 | 0x7b9100 | (unique, 0x100004f3, 4) = copy((ram, 0xdb697c, 4)) | (unique, 0x100004f3, 4) | (ram, 0xdb697c, 4) | inferred |
| 2 | 0x7b9144 | (register, 0x4070, 8) = int_zext((unique, 0x100004ff, 4)) | (register, 0x4070, 8) | (unique, 0x100004ff, 4) | inferred |
| 3 | 0x7b9144 | (unique, 0x100004ff, 4) = cast((ram, 0xdb697c, 4)) | (unique, 0x100004ff, 4) | (ram, 0xdb697c, 4) | inferred |
| 4 | 0x7b9148 | (register, 0x4078, 8) = int_zext((unique, 0x10000503, 4)) | (register, 0x4078, 8) | (unique, 0x10000503, 4) | inferred |
| 5 | 0x7b9148 | (unique, 0x10000503, 4) = cast((ram, 0xdb6978, 4)) | (unique, 0x10000503, 4) | (ram, 0xdb6978, 4) | inferred |
| 6 | 0x7b915c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x7b916c | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (const, 0x1f4, 4) | inferred |
| 8 | 0x7b916c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 9 | 0x7b916c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7b916c | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 11 | 0x7b916c | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 12 | 0x7b916c | (ram, 0xdbcbd4, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | inferred |
| 13 | 0x7b9170 | (register, 0x5040, 4) = int2float((unique, 0x55e00, 4)) | (register, 0x5040, 4) | (unique, 0x55e00, 4) | inferred |
| 14 | 0x7b9174 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc53b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc53b8000, 4) | inferred |
| 15 | 0x7b9178 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x7b917c | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0x43fa0000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x43fa0000, 4) | inferred |
| 17 | 0x7b9180 | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (const, 0x1f4, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (const, 0x1f4, 4) | inferred |
| 18 | 0x7b9180 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 19 | 0x7b9180 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x7b9180 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 21 | 0x7b9180 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 22 | 0x7b9180 | (ram, 0xdbcbd4, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | inferred |
| 23 | 0x7b9184 | (register, 0x5080, 4) = int2float((unique, 0x55e00, 4)) | (register, 0x5080, 4) | (unique, 0x55e00, 4) | inferred |
| 24 | 0x7b9188 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0xc53b8000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xc53b8000, 4) | inferred |
| 25 | 0x7b9190 | (register, 0x50a0, 4) = float_add((register, 0x5080, 4), (const, 0x43fa0000, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x43fa0000, 4) | inferred |
| 26 | 0x7b9194 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004f3, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004f3, 4) | inferred |
| 27 | 0x7b9194 | if ((unique, 0x2400, 1)) goto (ram, 0x7b9298, 1) |  | (ram, 0x7b9298, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x7b9198 | (unique, 0x100002cf, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc53c, 8)) | (unique, 0x100002cf, 8) | (const, 0x0, 8), (const, 0xdbc53c, 8) | inferred |
| 29 | 0x7b919c | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x7b91a0 | (unique, 0x10000337, 8) = ptradd((unique, 0x100002cf, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000337, 8) | (unique, 0x100002cf, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 31 | 0x7b91a0 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000337, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7b91a0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000033f, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x1000033f, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 33 | 0x7b91a4 | (unique, 0x10000247, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x10000247, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 34 | 0x7b91a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000247, 8), (const, 0x2, 8) | inferred |
| 35 | 0x7b91a8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 36 | 0x7b91a8 | (register, 0x4028, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4028, 8) | (unique, 0x4c100, 2) | inferred |
| 37 | 0x7b91a8 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x7b91a8 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x7b91a8 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 40 | 0x7b91a8 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 41 | 0x7b91a8 | (ram, 0xdbcbd4, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | inferred |
| 42 | 0x7b91b0 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0x100004b7, 8) | exact |
| 43 | 0x7b91b0 | (unique, 0x1000024f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000024f, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 44 | 0x7b91b0 | (unique, 0x1a5100, 8) = ptradd((unique, 0x1000024f, 8), (register, 0x4028, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x1000024f, 8), (register, 0x4028, 8), (const, 0x14, 8) | inferred |
| 45 | 0x7b91b0 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7b91b8 | (unique, 0x10000104, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x10000104, 4) | (unique, 0x10000000, 4) | inferred |
| 47 | 0x7b91b8 | (unique, 0x10000000, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000000, 4) | (register, 0x50c0, 2) | inferred |
| 48 | 0x7b91bc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x10000104, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x10000104, 4) | inferred |
| 49 | 0x7b91c0 | if ((register, 0x100, 1)) goto (ram, 0x7b9288, 1) |  | (ram, 0x7b9288, 1), (register, 0x100, 1) | inferred |
| 50 | 0x7b91c4 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x100004bf, 8) | exact |
| 51 | 0x7b91c4 | (unique, 0x10000507, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000507, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 52 | 0x7b91c4 | (unique, 0x100004bf, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7b91c4 | (register, 0x4028, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4028, 8) | (unique, 0x4c300, 2) | inferred |
| 54 | 0x7b91c4 | (register, 0x4028, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4028, 8) | (unique, 0x4c300, 2) | inferred |
| 55 | 0x7b91c4 | (unique, 0xcb00, 8) = cast((unique, 0x10000507, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000507, 8) | inferred |
| 56 | 0x7b91cc | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0x100004c7, 8) | exact |
| 57 | 0x7b91cc | (unique, 0x10000257, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000257, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 58 | 0x7b91cc | (unique, 0x1a5100, 8) = ptradd((unique, 0x10000257, 8), (register, 0x4028, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x10000257, 8), (register, 0x4028, 8), (const, 0x14, 8) | inferred |
| 59 | 0x7b91cc | (unique, 0x100004c7, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7b91d4 | (unique, 0x1000010c, 4) = int2float((unique, 0x10000014, 4)) | (unique, 0x1000010c, 4) | (unique, 0x10000014, 4) | inferred |
| 61 | 0x7b91d4 | (unique, 0x10000014, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000014, 4) | (register, 0x50c0, 2) | inferred |
| 62 | 0x7b91dc | (unique, 0x2b00, 1) = float_less((unique, 0x1000010c, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000010c, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x7b91dc | if ((unique, 0x2b00, 1)) goto (ram, 0x7b9288, 1) |  | (ram, 0x7b9288, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x7b91e0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x7b91e0 | (register, 0x4030, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4030, 8) | (unique, 0x4c100, 2) | inferred |
| 66 | 0x7b91e0 | (unique, 0xbe00, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 67 | 0x7b91ec | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x7b91ec | (unique, 0x1000026f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000026f, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 69 | 0x7b91ec | (unique, 0x1000044f, 8) = ptradd((unique, 0x1000026f, 8), (register, 0x4030, 8), (const, 0x14, 8)) | (unique, 0x1000044f, 8) | (unique, 0x1000026f, 8), (register, 0x4030, 8), (const, 0x14, 8) | inferred |
| 70 | 0x7b91ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000044f, 8), (const, 0x2, 8) | inferred |
| 71 | 0x7b91f4 | (unique, 0x10000114, 4) = int2float((unique, 0x10000028, 4)) | (unique, 0x10000114, 4) | (unique, 0x10000028, 4) | inferred |
| 72 | 0x7b91f4 | (unique, 0x10000028, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000028, 4) | (register, 0x50c0, 2) | inferred |
| 73 | 0x7b91f8 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (unique, 0x10000114, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (unique, 0x10000114, 4) | inferred |
| 74 | 0x7b91fc | if ((register, 0x100, 1)) goto (ram, 0x7b9288, 1) |  | (ram, 0x7b9288, 1), (register, 0x100, 1) | inferred |
| 75 | 0x7b9204 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 76 | 0x7b9204 | (unique, 0x1000027f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000027f, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 77 | 0x7b9204 | (unique, 0x1000045f, 8) = ptradd((unique, 0x1000027f, 8), (register, 0x4028, 8), (const, 0x14, 8)) | (unique, 0x1000045f, 8) | (unique, 0x1000027f, 8), (register, 0x4028, 8), (const, 0x14, 8) | inferred |
| 78 | 0x7b9204 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000045f, 8), (const, 0x2, 8) | inferred |
| 79 | 0x7b920c | (unique, 0x1000011c, 4) = int2float((unique, 0x1000003c, 4)) | (unique, 0x1000011c, 4) | (unique, 0x1000003c, 4) | inferred |
| 80 | 0x7b920c | (unique, 0x1000003c, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x1000003c, 4) | (register, 0x50c0, 2) | inferred |
| 81 | 0x7b9214 | (unique, 0x2b00, 1) = float_less((unique, 0x1000011c, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000011c, 4), (register, 0x50a0, 4) | inferred |
| 82 | 0x7b9214 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b9288, 1) |  | (ram, 0x7b9288, 1), (unique, 0x2b00, 1) | inferred |
| 83 | 0x7b9218 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 84 | 0x7b921c | (unique, 0x100001f0, 2) = int_right((unique, 0x4a500, 2), (const, 0xe, 4)) | (unique, 0x100001f0, 2) | (unique, 0x4a500, 2), (const, 0xe, 4) | inferred |
| 85 | 0x7b9220 | (unique, 0x78c00, 4) = (unique, 0x10000192, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000192, 4), (const, 0x1, 4) | exact |
| 86 | 0x7b9220 | (unique, 0x10000192, 4) = int_zext((unique, 0x100001f0, 2)) | (unique, 0x10000192, 4) | (unique, 0x100001f0, 2) | inferred |
| 87 | 0x7b9224 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 88 | 0x7b9228 | if ((register, 0x105, 1)) goto (ram, 0x7b9258, 1) |  | (ram, 0x7b9258, 1), (register, 0x105, 1) | inferred |
| 89 | 0x7b9228 | (unique, 0x100001f8, 2) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100001f8, 2) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 90 | 0x7b922c | (register, 0x4028, 8) = int_sext((ram, 0xdbcbd4, 4)) | (register, 0x4028, 8) | (ram, 0xdbcbd4, 4) | inferred |
| 91 | 0x7b9230 | (unique, 0x74c00, 2) = int_or((unique, 0x100001f8, 2), (const, 0x4000, 2)) | (unique, 0x74c00, 2) | (unique, 0x100001f8, 2), (const, 0x4000, 2) | inferred |
| 92 | 0x7b9234 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 93 | 0x7b9234 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x128, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x128, 4) | inferred |
| 94 | 0x7b9234 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x128, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x128, 4) | inferred |
| 95 | 0x7b9234 | (unique, 0x100002df, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x100002df, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 96 | 0x7b9234 | (unique, 0xe300, 8) = ptradd((unique, 0x100002df, 8), (register, 0x4028, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002df, 8), (register, 0x4028, 8), (const, 0x2, 8) | inferred |
| 97 | 0x7b9238 | (unique, 0x22f00, 4) = (ram, 0xdbcbd4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdbcbd4, 4), (const, 0x1, 4) | exact |
| 98 | 0x7b923c | (unique, 0x22f00, 4) = (ram, 0xdbcbd4, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xdbcbd4, 4), (const, 0x2, 4) | exact |
| 99 | 0x7b9240 | (unique, 0x74a00, 2) = int_or((unique, 0x100001fc, 2), (const, 0xc000, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001fc, 2), (const, 0xc000, 2) | inferred |
| 100 | 0x7b9244 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 101 | 0x7b9244 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 102 | 0x7b9244 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x13e, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x13e, 4) | inferred |
| 103 | 0x7b9244 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x13e, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x13e, 4) | inferred |
| 104 | 0x7b9244 | (unique, 0x100002e7, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x100002e7, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 105 | 0x7b9244 | (unique, 0xe300, 8) = ptradd((unique, 0x100002e7, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002e7, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 106 | 0x7b9248 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 107 | 0x7b9248 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 108 | 0x7b9248 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x145, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x145, 4) | inferred |
| 109 | 0x7b9248 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x145, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x145, 4) | inferred |
| 110 | 0x7b9248 | (unique, 0x100002ef, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x100002ef, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 111 | 0x7b9248 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ef, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ef, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 112 | 0x7b924c | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 113 | 0x7b924c | (unique, 0x100001fc, 2) = subpiece((ram, 0xdbcbd4, 4), (const, 0x0, 4)) | (unique, 0x100001fc, 2) | (ram, 0xdbcbd4, 4), (const, 0x0, 4) | inferred |
| 114 | 0x7b924c | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x148, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x148, 4) | inferred |
| 115 | 0x7b924c | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x148, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x148, 4) | inferred |
| 116 | 0x7b9250 | (register, 0x4030, 4) = copy((const, 0x3, 4)) | (register, 0x4030, 4) | (const, 0x3, 4) | inferred |
| 117 | 0x7b9254 | branch((ram, 0x7b9280, 1)) |  | (ram, 0x7b9280, 1) | inferred |
| 118 | 0x7b9258 | (unique, 0x31300, 1) = int_equal((unique, 0x100001f0, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x100001f0, 2), (const, 0x0, 2) | inferred |
| 119 | 0x7b9258 | if ((unique, 0x31300, 1)) goto (ram, 0x7b9268, 1) |  | (ram, 0x7b9268, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x7b925c | (unique, 0x74a00, 2) = int_or((unique, 0x100001f8, 2), (const, 0x4000, 2)) | (unique, 0x74a00, 2) | (unique, 0x100001f8, 2), (const, 0x4000, 2) | inferred |
| 121 | 0x7b9260 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 122 | 0x7b9260 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x2fa, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x2fa, 4) | inferred |
| 123 | 0x7b9260 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x2fa, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x2fa, 4) | inferred |
| 124 | 0x7b9260 | (ram, 0xdbcbd4, 4) = indirect((ram, 0xdbcbd4, 4), (const, 0x2fa, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (const, 0x2fa, 4) | inferred |
| 125 | 0x7b9264 | branch((ram, 0x7b9288, 1)) |  | (ram, 0x7b9288, 1) | inferred |
| 126 | 0x7b9268 | (register, 0x4028, 8) = int_sext((ram, 0xdbcbd4, 4)) | (register, 0x4028, 8) | (ram, 0xdbcbd4, 4) | inferred |
| 127 | 0x7b926c | (unique, 0x74c00, 2) = int_or((unique, 0x100001f8, 2), (const, 0x4000, 2)) | (unique, 0x74c00, 2) | (unique, 0x100001f8, 2), (const, 0x4000, 2) | inferred |
| 128 | 0x7b9270 | (unique, 0x78c00, 4) = (ram, 0xdbcbd4, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdbcbd4, 4), (const, 0xffffffff, 4) | exact |
| 129 | 0x7b9274 | (unique, 0xb700, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0xb700, 8) | (unique, 0x78c00, 4) | inferred |
| 130 | 0x7b9274 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 131 | 0x7b9274 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x308, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x308, 4) | inferred |
| 132 | 0x7b9274 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x308, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x308, 4) | inferred |
| 133 | 0x7b9274 | (unique, 0x100002f7, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x100002f7, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 134 | 0x7b9274 | (unique, 0xe300, 8) = ptradd((unique, 0x100002f7, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f7, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 135 | 0x7b9278 | (register, 0x4030, 4) = copy((const, 0x1, 4)) | (register, 0x4030, 4) | (const, 0x1, 4) | inferred |
| 136 | 0x7b927c | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 137 | 0x7b927c | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x310, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x310, 4) | inferred |
| 138 | 0x7b927c | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x310, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x310, 4) | inferred |
| 139 | 0x7b927c | (unique, 0x100002ff, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x100002ff, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 140 | 0x7b927c | (unique, 0xe300, 8) = ptradd((unique, 0x100002ff, 8), (register, 0x4028, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ff, 8), (register, 0x4028, 8), (const, 0x2, 8) | inferred |
| 141 | 0x7b9280 | (unique, 0x23d00, 4) = (register, 0x4030, 4) + (ram, 0xdbcbd4, 4) | (unique, 0x23d00, 4) | (register, 0x4030, 4), (ram, 0xdbcbd4, 4) | exact |
| 142 | 0x7b9280 | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4) | inferred |
| 143 | 0x7b9280 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 144 | 0x7b9280 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 145 | 0x7b9288 | (unique, 0x23700, 8) = (register, 0x4010, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8) | exact |
| 146 | 0x7b9288 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0... | inferred |
| 147 | 0x7b9288 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0... | inferred |
| 148 | 0x7b9288 | (ram, 0xdbcbd4, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (unique, 0x23d00, 4), (ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0... | inferred |
| 149 | 0x7b928c | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x7b9290 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 151 | 0x7b9294 | if ((register, 0x108, 1)) goto (ram, 0x7b91a8, 1) |  | (ram, 0x7b91a8, 1), (register, 0x108, 1) | inferred |
| 152 | 0x7b9298 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 153 | 0x7b9298 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 154 | 0x7b9298 | (ram, 0xdbcbd4, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | inferred |
| 155 | 0x7b929c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004ef, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004ef, 4) | inferred |
| 156 | 0x7b929c | if ((unique, 0x2400, 1)) goto (ram, 0x7b93c8, 1) |  | (ram, 0x7b93c8, 1), (unique, 0x2400, 1) | inferred |
| 157 | 0x7b92a0 | (unique, 0x100002d7, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc53c, 8)) | (unique, 0x100002d7, 8) | (const, 0x0, 8), (const, 0xdbc53c, 8) | inferred |
| 158 | 0x7b92a4 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 159 | 0x7b92a8 | (unique, 0x100003bf, 8) = ptradd((unique, 0x100002d7, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100002d7, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 160 | 0x7b92a8 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100003bf, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7b92a8 | (unique, 0x24100, 8) = ptradd((unique, 0x100003c7, 8), (register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c7, 8), (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 162 | 0x7b92ac | (unique, 0x1000023f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x1000023f, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 163 | 0x7b92ac | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023f, 8), (const, 0x2, 8) | inferred |
| 164 | 0x7b92b0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 165 | 0x7b92b0 | (register, 0x4028, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4028, 8) | (unique, 0x4c100, 2) | inferred |
| 166 | 0x7b92b0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 167 | 0x7b92b0 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x7b92b0 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 169 | 0x7b92b0 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 170 | 0x7b92b0 | (ram, 0xdbcbd4, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | inferred |
| 171 | 0x7b92b8 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0x100004d7, 8) | exact |
| 172 | 0x7b92b8 | (unique, 0x1000025f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000025f, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 173 | 0x7b92b8 | (unique, 0x1a5100, 8) = ptradd((unique, 0x1000025f, 8), (register, 0x4028, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x1000025f, 8), (register, 0x4028, 8), (const, 0x14, 8) | inferred |
| 174 | 0x7b92b8 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7b92c0 | (unique, 0x10000124, 4) = int2float((unique, 0x10000050, 4)) | (unique, 0x10000124, 4) | (unique, 0x10000050, 4) | inferred |
| 176 | 0x7b92c0 | (unique, 0x10000050, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000050, 4) | (register, 0x50c0, 2) | inferred |
| 177 | 0x7b92c4 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (unique, 0x10000124, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x10000124, 4) | inferred |
| 178 | 0x7b92c8 | if ((register, 0x100, 1)) goto (ram, 0x7b93b8, 1) |  | (ram, 0x7b93b8, 1), (register, 0x100, 1) | inferred |
| 179 | 0x7b92cc | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x100004df, 8) | exact |
| 180 | 0x7b92cc | (unique, 0x1000050f, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x1000050f, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 181 | 0x7b92cc | (unique, 0x100004df, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7b92cc | (register, 0x4028, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4028, 8) | (unique, 0x4c300, 2) | inferred |
| 183 | 0x7b92cc | (register, 0x4028, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4028, 8) | (unique, 0x4c300, 2) | inferred |
| 184 | 0x7b92cc | (unique, 0xcb00, 8) = cast((unique, 0x1000050f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000050f, 8) | inferred |
| 185 | 0x7b92d0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 186 | 0x7b92d0 | (register, 0x4030, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4030, 8) | (unique, 0x4c100, 2) | inferred |
| 187 | 0x7b92d0 | (unique, 0xbe00, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 188 | 0x7b92e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 189 | 0x7b92e0 | (unique, 0x1000028f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000028f, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 190 | 0x7b92e0 | (unique, 0x1000046f, 8) = ptradd((unique, 0x1000028f, 8), (register, 0x4028, 8), (const, 0x14, 8)) | (unique, 0x1000046f, 8) | (unique, 0x1000028f, 8), (register, 0x4028, 8), (const, 0x14, 8) | inferred |
| 191 | 0x7b92e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000046f, 8), (const, 0x2, 8) | inferred |
| 192 | 0x7b92e4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 193 | 0x7b92e4 | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 194 | 0x7b92e4 | (unique, 0x1000047f, 8) = ptradd((unique, 0x1000029f, 8), (register, 0x4030, 8), (const, 0x14, 8)) | (unique, 0x1000047f, 8) | (unique, 0x1000029f, 8), (register, 0x4030, 8), (const, 0x14, 8) | inferred |
| 195 | 0x7b92e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000047f, 8), (const, 0x2, 8) | inferred |
| 196 | 0x7b92f0 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x3d00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 197 | 0x7b92f0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 198 | 0x7b92f0 | (unique, 0x3b200, 2) = phi((unique, 0x100004f7, 2), (unique, 0x100004f9, 2)) | (unique, 0x3b200, 2) | (unique, 0x100004f7, 2), (unique, 0x100004f9, 2) | inferred |
| 199 | 0x7b92f0 | (unique, 0x100004f7, 2) = copy((unique, 0x4c300, 2)) | (unique, 0x100004f7, 2) | (unique, 0x4c300, 2) | inferred |
| 200 | 0x7b92f0 | (unique, 0x100004f9, 2) = copy((unique, 0x4c100, 2)) | (unique, 0x100004f9, 2) | (unique, 0x4c100, 2) | inferred |
| 201 | 0x7b92f4 | (register, 0x4038, 8) = int_sext((unique, 0x3b200, 2)) | (register, 0x4038, 8) | (unique, 0x3b200, 2) | inferred |
| 202 | 0x7b92fc | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 203 | 0x7b92fc | (unique, 0x100002af, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100002af, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 204 | 0x7b92fc | (unique, 0x1000048f, 8) = ptradd((unique, 0x100002af, 8), (register, 0x4038, 8), (const, 0x14, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100002af, 8), (register, 0x4038, 8), (const, 0x14, 8) | inferred |
| 205 | 0x7b92fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000048f, 8), (const, 0x2, 8) | inferred |
| 206 | 0x7b9300 | (unique, 0x4100, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 207 | 0x7b9300 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 208 | 0x7b9300 | (unique, 0x3b200, 2) = phi((unique, 0x100004fb, 2), (unique, 0x100004fd, 2)) | (unique, 0x3b200, 2) | (unique, 0x100004fb, 2), (unique, 0x100004fd, 2) | inferred |
| 209 | 0x7b9300 | (unique, 0x100004fb, 2) = copy((unique, 0x4c300, 2)) | (unique, 0x100004fb, 2) | (unique, 0x4c300, 2) | inferred |
| 210 | 0x7b9300 | (unique, 0x100004fd, 2) = copy((unique, 0x4c100, 2)) | (unique, 0x100004fd, 2) | (unique, 0x4c100, 2) | inferred |
| 211 | 0x7b9308 | (unique, 0x1000012c, 4) = int2float((unique, 0x10000064, 4)) | (unique, 0x1000012c, 4) | (unique, 0x10000064, 4) | inferred |
| 212 | 0x7b9308 | (unique, 0x10000064, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000064, 4) | (register, 0x50c0, 2) | inferred |
| 213 | 0x7b9310 | (unique, 0x2b00, 1) = float_less((unique, 0x1000012c, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000012c, 4), (register, 0x50a0, 4) | inferred |
| 214 | 0x7b9310 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b93b8, 1) |  | (ram, 0x7b93b8, 1), (unique, 0x2b00, 1) | inferred |
| 215 | 0x7b9314 | (register, 0x4030, 8) = int_sext((unique, 0x3b200, 2)) | (register, 0x4030, 8) | (unique, 0x3b200, 2) | inferred |
| 216 | 0x7b931c | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 217 | 0x7b931c | (unique, 0x100002bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100002bf, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 218 | 0x7b931c | (unique, 0x1000049f, 8) = ptradd((unique, 0x100002bf, 8), (register, 0x4030, 8), (const, 0x14, 8)) | (unique, 0x1000049f, 8) | (unique, 0x100002bf, 8), (register, 0x4030, 8), (const, 0x14, 8) | inferred |
| 219 | 0x7b931c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000049f, 8), (const, 0x2, 8) | inferred |
| 220 | 0x7b9324 | (unique, 0x10000134, 4) = int2float((unique, 0x10000078, 4)) | (unique, 0x10000134, 4) | (unique, 0x10000078, 4) | inferred |
| 221 | 0x7b9324 | (unique, 0x10000078, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000078, 4) | (register, 0x50c0, 2) | inferred |
| 222 | 0x7b9328 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (unique, 0x10000134, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (unique, 0x10000134, 4) | inferred |
| 223 | 0x7b932c | if ((register, 0x100, 1)) goto (ram, 0x7b93b8, 1) |  | (ram, 0x7b93b8, 1), (register, 0x100, 1) | inferred |
| 224 | 0x7b9334 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0x100004e7, 8) | exact |
| 225 | 0x7b9334 | (unique, 0x10000267, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000267, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 226 | 0x7b9334 | (unique, 0x1a5100, 8) = ptradd((unique, 0x10000267, 8), (register, 0x4028, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x10000267, 8), (register, 0x4028, 8), (const, 0x14, 8) | inferred |
| 227 | 0x7b9334 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7b933c | (unique, 0x1000013c, 4) = int2float((unique, 0x1000008c, 4)) | (unique, 0x1000013c, 4) | (unique, 0x1000008c, 4) | inferred |
| 229 | 0x7b933c | (unique, 0x1000008c, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x1000008c, 4) | (register, 0x50c0, 2) | inferred |
| 230 | 0x7b9344 | (unique, 0x2b00, 1) = float_less((unique, 0x1000013c, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000013c, 4), (register, 0x5060, 4) | inferred |
| 231 | 0x7b9344 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b93b8, 1) |  | (ram, 0x7b93b8, 1), (unique, 0x2b00, 1) | inferred |
| 232 | 0x7b9348 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 233 | 0x7b934c | (unique, 0x100001f4, 2) = int_right((unique, 0x4a500, 2), (const, 0xe, 4)) | (unique, 0x100001f4, 2) | (unique, 0x4a500, 2), (const, 0xe, 4) | inferred |
| 234 | 0x7b9350 | (unique, 0x78c00, 4) = (unique, 0x100001cc, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x100001cc, 4), (const, 0x1, 4) | exact |
| 235 | 0x7b9350 | (unique, 0x100001cc, 4) = int_zext((unique, 0x100001f4, 2)) | (unique, 0x100001cc, 4) | (unique, 0x100001f4, 2) | inferred |
| 236 | 0x7b9354 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 237 | 0x7b9358 | if ((register, 0x105, 1)) goto (ram, 0x7b9388, 1) |  | (ram, 0x7b9388, 1), (register, 0x105, 1) | inferred |
| 238 | 0x7b9358 | (unique, 0x10000208, 2) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000208, 2) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 239 | 0x7b935c | (register, 0x4028, 8) = int_sext((ram, 0xdbcbd4, 4)) | (register, 0x4028, 8) | (ram, 0xdbcbd4, 4) | inferred |
| 240 | 0x7b9360 | (unique, 0x74c00, 2) = int_or((unique, 0x10000208, 2), (const, 0x8000, 2)) | (unique, 0x74c00, 2) | (unique, 0x10000208, 2), (const, 0x8000, 2) | inferred |
| 241 | 0x7b9364 | *((unique, 0xe300, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a500, 2) | exact |
| 242 | 0x7b9364 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x261, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x261, 4) | inferred |
| 243 | 0x7b9364 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x261, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x261, 4) | inferred |
| 244 | 0x7b9364 | (unique, 0x10000307, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x10000307, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 245 | 0x7b9364 | (unique, 0xe300, 8) = ptradd((unique, 0x10000307, 8), (register, 0x4028, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000307, 8), (register, 0x4028, 8), (const, 0x2, 8) | inferred |
| 246 | 0x7b9368 | (unique, 0x22f00, 4) = (ram, 0xdbcbd4, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdbcbd4, 4), (const, 0x1, 4) | exact |
| 247 | 0x7b936c | (unique, 0x22f00, 4) = (ram, 0xdbcbd4, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xdbcbd4, 4), (const, 0x2, 4) | exact |
| 248 | 0x7b9370 | (unique, 0x74a00, 2) = int_or((unique, 0x1000020c, 2), (const, 0xc000, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000020c, 2), (const, 0xc000, 2) | inferred |
| 249 | 0x7b9374 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 250 | 0x7b9374 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 251 | 0x7b9374 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x277, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x277, 4) | inferred |
| 252 | 0x7b9374 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x277, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x277, 4) | inferred |
| 253 | 0x7b9374 | (unique, 0x1000030f, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x1000030f, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 254 | 0x7b9374 | (unique, 0xe300, 8) = ptradd((unique, 0x1000030f, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030f, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 255 | 0x7b9378 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 256 | 0x7b9378 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 257 | 0x7b9378 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x27e, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x27e, 4) | inferred |
| 258 | 0x7b9378 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x27e, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x27e, 4) | inferred |
| 259 | 0x7b9378 | (unique, 0x10000317, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x10000317, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 260 | 0x7b9378 | (unique, 0xe300, 8) = ptradd((unique, 0x10000317, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000317, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 261 | 0x7b937c | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 262 | 0x7b937c | (unique, 0x1000020c, 2) = subpiece((ram, 0xdbcbd4, 4), (const, 0x0, 4)) | (unique, 0x1000020c, 2) | (ram, 0xdbcbd4, 4), (const, 0x0, 4) | inferred |
| 263 | 0x7b937c | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x281, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x281, 4) | inferred |
| 264 | 0x7b937c | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x281, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x281, 4) | inferred |
| 265 | 0x7b9380 | (register, 0x4030, 4) = copy((const, 0x3, 4)) | (register, 0x4030, 4) | (const, 0x3, 4) | inferred |
| 266 | 0x7b9384 | branch((ram, 0x7b93b0, 1)) |  | (ram, 0x7b93b0, 1) | inferred |
| 267 | 0x7b9388 | (unique, 0x31300, 1) = int_equal((unique, 0x100001f4, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x100001f4, 2), (const, 0x0, 2) | inferred |
| 268 | 0x7b9388 | if ((unique, 0x31300, 1)) goto (ram, 0x7b9398, 1) |  | (ram, 0x7b9398, 1), (unique, 0x31300, 1) | inferred |
| 269 | 0x7b938c | (unique, 0x74a00, 2) = int_or((unique, 0x10000208, 2), (const, 0x8000, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000208, 2), (const, 0x8000, 2) | inferred |
| 270 | 0x7b9390 | *((unique, 0x24100, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x74a00, 2) | exact |
| 271 | 0x7b9390 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x2dd, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x2dd, 4) | inferred |
| 272 | 0x7b9390 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x2dd, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x2dd, 4) | inferred |
| 273 | 0x7b9390 | (ram, 0xdbcbd4, 4) = indirect((ram, 0xdbcbd4, 4), (const, 0x2dd, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (const, 0x2dd, 4) | inferred |
| 274 | 0x7b9394 | branch((ram, 0x7b93b8, 1)) |  | (ram, 0x7b93b8, 1) | inferred |
| 275 | 0x7b9398 | (register, 0x4028, 8) = int_sext((ram, 0xdbcbd4, 4)) | (register, 0x4028, 8) | (ram, 0xdbcbd4, 4) | inferred |
| 276 | 0x7b939c | (unique, 0x74c00, 2) = int_or((unique, 0x10000208, 2), (const, 0x8000, 2)) | (unique, 0x74c00, 2) | (unique, 0x10000208, 2), (const, 0x8000, 2) | inferred |
| 277 | 0x7b93a0 | (unique, 0x78c00, 4) = (ram, 0xdbcbd4, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdbcbd4, 4), (const, 0xffffffff, 4) | exact |
| 278 | 0x7b93a4 | (unique, 0xb700, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0xb700, 8) | (unique, 0x78c00, 4) | inferred |
| 279 | 0x7b93a4 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 280 | 0x7b93a4 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x2eb, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x2eb, 4) | inferred |
| 281 | 0x7b93a4 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x2eb, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x2eb, 4) | inferred |
| 282 | 0x7b93a4 | (unique, 0x1000031f, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x1000031f, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 283 | 0x7b93a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000031f, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031f, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 284 | 0x7b93a8 | (register, 0x4030, 4) = copy((const, 0x1, 4)) | (register, 0x4030, 4) | (const, 0x1, 4) | inferred |
| 285 | 0x7b93ac | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 286 | 0x7b93ac | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x2f3, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x2f3, 4) | inferred |
| 287 | 0x7b93ac | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x2f3, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x2f3, 4) | inferred |
| 288 | 0x7b93ac | (unique, 0x10000327, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x10000327, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 289 | 0x7b93ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000327, 8), (register, 0x4028, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000327, 8), (register, 0x4028, 8), (const, 0x2, 8) | inferred |
| 290 | 0x7b93b0 | (unique, 0x23d00, 4) = (register, 0x4030, 4) + (ram, 0xdbcbd4, 4) | (unique, 0x23d00, 4) | (register, 0x4030, 4), (ram, 0xdbcbd4, 4) | exact |
| 291 | 0x7b93b0 | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4) | inferred |
| 292 | 0x7b93b0 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 293 | 0x7b93b0 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 294 | 0x7b93b8 | (unique, 0x23700, 8) = (register, 0x4010, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8) | exact |
| 295 | 0x7b93b8 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (ram, 0... | inferred |
| 296 | 0x7b93b8 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0xdb697c, 4), (ram, 0... | inferred |
| 297 | 0x7b93b8 | (ram, 0xdbcbd4, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (unique, 0x23d00, 4), (ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4), (ram, 0... | inferred |
| 298 | 0x7b93bc | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 299 | 0x7b93c0 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 300 | 0x7b93c4 | if ((register, 0x108, 1)) goto (ram, 0x7b92b0, 1) |  | (ram, 0x7b92b0, 1), (register, 0x108, 1) | inferred |
| 301 | 0x7b93c8 | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 302 | 0x7b93c8 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 303 | 0x7b93c8 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 304 | 0x7b93c8 | (ram, 0xdbcbd4, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | inferred |
| 305 | 0x7b93cc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 306 | 0x7b93d0 | if ((register, 0x108, 1)) goto (ram, 0x7b9180, 1) |  | (ram, 0x7b9180, 1), (register, 0x108, 1) | inferred |
| 307 | 0x7b93d4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 308 | 0x7b93d8 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 309 | 0x7b93dc | if ((register, 0x108, 1)) goto (ram, 0x7b916c, 1) |  | (ram, 0x7b916c, 1), (register, 0x108, 1) | inferred |
| 310 | 0x7b93e4 | return  |  | (const, 0x0, 8) | inferred |
| 311 | 0x7b93e4 | (ram, 0xdb6978, 4) = copy((ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4) | inferred |
| 312 | 0x7b93e4 | (ram, 0xdb697c, 4) = copy((ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4) | inferred |
| 313 | 0x7b93e4 | (ram, 0xdbcbd4, 4) = copy((ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9100\n0x7b9168"]
    BB1["Block 1\n0x7b916c\n0x7b917c"]
    BB2["Block 2\n0x7b9180\n0x7b9194"]
    BB3["Block 3\n0x7b9198\n0x7b91a4"]
    BB4["Block 4\n0x7b91a8\n0x7b91c0"]
    BB5["Block 5\n0x7b91c4\n0x7b91dc"]
    BB6["Block 6\n0x7b91e0\n0x7b91fc"]
    BB7["Block 7\n0x7b9200\n0x7b9214"]
    BB8["Block 8\n0x7b9218\n0x7b9228"]
    BB9["Block 9\n0x7b9258\n0x7b9258"]
    BB10["Block 10\n0x7b925c\n0x7b9264"]
    BB11["Block 11\n0x7b9268\n0x7b927c"]
    BB12["Block 12\n0x7b922c\n0x7b9254"]
    BB13["Block 13\n0x7b9280\n0x7b9284"]
    BB14["Block 14\n0x7b9288\n0x7b9294"]
    BB15["Block 15\n0x7b9298\n0x7b929c"]
    BB16["Block 16\n0x7b92a0\n0x7b92ac"]
    BB17["Block 17\n0x7b92b0\n0x7b92c8"]
    BB18["Block 18\n0x7b92cc\n0x7b92f0"]
    BB19["Block 19\n0x7b92f0\n0x7b92f0"]
    BB20["Block 20\n0x7b92f0\n0x7b9300"]
    BB21["Block 21\n0x7b9300\n0x7b9300"]
    BB22["Block 22\n0x7b9300\n0x7b9310"]
    BB23["Block 23\n0x7b9314\n0x7b932c"]
    BB24["Block 24\n0x7b9330\n0x7b9344"]
    BB25["Block 25\n0x7b9348\n0x7b9358"]
    BB26["Block 26\n0x7b9388\n0x7b9388"]
    BB27["Block 27\n0x7b938c\n0x7b9394"]
    BB28["Block 28\n0x7b9398\n0x7b93ac"]
    BB29["Block 29\n0x7b935c\n0x7b9384"]
    BB30["Block 30\n0x7b93b0\n0x7b93b4"]
    BB31["Block 31\n0x7b93b8\n0x7b93c4"]
    BB32["Block 32\n0x7b93c8\n0x7b93d0"]
    BB33["Block 33\n0x7b93d4\n0x7b93dc"]
    BB34["Block 34\n0x7b93e0\n0x7b93e4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB4
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB17
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB2
    BB33 -->|"branch false"| BB1
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9100 | 0x7b9168 | 0 | 1 |
| 1 | 0x7b916c | 0x7b917c | 2 | 1 |
| 2 | 0x7b9180 | 0x7b9194 | 2 | 2 |
| 3 | 0x7b9198 | 0x7b91a4 | 1 | 1 |
| 4 | 0x7b91a8 | 0x7b91c0 | 2 | 2 |
| 5 | 0x7b91c4 | 0x7b91dc | 1 | 2 |
| 6 | 0x7b91e0 | 0x7b91fc | 1 | 2 |
| 7 | 0x7b9200 | 0x7b9214 | 1 | 2 |
| 8 | 0x7b9218 | 0x7b9228 | 1 | 2 |
| 9 | 0x7b9258 | 0x7b9258 | 1 | 2 |
| 10 | 0x7b925c | 0x7b9264 | 1 | 1 |
| 11 | 0x7b9268 | 0x7b927c | 1 | 1 |
| 12 | 0x7b922c | 0x7b9254 | 1 | 1 |
| 13 | 0x7b9280 | 0x7b9284 | 2 | 1 |
| 14 | 0x7b9288 | 0x7b9294 | 6 | 2 |
| 15 | 0x7b9298 | 0x7b929c | 2 | 2 |
| 16 | 0x7b92a0 | 0x7b92ac | 1 | 1 |
| 17 | 0x7b92b0 | 0x7b92c8 | 2 | 2 |
| 18 | 0x7b92cc | 0x7b92f0 | 1 | 2 |
| 19 | 0x7b92f0 | 0x7b92f0 | 1 | 1 |
| 20 | 0x7b92f0 | 0x7b9300 | 2 | 2 |
| 21 | 0x7b9300 | 0x7b9300 | 1 | 1 |
| 22 | 0x7b9300 | 0x7b9310 | 2 | 2 |
| 23 | 0x7b9314 | 0x7b932c | 1 | 2 |
| 24 | 0x7b9330 | 0x7b9344 | 1 | 2 |
| 25 | 0x7b9348 | 0x7b9358 | 1 | 2 |
| 26 | 0x7b9388 | 0x7b9388 | 1 | 2 |
| 27 | 0x7b938c | 0x7b9394 | 1 | 1 |
| 28 | 0x7b9398 | 0x7b93ac | 1 | 1 |
| 29 | 0x7b935c | 0x7b9384 | 1 | 1 |
| 30 | 0x7b93b0 | 0x7b93b4 | 2 | 1 |
| 31 | 0x7b93b8 | 0x7b93c4 | 6 | 2 |
| 32 | 0x7b93c8 | 0x7b93d0 | 2 | 2 |
| 33 | 0x7b93d4 | 0x7b93dc | 1 | 2 |
| 34 | 0x7b93e0 | 0x7b93e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9100\n0x7b916b"]
    BB1["Block 1\n0x7b916c\n0x7b917f"]
    BB2["Block 2\n0x7b9180\n0x7b9197"]
    BB3["Block 3\n0x7b9198\n0x7b91a7"]
    BB4["Block 4\n0x7b91a8\n0x7b91c3"]
    BB5["Block 5\n0x7b91c4\n0x7b91df"]
    BB6["Block 6\n0x7b91e0\n0x7b91ff"]
    BB7["Block 7\n0x7b9200\n0x7b9217"]
    BB8["Block 8\n0x7b9218\n0x7b922b"]
    BB9["Block 9\n0x7b922c\n0x7b9257"]
    BB10["Block 10\n0x7b9258\n0x7b925b"]
    BB11["Block 11\n0x7b925c\n0x7b9267"]
    BB12["Block 12\n0x7b9268\n0x7b927f"]
    BB13["Block 13\n0x7b9280\n0x7b9287"]
    BB14["Block 14\n0x7b9288\n0x7b9297"]
    BB15["Block 15\n0x7b9298\n0x7b929f"]
    BB16["Block 16\n0x7b92a0\n0x7b92af"]
    BB17["Block 17\n0x7b92b0\n0x7b92cb"]
    BB18["Block 18\n0x7b92cc\n0x7b9313"]
    BB19["Block 19\n0x7b9314\n0x7b932f"]
    BB20["Block 20\n0x7b9330\n0x7b9347"]
    BB21["Block 21\n0x7b9348\n0x7b935b"]
    BB22["Block 22\n0x7b935c\n0x7b9387"]
    BB23["Block 23\n0x7b9388\n0x7b938b"]
    BB24["Block 24\n0x7b938c\n0x7b9397"]
    BB25["Block 25\n0x7b9398\n0x7b93af"]
    BB26["Block 26\n0x7b93b0\n0x7b93b7"]
    BB27["Block 27\n0x7b93b8\n0x7b93c7"]
    BB28["Block 28\n0x7b93c8\n0x7b93d3"]
    BB29["Block 29\n0x7b93d4\n0x7b93df"]
    BB30["Block 30\n0x7b93e0\n0x7b93e7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB4
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB17
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB1
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b9100 | 0x7b916b | 27 |
| 1 | 0x7b916c | 0x7b917f | 5 |
| 2 | 0x7b9180 | 0x7b9197 | 6 |
| 3 | 0x7b9198 | 0x7b91a7 | 4 |
| 4 | 0x7b91a8 | 0x7b91c3 | 7 |
| 5 | 0x7b91c4 | 0x7b91df | 7 |
| 6 | 0x7b91e0 | 0x7b91ff | 8 |
| 7 | 0x7b9200 | 0x7b9217 | 6 |
| 8 | 0x7b9218 | 0x7b922b | 5 |
| 9 | 0x7b922c | 0x7b9257 | 11 |
| 10 | 0x7b9258 | 0x7b925b | 1 |
| 11 | 0x7b925c | 0x7b9267 | 3 |
| 12 | 0x7b9268 | 0x7b927f | 6 |
| 13 | 0x7b9280 | 0x7b9287 | 2 |
| 14 | 0x7b9288 | 0x7b9297 | 4 |
| 15 | 0x7b9298 | 0x7b929f | 2 |
| 16 | 0x7b92a0 | 0x7b92af | 4 |
| 17 | 0x7b92b0 | 0x7b92cb | 7 |
| 18 | 0x7b92cc | 0x7b9313 | 18 |
| 19 | 0x7b9314 | 0x7b932f | 7 |
| 20 | 0x7b9330 | 0x7b9347 | 6 |
| 21 | 0x7b9348 | 0x7b935b | 5 |
| 22 | 0x7b935c | 0x7b9387 | 11 |
| 23 | 0x7b9388 | 0x7b938b | 1 |
| 24 | 0x7b938c | 0x7b9397 | 3 |
| 25 | 0x7b9398 | 0x7b93af | 6 |
| 26 | 0x7b93b0 | 0x7b93b7 | 2 |
| 27 | 0x7b93b8 | 0x7b93c7 | 4 |
| 28 | 0x7b93c8 | 0x7b93d3 | 3 |
| 29 | 0x7b93d4 | 0x7b93df | 3 |
| 30 | 0x7b93e0 | 0x7b93e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 8 | 13 |
| 4 | 14 |
| 2 | 15 |
| 15 | 16 |
| 17 | 18 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 25 | 30 |
| 32 | 33 |
| 33 | 34 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillQuadsAndTrianglesList["FillQuadsAndTrianglesList"]
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> FillQuadsAndTrianglesList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d80` | — | — | INDIRECTION | No | Yes |
| `0x908118` | — | — | DATA | No | Yes |
| `0x7b8bd0` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWaterLevel::FillQuadsAndTrianglesList | CWaterLevel | WRITE | Yes | Yes |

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

