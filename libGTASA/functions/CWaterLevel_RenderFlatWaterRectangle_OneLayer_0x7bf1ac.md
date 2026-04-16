# Function: `RenderFlatWaterRectangle_OneLayer`

> **Qualified Name:** `CWaterLevel::RenderFlatWaterRectangle_OneLayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bf1ac` |
| **Signature** | `void RenderFlatWaterRectangle_OneLayer(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4, Int32 WaterLayer)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x7bf1ac` .. `0x7bf473` |

## Function Metadata

**Comment:**

WaterLevel.cpp:3779
DWARF DIE: 11e9088
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bf1ac
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderFlatWaterRectangle_OneLayer(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4, Int32 WaterLayer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: long | long
 */

/* WaterLevel.cpp:3779
   DWARF DIE: 11e9088
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderFlatWaterRectangle_OneLayer
               (Int32 MinX,Int32 MaxX,Int32 Y1,Int32 Y2,CRenPar P1,CRenPar P2,CRenPar P3,CRenPar P4,
               Int32 WaterLayer)

{
  int iVar1;
  int iVar2;
  int iVar3;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar4;
  long lVar5;
  RwImVertexIndex RVar6;
  void *pvVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float in_s3;
  float fVar11;
  uint uVar12;
  uint uVar13;
  float in_s7;
  float fVar14;
  float in_s16;
  float extraout_s16;
  float extraout_s16_00;
  float fVar15;
  uint uVar16;
  
                    /* Unresolved local var: float BaseTextureU@[???]
                       Unresolved local var: float BaseTextureV@[???]
                       Unresolved local var: uint8 Alpha@[???]
                       Unresolved local var: float DiffTexture@[???]
                       Unresolved local var: float HeightOffset@[???]
                       Unresolved local var: int32 Try@[???]
                       Unresolved local var: float Shading@[???] */
  if ((0xff9 < TempBufferIndicesStored) || (0x7fb < TempBufferVerticesStored)) {
                    /* Begin: inline void RenderAndEmptyRenderBuffer(void) */
    if (TempBufferVerticesStored != 0) {
      LittleTest();
      pvVar7 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
      in_s16 = extraout_s16;
      if (pvVar7 != (void *)0x0) {
        RwIm3DRenderIndexedPrimitive
                  (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
        RwIm3DEnd();
        in_s16 = extraout_s16_00;
      }
    }
    TempBufferVerticesStored = 0;
    TempBufferIndicesStored = 0;
  }
  if (WaterLayer == 0) {
    in_s3 = 0.08;
    fVar14 = TextureShiftU + (float)MinX * 0.08;
    fVar15 = TextureShiftV + (float)Y1 * 0.08;
    in_s16 = fVar14 - (float)(int)fVar14;
    in_s7 = fVar15 - (float)(int)fVar15;
    uVar8 = AlphaMain << 0x18;
  }
  else if (WaterLayer == 1) {
    in_s3 = 0.04;
    fVar14 = TextureShiftSecondU + (float)MinX * 0.04;
    fVar15 = TextureShiftSecondV + (float)Y1 * 0.04;
    in_s16 = fVar14 - (float)(int)fVar14;
    in_s7 = fVar15 - (float)(int)fVar15;
    uVar8 = 0x5a000000;
  }
  else {
    uVar8 = 0;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  fVar15 = in_s16 + -7.0;
  lVar5 = (long)TempBufferVerticesStored;
  fVar14 = -7.0;
  if (Y2 - Y1 < 1) {
    fVar14 = 7.0;
  }
  uVar16 = (uint)WaterColor.super_RwRGBA_Base.field_0.field_0.red;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  TempVertexBuffer.m_3d[lVar5].position.z = P1.m_Z + 0.0;
  TempVertexBuffer.m_3d[lVar5].position.x = (float)MinX;
  TempVertexBuffer.m_3d[lVar5].position.y = (float)Y1;
  TempVertexBuffer.m_3d[lVar5 + 1].position.x = (float)MaxX;
  TempVertexBuffer.m_3d[lVar5 + 1].position.y = (float)Y1;
  uVar12 = (uint)WaterColor.super_RwRGBA_Base.field_0.field_0.green;
  TempVertexBuffer.m_3d[lVar5 + 1].position.z = P2.m_Z + 0.0;
  uVar13 = (uint)WaterColor.super_RwRGBA_Base.field_0.field_0.blue;
  TempVertexBuffer.m_3d[lVar5 + 2].position.y = (float)Y2;
  TempVertexBuffer.m_3d[lVar5 + 2].position.z = P3.m_Z + 0.0;
  TempVertexBuffer.m_3d[lVar5 + 2].position.x = (float)MinX;
  fVar10 = fVar15 + (float)(MaxX - MinX) * in_s3;
  TempVertexBuffer.m_3d[lVar5 + 3].position.z = P4.m_Z + 0.0;
  fVar14 = fVar14 + in_s7;
  iVar1 = TempBufferVerticesStored + 3;
  TempVertexBuffer.m_3d[lVar5].texCoords.u = fVar15;
  TempVertexBuffer.m_3d[lVar5].texCoords.v = fVar14;
  TempVertexBuffer.m_3d[lVar5 + 1].texCoords.u = fVar10;
  TempVertexBuffer.m_3d[lVar5 + 1].texCoords.v = fVar14;
  fVar14 = fVar14 + (float)(Y2 - Y1) * in_s3;
  RVar6 = (RwImVertexIndex)TempBufferVerticesStored;
  fVar9 = (float)NEON_ucvtf(uVar16);
  TempBufferRenderIndexList[TempBufferIndicesStored] = RVar6;
  TempBufferRenderIndexList[TempBufferIndicesStored + 1] = RVar6 + 1;
  TempBufferRenderIndexList[TempBufferIndicesStored + 2] = RVar6 + 2;
  iVar2 = TempBufferIndicesStored + 4;
  fVar11 = (float)NEON_ucvtf(uVar12);
  TempVertexBuffer.m_3d[lVar5 + 2].texCoords.u = fVar15;
  TempVertexBuffer.m_3d[lVar5 + 2].texCoords.v = fVar14;
  TempVertexBuffer.m_3d[lVar5 + 3].texCoords.u = fVar10;
  TempVertexBuffer.m_3d[lVar5 + 3].texCoords.v = fVar14;
  TempBufferRenderIndexList[TempBufferIndicesStored + 3] = (RwImVertexIndex)iVar1;
  iVar3 = TempBufferIndicesStored + 5;
  TempBufferVerticesStored = TempBufferVerticesStored + 4;
  TempBufferIndicesStored = TempBufferIndicesStored + 6;
  fVar14 = (float)NEON_ucvtf(uVar13);
  TempBufferRenderIndexList[iVar2] = RVar6 + 1;
  TempBufferRenderIndexList[iVar3] = RVar6 + 2;
  aVar4 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
          (uVar8 | (int)(fVar9 * 0.577) | (int)(fVar11 * 0.577) << 8 | (int)(fVar14 * 0.577) << 0x10
          );
  TempVertexBuffer.m_3d[lVar5 + 3].position.x = (float)MaxX;
  TempVertexBuffer.m_3d[lVar5 + 3].position.y = (float)Y2;
  TempVertexBuffer.m_3d[lVar5].color.super_RwRGBA_Base.field_0 = aVar4;
                    /* Begin: lexical_block_11
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  TempVertexBuffer.m_3d[lVar5 + 1].color.super_RwRGBA_Base.field_0 = aVar4;
                    /* Begin: lexical_block_12
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  TempVertexBuffer.m_3d[lVar5 + 2].color.super_RwRGBA_Base.field_0 = aVar4;
  TempVertexBuffer.m_3d[iVar1].color.super_RwRGBA_Base.field_0 = aVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bf1ac` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bf1ac` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7bf200` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xff9, 4), (ram, 0xe206f8, 4)` | Signed integer less-than (<) |
| 3 | `0x7bf200` | **CBRANCH** | `` | `(ram, 0x7bf20c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7bf208` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fb, 4), (ram, 0xe206fc, 4)` | Signed integer less-than (<) |
| 5 | `0x7bf208` | **CBRANCH** | `` | `(ram, 0x7bf254, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7bf20c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7bf20c` | **CBRANCH** | `` | `(ram, 0x7bf248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7bf210` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 9 | `0x7bf210` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7bf210` | **INDIRECT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7bf210` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7bf210` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7bf210` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7bf210` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7bf210` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7bf210` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7bf210` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7bf210` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7bf210` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7bf210` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7bf228` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100007cd, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 22 | `0x7bf228` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bf228` | **INDIRECT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7bf228` | **INDIRECT** | `(register, 0x5200, 4)` | `(const, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7bf228` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7bf228` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7bf228` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7bf228` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7bf228` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7bf228` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7bf228` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7bf228` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7bf228` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7bf228` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bf228` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7bf228` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x7bf22c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7bf22c` | **CBRANCH** | `` | `(ram, 0x7bf248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7bf22c` | **COPY** | `(unique, 0x100007c5, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 40 | `0x7bf240` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100001dd, 8), (ram, 0...` | Direct function call |
| 41 | `0x7bf240` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7bf240` | **INDIRECT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7bf240` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7bf240` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7bf240` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7bf240` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7bf240` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7bf240` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7bf240` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7bf240` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7bf240` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7bf240` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7bf240` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7bf244` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 55 | `0x7bf244` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7bf244` | **INDIRECT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7bf244` | **INDIRECT** | `(register, 0x5200, 4)` | `(const, 0x0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7bf244` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7bf244` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7bf244` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7bf244` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7bf244` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7bf244` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7bf244` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7bf244` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7bf244` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7bf244` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7bf244` | **COPY** | `(unique, 0x100007c9, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 69 | `0x7bf248` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7bf248` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7bf248` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (unique, 0x100007c5, 4), (unique, 0x100007c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7bf248` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7bf248` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7bf248` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7bf248` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7bf248` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7bf248` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7bf248` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7bf248` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7bf24c` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x7bf250` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x7bf254` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7bf254` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7bf254` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (ram, 0xdbd098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (ram, 0xdbd099, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7bf254` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7bf25c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x7bf260` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x7bf264` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x7bf264` | **CBRANCH** | `` | `(ram, 0x7bf2b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7bf268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 100 | `0x7bf26c` | **CBRANCH** | `` | `(ram, 0x7bf308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7bf284` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| 102 | `0x7bf290` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 103 | `0x7bf294` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 104 | `0x7bf298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 105 | `0x7bf298` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(ram, 0xdbd088, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x7bf29c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 107 | `0x7bf29c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(ram, 0xdbd08c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x7bf2a0` | **TRUNC** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 109 | `0x7bf2a4` | **TRUNC** | `(register, 0x5240, 4)` | `(register, 0x5220, 4)` | P-code operation |
| 110 | `0x7bf2a8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (unique, 0x100007dd, 4)` | Floating-point subtraction |
| 111 | `0x7bf2a8` | **CAST** | `(unique, 0x100007dd, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 112 | `0x7bf2ac` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x100007e1, 4)` | Floating-point subtraction |
| 113 | `0x7bf2ac` | **CAST** | `(unique, 0x100007e1, 4)` | `(register, 0x5240, 4)` | Type cast without changing bit representation |
| 114 | `0x7bf2b0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5a000000, 4)` | Direct copy/assignment of a value |
| 115 | `0x7bf2b4` | **BRANCH** | `` | `(ram, 0x7bf314, 1)` | Unconditional jump to target address |
| 116 | `0x7bf2c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 117 | `0x7bf2c4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 118 | `0x7bf2d0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3da3d70a, 4)` | Direct copy/assignment of a value |
| 119 | `0x7bf2dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 120 | `0x7bf2dc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(ram, 0xdbd080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x7bf2ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 122 | `0x7bf2ec` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(ram, 0xdbd084, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x7bf2f0` | **TRUNC** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 124 | `0x7bf2f4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (unique, 0x100007d5, 4)` | Floating-point subtraction |
| 125 | `0x7bf2f4` | **CAST** | `(unique, 0x100007d5, 4)` | `(register, 0x5200, 4)` | Type cast without changing bit representation |
| 126 | `0x7bf2f8` | **TRUNC** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4)` | P-code operation |
| 127 | `0x7bf2fc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (unique, 0x100007d9, 4)` | Floating-point subtraction |
| 128 | `0x7bf2fc` | **CAST** | `(unique, 0x100007d9, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 129 | `0x7bf300` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0x98dfbc, 4), (const, 0x18, 4)` | Left bit shift |
| 130 | `0x7bf304` | **BRANCH** | `` | `(ram, 0x7bf314, 1)` | Unconditional jump to target address |
| 131 | `0x7bf308` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x7bf314` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 133 | `0x7bf314` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7bf314` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 135 | `0x7bf314` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7bf314` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7bf314` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7bf324` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer subtraction |
| 139 | `0x7bf348` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 140 | `0x7bf34c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Floating-point addition |
| 141 | `0x7bf350` | **INT_SEXT** | `(register, 0x4088, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x7bf358` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0xc0e00000, 4)` | Floating-point addition |
| 143 | `0x7bf35c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x7bf35c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7bf35c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7bf35c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000215, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7bf360` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 148 | `0x7bf360` | **COPY** | `(register, 0x5220, 4)` | `(const, 0xc0e00000, 4)` | Direct copy/assignment of a value |
| 149 | `0x7bf360` | **CBRANCH** | `` | `(ram, 0x7bf364, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7bf360` | **COPY** | `(register, 0x5220, 4)` | `(const, 0x40e00000, 4)` | Direct copy/assignment of a value |
| 151 | `0x7bf364` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7bf364` | **INT_ZEXT** | `(register, 0x5240, 4)` | `(ram, 0xdbd098, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x7bf368` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer subtraction |
| 154 | `0x7bf36c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Floating-point addition |
| 155 | `0x7bf370` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Floating-point addition |
| 156 | `0x7bf374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Floating-point addition |
| 157 | `0x7bf378` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 158 | `0x7bf37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 159 | `0x7bf37c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7bf37c` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7bf37c` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7bf37c` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7bf37c` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7bf37c` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7bf37c` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7bf37c` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7bf37c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7bf37c` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7bf37c` | **PTRADD** | `(unique, 0x10000485, 8)` | `(unique, 0x1000030d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7bf37c` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7bf37c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7bf384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 173 | `0x7bf384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 174 | `0x7bf384` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7bf384` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7bf384` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7bf384` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7bf384` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7bf384` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7bf384` | **PTRADD** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000031d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7bf384` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7bf384` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x1000049d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7bf384` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7bf388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078d, 8), (register, 0x5280, 4)` | Store value to memory address |
| 198 | `0x7bf388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 199 | `0x7bf388` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7bf388` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7bf388` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7bf388` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7bf388` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7bf388` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7bf388` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7bf388` | **INT_ADD** | `(unique, 0x100004bd, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 220 | `0x7bf388` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000032d, 8), (unique, 0x100004bd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7bf388` | **INT_ADD** | `(unique, 0x100004cd, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 222 | `0x7bf388` | **PTRADD** | `(unique, 0x100004d5, 8)` | `(unique, 0x1000033d, 8), (unique, 0x100004cd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x7bf388` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7bf388` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7bf388` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7bf388` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7bf38c` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(ram, 0xdbd099, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x7bf390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 229 | `0x7bf390` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7bf390` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7bf390` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7bf390` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7bf390` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7bf390` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7bf390` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7bf390` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7bf390` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7bf390` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7bf390` | **INT_ADD** | `(unique, 0x100004ed, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 240 | `0x7bf390` | **PTRADD** | `(unique, 0x100004f5, 8)` | `(unique, 0x1000034d, 8), (unique, 0x100004ed, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7bf390` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7bf390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7bf394` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(ram, 0xdbd09a, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x7bf398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4)` | Store value to memory address |
| 245 | `0x7bf398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 246 | `0x7bf398` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7bf398` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7bf398` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7bf398` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7bf398` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7bf398` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7bf398` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7bf398` | **INT_ADD** | `(unique, 0x1000050d, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 267 | `0x7bf398` | **PTRADD** | `(unique, 0x10000515, 8)` | `(unique, 0x1000035d, 8), (unique, 0x1000050d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7bf398` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7bf398` | **INT_ADD** | `(unique, 0x1000052d, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 270 | `0x7bf398` | **PTRADD** | `(unique, 0x10000535, 8)` | `(unique, 0x1000036d, 8), (unique, 0x1000052d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7bf398` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(unique, 0x10000535, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7bf398` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000051d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7bf398` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000053d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7bf39c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 275 | `0x7bf3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000795, 8), (register, 0x5020, 4)` | Store value to memory address |
| 276 | `0x7bf3a0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7bf3a0` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7bf3a0` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7bf3a0` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7bf3a0` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7bf3a0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7bf3a0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7bf3a0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7bf3a0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7bf3a0` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7bf3a0` | **INT_ADD** | `(unique, 0x1000054d, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 287 | `0x7bf3a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000037d, 8), (unique, 0x1000054d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7bf3a0` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7bf3a0` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x1000070d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7bf3a4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 291 | `0x7bf3a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 292 | `0x7bf3a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 293 | `0x7bf3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 294 | `0x7bf3ac` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7bf3ac` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7bf3ac` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7bf3ac` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7bf3ac` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7bf3ac` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7bf3ac` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7bf3ac` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7bf3ac` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7bf3ac` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7bf3ac` | **INT_ADD** | `(unique, 0x1000055d, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer addition |
| 305 | `0x7bf3ac` | **PTRADD** | `(unique, 0x10000565, 8)` | `(unique, 0x1000038d, 8), (unique, 0x1000055d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x7bf3ac` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7bf3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7bf3b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 309 | `0x7bf3b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 310 | `0x7bf3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8), (register, 0x5200, 4)` | Store value to memory address |
| 311 | `0x7bf3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 312 | `0x7bf3b8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7bf3b8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7bf3b8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7bf3b8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7bf3b8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7bf3b8` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7bf3b8` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7bf3b8` | **PTRADD** | `(unique, 0x1000057d, 8)` | `(unique, 0x1000039d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x7bf3b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000057d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7bf3b8` | **PTRADD** | `(unique, 0x1000058d, 8)` | `(unique, 0x100003ad, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x7bf3b8` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7bf3b8` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7bf3b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000595, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7bf3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000072d, 8), (register, 0x5040, 4)` | Store value to memory address |
| 339 | `0x7bf3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 340 | `0x7bf3bc` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7bf3bc` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7bf3bc` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7bf3bc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7bf3bc` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7bf3bc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7bf3bc` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7bf3bc` | **INT_ADD** | `(unique, 0x100005a5, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 361 | `0x7bf3bc` | **PTRADD** | `(unique, 0x100005ad, 8)` | `(unique, 0x100003bd, 8), (unique, 0x100005a5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x7bf3bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005ad, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7bf3bc` | **INT_ADD** | `(unique, 0x100005bd, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 364 | `0x7bf3bc` | **PTRADD** | `(unique, 0x100005c5, 8)` | `(unique, 0x100003cd, 8), (unique, 0x100005bd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7bf3bc` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7bf3bc` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7bf3bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7bf3c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 369 | `0x7bf3c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x7bf3c4` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x10000051, 2), (const, 0x1, 2)` | Integer addition |
| 371 | `0x7bf3c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x1, 4)` | Integer addition |
| 372 | `0x7bf3cc` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x10000051, 2), (const, 0x2, 2)` | Integer addition |
| 373 | `0x7bf3d0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 374 | `0x7bf3d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 375 | `0x7bf3d8` | **CALLOTHER** | `(unique, 0x100007e5, 4)` | `(const, 0x10a, 4), (register, 0x5240, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 376 | `0x7bf3d8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| 377 | `0x7bf3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000051, 2)` | Store value to memory address |
| 378 | `0x7bf3dc` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7bf3dc` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7bf3dc` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7bf3dc` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7bf3dc` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7bf3dc` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7bf3dc` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7bf3dc` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7bf3dc` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7bf3dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e5, 8), (register, 0x4088, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x7bf3e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 389 | `0x7bf3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 390 | `0x7bf3e0` | **SUBPIECE** | `(unique, 0x10000051, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x7bf3e0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7bf3e0` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7bf3e0` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7bf3e0` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7bf3e0` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7bf3e0` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7bf3e0` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7bf3e0` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7bf3e0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7bf3e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ed, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x7bf3e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 402 | `0x7bf3e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 403 | `0x7bf3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 404 | `0x7bf3e8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7bf3e8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7bf3e8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7bf3e8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7bf3e8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7bf3e8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7bf3e8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7bf3e8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7bf3e8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7bf3e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f5, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x7bf3ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x4, 4)` | Integer addition |
| 415 | `0x7bf3f0` | **CALLOTHER** | `(unique, 0x100007e9, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 416 | `0x7bf3f0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| 417 | `0x7bf3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8), (register, 0x5200, 4)` | Store value to memory address |
| 418 | `0x7bf3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 419 | `0x7bf3f4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7bf3f4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7bf3f4` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7bf3f4` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7bf3f4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7bf3f4` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x7bf3f4` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7bf3f4` | **INT_ADD** | `(unique, 0x100005dd, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 440 | `0x7bf3f4` | **PTRADD** | `(unique, 0x100005e5, 8)` | `(unique, 0x100003dd, 8), (unique, 0x100005dd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x7bf3f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005e5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7bf3f4` | **INT_ADD** | `(unique, 0x100005f5, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 443 | `0x7bf3f4` | **PTRADD** | `(unique, 0x100005fd, 8)` | `(unique, 0x100003ed, 8), (unique, 0x100005f5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x7bf3f4` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(unique, 0x100005fd, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7bf3f4` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7bf3f4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000605, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7bf3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074d, 8), (register, 0x5040, 4)` | Store value to memory address |
| 448 | `0x7bf3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 449 | `0x7bf3f8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7bf3f8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7bf3f8` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7bf3f8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7bf3f8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7bf3f8` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7bf3f8` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7bf3f8` | **INT_ADD** | `(unique, 0x10000615, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer addition |
| 470 | `0x7bf3f8` | **PTRADD** | `(unique, 0x1000061d, 8)` | `(unique, 0x100003fd, 8), (unique, 0x10000615, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x7bf3f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000061d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7bf3f8` | **INT_ADD** | `(unique, 0x1000062d, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer addition |
| 473 | `0x7bf3f8` | **PTRADD** | `(unique, 0x10000635, 8)` | `(unique, 0x1000040d, 8), (unique, 0x1000062d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x7bf3f8` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000635, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x7bf3f8` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x7bf3f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000063d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7bf3fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 478 | `0x7bf400` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 479 | `0x7bf400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 480 | `0x7bf400` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x7bf400` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7bf400` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7bf400` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7bf400` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7bf400` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7bf400` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7bf400` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7bf400` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7bf400` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7bf400` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fd, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x7bf404` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x5, 4)` | Integer addition |
| 492 | `0x7bf408` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x4, 4)` | Integer addition |
| 493 | `0x7bf40c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x6, 4)` | Integer addition |
| 494 | `0x7bf410` | **CALLOTHER** | `(unique, 0x100007ed, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 495 | `0x7bf410` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| 496 | `0x7bf414` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 497 | `0x7bf414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 498 | `0x7bf414` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7bf414` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7bf414` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7bf414` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7bf414` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7bf414` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7bf414` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7bf414` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7bf414` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7bf414` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000205, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x7bf418` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 509 | `0x7bf41c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 510 | `0x7bf420` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 511 | `0x7bf420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 512 | `0x7bf420` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7bf420` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7bf420` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7bf420` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7bf420` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7bf420` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7bf420` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7bf420` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7bf420` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7bf420` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x7bf428` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 523 | `0x7bf42c` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 524 | `0x7bf430` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | Bitwise OR |
| 525 | `0x7bf44c` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 526 | `0x7bf450` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4060, 4), (const, 0x8, 4)` | Left bit shift |
| 527 | `0x7bf450` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 528 | `0x7bf454` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4068, 4), (const, 0x10, 4)` | Left bit shift |
| 529 | `0x7bf454` | **INT_OR** | `(unique, 0x100007f1, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 530 | `0x7bf454` | **CAST** | `(unique, 0x5a100, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| 531 | `0x7bf458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079d, 8), (register, 0x5280, 4)` | Store value to memory address |
| 532 | `0x7bf458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5260, 4)` | Store value to memory address |
| 533 | `0x7bf458` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7bf458` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7bf458` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7bf458` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(unique, 0x22f00, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7bf458` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7bf458` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x22f00, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7bf458` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7bf458` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7bf458` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x7bf458` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7bf458` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7bf458` | **INT_ADD** | `(unique, 0x1000064d, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer addition |
| 558 | `0x7bf458` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000041d, 8), (unique, 0x1000064d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x7bf458` | **INT_ADD** | `(unique, 0x1000065d, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer addition |
| 560 | `0x7bf458` | **PTRADD** | `(unique, 0x10000665, 8)` | `(unique, 0x1000042d, 8), (unique, 0x1000065d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x7bf458` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7bf458` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7bf458` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000066d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7bf458` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7bf45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 566 | `0x7bf45c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7bf45c` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7bf45c` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7bf45c` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7bf45c` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7bf45c` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7bf45c` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7bf45c` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7bf45c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7bf45c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7bf45c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x7bf45c` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x7bf45c` | **PTRADD** | `(unique, 0x1000067d, 8)` | `(unique, 0x1000043d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x7bf45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000067d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7bf45c` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7bf45c` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x7bf460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ad, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 583 | `0x7bf460` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7bf460` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x7bf460` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x7bf460` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7bf460` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7bf460` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7bf460` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7bf460` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7bf460` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7bf460` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7bf460` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7bf460` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7bf460` | **INT_ADD** | `(unique, 0x1000068d, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 596 | `0x7bf460` | **PTRADD** | `(unique, 0x10000695, 8)` | `(unique, 0x1000044d, 8), (unique, 0x1000068d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x7bf460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000695, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7bf460` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7bf460` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7bf464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 601 | `0x7bf464` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7bf464` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7bf464` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7bf464` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x7bf464` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7bf464` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7bf464` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7bf464` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7bf464` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7bf464` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7bf464` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7bf464` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7bf464` | **INT_ADD** | `(unique, 0x100006a5, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 614 | `0x7bf464` | **PTRADD** | `(unique, 0x100006ad, 8)` | `(unique, 0x1000045d, 8), (unique, 0x100006a5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x7bf464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x7bf464` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x7bf464` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x1000077d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7bf468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 619 | `0x7bf468` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7bf468` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7bf468` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7bf468` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7bf468` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7bf468` | **INDIRECT** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7bf468` | **INDIRECT** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7bf468` | **INDIRECT** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7bf468` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7bf468` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7bf468` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x7bf468` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x7bf468` | **PTRADD** | `(unique, 0x100006bd, 8)` | `(unique, 0x1000046d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x7bf468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x7bf468` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x7bf468` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0x10000785, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x7bf470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 636 | `0x7bf470` | **COPY** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4)` | Direct copy/assignment of a value |
| 637 | `0x7bf470` | **COPY** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4)` | Direct copy/assignment of a value |
| 638 | `0x7bf470` | **COPY** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4)` | Direct copy/assignment of a value |
| 639 | `0x7bf470` | **COPY** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4)` | Direct copy/assignment of a value |
| 640 | `0x7bf470` | **COPY** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4)` | Direct copy/assignment of a value |
| 641 | `0x7bf470` | **COPY** | `(ram, 0xdbd098, 1)` | `(ram, 0xdbd098, 1)` | Direct copy/assignment of a value |
| 642 | `0x7bf470` | **COPY** | `(ram, 0xdbd099, 1)` | `(ram, 0xdbd099, 1)` | Direct copy/assignment of a value |
| 643 | `0x7bf470` | **COPY** | `(ram, 0xdbd09a, 1)` | `(ram, 0xdbd09a, 1)` | Direct copy/assignment of a value |
| 644 | `0x7bf470` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 645 | `0x7bf470` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 1026 | 1026 | 0 |
| Y2 | (register, 0x4018, 4) | ? | — | 227 | 323 | 96 |
| P3 | (stack, 0x0, 16) | ? | — | 1576 | 1576 | 0 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 1025 | 1025 | 0 |
| WaterLayer | (stack, 0x20, 4) | ? | — | 146 | 153 | 7 |
| P4 | (stack, 0x10, 16) | ? | — | 1590 | 1590 | 0 |
| RVar6 | (unique, 0x10000051, 2) | ? | — | 403 | 1531 | 1128 |
| pvVar7 | (register, 0x4000, 8) | ? | — | 100 | 101 | 1 |
| uVar8 | (unique, 0x4fd00, 4) | ? | — | 669 | 1498 | 829 |
| uVar8 | (register, 0x4048, 4) | ? | — | 535 | 1498 | 963 |
| uVar8 | (register, 0x4048, 4) | ? | — | 1498 | 1500 | 2 |
| uVar8 | (register, 0x4048, 4) | ? | — | 1498 | 1499 | 1 |
| fVar9 | (register, 0x5020, 4) | ? | — | 474 | 2257 | 1783 |
| fVar10 | (register, 0x5040, 4) | ? | — | 375 | 471 | 96 |
| in_s3 | (register, 0x5060, 4) | ? | — | 374 | 1133 | 759 |
| in_s3 | (register, 0x5060, 4) | ? | — | 168 | 1133 | 965 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1133 | 1134 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 627 | 1133 | 506 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1132 | 1134 | 2 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1131 | 1132 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1130 | 1131 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1129 | 1132 | 3 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1128 | 1129 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1128 | 1134 | 6 |
| fVar11 | (register, 0x5060, 4) | ? | — | 513 | 2258 | 1745 |
| uVar12 | (register, 0x5080, 4) | ? | — | 465 | 1168 | 703 |
| uVar13 | (register, 0x50a0, 4) | ? | — | 506 | 1209 | 703 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 378 | 1275 | 897 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 214 | 1275 | 1061 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1275 | 1276 | 1 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 664 | 1275 | 611 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1274 | 1276 | 2 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1273 | 1274 | 1 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1272 | 1273 | 1 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1271 | 1274 | 3 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1270 | 1271 | 1 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1270 | 1276 | 6 |
| fVar14 | (register, 0x5000, 4) | ? | — | 399 | 473 | 74 |
| fVar14 | (register, 0x5000, 4) | ? | — | 378 | 399 | 21 |
| fVar14 | (register, 0x5080, 4) | ? | — | 528 | 2259 | 1731 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 636 | 654 | 18 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 196 | 209 | 13 |
| fVar14 | (register, 0x5220, 4) | ? | — | 378 | 1345 | 967 |
| fVar14 | (register, 0x5220, 4) | ? | — | 289 | 1345 | 1056 |
| fVar14 | (register, 0x5220, 4) | ? | — | 295 | 1345 | 1050 |
| in_s16 | (unique, 0x100007c5, 4) | ? | — | 1309 | 2250 | 941 |
| in_s16 | (unique, 0x100007c9, 4) | ? | — | 1309 | 2251 | 942 |
| in_s16 | (register, 0x5200, 4) | ? | — | 276 | 1310 | 1034 |
| in_s16 | (register, 0x5200, 4) | ? | — | 209 | 1310 | 1101 |
| in_s16 | (register, 0x5200, 4) | ? | — | 1310 | 1311 | 1 |
| in_s16 | (register, 0x5200, 4) | ? | — | 654 | 1310 | 656 |
| in_s16 | (register, 0x5200, 4) | ? | — | 1309 | 1311 | 2 |
| in_s16 | (register, 0x5200, 4) | ? | — | 1309 | 1311 | 2 |
| extraout_s16 | (register, 0x5200, 4) | ? | — | 1306 | 2250 | 944 |
| extraout_s16_00 | (register, 0x5200, 4) | ? | — | 1308 | 2251 | 943 |
| fVar15 | (register, 0x5200, 4) | ? | — | 276 | 467 | 191 |
| fVar15 | (register, 0x5220, 4) | ? | — | 648 | 664 | 16 |
| fVar15 | (register, 0x5220, 4) | ? | — | 198 | 214 | 16 |
| uVar16 | (register, 0x5240, 4) | ? | — | 432 | 1381 | 949 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 386 | 723 | 337 |
| MinX | (register, 0x4000, 4) | ? | — | 185 | 1068 | 883 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 461 | 508 | 47 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 488 | 521 | 33 |
| Y1 | (register, 0x4010, 4) | ? | — | 190 | 1174 | 984 |
| aVar4 | (unique, 0x5a100, 4) | ? | — | 582 | 2260 | 1678 |
| MaxX | (register, 0x4008, 4) | ? | — | 261 | 306 | 45 |
| lVar5 | (unique, 0x6db00, 8) | ? | — | 281 | 2214 | 1933 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y2 | typedef Int32 sdword | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| WaterLayer | typedef Int32 sdword | 1 |
| P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| MinX | typedef Int32 sdword | 1 |
| Y1 | typedef Int32 sdword | 1 |
| MaxX | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x4048, 4) | 0x7bf314 | INT_OR@0x7bf430 |
| in_s3 | (register, 0x5060, 4) | 0x7bf314 | FLOAT_MULT@0x7bf3a8, FLOAT_MULT@0x7bf3c0 |
| in_s3 | (register, 0x5060, 4) | 0x7bf254 | MULTIEQUAL@0x7bf314 |
| in_s3 | (register, 0x5060, 4) | 0x7bf248 | MULTIEQUAL@0x7bf254 |
| in_s7 | (register, 0x50e0, 4) | 0x7bf314 | FLOAT_ADD@0x7bf3b0 |
| in_s7 | (register, 0x50e0, 4) | 0x7bf254 | MULTIEQUAL@0x7bf314 |
| in_s7 | (register, 0x50e0, 4) | 0x7bf248 | MULTIEQUAL@0x7bf254 |
| fVar14 | (register, 0x5220, 4) | 0x7bf364 | FLOAT_ADD@0x7bf3b0 |
| in_s16 | (register, 0x5200, 4) | 0x7bf314 | FLOAT_ADD@0x7bf358 |
| in_s16 | (register, 0x5200, 4) | 0x7bf254 | MULTIEQUAL@0x7bf314 |
| in_s16 | (register, 0x5200, 4) | 0x7bf248 | MULTIEQUAL@0x7bf254 |

### SSA Def-Use Graph

Nodes: 67 | Edges: 177

## Decompiler AST

Nodes: 1307 | Edges: 1306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bf1ac | — |
| block_1 | BlockNode | B1 | 0x7bf204 | — |
| block_2 | BlockNode | B2 | 0x7bf20c | — |
| block_3 | BlockNode | B3 | 0x7bf210 | — |
| block_4 | BlockNode | B4 | 0x7bf230 | — |
| block_5 | BlockNode | B5 | 0x7bf248 | — |
| block_6 | BlockNode | B6 | 0x7bf254 | — |
| block_7 | BlockNode | B7 | 0x7bf2b8 | — |
| block_8 | BlockNode | B8 | 0x7bf268 | — |
| block_9 | BlockNode | B9 | 0x7bf308 | — |
| block_10 | BlockNode | B10 | 0x7bf270 | — |
| block_11 | BlockNode | B11 | 0x7bf314 | — |
| block_12 | BlockNode | B12 | 0x7bf360 | — |
| block_13 | BlockNode | B13 | 0x7bf364 | — |
| stmt_0 | StmtNode | assignment | 0x7bf1ac | 0 |
| expr_1 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bf1ac | 1 |
| expr_3 | ExprNode | (stack, 0x10, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bf200 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (const, 0xff9, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7bf200 | 3 |
| expr_7 | ExprNode | None (ram, 0x7bf20c, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bf208 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x7fb, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7bf208 | 5 |
| expr_11 | ExprNode | None (ram, 0x7bf254, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bf20c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xe206fc, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7bf20c | 7 |
| expr_15 | ExprNode | None (ram, 0x7bf248, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7bf210 | 8 |
| expr_17 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bf210 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x5a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bf210 | 10 |
| expr_21 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x5a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bf210 | 11 |
| expr_23 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x5a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bf210 | 12 |
| expr_25 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x5a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bf210 | 13 |
| expr_27 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x5a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bf210 | 14 |
| expr_29 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x5a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bf210 | 15 |
| expr_31 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x5a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bf210 | 16 |
| expr_33 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x5a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bf210 | 17 |
| expr_35 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x5a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bf210 | 18 |
| expr_37 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bf210 | 19 |
| expr_39 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bf210 | 20 |
| expr_41 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | call | 0x7bf228 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x100007cd, 8), (ram, 0xe2... | — | — |
| stmt_44 | StmtNode | assignment | 0x7bf228 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bf228 | 23 |
| expr_47 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bf228 | 24 |
| expr_49 | ExprNode | (register, 0x5200, 4) (const, 0x0, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bf228 | 25 |
| expr_51 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x64, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bf228 | 26 |
| expr_53 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bf228 | 27 |
| expr_55 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bf228 | 28 |
| expr_57 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bf228 | 29 |
| expr_59 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bf228 | 30 |
| expr_61 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bf228 | 31 |
| expr_63 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bf228 | 32 |
| expr_65 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x64, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bf228 | 33 |
| expr_67 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x64, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bf228 | 34 |
| expr_69 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x64, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bf228 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bf228 | 36 |
| expr_73 | ExprNode | (unique, 0x100007cd, 8) (unique, 0x1000005d, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bf22c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7bf22c | 38 |
| expr_77 | ExprNode | None (ram, 0x7bf248, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bf22c | 39 |
| expr_79 | ExprNode | (unique, 0x100007c5, 4) (register, 0x5200, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7bf240 | 40 |
| expr_81 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100001dd, 8), (ram, 0xe2... | — | — |
| stmt_82 | StmtNode | assignment | 0x7bf240 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bf240 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x71, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bf240 | 43 |
| expr_87 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x71, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bf240 | 44 |
| expr_89 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x71, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bf240 | 45 |
| expr_91 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x71, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bf240 | 46 |
| expr_93 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x71, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bf240 | 47 |
| expr_95 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x71, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bf240 | 48 |
| expr_97 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x71, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bf240 | 49 |
| expr_99 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bf240 | 50 |
| expr_101 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x71, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bf240 | 51 |
| expr_103 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bf240 | 52 |
| expr_105 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x71, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bf240 | 53 |
| expr_107 | ExprNode | (unique, 0x100001dd, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7bf244 | 54 |
| expr_109 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bf244 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bf244 | 56 |
| expr_113 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bf244 | 57 |
| expr_115 | ExprNode | (register, 0x5200, 4) (const, 0x0, 4), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bf244 | 58 |
| expr_117 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bf244 | 59 |
| expr_119 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x73, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bf244 | 60 |
| expr_121 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bf244 | 61 |
| expr_123 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bf244 | 62 |
| expr_125 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bf244 | 63 |
| expr_127 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bf244 | 64 |
| expr_129 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x73, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bf244 | 65 |
| expr_131 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bf244 | 66 |
| expr_133 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x73, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bf244 | 67 |
| expr_135 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x73, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bf244 | 68 |
| expr_137 | ExprNode | (unique, 0x100007c9, 4) (register, 0x5200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bf248 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x7bf248 | 70 |
| expr_141 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x7bf248 | 71 |
| expr_143 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (unique, 0x100007c5, 4), (unique... | — | — |
| stmt_144 | StmtNode | assignment | 0x7bf248 | 72 |
| expr_145 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bf248 | 73 |
| expr_147 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bf248 | 74 |
| expr_149 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bf248 | 75 |
| expr_151 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bf248 | 76 |
| expr_153 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bf248 | 77 |
| expr_155 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bf248 | 78 |
| expr_157 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bf248 | 79 |
| expr_159 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bf24c | 80 |
| expr_161 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bf250 | 81 |
| expr_163 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bf254 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bf254 | 83 |
| expr_167 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bf254 | 84 |
| expr_169 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bf254 | 85 |
| expr_171 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bf254 | 86 |
| expr_173 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (ram, 0xdbd080, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bf254 | 87 |
| expr_175 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (ram, 0xdbd084, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bf254 | 88 |
| expr_177 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (ram, 0xdbd088, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bf254 | 89 |
| expr_179 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bf254 | 90 |
| expr_181 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bf254 | 91 |
| expr_183 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bf254 | 92 |
| expr_185 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bf254 | 93 |
| expr_187 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bf254 | 94 |
| expr_189 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bf25c | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bf260 | 96 |
| expr_193 | ExprNode | (register, 0x40b8, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bf264 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (stack, 0x20, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7bf264 | 98 |
| expr_197 | ExprNode | None (ram, 0x7bf2b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bf268 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (stack, 0x20, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x7bf26c | 100 |
| expr_201 | ExprNode | None (ram, 0x7bf308, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bf284 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (const, 0x3d23d70a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bf290 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bf294 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x4010, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bf298 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bf298 | 105 |
| expr_211 | ExprNode | (register, 0x50e0, 4) (ram, 0xdbd088, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bf29c | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bf29c | 107 |
| expr_215 | ExprNode | (register, 0x5220, 4) (ram, 0xdbd08c, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bf2a0 | 108 |
| expr_217 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bf2a4 | 109 |
| expr_219 | ExprNode | (register, 0x5240, 4) (register, 0x5220, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bf2a8 | 110 |
| expr_221 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4), (unique, 0x100007dd, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bf2a8 | 111 |
| expr_223 | ExprNode | (unique, 0x100007dd, 4) (register, 0x5200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bf2ac | 112 |
| expr_225 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (unique, 0x100007e1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bf2ac | 113 |
| expr_227 | ExprNode | (unique, 0x100007e1, 4) (register, 0x5240, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bf2b0 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 4) (const, 0x5a000000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x7bf2b4 | 115 |
| expr_231 | ExprNode | None (ram, 0x7bf314, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bf2c0 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bf2c4 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (register, 0x4010, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bf2d0 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (const, 0x3da3d70a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bf2dc | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3da3d70a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bf2dc | 120 |
| expr_241 | ExprNode | (register, 0x50e0, 4) (ram, 0xdbd080, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bf2ec | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3da3d70a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bf2ec | 122 |
| expr_245 | ExprNode | (register, 0x5220, 4) (ram, 0xdbd084, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bf2f0 | 123 |
| expr_247 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bf2f4 | 124 |
| expr_249 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4), (unique, 0x100007d5, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bf2f4 | 125 |
| expr_251 | ExprNode | (unique, 0x100007d5, 4) (register, 0x5200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bf2f8 | 126 |
| expr_253 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bf2fc | 127 |
| expr_255 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (unique, 0x100007d9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bf2fc | 128 |
| expr_257 | ExprNode | (unique, 0x100007d9, 4) (register, 0x50e0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bf300 | 129 |
| expr_259 | ExprNode | (unique, 0x4fd00, 4) (ram, 0x98dfbc, 4), (const, 0x18, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x7bf304 | 130 |
| expr_261 | ExprNode | None (ram, 0x7bf314, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bf308 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bf314 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bf314 | 133 |
| expr_267 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_268 | StmtNode | assignment | 0x7bf314 | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (register, 0x4010, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bf314 | 135 |
| expr_271 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4), (register... | — | — |
| stmt_272 | StmtNode | assignment | 0x7bf314 | 136 |
| expr_273 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x7bf314 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_276 | StmtNode | assignment | 0x7bf324 | 138 |
| expr_277 | ExprNode | (unique, 0x79a00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bf348 | 139 |
| expr_279 | ExprNode | (register, 0x5280, 4) (register, 0x4008, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bf34c | 140 |
| expr_281 | ExprNode | (register, 0x50c0, 4) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bf350 | 141 |
| expr_283 | ExprNode | (register, 0x4088, 8) (ram, 0xe206f8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bf358 | 142 |
| expr_285 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0xc0e00000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bf35c | 143 |
| expr_287 | ExprNode | (unique, 0x6db00, 8) (ram, 0xe206fc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bf35c | 144 |
| expr_289 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bf35c | 145 |
| expr_291 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bf35c | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x10000215, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_294 | StmtNode | assignment | 0x7bf360 | 147 |
| expr_295 | ExprNode | (unique, 0x4100, 1) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bf360 | 148 |
| expr_297 | ExprNode | (register, 0x5220, 4) (const, 0xc0e00000, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x7bf360 | 149 |
| expr_299 | ExprNode | None (ram, 0x7bf364, 1), (unique, 0x4100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bf360 | 150 |
| expr_301 | ExprNode | (register, 0x5220, 4) (const, 0x40e00000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bf364 | 151 |
| expr_303 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7bf364 | 152 |
| expr_305 | ExprNode | (register, 0x5240, 4) (ram, 0xdbd098, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bf368 | 153 |
| expr_307 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bf36c | 154 |
| expr_309 | ExprNode | (register, 0x50a0, 4) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bf370 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (stack, 0x0, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bf374 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (stack, 0x10, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bf378 | 157 |
| expr_315 | ExprNode | (register, 0x5260, 4) (register, 0x4018, 4) | — | — |
| stmt_316 | StmtNode | store | 0x7bf37c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7bf37c | 159 |
| expr_319 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x149, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bf37c | 160 |
| expr_321 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x149, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bf37c | 161 |
| expr_323 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x149, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bf37c | 162 |
| expr_325 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x149, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7bf37c | 163 |
| expr_327 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x149, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bf37c | 164 |
| expr_329 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x149, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bf37c | 165 |
| expr_331 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x149, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bf37c | 166 |
| expr_333 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x149, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7bf37c | 167 |
| expr_335 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bf37c | 168 |
| expr_337 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bf37c | 169 |
| expr_339 | ExprNode | (unique, 0x10000485, 8) (unique, 0x1000030d, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_340 | StmtNode | assignment | 0x7bf37c | 170 |
| expr_341 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x10000485, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bf37c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000048d, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | store | 0x7bf384 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d5, 8), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | store | 0x7bf384 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bf384 | 174 |
| expr_349 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x151, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bf384 | 175 |
| expr_351 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x153, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bf384 | 176 |
| expr_353 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x151, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bf384 | 177 |
| expr_355 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x153, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bf384 | 178 |
| expr_357 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x151, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bf384 | 179 |
| expr_359 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x153, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bf384 | 180 |
| expr_361 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x151, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bf384 | 181 |
| expr_363 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x153, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7bf384 | 182 |
| expr_365 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x151, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bf384 | 183 |
| expr_367 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x153, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bf384 | 184 |
| expr_369 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x151, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bf384 | 185 |
| expr_371 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x153, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bf384 | 186 |
| expr_373 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x151, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bf384 | 187 |
| expr_375 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x153, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bf384 | 188 |
| expr_377 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x151, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bf384 | 189 |
| expr_379 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x153, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bf384 | 190 |
| expr_381 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bf384 | 191 |
| expr_383 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bf384 | 192 |
| expr_385 | ExprNode | (unique, 0x1000049d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bf384 | 193 |
| expr_387 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x1000031d, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_388 | StmtNode | assignment | 0x7bf384 | 194 |
| expr_389 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x100004a5, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bf384 | 195 |
| expr_391 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x1000049d, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bf384 | 196 |
| expr_393 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004ad, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | store | 0x7bf388 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078d, 8), (register, 0x5280, 4) | — | — |
| stmt_396 | StmtNode | store | 0x7bf388 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bf388 | 199 |
| expr_399 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x155, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bf388 | 200 |
| expr_401 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x157, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bf388 | 201 |
| expr_403 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x155, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7bf388 | 202 |
| expr_405 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x157, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bf388 | 203 |
| expr_407 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x155, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bf388 | 204 |
| expr_409 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x157, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bf388 | 205 |
| expr_411 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x155, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bf388 | 206 |
| expr_413 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x157, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7bf388 | 207 |
| expr_415 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x155, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bf388 | 208 |
| expr_417 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x157, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bf388 | 209 |
| expr_419 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x155, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bf388 | 210 |
| expr_421 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x157, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bf388 | 211 |
| expr_423 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x155, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bf388 | 212 |
| expr_425 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x157, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bf388 | 213 |
| expr_427 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x155, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bf388 | 214 |
| expr_429 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x157, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bf388 | 215 |
| expr_431 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bf388 | 216 |
| expr_433 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bf388 | 217 |
| expr_435 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bf388 | 218 |
| expr_437 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bf388 | 219 |
| expr_439 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x6db00, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bf388 | 220 |
| expr_441 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000032d, 8), (unique, 0x100004bd, 8), (const,... | — | — |
| stmt_442 | StmtNode | assignment | 0x7bf388 | 221 |
| expr_443 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x6db00, 8), (const, 0x1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bf388 | 222 |
| expr_445 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x1000033d, 8), (unique, 0x100004cd, 8), (co... | — | — |
| stmt_446 | StmtNode | assignment | 0x7bf388 | 223 |
| expr_447 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x100004d5, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7bf388 | 224 |
| expr_449 | ExprNode | (unique, 0x100006e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7bf388 | 225 |
| expr_451 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004dd, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7bf388 | 226 |
| expr_453 | ExprNode | (unique, 0x1000078d, 8) (unique, 0x100006e5, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7bf38c | 227 |
| expr_455 | ExprNode | (register, 0x5080, 4) (ram, 0xdbd099, 1) | — | — |
| stmt_456 | StmtNode | store | 0x7bf390 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7bf390 | 229 |
| expr_459 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x15f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bf390 | 230 |
| expr_461 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x15f, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7bf390 | 231 |
| expr_463 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x15f, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7bf390 | 232 |
| expr_465 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x15f, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7bf390 | 233 |
| expr_467 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x15f, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7bf390 | 234 |
| expr_469 | ExprNode | (ram, 0xdbd098, 1) (ram, 0xdbd098, 1), (const, 0x15f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7bf390 | 235 |
| expr_471 | ExprNode | (ram, 0xdbd099, 1) (ram, 0xdbd099, 1), (const, 0x15f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7bf390 | 236 |
| expr_473 | ExprNode | (ram, 0xdbd09a, 1) (ram, 0xdbd09a, 1), (const, 0x15f, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7bf390 | 237 |
| expr_475 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7bf390 | 238 |
| expr_477 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7bf390 | 239 |
| expr_479 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x6db00, 8), (const, 0x1, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7bf390 | 240 |
| expr_481 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x1000034d, 8), (unique, 0x100004ed, 8), (co... | — | — |
| stmt_482 | StmtNode | assignment | 0x7bf390 | 241 |
| expr_483 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100004f5, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7bf390 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bf1ac | (stack, 0x0, 4) = subpiece((stack, 0x0, 16), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 16), (const, 0x0, 4) | inferred |
| 1 | 0x7bf1ac | (stack, 0x10, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (stack, 0x10, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 2 | 0x7bf200 | (unique, 0x2800, 1) = int_sless((const, 0xff9, 4), (ram, 0xe206f8, 4)) | (unique, 0x2800, 1) | (const, 0xff9, 4), (ram, 0xe206f8, 4) | inferred |
| 3 | 0x7bf200 | if ((unique, 0x2800, 1)) goto (ram, 0x7bf20c, 1) |  | (ram, 0x7bf20c, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x7bf208 | (unique, 0x2400, 1) = int_sless((const, 0x7fb, 4), (ram, 0xe206fc, 4)) | (unique, 0x2400, 1) | (const, 0x7fb, 4), (ram, 0xe206fc, 4) | inferred |
| 5 | 0x7bf208 | if ((unique, 0x2400, 1)) goto (ram, 0x7bf254, 1) |  | (ram, 0x7bf254, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x7bf20c | (unique, 0x31500, 1) = int_notequal((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 7 | 0x7bf20c | if ((unique, 0x31500, 1)) goto (ram, 0x7bf248, 1) |  | (ram, 0x7bf248, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7bf210 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 9 | 0x7bf210 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x5a, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x5a, 4) | inferred |
| 10 | 0x7bf210 | (register, 0x50e0, 4) = indirect((register, 0x50e0, 4), (const, 0x5a, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x5a, 4) | inferred |
| 11 | 0x7bf210 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x5a, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x5a, 4) | inferred |
| 12 | 0x7bf210 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x5a, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x5a, 4) | inferred |
| 13 | 0x7bf210 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x5a, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x5a, 4) | inferred |
| 14 | 0x7bf210 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x5a, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x5a, 4) | inferred |
| 15 | 0x7bf210 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x5a, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x5a, 4) | inferred |
| 16 | 0x7bf210 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x5a, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x5a, 4) | inferred |
| 17 | 0x7bf210 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x5a, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x5a, 4) | inferred |
| 18 | 0x7bf210 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x5a, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x5a, 4) | inferred |
| 19 | 0x7bf210 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x5a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x5a, 4) | inferred |
| 20 | 0x7bf210 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x5a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x7bf228 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x100007cd, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x100007cd, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 22 | 0x7bf228 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x64, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x64, 4) | inferred |
| 23 | 0x7bf228 | (register, 0x50e0, 4) = indirect((register, 0x50e0, 4), (const, 0x64, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x64, 4) | inferred |
| 24 | 0x7bf228 | (register, 0x5200, 4) = indirect((const, 0x0, 4), (const, 0x64, 4)) | (register, 0x5200, 4) | (const, 0x0, 4), (const, 0x64, 4) | inferred |
| 25 | 0x7bf228 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x64, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x64, 4) | inferred |
| 26 | 0x7bf228 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x64, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x64, 4) | inferred |
| 27 | 0x7bf228 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x64, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x64, 4) | inferred |
| 28 | 0x7bf228 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x64, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x64, 4) | inferred |
| 29 | 0x7bf228 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x64, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x64, 4) | inferred |
| 30 | 0x7bf228 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x64, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x64, 4) | inferred |
| 31 | 0x7bf228 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x64, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x64, 4) | inferred |
| 32 | 0x7bf228 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x64, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x64, 4) | inferred |
| 33 | 0x7bf228 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x64, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x64, 4) | inferred |
| 34 | 0x7bf228 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x64, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x64, 4) | inferred |
| 35 | 0x7bf228 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 36 | 0x7bf228 | (unique, 0x100007cd, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 4)) | (unique, 0x100007cd, 8) | (unique, 0x1000005d, 8), (const, 0x0, 4) | inferred |
| 37 | 0x7bf22c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7bf22c | if ((unique, 0x31600, 1)) goto (ram, 0x7bf248, 1) |  | (ram, 0x7bf248, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x7bf22c | (unique, 0x100007c5, 4) = copy((register, 0x5200, 4)) | (unique, 0x100007c5, 4) | (register, 0x5200, 4) | inferred |
| 40 | 0x7bf240 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x100001dd, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100001dd, 8), (ram,... | inferred |
| 41 | 0x7bf240 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x71, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x71, 4) | inferred |
| 42 | 0x7bf240 | (register, 0x50e0, 4) = indirect((register, 0x50e0, 4), (const, 0x71, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x71, 4) | inferred |
| 43 | 0x7bf240 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x71, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x71, 4) | inferred |
| 44 | 0x7bf240 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x71, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x71, 4) | inferred |
| 45 | 0x7bf240 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x71, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x71, 4) | inferred |
| 46 | 0x7bf240 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x71, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x71, 4) | inferred |
| 47 | 0x7bf240 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x71, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x71, 4) | inferred |
| 48 | 0x7bf240 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x71, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x71, 4) | inferred |
| 49 | 0x7bf240 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x71, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x71, 4) | inferred |
| 50 | 0x7bf240 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x71, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x71, 4) | inferred |
| 51 | 0x7bf240 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x71, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x71, 4) | inferred |
| 52 | 0x7bf240 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x71, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x71, 4) | inferred |
| 53 | 0x7bf240 | (unique, 0x100001dd, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100001dd, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 54 | 0x7bf244 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 55 | 0x7bf244 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x73, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x73, 4) | inferred |
| 56 | 0x7bf244 | (register, 0x50e0, 4) = indirect((register, 0x50e0, 4), (const, 0x73, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x73, 4) | inferred |
| 57 | 0x7bf244 | (register, 0x5200, 4) = indirect((const, 0x0, 4), (const, 0x73, 4)) | (register, 0x5200, 4) | (const, 0x0, 4), (const, 0x73, 4) | inferred |
| 58 | 0x7bf244 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x73, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x73, 4) | inferred |
| 59 | 0x7bf244 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x73, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x73, 4) | inferred |
| 60 | 0x7bf244 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x73, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x73, 4) | inferred |
| 61 | 0x7bf244 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x73, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x73, 4) | inferred |
| 62 | 0x7bf244 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x73, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x73, 4) | inferred |
| 63 | 0x7bf244 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x73, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x73, 4) | inferred |
| 64 | 0x7bf244 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x73, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x73, 4) | inferred |
| 65 | 0x7bf244 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x73, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x73, 4) | inferred |
| 66 | 0x7bf244 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x73, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x73, 4) | inferred |
| 67 | 0x7bf244 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x73, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x73, 4) | inferred |
| 68 | 0x7bf244 | (unique, 0x100007c9, 4) = copy((register, 0x5200, 4)) | (unique, 0x100007c9, 4) | (register, 0x5200, 4) | inferred |
| 69 | 0x7bf248 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x7bf248 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 71 | 0x7bf248 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (unique, 0x100007c5, 4), (unique, 0x100007c9, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (unique, 0x100007c5, 4), (unique, 0x100007c9... | inferred |
| 72 | 0x7bf248 | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 73 | 0x7bf248 | (ram, 0xdbd080, 4) = phi((ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4) | inferred |
| 74 | 0x7bf248 | (ram, 0xdbd084, 4) = phi((ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4) | inferred |
| 75 | 0x7bf248 | (ram, 0xdbd088, 4) = phi((ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4) | inferred |
| 76 | 0x7bf248 | (ram, 0xdbd08c, 4) = phi((ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4) | inferred |
| 77 | 0x7bf248 | (ram, 0xdbd098, 1) = phi((ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | inferred |
| 78 | 0x7bf248 | (ram, 0xdbd099, 1) = phi((ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | inferred |
| 79 | 0x7bf248 | (ram, 0xdbd09a, 1) = phi((ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | inferred |
| 80 | 0x7bf24c | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x7bf250 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x7bf254 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x7bf254 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 84 | 0x7bf254 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 85 | 0x7bf254 | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 86 | 0x7bf254 | (ram, 0xdbd080, 4) = phi((ram, 0xdbd080, 4), (ram, 0xdbd080, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (ram, 0xdbd080, 4) | inferred |
| 87 | 0x7bf254 | (ram, 0xdbd084, 4) = phi((ram, 0xdbd084, 4), (ram, 0xdbd084, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (ram, 0xdbd084, 4) | inferred |
| 88 | 0x7bf254 | (ram, 0xdbd088, 4) = phi((ram, 0xdbd088, 4), (ram, 0xdbd088, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (ram, 0xdbd088, 4) | inferred |
| 89 | 0x7bf254 | (ram, 0xdbd08c, 4) = phi((ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4) | inferred |
| 90 | 0x7bf254 | (ram, 0xdbd098, 1) = phi((ram, 0xdbd098, 1), (ram, 0xdbd098, 1)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (ram, 0xdbd098, 1) | inferred |
| 91 | 0x7bf254 | (ram, 0xdbd099, 1) = phi((ram, 0xdbd099, 1), (ram, 0xdbd099, 1)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (ram, 0xdbd099, 1) | inferred |
| 92 | 0x7bf254 | (ram, 0xdbd09a, 1) = phi((ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (ram, 0xdbd09a, 1) | inferred |
| 93 | 0x7bf254 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 94 | 0x7bf254 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 95 | 0x7bf25c | (register, 0x40c0, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x40c0, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 96 | 0x7bf260 | (register, 0x40b8, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x40b8, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 97 | 0x7bf264 | (unique, 0x31500, 1) = int_equal((stack, 0x20, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0x20, 4), (const, 0x0, 4) | inferred |
| 98 | 0x7bf264 | if ((unique, 0x31500, 1)) goto (ram, 0x7bf2b8, 1) |  | (ram, 0x7bf2b8, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x7bf268 | (register, 0x108, 1) = int_equal((stack, 0x20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0x20, 4), (const, 0x1, 4) | inferred |
| 100 | 0x7bf26c | if ((register, 0x108, 1)) goto (ram, 0x7bf308, 1) |  | (ram, 0x7bf308, 1), (register, 0x108, 1) | inferred |
| 101 | 0x7bf284 | (register, 0x5060, 4) = copy((const, 0x3d23d70a, 4)) | (register, 0x5060, 4) | (const, 0x3d23d70a, 4) | inferred |
| 102 | 0x7bf290 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 103 | 0x7bf294 | (register, 0x5080, 4) = int2float((register, 0x4010, 4)) | (register, 0x5080, 4) | (register, 0x4010, 4) | inferred |
| 104 | 0x7bf298 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3d23d70a, 4) | inferred |
| 105 | 0x7bf298 | (register, 0x50e0, 4) = float_add((ram, 0xdbd088, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (ram, 0xdbd088, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x7bf29c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3d23d70a, 4) | inferred |
| 107 | 0x7bf29c | (register, 0x5220, 4) = float_add((ram, 0xdbd08c, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (ram, 0xdbd08c, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x7bf2a0 | (register, 0x5200, 4) = trunc((register, 0x50e0, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4) | inferred |
| 109 | 0x7bf2a4 | (register, 0x5240, 4) = trunc((register, 0x5220, 4)) | (register, 0x5240, 4) | (register, 0x5220, 4) | inferred |
| 110 | 0x7bf2a8 | (register, 0x5200, 4) = float_sub((register, 0x50e0, 4), (unique, 0x100007dd, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (unique, 0x100007dd, 4) | inferred |
| 111 | 0x7bf2a8 | (unique, 0x100007dd, 4) = cast((register, 0x5200, 4)) | (unique, 0x100007dd, 4) | (register, 0x5200, 4) | inferred |
| 112 | 0x7bf2ac | (register, 0x50e0, 4) = float_sub((register, 0x5220, 4), (unique, 0x100007e1, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (unique, 0x100007e1, 4) | inferred |
| 113 | 0x7bf2ac | (unique, 0x100007e1, 4) = cast((register, 0x5240, 4)) | (unique, 0x100007e1, 4) | (register, 0x5240, 4) | inferred |
| 114 | 0x7bf2b0 | (register, 0x4048, 4) = copy((const, 0x5a000000, 4)) | (register, 0x4048, 4) | (const, 0x5a000000, 4) | inferred |
| 115 | 0x7bf2b4 | branch((ram, 0x7bf314, 1)) |  | (ram, 0x7bf314, 1) | inferred |
| 116 | 0x7bf2c0 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 117 | 0x7bf2c4 | (register, 0x5080, 4) = int2float((register, 0x4010, 4)) | (register, 0x5080, 4) | (register, 0x4010, 4) | inferred |
| 118 | 0x7bf2d0 | (register, 0x5060, 4) = copy((const, 0x3da3d70a, 4)) | (register, 0x5060, 4) | (const, 0x3da3d70a, 4) | inferred |
| 119 | 0x7bf2dc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3da3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3da3d70a, 4) | inferred |
| 120 | 0x7bf2dc | (register, 0x50e0, 4) = float_add((ram, 0xdbd080, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (ram, 0xdbd080, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x7bf2ec | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3da3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3da3d70a, 4) | inferred |
| 122 | 0x7bf2ec | (register, 0x5220, 4) = float_add((ram, 0xdbd084, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (ram, 0xdbd084, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x7bf2f0 | (register, 0x5200, 4) = trunc((register, 0x50e0, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4) | inferred |
| 124 | 0x7bf2f4 | (register, 0x5200, 4) = float_sub((register, 0x50e0, 4), (unique, 0x100007d5, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (unique, 0x100007d5, 4) | inferred |
| 125 | 0x7bf2f4 | (unique, 0x100007d5, 4) = cast((register, 0x5200, 4)) | (unique, 0x100007d5, 4) | (register, 0x5200, 4) | inferred |
| 126 | 0x7bf2f8 | (register, 0x50e0, 4) = trunc((register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4) | inferred |
| 127 | 0x7bf2fc | (register, 0x50e0, 4) = float_sub((register, 0x5220, 4), (unique, 0x100007d9, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (unique, 0x100007d9, 4) | inferred |
| 128 | 0x7bf2fc | (unique, 0x100007d9, 4) = cast((register, 0x50e0, 4)) | (unique, 0x100007d9, 4) | (register, 0x50e0, 4) | inferred |
| 129 | 0x7bf300 | (unique, 0x4fd00, 4) = int_left((ram, 0x98dfbc, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (ram, 0x98dfbc, 4), (const, 0x18, 4) | inferred |
| 130 | 0x7bf304 | branch((ram, 0x7bf314, 1)) |  | (ram, 0x7bf314, 1) | inferred |
| 131 | 0x7bf308 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x7bf314 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 133 | 0x7bf314 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x7bf314 | (register, 0x5080, 4) = int2float((register, 0x4010, 4)) | (register, 0x5080, 4) | (register, 0x4010, 4) | inferred |
| 135 | 0x7bf314 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 136 | 0x7bf314 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 137 | 0x7bf314 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x4fd00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x4fd00, 4) | inferred |
| 138 | 0x7bf324 | (unique, 0x79a00, 4) = (register, 0x4018, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 139 | 0x7bf348 | (register, 0x5280, 4) = int2float((register, 0x4008, 4)) | (register, 0x5280, 4) | (register, 0x4008, 4) | inferred |
| 140 | 0x7bf34c | (register, 0x50c0, 4) = float_add((register, 0x40c0, 4), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 141 | 0x7bf350 | (register, 0x4088, 8) = int_sext((ram, 0xe206f8, 4)) | (register, 0x4088, 8) | (ram, 0xe206f8, 4) | inferred |
| 142 | 0x7bf358 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0xc0e00000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0xc0e00000, 4) | inferred |
| 143 | 0x7bf35c | (unique, 0x6db00, 8) = int_sext((ram, 0xe206fc, 4)) | (unique, 0x6db00, 8) | (ram, 0xe206fc, 4) | inferred |
| 144 | 0x7bf35c | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 145 | 0x7bf35c | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7bf35c | (register, 0x4040, 8) = ptradd((unique, 0x10000215, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (register, 0x4040, 8) | (unique, 0x10000215, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 147 | 0x7bf360 | (unique, 0x4100, 1) = int_sless((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 148 | 0x7bf360 | (register, 0x5220, 4) = copy((const, 0xc0e00000, 4)) | (register, 0x5220, 4) | (const, 0xc0e00000, 4) | inferred |
| 149 | 0x7bf360 | if ((unique, 0x4100, 1)) goto (ram, 0x7bf364, 1) |  | (ram, 0x7bf364, 1), (unique, 0x4100, 1) | inferred |
| 150 | 0x7bf360 | (register, 0x5220, 4) = copy((const, 0x40e00000, 4)) | (register, 0x5220, 4) | (const, 0x40e00000, 4) | inferred |
| 151 | 0x7bf364 | (register, 0x5220, 4) = phi((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 152 | 0x7bf364 | (register, 0x5240, 4) = int_zext((ram, 0xdbd098, 1)) | (register, 0x5240, 4) | (ram, 0xdbd098, 1) | inferred |
| 153 | 0x7bf368 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | exact |
| 154 | 0x7bf36c | (register, 0x50a0, 4) = float_add((register, 0x40b8, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 155 | 0x7bf370 | (register, 0x5040, 4) = float_add((stack, 0x0, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (stack, 0x0, 4), (const, 0x0, 4) | inferred |
| 156 | 0x7bf374 | (register, 0x5000, 4) = float_add((stack, 0x10, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0x10, 4), (const, 0x0, 4) | inferred |
| 157 | 0x7bf378 | (register, 0x5260, 4) = int2float((register, 0x4018, 4)) | (register, 0x5260, 4) | (register, 0x4018, 4) | inferred |
| 158 | 0x7bf37c | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 159 | 0x7bf37c | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x149, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x149, 4) | inferred |
| 160 | 0x7bf37c | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x149, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x149, 4) | inferred |
| 161 | 0x7bf37c | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x149, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x149, 4) | inferred |
| 162 | 0x7bf37c | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x149, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x149, 4) | inferred |
| 163 | 0x7bf37c | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x149, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x149, 4) | inferred |
| 164 | 0x7bf37c | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x149, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x149, 4) | inferred |
| 165 | 0x7bf37c | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x149, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x149, 4) | inferred |
| 166 | 0x7bf37c | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x149, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x149, 4) | inferred |
| 167 | 0x7bf37c | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 168 | 0x7bf37c | (unique, 0x1000030d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7bf37c | (unique, 0x10000485, 8) = ptradd((unique, 0x1000030d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x10000485, 8) | (unique, 0x1000030d, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 170 | 0x7bf37c | (unique, 0x1000048d, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x10000485, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7bf37c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048d, 8), (const, 0x8, 8) | inferred |
| 172 | 0x7bf384 | *((unique, 0x100006d5, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100006d5, 8), (register, 0x5020, 4) | exact |
| 173 | 0x7bf384 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 174 | 0x7bf384 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x151, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x151, 4) | inferred |
| 175 | 0x7bf384 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x153, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x153, 4) | inferred |
| 176 | 0x7bf384 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x151, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x151, 4) | inferred |
| 177 | 0x7bf384 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x153, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x153, 4) | inferred |
| 178 | 0x7bf384 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x151, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x151, 4) | inferred |
| 179 | 0x7bf384 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x153, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x153, 4) | inferred |
| 180 | 0x7bf384 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x151, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x151, 4) | inferred |
| 181 | 0x7bf384 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x153, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x153, 4) | inferred |
| 182 | 0x7bf384 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x151, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x151, 4) | inferred |
| 183 | 0x7bf384 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x153, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x153, 4) | inferred |
| 184 | 0x7bf384 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x151, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x151, 4) | inferred |
| 185 | 0x7bf384 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x153, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x153, 4) | inferred |
| 186 | 0x7bf384 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x151, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x151, 4) | inferred |
| 187 | 0x7bf384 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x153, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x153, 4) | inferred |
| 188 | 0x7bf384 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x151, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x151, 4) | inferred |
| 189 | 0x7bf384 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x153, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x153, 4) | inferred |
| 190 | 0x7bf384 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 191 | 0x7bf384 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7bf384 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7bf384 | (unique, 0x100004a5, 8) = ptradd((unique, 0x1000031d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000031d, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 194 | 0x7bf384 | (unique, 0x100004ad, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7bf384 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x1000049d, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7bf384 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004ad, 8), (const, 0x4, 8) | inferred |
| 197 | 0x7bf388 | *((unique, 0x1000078d, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x1000078d, 8), (register, 0x5280, 4) | exact |
| 198 | 0x7bf388 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 199 | 0x7bf388 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x155, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x155, 4) | inferred |
| 200 | 0x7bf388 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x157, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x157, 4) | inferred |
| 201 | 0x7bf388 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x155, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x155, 4) | inferred |
| 202 | 0x7bf388 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x157, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x157, 4) | inferred |
| 203 | 0x7bf388 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x155, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x155, 4) | inferred |
| 204 | 0x7bf388 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x157, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x157, 4) | inferred |
| 205 | 0x7bf388 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x155, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x155, 4) | inferred |
| 206 | 0x7bf388 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x157, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x157, 4) | inferred |
| 207 | 0x7bf388 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x155, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x155, 4) | inferred |
| 208 | 0x7bf388 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x157, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x157, 4) | inferred |
| 209 | 0x7bf388 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x155, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x155, 4) | inferred |
| 210 | 0x7bf388 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x157, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x157, 4) | inferred |
| 211 | 0x7bf388 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x155, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x155, 4) | inferred |
| 212 | 0x7bf388 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x157, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x157, 4) | inferred |
| 213 | 0x7bf388 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x155, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x155, 4) | inferred |
| 214 | 0x7bf388 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x157, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x157, 4) | inferred |
| 215 | 0x7bf388 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 216 | 0x7bf388 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 217 | 0x7bf388 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7bf388 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7bf388 | (unique, 0x100004bd, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100004bd, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 220 | 0x7bf388 | (unique, 0xef00, 8) = ptradd((unique, 0x1000032d, 8), (unique, 0x100004bd, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x1000032d, 8), (unique, 0x100004bd, 8), (const, 0x24, 8) | inferred |
| 221 | 0x7bf388 | (unique, 0x100004cd, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100004cd, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 222 | 0x7bf388 | (unique, 0x100004d5, 8) = ptradd((unique, 0x1000033d, 8), (unique, 0x100004cd, 8), (const, 0x24, 8)) | (unique, 0x100004d5, 8) | (unique, 0x1000033d, 8), (unique, 0x100004cd, 8), (const, 0x24, 8) | inferred |
| 223 | 0x7bf388 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004d5, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7bf388 | (unique, 0x100006e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7bf388 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004dd, 8), (const, 0x4, 8) | inferred |
| 226 | 0x7bf388 | (unique, 0x1000078d, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (unique, 0x100006e5, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7bf38c | (register, 0x5080, 4) = int_zext((ram, 0xdbd099, 1)) | (register, 0x5080, 4) | (ram, 0xdbd099, 1) | inferred |
| 228 | 0x7bf390 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 229 | 0x7bf390 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x15f, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x15f, 4) | inferred |
| 230 | 0x7bf390 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x15f, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x15f, 4) | inferred |
| 231 | 0x7bf390 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x15f, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x15f, 4) | inferred |
| 232 | 0x7bf390 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x15f, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x15f, 4) | inferred |
| 233 | 0x7bf390 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x15f, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x15f, 4) | inferred |
| 234 | 0x7bf390 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x15f, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x15f, 4) | inferred |
| 235 | 0x7bf390 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x15f, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x15f, 4) | inferred |
| 236 | 0x7bf390 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x15f, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x15f, 4) | inferred |
| 237 | 0x7bf390 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 238 | 0x7bf390 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7bf390 | (unique, 0x100004ed, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100004ed, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 240 | 0x7bf390 | (unique, 0x100004f5, 8) = ptradd((unique, 0x1000034d, 8), (unique, 0x100004ed, 8), (const, 0x24, 8)) | (unique, 0x100004f5, 8) | (unique, 0x1000034d, 8), (unique, 0x100004ed, 8), (const, 0x24, 8) | inferred |
| 241 | 0x7bf390 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7bf390 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fd, 8), (const, 0x8, 8) | inferred |
| 243 | 0x7bf394 | (register, 0x50a0, 4) = int_zext((ram, 0xdbd09a, 1)) | (register, 0x50a0, 4) | (ram, 0xdbd09a, 1) | inferred |
| 244 | 0x7bf398 | *((unique, 0xef00, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5260, 4) | exact |
| 245 | 0x7bf398 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 246 | 0x7bf398 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x167, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x167, 4) | inferred |
| 247 | 0x7bf398 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x169, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x169, 4) | inferred |
| 248 | 0x7bf398 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x167, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x167, 4) | inferred |
| 249 | 0x7bf398 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x169, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x169, 4) | inferred |
| 250 | 0x7bf398 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x167, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x167, 4) | inferred |
| 251 | 0x7bf398 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x169, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x169, 4) | inferred |
| 252 | 0x7bf398 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x167, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x167, 4) | inferred |
| 253 | 0x7bf398 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x169, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x169, 4) | inferred |
| 254 | 0x7bf398 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x167, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x167, 4) | inferred |
| 255 | 0x7bf398 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x169, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x169, 4) | inferred |
| 256 | 0x7bf398 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x167, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x167, 4) | inferred |
| 257 | 0x7bf398 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x169, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x169, 4) | inferred |
| 258 | 0x7bf398 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x167, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x167, 4) | inferred |
| 259 | 0x7bf398 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x169, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x169, 4) | inferred |
| 260 | 0x7bf398 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x167, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x167, 4) | inferred |
| 261 | 0x7bf398 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x169, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x169, 4) | inferred |
| 262 | 0x7bf398 | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 263 | 0x7bf398 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 264 | 0x7bf398 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7bf398 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7bf398 | (unique, 0x1000050d, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x1000050d, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 267 | 0x7bf398 | (unique, 0x10000515, 8) = ptradd((unique, 0x1000035d, 8), (unique, 0x1000050d, 8), (const, 0x24, 8)) | (unique, 0x10000515, 8) | (unique, 0x1000035d, 8), (unique, 0x1000050d, 8), (const, 0x24, 8) | inferred |
| 268 | 0x7bf398 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7bf398 | (unique, 0x1000052d, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x1000052d, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 270 | 0x7bf398 | (unique, 0x10000535, 8) = ptradd((unique, 0x1000036d, 8), (unique, 0x1000052d, 8), (const, 0x24, 8)) | (unique, 0x10000535, 8) | (unique, 0x1000036d, 8), (unique, 0x1000052d, 8), (const, 0x24, 8) | inferred |
| 271 | 0x7bf398 | (unique, 0x1000053d, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (unique, 0x10000535, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7bf398 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000051d, 8), (const, 0x4, 8) | inferred |
| 273 | 0x7bf398 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x1000053d, 8), (const, 0x8, 8) | inferred |
| 274 | 0x7bf39c | (register, 0x5040, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5040, 4) | (unique, 0x79a00, 4) | inferred |
| 275 | 0x7bf3a0 | *((unique, 0x10000795, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000795, 8), (register, 0x5020, 4) | exact |
| 276 | 0x7bf3a0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x170, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x170, 4) | inferred |
| 277 | 0x7bf3a0 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x170, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x170, 4) | inferred |
| 278 | 0x7bf3a0 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x170, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x170, 4) | inferred |
| 279 | 0x7bf3a0 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x170, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x170, 4) | inferred |
| 280 | 0x7bf3a0 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x170, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x170, 4) | inferred |
| 281 | 0x7bf3a0 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x170, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x170, 4) | inferred |
| 282 | 0x7bf3a0 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x170, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x170, 4) | inferred |
| 283 | 0x7bf3a0 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x170, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x170, 4) | inferred |
| 284 | 0x7bf3a0 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 285 | 0x7bf3a0 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7bf3a0 | (unique, 0x1000054d, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x1000054d, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 287 | 0x7bf3a0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000037d, 8), (unique, 0x1000054d, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037d, 8), (unique, 0x1000054d, 8), (const, 0x24, 8) | inferred |
| 288 | 0x7bf3a0 | (unique, 0x1000070d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000070d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7bf3a0 | (unique, 0x10000795, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (unique, 0x1000070d, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7bf3a4 | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 291 | 0x7bf3a8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 292 | 0x7bf3a8 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 293 | 0x7bf3ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 294 | 0x7bf3ac | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x179, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x179, 4) | inferred |
| 295 | 0x7bf3ac | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x179, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x179, 4) | inferred |
| 296 | 0x7bf3ac | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x179, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x179, 4) | inferred |
| 297 | 0x7bf3ac | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x179, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x179, 4) | inferred |
| 298 | 0x7bf3ac | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x179, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x179, 4) | inferred |
| 299 | 0x7bf3ac | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x179, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x179, 4) | inferred |
| 300 | 0x7bf3ac | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x179, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x179, 4) | inferred |
| 301 | 0x7bf3ac | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x179, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x179, 4) | inferred |
| 302 | 0x7bf3ac | (unique, 0x100001ad, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ad, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 303 | 0x7bf3ac | (unique, 0x1000038d, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 304 | 0x7bf3ac | (unique, 0x1000055d, 8) = (unique, 0x6db00, 8) + (const, 0x3, 8) | (unique, 0x1000055d, 8) | (unique, 0x6db00, 8), (const, 0x3, 8) | exact |
| 305 | 0x7bf3ac | (unique, 0x10000565, 8) = ptradd((unique, 0x1000038d, 8), (unique, 0x1000055d, 8), (const, 0x24, 8)) | (unique, 0x10000565, 8) | (unique, 0x1000038d, 8), (unique, 0x1000055d, 8), (const, 0x24, 8) | inferred |
| 306 | 0x7bf3ac | (unique, 0x1000056d, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7bf3ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056d, 8), (const, 0x8, 8) | inferred |
| 308 | 0x7bf3b0 | (register, 0x5000, 4) = float_add((register, 0x5220, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 309 | 0x7bf3b4 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x3, 4) | exact |
| 310 | 0x7bf3b8 | *((unique, 0x1000071d, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071d, 8), (register, 0x5200, 4) | exact |
| 311 | 0x7bf3b8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 312 | 0x7bf3b8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x187, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x187, 4) | inferred |
| 313 | 0x7bf3b8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x189, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x189, 4) | inferred |
| 314 | 0x7bf3b8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x187, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x187, 4) | inferred |
| 315 | 0x7bf3b8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x189, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x189, 4) | inferred |
| 316 | 0x7bf3b8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x187, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x187, 4) | inferred |
| 317 | 0x7bf3b8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x189, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x189, 4) | inferred |
| 318 | 0x7bf3b8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x187, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x187, 4) | inferred |
| 319 | 0x7bf3b8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x189, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x189, 4) | inferred |
| 320 | 0x7bf3b8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x187, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x187, 4) | inferred |
| 321 | 0x7bf3b8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x189, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x189, 4) | inferred |
| 322 | 0x7bf3b8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x187, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x187, 4) | inferred |
| 323 | 0x7bf3b8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x189, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x189, 4) | inferred |
| 324 | 0x7bf3b8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x187, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x187, 4) | inferred |
| 325 | 0x7bf3b8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x189, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x189, 4) | inferred |
| 326 | 0x7bf3b8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x187, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x187, 4) | inferred |
| 327 | 0x7bf3b8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x189, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x189, 4) | inferred |
| 328 | 0x7bf3b8 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 329 | 0x7bf3b8 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 330 | 0x7bf3b8 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 331 | 0x7bf3b8 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7bf3b8 | (unique, 0x1000057d, 8) = ptradd((unique, 0x1000039d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x1000057d, 8) | (unique, 0x1000039d, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 333 | 0x7bf3b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000057d, 8), (const, 0x1c, 8) | inferred |
| 334 | 0x7bf3b8 | (unique, 0x1000058d, 8) = ptradd((unique, 0x100003ad, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x1000058d, 8) | (unique, 0x100003ad, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 335 | 0x7bf3b8 | (unique, 0x10000595, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0x1c, 8)) | (unique, 0x10000595, 8) | (unique, 0x1000058d, 8), (const, 0x1c, 8) | inferred |
| 336 | 0x7bf3b8 | (unique, 0x1000071d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 337 | 0x7bf3b8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000595, 8), (const, 0x4, 8) | inferred |
| 338 | 0x7bf3bc | *((unique, 0x1000072d, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000072d, 8), (register, 0x5040, 4) | exact |
| 339 | 0x7bf3bc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 340 | 0x7bf3bc | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x18b, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x18b, 4) | inferred |
| 341 | 0x7bf3bc | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x18d, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x18d, 4) | inferred |
| 342 | 0x7bf3bc | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x18b, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x18b, 4) | inferred |
| 343 | 0x7bf3bc | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x18d, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x18d, 4) | inferred |
| 344 | 0x7bf3bc | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x18b, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x18b, 4) | inferred |
| 345 | 0x7bf3bc | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x18d, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x18d, 4) | inferred |
| 346 | 0x7bf3bc | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x18b, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x18b, 4) | inferred |
| 347 | 0x7bf3bc | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x18d, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x18d, 4) | inferred |
| 348 | 0x7bf3bc | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x18b, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x18b, 4) | inferred |
| 349 | 0x7bf3bc | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x18d, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x18d, 4) | inferred |
| 350 | 0x7bf3bc | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x18b, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x18b, 4) | inferred |
| 351 | 0x7bf3bc | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x18d, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x18d, 4) | inferred |
| 352 | 0x7bf3bc | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x18b, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x18b, 4) | inferred |
| 353 | 0x7bf3bc | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x18d, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x18d, 4) | inferred |
| 354 | 0x7bf3bc | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x18b, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x18b, 4) | inferred |
| 355 | 0x7bf3bc | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x18d, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x18d, 4) | inferred |
| 356 | 0x7bf3bc | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 357 | 0x7bf3bc | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 358 | 0x7bf3bc | (unique, 0x100003bd, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7bf3bc | (unique, 0x100003cd, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7bf3bc | (unique, 0x100005a5, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100005a5, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 361 | 0x7bf3bc | (unique, 0x100005ad, 8) = ptradd((unique, 0x100003bd, 8), (unique, 0x100005a5, 8), (const, 0x24, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100003bd, 8), (unique, 0x100005a5, 8), (const, 0x24, 8) | inferred |
| 362 | 0x7bf3bc | (unique, 0xef00, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100005ad, 8), (const, 0x1c, 8) | inferred |
| 363 | 0x7bf3bc | (unique, 0x100005bd, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100005bd, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 364 | 0x7bf3bc | (unique, 0x100005c5, 8) = ptradd((unique, 0x100003cd, 8), (unique, 0x100005bd, 8), (const, 0x24, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100003cd, 8), (unique, 0x100005bd, 8), (const, 0x24, 8) | inferred |
| 365 | 0x7bf3bc | (unique, 0x100005cd, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x1c, 8)) | (unique, 0x100005cd, 8) | (unique, 0x100005c5, 8), (const, 0x1c, 8) | inferred |
| 366 | 0x7bf3bc | (unique, 0x1000072d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000072d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7bf3bc | (unique, 0x282500, 8) = ptrsub((unique, 0x100005cd, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005cd, 8), (const, 0x4, 8) | inferred |
| 368 | 0x7bf3c0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 369 | 0x7bf3c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x7bf3c4 | (unique, 0x74c00, 2) = (unique, 0x10000051, 2) + (const, 0x1, 2) | (unique, 0x74c00, 2) | (unique, 0x10000051, 2), (const, 0x1, 2) | exact |
| 371 | 0x7bf3c8 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x1, 4) | exact |
| 372 | 0x7bf3cc | (unique, 0x74c00, 2) = (unique, 0x10000051, 2) + (const, 0x2, 2) | (unique, 0x74c00, 2) | (unique, 0x10000051, 2), (const, 0x2, 2) | exact |
| 373 | 0x7bf3d0 | (unique, 0x6db00, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x6db00, 8) | (unique, 0x22f00, 4) | inferred |
| 374 | 0x7bf3d4 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x2, 4) | exact |
| 375 | 0x7bf3d8 | (unique, 0x100007e5, 4) = (const, 0x10a, 4)((register, 0x5240, 4)) | (unique, 0x100007e5, 4) | (const, 0x10a, 4), (register, 0x5240, 4) | inferred |
| 376 | 0x7bf3d8 | (register, 0x5020, 4) = cast((unique, 0x100007e5, 4)) | (register, 0x5020, 4) | (unique, 0x100007e5, 4) | inferred |
| 377 | 0x7bf3dc | *((unique, 0xe300, 8)) = (unique, 0x10000051, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000051, 2) | exact |
| 378 | 0x7bf3dc | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1b6, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1b6, 4) | inferred |
| 379 | 0x7bf3dc | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1b6, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1b6, 4) | inferred |
| 380 | 0x7bf3dc | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1b6, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1b6, 4) | inferred |
| 381 | 0x7bf3dc | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1b6, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1b6, 4) | inferred |
| 382 | 0x7bf3dc | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1b6, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1b6, 4) | inferred |
| 383 | 0x7bf3dc | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x1b6, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x1b6, 4) | inferred |
| 384 | 0x7bf3dc | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x1b6, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x1b6, 4) | inferred |
| 385 | 0x7bf3dc | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x1b6, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x1b6, 4) | inferred |
| 386 | 0x7bf3dc | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 387 | 0x7bf3dc | (unique, 0xe300, 8) = ptradd((unique, 0x100001e5, 8), (register, 0x4088, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e5, 8), (register, 0x4088, 8), (const, 0x2, 8) | inferred |
| 388 | 0x7bf3e0 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 389 | 0x7bf3e0 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 390 | 0x7bf3e0 | (unique, 0x10000051, 2) = subpiece((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x10000051, 2) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 391 | 0x7bf3e0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1bc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1bc, 4) | inferred |
| 392 | 0x7bf3e0 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1bc, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1bc, 4) | inferred |
| 393 | 0x7bf3e0 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1bc, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1bc, 4) | inferred |
| 394 | 0x7bf3e0 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1bc, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1bc, 4) | inferred |
| 395 | 0x7bf3e0 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1bc, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1bc, 4) | inferred |
| 396 | 0x7bf3e0 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x1bc, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x1bc, 4) | inferred |
| 397 | 0x7bf3e0 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x1bc, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x1bc, 4) | inferred |
| 398 | 0x7bf3e0 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x1bc, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x1bc, 4) | inferred |
| 399 | 0x7bf3e0 | (unique, 0x100001ed, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100001ed, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 400 | 0x7bf3e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ed, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ed, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 401 | 0x7bf3e4 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x3, 4) | exact |
| 402 | 0x7bf3e8 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 403 | 0x7bf3e8 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 404 | 0x7bf3e8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1c9, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1c9, 4) | inferred |
| 405 | 0x7bf3e8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1c9, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1c9, 4) | inferred |
| 406 | 0x7bf3e8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1c9, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1c9, 4) | inferred |
| 407 | 0x7bf3e8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1c9, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1c9, 4) | inferred |
| 408 | 0x7bf3e8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1c9, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1c9, 4) | inferred |
| 409 | 0x7bf3e8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x1c9, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x1c9, 4) | inferred |
| 410 | 0x7bf3e8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x1c9, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x1c9, 4) | inferred |
| 411 | 0x7bf3e8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x1c9, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x1c9, 4) | inferred |
| 412 | 0x7bf3e8 | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 413 | 0x7bf3e8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f5, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f5, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 414 | 0x7bf3ec | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x4, 4) | exact |
| 415 | 0x7bf3f0 | (unique, 0x100007e9, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x100007e9, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 416 | 0x7bf3f0 | (register, 0x5060, 4) = cast((unique, 0x100007e9, 4)) | (register, 0x5060, 4) | (unique, 0x100007e9, 4) | inferred |
| 417 | 0x7bf3f4 | *((unique, 0x1000073d, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073d, 8), (register, 0x5200, 4) | exact |
| 418 | 0x7bf3f4 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 419 | 0x7bf3f4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1d3, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1d3, 4) | inferred |
| 420 | 0x7bf3f4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1d5, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1d5, 4) | inferred |
| 421 | 0x7bf3f4 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1d3, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1d3, 4) | inferred |
| 422 | 0x7bf3f4 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1d5, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1d5, 4) | inferred |
| 423 | 0x7bf3f4 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1d3, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1d3, 4) | inferred |
| 424 | 0x7bf3f4 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1d5, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1d5, 4) | inferred |
| 425 | 0x7bf3f4 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1d3, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1d3, 4) | inferred |
| 426 | 0x7bf3f4 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1d5, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1d5, 4) | inferred |
| 427 | 0x7bf3f4 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1d3, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1d3, 4) | inferred |
| 428 | 0x7bf3f4 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1d5, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1d5, 4) | inferred |
| 429 | 0x7bf3f4 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x1d3, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x1d3, 4) | inferred |
| 430 | 0x7bf3f4 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x1d5, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x1d5, 4) | inferred |
| 431 | 0x7bf3f4 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x1d3, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x1d3, 4) | inferred |
| 432 | 0x7bf3f4 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x1d5, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x1d5, 4) | inferred |
| 433 | 0x7bf3f4 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x1d3, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x1d3, 4) | inferred |
| 434 | 0x7bf3f4 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x1d5, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x1d5, 4) | inferred |
| 435 | 0x7bf3f4 | (unique, 0x1000016d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000016d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 436 | 0x7bf3f4 | (unique, 0x1000017d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000017d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 437 | 0x7bf3f4 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 438 | 0x7bf3f4 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 439 | 0x7bf3f4 | (unique, 0x100005dd, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x100005dd, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 440 | 0x7bf3f4 | (unique, 0x100005e5, 8) = ptradd((unique, 0x100003dd, 8), (unique, 0x100005dd, 8), (const, 0x24, 8)) | (unique, 0x100005e5, 8) | (unique, 0x100003dd, 8), (unique, 0x100005dd, 8), (const, 0x24, 8) | inferred |
| 441 | 0x7bf3f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005e5, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100005e5, 8), (const, 0x1c, 8) | inferred |
| 442 | 0x7bf3f4 | (unique, 0x100005f5, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x100005f5, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 443 | 0x7bf3f4 | (unique, 0x100005fd, 8) = ptradd((unique, 0x100003ed, 8), (unique, 0x100005f5, 8), (const, 0x24, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100003ed, 8), (unique, 0x100005f5, 8), (const, 0x24, 8) | inferred |
| 444 | 0x7bf3f4 | (unique, 0x10000605, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x1c, 8)) | (unique, 0x10000605, 8) | (unique, 0x100005fd, 8), (const, 0x1c, 8) | inferred |
| 445 | 0x7bf3f4 | (unique, 0x1000073d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 446 | 0x7bf3f4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000605, 8), (const, 0x4, 8) | inferred |
| 447 | 0x7bf3f8 | *((unique, 0x1000074d, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074d, 8), (register, 0x5040, 4) | exact |
| 448 | 0x7bf3f8 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 449 | 0x7bf3f8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1d7, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1d7, 4) | inferred |
| 450 | 0x7bf3f8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1d9, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1d9, 4) | inferred |
| 451 | 0x7bf3f8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1d7, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1d7, 4) | inferred |
| 452 | 0x7bf3f8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1d9, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1d9, 4) | inferred |
| 453 | 0x7bf3f8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1d7, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1d7, 4) | inferred |
| 454 | 0x7bf3f8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1d9, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1d9, 4) | inferred |
| 455 | 0x7bf3f8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1d7, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1d7, 4) | inferred |
| 456 | 0x7bf3f8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1d9, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1d9, 4) | inferred |
| 457 | 0x7bf3f8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1d7, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1d7, 4) | inferred |
| 458 | 0x7bf3f8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1d9, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1d9, 4) | inferred |
| 459 | 0x7bf3f8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x1d7, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x1d7, 4) | inferred |
| 460 | 0x7bf3f8 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x1d9, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x1d9, 4) | inferred |
| 461 | 0x7bf3f8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x1d7, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x1d7, 4) | inferred |
| 462 | 0x7bf3f8 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x1d9, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x1d9, 4) | inferred |
| 463 | 0x7bf3f8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x1d7, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x1d7, 4) | inferred |
| 464 | 0x7bf3f8 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x1d9, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x1d9, 4) | inferred |
| 465 | 0x7bf3f8 | (unique, 0x100001bd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001bd, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 466 | 0x7bf3f8 | (unique, 0x100001cd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001cd, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 467 | 0x7bf3f8 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 468 | 0x7bf3f8 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 469 | 0x7bf3f8 | (unique, 0x10000615, 8) = (unique, 0x6db00, 8) + (const, 0x3, 8) | (unique, 0x10000615, 8) | (unique, 0x6db00, 8), (const, 0x3, 8) | exact |
| 470 | 0x7bf3f8 | (unique, 0x1000061d, 8) = ptradd((unique, 0x100003fd, 8), (unique, 0x10000615, 8), (const, 0x24, 8)) | (unique, 0x1000061d, 8) | (unique, 0x100003fd, 8), (unique, 0x10000615, 8), (const, 0x24, 8) | inferred |
| 471 | 0x7bf3f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000061d, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000061d, 8), (const, 0x1c, 8) | inferred |
| 472 | 0x7bf3f8 | (unique, 0x1000062d, 8) = (unique, 0x6db00, 8) + (const, 0x3, 8) | (unique, 0x1000062d, 8) | (unique, 0x6db00, 8), (const, 0x3, 8) | exact |
| 473 | 0x7bf3f8 | (unique, 0x10000635, 8) = ptradd((unique, 0x1000040d, 8), (unique, 0x1000062d, 8), (const, 0x24, 8)) | (unique, 0x10000635, 8) | (unique, 0x1000040d, 8), (unique, 0x1000062d, 8), (const, 0x24, 8) | inferred |
| 474 | 0x7bf3f8 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x1c, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000635, 8), (const, 0x1c, 8) | inferred |
| 475 | 0x7bf3f8 | (unique, 0x1000074d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000074d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 476 | 0x7bf3f8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000063d, 8), (const, 0x4, 8) | inferred |
| 477 | 0x7bf3fc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f13b646, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f13b646, 4) | inferred |
| 478 | 0x7bf400 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 479 | 0x7bf400 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 480 | 0x7bf400 | (unique, 0x74c00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 481 | 0x7bf400 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1e4, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1e4, 4) | inferred |
| 482 | 0x7bf400 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1e4, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1e4, 4) | inferred |
| 483 | 0x7bf400 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1e4, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1e4, 4) | inferred |
| 484 | 0x7bf400 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1e4, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1e4, 4) | inferred |
| 485 | 0x7bf400 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1e4, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1e4, 4) | inferred |
| 486 | 0x7bf400 | (ram, 0xdbd098, 1) = indirect((ram, 0xdbd098, 1), (const, 0x1e4, 4)) | (ram, 0xdbd098, 1) | (ram, 0xdbd098, 1), (const, 0x1e4, 4) | inferred |
| 487 | 0x7bf400 | (ram, 0xdbd099, 1) = indirect((ram, 0xdbd099, 1), (const, 0x1e4, 4)) | (ram, 0xdbd099, 1) | (ram, 0xdbd099, 1), (const, 0x1e4, 4) | inferred |
| 488 | 0x7bf400 | (ram, 0xdbd09a, 1) = indirect((ram, 0xdbd09a, 1), (const, 0x1e4, 4)) | (ram, 0xdbd09a, 1) | (ram, 0xdbd09a, 1), (const, 0x1e4, 4) | inferred |
| 489 | 0x7bf400 | (unique, 0x100001fd, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100001fd, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 490 | 0x7bf400 | (unique, 0xe300, 8) = ptradd((unique, 0x100001fd, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fd, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 491 | 0x7bf404 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x5, 4) | exact |
| 492 | 0x7bf408 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x4, 4) | exact |
| 493 | 0x7bf40c | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x6, 4) | exact |
| 494 | 0x7bf410 | (unique, 0x100007ed, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x100007ed, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 495 | 0x7bf410 | (register, 0x5080, 4) = cast((unique, 0x100007ed, 4)) | (register, 0x5080, 4) | (unique, 0x100007ed, 4) | inferred |
| 496 | 0x7bf414 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 497 | 0x7bf414 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 498 | 0x7bf414 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x200, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x200, 4) | inferred |
| 499 | 0x7bf414 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x200, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 32 | WaterLayer | typedef Int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7bf1ac\n0x7bf200"]
    BB1["Block 1\n0x7bf204\n0x7bf208"]
    BB2["Block 2\n0x7bf20c\n0x7bf20c"]
    BB3["Block 3\n0x7bf210\n0x7bf22c"]
    BB4["Block 4\n0x7bf230\n0x7bf244"]
    BB5["Block 5\n0x7bf248\n0x7bf250"]
    BB6["Block 6\n0x7bf254\n0x7bf264"]
    BB7["Block 7\n0x7bf2b8\n0x7bf304"]
    BB8["Block 8\n0x7bf268\n0x7bf26c"]
    BB9["Block 9\n0x7bf308\n0x7bf310"]
    BB10["Block 10\n0x7bf270\n0x7bf2b4"]
    BB11["Block 11\n0x7bf314\n0x7bf360"]
    BB12["Block 12\n0x7bf360\n0x7bf360"]
    BB13["Block 13\n0x7bf364\n0x7bf470"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bf1ac | 0x7bf200 | 0 | 2 |
| 1 | 0x7bf204 | 0x7bf208 | 1 | 2 |
| 2 | 0x7bf20c | 0x7bf20c | 2 | 2 |
| 3 | 0x7bf210 | 0x7bf22c | 1 | 2 |
| 4 | 0x7bf230 | 0x7bf244 | 1 | 1 |
| 5 | 0x7bf248 | 0x7bf250 | 3 | 1 |
| 6 | 0x7bf254 | 0x7bf264 | 2 | 2 |
| 7 | 0x7bf2b8 | 0x7bf304 | 1 | 1 |
| 8 | 0x7bf268 | 0x7bf26c | 1 | 2 |
| 9 | 0x7bf308 | 0x7bf310 | 1 | 1 |
| 10 | 0x7bf270 | 0x7bf2b4 | 1 | 1 |
| 11 | 0x7bf314 | 0x7bf360 | 3 | 2 |
| 12 | 0x7bf360 | 0x7bf360 | 1 | 1 |
| 13 | 0x7bf364 | 0x7bf470 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7bf1ac\n0x7bf203"]
    BB1["Block 1\n0x7bf204\n0x7bf20b"]
    BB2["Block 2\n0x7bf20c\n0x7bf20f"]
    BB3["Block 3\n0x7bf210\n0x7bf22f"]
    BB4["Block 4\n0x7bf230\n0x7bf247"]
    BB5["Block 5\n0x7bf248\n0x7bf253"]
    BB6["Block 6\n0x7bf254\n0x7bf267"]
    BB7["Block 7\n0x7bf268\n0x7bf26f"]
    BB8["Block 8\n0x7bf270\n0x7bf2b7"]
    BB9["Block 9\n0x7bf2b8\n0x7bf307"]
    BB10["Block 10\n0x7bf308\n0x7bf313"]
    BB11["Block 11\n0x7bf314\n0x7bf473"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bf1ac | 0x7bf203 | 22 |
| 1 | 0x7bf204 | 0x7bf20b | 2 |
| 2 | 0x7bf20c | 0x7bf20f | 1 |
| 3 | 0x7bf210 | 0x7bf22f | 8 |
| 4 | 0x7bf230 | 0x7bf247 | 6 |
| 5 | 0x7bf248 | 0x7bf253 | 3 |
| 6 | 0x7bf254 | 0x7bf267 | 5 |
| 7 | 0x7bf268 | 0x7bf26f | 2 |
| 8 | 0x7bf270 | 0x7bf2b7 | 18 |
| 9 | 0x7bf2b8 | 0x7bf307 | 20 |
| 10 | 0x7bf308 | 0x7bf313 | 3 |
| 11 | 0x7bf314 | 0x7bf473 | 88 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y2 | typedef Int32 sdword |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | WaterLayer | typedef Int32 sdword |
| parameter | P4 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | MinX | typedef Int32 sdword |
| parameter | Y1 | typedef Int32 sdword |
| parameter | MaxX | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006d5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000078d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000795, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000071d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000072d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x1000073d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000074d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderFlatWaterRectangle_OneLayer["RenderFlatWaterRectangle_OneLayer"]
    RenderFlatWaterRectangle_caller["RenderFlatWaterRectangle"]
    RenderFlatWaterRectangle_caller --> RenderFlatWaterRectangle_OneLayer
    LittleTest_callee["LittleTest"]
    RenderFlatWaterRectangle_OneLayer -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderFlatWaterRectangle_OneLayer -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderFlatWaterRectangle_OneLayer -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderFlatWaterRectangle_OneLayer -->|"call"| RwIm3DEnd_callee
    None_callee[""]
    RenderFlatWaterRectangle_OneLayer -->|"call"| None_callee
    None_callee[""]
    RenderFlatWaterRectangle_OneLayer -->|"call"| None_callee
    None_callee[""]
    RenderFlatWaterRectangle_OneLayer -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFlatWaterRectangle` | `CWaterLevel` | `0x7bee3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` | `0x7bf210` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7bf228` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7bf240` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7bf244` | No | Yes | RwIm3DEnd |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bf3d8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bf3f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bf410` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ec0` | — | — | INDIRECTION | No | Yes |
| `0x908748` | — | — | DATA | No | Yes |
| `0x7bf138` | CWaterLevel::RenderFlatWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf178` | CWaterLevel::RenderFlatWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | WRITE | Yes | Yes |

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

