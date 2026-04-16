# Function: `RenderWakeSegment`

> **Qualified Name:** `CWaterLevel::RenderWakeSegment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bfacc` |
| **Signature** | `void RenderWakeSegment(CVector2D * vecA, CVector2D * vecB, CVector2D * vecC, CVector2D * vecD, float * fWidthA, float * fWidthB, float * fAlphaA, float * fAlphaB, float * fWakeZ)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 287 |
| **Body Range** | `0x7bfacc` .. `0x7bff47` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4723
DWARF DIE: 11e95db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bfacc
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderWakeSegment(CVector2D * vecA, CVector2D * vecB, CVector2D * vecC, CVector2D * vecD, float * fWidthA, float * fWidthB, float * fAlphaA, float * fAlphaB, float * fWakeZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CVector2D * | CVector2D
 * TYPE: void * | void
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 */

/* WaterLevel.cpp:4723
   DWARF DIE: 11e95db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderWakeSegment
               (CVector2D *vecA,CVector2D *vecB,CVector2D *vecC,CVector2D *vecD,float *fWidthA,
               float *fWidthB,float *fAlphaA,float *fAlphaB,float *fWakeZ)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  RwImVertexIndex RVar6;
  void *pvVar7;
  int iVar8;
  long lVar9;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  
                    /* Unresolved local var: float fLocalYAdd@[???]
                       Unresolved local var: float fLocalXAdd@[???]
                       Unresolved local var: float TimeAngle@[???]
                       Unresolved local var: float fCurrentWakeFractionA@[???]
                       Unresolved local var: float fCurrentWakeFractionB@[???]
                       Unresolved local var: float fLocalX@[???]
                       Unresolved local var: float fLocalY@[???]
                       Unresolved local var: float fArg1@[???]
                       Unresolved local var: float fCurrentWakeZ@[???]
                       Unresolved local var: CVector2D vecSegA@[???]
                       Unresolved local var: CVector2D vecSegB@[???]
                       Unresolved local var: CVector2D vecSegC@[???]
                       Unresolved local var: CVector2D vecSegD@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar10 = (float)(CTimer::m_snTimeInMilliseconds & 0xfff) * 0.0015339355;
  lVar9 = 0;
  iVar8 = TempBufferVerticesStored;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 nCurrentSlice@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: float fTexUA@[???]
                       Unresolved local var: float fTexVA@[???]
                       Unresolved local var: float fTexUB@[???]
                       Unresolved local var: float fTexVB@[???]
                       Unresolved local var: float fTexUC@[???]
                       Unresolved local var: float fTexVC@[???]
                       Unresolved local var: float fTexUD@[???]
                       Unresolved local var: float fTexVD@[???]
                       Unresolved local var: float fMinU@[???]
                       Unresolved local var: float fMinV@[???] */
    if ((0xff9 < TempBufferIndicesStored) || (0x7fb < iVar8)) {
                    /* Begin: inline void RenderAndEmptyRenderBuffer(void) */
      if (iVar8 != 0) {
        LittleTest();
        pvVar7 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
        if (pvVar7 != (void *)0x0) {
          RwIm3DRenderIndexedPrimitive
                    (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
          RwIm3DEnd();
        }
      }
                    /* Begin: lexical_block_1_0_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
      iVar8 = 0;
      TempBufferVerticesStored = 0;
      TempBufferIndicesStored = 0;
    }
                    /* Begin: lexical_block_1_0_2 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    lVar5 = (long)iVar8;
                    /* Begin: lexical_block_1_0_3 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    lVar4 = lVar9 + 1;
    fVar11 = aAlphaFade[lVar9];
    fVar12 = aAlphaFade[lVar9 + 1];
    TempVertexBuffer.m_3d[lVar5].color.super_RwRGBA_Base.field_0 =
         (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((int)(*fAlphaA * fVar11) << 0x18 | 0xffffff);
    TempVertexBuffer.m_3d[lVar5 + 1].color.super_RwRGBA_Base.field_0 =
         (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((int)(*fAlphaA * fVar12) << 0x18 | 0xffffff);
                    /* Begin: lexical_block_1_0_4 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
    TempVertexBuffer.m_3d[lVar5 + 2].color.super_RwRGBA_Base.field_0 =
         (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((int)(*fAlphaB * fVar12) << 0x18 | 0xffffff);
    fVar12 = (float)(int)lVar9 * 0.25;
    fVar13 = (float)(int)lVar4 * 0.25;
    fVar15 = 1.0 - fVar12;
    TempVertexBuffer.m_3d[lVar5 + 3].color.super_RwRGBA_Base.field_0 =
         (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((int)(*fAlphaB * fVar11) << 0x18 | 0xffffff);
    fVar11 = 1.0 - fVar13;
    lVar9 = (long)TempBufferVerticesStored;
    iVar8 = TempBufferVerticesStored + 2;
    iVar1 = TempBufferVerticesStored + 3;
    fVar23 = fVar12 * vecB->x + vecA->x * fVar15;
    fVar22 = fVar12 * vecB->y + vecA->y * fVar15;
    fVar31 = fVar13 * vecB->x + vecA->x * fVar11;
    fVar14 = fVar13 * vecB->y + vecA->y * fVar11;
    fVar30 = fVar13 * vecC->x + vecD->x * fVar11;
    fVar17 = fVar13 * vecC->y + vecD->y * fVar11;
    fVar19 = fVar12 * vecC->x + vecD->x * fVar15;
    fVar25 = fVar12 * vecC->y + vecD->y * fVar15;
    fVar11 = fVar23 * 0.25 + 0.0;
    fVar12 = fVar22 * 0.25 + 0.0;
    fVar13 = fVar31 * 0.25 + 0.0;
    fVar15 = fVar14 * 0.25 + 0.0;
    fVar16 = fVar30 * 0.25 + 0.0;
    fVar18 = fVar17 * 0.25 + 0.0;
    fVar20 = fVar19 * 0.25 + 0.0;
    fVar21 = fVar25 * 0.25 + 0.0;
    fVar24 = (fVar23 + 3072.0) * 0.03125;
    fVar26 = (fVar22 + 3072.0) * 0.03125;
    uVar27 = NEON_fminnm(fVar16,fVar20);
    uVar27 = NEON_fminnm(fVar13,uVar27);
    fVar28 = (float)NEON_fminnm(fVar11,uVar27);
    fVar28 = (float)(int)fVar28;
    uVar27 = NEON_fminnm(fVar18,fVar21);
    uVar27 = NEON_fminnm(fVar15,uVar27);
    fVar29 = (float)NEON_fminnm(fVar12,uVar27);
    fVar29 = (float)(int)fVar29;
    iVar2 = TempBufferVerticesStored + 1;
    TempVertexBuffer.m_3d[lVar9].texCoords.u = fVar11 - fVar28;
    TempVertexBuffer.m_3d[lVar9].texCoords.v = fVar12 - fVar29;
    TempVertexBuffer.m_3d[iVar2].texCoords.u = fVar13 - fVar28;
    TempVertexBuffer.m_3d[iVar2].texCoords.v = fVar15 - fVar29;
    TempVertexBuffer.m_3d[iVar8].texCoords.u = fVar16 - fVar28;
    TempVertexBuffer.m_3d[iVar8].texCoords.v = fVar18 - fVar29;
    TempVertexBuffer.m_3d[iVar1].texCoords.u = fVar20 - fVar28;
    TempVertexBuffer.m_3d[iVar1].texCoords.v = fVar21 - fVar29;
    fVar12 = *fWakeZ;
    fVar15 = CWeather::WindClipped * 0.4 + 0.2;
    fVar11 = sinf(fVar10 + ((fVar24 - (float)(int)fVar24) + (fVar26 - (float)(int)fVar26)) *
                           6.2831855);
                    /* Begin: lexical_block_1_0_16
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[lVar9].position.x = fVar23;
    TempVertexBuffer.m_3d[lVar9].position.y = fVar22;
    TempVertexBuffer.m_3d[lVar9].position.z = fVar12 + fVar15 * fVar11;
    fVar13 = *fWakeZ;
    fVar11 = (fVar31 + 3072.0) * 0.03125;
    fVar12 = (fVar14 + 3072.0) * 0.03125;
    fVar11 = sinf(fVar10 + ((fVar11 - (float)(int)fVar11) + (fVar12 - (float)(int)fVar12)) *
                           6.2831855);
                    /* Begin: lexical_block_1_0_20 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[iVar2].position.x = fVar31;
    TempVertexBuffer.m_3d[iVar2].position.y = fVar14;
    TempVertexBuffer.m_3d[iVar2].position.z = fVar13 + fVar15 * fVar11;
    fVar13 = *fWakeZ;
    fVar11 = (fVar30 + 3072.0) * 0.03125;
    fVar12 = (fVar17 + 3072.0) * 0.03125;
    fVar11 = sinf(fVar10 + ((fVar11 - (float)(int)fVar11) + (fVar12 - (float)(int)fVar12)) *
                           6.2831855);
                    /* Begin: lexical_block_1_0_24 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    TempVertexBuffer.m_3d[iVar8].position.x = fVar30;
    TempVertexBuffer.m_3d[iVar8].position.y = fVar17;
    TempVertexBuffer.m_3d[iVar8].position.z = fVar13 + fVar15 * fVar11;
    fVar13 = *fWakeZ;
    fVar11 = (fVar19 + 3072.0) * 0.03125;
    fVar12 = (fVar25 + 3072.0) * 0.03125;
    fVar11 = sinf(fVar10 + ((fVar11 - (float)(int)fVar11) + (fVar12 - (float)(int)fVar12)) *
                           6.2831855);
                    /* Begin: lexical_block_1_0_28 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
    RVar6 = (RwImVertexIndex)TempBufferVerticesStored;
    TempBufferRenderIndexList[TempBufferIndicesStored] = RVar6;
    TempBufferRenderIndexList[TempBufferIndicesStored + 1] = RVar6 + 2;
    iVar1 = TempBufferVerticesStored + 3;
    TempBufferRenderIndexList[TempBufferIndicesStored + 2] = RVar6 + 1;
    iVar2 = TempBufferIndicesStored + 4;
    TempBufferRenderIndexList[TempBufferIndicesStored + 3] = RVar6;
    iVar3 = TempBufferIndicesStored + 5;
    iVar8 = TempBufferVerticesStored + 4;
    TempBufferIndicesStored = TempBufferIndicesStored + 6;
    TempBufferRenderIndexList[iVar2] = (RwImVertexIndex)iVar1;
    TempBufferRenderIndexList[iVar3] = RVar6 + 2;
    TempBufferVerticesStored = iVar8;
    TempVertexBuffer.m_3d[iVar1].position.x = fVar19;
    TempVertexBuffer.m_3d[iVar1].position.y = fVar25;
    TempVertexBuffer.m_3d[iVar1].position.z = fVar13 + fVar15 * fVar11;
    lVar9 = lVar4;
  } while (lVar4 != 4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bfb88` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0xfff, 4)` | Bitwise AND |
| 1 | `0x7bfb8c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7bfb98` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7bfb98` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 4 | `0x7bfb9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3ac90e56, 4)` | Floating-point multiplication |
| 5 | `0x7bfba4` | **COPY** | `(unique, 0x10000887, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 6 | `0x7bfba4` | **COPY** | `(unique, 0x10000897, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 7 | `0x7bfba8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000887, 8), (unique, 0x1000088f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7bfba8` | **MULTIEQUAL** | `(unique, 0x10000064, 4)` | `(unique, 0x10000897, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7bfba8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7bfba8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7bfba8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7bfba8` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7bfbac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xff9, 4), (ram, 0xe206f8, 4)` | Signed integer less-than (<) |
| 14 | `0x7bfbac` | **CBRANCH** | `` | `(ram, 0x7bfbb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7bfbb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fb, 4), (unique, 0x10000064, 4)` | Signed integer less-than (<) |
| 16 | `0x7bfbb4` | **CBRANCH** | `` | `(ram, 0x7bfbf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7bfbb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000064, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x7bfbb8` | **CBRANCH** | `` | `(ram, 0x7bfbec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7bfbbc` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 20 | `0x7bfbbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7bfbbc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7bfbbc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bfbbc` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7bfbd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000089f, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 25 | `0x7bfbd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7bfbd0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7bfbd0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7bfbd0` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7bfbd0` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7bfbd0` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x7bfbd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x7bfbd4` | **CBRANCH** | `` | `(ram, 0x7bfbec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7bfbe4` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000024f, 8), (ram, 0...` | Direct function call |
| 34 | `0x7bfbe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bfbe4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7bfbe4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7bfbe4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7bfbe4` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7bfbe8` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 40 | `0x7bfbe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7bfbe8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7bfbe8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7bfbe8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7bfbec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7bfbec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7bfbec` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7bfbf0` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x7bfbf4` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7bfbf8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000064, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7bfbf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7bfbf8` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7bfbf8` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7bfbf8` | **MULTIEQUAL** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (ram, 0xe21738, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7bfc04` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x7bfc08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 56 | `0x7bfc14` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4098, 4)` | P-code operation |
| 57 | `0x7bfc14` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x7bfc18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x7bfc1c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x98dfc4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7bfc1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000cf, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7bfc20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 62 | `0x7bfc20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 63 | `0x7bfc20` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x98dfc4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7bfc20` | **INT_ADD** | `(unique, 0x100003e7, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x7bfc20` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d7, 8), (unique, 0x100003e7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7bfc2c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 67 | `0x7bfc30` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 68 | `0x7bfc34` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000074, 4), (const, 0xffffff, 4)` | Bitwise OR |
| 69 | `0x7bfc34` | **INT_LEFT** | `(unique, 0x10000074, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 70 | `0x7bfc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ef, 8), (unique, 0x100008a7, 4)` | Store value to memory address |
| 71 | `0x7bfc38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7bfc38` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7bfc38` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7bfc38` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7bfc38` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7bfc38` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7bfc38` | **PTRADD** | `(unique, 0x10000537, 8)` | `(unique, 0x100003f7, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7bfc38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000537, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7bfc38` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7bfc38` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x1000072f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7bfc38` | **CAST** | `(unique, 0x100008a7, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 82 | `0x7bfc3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 83 | `0x7bfc44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 84 | `0x7bfc48` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 85 | `0x7bfc4c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000080, 4), (const, 0xffffff, 4)` | Bitwise OR |
| 86 | `0x7bfc4c` | **INT_LEFT** | `(unique, 0x10000080, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 87 | `0x7bfc50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f7, 8), (unique, 0x100008ab, 4)` | Store value to memory address |
| 88 | `0x7bfc50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7bfc50` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7bfc50` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7bfc50` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7bfc50` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7bfc50` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7bfc50` | **INT_ADD** | `(unique, 0x10000547, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 95 | `0x7bfc50` | **PTRADD** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000407, 8), (unique, 0x10000547, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7bfc50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000054f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7bfc50` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7bfc50` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7bfc50` | **CAST** | `(unique, 0x100008ab, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 100 | `0x7bfc54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 101 | `0x7bfc60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 102 | `0x7bfc64` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 103 | `0x7bfc68` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x1000008c, 4), (const, 0xffffff, 4)` | Bitwise OR |
| 104 | `0x7bfc68` | **INT_LEFT** | `(unique, 0x1000008c, 4)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Left bit shift |
| 105 | `0x7bfc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ff, 8), (unique, 0x100008af, 4)` | Store value to memory address |
| 106 | `0x7bfc74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7bfc74` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7bfc74` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7bfc74` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7bfc74` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7bfc74` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7bfc74` | **INT_ADD** | `(unique, 0x1000055f, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 113 | `0x7bfc74` | **PTRADD** | `(unique, 0x10000567, 8)` | `(unique, 0x10000417, 8), (unique, 0x1000055f, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7bfc74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000567, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7bfc74` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7bfc74` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7bfc74` | **CAST** | `(unique, 0x100008af, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 118 | `0x7bfc78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 119 | `0x7bfc7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 120 | `0x7bfc80` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 121 | `0x7bfc80` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x7bfc84` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 123 | `0x7bfc88` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 124 | `0x7bfc8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 125 | `0x7bfc90` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 126 | `0x7bfc94` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x10000098, 4), (const, 0xffffff, 4)` | Bitwise OR |
| 127 | `0x7bfc94` | **INT_LEFT** | `(unique, 0x10000098, 4)` | `(register, 0x4048, 4), (const, 0x18, 4)` | Left bit shift |
| 128 | `0x7bfc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000807, 8), (unique, 0x100008b3, 4)` | Store value to memory address |
| 129 | `0x7bfc98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7bfc98` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7bfc98` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7bfc98` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7bfc98` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7bfc98` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7bfc98` | **INT_ADD** | `(unique, 0x10000577, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer addition |
| 136 | `0x7bfc98` | **PTRADD** | `(unique, 0x1000057f, 8)` | `(unique, 0x10000427, 8), (unique, 0x10000577, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7bfc98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7bfc98` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7bfc98` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7bfc98` | **CAST** | `(unique, 0x100008b3, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 141 | `0x7bfca0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 142 | `0x7bfca4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x7bfca8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 144 | `0x7bfca8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 145 | `0x7bfca8` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7bfca8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7bfcb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x2, 4)` | Integer addition |
| 148 | `0x7bfcb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 149 | `0x7bfcb8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7bfcb8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7bfcb8` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100002c7, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7bfcbc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8)` | Load value from memory address |
| 153 | `0x7bfcbc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 154 | `0x7bfcbc` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7bfcbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7bfcc8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7bfcc8` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7bfcc8` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100002e7, 8), (unique, 0x1000080f, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7bfcc8` | **INT_SEXT** | `(unique, 0x1000080f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 160 | `0x7bfcc8` | **INT_SEXT** | `(unique, 0x10000817, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x7bfcc8` | **INT_SEXT** | `(unique, 0x1000081f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x7bfcc8` | **INT_SEXT** | `(unique, 0x10000827, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x7bfcc8` | **INT_SEXT** | `(unique, 0x1000082f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x7bfccc` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 165 | `0x7bfcd0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8)` | Load value from memory address |
| 166 | `0x7bfcd0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 167 | `0x7bfcd0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7bfcd0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7bfcd8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 170 | `0x7bfcdc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 171 | `0x7bfce0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 172 | `0x7bfce4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000307, 8)` | Load value from memory address |
| 173 | `0x7bfce4` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 174 | `0x7bfce4` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7bfce4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7bfce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 177 | `0x7bfce8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 178 | `0x7bfcec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 179 | `0x7bfcec` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 180 | `0x7bfcf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 181 | `0x7bfcf0` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x7bfcf4` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 183 | `0x7bfcf8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 184 | `0x7bfcfc` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 185 | `0x7bfd00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 186 | `0x7bfd04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 187 | `0x7bfd04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x7bfd08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 189 | `0x7bfd08` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x7bfd0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 191 | `0x7bfd0c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x7bfd10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 193 | `0x7bfd10` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 194 | `0x7bfd14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 195 | `0x7bfd14` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x7bfd1c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x51e0, 4), (const, 0x45400000, 4)` | Floating-point addition |
| 197 | `0x7bfd2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 198 | `0x7bfd2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 199 | `0x7bfd30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 200 | `0x7bfd30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 201 | `0x7bfd34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 202 | `0x7bfd34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 203 | `0x7bfd38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 204 | `0x7bfd38` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 205 | `0x7bfd3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 206 | `0x7bfd3c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 207 | `0x7bfd40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 208 | `0x7bfd40` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 209 | `0x7bfd44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 210 | `0x7bfd44` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 211 | `0x7bfd48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 212 | `0x7bfd48` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 213 | `0x7bfd4c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5100, 4), (const, 0x45400000, 4)` | Floating-point addition |
| 214 | `0x7bfd50` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 215 | `0x7bfd54` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 216 | `0x7bfd58` | **TRUNC** | `(register, 0x5240, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 217 | `0x7bfd5c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x100008b7, 4)` | Floating-point subtraction |
| 218 | `0x7bfd5c` | **CAST** | `(unique, 0x100008b7, 4)` | `(register, 0x5240, 4)` | Type cast without changing bit representation |
| 219 | `0x7bfd60` | **TRUNC** | `(register, 0x5240, 4)` | `(register, 0x5220, 4)` | P-code operation |
| 220 | `0x7bfd64` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x100008bb, 4)` | Floating-point subtraction |
| 221 | `0x7bfd64` | **CAST** | `(unique, 0x100008bb, 4)` | `(register, 0x5240, 4)` | Type cast without changing bit representation |
| 222 | `0x7bfd68` | **CALLOTHER** | `(register, 0x5240, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 223 | `0x7bfd6c` | **CALLOTHER** | `(register, 0x5240, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 224 | `0x7bfd70` | **CALLOTHER** | `(unique, 0x100008bf, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 225 | `0x7bfd70` | **CAST** | `(register, 0x5240, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| 226 | `0x7bfd74` | **TRUNC** | `(unique, 0x100008c3, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 227 | `0x7bfd74` | **CAST** | `(register, 0x5240, 4)` | `(unique, 0x100008c3, 4)` | Type cast without changing bit representation |
| 228 | `0x7bfd78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 229 | `0x7bfd7c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 230 | `0x7bfd80` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 231 | `0x7bfd84` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 232 | `0x7bfd88` | **CALLOTHER** | `(register, 0x5240, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 233 | `0x7bfd8c` | **CALLOTHER** | `(register, 0x5240, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 234 | `0x7bfd90` | **CALLOTHER** | `(unique, 0x100008c7, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x7bfd90` | **CAST** | `(register, 0x5240, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| 236 | `0x7bfd94` | **TRUNC** | `(unique, 0x100008cb, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 237 | `0x7bfd94` | **CAST** | `(register, 0x5240, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| 238 | `0x7bfd98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x1, 4)` | Integer addition |
| 239 | `0x7bfd9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 240 | `0x7bfda0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 241 | `0x7bfda4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 242 | `0x7bfda8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 243 | `0x7bfdac` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7bfdac` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7bfdac` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000317, 8), (unique, 0x10000837, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7bfdac` | **INT_SEXT** | `(unique, 0x10000837, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 247 | `0x7bfdac` | **INT_SEXT** | `(unique, 0x1000083f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 248 | `0x7bfdac` | **INT_SEXT** | `(unique, 0x10000847, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 249 | `0x7bfdac` | **INT_SEXT** | `(unique, 0x1000084f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 250 | `0x7bfdac` | **INT_SEXT** | `(unique, 0x10000857, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 251 | `0x7bfdb0` | **INT_SEXT** | `(unique, 0x1000085f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 252 | `0x7bfdb0` | **INT_SEXT** | `(unique, 0x10000867, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 253 | `0x7bfdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 254 | `0x7bfdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 255 | `0x7bfdb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7bfdb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7bfdb4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7bfdb4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7bfdb4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7bfdb4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7bfdb4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7bfdb4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7bfdb4` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7bfdb4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7bfdb4` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7bfdb4` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7bfdb4` | **PTRADD** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000437, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7bfdb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005a7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7bfdb4` | **PTRADD** | `(unique, 0x100005b7, 8)` | `(unique, 0x10000447, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x7bfdb4` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005b7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7bfdb4` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7bfdb4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7bfdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 274 | `0x7bfdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 275 | `0x7bfdb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7bfdb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7bfdb8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7bfdb8` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7bfdb8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7bfdb8` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7bfdb8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7bfdb8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7bfdb8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7bfdb8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7bfdb8` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7bfdb8` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7bfdb8` | **PTRADD** | `(unique, 0x100005cf, 8)` | `(unique, 0x10000457, 8), (unique, 0x1000083f, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7bfdb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005cf, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7bfdb8` | **PTRADD** | `(unique, 0x100005df, 8)` | `(unique, 0x10000467, 8), (unique, 0x10000847, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7bfdb8` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x100005df, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7bfdb8` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7bfdb8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7bfdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076f, 8), (register, 0x5080, 4)` | Store value to memory address |
| 294 | `0x7bfdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 295 | `0x7bfdbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7bfdbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7bfdbc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7bfdbc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7bfdbc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7bfdbc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7bfdbc` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7bfdbc` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7bfdbc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7bfdbc` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7bfdbc` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7bfdbc` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7bfdbc` | **PTRADD** | `(unique, 0x100005f7, 8)` | `(unique, 0x10000477, 8), (unique, 0x10000817, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7bfdbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005f7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7bfdbc` | **PTRADD** | `(unique, 0x10000607, 8)` | `(unique, 0x10000487, 8), (unique, 0x1000081f, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x7bfdbc` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000607, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7bfdbc` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7bfdbc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000060f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7bfdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077f, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 314 | `0x7bfdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 315 | `0x7bfdc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7bfdc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7bfdc0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7bfdc0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7bfdc0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7bfdc0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7bfdc0` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7bfdc0` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7bfdc0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7bfdc0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7bfdc0` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7bfdc0` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7bfdc0` | **PTRADD** | `(unique, 0x1000061f, 8)` | `(unique, 0x10000497, 8), (unique, 0x1000085f, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x7bfdc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000061f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7bfdc0` | **PTRADD** | `(unique, 0x1000062f, 8)` | `(unique, 0x100004a7, 8), (unique, 0x10000867, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7bfdc0` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x1000062f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7bfdc0` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7bfdc0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000637, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7bfdd0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (stack, 0x0, 8)` | Load value from memory address |
| 334 | `0x7bfdd4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point addition |
| 335 | `0x7bfddc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 336 | `0x7bfddc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 337 | `0x7bfde0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe21738, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 338 | `0x7bfde0` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x176400, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 339 | `0x7bfde4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 340 | `0x7bfde4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7bfde4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7bfde4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7bfde4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7bfde8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 345 | `0x7bfde8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 346 | `0x7bfdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078f, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 347 | `0x7bfdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 348 | `0x7bfdec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7bfdec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7bfdec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7bfdec` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7bfdec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7bfdec` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7bfdec` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7bfdec` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7bfdec` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7bfdec` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7bfdec` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7bfdec` | **PTRADD** | `(unique, 0x1000064f, 8)` | `(unique, 0x100004b7, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x7bfdec` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7bfdec` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7bfdec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000657, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7bfdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 364 | `0x7bfdf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7bfdf4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7bfdf4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7bfdf4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7bfdf4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7bfdf4` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7bfdf4` | **PTRADD** | `(unique, 0x10000667, 8)` | `(unique, 0x100004c7, 8), (register, 0x4058, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x7bfdf4` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7bfdf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7bfdf8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (stack, 0x0, 8)` | Load value from memory address |
| 374 | `0x7bfdfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (const, 0x45400000, 4)` | Floating-point addition |
| 375 | `0x7bfe00` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x45400000, 4)` | Floating-point addition |
| 376 | `0x7bfe04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 377 | `0x7bfe08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 378 | `0x7bfe0c` | **TRUNC** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 379 | `0x7bfe10` | **TRUNC** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 380 | `0x7bfe14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100008cf, 4)` | Floating-point subtraction |
| 381 | `0x7bfe14` | **CAST** | `(unique, 0x100008cf, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 382 | `0x7bfe18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100008d3, 4)` | Floating-point subtraction |
| 383 | `0x7bfe18` | **CAST** | `(unique, 0x100008d3, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 384 | `0x7bfe1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 385 | `0x7bfe20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 386 | `0x7bfe20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 387 | `0x7bfe24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 388 | `0x7bfe24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7bfe24` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7bfe24` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7bfe24` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7bfe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a7, 8), (register, 0x5280, 4)` | Store value to memory address |
| 393 | `0x7bfe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 394 | `0x7bfe28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7bfe28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7bfe28` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7bfe28` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7bfe28` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7bfe28` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7bfe28` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7bfe28` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7bfe28` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7bfe28` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7bfe28` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7bfe28` | **PTRADD** | `(unique, 0x10000687, 8)` | `(unique, 0x100004d7, 8), (unique, 0x1000084f, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x7bfe28` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7bfe28` | **PTRSUB** | `(unique, 0x100007a7, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7bfe28` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000068f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7bfe30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 410 | `0x7bfe30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 411 | `0x7bfe34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 412 | `0x7bfe34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7bfe34` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7bfe34` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7bfe34` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7bfe34` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7bfe34` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7bfe34` | **PTRADD** | `(unique, 0x1000069f, 8)` | `(unique, 0x100004e7, 8), (unique, 0x10000857, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x7bfe34` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000069f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7bfe34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7bfe38` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (stack, 0x0, 8)` | Load value from memory address |
| 422 | `0x7bfe3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5260, 4), (const, 0x45400000, 4)` | Floating-point addition |
| 423 | `0x7bfe40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x45400000, 4)` | Floating-point addition |
| 424 | `0x7bfe44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 425 | `0x7bfe48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 426 | `0x7bfe4c` | **TRUNC** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 427 | `0x7bfe50` | **TRUNC** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 428 | `0x7bfe54` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100008d7, 4)` | Floating-point subtraction |
| 429 | `0x7bfe54` | **CAST** | `(unique, 0x100008d7, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 430 | `0x7bfe58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100008db, 4)` | Floating-point subtraction |
| 431 | `0x7bfe58` | **CAST** | `(unique, 0x100008db, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 432 | `0x7bfe5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 433 | `0x7bfe60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 434 | `0x7bfe60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 435 | `0x7bfe64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 436 | `0x7bfe64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7bfe64` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7bfe64` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7bfe64` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7bfe68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8), (register, 0x5260, 4)` | Store value to memory address |
| 441 | `0x7bfe68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 442 | `0x7bfe68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7bfe68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7bfe68` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7bfe68` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7bfe68` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7bfe68` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7bfe68` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7bfe68` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7bfe68` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7bfe68` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7bfe68` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7bfe68` | **PTRADD** | `(unique, 0x100006bf, 8)` | `(unique, 0x100004f7, 8), (unique, 0x10000827, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x7bfe68` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x100006bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7bfe68` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100006b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7bfe68` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100006c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7bfe70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 458 | `0x7bfe70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 459 | `0x7bfe74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 460 | `0x7bfe74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7bfe74` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7bfe74` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7bfe74` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7bfe74` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7bfe74` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7bfe74` | **PTRADD** | `(unique, 0x100006d7, 8)` | `(unique, 0x10000507, 8), (unique, 0x1000082f, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x7bfe74` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x100006d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7bfe74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7bfe78` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (stack, 0x0, 8)` | Load value from memory address |
| 470 | `0x7bfe7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (const, 0x45400000, 4)` | Floating-point addition |
| 471 | `0x7bfe80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (const, 0x45400000, 4)` | Floating-point addition |
| 472 | `0x7bfe84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 473 | `0x7bfe88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3d000000, 4)` | Floating-point multiplication |
| 474 | `0x7bfe8c` | **TRUNC** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 475 | `0x7bfe90` | **TRUNC** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 476 | `0x7bfe94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100008df, 4)` | Floating-point subtraction |
| 477 | `0x7bfe94` | **CAST** | `(unique, 0x100008df, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 478 | `0x7bfe98` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100008e3, 4)` | Floating-point subtraction |
| 479 | `0x7bfe98` | **CAST** | `(unique, 0x100008e3, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 480 | `0x7bfe9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 481 | `0x7bfea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 482 | `0x7bfea0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 483 | `0x7bfea4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 484 | `0x7bfea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7bfea4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7bfea4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7bfea4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7bfeac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 489 | `0x7bfeb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 490 | `0x7bfeb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 491 | `0x7bfeb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 492 | `0x7bfeb8` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x100000c4, 2), (const, 0x2, 2)` | Integer addition |
| 493 | `0x7bfebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 494 | `0x7bfec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000c4, 2)` | Store value to memory address |
| 495 | `0x7bfec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7bfec0` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7bfec0` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7bfec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000257, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x7bfec4` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x100000c4, 2), (const, 0x1, 2)` | Integer addition |
| 500 | `0x7bfec8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 501 | `0x7bfec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 502 | `0x7bfec8` | **SUBPIECE** | `(unique, 0x100000c4, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 503 | `0x7bfec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7bfec8` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7bfec8` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7bfec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025f, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x7bfecc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 508 | `0x7bfed0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 509 | `0x7bfed4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 510 | `0x7bfed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 511 | `0x7bfed4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7bfed4` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7bfed4` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7bfed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000267, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x7bfed8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 516 | `0x7bfedc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 517 | `0x7bfee0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 518 | `0x7bfee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000c4, 2)` | Store value to memory address |
| 519 | `0x7bfee0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7bfee0` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7bfee0` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7bfee0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026f, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x7bfee4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 524 | `0x7bfee8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x4, 4)` | Integer addition |
| 525 | `0x7bfeec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 526 | `0x7bfef0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 527 | `0x7bfef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 528 | `0x7bfef0` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 529 | `0x7bfef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7bfef0` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7bfef0` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7bfef0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000277, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x7bfef8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7bfef8` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x7bfef8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100003bf, 8), (unique, 0x1000086f, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x7bfef8` | **INT_SEXT** | `(unique, 0x1000086f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 537 | `0x7bfef8` | **INT_SEXT** | `(unique, 0x10000877, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 538 | `0x7bfef8` | **INT_SEXT** | `(unique, 0x1000087f, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 539 | `0x7bff00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 540 | `0x7bff00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 541 | `0x7bff00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7bff00` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7bff00` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7bff00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000027f, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x7bff08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d7, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 546 | `0x7bff08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 547 | `0x7bff08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7bff08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7bff08` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x1000089b, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7bff08` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7bff08` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7bff08` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7bff08` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7bff08` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x7bff08` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7bff08` | **PTRADD** | `(unique, 0x100006ff, 8)` | `(unique, 0x10000517, 8), (unique, 0x10000877, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x7bff08` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x100006ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7bff08` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x100006f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7bff08` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000707, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7bff08` | **COPY** | `(unique, 0x1000089b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 561 | `0x7bff0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 562 | `0x7bff0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7bff0c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7bff0c` | **INDIRECT** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7bff0c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7bff0c` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7bff0c` | **PTRADD** | `(unique, 0x10000717, 8)` | `(unique, 0x10000527, 8), (unique, 0x1000087f, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x7bff0c` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7bff0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7bff10` | **COPY** | `(ram, 0xe206f8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 571 | `0x7bff14` | **CBRANCH** | `` | `(ram, 0x7bfba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 572 | `0x7bff14` | **COPY** | `(unique, 0x1000088f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 573 | `0x7bff44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 574 | `0x7bff44` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 575 | `0x7bff44` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 576 | `0x7bff44` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |
| 577 | `0x7bff44` | **COPY** | `(ram, 0xe21738, 4)` | `(ram, 0xe21738, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar25 | (register, 0x5220, 4) | ? | — | 614 | 1173 | 559 |
| fVar24 | (register, 0x5200, 4) | ? | — | 659 | 674 | 15 |
| uVar27 | (register, 0x5240, 4) | ? | — | 689 | 690 | 1 |
| uVar27 | (register, 0x5240, 4) | ? | — | 690 | 691 | 1 |
| uVar27 | (register, 0x5240, 4) | ? | — | 717 | 718 | 1 |
| uVar27 | (register, 0x5240, 4) | ? | — | 718 | 719 | 1 |
| fVar26 | (register, 0x5220, 4) | ? | — | 664 | 684 | 20 |
| fVar29 | (register, 0x5240, 4) | ? | — | 720 | 3988 | 3268 |
| fVar29 | (register, 0x5240, 4) | ? | — | 732 | 3989 | 3257 |
| fVar28 | (register, 0x5240, 4) | ? | — | 692 | 3986 | 3294 |
| fVar28 | (register, 0x5240, 4) | ? | — | 697 | 3987 | 3290 |
| fVar31 | (register, 0x5280, 4) | ? | — | 584 | 890 | 306 |
| fVar30 | (register, 0x5260, 4) | ? | — | 608 | 965 | 357 |
| lVar9 | (unique, 0x10000887, 8) | ? | — | 1735 | 3975 | 2240 |
| lVar9 | (unique, 0x1000088f, 8) | ? | — | 1735 | 3976 | 2241 |
| lVar9 | (register, 0x4058, 8) | ? | — | 484 | 3907 | 3423 |
| lVar9 | (register, 0x4098, 8) | ? | — | 284 | 3827 | 3543 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 1140 | 3978 | 2838 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 502 | 3964 | 3462 |
| iVar8 | (unique, 0x10000064, 4) | ? | — | 221 | 3037 | 2816 |
| iVar8 | (unique, 0x10000897, 4) | ? | — | 3037 | 3977 | 940 |
| iVar8 | (register, 0x4040, 4) | ? | — | 262 | 3021 | 2759 |
| iVar8 | (register, 0x4040, 4) | ? | — | 3021 | 3022 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 297 | 449 | 152 |
| fVar11 | (register, 0x5000, 4) | ? | — | 639 | 697 | 58 |
| fVar11 | (register, 0x5000, 4) | ? | — | 813 | 814 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 850 | 870 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 888 | 905 | 17 |
| fVar11 | (register, 0x5000, 4) | ? | — | 925 | 945 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 963 | 980 | 17 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1000 | 1020 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1038 | 1045 | 7 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 477 | 609 | 132 |
| fVar10 | (register, 0x5000, 4) | ? | — | 184 | 1036 | 852 |
| fVar13 | (register, 0x5040, 4) | ? | — | 439 | 590 | 151 |
| fVar13 | (register, 0x5040, 4) | ? | — | 643 | 702 | 59 |
| fVar13 | (register, 0x5100, 4) | ? | — | 835 | 906 | 71 |
| fVar13 | (register, 0x5100, 4) | ? | — | 910 | 981 | 71 |
| fVar13 | (register, 0x5100, 4) | ? | — | 985 | 1046 | 61 |
| fVar12 | (register, 0x5020, 4) | ? | — | 423 | 600 | 177 |
| fVar12 | (register, 0x5020, 4) | ? | — | 641 | 732 | 91 |
| fVar12 | (register, 0x5020, 4) | ? | — | 855 | 875 | 20 |
| fVar12 | (register, 0x5020, 4) | ? | — | 930 | 950 | 20 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1005 | 1025 | 20 |
| fVar12 | (register, 0x5040, 4) | ? | — | 303 | 389 | 86 |
| fVar12 | (register, 0x51a0, 4) | ? | — | 792 | 815 | 23 |
| fVar15 | (register, 0x5060, 4) | ? | — | 645 | 737 | 92 |
| fVar15 | (register, 0x5080, 4) | ? | — | 444 | 613 | 169 |
| fVar15 | (register, 0x51c0, 4) | ? | — | 811 | 1045 | 234 |
| vecB | (register, 0x4008, 8) | ? | — | 3793 | 3794 | 1 |
| fVar14 | (register, 0x5060, 4) | ? | — | 606 | 892 | 286 |
| vecA | (register, 0x4000, 8) | ? | — | 3789 | 3790 | 1 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 610 | 967 | 357 |
| vecD | (register, 0x4018, 8) | ? | — | 3797 | 3798 | 1 |
| fVar16 | (register, 0x5080, 4) | ? | — | 647 | 707 | 60 |
| vecC | (register, 0x4010, 8) | ? | — | 3799 | 3800 | 1 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 612 | 1171 | 559 |
| fWidthB | (register, 0x4028, 8) | ? | — | — | — | — |
| fVar18 | (register, 0x50a0, 4) | ? | — | 649 | 742 | 93 |
| fWidthA | (register, 0x4020, 8) | ? | — | — | — | — |
| fAlphaB | (register, 0x4038, 8) | ? | — | 378 | 429 | 51 |
| fVar21 | (register, 0x50e0, 4) | ? | — | 653 | 747 | 94 |
| fAlphaA | (register, 0x4030, 8) | ? | — | 267 | 343 | 76 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 651 | 712 | 61 |
| fVar23 | (register, 0x51e0, 4) | ? | — | 580 | 817 | 237 |
| fVar22 | (register, 0x5100, 4) | ? | — | 582 | 819 | 237 |
| fWakeZ | (stack, 0x0, 8) | ? | — | 792 | 985 | 193 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 509 | 3971 | 3462 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 1100 | 3974 | 2874 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 1133 | 1163 | 30 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 728 | 3969 | 3241 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 1120 | 1152 | 32 |
| lVar5 | (unique, 0x6db00, 8) | ? | — | 262 | 3877 | 3615 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 284 | 3976 | 3692 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 234 | 235 | 1 |
| RVar6 | (unique, 0x100000c4, 2) | ? | — | 1060 | 3124 | 2064 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecB | CVector2D * | 1 |
| vecA | CVector2D * | 1 |
| vecD | CVector2D * | 1 |
| vecC | CVector2D * | 1 |
| fWidthB | float * | 1 |
| fWidthA | float * | 1 |
| fAlphaB | float * | 1 |
| fAlphaA | float * | 1 |
| fWakeZ | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x4098, 8) | 0x7bfba8 | SUBPIECE@0x7bfc14, INT_ADD@0x7bfc18, PTRADD@0x7bfc1c, INT_ADD@0x7bfc20 |
| iVar8 | (unique, 0x10000064, 4) | 0x7bfba8 | INT_SLESS@0x7bfbb4, INT_NOTEQUAL@0x7bfbb8, MULTIEQUAL@0x7bfbf8 |
| iVar8 | (register, 0x4040, 4) | 0x7bfbf8 | INT_SEXT@0x7bfc04 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 240

## Decompiler AST

Nodes: 1166 | Edges: 1165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bfacc | — |
| block_1 | BlockNode | B1 | 0x7bfba8 | — |
| block_2 | BlockNode | B2 | 0x7bfbb0 | — |
| block_3 | BlockNode | B3 | 0x7bfbb8 | — |
| block_4 | BlockNode | B4 | 0x7bfbbc | — |
| block_5 | BlockNode | B5 | 0x7bfbd8 | — |
| block_6 | BlockNode | B6 | 0x7bfbec | — |
| block_7 | BlockNode | B7 | 0x7bfbf8 | — |
| block_8 | BlockNode | B8 | 0x7bff18 | — |
| stmt_0 | StmtNode | assignment | 0x7bfb88 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (ram, 0xcdc558, 4), (const, 0xfff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bfb8c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bfb98 | 2 |
| expr_5 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bfb98 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bfb9c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3ac90e56, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bfba4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000887, 8) (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bfba4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000897, 4) (ram, 0xe206fc, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bfba8 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (unique, 0x10000887, 8), (unique, 0x1000088f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bfba8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 4) (unique, 0x10000897, 4), (unique, 0x22f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bfba8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bfba8 | 10 |
| expr_21 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bfba8 | 11 |
| expr_23 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bfba8 | 12 |
| expr_25 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (ram, 0xe21738, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bfbac | 13 |
| expr_27 | ExprNode | (unique, 0x2800, 1) (const, 0xff9, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7bfbac | 14 |
| expr_29 | ExprNode | None (ram, 0x7bfbb8, 1), (unique, 0x2800, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bfbb4 | 15 |
| expr_31 | ExprNode | (unique, 0x2400, 1) (const, 0x7fb, 4), (unique, 0x10000064, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7bfbb4 | 16 |
| expr_33 | ExprNode | None (ram, 0x7bfbf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bfbb8 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000064, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7bfbb8 | 18 |
| expr_37 | ExprNode | None (ram, 0x7bfbec, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | call | 0x7bfbbc | 19 |
| expr_39 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bfbbc | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bfbbc | 21 |
| expr_43 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xe2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bfbbc | 22 |
| expr_45 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xe2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bfbbc | 23 |
| expr_47 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0xe2, 4) | — | — |
| stmt_48 | StmtNode | call | 0x7bfbd0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x1000089f, 8), (ram, 0xe2... | — | — |
| stmt_50 | StmtNode | assignment | 0x7bfbd0 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xea, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bfbd0 | 26 |
| expr_53 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xea, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bfbd0 | 27 |
| expr_55 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xea, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bfbd0 | 28 |
| expr_57 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0xea, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bfbd0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bfbd0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000089f, 8) (unique, 0x100000e7, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bfbd4 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7bfbd4 | 32 |
| expr_65 | ExprNode | None (ram, 0x7bfbec, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7bfbe4 | 33 |
| expr_67 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000024f, 8), (ram, 0xe2... | — | — |
| stmt_68 | StmtNode | assignment | 0x7bfbe4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bfbe4 | 35 |
| expr_71 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xf5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bfbe4 | 36 |
| expr_73 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xf5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bfbe4 | 37 |
| expr_75 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0xf5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bfbe4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000024f, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x7bfbe8 | 39 |
| expr_79 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bfbe8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bfbe8 | 41 |
| expr_83 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xf7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bfbe8 | 42 |
| expr_85 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xf7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bfbe8 | 43 |
| expr_87 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0xf7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bfbec | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bfbec | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bfbec | 46 |
| expr_93 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bfbf0 | 47 |
| expr_95 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bfbf4 | 48 |
| expr_97 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bfbf8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x10000064, 4), (register, 0x4040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bfbf8 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bfbf8 | 51 |
| expr_103 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bfbf8 | 52 |
| expr_105 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bfbf8 | 53 |
| expr_107 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (ram, 0xe21738, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bfc04 | 54 |
| expr_109 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | load | 0x7bfc08 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bfc14 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (register, 0x4098, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bfc14 | 57 |
| expr_115 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bfc18 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bfc1c | 59 |
| expr_119 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x98dfc4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bfc1c | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000cf, 8), (register, 0x4098, 8), (const, ... | — | — |
| stmt_122 | StmtNode | load | 0x7bfc20 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7bfc20 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bfc20 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x98dfc4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bfc20 | 64 |
| expr_129 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bfc20 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d7, 8), (unique, 0x100003e7, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x7bfc2c | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bfc30 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bfc34 | 68 |
| expr_137 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000074, 4), (const, 0xffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bfc34 | 69 |
| expr_139 | ExprNode | (unique, 0x10000074, 4) (register, 0x4048, 4), (const, 0x18, 4) | — | — |
| stmt_140 | StmtNode | store | 0x7bfc38 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ef, 8), (unique, 0x100008a7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bfc38 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bfc38 | 72 |
| expr_145 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x155, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bfc38 | 73 |
| expr_147 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x155, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bfc38 | 74 |
| expr_149 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0x155, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bfc38 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bfc38 | 76 |
| expr_153 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bfc38 | 77 |
| expr_155 | ExprNode | (unique, 0x10000537, 8) (unique, 0x100003f7, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_156 | StmtNode | assignment | 0x7bfc38 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000537, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bfc38 | 79 |
| expr_159 | ExprNode | (unique, 0x1000072f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bfc38 | 80 |
| expr_161 | ExprNode | (unique, 0x100007ef, 8) (unique, 0x1000072f, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bfc38 | 81 |
| expr_163 | ExprNode | (unique, 0x100008a7, 4) (unique, 0x28400, 4) | — | — |
| stmt_164 | StmtNode | load | 0x7bfc3c | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bfc44 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bfc48 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bfc4c | 85 |
| expr_171 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000080, 4), (const, 0xffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bfc4c | 86 |
| expr_173 | ExprNode | (unique, 0x10000080, 4) (register, 0x4050, 4), (const, 0x18, 4) | — | — |
| stmt_174 | StmtNode | store | 0x7bfc50 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007f7, 8), (unique, 0x100008ab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bfc50 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x178, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bfc50 | 89 |
| expr_179 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x178, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bfc50 | 90 |
| expr_181 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x178, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bfc50 | 91 |
| expr_183 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0x178, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bfc50 | 92 |
| expr_185 | ExprNode | (unique, 0x1000021f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bfc50 | 93 |
| expr_187 | ExprNode | (unique, 0x10000407, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bfc50 | 94 |
| expr_189 | ExprNode | (unique, 0x10000547, 8) (unique, 0x6db00, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bfc50 | 95 |
| expr_191 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000407, 8), (unique, 0x10000547, 8), (co... | — | — |
| stmt_192 | StmtNode | assignment | 0x7bfc50 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000054f, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bfc50 | 97 |
| expr_195 | ExprNode | (unique, 0x10000737, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bfc50 | 98 |
| expr_197 | ExprNode | (unique, 0x100007f7, 8) (unique, 0x10000737, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bfc50 | 99 |
| expr_199 | ExprNode | (unique, 0x100008ab, 4) (unique, 0x28400, 4) | — | — |
| stmt_200 | StmtNode | load | 0x7bfc54 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4038, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bfc60 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bfc64 | 102 |
| expr_205 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bfc68 | 103 |
| expr_207 | ExprNode | (unique, 0x28400, 4) (unique, 0x1000008c, 4), (const, 0xffffff, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bfc68 | 104 |
| expr_209 | ExprNode | (unique, 0x1000008c, 4) (register, 0x4058, 4), (const, 0x18, 4) | — | — |
| stmt_210 | StmtNode | store | 0x7bfc74 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ff, 8), (unique, 0x100008af, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bfc74 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bfc74 | 107 |
| expr_215 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x1a6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bfc74 | 108 |
| expr_217 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x1a6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bfc74 | 109 |
| expr_219 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0x1a6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bfc74 | 110 |
| expr_221 | ExprNode | (unique, 0x1000022f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bfc74 | 111 |
| expr_223 | ExprNode | (unique, 0x10000417, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bfc74 | 112 |
| expr_225 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x6db00, 8), (const, 0x2, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bfc74 | 113 |
| expr_227 | ExprNode | (unique, 0x10000567, 8) (unique, 0x10000417, 8), (unique, 0x1000055f, 8), (co... | — | — |
| stmt_228 | StmtNode | assignment | 0x7bfc74 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000567, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bfc74 | 115 |
| expr_231 | ExprNode | (unique, 0x1000073f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bfc74 | 116 |
| expr_233 | ExprNode | (unique, 0x100007ff, 8) (unique, 0x1000073f, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bfc74 | 117 |
| expr_235 | ExprNode | (unique, 0x100008af, 4) (unique, 0x28400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bfc78 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3e800000, 4) | — | — |
| stmt_238 | StmtNode | load | 0x7bfc7c | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4038, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bfc80 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x40a0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bfc80 | 121 |
| expr_243 | ExprNode | (register, 0x40a0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bfc84 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e800000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bfc88 | 123 |
| expr_247 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bfc8c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bfc90 | 125 |
| expr_251 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bfc94 | 126 |
| expr_253 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000098, 4), (const, 0xffffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bfc94 | 127 |
| expr_255 | ExprNode | (unique, 0x10000098, 4) (register, 0x4048, 4), (const, 0x18, 4) | — | — |
| stmt_256 | StmtNode | store | 0x7bfc98 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000807, 8), (unique, 0x100008b3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bfc98 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1da, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bfc98 | 130 |
| expr_261 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x1da, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bfc98 | 131 |
| expr_263 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x1da, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bfc98 | 132 |
| expr_265 | ExprNode | (ram, 0xe21738, 4) (ram, 0xe21738, 4), (const, 0x1da, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bfc98 | 133 |
| expr_267 | ExprNode | (unique, 0x1000023f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bfc98 | 134 |
| expr_269 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bfc98 | 135 |
| expr_271 | ExprNode | (unique, 0x10000577, 8) (unique, 0x6db00, 8), (const, 0x3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7bfc98 | 136 |
| expr_273 | ExprNode | (unique, 0x1000057f, 8) (unique, 0x10000427, 8), (unique, 0x10000577, 8), (co... | — | — |
| stmt_274 | StmtNode | assignment | 0x7bfc98 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000057f, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bfc98 | 138 |
| expr_277 | ExprNode | (unique, 0x10000747, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bfc98 | 139 |
| expr_279 | ExprNode | (unique, 0x10000807, 8) (unique, 0x10000747, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bfc98 | 140 |
| expr_281 | ExprNode | (unique, 0x100008b3, 4) (unique, 0x28400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bfca0 | 141 |
| expr_283 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bfca4 | 142 |
| expr_285 | ExprNode | (register, 0x4058, 8) (ram, 0xe206fc, 4) | — | — |
| stmt_286 | StmtNode | load | 0x7bfca8 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7bfca8 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bfca8 | 145 |
| expr_291 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bfca8 | 146 |
| expr_293 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7bfcb0 | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bfcb4 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7bfcb8 | 149 |
| expr_299 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bfcb8 | 150 |
| expr_301 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bfcb8 | 151 |
| expr_303 | ExprNode | (register, 0x4098, 8) (unique, 0x100002c7, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_304 | StmtNode | load | 0x7bfcbc | 152 |
| expr_305 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100002d7, 8) | — | — |
| stmt_306 | StmtNode | load | 0x7bfcbc | 153 |
| expr_307 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bfcbc | 154 |
| expr_309 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bfcbc | 155 |
| expr_311 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bfcc8 | 156 |
| expr_313 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bfcc8 | 157 |
| expr_315 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bfcc8 | 158 |
| expr_317 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002e7, 8), (unique, 0x1000080f, 8), (cons... | — | — |
| stmt_318 | StmtNode | assignment | 0x7bfcc8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bfcc8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000817, 8) (unique, 0x22f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bfcc8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000081f, 8) (unique, 0x22f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bfcc8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000827, 8) (unique, 0x22f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7bfcc8 | 163 |
| expr_327 | ExprNode | (unique, 0x1000082f, 8) (unique, 0x22f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bfccc | 164 |
| expr_329 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_330 | StmtNode | load | 0x7bfcd0 | 165 |
| expr_331 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100002f7, 8) | — | — |
| stmt_332 | StmtNode | load | 0x7bfcd0 | 166 |
| expr_333 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bfcd0 | 167 |
| expr_335 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bfcd0 | 168 |
| expr_337 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bfcd8 | 169 |
| expr_339 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bfcdc | 170 |
| expr_341 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bfce0 | 171 |
| expr_343 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_344 | StmtNode | load | 0x7bfce4 | 172 |
| expr_345 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000307, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7bfce4 | 173 |
| expr_347 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bfce4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000307, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bfce4 | 175 |
| expr_351 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bfce8 | 176 |
| expr_353 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bfce8 | 177 |
| expr_355 | ExprNode | (register, 0x51e0, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bfcec | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bfcec | 179 |
| expr_359 | ExprNode | (register, 0x5100, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bfcf0 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bfcf0 | 181 |
| expr_363 | ExprNode | (register, 0x5280, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7bfcf4 | 182 |
| expr_365 | ExprNode | (register, 0x52c0, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bfcf8 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5260, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bfcfc | 184 |
| expr_369 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bfd00 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5260, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bfd04 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bfd04 | 187 |
| expr_375 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bfd08 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bfd08 | 189 |
| expr_379 | ExprNode | (register, 0x5260, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bfd0c | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x50a0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bfd0c | 191 |
| expr_383 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bfd10 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bfd10 | 193 |
| expr_387 | ExprNode | (register, 0x50c0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bfd14 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bfd14 | 195 |
| expr_391 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bfd1c | 196 |
| expr_393 | ExprNode | (register, 0x5200, 4) (register, 0x51e0, 4), (const, 0x45400000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bfd2c | 197 |
| expr_395 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bfd2c | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bfd30 | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (const, 0x3e800000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bfd30 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bfd34 | 201 |
| expr_403 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (const, 0x3e800000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7bfd34 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bfd38 | 203 |
| expr_407 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3e800000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bfd38 | 204 |
| expr_409 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bfd3c | 205 |
| expr_411 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (const, 0x3e800000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bfd3c | 206 |
| expr_413 | ExprNode | (register, 0x5080, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7bfd40 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bfd40 | 208 |
| expr_417 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bfd44 | 209 |
| expr_419 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3e800000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bfd44 | 210 |
| expr_421 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bfd48 | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (const, 0x3e800000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bfd48 | 212 |
| expr_425 | ExprNode | (register, 0x50e0, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bfd4c | 213 |
| expr_427 | ExprNode | (register, 0x5220, 4) (register, 0x5100, 4), (const, 0x45400000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bfd50 | 214 |
| expr_429 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x3d000000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bfd54 | 215 |
| expr_431 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (const, 0x3d000000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bfd58 | 216 |
| expr_433 | ExprNode | (register, 0x5240, 4) (register, 0x5200, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bfd5c | 217 |
| expr_435 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x100008b7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bfd5c | 218 |
| expr_437 | ExprNode | (unique, 0x100008b7, 4) (register, 0x5240, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bfd60 | 219 |
| expr_439 | ExprNode | (register, 0x5240, 4) (register, 0x5220, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bfd64 | 220 |
| expr_441 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x100008bb, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bfd64 | 221 |
| expr_443 | ExprNode | (unique, 0x100008bb, 4) (register, 0x5240, 4) | — | — |
| stmt_444 | StmtNode | call | 0x7bfd68 | 222 |
| expr_445 | ExprNode | (register, 0x5240, 4) (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x5... | — | — |
| stmt_446 | StmtNode | call | 0x7bfd6c | 223 |
| expr_447 | ExprNode | (register, 0x5240, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5... | — | — |
| stmt_448 | StmtNode | call | 0x7bfd70 | 224 |
| expr_449 | ExprNode | (unique, 0x100008bf, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_450 | StmtNode | assignment | 0x7bfd70 | 225 |
| expr_451 | ExprNode | (register, 0x5240, 4) (unique, 0x100008bf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7bfd74 | 226 |
| expr_453 | ExprNode | (unique, 0x100008c3, 4) (register, 0x5240, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7bfd74 | 227 |
| expr_455 | ExprNode | (register, 0x5240, 4) (unique, 0x100008c3, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7bfd78 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5240, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7bfd7c | 229 |
| expr_459 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5240, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bfd80 | 230 |
| expr_461 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5240, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7bfd84 | 231 |
| expr_463 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5240, 4) | — | — |
| stmt_464 | StmtNode | call | 0x7bfd88 | 232 |
| expr_465 | ExprNode | (register, 0x5240, 4) (const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5... | — | — |
| stmt_466 | StmtNode | call | 0x7bfd8c | 233 |
| expr_467 | ExprNode | (register, 0x5240, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5... | — | — |
| stmt_468 | StmtNode | call | 0x7bfd90 | 234 |
| expr_469 | ExprNode | (unique, 0x100008c7, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_470 | StmtNode | assignment | 0x7bfd90 | 235 |
| expr_471 | ExprNode | (register, 0x5240, 4) (unique, 0x100008c7, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7bfd94 | 236 |
| expr_473 | ExprNode | (unique, 0x100008cb, 4) (register, 0x5240, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7bfd94 | 237 |
| expr_475 | ExprNode | (register, 0x5240, 4) (unique, 0x100008cb, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7bfd98 | 238 |
| expr_477 | ExprNode | (unique, 0x22f00, 4) (ram, 0xe206fc, 4), (const, 0x1, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7bfd9c | 239 |
| expr_479 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7bfda0 | 240 |
| expr_481 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5240, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7bfda4 | 241 |
| expr_483 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5240, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7bfda8 | 242 |
| expr_485 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7bfdac | 243 |
| expr_487 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x7bfdac | 244 |
| expr_489 | ExprNode | (unique, 0x10000317, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bfb88 | (unique, 0x24300, 4) = int_and((ram, 0xcdc558, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (ram, 0xcdc558, 4), (const, 0xfff, 4) | inferred |
| 1 | 0x7bfb8c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x7bfb98 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 3 | 0x7bfb98 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 4 | 0x7bfb9c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3ac90e56, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3ac90e56, 4) | inferred |
| 5 | 0x7bfba4 | (unique, 0x10000887, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000887, 8) | (register, 0x4098, 8) | inferred |
| 6 | 0x7bfba4 | (unique, 0x10000897, 4) = copy((ram, 0xe206fc, 4)) | (unique, 0x10000897, 4) | (ram, 0xe206fc, 4) | inferred |
| 7 | 0x7bfba8 | (register, 0x4098, 8) = phi((unique, 0x10000887, 8), (unique, 0x1000088f, 8)) | (register, 0x4098, 8) | (unique, 0x10000887, 8), (unique, 0x1000088f, 8) | inferred |
| 8 | 0x7bfba8 | (unique, 0x10000064, 4) = phi((unique, 0x10000897, 4), (unique, 0x22f00, 4)) | (unique, 0x10000064, 4) | (unique, 0x10000897, 4), (unique, 0x22f00, 4) | inferred |
| 9 | 0x7bfba8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 10 | 0x7bfba8 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (unique, 0x22f00, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x7bfba8 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 12 | 0x7bfba8 | (ram, 0xe21738, 4) = phi((ram, 0xe21738, 4), (ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (ram, 0xe21738, 4) | inferred |
| 13 | 0x7bfbac | (unique, 0x2800, 1) = int_sless((const, 0xff9, 4), (ram, 0xe206f8, 4)) | (unique, 0x2800, 1) | (const, 0xff9, 4), (ram, 0xe206f8, 4) | inferred |
| 14 | 0x7bfbac | if ((unique, 0x2800, 1)) goto (ram, 0x7bfbb8, 1) |  | (ram, 0x7bfbb8, 1), (unique, 0x2800, 1) | inferred |
| 15 | 0x7bfbb4 | (unique, 0x2400, 1) = int_sless((const, 0x7fb, 4), (unique, 0x10000064, 4)) | (unique, 0x2400, 1) | (const, 0x7fb, 4), (unique, 0x10000064, 4) | inferred |
| 16 | 0x7bfbb4 | if ((unique, 0x2400, 1)) goto (ram, 0x7bfbf8, 1) |  | (ram, 0x7bfbf8, 1), (unique, 0x2400, 1) | inferred |
| 17 | 0x7bfbb8 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000064, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000064, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7bfbb8 | if ((unique, 0x31500, 1)) goto (ram, 0x7bfbec, 1) |  | (ram, 0x7bfbec, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x7bfbbc | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 20 | 0x7bfbbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 21 | 0x7bfbbc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xe2, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xe2, 4) | inferred |
| 22 | 0x7bfbbc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xe2, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xe2, 4) | inferred |
| 23 | 0x7bfbbc | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0xe2, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0xe2, 4) | inferred |
| 24 | 0x7bfbd0 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x1000089f, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x1000089f, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 25 | 0x7bfbd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 26 | 0x7bfbd0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xea, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xea, 4) | inferred |
| 27 | 0x7bfbd0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xea, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xea, 4) | inferred |
| 28 | 0x7bfbd0 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0xea, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0xea, 4) | inferred |
| 29 | 0x7bfbd0 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 30 | 0x7bfbd0 | (unique, 0x1000089f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 4)) | (unique, 0x1000089f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 4) | inferred |
| 31 | 0x7bfbd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7bfbd4 | if ((unique, 0x31600, 1)) goto (ram, 0x7bfbec, 1) |  | (ram, 0x7bfbec, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x7bfbe4 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x1000024f, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x1000024f, 8), (ram,... | inferred |
| 34 | 0x7bfbe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 35 | 0x7bfbe4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xf5, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xf5, 4) | inferred |
| 36 | 0x7bfbe4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xf5, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xf5, 4) | inferred |
| 37 | 0x7bfbe4 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0xf5, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0xf5, 4) | inferred |
| 38 | 0x7bfbe4 | (unique, 0x1000024f, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000024f, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 39 | 0x7bfbe8 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 40 | 0x7bfbe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 41 | 0x7bfbe8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xf7, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xf7, 4) | inferred |
| 42 | 0x7bfbe8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xf7, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xf7, 4) | inferred |
| 43 | 0x7bfbe8 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0xf7, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0xf7, 4) | inferred |
| 44 | 0x7bfbec | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x7bfbec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 46 | 0x7bfbec | (ram, 0xe21738, 4) = phi((ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (ram, 0xe21738, 4), (ram, 0xe21738, 4) | inferred |
| 47 | 0x7bfbf0 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x7bfbf4 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x7bfbf8 | (register, 0x4040, 4) = phi((unique, 0x10000064, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x10000064, 4), (register, 0x4040, 4) | inferred |
| 50 | 0x7bfbf8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 51 | 0x7bfbf8 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 52 | 0x7bfbf8 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 53 | 0x7bfbf8 | (ram, 0xe21738, 4) = phi((ram, 0xe21738, 4), (ram, 0xe21738, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (ram, 0xe21738, 4) | inferred |
| 54 | 0x7bfc04 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 55 | 0x7bfc08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 56 | 0x7bfc14 | (register, 0x5060, 4) = int2float((register, 0x4098, 4)) | (register, 0x5060, 4) | (register, 0x4098, 4) | inferred |
| 57 | 0x7bfc14 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 58 | 0x7bfc18 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 59 | 0x7bfc1c | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x98dfc4, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x98dfc4, 8) | inferred |
| 60 | 0x7bfc1c | (unique, 0x24100, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000cf, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 61 | 0x7bfc20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 62 | 0x7bfc20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 63 | 0x7bfc20 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x98dfc4, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x98dfc4, 8) | inferred |
| 64 | 0x7bfc20 | (unique, 0x100003e7, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x100003e7, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 65 | 0x7bfc20 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100000d7, 8), (unique, 0x100003e7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d7, 8), (unique, 0x100003e7, 8), (const, 0x4, 8) | inferred |
| 66 | 0x7bfc2c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x7bfc30 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 68 | 0x7bfc34 | (unique, 0x28400, 4) = int_or((unique, 0x10000074, 4), (const, 0xffffff, 4)) | (unique, 0x28400, 4) | (unique, 0x10000074, 4), (const, 0xffffff, 4) | inferred |
| 69 | 0x7bfc34 | (unique, 0x10000074, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x10000074, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 70 | 0x7bfc38 | *((unique, 0x100007ef, 8)) = (unique, 0x100008a7, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ef, 8), (unique, 0x100008a7, 4) | exact |
| 71 | 0x7bfc38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 72 | 0x7bfc38 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x155, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x155, 4) | inferred |
| 73 | 0x7bfc38 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x155, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x155, 4) | inferred |
| 74 | 0x7bfc38 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x155, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x155, 4) | inferred |
| 75 | 0x7bfc38 | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 76 | 0x7bfc38 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7bfc38 | (unique, 0x10000537, 8) = ptradd((unique, 0x100003f7, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x10000537, 8) | (unique, 0x100003f7, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 78 | 0x7bfc38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000537, 8), (const, 0x18, 8) | inferred |
| 79 | 0x7bfc38 | (unique, 0x1000072f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7bfc38 | (unique, 0x100007ef, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (unique, 0x1000072f, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7bfc38 | (unique, 0x100008a7, 4) = cast((unique, 0x28400, 4)) | (unique, 0x100008a7, 4) | (unique, 0x28400, 4) | inferred |
| 82 | 0x7bfc3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 83 | 0x7bfc44 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x7bfc48 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 85 | 0x7bfc4c | (unique, 0x28400, 4) = int_or((unique, 0x10000080, 4), (const, 0xffffff, 4)) | (unique, 0x28400, 4) | (unique, 0x10000080, 4), (const, 0xffffff, 4) | inferred |
| 86 | 0x7bfc4c | (unique, 0x10000080, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x10000080, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 87 | 0x7bfc50 | *((unique, 0x100007f7, 8)) = (unique, 0x100008ab, 4) |  | (const, 0x1b1, 4), (unique, 0x100007f7, 8), (unique, 0x100008ab, 4) | exact |
| 88 | 0x7bfc50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 89 | 0x7bfc50 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x178, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x178, 4) | inferred |
| 90 | 0x7bfc50 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x178, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x178, 4) | inferred |
| 91 | 0x7bfc50 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x178, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x178, 4) | inferred |
| 92 | 0x7bfc50 | (unique, 0x1000021f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000021f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 93 | 0x7bfc50 | (unique, 0x10000407, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7bfc50 | (unique, 0x10000547, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x10000547, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 95 | 0x7bfc50 | (unique, 0x1000054f, 8) = ptradd((unique, 0x10000407, 8), (unique, 0x10000547, 8), (const, 0x24, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000407, 8), (unique, 0x10000547, 8), (const, 0x24, 8) | inferred |
| 96 | 0x7bfc50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000054f, 8), (const, 0x18, 8) | inferred |
| 97 | 0x7bfc50 | (unique, 0x10000737, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7bfc50 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7bfc50 | (unique, 0x100008ab, 4) = cast((unique, 0x28400, 4)) | (unique, 0x100008ab, 4) | (unique, 0x28400, 4) | inferred |
| 100 | 0x7bfc54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 101 | 0x7bfc60 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 102 | 0x7bfc64 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 103 | 0x7bfc68 | (unique, 0x28400, 4) = int_or((unique, 0x1000008c, 4), (const, 0xffffff, 4)) | (unique, 0x28400, 4) | (unique, 0x1000008c, 4), (const, 0xffffff, 4) | inferred |
| 104 | 0x7bfc68 | (unique, 0x1000008c, 4) = int_left((register, 0x4058, 4), (const, 0x18, 4)) | (unique, 0x1000008c, 4) | (register, 0x4058, 4), (const, 0x18, 4) | inferred |
| 105 | 0x7bfc74 | *((unique, 0x100007ff, 8)) = (unique, 0x100008af, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ff, 8), (unique, 0x100008af, 4) | exact |
| 106 | 0x7bfc74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 107 | 0x7bfc74 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1a6, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1a6, 4) | inferred |
| 108 | 0x7bfc74 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1a6, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1a6, 4) | inferred |
| 109 | 0x7bfc74 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x1a6, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x1a6, 4) | inferred |
| 110 | 0x7bfc74 | (unique, 0x1000022f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000022f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 111 | 0x7bfc74 | (unique, 0x10000417, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7bfc74 | (unique, 0x1000055f, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x1000055f, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 113 | 0x7bfc74 | (unique, 0x10000567, 8) = ptradd((unique, 0x10000417, 8), (unique, 0x1000055f, 8), (const, 0x24, 8)) | (unique, 0x10000567, 8) | (unique, 0x10000417, 8), (unique, 0x1000055f, 8), (const, 0x24, 8) | inferred |
| 114 | 0x7bfc74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000567, 8), (const, 0x18, 8) | inferred |
| 115 | 0x7bfc74 | (unique, 0x1000073f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7bfc74 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (unique, 0x1000073f, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7bfc74 | (unique, 0x100008af, 4) = cast((unique, 0x28400, 4)) | (unique, 0x100008af, 4) | (unique, 0x28400, 4) | inferred |
| 118 | 0x7bfc78 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3e800000, 4) | inferred |
| 119 | 0x7bfc7c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 120 | 0x7bfc80 | (register, 0x5040, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5040, 4) | (register, 0x40a0, 4) | inferred |
| 121 | 0x7bfc80 | (register, 0x40a0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 122 | 0x7bfc84 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e800000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e800000, 4) | inferred |
| 123 | 0x7bfc88 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 124 | 0x7bfc8c | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x7bfc90 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x7bfc94 | (unique, 0x28400, 4) = int_or((unique, 0x10000098, 4), (const, 0xffffff, 4)) | (unique, 0x28400, 4) | (unique, 0x10000098, 4), (const, 0xffffff, 4) | inferred |
| 127 | 0x7bfc94 | (unique, 0x10000098, 4) = int_left((register, 0x4048, 4), (const, 0x18, 4)) | (unique, 0x10000098, 4) | (register, 0x4048, 4), (const, 0x18, 4) | inferred |
| 128 | 0x7bfc98 | *((unique, 0x10000807, 8)) = (unique, 0x100008b3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000807, 8), (unique, 0x100008b3, 4) | exact |
| 129 | 0x7bfc98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1da, 4) | inferred |
| 130 | 0x7bfc98 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x1da, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x1da, 4) | inferred |
| 131 | 0x7bfc98 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x1da, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x1da, 4) | inferred |
| 132 | 0x7bfc98 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x1da, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x1da, 4) | inferred |
| 133 | 0x7bfc98 | (unique, 0x1000023f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000023f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 134 | 0x7bfc98 | (unique, 0x10000427, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7bfc98 | (unique, 0x10000577, 8) = (unique, 0x6db00, 8) + (const, 0x3, 8) | (unique, 0x10000577, 8) | (unique, 0x6db00, 8), (const, 0x3, 8) | exact |
| 136 | 0x7bfc98 | (unique, 0x1000057f, 8) = ptradd((unique, 0x10000427, 8), (unique, 0x10000577, 8), (const, 0x24, 8)) | (unique, 0x1000057f, 8) | (unique, 0x10000427, 8), (unique, 0x10000577, 8), (const, 0x24, 8) | inferred |
| 137 | 0x7bfc98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057f, 8), (const, 0x18, 8) | inferred |
| 138 | 0x7bfc98 | (unique, 0x10000747, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7bfc98 | (unique, 0x10000807, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x10000807, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7bfc98 | (unique, 0x100008b3, 4) = cast((unique, 0x28400, 4)) | (unique, 0x100008b3, 4) | (unique, 0x28400, 4) | inferred |
| 141 | 0x7bfca0 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 142 | 0x7bfca4 | (register, 0x4058, 8) = int_sext((ram, 0xe206fc, 4)) | (register, 0x4058, 8) | (ram, 0xe206fc, 4) | inferred |
| 143 | 0x7bfca8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 144 | 0x7bfca8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 145 | 0x7bfca8 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7bfca8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 147 | 0x7bfcb0 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x2, 4) | exact |
| 148 | 0x7bfcb4 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x3, 4) | exact |
| 149 | 0x7bfcb8 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 150 | 0x7bfcb8 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7bfcb8 | (register, 0x4098, 8) = ptradd((unique, 0x100002c7, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (register, 0x4098, 8) | (unique, 0x100002c7, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 152 | 0x7bfcbc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100002d7, 8) | exact |
| 153 | 0x7bfcbc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 154 | 0x7bfcbc | (unique, 0x100002d7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7bfcbc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 156 | 0x7bfcc8 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 157 | 0x7bfcc8 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7bfcc8 | (register, 0x40b0, 8) = ptradd((unique, 0x100002e7, 8), (unique, 0x1000080f, 8), (const, 0x24, 8)) | (register, 0x40b0, 8) | (unique, 0x100002e7, 8), (unique, 0x1000080f, 8), (const, 0x24, 8) | inferred |
| 159 | 0x7bfcc8 | (unique, 0x1000080f, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000080f, 8) | (unique, 0x22f00, 4) | inferred |
| 160 | 0x7bfcc8 | (unique, 0x10000817, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000817, 8) | (unique, 0x22f00, 4) | inferred |
| 161 | 0x7bfcc8 | (unique, 0x1000081f, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000081f, 8) | (unique, 0x22f00, 4) | inferred |
| 162 | 0x7bfcc8 | (unique, 0x10000827, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000827, 8) | (unique, 0x22f00, 4) | inferred |
| 163 | 0x7bfcc8 | (unique, 0x1000082f, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000082f, 8) | (unique, 0x22f00, 4) | inferred |
| 164 | 0x7bfccc | (register, 0x5280, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 165 | 0x7bfcd0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100002f7, 8) | exact |
| 166 | 0x7bfcd0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 167 | 0x7bfcd0 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7bfcd0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 169 | 0x7bfcd8 | (register, 0x52a0, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 170 | 0x7bfcdc | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 171 | 0x7bfce0 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 172 | 0x7bfce4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000307, 8) | exact |
| 173 | 0x7bfce4 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 174 | 0x7bfce4 | (unique, 0x10000307, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7bfce4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 176 | 0x7bfce8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 177 | 0x7bfce8 | (register, 0x51e0, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 178 | 0x7bfcec | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 179 | 0x7bfcec | (register, 0x5100, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 180 | 0x7bfcf0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 181 | 0x7bfcf0 | (register, 0x5280, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x7bfcf4 | (register, 0x52c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x52c0, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 183 | 0x7bfcf8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5260, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5260, 4) | inferred |
| 184 | 0x7bfcfc | (register, 0x5240, 4) = float_mult((register, 0x5020, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 185 | 0x7bfd00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5260, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5260, 4) | inferred |
| 186 | 0x7bfd04 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 187 | 0x7bfd04 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x7bfd08 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 189 | 0x7bfd08 | (register, 0x5260, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x7bfd0c | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x50a0, 4) | inferred |
| 191 | 0x7bfd0c | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x7bfd10 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 193 | 0x7bfd10 | (register, 0x50c0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 194 | 0x7bfd14 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 195 | 0x7bfd14 | (register, 0x5220, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x7bfd1c | (register, 0x5200, 4) = float_add((register, 0x51e0, 4), (const, 0x45400000, 4)) | (register, 0x5200, 4) | (register, 0x51e0, 4), (const, 0x45400000, 4) | inferred |
| 197 | 0x7bfd2c | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x3e800000, 4) | inferred |
| 198 | 0x7bfd2c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 199 | 0x7bfd30 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3e800000, 4) | inferred |
| 200 | 0x7bfd30 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 201 | 0x7bfd34 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (const, 0x3e800000, 4) | inferred |
| 202 | 0x7bfd34 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 203 | 0x7bfd38 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3e800000, 4) | inferred |
| 204 | 0x7bfd38 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 205 | 0x7bfd3c | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (const, 0x3e800000, 4) | inferred |
| 206 | 0x7bfd3c | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 207 | 0x7bfd40 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3e800000, 4) | inferred |
| 208 | 0x7bfd40 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 209 | 0x7bfd44 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3e800000, 4) | inferred |
| 210 | 0x7bfd44 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 211 | 0x7bfd48 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (const, 0x3e800000, 4) | inferred |
| 212 | 0x7bfd48 | (register, 0x50e0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x50e0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 213 | 0x7bfd4c | (register, 0x5220, 4) = float_add((register, 0x5100, 4), (const, 0x45400000, 4)) | (register, 0x5220, 4) | (register, 0x5100, 4), (const, 0x45400000, 4) | inferred |
| 214 | 0x7bfd50 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x3d000000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x3d000000, 4) | inferred |
| 215 | 0x7bfd54 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (const, 0x3d000000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (const, 0x3d000000, 4) | inferred |
| 216 | 0x7bfd58 | (register, 0x5240, 4) = trunc((register, 0x5200, 4)) | (register, 0x5240, 4) | (register, 0x5200, 4) | inferred |
| 217 | 0x7bfd5c | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (unique, 0x100008b7, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x100008b7, 4) | inferred |
| 218 | 0x7bfd5c | (unique, 0x100008b7, 4) = cast((register, 0x5240, 4)) | (unique, 0x100008b7, 4) | (register, 0x5240, 4) | inferred |
| 219 | 0x7bfd60 | (register, 0x5240, 4) = trunc((register, 0x5220, 4)) | (register, 0x5240, 4) | (register, 0x5220, 4) | inferred |
| 220 | 0x7bfd64 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (unique, 0x100008bb, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x100008bb, 4) | inferred |
| 221 | 0x7bfd64 | (unique, 0x100008bb, 4) = cast((register, 0x5240, 4)) | (unique, 0x100008bb, 4) | (register, 0x5240, 4) | inferred |
| 222 | 0x7bfd68 | (register, 0x5240, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5240, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 223 | 0x7bfd6c | (register, 0x5240, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 224 | 0x7bfd70 | (unique, 0x100008bf, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5240, 4)) | (unique, 0x100008bf, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5240, 4) | inferred |
| 225 | 0x7bfd70 | (register, 0x5240, 4) = cast((unique, 0x100008bf, 4)) | (register, 0x5240, 4) | (unique, 0x100008bf, 4) | inferred |
| 226 | 0x7bfd74 | (unique, 0x100008c3, 4) = trunc((register, 0x5240, 4)) | (unique, 0x100008c3, 4) | (register, 0x5240, 4) | inferred |
| 227 | 0x7bfd74 | (register, 0x5240, 4) = cast((unique, 0x100008c3, 4)) | (register, 0x5240, 4) | (unique, 0x100008c3, 4) | inferred |
| 228 | 0x7bfd78 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5240, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5240, 4) | inferred |
| 229 | 0x7bfd7c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5240, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5240, 4) | inferred |
| 230 | 0x7bfd80 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5240, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5240, 4) | inferred |
| 231 | 0x7bfd84 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5240, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5240, 4) | inferred |
| 232 | 0x7bfd88 | (register, 0x5240, 4) = (const, 0xa9, 4)((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5240, 4) | (const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 233 | 0x7bfd8c | (register, 0x5240, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 234 | 0x7bfd90 | (unique, 0x100008c7, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5240, 4)) | (unique, 0x100008c7, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 235 | 0x7bfd90 | (register, 0x5240, 4) = cast((unique, 0x100008c7, 4)) | (register, 0x5240, 4) | (unique, 0x100008c7, 4) | inferred |
| 236 | 0x7bfd94 | (unique, 0x100008cb, 4) = trunc((register, 0x5240, 4)) | (unique, 0x100008cb, 4) | (register, 0x5240, 4) | inferred |
| 237 | 0x7bfd94 | (register, 0x5240, 4) = cast((unique, 0x100008cb, 4)) | (register, 0x5240, 4) | (unique, 0x100008cb, 4) | inferred |
| 238 | 0x7bfd98 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x1, 4) | exact |
| 239 | 0x7bfd9c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5240, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 240 | 0x7bfda0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5240, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 241 | 0x7bfda4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5240, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5240, 4) | inferred |
| 242 | 0x7bfda8 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5240, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 243 | 0x7bfdac | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 244 | 0x7bfdac | (unique, 0x10000317, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7bfdac | (register, 0x40a8, 8) = ptradd((unique, 0x10000317, 8), (unique, 0x10000837, 8), (const, 0x24, 8)) | (register, 0x40a8, 8) | (unique, 0x10000317, 8), (unique, 0x10000837, 8), (const, 0x24, 8) | inferred |
| 246 | 0x7bfdac | (unique, 0x10000837, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000837, 8) | (unique, 0x22f00, 4) | inferred |
| 247 | 0x7bfdac | (unique, 0x1000083f, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000083f, 8) | (unique, 0x22f00, 4) | inferred |
| 248 | 0x7bfdac | (unique, 0x10000847, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000847, 8) | (unique, 0x22f00, 4) | inferred |
| 249 | 0x7bfdac | (unique, 0x1000084f, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000084f, 8) | (unique, 0x22f00, 4) | inferred |
| 250 | 0x7bfdac | (unique, 0x10000857, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000857, 8) | (unique, 0x22f00, 4) | inferred |
| 251 | 0x7bfdb0 | (unique, 0x1000085f, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x1000085f, 8) | (unique, 0x22f00, 4) | inferred |
| 252 | 0x7bfdb0 | (unique, 0x10000867, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x10000867, 8) | (unique, 0x22f00, 4) | inferred |
| 253 | 0x7bfdb4 | *((unique, 0x1000074f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074f, 8), (register, 0x5000, 4) | exact |
| 254 | 0x7bfdb4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 255 | 0x7bfdb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f9, 4) | inferred |
| 256 | 0x7bfdb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fb, 4) | inferred |
| 257 | 0x7bfdb4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x2f9, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x2f9, 4) | inferred |
| 258 | 0x7bfdb4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x2fb, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x2fb, 4) | inferred |
| 259 | 0x7bfdb4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x2f9, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x2f9, 4) | inferred |
| 260 | 0x7bfdb4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x2fb, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x2fb, 4) | inferred |
| 261 | 0x7bfdb4 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x2f9, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x2f9, 4) | inferred |
| 262 | 0x7bfdb4 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x2fb, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x2fb, 4) | inferred |
| 263 | 0x7bfdb4 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 264 | 0x7bfdb4 | (unique, 0x100001df, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001df, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 265 | 0x7bfdb4 | (unique, 0x10000437, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7bfdb4 | (unique, 0x10000447, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7bfdb4 | (unique, 0x100005a7, 8) = ptradd((unique, 0x10000437, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000437, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 268 | 0x7bfdb4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100005a7, 8), (const, 0x1c, 8) | inferred |
| 269 | 0x7bfdb4 | (unique, 0x100005b7, 8) = ptradd((unique, 0x10000447, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x100005b7, 8) | (unique, 0x10000447, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 270 | 0x7bfdb4 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100005b7, 8), (const, 0x1c, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100005b7, 8), (const, 0x1c, 8) | inferred |
| 271 | 0x7bfdb4 | (unique, 0x1000074f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7bfdb4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005bf, 8), (const, 0x4, 8) | inferred |
| 273 | 0x7bfdb8 | *((unique, 0x1000075f, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000075f, 8), (register, 0x5040, 4) | exact |
| 274 | 0x7bfdb8 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 275 | 0x7bfdb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fd, 4) | inferred |
| 276 | 0x7bfdb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ff, 4) | inferred |
| 277 | 0x7bfdb8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x2fd, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x2fd, 4) | inferred |
| 278 | 0x7bfdb8 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x2ff, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x2ff, 4) | inferred |
| 279 | 0x7bfdb8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x2fd, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x2fd, 4) | inferred |
| 280 | 0x7bfdb8 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x2ff, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x2ff, 4) | inferred |
| 281 | 0x7bfdb8 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x2fd, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x2fd, 4) | inferred |
| 282 | 0x7bfdb8 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x2ff, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x2ff, 4) | inferred |
| 283 | 0x7bfdb8 | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 284 | 0x7bfdb8 | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 285 | 0x7bfdb8 | (unique, 0x10000457, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7bfdb8 | (unique, 0x10000467, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7bfdb8 | (unique, 0x100005cf, 8) = ptradd((unique, 0x10000457, 8), (unique, 0x1000083f, 8), (const, 0x24, 8)) | (unique, 0x100005cf, 8) | (unique, 0x10000457, 8), (unique, 0x1000083f, 8), (const, 0x24, 8) | inferred |
| 288 | 0x7bfdb8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100005cf, 8), (const, 0x1c, 8) | inferred |
| 289 | 0x7bfdb8 | (unique, 0x100005df, 8) = ptradd((unique, 0x10000467, 8), (unique, 0x10000847, 8), (const, 0x24, 8)) | (unique, 0x100005df, 8) | (unique, 0x10000467, 8), (unique, 0x10000847, 8), (const, 0x24, 8) | inferred |
| 290 | 0x7bfdb8 | (unique, 0x100005e7, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x1c, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100005df, 8), (const, 0x1c, 8) | inferred |
| 291 | 0x7bfdb8 | (unique, 0x1000075f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7bfdb8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005e7, 8), (const, 0x4, 8) | inferred |
| 293 | 0x7bfdbc | *((unique, 0x1000076f, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076f, 8), (register, 0x5080, 4) | exact |
| 294 | 0x7bfdbc | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 295 | 0x7bfdbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x301, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x301, 4) | inferred |
| 296 | 0x7bfdbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x303, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x303, 4) | inferred |
| 297 | 0x7bfdbc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x301, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x301, 4) | inferred |
| 298 | 0x7bfdbc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x303, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x303, 4) | inferred |
| 299 | 0x7bfdbc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x301, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x301, 4) | inferred |
| 300 | 0x7bfdbc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x303, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x303, 4) | inferred |
| 301 | 0x7bfdbc | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x301, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x301, 4) | inferred |
| 302 | 0x7bfdbc | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x303, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x303, 4) | inferred |
| 303 | 0x7bfdbc | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 304 | 0x7bfdbc | (unique, 0x100001ff, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ff, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 305 | 0x7bfdbc | (unique, 0x10000477, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7bfdbc | (unique, 0x10000487, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7bfdbc | (unique, 0x100005f7, 8) = ptradd((unique, 0x10000477, 8), (unique, 0x10000817, 8), (const, 0x24, 8)) | (unique, 0x100005f7, 8) | (unique, 0x10000477, 8), (unique, 0x10000817, 8), (const, 0x24, 8) | inferred |
| 308 | 0x7bfdbc | (unique, 0xef00, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100005f7, 8), (const, 0x1c, 8) | inferred |
| 309 | 0x7bfdbc | (unique, 0x10000607, 8) = ptradd((unique, 0x10000487, 8), (unique, 0x1000081f, 8), (const, 0x24, 8)) | (unique, 0x10000607, 8) | (unique, 0x10000487, 8), (unique, 0x1000081f, 8), (const, 0x24, 8) | inferred |
| 310 | 0x7bfdbc | (unique, 0x1000060f, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x1c, 8)) | (unique, 0x1000060f, 8) | (unique, 0x10000607, 8), (const, 0x1c, 8) | inferred |
| 311 | 0x7bfdbc | (unique, 0x1000076f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 312 | 0x7bfdbc | (unique, 0x282500, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000060f, 8), (const, 0x4, 8) | inferred |
| 313 | 0x7bfdc0 | *((unique, 0x1000077f, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077f, 8), (register, 0x50c0, 4) | exact |
| 314 | 0x7bfdc0 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 315 | 0x7bfdc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x305, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x305, 4) | inferred |
| 316 | 0x7bfdc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x307, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x307, 4) | inferred |
| 317 | 0x7bfdc0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x305, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x305, 4) | inferred |
| 318 | 0x7bfdc0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x307, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x307, 4) | inferred |
| 319 | 0x7bfdc0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x305, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x305, 4) | inferred |
| 320 | 0x7bfdc0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x307, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x307, 4) | inferred |
| 321 | 0x7bfdc0 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x305, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x305, 4) | inferred |
| 322 | 0x7bfdc0 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x307, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x307, 4) | inferred |
| 323 | 0x7bfdc0 | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 324 | 0x7bfdc0 | (unique, 0x1000020f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000020f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 325 | 0x7bfdc0 | (unique, 0x10000497, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 326 | 0x7bfdc0 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7bfdc0 | (unique, 0x1000061f, 8) = ptradd((unique, 0x10000497, 8), (unique, 0x1000085f, 8), (const, 0x24, 8)) | (unique, 0x1000061f, 8) | (unique, 0x10000497, 8), (unique, 0x1000085f, 8), (const, 0x24, 8) | inferred |
| 328 | 0x7bfdc0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000061f, 8), (const, 0x1c, 8) | inferred |
| 329 | 0x7bfdc0 | (unique, 0x1000062f, 8) = ptradd((unique, 0x100004a7, 8), (unique, 0x10000867, 8), (const, 0x24, 8)) | (unique, 0x1000062f, 8) | (unique, 0x100004a7, 8), (unique, 0x10000867, 8), (const, 0x24, 8) | inferred |
| 330 | 0x7bfdc0 | (unique, 0x10000637, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x1c, 8)) | (unique, 0x10000637, 8) | (unique, 0x1000062f, 8), (const, 0x1c, 8) | inferred |
| 331 | 0x7bfdc0 | (unique, 0x1000077f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7bfdc0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000637, 8), (const, 0x4, 8) | inferred |
| 333 | 0x7bfdd0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (stack, 0x0, 8) | exact |
| 334 | 0x7bfdd4 | (register, 0x5000, 4) = float_add((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 335 | 0x7bfddc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 336 | 0x7bfddc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 337 | 0x7bfde0 | (unique, 0x176400, 4) = float_mult((ram, 0xe21738, 4), (const, 0x3ecccccd, 4)) | (unique, 0x176400, 4) | (ram, 0xe21738, 4), (const, 0x3ecccccd, 4) | inferred |
| 338 | 0x7bfde0 | (register, 0x51c0, 4) = float_add((unique, 0x176400, 4), (const, 0x3e4ccccd, 4)) | (register, 0x51c0, 4) | (unique, 0x176400, 4), (const, 0x3e4ccccd, 4) | inferred |
| 339 | 0x7bfde4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 340 | 0x7bfde4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32d, 4) | inferred |
| 341 | 0x7bfde4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x32d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x32d, 4) | inferred |
| 342 | 0x7bfde4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x32d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x32d, 4) | inferred |
| 343 | 0x7bfde4 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x32d, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x32d, 4) | inferred |
| 344 | 0x7bfde8 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x7bfde8 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 346 | 0x7bfdec | *((unique, 0x1000078f, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000078f, 8), (register, 0x51e0, 4) | exact |
| 347 | 0x7bfdec | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 348 | 0x7bfdec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x331, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x331, 4) | inferred |
| 349 | 0x7bfdec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x333, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x333, 4) | inferred |
| 350 | 0x7bfdec | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x331, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x331, 4) | inferred |
| 351 | 0x7bfdec | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x333, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x333, 4) | inferred |
| 352 | 0x7bfdec | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x331, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x331, 4) | inferred |
| 353 | 0x7bfdec | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x333, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x333, 4) | inferred |
| 354 | 0x7bfdec | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x331, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x331, 4) | inferred |
| 355 | 0x7bfdec | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x333, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x333, 4) | inferred |
| 356 | 0x7bfdec | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 357 | 0x7bfdec | (unique, 0x100004b7, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 358 | 0x7bfdec | (unique, 0x10000647, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7bfdec | (unique, 0x1000064f, 8) = ptradd((unique, 0x100004b7, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x1000064f, 8) | (unique, 0x100004b7, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 360 | 0x7bfdec | (unique, 0x10000657, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x1000064f, 8), (const, 0x0, 8) | inferred |
| 361 | 0x7bfdec | (unique, 0x1000078f, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x0, 8)) | (unique, 0x1000078f, 8) | (unique, 0x10000647, 8), (const, 0x0, 8) | inferred |
| 362 | 0x7bfdec | (unique, 0x282500, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000657, 8), (const, 0x4, 8) | inferred |
| 363 | 0x7bfdf4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 364 | 0x7bfdf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x341, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x341, 4) | inferred |
| 365 | 0x7bfdf4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x341, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x341, 4) | inferred |
| 366 | 0x7bfdf4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x341, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x341, 4) | inferred |
| 367 | 0x7bfdf4 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x341, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x341, 4) | inferred |
| 368 | 0x7bfdf4 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 369 | 0x7bfdf4 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 370 | 0x7bfdf4 | (unique, 0x10000667, 8) = ptradd((unique, 0x100004c7, 8), (register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0x10000667, 8) | (unique, 0x100004c7, 8), (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 371 | 0x7bfdf4 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0x10000667, 8), (const, 0x0, 8) | inferred |
| 372 | 0x7bfdf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000066f, 8), (const, 0x8, 8) | inferred |
| 373 | 0x7bfdf8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (stack, 0x0, 8) | exact |
| 374 | 0x7bfdfc | (register, 0x5020, 4) = float_add((register, 0x5280, 4), (const, 0x45400000, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (const, 0x45400000, 4) | inferred |
| 375 | 0x7bfe00 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x45400000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x45400000, 4) | inferred |
| 376 | 0x7bfe04 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3d000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3d000000, 4) | inferred |
| 377 | 0x7bfe08 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3d000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3d000000, 4) | inferred |
| 378 | 0x7bfe0c | (register, 0x5040, 4) = trunc((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 379 | 0x7bfe10 | (register, 0x5060, 4) = trunc((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 380 | 0x7bfe14 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100008cf, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100008cf, 4) | inferred |
| 381 | 0x7bfe14 | (unique, 0x100008cf, 4) = cast((register, 0x5040, 4)) | (unique, 0x100008cf, 4) | (register, 0x5040, 4) | inferred |
| 382 | 0x7bfe18 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x100008d3, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100008d3, 4) | inferred |
| 383 | 0x7bfe18 | (unique, 0x100008d3, 4) = cast((register, 0x5060, 4)) | (unique, 0x100008d3, 4) | (register, 0x5060, 4) | inferred |
| 384 | 0x7bfe1c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 385 | 0x7bfe20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 386 | 0x7bfe20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 387 | 0x7bfe24 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 388 | 0x7bfe24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x378, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x378, 4) | inferred |
| 389 | 0x7bfe24 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x378, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x378, 4) | inferred |
| 390 | 0x7bfe24 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x378, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x378, 4) | inferred |
| 391 | 0x7bfe24 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x378, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x378, 4) | inferred |
| 392 | 0x7bfe28 | *((unique, 0x100007a7, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a7, 8), (register, 0x5280, 4) | exact |
| 393 | 0x7bfe28 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 394 | 0x7bfe28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37a, 4) | inferred |
| 395 | 0x7bfe28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37c, 4) | inferred |
| 396 | 0x7bfe28 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x37a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x37a, 4) | inferred |
| 397 | 0x7bfe28 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x37c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x37c, 4) | inferred |
| 398 | 0x7bfe28 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x37a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x37a, 4) | inferred |
| 399 | 0x7bfe28 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x37c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x37c, 4) | inferred |
| 400 | 0x7bfe28 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x37a, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x37a, 4) | inferred |
| 401 | 0x7bfe28 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x37c, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x37c, 4) | inferred |
| 402 | 0x7bfe28 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 403 | 0x7bfe28 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 404 | 0x7bfe28 | (unique, 0x1000067f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7bfe28 | (unique, 0x10000687, 8) = ptradd((unique, 0x100004d7, 8), (unique, 0x1000084f, 8), (const, 0x24, 8)) | (unique, 0x10000687, 8) | (unique, 0x100004d7, 8), (unique, 0x1000084f, 8), (const, 0x24, 8) | inferred |
| 406 | 0x7bfe28 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000687, 8), (const, 0x0, 8) | inferred |
| 407 | 0x7bfe28 | (unique, 0x100007a7, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x0, 8)) | (unique, 0x100007a7, 8) | (unique, 0x1000067f, 8), (const, 0x0, 8) | inferred |
| 408 | 0x7bfe28 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000068f, 8), (const, 0x4, 8) | inferred |
| 409 | 0x7bfe30 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x7bfe30 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 411 | 0x7bfe34 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 412 | 0x7bfe34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38c, 4) | inferred |
| 413 | 0x7bfe34 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x38c, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x38c, 4) | inferred |
| 414 | 0x7bfe34 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x38c, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x38c, 4) | inferred |
| 415 | 0x7bfe34 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x38c, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x38c, 4) | inferred |
| 416 | 0x7bfe34 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 417 | 0x7bfe34 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 418 | 0x7bfe34 | (unique, 0x1000069f, 8) = ptradd((unique, 0x100004e7, 8), (unique, 0x10000857, 8), (const, 0x24, 8)) | (unique, 0x1000069f, 8) | (unique, 0x100004e7, 8), (unique, 0x10000857, 8), (const, 0x24, 8) | inferred |
| 419 | 0x7bfe34 | (unique, 0x100006a7, 8) = ptrsub((unique, 0x1000069f, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0x1000069f, 8), (const, 0x0, 8) | inferred |
| 420 | 0x7bfe34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006a7, 8), (const, 0x8, 8) | inferred |
| 421 | 0x7bfe38 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (stack, 0x0, 8) | exact |
| 422 | 0x7bfe3c | (register, 0x5020, 4) = float_add((register, 0x5260, 4), (const, 0x45400000, 4)) | (register, 0x5020, 4) | (register, 0x5260, 4), (const, 0x45400000, 4) | inferred |
| 423 | 0x7bfe40 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (const, 0x45400000, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x45400000, 4) | inferred |
| 424 | 0x7bfe44 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3d000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3d000000, 4) | inferred |
| 425 | 0x7bfe48 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3d000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3d000000, 4) | inferred |
| 426 | 0x7bfe4c | (register, 0x5040, 4) = trunc((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 427 | 0x7bfe50 | (register, 0x5060, 4) = trunc((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 428 | 0x7bfe54 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100008d7, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100008d7, 4) | inferred |
| 429 | 0x7bfe54 | (unique, 0x100008d7, 4) = cast((register, 0x5040, 4)) | (unique, 0x100008d7, 4) | (register, 0x5040, 4) | inferred |
| 430 | 0x7bfe58 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x100008db, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100008db, 4) | inferred |
| 431 | 0x7bfe58 | (unique, 0x100008db, 4) = cast((register, 0x5060, 4)) | (unique, 0x100008db, 4) | (register, 0x5060, 4) | inferred |
| 432 | 0x7bfe5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 433 | 0x7bfe60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 434 | 0x7bfe60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 435 | 0x7bfe64 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 436 | 0x7bfe64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c3, 4) | inferred |
| 437 | 0x7bfe64 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3c3, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3c3, 4) | inferred |
| 438 | 0x7bfe64 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3c3, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3c3, 4) | inferred |
| 439 | 0x7bfe64 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x3c3, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x3c3, 4) | inferred |
| 440 | 0x7bfe68 | *((unique, 0x100007bf, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x100007bf, 8), (register, 0x5260, 4) | exact |
| 441 | 0x7bfe68 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 442 | 0x7bfe68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c5, 4) | inferred |
| 443 | 0x7bfe68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c7, 4) | inferred |
| 444 | 0x7bfe68 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3c5, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3c5, 4) | inferred |
| 445 | 0x7bfe68 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3c7, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3c7, 4) | inferred |
| 446 | 0x7bfe68 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3c5, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3c5, 4) | inferred |
| 447 | 0x7bfe68 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3c7, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3c7, 4) | inferred |
| 448 | 0x7bfe68 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x3c5, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x3c5, 4) | inferred |
| 449 | 0x7bfe68 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x3c7, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x3c7, 4) | inferred |
| 450 | 0x7bfe68 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 451 | 0x7bfe68 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7bfe68 | (unique, 0x100006b7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100006b7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 453 | 0x7bfe68 | (unique, 0x100006bf, 8) = ptradd((unique, 0x100004f7, 8), (unique, 0x10000827, 8), (const, 0x24, 8)) | (unique, 0x100006bf, 8) | (unique, 0x100004f7, 8), (unique, 0x10000827, 8), (const, 0x24, 8) | inferred |
| 454 | 0x7bfe68 | (unique, 0x100006c7, 8) = ptrsub((unique, 0x100006bf, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (unique, 0x100006bf, 8), (const, 0x0, 8) | inferred |
| 455 | 0x7bfe68 | (unique, 0x100007bf, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (unique, 0x100006b7, 8), (const, 0x0, 8) | inferred |
| 456 | 0x7bfe68 | (unique, 0x282500, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100006c7, 8), (const, 0x4, 8) | inferred |
| 457 | 0x7bfe70 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 458 | 0x7bfe70 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 459 | 0x7bfe74 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 460 | 0x7bfe74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d7, 4) | inferred |
| 461 | 0x7bfe74 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3d7, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3d7, 4) | inferred |
| 462 | 0x7bfe74 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3d7, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3d7, 4) | inferred |
| 463 | 0x7bfe74 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x3d7, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x3d7, 4) | inferred |
| 464 | 0x7bfe74 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 465 | 0x7bfe74 | (unique, 0x10000507, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 466 | 0x7bfe74 | (unique, 0x100006d7, 8) = ptradd((unique, 0x10000507, 8), (unique, 0x1000082f, 8), (const, 0x24, 8)) | (unique, 0x100006d7, 8) | (unique, 0x10000507, 8), (unique, 0x1000082f, 8), (const, 0x24, 8) | inferred |
| 467 | 0x7bfe74 | (unique, 0x100006df, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x0, 8)) | (unique, 0x100006df, 8) | (unique, 0x100006d7, 8), (const, 0x0, 8) | inferred |
| 468 | 0x7bfe74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006df, 8), (const, 0x8, 8) | inferred |
| 469 | 0x7bfe78 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (stack, 0x0, 8) | exact |
| 470 | 0x7bfe7c | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (const, 0x45400000, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (const, 0x45400000, 4) | inferred |
| 471 | 0x7bfe80 | (register, 0x5040, 4) = float_add((register, 0x5220, 4), (const, 0x45400000, 4)) | (register, 0x5040, 4) | (register, 0x5220, 4), (const, 0x45400000, 4) | inferred |
| 472 | 0x7bfe84 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3d000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3d000000, 4) | inferred |
| 473 | 0x7bfe88 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3d000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3d000000, 4) | inferred |
| 474 | 0x7bfe8c | (register, 0x5040, 4) = trunc((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 475 | 0x7bfe90 | (register, 0x5060, 4) = trunc((register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4) | inferred |
| 476 | 0x7bfe94 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100008df, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100008df, 4) | inferred |
| 477 | 0x7bfe94 | (unique, 0x100008df, 4) = cast((register, 0x5040, 4)) | (unique, 0x100008df, 4) | (register, 0x5040, 4) | inferred |
| 478 | 0x7bfe98 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x100008e3, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100008e3, 4) | inferred |
| 479 | 0x7bfe98 | (unique, 0x100008e3, 4) = cast((register, 0x5060, 4)) | (unique, 0x100008e3, 4) | (register, 0x5060, 4) | inferred |
| 480 | 0x7bfe9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 481 | 0x7bfea0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 482 | 0x7bfea0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 483 | 0x7bfea4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 484 | 0x7bfea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40e, 4) | inferred |
| 485 | 0x7bfea4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x40e, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x40e, 4) | inferred |
| 486 | 0x7bfea4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x40e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x40e, 4) | inferred |
| 487 | 0x7bfea4 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x40e, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x40e, 4) | inferred |
| 488 | 0x7bfeac | (register, 0x4048, 8) = int_sext((ram, 0xe206f8, 4)) | (register, 0x4048, 8) | (ram, 0xe206f8, 4) | inferred |
| 489 | 0x7bfeb0 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 490 | 0x7bfeb0 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 491 | 0x7bfeb4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 492 | 0x7bfeb8 | (unique, 0x74c00, 2) = (unique, 0x100000c4, 2) + (const, 0x2, 2) | (unique, 0x74c00, 2) | (unique, 0x100000c4, 2), (const, 0x2, 2) | exact |
| 493 | 0x7bfebc | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x1, 4) | exact |
| 494 | 0x7bfec0 | *((unique, 0xe300, 8)) = (unique, 0x100000c4, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100000c4, 2) | exact |
| 495 | 0x7bfec0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x434, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x434, 4) | inferred |
| 496 | 0x7bfec0 | (ram, 0xe21738, 4) = indirect((ram, 0xe21738, 4), (const, 0x434, 4)) | (ram, 0xe21738, 4) | (ram, 0xe21738, 4), (const, 0x434, 4) | inferred |
| 497 | 0x7bfec0 | (unique, 0x10000257, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000257, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 498 | 0x7bfec0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000257, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000257, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 499 | 0x7bfec4 | (unique, 0x74c00, 2) = (unique, 0x100000c4, 2) + (const, 0x1, 2) | (unique, 0x74c00, 2) | (unique, 0x100000c4, 2), (const, 0x1, 2) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | fWakeZ | float * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7bfacc\n0x7bfba4"]
    BB1["Block 1\n0x7bfba8\n0x7bfbac"]
    BB2["Block 2\n0x7bfbb0\n0x7bfbb4"]
    BB3["Block 3\n0x7bfbb8\n0x7bfbb8"]
    BB4["Block 4\n0x7bfbbc\n0x7bfbd4"]
    BB5["Block 5\n0x7bfbd8\n0x7bfbe8"]
    BB6["Block 6\n0x7bfbec\n0x7bfbf4"]
    BB7["Block 7\n0x7bfbf8\n0x7bff14"]
    BB8["Block 8\n0x7bff18\n0x7bff44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bfacc | 0x7bfba4 | 0 | 1 |
| 1 | 0x7bfba8 | 0x7bfbac | 2 | 2 |
| 2 | 0x7bfbb0 | 0x7bfbb4 | 1 | 2 |
| 3 | 0x7bfbb8 | 0x7bfbb8 | 2 | 2 |
| 4 | 0x7bfbbc | 0x7bfbd4 | 1 | 2 |
| 5 | 0x7bfbd8 | 0x7bfbe8 | 1 | 1 |
| 6 | 0x7bfbec | 0x7bfbf4 | 3 | 1 |
| 7 | 0x7bfbf8 | 0x7bff14 | 2 | 2 |
| 8 | 0x7bff18 | 0x7bff44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7bfacc\n0x7bfba7"]
    BB1["Block 1\n0x7bfba8\n0x7bfbaf"]
    BB2["Block 2\n0x7bfbb0\n0x7bfbb7"]
    BB3["Block 3\n0x7bfbb8\n0x7bfbbb"]
    BB4["Block 4\n0x7bfbbc\n0x7bfbd7"]
    BB5["Block 5\n0x7bfbd8\n0x7bfbeb"]
    BB6["Block 6\n0x7bfbec\n0x7bfbf7"]
    BB7["Block 7\n0x7bfbf8\n0x7bff17"]
    BB8["Block 8\n0x7bff18\n0x7bff47"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bfacc | 0x7bfba7 | 55 |
| 1 | 0x7bfba8 | 0x7bfbaf | 2 |
| 2 | 0x7bfbb0 | 0x7bfbb7 | 2 |
| 3 | 0x7bfbb8 | 0x7bfbbb | 1 |
| 4 | 0x7bfbbc | 0x7bfbd7 | 7 |
| 5 | 0x7bfbd8 | 0x7bfbeb | 5 |
| 6 | 0x7bfbec | 0x7bfbf7 | 3 |
| 7 | 0x7bfbf8 | 0x7bff17 | 200 |
| 8 | 0x7bff18 | 0x7bff47 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecB | CVector2D * |
| parameter | vecA | CVector2D * |
| parameter | vecD | CVector2D * |
| parameter | vecC | CVector2D * |
| parameter | fWidthB | float * |
| parameter | fWidthA | float * |
| parameter | fAlphaB | float * |
| parameter | fAlphaA | float * |
| parameter | fWakeZ | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| global_write | addr: (unique, 0x100007ef, 8) |
| global_write | addr: (unique, 0x100007f7, 8) |
| global_write | addr: (unique, 0x100007ff, 8) |
| global_write | addr: (unique, 0x10000807, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x1000074f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000075f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000076f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000077f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x1000078f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x100007a7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderWakeSegment["RenderWakeSegment"]
    RenderBoatWakes_caller["RenderBoatWakes"]
    RenderBoatWakes_caller --> RenderWakeSegment
    LittleTest_callee["LittleTest"]
    RenderWakeSegment -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderWakeSegment -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderWakeSegment -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderWakeSegment -->|"call"| RwIm3DEnd_callee
    None_callee[""]
    RenderWakeSegment -->|"call"| None_callee
    None_callee[""]
    RenderWakeSegment -->|"call"| None_callee
    None_callee[""]
    RenderWakeSegment -->|"call"| None_callee
    None_callee[""]
    RenderWakeSegment -->|"call"| None_callee
    None_callee[""]
    RenderWakeSegment -->|"call"| None_callee
    None_callee[""]
    RenderWakeSegment -->|"call"| None_callee
    sinf_callee["sinf"]
    RenderWakeSegment -->|"call"| sinf_callee
    sinf_callee["sinf"]
    RenderWakeSegment -->|"call"| sinf_callee
    sinf_callee["sinf"]
    RenderWakeSegment -->|"call"| sinf_callee
    sinf_callee["sinf"]
    RenderWakeSegment -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderBoatWakes` | `CWaterLevel` | `0x7bca80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` | `0x7bfbbc` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7bfbd0` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7bfbe4` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7bfbe8` | No | Yes | RwIm3DEnd |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7bfd68` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7bfd6c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7bfd70` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7bfd88` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7bfd8c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7bfd90` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7bfde4` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7bfe24` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7bfe64` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7bfea4` | No | Yes | sinf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ed8` | — | — | INDIRECTION | No | Yes |
| `0x9087d8` | — | — | DATA | No | Yes |
| `0x7bcd9c` | CWaterLevel::RenderBoatWakes | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

