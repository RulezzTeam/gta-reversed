# Function: `RenderDetailedSeaBedSegment`

> **Qualified Name:** `CWaterLevel::RenderDetailedSeaBedSegment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bbabc` |
| **Signature** | `void RenderDetailedSeaBedSegment(Int32 BlockX, Int32 BlockY, float MinX, float MaxX, float MinY, float MaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x7bbabc` .. `0x7bbca3` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1957
DWARF DIE: 11e6120
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bbabc
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderDetailedSeaBedSegment(Int32 BlockX, Int32 BlockY, float MinX, float MaxX, float MinY, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 * TYPE: bool | bool
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WaterLevel.cpp:1957
   DWARF DIE: 11e6120
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::RenderDetailedSeaBedSegment
               (Int32 BlockX,Int32 BlockY,float MinX,float MaxX,float MinY,float MaxY)

{
  bool bVar1;
  RwImVertexIndex RVar2;
  long lVar3;
  RwReal *pRVar4;
  RwImVertexIndex *pRVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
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
  
                    /* Unresolved local var: Int32 DivideX@[???]
                       Unresolved local var: Int32 DivideY@[???] */
  fVar10 = MaxX - MinX;
  fVar11 = MaxY - MinY;
  iVar7 = (int)(fVar10 * 4.0);
  iVar8 = (int)(fVar11 * 4.0);
  if (iVar7 < 2) {
    iVar7 = 1;
  }
  if (iVar8 < 2) {
    iVar8 = 1;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 X@[???] */
  if (0 < iVar7) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 Y@[???] */
    iVar9 = 0;
    do {
      while (iVar8 < 1) {
        iVar9 = iVar9 + 1;
        if (iVar7 <= iVar9) {
          return;
        }
      }
      fVar12 = (float)iVar9;
      iVar9 = iVar9 + 1;
      lVar3 = (long)TempBufferVerticesStored;
      fVar13 = (fVar10 * fVar12) / (float)iVar7 + MinX;
      fVar15 = (fVar10 * (float)iVar9) / (float)iVar7 + MinX;
      fVar12 = fVar13 * 8.0;
      fVar14 = fVar15 * 8.0;
      TempBufferVerticesStored = (iVar8 + -1) * 4 + 4 + TempBufferVerticesStored;
      fVar13 = (fVar13 + (float)BlockX) * 500.0 + -3000.0;
      pRVar4 = &TempVertexBuffer.m_3d[lVar3 + 3].texCoords.v;
      pRVar5 = TempBufferRenderIndexList + (long)TempBufferIndicesStored + 3;
      fVar15 = (fVar15 + (float)BlockX) * 500.0 + -3000.0;
      iVar6 = 1;
      do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: float LMinX@[???]
                       Unresolved local var: float LMaxX@[???]
                       Unresolved local var: float LMaxY@[???]
                       Unresolved local var: float LMinY@[???] */
        fVar16 = (fVar11 * (float)iVar6) / (float)iVar8 + MinY;
        fVar17 = (fVar11 * (float)(iVar6 + -1)) / (float)iVar8 + MinY;
        fVar18 = fVar16 * 8.0;
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
        fVar19 = fVar17 * 8.0;
                    /* Begin: lexical_block_0_0_0_1 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
        RVar2 = (RwImVertexIndex)lVar3;
        fVar16 = (fVar16 + (float)BlockY) * 500.0 + -3000.0;
        fVar17 = (fVar17 + (float)BlockY) * 500.0 + -3000.0;
        pRVar4[-0x21] = -70.0;
                    /* Begin: lexical_block_0_0_0_2
                       Unresolved local var: RwRGBA tempRGBA@[???] */
        pRVar4[-0x1d] = -2.7689643e+38;
        pRVar4[-0x18] = -70.0;
                    /* Begin: lexical_block_0_0_0_3
                       Unresolved local var: RwRGBA tempRGBA@[???] */
        pRVar4[-0x14] = -2.7689643e+38;
                    /* Begin: lexical_block_0_0_0_4 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
        pRVar4[-0xf] = -70.0;
                    /* Begin: lexical_block_0_0_0_5
                       Unresolved local var: RwRGBA tempRGBA@[???] */
        pRVar4[-0xb] = -2.7689643e+38;
        ((RwTexCoords *)(pRVar4 + -1))->u = fVar14;
                    /* Begin: lexical_block_0_0_0_6 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
        pRVar4[-6] = -70.0;
                    /* Begin: lexical_block_0_0_0_7
                       Unresolved local var: RwRGBA tempRGBA@[???] */
        pRVar4[-2] = -2.7689643e+38;
        pRVar5[-3] = RVar2;
        lVar3 = lVar3 + 4;
        pRVar5[-2] = RVar2 + 1;
        pRVar5[-1] = RVar2 + 2;
        *pRVar5 = RVar2 + 3;
        pRVar5[1] = RVar2 + 1;
        pRVar5[2] = RVar2 + 2;
        pRVar4[-0x13] = fVar12;
        pRVar4[-0x12] = fVar18;
        *pRVar4 = fVar18;
        pRVar4[-0x1c] = fVar12;
        pRVar4[-0x1b] = fVar19;
        pRVar4[-0x1a] = fVar13;
        pRVar4[-0x19] = fVar16;
        pRVar4[-10] = fVar14;
        pRVar4[-9] = fVar19;
        pRVar4[-8] = fVar15;
        pRVar4[-7] = fVar16;
        pRVar4[-0x23] = fVar13;
        pRVar4[-0x22] = fVar17;
        pRVar4[-0x11] = fVar15;
        pRVar4[-0x10] = fVar17;
        pRVar4 = pRVar4 + 0x24;
        pRVar5 = pRVar5 + 6;
        bVar1 = iVar6 < iVar8;
        iVar6 = iVar6 + 1;
      } while (bVar1);
      TempBufferIndicesStored = (iVar8 + -1) * 6 + 6 + TempBufferIndicesStored;
    } while (iVar9 < iVar7);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bbac0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1 | `0x7bbac4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2 | `0x7bbac8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 3 | `0x7bbac8` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 4 | `0x7bbacc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 5 | `0x7bbacc` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 6 | `0x7bbad4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 7 | `0x7bbad4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7bbad4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 9 | `0x7bbad4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7bbadc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 11 | `0x7bbadc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7bbadc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x7bbadc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7bbae4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 15 | `0x7bbae4` | **CBRANCH** | `` | `(ram, 0x7bbc9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7bbae8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x3c500, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x7bbaf4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 18 | `0x7bbb0c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Integer multiplication |
| 19 | `0x7bbb0c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x6, 4)` | Integer addition |
| 20 | `0x7bbb2c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x7bbb34` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x7bbb38` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x3c500, 4)` | P-code operation |
| 23 | `0x7bbb3c` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x3c500, 4)` | P-code operation |
| 24 | `0x7bbb40` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 25 | `0x7bbb4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x7bbb58` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7bbb58` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (unique, 0x23d00, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7bbb58` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (unique, 0x23d00, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7bbb5c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 30 | `0x7bbb5c` | **CBRANCH** | `` | `(ram, 0x7bbc90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7bbb60` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 32 | `0x7bbb64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x7bbb68` | **INT_SEXT** | `(register, 0x4008, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x7bbb6c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x7bbb70` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 36 | `0x7bbb74` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 37 | `0x7bbb78` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point division |
| 38 | `0x7bbb7c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 39 | `0x7bbb80` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point addition |
| 40 | `0x7bbb84` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5080, 4)` | Floating-point division |
| 41 | `0x7bbb88` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point addition |
| 42 | `0x7bbb8c` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x52a0, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 43 | `0x7bbb90` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x52a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 44 | `0x7bbb9c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 45 | `0x7bbba0` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 46 | `0x7bbba4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (ram, 0xe206fc, 4)` | Integer addition |
| 47 | `0x7bbba8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 48 | `0x7bbba8` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 49 | `0x7bbbac` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7bbbac` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x10000035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7bbbac` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Integer addition |
| 52 | `0x7bbbac` | **PTRADD** | `(unique, 0x10000180, 8)` | `(unique, 0x10000155, 8), (unique, 0x10000178, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7bbbac` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7bbbac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000188, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7bbbb0` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7bbbb0` | **INT_ADD** | `(unique, 0x10000165, 8)` | `(register, 0x4010, 8), (const, 0x3, 8)` | Integer addition |
| 57 | `0x7bbbb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000045, 8), (unique, 0x10000165, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7bbbb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 59 | `0x7bbbb4` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 60 | `0x7bbbb8` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 61 | `0x7bbbb8` | **COPY** | `(unique, 0x100001a8, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 62 | `0x7bbbbc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x7bbbbc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7bbbbc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7bbbbc` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7bbbbc` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7bbbc0` | **INT2FLOAT** | `(register, 0x52e0, 4)` | `(register, 0x4030, 4)` | P-code operation |
| 68 | `0x7bbbc4` | **INT2FLOAT** | `(register, 0x5300, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 69 | `0x7bbbc8` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5060, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 70 | `0x7bbbcc` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5060, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 71 | `0x7bbbd0` | **FLOAT_DIV** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 72 | `0x7bbbd4` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x50a0, 4)` | Floating-point division |
| 73 | `0x7bbbd8` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 74 | `0x7bbbdc` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5040, 4)` | Floating-point addition |
| 75 | `0x7bbbe0` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x52e0, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 76 | `0x7bbbe4` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 77 | `0x7bbbe8` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5300, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 78 | `0x7bbbec` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 79 | `0x7bbbf0` | **INT_ADD** | `(unique, 0x74f00, 2)` | `(unique, 0x10000024, 2), (const, 0x1, 2)` | Integer addition |
| 80 | `0x7bbbf4` | **INT_ADD** | `(unique, 0x74f00, 2)` | `(unique, 0x10000024, 2), (const, 0x2, 2)` | Integer addition |
| 81 | `0x7bbbf8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000024, 2), (const, 0x3, 2)` | Integer addition |
| 82 | `0x7bbbfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 83 | `0x7bbbfc` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 84 | `0x7bbc00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 85 | `0x7bbc00` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 86 | `0x7bbc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4)` | Store value to memory address |
| 87 | `0x7bbc04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffdf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7bbc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4)` | Store value to memory address |
| 89 | `0x7bbc08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffe3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7bbc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4)` | Store value to memory address |
| 91 | `0x7bbc0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7bbc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4)` | Store value to memory address |
| 93 | `0x7bbc10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7bbc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4)` | Store value to memory address |
| 95 | `0x7bbc14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7bbc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4)` | Store value to memory address |
| 97 | `0x7bbc18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7bbc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 99 | `0x7bbc1c` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7bbc1c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7bbc1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 102 | `0x7bbc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4)` | Store value to memory address |
| 103 | `0x7bbc20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7bbc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4)` | Store value to memory address |
| 105 | `0x7bbc24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7bbc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000024, 2)` | Store value to memory address |
| 107 | `0x7bbc28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7bbc2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Integer addition |
| 109 | `0x7bbc34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4030, 4), (const, 0x1, 4)` | Integer addition |
| 110 | `0x7bbc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 111 | `0x7bbc38` | **SUBPIECE** | `(unique, 0x10000024, 2)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x7bbc38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7bbc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 114 | `0x7bbc3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7bbc40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 116 | `0x7bbc44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 117 | `0x7bbc44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7bbc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 119 | `0x7bbc48` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4028, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7bbc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4)` | Store value to memory address |
| 121 | `0x7bbc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5320, 4)` | Store value to memory address |
| 122 | `0x7bbc4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffed, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7bbc4c` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffee, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7bbc50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5320, 4)` | Store value to memory address |
| 125 | `0x7bbc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4)` | Store value to memory address |
| 126 | `0x7bbc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4)` | Store value to memory address |
| 127 | `0x7bbc54` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffe4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7bbc54` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffe5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7bbc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5280, 4)` | Store value to memory address |
| 130 | `0x7bbc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 131 | `0x7bbc58` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffe6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7bbc58` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffe7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7bbc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 134 | `0x7bbc5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4)` | Store value to memory address |
| 135 | `0x7bbc5c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7bbc5c` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7bbc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 138 | `0x7bbc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 139 | `0x7bbc60` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7bbc60` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7bbc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5280, 4)` | Store value to memory address |
| 142 | `0x7bbc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4)` | Store value to memory address |
| 143 | `0x7bbc64` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffdd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7bbc64` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffde, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7bbc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52c0, 4)` | Store value to memory address |
| 146 | `0x7bbc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4)` | Store value to memory address |
| 147 | `0x7bbc68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xffffffffffffffef, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7bbc68` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7bbc6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x24, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7bbc70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4028, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7bbc74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4030, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 152 | `0x7bbc74` | **CBRANCH** | `` | `(ram, 0x7bbbbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7bbc74` | **COPY** | `(unique, 0x100001ac, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 154 | `0x7bbc78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (ram, 0xe206f8, 4)` | Integer addition |
| 155 | `0x7bbc88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 156 | `0x7bbc88` | **CBRANCH** | `` | `(ram, 0x7bbb58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7bbc90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x7bbc98` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x3c500, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 159 | `0x7bbc98` | **CBRANCH** | `` | `(ram, 0x7bbb58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7bbc9c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7bbc9c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7bbca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 163 | `0x7bbca0` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 164 | `0x7bbca0` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 165 | `0x7bbca0` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 166 | `0x7bbca0` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 167 | `0x7bbca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 674 | 1071 | 397 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 674 | 1067 | 393 |
| pRVar5 | (register, 0x4028, 8) | ? | — | 422 | 1067 | 645 |
| iVar6 | (unique, 0x100001a8, 4) | ? | — | 943 | 1086 | 143 |
| iVar6 | (unique, 0x100001ac, 4) | ? | — | 943 | 1087 | 144 |
| iVar6 | (register, 0x4030, 4) | ? | — | 275 | 943 | 668 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 394 | 664 | 270 |
| lVar3 | (register, 0x4008, 8) | ? | — | 394 | 953 | 559 |
| lVar3 | (register, 0x4008, 8) | ? | — | 180 | 1075 | 895 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 671 | 1079 | 408 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 671 | 1066 | 395 |
| pRVar4 | (register, 0x4020, 8) | ? | — | 434 | 1066 | 632 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 473 | 474 | 1 |
| RVar2 | (unique, 0x10000024, 2) | ? | — | 340 | 953 | 613 |
| fVar13 | (register, 0x5280, 4) | ? | — | 257 | 452 | 195 |
| fVar13 | (register, 0x52a0, 4) | ? | — | 204 | 224 | 20 |
| fVar14 | (register, 0x52a0, 4) | ? | — | 239 | 444 | 205 |
| fVar11 | (register, 0x5060, 4) | ? | — | 11 | 292 | 281 |
| fVar12 | (register, 0x5260, 4) | ? | — | 166 | 184 | 18 |
| fVar12 | (register, 0x5260, 4) | ? | — | 219 | 436 | 217 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 174 | 934 | 760 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 510 | 934 | 424 |
| iVar9 | (register, 0x4050, 4) | ? | — | 166 | 934 | 768 |
| iVar9 | (register, 0x4050, 4) | ? | — | 933 | 934 | 1 |
| fVar10 | (register, 0x5020, 4) | ? | — | 6 | 199 | 193 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 70 | 583 | 513 |
| iVar7 | (unique, 0x3c500, 4) | ? | — | 40 | 583 | 543 |
| iVar7 | (register, 0x4040, 4) | ? | — | 18 | 583 | 565 |
| iVar8 | (unique, 0x3c500, 4) | ? | — | 72 | 582 | 510 |
| iVar8 | (unique, 0x3c500, 4) | ? | — | 58 | 582 | 524 |
| iVar8 | (register, 0x4048, 4) | ? | — | 22 | 582 | 560 |
| fVar19 | (register, 0x5340, 4) | ? | — | 327 | 446 | 119 |
| fVar17 | (register, 0x5300, 4) | ? | — | 312 | 332 | 20 |
| fVar17 | (register, 0x5300, 4) | ? | — | 361 | 458 | 97 |
| fVar18 | (register, 0x5320, 4) | ? | — | 317 | 434 | 117 |
| fVar15 | (register, 0x52c0, 4) | ? | — | 214 | 244 | 30 |
| fVar15 | (register, 0x52c0, 4) | ? | — | 273 | 456 | 183 |
| fVar16 | (register, 0x52e0, 4) | ? | — | 307 | 322 | 15 |
| fVar16 | (register, 0x52e0, 4) | ? | — | 359 | 450 | 91 |
| BlockX | (register, 0x4000, 4) | ? | — | 80 | 80 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 6 | 214 | 208 |
| BlockY | (register, 0x4008, 4) | ? | — | 131 | 131 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 11 | 312 | 301 |
| MaxX | (register, 0x5020, 4) | ? | — | 6 | 6 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockX | typedef Int32 sdword | 1 |
| MinX | float | 1 |
| BlockY | typedef Int32 sdword | 1 |
| MinY | float | 1 |
| MaxX | float | 1 |
| MaxY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x4028, 8) | 0x7bbbbc | PTRADD@0x7bbc28, PTRADD@0x7bbc38, PTRADD@0x7bbc3c, STORE@0x7bbc40, PTRADD@0x7bbc44, PTR... |
| iVar6 | (register, 0x4030, 4) | 0x7bbbbc | INT_ADD@0x7bbbbc, INT2FLOAT@0x7bbbc0, INT_ADD@0x7bbc34, INT_SLESS@0x7bbc74 |
| lVar3 | (register, 0x4008, 8) | 0x7bbbbc | SUBPIECE@0x7bbc38, INT_ADD@0x7bbc2c |
| pRVar4 | (register, 0x4020, 8) | 0x7bbbbc | PTRADD@0x7bbc04, PTRADD@0x7bbc08, PTRADD@0x7bbc0c, PTRADD@0x7bbc10, PTRADD@0x7bbc14, PT... |
| iVar9 | (register, 0x4050, 4) | 0x7bbb58 | INT_ADD@0x7bbc90, INT2FLOAT@0x7bbb60, INT_ADD@0x7bbb64 |
| iVar7 | (unique, 0x3c500, 4) | 0x7bbad4 | INT_SLESS@0x7bbae4, INT2FLOAT@0x7bbb38, INT_SLESSEQUAL@0x7bbc98, INT_SLESS@0x7bbc88 |
| iVar8 | (unique, 0x3c500, 4) | 0x7bbadc | INT_ADD@0x7bbae8, INT2FLOAT@0x7bbb3c, INT_SLESS@0x7bbb5c, INT_SLESS@0x7bbc74 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 155

## Decompiler AST

Nodes: 350 | Edges: 349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bbabc | — |
| block_1 | BlockNode | B1 | 0x7bbad4 | — |
| block_2 | BlockNode | B2 | 0x7bbad4 | — |
| block_3 | BlockNode | B3 | 0x7bbadc | — |
| block_4 | BlockNode | B4 | 0x7bbadc | — |
| block_5 | BlockNode | B5 | 0x7bbae8 | — |
| block_6 | BlockNode | B6 | 0x7bbb58 | — |
| block_7 | BlockNode | B7 | 0x7bbc90 | — |
| block_8 | BlockNode | B8 | 0x7bbc9c | — |
| block_9 | BlockNode | B9 | 0x7bbb60 | — |
| block_10 | BlockNode | B10 | 0x7bbbbc | — |
| block_11 | BlockNode | B11 | 0x7bbc78 | — |
| block_12 | BlockNode | B12 | 0x7bbc9c | — |
| stmt_0 | StmtNode | assignment | 0x7bbac0 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bbac4 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bbac8 | 2 |
| expr_5 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bbac8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bbacc | 4 |
| expr_9 | ExprNode | (unique, 0x170900, 4) (register, 0x5060, 4), (const, 0x40800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bbacc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (unique, 0x170900, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bbad4 | 6 |
| expr_13 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7bbad4 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bbad4 | 8 |
| expr_17 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bbad4 | 9 |
| expr_19 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bbadc | 10 |
| expr_21 | ExprNode | (unique, 0x4100, 1) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7bbadc | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bbadc | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bbadc | 13 |
| expr_27 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (unique, 0x3c500, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bbae4 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x3c500, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7bbae4 | 15 |
| expr_31 | ExprNode | None (ram, 0x7bbc9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bbae8 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (unique, 0x3c500, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bbaf4 | 17 |
| expr_35 | ExprNode | (register, 0x50c0, 4) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bbb0c | 18 |
| expr_37 | ExprNode | (unique, 0x51200, 4) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bbb0c | 19 |
| expr_39 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x6, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bbb2c | 20 |
| expr_41 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bbb34 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bbb38 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (unique, 0x3c500, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bbb3c | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bbb40 | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bbb4c | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bbb58 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x7bbb58 | 27 |
| expr_55 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (unique, 0x23d00, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bbb58 | 28 |
| expr_57 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (unique, 0x23d00, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bbb5c | 29 |
| expr_59 | ExprNode | (unique, 0x2b00, 1) (unique, 0x3c500, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7bbb5c | 30 |
| expr_61 | ExprNode | None (ram, 0x7bbc90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bbb60 | 31 |
| expr_63 | ExprNode | (register, 0x5260, 4) (register, 0x4050, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bbb64 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bbb68 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (ram, 0xe206fc, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bbb6c | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (ram, 0xe206f8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bbb70 | 35 |
| expr_71 | ExprNode | (register, 0x5260, 4) (register, 0x5020, 4), (register, 0x5260, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bbb74 | 36 |
| expr_73 | ExprNode | (register, 0x5280, 4) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bbb78 | 37 |
| expr_75 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bbb7c | 38 |
| expr_77 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (register, 0x5280, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bbb80 | 39 |
| expr_79 | ExprNode | (register, 0x52a0, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bbb84 | 40 |
| expr_81 | ExprNode | (register, 0x5260, 4) (register, 0x5280, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bbb88 | 41 |
| expr_83 | ExprNode | (register, 0x52c0, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bbb8c | 42 |
| expr_85 | ExprNode | (register, 0x5260, 4) (register, 0x52a0, 4), (const, 0x41000000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bbb90 | 43 |
| expr_87 | ExprNode | (register, 0x5280, 4) (register, 0x52a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bbb9c | 44 |
| expr_89 | ExprNode | (register, 0x52a0, 4) (register, 0x52c0, 4), (const, 0x41000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bbba0 | 45 |
| expr_91 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bbba4 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bbba8 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bbba8 | 48 |
| expr_97 | ExprNode | (register, 0x5280, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bbbac | 49 |
| expr_99 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bbbac | 50 |
| expr_101 | ExprNode | (unique, 0x10000155, 8) (unique, 0x10000035, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bbbac | 51 |
| expr_103 | ExprNode | (unique, 0x10000178, 8) (register, 0x4008, 8), (const, 0x3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bbbac | 52 |
| expr_105 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000155, 8), (unique, 0x10000178, 8), (co... | — | — |
| stmt_106 | StmtNode | assignment | 0x7bbbac | 53 |
| expr_107 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x1c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bbbac | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000188, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bbbb0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bbbb0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000165, 8) (register, 0x4010, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bbbb0 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000045, 8), (unique, 0x10000165, 8), (const... | — | — |
| stmt_116 | StmtNode | assignment | 0x7bbbb4 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bbbb4 | 59 |
| expr_119 | ExprNode | (register, 0x52c0, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bbbb8 | 60 |
| expr_121 | ExprNode | (register, 0x4030, 4) (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bbbb8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001a8, 4) (register, 0x4030, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bbbbc | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (register, 0x4030, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bbbbc | 63 |
| expr_127 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bbbbc | 64 |
| expr_129 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bbbbc | 65 |
| expr_131 | ExprNode | (register, 0x4028, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bbbbc | 66 |
| expr_133 | ExprNode | (register, 0x4030, 4) (unique, 0x100001a8, 4), (unique, 0x100001ac, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bbbc0 | 67 |
| expr_135 | ExprNode | (register, 0x52e0, 4) (register, 0x4030, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bbbc4 | 68 |
| expr_137 | ExprNode | (register, 0x5300, 4) (unique, 0x78c00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bbbc8 | 69 |
| expr_139 | ExprNode | (register, 0x52e0, 4) (register, 0x5060, 4), (register, 0x52e0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bbbcc | 70 |
| expr_141 | ExprNode | (register, 0x5300, 4) (register, 0x5060, 4), (register, 0x5300, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bbbd0 | 71 |
| expr_143 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bbbd4 | 72 |
| expr_145 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x50a0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bbbd8 | 73 |
| expr_147 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bbbdc | 74 |
| expr_149 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bbbe0 | 75 |
| expr_151 | ExprNode | (register, 0x5320, 4) (register, 0x52e0, 4), (const, 0x41000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bbbe4 | 76 |
| expr_153 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bbbe8 | 77 |
| expr_155 | ExprNode | (register, 0x5340, 4) (register, 0x5300, 4), (const, 0x41000000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bbbec | 78 |
| expr_157 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x50e0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bbbf0 | 79 |
| expr_159 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000024, 2), (const, 0x1, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bbbf4 | 80 |
| expr_161 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000024, 2), (const, 0x2, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bbbf8 | 81 |
| expr_163 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000024, 2), (const, 0x3, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bbbfc | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bbbfc | 83 |
| expr_167 | ExprNode | (register, 0x52e0, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bbc00 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bbc00 | 85 |
| expr_171 | ExprNode | (register, 0x5300, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_172 | StmtNode | store | 0x7bbc04 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bbc04 | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffdf, 8), (c... | — | — |
| stmt_176 | StmtNode | store | 0x7bbc08 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bbc08 | 89 |
| expr_179 | ExprNode | (unique, 0xcb00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_180 | StmtNode | store | 0x7bbc0c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bbc0c | 91 |
| expr_183 | ExprNode | (unique, 0xcb00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffe8, 8), (c... | — | — |
| stmt_184 | StmtNode | store | 0x7bbc10 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bbc10 | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffec, 8), (c... | — | — |
| stmt_188 | StmtNode | store | 0x7bbc14 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bbc14 | 95 |
| expr_191 | ExprNode | (unique, 0xcb00, 8) (register, 0x4020, 8), (const, 0xfffffffffffffff1, 8), (c... | — | — |
| stmt_192 | StmtNode | store | 0x7bbc18 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bbc18 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x4020, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_196 | StmtNode | store | 0x7bbc1c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x52a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bbc1c | 99 |
| expr_199 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4020, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_200 | StmtNode | assignment | 0x7bbc1c | 100 |
| expr_201 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bbc1c | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x7bbc20 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bbc20 | 103 |
| expr_207 | ExprNode | (unique, 0xcb00, 8) (register, 0x4020, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_208 | StmtNode | store | 0x7bbc24 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bbc24 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_212 | StmtNode | store | 0x7bbc28 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000024, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bbc28 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_216 | StmtNode | assignment | 0x7bbc2c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bbc34 | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x4030, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | store | 0x7bbc38 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bbc38 | 111 |
| expr_223 | ExprNode | (unique, 0x10000024, 2) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bbc38 | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_226 | StmtNode | store | 0x7bbc3c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bbc3c | 114 |
| expr_229 | ExprNode | (unique, 0xcb00, 8) (register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_230 | StmtNode | store | 0x7bbc40 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74a00, 2) | — | — |
| stmt_232 | StmtNode | store | 0x7bbc44 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bbc44 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | store | 0x7bbc48 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bbc48 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (register, 0x4028, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7bbc4c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | — | — |
| stmt_242 | StmtNode | store | 0x7bbc4c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5320, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bbc4c | 122 |
| expr_245 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffed, 8), (c... | — | — |
| stmt_246 | StmtNode | assignment | 0x7bbc4c | 123 |
| expr_247 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0xffffffffffffffee, 8), ... | — | — |
| stmt_248 | StmtNode | store | 0x7bbc50 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5320, 4) | — | — |
| stmt_250 | StmtNode | store | 0x7bbc54 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | — | — |
| stmt_252 | StmtNode | store | 0x7bbc54 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bbc54 | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffe4, 8), (c... | — | — |
| stmt_256 | StmtNode | assignment | 0x7bbc54 | 128 |
| expr_257 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0xffffffffffffffe5, 8), ... | — | — |
| stmt_258 | StmtNode | store | 0x7bbc58 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5280, 4) | — | — |
| stmt_260 | StmtNode | store | 0x7bbc58 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52e0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bbc58 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffe6, 8), (c... | — | — |
| stmt_264 | StmtNode | assignment | 0x7bbc58 | 132 |
| expr_265 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0xffffffffffffffe7, 8), ... | — | — |
| stmt_266 | StmtNode | store | 0x7bbc5c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52a0, 4) | — | — |
| stmt_268 | StmtNode | store | 0x7bbc5c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bbc5c | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_272 | StmtNode | assignment | 0x7bbc5c | 136 |
| expr_273 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0xfffffffffffffff7, 8), ... | — | — |
| stmt_274 | StmtNode | store | 0x7bbc60 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52c0, 4) | — | — |
| stmt_276 | StmtNode | store | 0x7bbc60 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52e0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bbc60 | 139 |
| expr_279 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_280 | StmtNode | assignment | 0x7bbc60 | 140 |
| expr_281 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0xfffffffffffffff9, 8), ... | — | — |
| stmt_282 | StmtNode | store | 0x7bbc64 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5280, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7bbc64 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bbc64 | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffdd, 8), (c... | — | — |
| stmt_288 | StmtNode | assignment | 0x7bbc64 | 144 |
| expr_289 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0xffffffffffffffde, 8), ... | — | — |
| stmt_290 | StmtNode | store | 0x7bbc68 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52c0, 4) | — | — |
| stmt_292 | StmtNode | store | 0x7bbc68 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7bbc68 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xffffffffffffffef, 8), (c... | — | — |
| stmt_296 | StmtNode | assignment | 0x7bbc68 | 148 |
| expr_297 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_298 | StmtNode | assignment | 0x7bbc6c | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x24, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bbc70 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x4028, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bbc74 | 151 |
| expr_303 | ExprNode | (unique, 0x2400, 1) (register, 0x4030, 4), (unique, 0x3c500, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x7bbc74 | 152 |
| expr_305 | ExprNode | None (ram, 0x7bbbbc, 1), (unique, 0x2400, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bbc74 | 153 |
| expr_307 | ExprNode | (unique, 0x100001ac, 4) (unique, 0x22f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bbc78 | 154 |
| expr_309 | ExprNode | (unique, 0x23d00, 4) (unique, 0x51400, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bbc88 | 155 |
| expr_311 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7bbc88 | 156 |
| expr_313 | ExprNode | None (ram, 0x7bbb58, 1), (unique, 0x2400, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bbc90 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bbc98 | 158 |
| expr_317 | ExprNode | (unique, 0x2400, 1) (unique, 0x3c500, 4), (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x7bbc98 | 159 |
| expr_319 | ExprNode | None (ram, 0x7bbb58, 1), (unique, 0x2400, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bbc9c | 160 |
| expr_321 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bbc9c | 161 |
| expr_323 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (unique, 0x23d00, 4) | — | — |
| stmt_324 | StmtNode | return | 0x7bbca0 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7bbca0 | 163 |
| expr_327 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bbca0 | 164 |
| expr_329 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bbca0 | 165 |
| expr_331 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bbca0 | 166 |
| expr_333 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_334 | StmtNode | return | 0x7bbca0 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bbac0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x7bbac4 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 2 | 0x7bbac8 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 3 | 0x7bbac8 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 4 | 0x7bbacc | (unique, 0x170900, 4) = float_mult((register, 0x5060, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5060, 4), (const, 0x40800000, 4) | inferred |
| 5 | 0x7bbacc | (register, 0x4048, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4048, 4) | (unique, 0x170900, 4) | inferred |
| 6 | 0x7bbad4 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 7 | 0x7bbad4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 8 | 0x7bbad4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 9 | 0x7bbad4 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 10 | 0x7bbadc | (unique, 0x4100, 1) = int_sless((register, 0x4048, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (register, 0x4048, 4), (const, 0x2, 4) | inferred |
| 11 | 0x7bbadc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 12 | 0x7bbadc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x7bbadc | (unique, 0x3c500, 4) = phi((register, 0x4048, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (unique, 0x3c500, 4) | inferred |
| 14 | 0x7bbae4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x3c500, 4) | inferred |
| 15 | 0x7bbae4 | if ((unique, 0x2400, 1)) goto (ram, 0x7bbc9c, 1) |  | (ram, 0x7bbc9c, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x7bbae8 | (unique, 0x78c00, 4) = (unique, 0x3c500, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x3c500, 4), (const, 0xffffffff, 4) | exact |
| 17 | 0x7bbaf4 | (register, 0x50c0, 4) = int2float((register, 0x4000, 4)) | (register, 0x50c0, 4) | (register, 0x4000, 4) | inferred |
| 18 | 0x7bbb0c | (unique, 0x51200, 4) = int_mult((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 19 | 0x7bbb0c | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x6, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x6, 4) | exact |
| 20 | 0x7bbb2c | (unique, 0x4fd00, 4) = int_mult((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 21 | 0x7bbb34 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x7bbb38 | (register, 0x5080, 4) = int2float((unique, 0x3c500, 4)) | (register, 0x5080, 4) | (unique, 0x3c500, 4) | inferred |
| 23 | 0x7bbb3c | (register, 0x50a0, 4) = int2float((unique, 0x3c500, 4)) | (register, 0x50a0, 4) | (unique, 0x3c500, 4) | inferred |
| 24 | 0x7bbb40 | (register, 0x50e0, 4) = int2float((register, 0x4008, 4)) | (register, 0x50e0, 4) | (register, 0x4008, 4) | inferred |
| 25 | 0x7bbb4c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x4, 4) | exact |
| 26 | 0x7bbb58 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 27 | 0x7bbb58 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (unique, 0x23d00, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (unique, 0x23d00, 4), (ram, 0xe206f8, 4) | inferred |
| 28 | 0x7bbb58 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (unique, 0x23d00, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (unique, 0x23d00, 4), (ram, 0xe206fc, 4) | inferred |
| 29 | 0x7bbb5c | (unique, 0x2b00, 1) = int_sless((unique, 0x3c500, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x3c500, 4), (const, 0x1, 4) | inferred |
| 30 | 0x7bbb5c | if ((unique, 0x2b00, 1)) goto (ram, 0x7bbc90, 1) |  | (ram, 0x7bbc90, 1), (unique, 0x2b00, 1) | inferred |
| 31 | 0x7bbb60 | (register, 0x5260, 4) = int2float((register, 0x4050, 4)) | (register, 0x5260, 4) | (register, 0x4050, 4) | inferred |
| 32 | 0x7bbb64 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 33 | 0x7bbb68 | (register, 0x4008, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4008, 8) | (ram, 0xe206fc, 4) | inferred |
| 34 | 0x7bbb6c | (register, 0x4010, 8) = int_sext((ram, 0xe206f8, 4)) | (register, 0x4010, 8) | (ram, 0xe206f8, 4) | inferred |
| 35 | 0x7bbb70 | (register, 0x5260, 4) = float_mult((register, 0x5020, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5020, 4), (register, 0x5260, 4) | inferred |
| 36 | 0x7bbb74 | (register, 0x5280, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5280, 4) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x7bbb78 | (register, 0x5260, 4) = float_div((register, 0x5260, 4), (register, 0x5080, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x7bbb7c | (register, 0x5280, 4) = float_mult((register, 0x5020, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x5280, 4) | inferred |
| 39 | 0x7bbb80 | (register, 0x52a0, 4) = float_add((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x52a0, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x7bbb84 | (register, 0x5260, 4) = float_div((register, 0x5280, 4), (register, 0x5080, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x7bbb88 | (register, 0x52c0, 4) = float_add((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x52c0, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x7bbb8c | (register, 0x5260, 4) = float_mult((register, 0x52a0, 4), (const, 0x41000000, 4)) | (register, 0x5260, 4) | (register, 0x52a0, 4), (const, 0x41000000, 4) | inferred |
| 43 | 0x7bbb90 | (register, 0x5280, 4) = float_add((register, 0x52a0, 4), (register, 0x50c0, 4)) | (register, 0x5280, 4) | (register, 0x52a0, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x7bbb9c | (register, 0x52a0, 4) = float_mult((register, 0x52c0, 4), (const, 0x41000000, 4)) | (register, 0x52a0, 4) | (register, 0x52c0, 4), (const, 0x41000000, 4) | inferred |
| 45 | 0x7bbba0 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (register, 0x50c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x50c0, 4) | inferred |
| 46 | 0x7bbba4 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (ram, 0xe206fc, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (ram, 0xe206fc, 4) | exact |
| 47 | 0x7bbba8 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (const, 0x43fa0000, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (const, 0x43fa0000, 4) | inferred |
| 48 | 0x7bbba8 | (register, 0x5280, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5280, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 49 | 0x7bbbac | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 50 | 0x7bbbac | (unique, 0x10000155, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x10000035, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7bbbac | (unique, 0x10000178, 8) = (register, 0x4008, 8) + (const, 0x3, 8) | (unique, 0x10000178, 8) | (register, 0x4008, 8), (const, 0x3, 8) | exact |
| 52 | 0x7bbbac | (unique, 0x10000180, 8) = ptradd((unique, 0x10000155, 8), (unique, 0x10000178, 8), (const, 0x24, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000155, 8), (unique, 0x10000178, 8), (const, 0x24, 8) | inferred |
| 53 | 0x7bbbac | (unique, 0x10000188, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x1c, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x1c, 8) | inferred |
| 54 | 0x7bbbac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000188, 8), (const, 0x4, 8) | inferred |
| 55 | 0x7bbbb0 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 56 | 0x7bbbb0 | (unique, 0x10000165, 8) = (register, 0x4010, 8) + (const, 0x3, 8) | (unique, 0x10000165, 8) | (register, 0x4010, 8), (const, 0x3, 8) | exact |
| 57 | 0x7bbbb0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000045, 8), (unique, 0x10000165, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000045, 8), (unique, 0x10000165, 8), (const, 0x2, 8) | inferred |
| 58 | 0x7bbbb4 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (const, 0x43fa0000, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (const, 0x43fa0000, 4) | inferred |
| 59 | 0x7bbbb4 | (register, 0x52c0, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x52c0, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 60 | 0x7bbbb8 | (register, 0x4030, 4) = copy((const, 0x1, 4)) | (register, 0x4030, 4) | (const, 0x1, 4) | inferred |
| 61 | 0x7bbbb8 | (unique, 0x100001a8, 4) = copy((register, 0x4030, 4)) | (unique, 0x100001a8, 4) | (register, 0x4030, 4) | inferred |
| 62 | 0x7bbbbc | (unique, 0x78c00, 4) = (register, 0x4030, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4030, 4), (const, 0xffffffff, 4) | exact |
| 63 | 0x7bbbbc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x7bbbbc | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x7bbbbc | (register, 0x4028, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4028, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x7bbbbc | (register, 0x4030, 4) = phi((unique, 0x100001a8, 4), (unique, 0x100001ac, 4)) | (register, 0x4030, 4) | (unique, 0x100001a8, 4), (unique, 0x100001ac, 4) | inferred |
| 67 | 0x7bbbc0 | (register, 0x52e0, 4) = int2float((register, 0x4030, 4)) | (register, 0x52e0, 4) | (register, 0x4030, 4) | inferred |
| 68 | 0x7bbbc4 | (register, 0x5300, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5300, 4) | (unique, 0x78c00, 4) | inferred |
| 69 | 0x7bbbc8 | (register, 0x52e0, 4) = float_mult((register, 0x5060, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x5060, 4), (register, 0x52e0, 4) | inferred |
| 70 | 0x7bbbcc | (register, 0x5300, 4) = float_mult((register, 0x5060, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (register, 0x5060, 4), (register, 0x5300, 4) | inferred |
| 71 | 0x7bbbd0 | (register, 0x52e0, 4) = float_div((register, 0x52e0, 4), (register, 0x50a0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x7bbbd4 | (register, 0x5300, 4) = float_div((register, 0x5300, 4), (register, 0x50a0, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x50a0, 4) | inferred |
| 73 | 0x7bbbd8 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (register, 0x5040, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x7bbbdc | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (register, 0x5040, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x7bbbe0 | (register, 0x5320, 4) = float_mult((register, 0x52e0, 4), (const, 0x41000000, 4)) | (register, 0x5320, 4) | (register, 0x52e0, 4), (const, 0x41000000, 4) | inferred |
| 76 | 0x7bbbe4 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (register, 0x50e0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x50e0, 4) | inferred |
| 77 | 0x7bbbe8 | (register, 0x5340, 4) = float_mult((register, 0x5300, 4), (const, 0x41000000, 4)) | (register, 0x5340, 4) | (register, 0x5300, 4), (const, 0x41000000, 4) | inferred |
| 78 | 0x7bbbec | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (register, 0x50e0, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x50e0, 4) | inferred |
| 79 | 0x7bbbf0 | (unique, 0x74f00, 2) = (unique, 0x10000024, 2) + (const, 0x1, 2) | (unique, 0x74f00, 2) | (unique, 0x10000024, 2), (const, 0x1, 2) | exact |
| 80 | 0x7bbbf4 | (unique, 0x74f00, 2) = (unique, 0x10000024, 2) + (const, 0x2, 2) | (unique, 0x74f00, 2) | (unique, 0x10000024, 2), (const, 0x2, 2) | exact |
| 81 | 0x7bbbf8 | (unique, 0x74a00, 2) = (unique, 0x10000024, 2) + (const, 0x3, 2) | (unique, 0x74a00, 2) | (unique, 0x10000024, 2), (const, 0x3, 2) | exact |
| 82 | 0x7bbbfc | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (const, 0x43fa0000, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (const, 0x43fa0000, 4) | inferred |
| 83 | 0x7bbbfc | (register, 0x52e0, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x52e0, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 84 | 0x7bbc00 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (const, 0x43fa0000, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (const, 0x43fa0000, 4) | inferred |
| 85 | 0x7bbc00 | (register, 0x5300, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5300, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 86 | 0x7bbc04 | *((unique, 0xcb00, 8)) = (const, 0xc28c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4) | exact |
| 87 | 0x7bbc04 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffdf, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffdf, 8), (const, 0x4, 8) | inferred |
| 88 | 0x7bbc08 | *((unique, 0xcb00, 8)) = (const, 0xff505050, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4) | exact |
| 89 | 0x7bbc08 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffe3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffe3, 8), (const, 0x4, 8) | inferred |
| 90 | 0x7bbc0c | *((unique, 0xcb00, 8)) = (const, 0xc28c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4) | exact |
| 91 | 0x7bbc0c | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 92 | 0x7bbc10 | *((unique, 0xcb00, 8)) = (const, 0xff505050, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4) | exact |
| 93 | 0x7bbc10 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffec, 8), (const, 0x4, 8) | inferred |
| 94 | 0x7bbc14 | *((unique, 0xcb00, 8)) = (const, 0xc28c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4) | exact |
| 95 | 0x7bbc14 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffff1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffff1, 8), (const, 0x4, 8) | inferred |
| 96 | 0x7bbc18 | *((unique, 0xcb00, 8)) = (const, 0xff505050, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4) | exact |
| 97 | 0x7bbc18 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffff5, 8), (const, 0x4, 8) | inferred |
| 98 | 0x7bbc1c | *((unique, 0x100001a0, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (register, 0x52a0, 4) | exact |
| 99 | 0x7bbc1c | (unique, 0x100001b0, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x100001b0, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7bbc1c | (unique, 0x100001a0, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7bbc1c | (unique, 0xcb00, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b0, 8) | inferred |
| 102 | 0x7bbc20 | *((unique, 0xcb00, 8)) = (const, 0xc28c0000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc28c0000, 4) | exact |
| 103 | 0x7bbc20 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 104 | 0x7bbc24 | *((unique, 0xcb00, 8)) = (const, 0xff505050, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff505050, 4) | exact |
| 105 | 0x7bbc24 | (unique, 0xcb00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 106 | 0x7bbc28 | *((unique, 0xcb00, 8)) = (unique, 0x10000024, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000024, 2) | exact |
| 107 | 0x7bbc28 | (unique, 0xcb00, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 108 | 0x7bbc2c | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x4, 8) | exact |
| 109 | 0x7bbc34 | (unique, 0x22f00, 4) = (register, 0x4030, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4030, 4), (const, 0x1, 4) | exact |
| 110 | 0x7bbc38 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 111 | 0x7bbc38 | (unique, 0x10000024, 2) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000024, 2) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 112 | 0x7bbc38 | (unique, 0xcb00, 8) = ptradd((register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 113 | 0x7bbc3c | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 114 | 0x7bbc3c | (unique, 0xcb00, 8) = ptradd((register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4028, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 115 | 0x7bbc40 | *((register, 0x4028, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x74a00, 2) | exact |
| 116 | 0x7bbc44 | *((unique, 0xbe00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74f00, 2) | exact |
| 117 | 0x7bbc44 | (unique, 0xbe00, 8) = ptradd((register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4028, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 118 | 0x7bbc48 | *((unique, 0xbe00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74f00, 2) | exact |
| 119 | 0x7bbc48 | (unique, 0xbe00, 8) = ptradd((register, 0x4028, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4028, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 120 | 0x7bbc4c | *((unique, 0xef00, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | exact |
| 121 | 0x7bbc4c | *((unique, 0x282500, 8)) = (register, 0x5320, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5320, 4) | exact |
| 122 | 0x7bbc4c | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffed, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffed, 8), (const, 0x4, 8) | inferred |
| 123 | 0x7bbc4c | (unique, 0x282500, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffee, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffee, 8), (const, 0x4, 8) | inferred |
| 124 | 0x7bbc50 | *((register, 0x4020, 8)) = (register, 0x5320, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5320, 4) | exact |
| 125 | 0x7bbc54 | *((unique, 0xef00, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | exact |
| 126 | 0x7bbc54 | *((unique, 0x282500, 8)) = (register, 0x5340, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4) | exact |
| 127 | 0x7bbc54 | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffe4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffe4, 8), (const, 0x4, 8) | inferred |
| 128 | 0x7bbc54 | (unique, 0x282500, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffe5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffe5, 8), (const, 0x4, 8) | inferred |
| 129 | 0x7bbc58 | *((unique, 0xef00, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5280, 4) | exact |
| 130 | 0x7bbc58 | *((unique, 0x282500, 8)) = (register, 0x52e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52e0, 4) | exact |
| 131 | 0x7bbc58 | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffe6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffe6, 8), (const, 0x4, 8) | inferred |
| 132 | 0x7bbc58 | (unique, 0x282500, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffe7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffe7, 8), (const, 0x4, 8) | inferred |
| 133 | 0x7bbc5c | *((unique, 0xef00, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52a0, 4) | exact |
| 134 | 0x7bbc5c | *((unique, 0x282500, 8)) = (register, 0x5340, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4) | exact |
| 135 | 0x7bbc5c | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffff6, 8), (const, 0x4, 8) | inferred |
| 136 | 0x7bbc5c | (unique, 0x282500, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffff7, 8), (const, 0x4, 8) | inferred |
| 137 | 0x7bbc60 | *((unique, 0xef00, 8)) = (register, 0x52c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52c0, 4) | exact |
| 138 | 0x7bbc60 | *((unique, 0x282500, 8)) = (register, 0x52e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x52e0, 4) | exact |
| 139 | 0x7bbc60 | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 140 | 0x7bbc60 | (unique, 0x282500, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7bbc64 | *((unique, 0xef00, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5280, 4) | exact |
| 142 | 0x7bbc64 | *((unique, 0x282500, 8)) = (register, 0x5300, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4) | exact |
| 143 | 0x7bbc64 | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffdd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffdd, 8), (const, 0x4, 8) | inferred |
| 144 | 0x7bbc64 | (unique, 0x282500, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffde, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffde, 8), (const, 0x4, 8) | inferred |
| 145 | 0x7bbc68 | *((unique, 0xef00, 8)) = (register, 0x52c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x52c0, 4) | exact |
| 146 | 0x7bbc68 | *((unique, 0x282500, 8)) = (register, 0x5300, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5300, 4) | exact |
| 147 | 0x7bbc68 | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xffffffffffffffef, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xffffffffffffffef, 8), (const, 0x4, 8) | inferred |
| 148 | 0x7bbc68 | (unique, 0x282500, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8) | inferred |
| 149 | 0x7bbc6c | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x24, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x24, 8), (const, 0x4, 8) | inferred |
| 150 | 0x7bbc70 | (unique, 0x23700, 8) = ptradd((register, 0x4028, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4028, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 151 | 0x7bbc74 | (unique, 0x2400, 1) = int_sless((register, 0x4030, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (register, 0x4030, 4), (unique, 0x3c500, 4) | inferred |
| 152 | 0x7bbc74 | if ((unique, 0x2400, 1)) goto (ram, 0x7bbbbc, 1) |  | (ram, 0x7bbbbc, 1), (unique, 0x2400, 1) | inferred |
| 153 | 0x7bbc74 | (unique, 0x100001ac, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001ac, 4) | (unique, 0x22f00, 4) | inferred |
| 154 | 0x7bbc78 | (unique, 0x23d00, 4) = (unique, 0x51400, 4) + (ram, 0xe206f8, 4) | (unique, 0x23d00, 4) | (unique, 0x51400, 4), (ram, 0xe206f8, 4) | exact |
| 155 | 0x7bbc88 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 156 | 0x7bbc88 | if ((unique, 0x2400, 1)) goto (ram, 0x7bbb58, 1) |  | (ram, 0x7bbb58, 1), (unique, 0x2400, 1) | inferred |
| 157 | 0x7bbc90 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 158 | 0x7bbc98 | (unique, 0x2400, 1) = int_slessequal((unique, 0x3c500, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x3c500, 4), (unique, 0x22f00, 4) | inferred |
| 159 | 0x7bbc98 | if ((unique, 0x2400, 1)) goto (ram, 0x7bbb58, 1) |  | (ram, 0x7bbb58, 1), (unique, 0x2400, 1) | inferred |
| 160 | 0x7bbc9c | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (unique, 0x23d00, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (unique, 0x23d00, 4) | inferred |
| 161 | 0x7bbc9c | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (unique, 0x23d00, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (unique, 0x23d00, 4) | inferred |
| 162 | 0x7bbca0 | return  |  | (const, 0x0, 8) | inferred |
| 163 | 0x7bbca0 | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 164 | 0x7bbca0 | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |
| 165 | 0x7bbca0 | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 166 | 0x7bbca0 | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |
| 167 | 0x7bbca0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7bbabc\n0x7bbad4"]
    BB1["Block 1\n0x7bbad4\n0x7bbad4"]
    BB2["Block 2\n0x7bbad4\n0x7bbadc"]
    BB3["Block 3\n0x7bbadc\n0x7bbadc"]
    BB4["Block 4\n0x7bbadc\n0x7bbae4"]
    BB5["Block 5\n0x7bbae8\n0x7bbb54"]
    BB6["Block 6\n0x7bbb58\n0x7bbb5c"]
    BB7["Block 7\n0x7bbc90\n0x7bbc98"]
    BB8["Block 8\n0x7bbc9c\n0x7bbca0"]
    BB9["Block 9\n0x7bbb60\n0x7bbbb8"]
    BB10["Block 10\n0x7bbbbc\n0x7bbc74"]
    BB11["Block 11\n0x7bbc78\n0x7bbc88"]
    BB12["Block 12\n0x7bbc9c\n0x7bbca0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB6
    BB7 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bbabc | 0x7bbad4 | 0 | 2 |
| 1 | 0x7bbad4 | 0x7bbad4 | 1 | 1 |
| 2 | 0x7bbad4 | 0x7bbadc | 2 | 2 |
| 3 | 0x7bbadc | 0x7bbadc | 1 | 1 |
| 4 | 0x7bbadc | 0x7bbae4 | 2 | 2 |
| 5 | 0x7bbae8 | 0x7bbb54 | 1 | 1 |
| 6 | 0x7bbb58 | 0x7bbb5c | 3 | 2 |
| 7 | 0x7bbc90 | 0x7bbc98 | 1 | 2 |
| 8 | 0x7bbc9c | 0x7bbca0 | 1 | 0 |
| 9 | 0x7bbb60 | 0x7bbbb8 | 1 | 1 |
| 10 | 0x7bbbbc | 0x7bbc74 | 2 | 2 |
| 11 | 0x7bbc78 | 0x7bbc88 | 1 | 2 |
| 12 | 0x7bbc9c | 0x7bbca0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7bbabc\n0x7bbae7"]
    BB1["Block 1\n0x7bbae8\n0x7bbb57"]
    BB2["Block 2\n0x7bbb58\n0x7bbb5f"]
    BB3["Block 3\n0x7bbb60\n0x7bbbbb"]
    BB4["Block 4\n0x7bbbbc\n0x7bbc77"]
    BB5["Block 5\n0x7bbc78\n0x7bbc8b"]
    BB6["Block 6\n0x7bbc8c\n0x7bbc8f"]
    BB7["Block 7\n0x7bbc90\n0x7bbc9b"]
    BB8["Block 8\n0x7bbc9c\n0x7bbca3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bbabc | 0x7bbae7 | 11 |
| 1 | 0x7bbae8 | 0x7bbb57 | 28 |
| 2 | 0x7bbb58 | 0x7bbb5f | 2 |
| 3 | 0x7bbb60 | 0x7bbbbb | 23 |
| 4 | 0x7bbbbc | 0x7bbc77 | 47 |
| 5 | 0x7bbc78 | 0x7bbc8b | 5 |
| 6 | 0x7bbc8c | 0x7bbc8f | 1 |
| 7 | 0x7bbc90 | 0x7bbc9b | 3 |
| 8 | 0x7bbc9c | 0x7bbca3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 4 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockX | typedef Int32 sdword |
| parameter | MinX | float |
| parameter | BlockY | typedef Int32 sdword |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MaxY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderDetailedSeaBedSegment["RenderDetailedSeaBedSegment"]
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RenderDetailedSeaBedSegment
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e20` | — | — | INDIRECTION | No | Yes |
| `0x908378` | — | — | DATA | No | Yes |
| `0x7bbf48` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bbfc4` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWaterLevel::RenderDetailedSeaBedSegment | CWaterLevel | WRITE | Yes | Yes |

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

