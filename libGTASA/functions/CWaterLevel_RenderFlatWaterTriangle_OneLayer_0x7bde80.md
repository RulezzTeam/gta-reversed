# Function: `RenderFlatWaterTriangle_OneLayer`

> **Qualified Name:** `CWaterLevel::RenderFlatWaterTriangle_OneLayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bde80` |
| **Signature** | `void RenderFlatWaterTriangle_OneLayer(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3, Int32 WaterLayer)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 176 |
| **Body Range** | `0x7bde80` .. `0x7be13f` |

## Function Metadata

**Comment:**

WaterLevel.cpp:3134
DWARF DIE: 11e88c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bde80
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderFlatWaterTriangle_OneLayer(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3, Int32 WaterLayer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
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
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: void * | void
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
 * TYPE: float | float
 * TYPE: uint | uint
 */

/* WaterLevel.cpp:3134
   DWARF DIE: 11e88c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderFlatWaterTriangle_OneLayer
               (Int32 X1,Int32 Y1,CRenPar P1,Int32 X2,Int32 Y2,CRenPar P2,Int32 X3,Int32 Y3,
               CRenPar P3,Int32 WaterLayer)

{
  int iVar1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar2;
  long lVar3;
  RwImVertexIndex RVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float in_s4;
  uint uVar9;
  float fVar10;
  float in_s6;
  float fVar11;
  float fVar12;
  float in_s7;
  float fVar13;
  uint uVar14;
  
                    /* Unresolved local var: int32 Try@[???]
                       Unresolved local var: float BaseTextureU@[???]
                       Unresolved local var: float BaseTextureV@[???]
                       Unresolved local var: uint8 Alpha@[???]
                       Unresolved local var: float DiffTexture@[???]
                       Unresolved local var: float HeightOffset@[???]
                       Unresolved local var: float Shading@[???] */
  if ((0xffc < TempBufferIndicesStored) || (0x7fc < TempBufferVerticesStored)) {
                    /* Begin: inline void RenderAndEmptyRenderBuffer(void) */
    if (TempBufferVerticesStored != 0) {
      LittleTest();
      pvVar5 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
      if (pvVar5 != (void *)0x0) {
        RwIm3DRenderIndexedPrimitive
                  (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
        RwIm3DEnd();
      }
    }
    TempBufferVerticesStored = 0;
    TempBufferIndicesStored = 0;
  }
  if (WaterLayer == 0) {
    in_s4 = 0.08;
    fVar11 = TextureShiftU + (float)X1 * 0.08;
    fVar13 = TextureShiftV + (float)Y1 * 0.08;
    in_s7 = fVar11 - (float)(int)fVar11;
    in_s6 = fVar13 - (float)(int)fVar13;
    uVar6 = AlphaMain << 0x18;
  }
  else if (WaterLayer == 1) {
    in_s4 = 0.04;
    fVar11 = TextureShiftSecondU + (float)X1 * 0.04;
    fVar13 = TextureShiftSecondV + (float)Y1 * 0.04;
    in_s7 = fVar11 - (float)(int)fVar11;
    in_s6 = fVar13 - (float)(int)fVar13;
    uVar6 = 0x5a000000;
  }
  else {
    uVar6 = 0;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: RwV3d tempV3d@[???] */
  lVar3 = (long)TempBufferVerticesStored;
  fVar13 = in_s7 + -7.0;
  fVar11 = -7.0;
  if (Y3 - Y1 < 1) {
    fVar11 = 7.0;
  }
  uVar14 = (uint)WaterColorDebug.super_RwRGBA_Base.field_0.field_0.red;
  TempVertexBuffer.m_3d[lVar3].position.x = (float)X1;
  TempVertexBuffer.m_3d[lVar3].position.y = (float)Y1;
  TempVertexBuffer.m_3d[lVar3].position.z = P1.m_Z + 0.0;
  uVar7 = (uint)WaterColorDebug.super_RwRGBA_Base.field_0.field_0.green;
  uVar9 = (uint)WaterColorDebug.super_RwRGBA_Base.field_0.field_0.blue;
  TempVertexBuffer.m_3d[lVar3 + 1].position.z = P2.m_Z + 0.0;
  TempVertexBuffer.m_3d[lVar3 + 2].position.x = (float)X3;
  TempVertexBuffer.m_3d[lVar3 + 2].position.y = (float)Y3;
  TempVertexBuffer.m_3d[lVar3 + 2].position.z = P3.m_Z + 0.0;
  fVar11 = fVar11 + in_s6;
  RVar4 = (RwImVertexIndex)TempBufferVerticesStored;
  TempVertexBuffer.m_3d[lVar3].texCoords.u = fVar13;
  TempVertexBuffer.m_3d[lVar3].texCoords.v = fVar11;
  fVar12 = (float)NEON_ucvtf(uVar14);
  TempBufferRenderIndexList[TempBufferIndicesStored] = RVar4;
  TempBufferRenderIndexList[(long)TempBufferIndicesStored + 1] = RVar4 + 1;
  iVar1 = TempBufferIndicesStored + 2;
  fVar8 = (float)NEON_ucvtf(uVar7);
  TempVertexBuffer.m_3d[lVar3 + 2].texCoords.u = fVar13 + (float)(X3 - X1) * in_s4;
  TempVertexBuffer.m_3d[lVar3 + 2].texCoords.v = fVar11 + (float)(Y3 - Y1) * in_s4;
  TempBufferVerticesStored = TempBufferVerticesStored + 3;
  TempBufferIndicesStored = TempBufferIndicesStored + 3;
  fVar10 = (float)NEON_ucvtf(uVar9);
  TempBufferRenderIndexList[iVar1] = RVar4 + 2;
  TempVertexBuffer.m_3d[lVar3 + 1].texCoords.u = fVar13 + (float)(X2 - X1) * in_s4;
  TempVertexBuffer.m_3d[lVar3 + 1].texCoords.v = fVar11 + (float)(Y2 - Y1) * in_s4;
  aVar2 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
          (uVar6 | (int)(fVar12 * 0.577) | (int)(fVar8 * 0.577) << 8 | (int)(fVar10 * 0.577) << 0x10
          );
  TempVertexBuffer.m_3d[lVar3 + 1].position.x = (float)X2;
  TempVertexBuffer.m_3d[lVar3 + 1].position.y = (float)Y2;
  TempVertexBuffer.m_3d[lVar3].color.super_RwRGBA_Base.field_0 = aVar2;
                    /* Begin: lexical_block_9
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  TempVertexBuffer.m_3d[lVar3 + 1].color.super_RwRGBA_Base.field_0 = aVar2;
                    /* Begin: lexical_block_10
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  TempVertexBuffer.m_3d[lVar3 + 2].color.super_RwRGBA_Base.field_0 = aVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bde80` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bded4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xffc, 4), (ram, 0xe206f8, 4)` | Signed integer less-than (<) |
| 2 | `0x7bded4` | **CBRANCH** | `` | `(ram, 0x7bdee0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7bdedc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x7fc, 4), (ram, 0xe206fc, 4)` | Signed integer less-than (<) |
| 4 | `0x7bdedc` | **CBRANCH** | `` | `(ram, 0x7bdf2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7bdee0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x7bdee0` | **CBRANCH** | `` | `(ram, 0x7bdf1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7bdee4` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 8 | `0x7bdee4` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7bdee4` | **INDIRECT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7bdee4` | **INDIRECT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7bdee4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7bdee4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7bdee4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7bdee4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7bdee4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7bdee4` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7bdee4` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7bdee4` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7bdee4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7bdee4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7bdefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100005ed, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 22 | `0x7bdefc` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bdefc` | **INDIRECT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7bdefc` | **INDIRECT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7bdefc` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7bdefc` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7bdefc` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7bdefc` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7bdefc` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7bdefc` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7bdefc` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7bdefc` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7bdefc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7bdefc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bdefc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7bdefc` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x7bdf00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7bdf00` | **CBRANCH** | `` | `(ram, 0x7bdf1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7bdf14` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000185, 8), (ram, 0...` | Direct function call |
| 40 | `0x7bdf14` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7bdf14` | **INDIRECT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7bdf14` | **INDIRECT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7bdf14` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7bdf14` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7bdf14` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7bdf14` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7bdf14` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7bdf14` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7bdf14` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7bdf14` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7bdf14` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7bdf14` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7bdf14` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7bdf18` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 55 | `0x7bdf18` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7bdf18` | **INDIRECT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7bdf18` | **INDIRECT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7bdf18` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7bdf18` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7bdf18` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7bdf18` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7bdf18` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7bdf18` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7bdf18` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7bdf18` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7bdf18` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7bdf18` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7bdf1c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7bdf1c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7bdf1c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7bdf1c` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7bdf1c` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7bdf1c` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7bdf1c` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7bdf1c` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7bdf1c` | **MULTIEQUAL** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7bdf1c` | **MULTIEQUAL** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7bdf1c` | **MULTIEQUAL** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7bdf24` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x7bdf28` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x7bdf2c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7bdf2c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7bdf2c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (ram, 0xdbd080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (ram, 0xdbd084, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (ram, 0xdbd088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7bdf2c` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7bdf38` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x7bdf3c` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x7bdf40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x7bdf40` | **CBRANCH** | `` | `(ram, 0x7bdf94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7bdf44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 99 | `0x7bdf48` | **CBRANCH** | `` | `(ram, 0x7bdfe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7bdf60` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3d23d70a, 4)` | Direct copy/assignment of a value |
| 101 | `0x7bdf6c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 102 | `0x7bdf70` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 103 | `0x7bdf74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 104 | `0x7bdf74` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(ram, 0xdbd088, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x7bdf78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 106 | `0x7bdf78` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(ram, 0xdbd08c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x7bdf7c` | **TRUNC** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 108 | `0x7bdf80` | **TRUNC** | `(register, 0x5220, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 109 | `0x7bdf84` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (unique, 0x100005fd, 4)` | Floating-point subtraction |
| 110 | `0x7bdf84` | **CAST** | `(unique, 0x100005fd, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 111 | `0x7bdf88` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x10000601, 4)` | Floating-point subtraction |
| 112 | `0x7bdf88` | **CAST** | `(unique, 0x10000601, 4)` | `(register, 0x5220, 4)` | Type cast without changing bit representation |
| 113 | `0x7bdf8c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x5a000000, 4)` | Direct copy/assignment of a value |
| 114 | `0x7bdf90` | **BRANCH** | `` | `(ram, 0x7bdff0, 1)` | Unconditional jump to target address |
| 115 | `0x7bdf9c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 116 | `0x7bdfa0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 117 | `0x7bdfac` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3da3d70a, 4)` | Direct copy/assignment of a value |
| 118 | `0x7bdfb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 119 | `0x7bdfb8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(ram, 0xdbd080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x7bdfc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 121 | `0x7bdfc8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(ram, 0xdbd084, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x7bdfcc` | **TRUNC** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 123 | `0x7bdfd0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (unique, 0x100005f5, 4)` | Floating-point subtraction |
| 124 | `0x7bdfd0` | **CAST** | `(unique, 0x100005f5, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 125 | `0x7bdfd4` | **TRUNC** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 126 | `0x7bdfd8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x100005f9, 4)` | Floating-point subtraction |
| 127 | `0x7bdfd8` | **CAST** | `(unique, 0x100005f9, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 128 | `0x7bdfdc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0x98dfbc, 4), (const, 0x18, 4)` | Left bit shift |
| 129 | `0x7bdfe0` | **BRANCH** | `` | `(ram, 0x7bdff0, 1)` | Unconditional jump to target address |
| 130 | `0x7bdfe4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x7bdff0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 132 | `0x7bdff0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x7bdff0` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 134 | `0x7bdff0` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7bdff0` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7bdff0` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7be000` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(stack, 0x8, 4), (register, 0x4008, 4)` | Integer subtraction |
| 138 | `0x7be014` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Floating-point addition |
| 139 | `0x7be018` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Floating-point addition |
| 140 | `0x7be01c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Floating-point addition |
| 141 | `0x7be020` | **INT2FLOAT** | `(register, 0x5240, 4)` | `(stack, 0x8, 4)` | P-code operation |
| 142 | `0x7be038` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(ram, 0xe206fc, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x7be038` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7be038` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7be038` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100001ad, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7be03c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0xc0e00000, 4)` | Floating-point addition |
| 147 | `0x7be040` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 148 | `0x7be040` | **COPY** | `(register, 0x5200, 4)` | `(const, 0xc0e00000, 4)` | Direct copy/assignment of a value |
| 149 | `0x7be040` | **CBRANCH** | `` | `(ram, 0x7be044, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7be040` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x40e00000, 4)` | Direct copy/assignment of a value |
| 151 | `0x7be044` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7be044` | **INT_ZEXT** | `(register, 0x5220, 4)` | `(ram, 0xdbd09c, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x7be048` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(stack, 0x0, 4), (register, 0x4000, 4)` | Integer subtraction |
| 154 | `0x7be04c` | **INT2FLOAT** | `(register, 0x52a0, 4)` | `(stack, 0x0, 4)` | P-code operation |
| 155 | `0x7be058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000535, 8), (register, 0x5060, 4)` | Store value to memory address |
| 156 | `0x7be058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 157 | `0x7be058` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7be058` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7be058` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7be058` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7be058` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7be058` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7be058` | **PTRADD** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000025d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7be058` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7be058` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7be058` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000395, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7be060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 181 | `0x7be060` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7be060` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7be060` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7be060` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7be060` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7be060` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7be060` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7be060` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7be060` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7be060` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7be060` | **PTRADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000026d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7be060` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7be060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7be064` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(ram, 0xdbd09d, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x7be068` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer subtraction |
| 196 | `0x7be06c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4028, 4), (register, 0x4008, 4)` | Integer subtraction |
| 197 | `0x7be070` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(ram, 0xdbd09e, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x7be074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 199 | `0x7be074` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7be074` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7be074` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7be074` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7be074` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7be074` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7be074` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7be074` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7be074` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7be074` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7be074` | **INT_ADD** | `(unique, 0x100003bd, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 210 | `0x7be074` | **PTRADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x1000027d, 8), (unique, 0x100003bd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7be074` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7be074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7be078` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 214 | `0x7be07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c5, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 215 | `0x7be07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4)` | Store value to memory address |
| 216 | `0x7be07c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7be07c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7be07c` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7be07c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7be07c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7be07c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7be07c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7be07c` | **INT_ADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 237 | `0x7be07c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000028d, 8), (unique, 0x100003dd, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7be07c` | **INT_ADD** | `(unique, 0x100003ed, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 239 | `0x7be07c` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x1000029d, 8), (unique, 0x100003ed, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x7be07c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7be07c` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7be07c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7be07c` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x10000555, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7be080` | **INT2FLOAT** | `(register, 0x5240, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 245 | `0x7be084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 246 | `0x7be084` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7be084` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7be084` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7be084` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7be084` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7be084` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7be084` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7be084` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7be084` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7be084` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7be084` | **INT_ADD** | `(unique, 0x1000040d, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 257 | `0x7be084` | **PTRADD** | `(unique, 0x10000415, 8)` | `(unique, 0x100002ad, 8), (unique, 0x1000040d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7be084` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7be084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7be088` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 261 | `0x7be08c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 262 | `0x7be090` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 263 | `0x7be094` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000059, 2), (const, 0x1, 2)` | Integer addition |
| 264 | `0x7be098` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 265 | `0x7be098` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7be098` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000018d, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x7be09c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 268 | `0x7be09c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x7be0a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 270 | `0x7be0a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x7be0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 272 | `0x7be0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 273 | `0x7be0a4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7be0a4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7be0a4` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7be0a4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7be0a4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7be0a4` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7be0a4` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7be0a4` | **PTRADD** | `(unique, 0x1000042d, 8)` | `(unique, 0x100002bd, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x7be0a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000042d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7be0a4` | **PTRADD** | `(unique, 0x1000043d, 8)` | `(unique, 0x100002cd, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x7be0a4` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x1000043d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7be0a4` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7be0a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000445, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7be0a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 300 | `0x7be0a8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 301 | `0x7be0ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 302 | `0x7be0ac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 303 | `0x7be0b0` | **CALLOTHER** | `(unique, 0x10000605, 4)` | `(const, 0x10a, 4), (register, 0x5220, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 304 | `0x7be0b0` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| 305 | `0x7be0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x10000059, 2)` | Store value to memory address |
| 306 | `0x7be0b4` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7be0b4` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7be0b4` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7be0b4` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7be0b4` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7be0b4` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7be0b4` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7be0b4` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7be0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 315 | `0x7be0b8` | **SUBPIECE** | `(unique, 0x10000059, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 316 | `0x7be0b8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7be0b8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7be0b8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7be0b8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7be0b8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7be0b8` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7be0b8` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7be0b8` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7be0b8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7be0b8` | **INT_ADD** | `(unique, 0x100002dd, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 326 | `0x7be0b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019d, 8), (unique, 0x100002dd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x7be0bc` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x10000059, 2), (const, 0x2, 2)` | Integer addition |
| 328 | `0x7be0c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x2, 4)` | Integer addition |
| 329 | `0x7be0c4` | **CALLOTHER** | `(unique, 0x10000609, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 330 | `0x7be0c4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| 331 | `0x7be0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 332 | `0x7be0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 333 | `0x7be0c8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7be0c8` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7be0c8` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7be0c8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7be0c8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7be0c8` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7be0c8` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7be0c8` | **INT_ADD** | `(unique, 0x10000455, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 354 | `0x7be0c8` | **PTRADD** | `(unique, 0x1000045d, 8)` | `(unique, 0x100002ed, 8), (unique, 0x10000455, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x7be0c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000045d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7be0c8` | **INT_ADD** | `(unique, 0x1000046d, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 357 | `0x7be0c8` | **PTRADD** | `(unique, 0x10000475, 8)` | `(unique, 0x100002fd, 8), (unique, 0x1000046d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x7be0c8` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000475, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7be0c8` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7be0c8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000047d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7be0cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 362 | `0x7be0d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206fc, 4), (const, 0x3, 4)` | Integer addition |
| 363 | `0x7be0d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe206f8, 4), (const, 0x3, 4)` | Integer addition |
| 364 | `0x7be0d8` | **CALLOTHER** | `(unique, 0x1000060d, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 365 | `0x7be0d8` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x1000060d, 4)` | Type cast without changing bit representation |
| 366 | `0x7be0dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 367 | `0x7be0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 368 | `0x7be0dc` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7be0dc` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7be0dc` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7be0dc` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7be0dc` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7be0dc` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7be0dc` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7be0dc` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7be0dc` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7be0dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000195, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x7be0e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 379 | `0x7be0e4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 380 | `0x7be0e8` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(register, 0x4020, 4)` | P-code operation |
| 381 | `0x7be0ec` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(register, 0x4028, 4)` | P-code operation |
| 382 | `0x7be0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058d, 8), (register, 0x5040, 4)` | Store value to memory address |
| 383 | `0x7be0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 384 | `0x7be0f0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7be0f0` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7be0f0` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7be0f0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7be0f0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7be0f0` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7be0f0` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7be0f0` | **INT_ADD** | `(unique, 0x1000048d, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 405 | `0x7be0f0` | **PTRADD** | `(unique, 0x10000495, 8)` | `(unique, 0x1000030d, 8), (unique, 0x1000048d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x7be0f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000495, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7be0f0` | **INT_ADD** | `(unique, 0x100004a5, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 408 | `0x7be0f0` | **PTRADD** | `(unique, 0x100004ad, 8)` | `(unique, 0x1000031d, 8), (unique, 0x100004a5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x7be0f0` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100004ad, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7be0f0` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7be0f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7be0f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x3f13b646, 4)` | Floating-point multiplication |
| 413 | `0x7be0fc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 414 | `0x7be100` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4060, 4), (register, 0x4040, 4)` | Bitwise OR |
| 415 | `0x7be11c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 416 | `0x7be120` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Left bit shift |
| 417 | `0x7be120` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 418 | `0x7be124` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Left bit shift |
| 419 | `0x7be124` | **INT_OR** | `(unique, 0x10000611, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 420 | `0x7be124` | **CAST** | `(unique, 0x5a100, 4)` | `(unique, 0x10000611, 4)` | Type cast without changing bit representation |
| 421 | `0x7be128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cd, 8), (register, 0x5260, 4)` | Store value to memory address |
| 422 | `0x7be128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4)` | Store value to memory address |
| 423 | `0x7be128` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7be128` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7be128` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7be128` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(unique, 0x22f00, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7be128` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7be128` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(unique, 0x22f00, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7be128` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7be128` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7be128` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7be128` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7be128` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7be128` | **INT_ADD** | `(unique, 0x100004c5, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 448 | `0x7be128` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000032d, 8), (unique, 0x100004c5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x7be128` | **INT_ADD** | `(unique, 0x100004d5, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 450 | `0x7be128` | **PTRADD** | `(unique, 0x100004dd, 8)` | `(unique, 0x1000033d, 8), (unique, 0x100004d5, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x7be128` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7be128` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7be128` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7be128` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7be12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d5, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 456 | `0x7be12c` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7be12c` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7be12c` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7be12c` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7be12c` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7be12c` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7be12c` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7be12c` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7be12c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7be12c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7be12c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7be12c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7be12c` | **PTRADD** | `(unique, 0x100004f5, 8)` | `(unique, 0x1000034d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x7be12c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x7be12c` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x7be12c` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7be130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005dd, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 473 | `0x7be130` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7be130` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7be130` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7be130` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7be130` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7be130` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7be130` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7be130` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7be130` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7be130` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7be130` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7be130` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7be130` | **INT_ADD** | `(unique, 0x10000505, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 486 | `0x7be130` | **PTRADD** | `(unique, 0x1000050d, 8)` | `(unique, 0x1000035d, 8), (unique, 0x10000505, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x7be130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7be130` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7be130` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7be134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e5, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 491 | `0x7be134` | **INDIRECT** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7be134` | **INDIRECT** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7be134` | **INDIRECT** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7be134` | **INDIRECT** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7be134` | **INDIRECT** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7be134` | **INDIRECT** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7be134` | **INDIRECT** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7be134` | **INDIRECT** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7be134` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7be134` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7be134` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7be134` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7be134` | **INT_ADD** | `(unique, 0x1000051d, 8)` | `(unique, 0x6db00, 8), (const, 0x2, 8)` | Integer addition |
| 504 | `0x7be134` | **PTRADD** | `(unique, 0x10000525, 8)` | `(unique, 0x1000036d, 8), (unique, 0x1000051d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7be134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000525, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7be134` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x7be134` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0x100005bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7be13c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 509 | `0x7be13c` | **COPY** | `(ram, 0x98dfbc, 4)` | `(ram, 0x98dfbc, 4)` | Direct copy/assignment of a value |
| 510 | `0x7be13c` | **COPY** | `(ram, 0xdbd080, 4)` | `(ram, 0xdbd080, 4)` | Direct copy/assignment of a value |
| 511 | `0x7be13c` | **COPY** | `(ram, 0xdbd084, 4)` | `(ram, 0xdbd084, 4)` | Direct copy/assignment of a value |
| 512 | `0x7be13c` | **COPY** | `(ram, 0xdbd088, 4)` | `(ram, 0xdbd088, 4)` | Direct copy/assignment of a value |
| 513 | `0x7be13c` | **COPY** | `(ram, 0xdbd08c, 4)` | `(ram, 0xdbd08c, 4)` | Direct copy/assignment of a value |
| 514 | `0x7be13c` | **COPY** | `(ram, 0xdbd09c, 1)` | `(ram, 0xdbd09c, 1)` | Direct copy/assignment of a value |
| 515 | `0x7be13c` | **COPY** | `(ram, 0xdbd09d, 1)` | `(ram, 0xdbd09d, 1)` | Direct copy/assignment of a value |
| 516 | `0x7be13c` | **COPY** | `(ram, 0xdbd09e, 1)` | `(ram, 0xdbd09e, 1)` | Direct copy/assignment of a value |
| 517 | `0x7be13c` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 518 | `0x7be13c` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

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
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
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
| X1 | (register, 0x4000, 4) | ? | — | 187 | 1075 | 888 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 432 | 462 | 30 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 967 | 967 | 0 |
| Y1 | (register, 0x4008, 4) | ? | — | 192 | 1151 | 959 |
| RVar4 | (unique, 0x10000059, 2) | ? | — | 389 | 1506 | 1117 |
| Y2 | (register, 0x4028, 4) | ? | — | 345 | 479 | 134 |
| X2 | (register, 0x4020, 4) | ? | — | 343 | 474 | 131 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 100 | 101 | 1 |
| X3 | (stack, 0x0, 4) | ? | — | 312 | 314 | 2 |
| aVar2 | (unique, 0x5a100, 4) | ? | — | 544 | 2081 | 1537 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 966 | 966 | 0 |
| lVar3 | (unique, 0x6db00, 8) | ? | — | 282 | 2047 | 1765 |
| P3 | (stack, 0x10, 16) | ? | — | 1554 | 1554 | 0 |
| Y3 | (stack, 0x8, 4) | ? | — | 229 | 263 | 34 |
| WaterLayer | (stack, 0x20, 4) | ? | — | 148 | 155 | 7 |
| fVar13 | (register, 0x50e0, 4) | ? | — | 286 | 408 | 122 |
| fVar13 | (register, 0x5200, 4) | ? | — | 608 | 624 | 16 |
| fVar13 | (register, 0x5200, 4) | ? | — | 200 | 216 | 16 |
| uVar14 | (register, 0x5220, 4) | ? | — | 415 | 1292 | 877 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 441 | 2078 | 1637 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 286 | 1221 | 935 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 211 | 1221 | 1010 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1221 | 1222 | 1 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 614 | 1221 | 607 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1220 | 1222 | 2 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1219 | 1220 | 1 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1218 | 1219 | 1 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1217 | 1220 | 3 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1216 | 1217 | 1 |
| in_s7 | (register, 0x50e0, 4) | ? | — | 1216 | 1222 | 6 |
| fVar8 | (register, 0x5020, 4) | ? | — | 467 | 2079 | 1612 |
| in_s4 | (register, 0x5080, 4) | ? | — | 403 | 1110 | 707 |
| in_s4 | (register, 0x5080, 4) | ? | — | 170 | 1110 | 940 |
| in_s4 | (register, 0x5080, 4) | ? | — | 1110 | 1111 | 1 |
| in_s4 | (register, 0x5080, 4) | ? | — | 587 | 1110 | 523 |
| in_s4 | (register, 0x5080, 4) | ? | — | 1109 | 1111 | 2 |
| in_s4 | (register, 0x5080, 4) | ? | — | 1108 | 1109 | 1 |
| in_s4 | (register, 0x5080, 4) | ? | — | 1107 | 1108 | 1 |
| in_s4 | (register, 0x5080, 4) | ? | — | 1106 | 1109 | 3 |
| in_s4 | (register, 0x5080, 4) | ? | — | 1105 | 1106 | 1 |
| in_s4 | (register, 0x5080, 4) | ? | — | 1105 | 1111 | 6 |
| uVar6 | (unique, 0x4fd00, 4) | ? | — | 629 | 1473 | 844 |
| uVar6 | (register, 0x4060, 4) | ? | — | 497 | 1473 | 976 |
| uVar6 | (register, 0x4060, 4) | ? | — | 1473 | 1475 | 2 |
| uVar6 | (register, 0x4060, 4) | ? | — | 1473 | 1474 | 1 |
| uVar7 | (register, 0x5020, 4) | ? | — | 436 | 1009 | 573 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 376 | 1186 | 810 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 216 | 1186 | 970 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 1186 | 1187 | 1 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 624 | 1186 | 562 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 1185 | 1187 | 2 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 1184 | 1185 | 1 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 1183 | 1184 | 1 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 1182 | 1185 | 3 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 1181 | 1182 | 1 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 1181 | 1187 | 6 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 596 | 614 | 18 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 198 | 211 | 13 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 376 | 414 | 38 |
| fVar11 | (register, 0x5200, 4) | ? | — | 376 | 1256 | 880 |
| fVar11 | (register, 0x5200, 4) | ? | — | 295 | 1256 | 961 |
| fVar11 | (register, 0x5200, 4) | ? | — | 301 | 1256 | 955 |
| uVar9 | (register, 0x50a0, 4) | ? | — | 460 | 1145 | 685 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 490 | 2080 | 1590 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y1 | typedef Int32 sdword | 1 |
| Y2 | typedef Int32 sdword | 1 |
| X2 | typedef Int32 sdword | 1 |
| X3 | typedef Int32 sdword | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y3 | typedef Int32 sdword | 1 |
| WaterLayer | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_s7 | (register, 0x50e0, 4) | 0x7bdff0 | FLOAT_ADD@0x7be03c |
| in_s7 | (register, 0x50e0, 4) | 0x7bdf2c | MULTIEQUAL@0x7bdff0 |
| in_s7 | (register, 0x50e0, 4) | 0x7bdf1c | MULTIEQUAL@0x7bdf2c |
| in_s4 | (register, 0x5080, 4) | 0x7bdff0 | FLOAT_MULT@0x7be09c, FLOAT_MULT@0x7be0a0, FLOAT_MULT@0x7be0a8, FLOAT_MULT@0x7be0ac |
| in_s4 | (register, 0x5080, 4) | 0x7bdf2c | MULTIEQUAL@0x7bdff0 |
| in_s4 | (register, 0x5080, 4) | 0x7bdf1c | MULTIEQUAL@0x7bdf2c |
| uVar6 | (register, 0x4060, 4) | 0x7bdff0 | INT_OR@0x7be100 |
| in_s6 | (register, 0x50c0, 4) | 0x7bdff0 | FLOAT_ADD@0x7be08c |
| in_s6 | (register, 0x50c0, 4) | 0x7bdf2c | MULTIEQUAL@0x7bdff0 |
| in_s6 | (register, 0x50c0, 4) | 0x7bdf1c | MULTIEQUAL@0x7bdf2c |
| fVar11 | (register, 0x5200, 4) | 0x7be044 | FLOAT_ADD@0x7be08c |

### SSA Def-Use Graph

Nodes: 64 | Edges: 169

## Decompiler AST

Nodes: 1053 | Edges: 1052

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bde80 | — |
| block_1 | BlockNode | B1 | 0x7bded8 | — |
| block_2 | BlockNode | B2 | 0x7bdee0 | — |
| block_3 | BlockNode | B3 | 0x7bdee4 | — |
| block_4 | BlockNode | B4 | 0x7bdf04 | — |
| block_5 | BlockNode | B5 | 0x7bdf1c | — |
| block_6 | BlockNode | B6 | 0x7bdf2c | — |
| block_7 | BlockNode | B7 | 0x7bdf94 | — |
| block_8 | BlockNode | B8 | 0x7bdf44 | — |
| block_9 | BlockNode | B9 | 0x7bdfe4 | — |
| block_10 | BlockNode | B10 | 0x7bdf4c | — |
| block_11 | BlockNode | B11 | 0x7bdff0 | — |
| block_12 | BlockNode | B12 | 0x7be040 | — |
| block_13 | BlockNode | B13 | 0x7be044 | — |
| stmt_0 | StmtNode | assignment | 0x7bde80 | 0 |
| expr_1 | ExprNode | (stack, 0x10, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bded4 | 1 |
| expr_3 | ExprNode | (unique, 0x2800, 1) (const, 0xffc, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7bded4 | 2 |
| expr_5 | ExprNode | None (ram, 0x7bdee0, 1), (unique, 0x2800, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bdedc | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x7fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7bdedc | 4 |
| expr_9 | ExprNode | None (ram, 0x7bdf2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bdee0 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0xe206fc, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7bdee0 | 6 |
| expr_13 | ExprNode | None (ram, 0x7bdf1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | call | 0x7bdee4 | 7 |
| expr_15 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bdee4 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x5a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bdee4 | 9 |
| expr_19 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x5a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bdee4 | 10 |
| expr_21 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x5a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bdee4 | 11 |
| expr_23 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x5a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bdee4 | 12 |
| expr_25 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x5a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bdee4 | 13 |
| expr_27 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x5a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bdee4 | 14 |
| expr_29 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x5a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bdee4 | 15 |
| expr_31 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x5a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bdee4 | 16 |
| expr_33 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x5a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bdee4 | 17 |
| expr_35 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x5a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bdee4 | 18 |
| expr_37 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x5a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bdee4 | 19 |
| expr_39 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x5a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bdee4 | 20 |
| expr_41 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | call | 0x7bdefc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x100005ed, 8), (ram, 0xe2... | — | — |
| stmt_44 | StmtNode | assignment | 0x7bdefc | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bdefc | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bdefc | 24 |
| expr_49 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bdefc | 25 |
| expr_51 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x64, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bdefc | 26 |
| expr_53 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bdefc | 27 |
| expr_55 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bdefc | 28 |
| expr_57 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bdefc | 29 |
| expr_59 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x64, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bdefc | 30 |
| expr_61 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x64, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bdefc | 31 |
| expr_63 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bdefc | 32 |
| expr_65 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x64, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bdefc | 33 |
| expr_67 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x64, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bdefc | 34 |
| expr_69 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x64, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bdefc | 35 |
| expr_71 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bdefc | 36 |
| expr_73 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x10000065, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bdf00 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7bdf00 | 38 |
| expr_77 | ExprNode | None (ram, 0x7bdf1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x7bdf14 | 39 |
| expr_79 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000185, 8), (ram, 0xe2... | — | — |
| stmt_80 | StmtNode | assignment | 0x7bdf14 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x71, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bdf14 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x71, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bdf14 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x71, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bdf14 | 43 |
| expr_87 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x71, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bdf14 | 44 |
| expr_89 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x71, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bdf14 | 45 |
| expr_91 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x71, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bdf14 | 46 |
| expr_93 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x71, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bdf14 | 47 |
| expr_95 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x71, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bdf14 | 48 |
| expr_97 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x71, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bdf14 | 49 |
| expr_99 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x71, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bdf14 | 50 |
| expr_101 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x71, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bdf14 | 51 |
| expr_103 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x71, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bdf14 | 52 |
| expr_105 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x71, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bdf14 | 53 |
| expr_107 | ExprNode | (unique, 0x10000185, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7bdf18 | 54 |
| expr_109 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bdf18 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x73, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bdf18 | 56 |
| expr_113 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x73, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bdf18 | 57 |
| expr_115 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x73, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bdf18 | 58 |
| expr_117 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x73, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bdf18 | 59 |
| expr_119 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x73, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bdf18 | 60 |
| expr_121 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x73, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bdf18 | 61 |
| expr_123 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x73, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bdf18 | 62 |
| expr_125 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x73, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bdf18 | 63 |
| expr_127 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x73, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bdf18 | 64 |
| expr_129 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x73, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bdf18 | 65 |
| expr_131 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bdf18 | 66 |
| expr_133 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x73, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bdf18 | 67 |
| expr_135 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x73, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bdf1c | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x7bdf1c | 69 |
| expr_139 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x7bdf1c | 70 |
| expr_141 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x7bdf1c | 71 |
| expr_143 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bdf1c | 72 |
| expr_145 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bdf1c | 73 |
| expr_147 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bdf1c | 74 |
| expr_149 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bdf1c | 75 |
| expr_151 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bdf1c | 76 |
| expr_153 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bdf1c | 77 |
| expr_155 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bdf1c | 78 |
| expr_157 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bdf24 | 79 |
| expr_159 | ExprNode | (ram, 0xe206fc, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bdf28 | 80 |
| expr_161 | ExprNode | (ram, 0xe206f8, 4) (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bdf2c | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bdf2c | 82 |
| expr_165 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bdf2c | 83 |
| expr_167 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bdf2c | 84 |
| expr_169 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bdf2c | 85 |
| expr_171 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (ram, 0xdbd080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bdf2c | 86 |
| expr_173 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (ram, 0xdbd084, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bdf2c | 87 |
| expr_175 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (ram, 0xdbd088, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bdf2c | 88 |
| expr_177 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bdf2c | 89 |
| expr_179 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bdf2c | 90 |
| expr_181 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bdf2c | 91 |
| expr_183 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bdf2c | 92 |
| expr_185 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bdf2c | 93 |
| expr_187 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bdf38 | 94 |
| expr_189 | ExprNode | (register, 0x40c0, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bdf3c | 95 |
| expr_191 | ExprNode | (register, 0x40b8, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bdf40 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (stack, 0x20, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7bdf40 | 97 |
| expr_195 | ExprNode | None (ram, 0x7bdf94, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bdf44 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (stack, 0x20, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x7bdf48 | 99 |
| expr_199 | ExprNode | None (ram, 0x7bdfe4, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bdf60 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (const, 0x3d23d70a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bdf6c | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bdf70 | 102 |
| expr_205 | ExprNode | (register, 0x50a0, 4) (register, 0x4008, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bdf74 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bdf74 | 104 |
| expr_209 | ExprNode | (register, 0x50c0, 4) (ram, 0xdbd088, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bdf78 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bdf78 | 106 |
| expr_213 | ExprNode | (register, 0x5200, 4) (ram, 0xdbd08c, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bdf7c | 107 |
| expr_215 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bdf80 | 108 |
| expr_217 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bdf84 | 109 |
| expr_219 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (unique, 0x100005fd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bdf84 | 110 |
| expr_221 | ExprNode | (unique, 0x100005fd, 4) (register, 0x50e0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bdf88 | 111 |
| expr_223 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (unique, 0x10000601, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bdf88 | 112 |
| expr_225 | ExprNode | (unique, 0x10000601, 4) (register, 0x5220, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bdf8c | 113 |
| expr_227 | ExprNode | (register, 0x4060, 4) (const, 0x5a000000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x7bdf90 | 114 |
| expr_229 | ExprNode | None (ram, 0x7bdff0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bdf9c | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bdfa0 | 116 |
| expr_233 | ExprNode | (register, 0x50a0, 4) (register, 0x4008, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bdfac | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (const, 0x3da3d70a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bdfb8 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3da3d70a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bdfb8 | 119 |
| expr_239 | ExprNode | (register, 0x50c0, 4) (ram, 0xdbd080, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bdfc8 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3da3d70a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bdfc8 | 121 |
| expr_243 | ExprNode | (register, 0x5200, 4) (ram, 0xdbd084, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bdfcc | 122 |
| expr_245 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bdfd0 | 123 |
| expr_247 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (unique, 0x100005f5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bdfd0 | 124 |
| expr_249 | ExprNode | (unique, 0x100005f5, 4) (register, 0x50e0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bdfd4 | 125 |
| expr_251 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bdfd8 | 126 |
| expr_253 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (unique, 0x100005f9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bdfd8 | 127 |
| expr_255 | ExprNode | (unique, 0x100005f9, 4) (register, 0x50c0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bdfdc | 128 |
| expr_257 | ExprNode | (unique, 0x4fd00, 4) (ram, 0x98dfbc, 4), (const, 0x18, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7bdfe0 | 129 |
| expr_259 | ExprNode | None (ram, 0x7bdff0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bdfe4 | 130 |
| expr_261 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bdff0 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bdff0 | 132 |
| expr_265 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x7bdff0 | 133 |
| expr_267 | ExprNode | (register, 0x50a0, 4) (register, 0x4008, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bdff0 | 134 |
| expr_269 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4), (register... | — | — |
| stmt_270 | StmtNode | assignment | 0x7bdff0 | 135 |
| expr_271 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4), (register... | — | — |
| stmt_272 | StmtNode | assignment | 0x7bdff0 | 136 |
| expr_273 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (unique, ... | — | — |
| stmt_274 | StmtNode | assignment | 0x7be000 | 137 |
| expr_275 | ExprNode | (unique, 0x79a00, 4) (stack, 0x8, 4), (register, 0x4008, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7be014 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7be018 | 139 |
| expr_279 | ExprNode | (register, 0x5040, 4) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7be01c | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (stack, 0x10, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7be020 | 141 |
| expr_283 | ExprNode | (register, 0x5240, 4) (stack, 0x8, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7be038 | 142 |
| expr_285 | ExprNode | (unique, 0x6db00, 8) (ram, 0xe206fc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7be038 | 143 |
| expr_287 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7be038 | 144 |
| expr_289 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7be038 | 145 |
| expr_291 | ExprNode | (register, 0x4070, 8) (unique, 0x100001ad, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_292 | StmtNode | assignment | 0x7be03c | 146 |
| expr_293 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0xc0e00000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7be040 | 147 |
| expr_295 | ExprNode | (unique, 0x4100, 1) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7be040 | 148 |
| expr_297 | ExprNode | (register, 0x5200, 4) (const, 0xc0e00000, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x7be040 | 149 |
| expr_299 | ExprNode | None (ram, 0x7be044, 1), (unique, 0x4100, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7be040 | 150 |
| expr_301 | ExprNode | (register, 0x5200, 4) (const, 0x40e00000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7be044 | 151 |
| expr_303 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7be044 | 152 |
| expr_305 | ExprNode | (register, 0x5220, 4) (ram, 0xdbd09c, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7be048 | 153 |
| expr_307 | ExprNode | (unique, 0x79a00, 4) (stack, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7be04c | 154 |
| expr_309 | ExprNode | (register, 0x52a0, 4) (stack, 0x0, 4) | — | — |
| stmt_310 | StmtNode | store | 0x7be058 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000535, 8), (register, 0x5060, 4) | — | — |
| stmt_312 | StmtNode | store | 0x7be058 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7be058 | 157 |
| expr_315 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x146, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7be058 | 158 |
| expr_317 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x148, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7be058 | 159 |
| expr_319 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x146, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7be058 | 160 |
| expr_321 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x148, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7be058 | 161 |
| expr_323 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x146, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7be058 | 162 |
| expr_325 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x148, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7be058 | 163 |
| expr_327 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x146, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7be058 | 164 |
| expr_329 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x148, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7be058 | 165 |
| expr_331 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x146, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7be058 | 166 |
| expr_333 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x148, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7be058 | 167 |
| expr_335 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x146, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7be058 | 168 |
| expr_337 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x148, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7be058 | 169 |
| expr_339 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x146, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7be058 | 170 |
| expr_341 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x148, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7be058 | 171 |
| expr_343 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x146, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7be058 | 172 |
| expr_345 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x148, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7be058 | 173 |
| expr_347 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7be058 | 174 |
| expr_349 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7be058 | 175 |
| expr_351 | ExprNode | (unique, 0x10000385, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7be058 | 176 |
| expr_353 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x1000025d, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_354 | StmtNode | assignment | 0x7be058 | 177 |
| expr_355 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7be058 | 178 |
| expr_357 | ExprNode | (unique, 0x10000535, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7be058 | 179 |
| expr_359 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000395, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | store | 0x7be060 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7be060 | 181 |
| expr_363 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x150, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7be060 | 182 |
| expr_365 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x150, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7be060 | 183 |
| expr_367 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x150, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7be060 | 184 |
| expr_369 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x150, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7be060 | 185 |
| expr_371 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x150, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7be060 | 186 |
| expr_373 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x150, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7be060 | 187 |
| expr_375 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x150, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7be060 | 188 |
| expr_377 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x150, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7be060 | 189 |
| expr_379 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7be060 | 190 |
| expr_381 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7be060 | 191 |
| expr_383 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000026d, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_384 | StmtNode | assignment | 0x7be060 | 192 |
| expr_385 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7be060 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ad, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7be064 | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (ram, 0xdbd09d, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7be068 | 195 |
| expr_391 | ExprNode | (unique, 0x79a00, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7be06c | 196 |
| expr_393 | ExprNode | (unique, 0x79a00, 4) (register, 0x4028, 4), (register, 0x4008, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7be070 | 197 |
| expr_395 | ExprNode | (register, 0x50a0, 4) (ram, 0xdbd09e, 1) | — | — |
| stmt_396 | StmtNode | store | 0x7be074 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7be074 | 199 |
| expr_399 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x162, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7be074 | 200 |
| expr_401 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x162, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7be074 | 201 |
| expr_403 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x162, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7be074 | 202 |
| expr_405 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x162, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7be074 | 203 |
| expr_407 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x162, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7be074 | 204 |
| expr_409 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x162, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7be074 | 205 |
| expr_411 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x162, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7be074 | 206 |
| expr_413 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x162, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7be074 | 207 |
| expr_415 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7be074 | 208 |
| expr_417 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7be074 | 209 |
| expr_419 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x6db00, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7be074 | 210 |
| expr_421 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x1000027d, 8), (unique, 0x100003bd, 8), (co... | — | — |
| stmt_422 | StmtNode | assignment | 0x7be074 | 211 |
| expr_423 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7be074 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cd, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7be078 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (unique, 0x79a00, 4) | — | — |
| stmt_428 | StmtNode | store | 0x7be07c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c5, 8), (register, 0x52a0, 4) | — | — |
| stmt_430 | StmtNode | store | 0x7be07c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7be07c | 216 |
| expr_433 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x169, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7be07c | 217 |
| expr_435 | ExprNode | (ram, 0x98dfbc, 4) (ram, 0x98dfbc, 4), (const, 0x16b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7be07c | 218 |
| expr_437 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x169, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7be07c | 219 |
| expr_439 | ExprNode | (ram, 0xdbd080, 4) (ram, 0xdbd080, 4), (const, 0x16b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7be07c | 220 |
| expr_441 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x169, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7be07c | 221 |
| expr_443 | ExprNode | (ram, 0xdbd084, 4) (ram, 0xdbd084, 4), (const, 0x16b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7be07c | 222 |
| expr_445 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x169, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7be07c | 223 |
| expr_447 | ExprNode | (ram, 0xdbd088, 4) (ram, 0xdbd088, 4), (const, 0x16b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7be07c | 224 |
| expr_449 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x169, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7be07c | 225 |
| expr_451 | ExprNode | (ram, 0xdbd08c, 4) (ram, 0xdbd08c, 4), (const, 0x16b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7be07c | 226 |
| expr_453 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x169, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7be07c | 227 |
| expr_455 | ExprNode | (ram, 0xdbd09c, 1) (ram, 0xdbd09c, 1), (const, 0x16b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7be07c | 228 |
| expr_457 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x169, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7be07c | 229 |
| expr_459 | ExprNode | (ram, 0xdbd09d, 1) (ram, 0xdbd09d, 1), (const, 0x16b, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7be07c | 230 |
| expr_461 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x169, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7be07c | 231 |
| expr_463 | ExprNode | (ram, 0xdbd09e, 1) (ram, 0xdbd09e, 1), (const, 0x16b, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7be07c | 232 |
| expr_465 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7be07c | 233 |
| expr_467 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7be07c | 234 |
| expr_469 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7be07c | 235 |
| expr_471 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7be07c | 236 |
| expr_473 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x6db00, 8), (const, 0x2, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7be07c | 237 |
| expr_475 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000028d, 8), (unique, 0x100003dd, 8), (const,... | — | — |
| stmt_476 | StmtNode | assignment | 0x7be07c | 238 |
| expr_477 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x6db00, 8), (const, 0x2, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7be07c | 239 |
| expr_479 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x1000029d, 8), (unique, 0x100003ed, 8), (co... | — | — |
| stmt_480 | StmtNode | assignment | 0x7be07c | 240 |
| expr_481 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003f5, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7be07c | 241 |
| expr_483 | ExprNode | (unique, 0x10000555, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7be07c | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bde80 | (stack, 0x10, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (stack, 0x10, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 1 | 0x7bded4 | (unique, 0x2800, 1) = int_sless((const, 0xffc, 4), (ram, 0xe206f8, 4)) | (unique, 0x2800, 1) | (const, 0xffc, 4), (ram, 0xe206f8, 4) | inferred |
| 2 | 0x7bded4 | if ((unique, 0x2800, 1)) goto (ram, 0x7bdee0, 1) |  | (ram, 0x7bdee0, 1), (unique, 0x2800, 1) | inferred |
| 3 | 0x7bdedc | (unique, 0x2400, 1) = int_sless((const, 0x7fc, 4), (ram, 0xe206fc, 4)) | (unique, 0x2400, 1) | (const, 0x7fc, 4), (ram, 0xe206fc, 4) | inferred |
| 4 | 0x7bdedc | if ((unique, 0x2400, 1)) goto (ram, 0x7bdf2c, 1) |  | (ram, 0x7bdf2c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x7bdee0 | (unique, 0x31500, 1) = int_notequal((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 6 | 0x7bdee0 | if ((unique, 0x31500, 1)) goto (ram, 0x7bdf1c, 1) |  | (ram, 0x7bdf1c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x7bdee4 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 8 | 0x7bdee4 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x5a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x5a, 4) | inferred |
| 9 | 0x7bdee4 | (register, 0x50c0, 4) = indirect((register, 0x50c0, 4), (const, 0x5a, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x5a, 4) | inferred |
| 10 | 0x7bdee4 | (register, 0x50e0, 4) = indirect((register, 0x50e0, 4), (const, 0x5a, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x5a, 4) | inferred |
| 11 | 0x7bdee4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x5a, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x5a, 4) | inferred |
| 12 | 0x7bdee4 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x5a, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x5a, 4) | inferred |
| 13 | 0x7bdee4 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x5a, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x5a, 4) | inferred |
| 14 | 0x7bdee4 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x5a, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x5a, 4) | inferred |
| 15 | 0x7bdee4 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x5a, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x5a, 4) | inferred |
| 16 | 0x7bdee4 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x5a, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x5a, 4) | inferred |
| 17 | 0x7bdee4 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x5a, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x5a, 4) | inferred |
| 18 | 0x7bdee4 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x5a, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x5a, 4) | inferred |
| 19 | 0x7bdee4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x5a, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x5a, 4) | inferred |
| 20 | 0x7bdee4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x5a, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x7bdefc | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x100005ed, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x100005ed, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 22 | 0x7bdefc | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x64, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x64, 4) | inferred |
| 23 | 0x7bdefc | (register, 0x50c0, 4) = indirect((register, 0x50c0, 4), (const, 0x64, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x64, 4) | inferred |
| 24 | 0x7bdefc | (register, 0x50e0, 4) = indirect((register, 0x50e0, 4), (const, 0x64, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x64, 4) | inferred |
| 25 | 0x7bdefc | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x64, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x64, 4) | inferred |
| 26 | 0x7bdefc | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x64, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x64, 4) | inferred |
| 27 | 0x7bdefc | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x64, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x64, 4) | inferred |
| 28 | 0x7bdefc | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x64, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x64, 4) | inferred |
| 29 | 0x7bdefc | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x64, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x64, 4) | inferred |
| 30 | 0x7bdefc | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x64, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x64, 4) | inferred |
| 31 | 0x7bdefc | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x64, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x64, 4) | inferred |
| 32 | 0x7bdefc | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x64, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x64, 4) | inferred |
| 33 | 0x7bdefc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x64, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x64, 4) | inferred |
| 34 | 0x7bdefc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x64, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x64, 4) | inferred |
| 35 | 0x7bdefc | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 36 | 0x7bdefc | (unique, 0x100005ed, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 4)) | (unique, 0x100005ed, 8) | (unique, 0x10000065, 8), (const, 0x0, 4) | inferred |
| 37 | 0x7bdf00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7bdf00 | if ((unique, 0x31600, 1)) goto (ram, 0x7bdf1c, 1) |  | (ram, 0x7bdf1c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x7bdf14 | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x10000185, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x10000185, 8), (ram,... | inferred |
| 40 | 0x7bdf14 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x71, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x71, 4) | inferred |
| 41 | 0x7bdf14 | (register, 0x50c0, 4) = indirect((register, 0x50c0, 4), (const, 0x71, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x71, 4) | inferred |
| 42 | 0x7bdf14 | (register, 0x50e0, 4) = indirect((register, 0x50e0, 4), (const, 0x71, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x71, 4) | inferred |
| 43 | 0x7bdf14 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x71, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x71, 4) | inferred |
| 44 | 0x7bdf14 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x71, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x71, 4) | inferred |
| 45 | 0x7bdf14 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x71, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x71, 4) | inferred |
| 46 | 0x7bdf14 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x71, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x71, 4) | inferred |
| 47 | 0x7bdf14 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x71, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x71, 4) | inferred |
| 48 | 0x7bdf14 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x71, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x71, 4) | inferred |
| 49 | 0x7bdf14 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x71, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x71, 4) | inferred |
| 50 | 0x7bdf14 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x71, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x71, 4) | inferred |
| 51 | 0x7bdf14 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x71, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x71, 4) | inferred |
| 52 | 0x7bdf14 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x71, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x71, 4) | inferred |
| 53 | 0x7bdf14 | (unique, 0x10000185, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000185, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 54 | 0x7bdf18 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 55 | 0x7bdf18 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x73, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x73, 4) | inferred |
| 56 | 0x7bdf18 | (register, 0x50c0, 4) = indirect((register, 0x50c0, 4), (const, 0x73, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x73, 4) | inferred |
| 57 | 0x7bdf18 | (register, 0x50e0, 4) = indirect((register, 0x50e0, 4), (const, 0x73, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x73, 4) | inferred |
| 58 | 0x7bdf18 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x73, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x73, 4) | inferred |
| 59 | 0x7bdf18 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x73, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x73, 4) | inferred |
| 60 | 0x7bdf18 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x73, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x73, 4) | inferred |
| 61 | 0x7bdf18 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x73, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x73, 4) | inferred |
| 62 | 0x7bdf18 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x73, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x73, 4) | inferred |
| 63 | 0x7bdf18 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x73, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x73, 4) | inferred |
| 64 | 0x7bdf18 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x73, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x73, 4) | inferred |
| 65 | 0x7bdf18 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x73, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x73, 4) | inferred |
| 66 | 0x7bdf18 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x73, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x73, 4) | inferred |
| 67 | 0x7bdf18 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x73, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x73, 4) | inferred |
| 68 | 0x7bdf1c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 69 | 0x7bdf1c | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 70 | 0x7bdf1c | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 71 | 0x7bdf1c | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 72 | 0x7bdf1c | (ram, 0xdbd080, 4) = phi((ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (ram, 0xdbd080, 4), (ram, 0xdbd080, 4) | inferred |
| 73 | 0x7bdf1c | (ram, 0xdbd084, 4) = phi((ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (ram, 0xdbd084, 4), (ram, 0xdbd084, 4) | inferred |
| 74 | 0x7bdf1c | (ram, 0xdbd088, 4) = phi((ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (ram, 0xdbd088, 4), (ram, 0xdbd088, 4) | inferred |
| 75 | 0x7bdf1c | (ram, 0xdbd08c, 4) = phi((ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4) | inferred |
| 76 | 0x7bdf1c | (ram, 0xdbd09c, 1) = phi((ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1) | inferred |
| 77 | 0x7bdf1c | (ram, 0xdbd09d, 1) = phi((ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1) | inferred |
| 78 | 0x7bdf1c | (ram, 0xdbd09e, 1) = phi((ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1) | inferred |
| 79 | 0x7bdf24 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x7bdf28 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 81 | 0x7bdf2c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 82 | 0x7bdf2c | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 83 | 0x7bdf2c | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 84 | 0x7bdf2c | (ram, 0x98dfbc, 4) = phi((ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (ram, 0x98dfbc, 4) | inferred |
| 85 | 0x7bdf2c | (ram, 0xdbd080, 4) = phi((ram, 0xdbd080, 4), (ram, 0xdbd080, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (ram, 0xdbd080, 4) | inferred |
| 86 | 0x7bdf2c | (ram, 0xdbd084, 4) = phi((ram, 0xdbd084, 4), (ram, 0xdbd084, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (ram, 0xdbd084, 4) | inferred |
| 87 | 0x7bdf2c | (ram, 0xdbd088, 4) = phi((ram, 0xdbd088, 4), (ram, 0xdbd088, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (ram, 0xdbd088, 4) | inferred |
| 88 | 0x7bdf2c | (ram, 0xdbd08c, 4) = phi((ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (ram, 0xdbd08c, 4) | inferred |
| 89 | 0x7bdf2c | (ram, 0xdbd09c, 1) = phi((ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (ram, 0xdbd09c, 1) | inferred |
| 90 | 0x7bdf2c | (ram, 0xdbd09d, 1) = phi((ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (ram, 0xdbd09d, 1) | inferred |
| 91 | 0x7bdf2c | (ram, 0xdbd09e, 1) = phi((ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (ram, 0xdbd09e, 1) | inferred |
| 92 | 0x7bdf2c | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 93 | 0x7bdf2c | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 94 | 0x7bdf38 | (register, 0x40c0, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x40c0, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 95 | 0x7bdf3c | (register, 0x40b8, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x40b8, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 96 | 0x7bdf40 | (unique, 0x31500, 1) = int_equal((stack, 0x20, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0x20, 4), (const, 0x0, 4) | inferred |
| 97 | 0x7bdf40 | if ((unique, 0x31500, 1)) goto (ram, 0x7bdf94, 1) |  | (ram, 0x7bdf94, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x7bdf44 | (register, 0x108, 1) = int_equal((stack, 0x20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0x20, 4), (const, 0x1, 4) | inferred |
| 99 | 0x7bdf48 | if ((register, 0x108, 1)) goto (ram, 0x7bdfe4, 1) |  | (ram, 0x7bdfe4, 1), (register, 0x108, 1) | inferred |
| 100 | 0x7bdf60 | (register, 0x5080, 4) = copy((const, 0x3d23d70a, 4)) | (register, 0x5080, 4) | (const, 0x3d23d70a, 4) | inferred |
| 101 | 0x7bdf6c | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 102 | 0x7bdf70 | (register, 0x50a0, 4) = int2float((register, 0x4008, 4)) | (register, 0x50a0, 4) | (register, 0x4008, 4) | inferred |
| 103 | 0x7bdf74 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3d23d70a, 4) | inferred |
| 104 | 0x7bdf74 | (register, 0x50c0, 4) = float_add((ram, 0xdbd088, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (ram, 0xdbd088, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x7bdf78 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3d23d70a, 4) | inferred |
| 106 | 0x7bdf78 | (register, 0x5200, 4) = float_add((ram, 0xdbd08c, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (ram, 0xdbd08c, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x7bdf7c | (register, 0x50e0, 4) = trunc((register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4) | inferred |
| 108 | 0x7bdf80 | (register, 0x5220, 4) = trunc((register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4) | inferred |
| 109 | 0x7bdf84 | (register, 0x50e0, 4) = float_sub((register, 0x50c0, 4), (unique, 0x100005fd, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (unique, 0x100005fd, 4) | inferred |
| 110 | 0x7bdf84 | (unique, 0x100005fd, 4) = cast((register, 0x50e0, 4)) | (unique, 0x100005fd, 4) | (register, 0x50e0, 4) | inferred |
| 111 | 0x7bdf88 | (register, 0x50c0, 4) = float_sub((register, 0x5200, 4), (unique, 0x10000601, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (unique, 0x10000601, 4) | inferred |
| 112 | 0x7bdf88 | (unique, 0x10000601, 4) = cast((register, 0x5220, 4)) | (unique, 0x10000601, 4) | (register, 0x5220, 4) | inferred |
| 113 | 0x7bdf8c | (register, 0x4060, 4) = copy((const, 0x5a000000, 4)) | (register, 0x4060, 4) | (const, 0x5a000000, 4) | inferred |
| 114 | 0x7bdf90 | branch((ram, 0x7bdff0, 1)) |  | (ram, 0x7bdff0, 1) | inferred |
| 115 | 0x7bdf9c | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 116 | 0x7bdfa0 | (register, 0x50a0, 4) = int2float((register, 0x4008, 4)) | (register, 0x50a0, 4) | (register, 0x4008, 4) | inferred |
| 117 | 0x7bdfac | (register, 0x5080, 4) = copy((const, 0x3da3d70a, 4)) | (register, 0x5080, 4) | (const, 0x3da3d70a, 4) | inferred |
| 118 | 0x7bdfb8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3da3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3da3d70a, 4) | inferred |
| 119 | 0x7bdfb8 | (register, 0x50c0, 4) = float_add((ram, 0xdbd080, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (ram, 0xdbd080, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x7bdfc8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3da3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3da3d70a, 4) | inferred |
| 121 | 0x7bdfc8 | (register, 0x5200, 4) = float_add((ram, 0xdbd084, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (ram, 0xdbd084, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x7bdfcc | (register, 0x50e0, 4) = trunc((register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4) | inferred |
| 123 | 0x7bdfd0 | (register, 0x50e0, 4) = float_sub((register, 0x50c0, 4), (unique, 0x100005f5, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (unique, 0x100005f5, 4) | inferred |
| 124 | 0x7bdfd0 | (unique, 0x100005f5, 4) = cast((register, 0x50e0, 4)) | (unique, 0x100005f5, 4) | (register, 0x50e0, 4) | inferred |
| 125 | 0x7bdfd4 | (register, 0x50c0, 4) = trunc((register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4) | inferred |
| 126 | 0x7bdfd8 | (register, 0x50c0, 4) = float_sub((register, 0x5200, 4), (unique, 0x100005f9, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (unique, 0x100005f9, 4) | inferred |
| 127 | 0x7bdfd8 | (unique, 0x100005f9, 4) = cast((register, 0x50c0, 4)) | (unique, 0x100005f9, 4) | (register, 0x50c0, 4) | inferred |
| 128 | 0x7bdfdc | (unique, 0x4fd00, 4) = int_left((ram, 0x98dfbc, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (ram, 0x98dfbc, 4), (const, 0x18, 4) | inferred |
| 129 | 0x7bdfe0 | branch((ram, 0x7bdff0, 1)) |  | (ram, 0x7bdff0, 1) | inferred |
| 130 | 0x7bdfe4 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x7bdff0 | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 132 | 0x7bdff0 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 133 | 0x7bdff0 | (register, 0x50a0, 4) = int2float((register, 0x4008, 4)) | (register, 0x50a0, 4) | (register, 0x4008, 4) | inferred |
| 134 | 0x7bdff0 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 135 | 0x7bdff0 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 136 | 0x7bdff0 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x4fd00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (unique, 0x4fd00, 4) | inferred |
| 137 | 0x7be000 | (unique, 0x79a00, 4) = (stack, 0x8, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (stack, 0x8, 4), (register, 0x4008, 4) | exact |
| 138 | 0x7be014 | (register, 0x5020, 4) = float_add((register, 0x40c0, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 139 | 0x7be018 | (register, 0x5040, 4) = float_add((register, 0x40b8, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 140 | 0x7be01c | (register, 0x5000, 4) = float_add((stack, 0x10, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (stack, 0x10, 4), (const, 0x0, 4) | inferred |
| 141 | 0x7be020 | (register, 0x5240, 4) = int2float((stack, 0x8, 4)) | (register, 0x5240, 4) | (stack, 0x8, 4) | inferred |
| 142 | 0x7be038 | (unique, 0x6db00, 8) = int_sext((ram, 0xe206fc, 4)) | (unique, 0x6db00, 8) | (ram, 0xe206fc, 4) | inferred |
| 143 | 0x7be038 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 144 | 0x7be038 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7be038 | (register, 0x4070, 8) = ptradd((unique, 0x100001ad, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (register, 0x4070, 8) | (unique, 0x100001ad, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 146 | 0x7be03c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (const, 0xc0e00000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0xc0e00000, 4) | inferred |
| 147 | 0x7be040 | (unique, 0x4100, 1) = int_sless((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x4100, 1) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 148 | 0x7be040 | (register, 0x5200, 4) = copy((const, 0xc0e00000, 4)) | (register, 0x5200, 4) | (const, 0xc0e00000, 4) | inferred |
| 149 | 0x7be040 | if ((unique, 0x4100, 1)) goto (ram, 0x7be044, 1) |  | (ram, 0x7be044, 1), (unique, 0x4100, 1) | inferred |
| 150 | 0x7be040 | (register, 0x5200, 4) = copy((const, 0x40e00000, 4)) | (register, 0x5200, 4) | (const, 0x40e00000, 4) | inferred |
| 151 | 0x7be044 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 152 | 0x7be044 | (register, 0x5220, 4) = int_zext((ram, 0xdbd09c, 1)) | (register, 0x5220, 4) | (ram, 0xdbd09c, 1) | inferred |
| 153 | 0x7be048 | (unique, 0x79a00, 4) = (stack, 0x0, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (stack, 0x0, 4), (register, 0x4000, 4) | exact |
| 154 | 0x7be04c | (register, 0x52a0, 4) = int2float((stack, 0x0, 4)) | (register, 0x52a0, 4) | (stack, 0x0, 4) | inferred |
| 155 | 0x7be058 | *((unique, 0x10000535, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000535, 8), (register, 0x5060, 4) | exact |
| 156 | 0x7be058 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 157 | 0x7be058 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x146, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x146, 4) | inferred |
| 158 | 0x7be058 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x148, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x148, 4) | inferred |
| 159 | 0x7be058 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x146, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x146, 4) | inferred |
| 160 | 0x7be058 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x148, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x148, 4) | inferred |
| 161 | 0x7be058 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x146, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x146, 4) | inferred |
| 162 | 0x7be058 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x148, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x148, 4) | inferred |
| 163 | 0x7be058 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x146, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x146, 4) | inferred |
| 164 | 0x7be058 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x148, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x148, 4) | inferred |
| 165 | 0x7be058 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x146, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x146, 4) | inferred |
| 166 | 0x7be058 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x148, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x148, 4) | inferred |
| 167 | 0x7be058 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x146, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x146, 4) | inferred |
| 168 | 0x7be058 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x148, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x148, 4) | inferred |
| 169 | 0x7be058 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x146, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x146, 4) | inferred |
| 170 | 0x7be058 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x148, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x148, 4) | inferred |
| 171 | 0x7be058 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x146, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x146, 4) | inferred |
| 172 | 0x7be058 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x148, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x148, 4) | inferred |
| 173 | 0x7be058 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 174 | 0x7be058 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7be058 | (unique, 0x10000385, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7be058 | (unique, 0x1000038d, 8) = ptradd((unique, 0x1000025d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000025d, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 177 | 0x7be058 | (unique, 0x10000395, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7be058 | (unique, 0x10000535, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7be058 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000395, 8), (const, 0x4, 8) | inferred |
| 180 | 0x7be060 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 181 | 0x7be060 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x150, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x150, 4) | inferred |
| 182 | 0x7be060 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x150, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x150, 4) | inferred |
| 183 | 0x7be060 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x150, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x150, 4) | inferred |
| 184 | 0x7be060 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x150, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x150, 4) | inferred |
| 185 | 0x7be060 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x150, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x150, 4) | inferred |
| 186 | 0x7be060 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x150, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x150, 4) | inferred |
| 187 | 0x7be060 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x150, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x150, 4) | inferred |
| 188 | 0x7be060 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x150, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x150, 4) | inferred |
| 189 | 0x7be060 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 190 | 0x7be060 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7be060 | (unique, 0x100003a5, 8) = ptradd((unique, 0x1000026d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000026d, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 192 | 0x7be060 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7be060 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ad, 8), (const, 0x8, 8) | inferred |
| 194 | 0x7be064 | (register, 0x5020, 4) = int_zext((ram, 0xdbd09d, 1)) | (register, 0x5020, 4) | (ram, 0xdbd09d, 1) | inferred |
| 195 | 0x7be068 | (unique, 0x79a00, 4) = (register, 0x4020, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 196 | 0x7be06c | (unique, 0x79a00, 4) = (register, 0x4028, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4028, 4), (register, 0x4008, 4) | exact |
| 197 | 0x7be070 | (register, 0x50a0, 4) = int_zext((ram, 0xdbd09e, 1)) | (register, 0x50a0, 4) | (ram, 0xdbd09e, 1) | inferred |
| 198 | 0x7be074 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 199 | 0x7be074 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x162, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x162, 4) | inferred |
| 200 | 0x7be074 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x162, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x162, 4) | inferred |
| 201 | 0x7be074 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x162, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x162, 4) | inferred |
| 202 | 0x7be074 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x162, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x162, 4) | inferred |
| 203 | 0x7be074 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x162, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x162, 4) | inferred |
| 204 | 0x7be074 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x162, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x162, 4) | inferred |
| 205 | 0x7be074 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x162, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x162, 4) | inferred |
| 206 | 0x7be074 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x162, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x162, 4) | inferred |
| 207 | 0x7be074 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 208 | 0x7be074 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 209 | 0x7be074 | (unique, 0x100003bd, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100003bd, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 210 | 0x7be074 | (unique, 0x100003c5, 8) = ptradd((unique, 0x1000027d, 8), (unique, 0x100003bd, 8), (const, 0x24, 8)) | (unique, 0x100003c5, 8) | (unique, 0x1000027d, 8), (unique, 0x100003bd, 8), (const, 0x24, 8) | inferred |
| 211 | 0x7be074 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7be074 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cd, 8), (const, 0x8, 8) | inferred |
| 213 | 0x7be078 | (register, 0x5040, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5040, 4) | (unique, 0x79a00, 4) | inferred |
| 214 | 0x7be07c | *((unique, 0x100005c5, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c5, 8), (register, 0x52a0, 4) | exact |
| 215 | 0x7be07c | *((unique, 0x282500, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5240, 4) | exact |
| 216 | 0x7be07c | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x169, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x169, 4) | inferred |
| 217 | 0x7be07c | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x16b, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x16b, 4) | inferred |
| 218 | 0x7be07c | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x169, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x169, 4) | inferred |
| 219 | 0x7be07c | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x16b, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x16b, 4) | inferred |
| 220 | 0x7be07c | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x169, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x169, 4) | inferred |
| 221 | 0x7be07c | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x16b, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x16b, 4) | inferred |
| 222 | 0x7be07c | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x169, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x169, 4) | inferred |
| 223 | 0x7be07c | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x16b, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x16b, 4) | inferred |
| 224 | 0x7be07c | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x169, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x169, 4) | inferred |
| 225 | 0x7be07c | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x16b, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x16b, 4) | inferred |
| 226 | 0x7be07c | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x169, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x169, 4) | inferred |
| 227 | 0x7be07c | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x16b, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x16b, 4) | inferred |
| 228 | 0x7be07c | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x169, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x169, 4) | inferred |
| 229 | 0x7be07c | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x16b, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x16b, 4) | inferred |
| 230 | 0x7be07c | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x169, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x169, 4) | inferred |
| 231 | 0x7be07c | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x16b, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x16b, 4) | inferred |
| 232 | 0x7be07c | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 233 | 0x7be07c | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 234 | 0x7be07c | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7be07c | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7be07c | (unique, 0x100003dd, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x100003dd, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 237 | 0x7be07c | (unique, 0xef00, 8) = ptradd((unique, 0x1000028d, 8), (unique, 0x100003dd, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028d, 8), (unique, 0x100003dd, 8), (const, 0x24, 8) | inferred |
| 238 | 0x7be07c | (unique, 0x100003ed, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x100003ed, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 239 | 0x7be07c | (unique, 0x100003f5, 8) = ptradd((unique, 0x1000029d, 8), (unique, 0x100003ed, 8), (const, 0x24, 8)) | (unique, 0x100003f5, 8) | (unique, 0x1000029d, 8), (unique, 0x100003ed, 8), (const, 0x24, 8) | inferred |
| 240 | 0x7be07c | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003f5, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7be07c | (unique, 0x10000555, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7be07c | (unique, 0x282500, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003fd, 8), (const, 0x4, 8) | inferred |
| 243 | 0x7be07c | (unique, 0x100005c5, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (unique, 0x10000555, 8), (const, 0x0, 8) | inferred |
| 244 | 0x7be080 | (register, 0x5240, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5240, 4) | (unique, 0x79a00, 4) | inferred |
| 245 | 0x7be084 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 246 | 0x7be084 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x172, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x172, 4) | inferred |
| 247 | 0x7be084 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x172, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x172, 4) | inferred |
| 248 | 0x7be084 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x172, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x172, 4) | inferred |
| 249 | 0x7be084 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x172, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x172, 4) | inferred |
| 250 | 0x7be084 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x172, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x172, 4) | inferred |
| 251 | 0x7be084 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x172, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x172, 4) | inferred |
| 252 | 0x7be084 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x172, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x172, 4) | inferred |
| 253 | 0x7be084 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x172, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x172, 4) | inferred |
| 254 | 0x7be084 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 255 | 0x7be084 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7be084 | (unique, 0x1000040d, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x1000040d, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 257 | 0x7be084 | (unique, 0x10000415, 8) = ptradd((unique, 0x100002ad, 8), (unique, 0x1000040d, 8), (const, 0x24, 8)) | (unique, 0x10000415, 8) | (unique, 0x100002ad, 8), (unique, 0x1000040d, 8), (const, 0x24, 8) | inferred |
| 258 | 0x7be084 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7be084 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041d, 8), (const, 0x8, 8) | inferred |
| 260 | 0x7be088 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 261 | 0x7be08c | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 262 | 0x7be090 | (register, 0x5200, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5200, 4) | (unique, 0x79a00, 4) | inferred |
| 263 | 0x7be094 | (unique, 0x74a00, 2) = (unique, 0x10000059, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x10000059, 2), (const, 0x1, 2) | exact |
| 264 | 0x7be098 | (unique, 0xb700, 8) = int_sext((ram, 0xe206f8, 4)) | (unique, 0xb700, 8) | (ram, 0xe206f8, 4) | inferred |
| 265 | 0x7be098 | (unique, 0x1000018d, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000018d, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 266 | 0x7be098 | (unique, 0x22800, 8) = ptradd((unique, 0x1000018d, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (unique, 0x1000018d, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 267 | 0x7be09c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 268 | 0x7be09c | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x7be0a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 270 | 0x7be0a0 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x7be0a4 | *((unique, 0x1000056d, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056d, 8), (register, 0x50e0, 4) | exact |
| 272 | 0x7be0a4 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 273 | 0x7be0a4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x198, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x198, 4) | inferred |
| 274 | 0x7be0a4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x19a, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x19a, 4) | inferred |
| 275 | 0x7be0a4 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x198, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x198, 4) | inferred |
| 276 | 0x7be0a4 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x19a, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x19a, 4) | inferred |
| 277 | 0x7be0a4 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x198, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x198, 4) | inferred |
| 278 | 0x7be0a4 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x19a, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x19a, 4) | inferred |
| 279 | 0x7be0a4 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x198, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x198, 4) | inferred |
| 280 | 0x7be0a4 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x19a, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x19a, 4) | inferred |
| 281 | 0x7be0a4 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x198, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x198, 4) | inferred |
| 282 | 0x7be0a4 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x19a, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x19a, 4) | inferred |
| 283 | 0x7be0a4 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x198, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x198, 4) | inferred |
| 284 | 0x7be0a4 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x19a, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x19a, 4) | inferred |
| 285 | 0x7be0a4 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x198, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x198, 4) | inferred |
| 286 | 0x7be0a4 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x19a, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x19a, 4) | inferred |
| 287 | 0x7be0a4 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x198, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x198, 4) | inferred |
| 288 | 0x7be0a4 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x19a, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x19a, 4) | inferred |
| 289 | 0x7be0a4 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 290 | 0x7be0a4 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 291 | 0x7be0a4 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7be0a4 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 293 | 0x7be0a4 | (unique, 0x1000042d, 8) = ptradd((unique, 0x100002bd, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x1000042d, 8) | (unique, 0x100002bd, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 294 | 0x7be0a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000042d, 8), (const, 0x1c, 8) | inferred |
| 295 | 0x7be0a4 | (unique, 0x1000043d, 8) = ptradd((unique, 0x100002cd, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x1000043d, 8) | (unique, 0x100002cd, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 296 | 0x7be0a4 | (unique, 0x10000445, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x1c, 8)) | (unique, 0x10000445, 8) | (unique, 0x1000043d, 8), (const, 0x1c, 8) | inferred |
| 297 | 0x7be0a4 | (unique, 0x1000056d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7be0a4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000445, 8), (const, 0x4, 8) | inferred |
| 299 | 0x7be0a8 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5080, 4) | inferred |
| 300 | 0x7be0a8 | (register, 0x50e0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 301 | 0x7be0ac | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 302 | 0x7be0ac | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 303 | 0x7be0b0 | (unique, 0x10000605, 4) = (const, 0x10a, 4)((register, 0x5220, 4)) | (unique, 0x10000605, 4) | (const, 0x10a, 4), (register, 0x5220, 4) | inferred |
| 304 | 0x7be0b0 | (register, 0x50c0, 4) = cast((unique, 0x10000605, 4)) | (register, 0x50c0, 4) | (unique, 0x10000605, 4) | inferred |
| 305 | 0x7be0b4 | *((unique, 0x22800, 8)) = (unique, 0x10000059, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x10000059, 2) | exact |
| 306 | 0x7be0b4 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1a2, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1a2, 4) | inferred |
| 307 | 0x7be0b4 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1a2, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1a2, 4) | inferred |
| 308 | 0x7be0b4 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1a2, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1a2, 4) | inferred |
| 309 | 0x7be0b4 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1a2, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1a2, 4) | inferred |
| 310 | 0x7be0b4 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1a2, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1a2, 4) | inferred |
| 311 | 0x7be0b4 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x1a2, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x1a2, 4) | inferred |
| 312 | 0x7be0b4 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x1a2, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x1a2, 4) | inferred |
| 313 | 0x7be0b4 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x1a2, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x1a2, 4) | inferred |
| 314 | 0x7be0b8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 315 | 0x7be0b8 | (unique, 0x10000059, 2) = subpiece((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x10000059, 2) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 316 | 0x7be0b8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1a5, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1a5, 4) | inferred |
| 317 | 0x7be0b8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1a5, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1a5, 4) | inferred |
| 318 | 0x7be0b8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1a5, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1a5, 4) | inferred |
| 319 | 0x7be0b8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1a5, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1a5, 4) | inferred |
| 320 | 0x7be0b8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1a5, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1a5, 4) | inferred |
| 321 | 0x7be0b8 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x1a5, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x1a5, 4) | inferred |
| 322 | 0x7be0b8 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x1a5, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x1a5, 4) | inferred |
| 323 | 0x7be0b8 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x1a5, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x1a5, 4) | inferred |
| 324 | 0x7be0b8 | (unique, 0x1000019d, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000019d, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 325 | 0x7be0b8 | (unique, 0x100002dd, 8) = (unique, 0xb700, 8) + (const, 0x1, 8) | (unique, 0x100002dd, 8) | (unique, 0xb700, 8), (const, 0x1, 8) | exact |
| 326 | 0x7be0b8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000019d, 8), (unique, 0x100002dd, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019d, 8), (unique, 0x100002dd, 8), (const, 0x2, 8) | inferred |
| 327 | 0x7be0bc | (unique, 0x74c00, 2) = (unique, 0x10000059, 2) + (const, 0x2, 2) | (unique, 0x74c00, 2) | (unique, 0x10000059, 2), (const, 0x2, 2) | exact |
| 328 | 0x7be0c0 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x2, 4) | exact |
| 329 | 0x7be0c4 | (unique, 0x10000609, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000609, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 330 | 0x7be0c4 | (register, 0x5020, 4) = cast((unique, 0x10000609, 4)) | (register, 0x5020, 4) | (unique, 0x10000609, 4) | inferred |
| 331 | 0x7be0c8 | *((unique, 0x1000057d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000057d, 8), (register, 0x5000, 4) | exact |
| 332 | 0x7be0c8 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 333 | 0x7be0c8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1b6, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1b6, 4) | inferred |
| 334 | 0x7be0c8 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1b8, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1b8, 4) | inferred |
| 335 | 0x7be0c8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1b6, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1b6, 4) | inferred |
| 336 | 0x7be0c8 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1b8, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1b8, 4) | inferred |
| 337 | 0x7be0c8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1b6, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1b6, 4) | inferred |
| 338 | 0x7be0c8 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1b8, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1b8, 4) | inferred |
| 339 | 0x7be0c8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1b6, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1b6, 4) | inferred |
| 340 | 0x7be0c8 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1b8, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1b8, 4) | inferred |
| 341 | 0x7be0c8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1b6, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1b6, 4) | inferred |
| 342 | 0x7be0c8 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1b8, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1b8, 4) | inferred |
| 343 | 0x7be0c8 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x1b6, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x1b6, 4) | inferred |
| 344 | 0x7be0c8 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x1b8, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x1b8, 4) | inferred |
| 345 | 0x7be0c8 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x1b6, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x1b6, 4) | inferred |
| 346 | 0x7be0c8 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x1b8, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x1b8, 4) | inferred |
| 347 | 0x7be0c8 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x1b6, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x1b6, 4) | inferred |
| 348 | 0x7be0c8 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x1b8, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x1b8, 4) | inferred |
| 349 | 0x7be0c8 | (unique, 0x10000165, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000165, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 350 | 0x7be0c8 | (unique, 0x10000175, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000175, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 351 | 0x7be0c8 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7be0c8 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 353 | 0x7be0c8 | (unique, 0x10000455, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x10000455, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 354 | 0x7be0c8 | (unique, 0x1000045d, 8) = ptradd((unique, 0x100002ed, 8), (unique, 0x10000455, 8), (const, 0x24, 8)) | (unique, 0x1000045d, 8) | (unique, 0x100002ed, 8), (unique, 0x10000455, 8), (const, 0x24, 8) | inferred |
| 355 | 0x7be0c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000045d, 8), (const, 0x1c, 8) | inferred |
| 356 | 0x7be0c8 | (unique, 0x1000046d, 8) = (unique, 0x6db00, 8) + (const, 0x2, 8) | (unique, 0x1000046d, 8) | (unique, 0x6db00, 8), (const, 0x2, 8) | exact |
| 357 | 0x7be0c8 | (unique, 0x10000475, 8) = ptradd((unique, 0x100002fd, 8), (unique, 0x1000046d, 8), (const, 0x24, 8)) | (unique, 0x10000475, 8) | (unique, 0x100002fd, 8), (unique, 0x1000046d, 8), (const, 0x24, 8) | inferred |
| 358 | 0x7be0c8 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x1c, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000475, 8), (const, 0x1c, 8) | inferred |
| 359 | 0x7be0c8 | (unique, 0x1000057d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7be0c8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000047d, 8), (const, 0x4, 8) | inferred |
| 361 | 0x7be0cc | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f13b646, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (const, 0x3f13b646, 4) | inferred |
| 362 | 0x7be0d0 | (unique, 0x22f00, 4) = (ram, 0xe206fc, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206fc, 4), (const, 0x3, 4) | exact |
| 363 | 0x7be0d4 | (unique, 0x22f00, 4) = (ram, 0xe206f8, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (ram, 0xe206f8, 4), (const, 0x3, 4) | exact |
| 364 | 0x7be0d8 | (unique, 0x1000060d, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x1000060d, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 365 | 0x7be0d8 | (register, 0x50a0, 4) = cast((unique, 0x1000060d, 4)) | (register, 0x50a0, 4) | (unique, 0x1000060d, 4) | inferred |
| 366 | 0x7be0dc | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 367 | 0x7be0dc | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 368 | 0x7be0dc | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1d2, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1d2, 4) | inferred |
| 369 | 0x7be0dc | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1d2, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1d2, 4) | inferred |
| 370 | 0x7be0dc | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1d2, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1d2, 4) | inferred |
| 371 | 0x7be0dc | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1d2, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1d2, 4) | inferred |
| 372 | 0x7be0dc | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1d2, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1d2, 4) | inferred |
| 373 | 0x7be0dc | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x1d2, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x1d2, 4) | inferred |
| 374 | 0x7be0dc | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x1d2, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x1d2, 4) | inferred |
| 375 | 0x7be0dc | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x1d2, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x1d2, 4) | inferred |
| 376 | 0x7be0dc | (unique, 0x10000195, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000195, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 377 | 0x7be0dc | (unique, 0xe300, 8) = ptradd((unique, 0x10000195, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000195, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 378 | 0x7be0e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f13b646, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f13b646, 4) | inferred |
| 379 | 0x7be0e4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 380 | 0x7be0e8 | (register, 0x5260, 4) = int2float((register, 0x4020, 4)) | (register, 0x5260, 4) | (register, 0x4020, 4) | inferred |
| 381 | 0x7be0ec | (register, 0x5280, 4) = int2float((register, 0x4028, 4)) | (register, 0x5280, 4) | (register, 0x4028, 4) | inferred |
| 382 | 0x7be0f0 | *((unique, 0x1000058d, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058d, 8), (register, 0x5040, 4) | exact |
| 383 | 0x7be0f0 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 384 | 0x7be0f0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1e5, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1e5, 4) | inferred |
| 385 | 0x7be0f0 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x1e7, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x1e7, 4) | inferred |
| 386 | 0x7be0f0 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1e5, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1e5, 4) | inferred |
| 387 | 0x7be0f0 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x1e7, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x1e7, 4) | inferred |
| 388 | 0x7be0f0 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1e5, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1e5, 4) | inferred |
| 389 | 0x7be0f0 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x1e7, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x1e7, 4) | inferred |
| 390 | 0x7be0f0 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1e5, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1e5, 4) | inferred |
| 391 | 0x7be0f0 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x1e7, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x1e7, 4) | inferred |
| 392 | 0x7be0f0 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1e5, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1e5, 4) | inferred |
| 393 | 0x7be0f0 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x1e7, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x1e7, 4) | inferred |
| 394 | 0x7be0f0 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x1e5, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x1e5, 4) | inferred |
| 395 | 0x7be0f0 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x1e7, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x1e7, 4) | inferred |
| 396 | 0x7be0f0 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x1e5, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x1e5, 4) | inferred |
| 397 | 0x7be0f0 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x1e7, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x1e7, 4) | inferred |
| 398 | 0x7be0f0 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x1e5, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x1e5, 4) | inferred |
| 399 | 0x7be0f0 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x1e7, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x1e7, 4) | inferred |
| 400 | 0x7be0f0 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 401 | 0x7be0f0 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 402 | 0x7be0f0 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 403 | 0x7be0f0 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 404 | 0x7be0f0 | (unique, 0x1000048d, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x1000048d, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 405 | 0x7be0f0 | (unique, 0x10000495, 8) = ptradd((unique, 0x1000030d, 8), (unique, 0x1000048d, 8), (const, 0x24, 8)) | (unique, 0x10000495, 8) | (unique, 0x1000030d, 8), (unique, 0x1000048d, 8), (const, 0x24, 8) | inferred |
| 406 | 0x7be0f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000495, 8), (const, 0x1c, 8) | inferred |
| 407 | 0x7be0f0 | (unique, 0x100004a5, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100004a5, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 408 | 0x7be0f0 | (unique, 0x100004ad, 8) = ptradd((unique, 0x1000031d, 8), (unique, 0x100004a5, 8), (const, 0x24, 8)) | (unique, 0x100004ad, 8) | (unique, 0x1000031d, 8), (unique, 0x100004a5, 8), (const, 0x24, 8) | inferred |
| 409 | 0x7be0f0 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x1c, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100004ad, 8), (const, 0x1c, 8) | inferred |
| 410 | 0x7be0f0 | (unique, 0x1000058d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000058d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7be0f0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004b5, 8), (const, 0x4, 8) | inferred |
| 412 | 0x7be0f8 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f13b646, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x3f13b646, 4) | inferred |
| 413 | 0x7be0fc | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 414 | 0x7be100 | (unique, 0x5a100, 4) = int_or((register, 0x4060, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (register, 0x4060, 4), (register, 0x4040, 4) | inferred |
| 415 | 0x7be11c | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 416 | 0x7be120 | (unique, 0x7d00, 4) = int_left((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 417 | 0x7be120 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 418 | 0x7be124 | (unique, 0x7d00, 4) = int_left((register, 0x4050, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4050, 4), (const, 0x10, 4) | inferred |
| 419 | 0x7be124 | (unique, 0x10000611, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x10000611, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 420 | 0x7be124 | (unique, 0x5a100, 4) = cast((unique, 0x10000611, 4)) | (unique, 0x5a100, 4) | (unique, 0x10000611, 4) | inferred |
| 421 | 0x7be128 | *((unique, 0x100005cd, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cd, 8), (register, 0x5260, 4) | exact |
| 422 | 0x7be128 | *((unique, 0x282500, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5280, 4) | exact |
| 423 | 0x7be128 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x21c, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x21c, 4) | inferred |
| 424 | 0x7be128 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x21e, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x21e, 4) | inferred |
| 425 | 0x7be128 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x21c, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x21c, 4) | inferred |
| 426 | 0x7be128 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x21e, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x21e, 4) | inferred |
| 427 | 0x7be128 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x21c, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x21c, 4) | inferred |
| 428 | 0x7be128 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x21e, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x21e, 4) | inferred |
| 429 | 0x7be128 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x21c, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x21c, 4) | inferred |
| 430 | 0x7be128 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x21e, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x21e, 4) | inferred |
| 431 | 0x7be128 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x21c, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x21c, 4) | inferred |
| 432 | 0x7be128 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x21e, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x21e, 4) | inferred |
| 433 | 0x7be128 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x21c, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x21c, 4) | inferred |
| 434 | 0x7be128 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x21e, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x21e, 4) | inferred |
| 435 | 0x7be128 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x21c, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x21c, 4) | inferred |
| 436 | 0x7be128 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x21e, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x21e, 4) | inferred |
| 437 | 0x7be128 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x21c, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x21c, 4) | inferred |
| 438 | 0x7be128 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x21e, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x21e, 4) | inferred |
| 439 | 0x7be128 | (ram, 0xe206f8, 4) = indirect((unique, 0x22f00, 4), (const, 0x21c, 4)) | (ram, 0xe206f8, 4) | (unique, 0x22f00, 4), (const, 0x21c, 4) | inferred |
| 440 | 0x7be128 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x21e, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x21e, 4) | inferred |
| 441 | 0x7be128 | (ram, 0xe206fc, 4) = indirect((unique, 0x22f00, 4), (const, 0x21c, 4)) | (ram, 0xe206fc, 4) | (unique, 0x22f00, 4), (const, 0x21c, 4) | inferred |
| 442 | 0x7be128 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x21e, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x21e, 4) | inferred |
| 443 | 0x7be128 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 444 | 0x7be128 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 445 | 0x7be128 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 446 | 0x7be128 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 447 | 0x7be128 | (unique, 0x100004c5, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100004c5, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 448 | 0x7be128 | (unique, 0xef00, 8) = ptradd((unique, 0x1000032d, 8), (unique, 0x100004c5, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x1000032d, 8), (unique, 0x100004c5, 8), (const, 0x24, 8) | inferred |
| 449 | 0x7be128 | (unique, 0x100004d5, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x100004d5, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 450 | 0x7be128 | (unique, 0x100004dd, 8) = ptradd((unique, 0x1000033d, 8), (unique, 0x100004d5, 8), (const, 0x24, 8)) | (unique, 0x100004dd, 8) | (unique, 0x1000033d, 8), (unique, 0x100004d5, 8), (const, 0x24, 8) | inferred |
| 451 | 0x7be128 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x100004dd, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7be128 | (unique, 0x1000059d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 453 | 0x7be128 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004e5, 8), (const, 0x4, 8) | inferred |
| 454 | 0x7be128 | (unique, 0x100005cd, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (unique, 0x1000059d, 8), (const, 0x0, 8) | inferred |
| 455 | 0x7be12c | *((unique, 0x100005d5, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x100005d5, 8), (unique, 0x5a100, 4) | exact |
| 456 | 0x7be12c | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x220, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x220, 4) | inferred |
| 457 | 0x7be12c | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x220, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x220, 4) | inferred |
| 458 | 0x7be12c | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x220, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x220, 4) | inferred |
| 459 | 0x7be12c | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x220, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x220, 4) | inferred |
| 460 | 0x7be12c | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x220, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x220, 4) | inferred |
| 461 | 0x7be12c | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x220, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x220, 4) | inferred |
| 462 | 0x7be12c | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x220, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x220, 4) | inferred |
| 463 | 0x7be12c | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x220, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x220, 4) | inferred |
| 464 | 0x7be12c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x220, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x220, 4) | inferred |
| 465 | 0x7be12c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x220, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x220, 4) | inferred |
| 466 | 0x7be12c | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 467 | 0x7be12c | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 468 | 0x7be12c | (unique, 0x100004f5, 8) = ptradd((unique, 0x1000034d, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x100004f5, 8) | (unique, 0x1000034d, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 469 | 0x7be12c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f5, 8), (const, 0x18, 8) | inferred |
| 470 | 0x7be12c | (unique, 0x100005ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x7be12c | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100005ad, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (unique, 0x100005ad, 8), (const, 0x0, 8) | inferred |
| 472 | 0x7be130 | *((unique, 0x100005dd, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x100005dd, 8), (unique, 0x5a100, 4) | exact |
| 473 | 0x7be130 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x222, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x222, 4) | inferred |
| 474 | 0x7be130 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x222, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x222, 4) | inferred |
| 475 | 0x7be130 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x222, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x222, 4) | inferred |
| 476 | 0x7be130 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x222, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x222, 4) | inferred |
| 477 | 0x7be130 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x222, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x222, 4) | inferred |
| 478 | 0x7be130 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x222, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x222, 4) | inferred |
| 479 | 0x7be130 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x222, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x222, 4) | inferred |
| 480 | 0x7be130 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x222, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x222, 4) | inferred |
| 481 | 0x7be130 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x222, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x222, 4) | inferred |
| 482 | 0x7be130 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x222, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x222, 4) | inferred |
| 483 | 0x7be130 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 484 | 0x7be130 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7be130 | (unique, 0x10000505, 8) = (unique, 0x6db00, 8) + (const, 0x1, 8) | (unique, 0x10000505, 8) | (unique, 0x6db00, 8), (const, 0x1, 8) | exact |
| 486 | 0x7be130 | (unique, 0x1000050d, 8) = ptradd((unique, 0x1000035d, 8), (unique, 0x10000505, 8), (const, 0x24, 8)) | (unique, 0x1000050d, 8) | (unique, 0x1000035d, 8), (unique, 0x10000505, 8), (const, 0x24, 8) | inferred |
| 487 | 0x7be130 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050d, 8), (const, 0x18, 8) | inferred |
| 488 | 0x7be130 | (unique, 0x100005b5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x7be130 | (unique, 0x100005dd, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x100005dd, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 490 | 0x7be134 | *((unique, 0x100005e5, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x100005e5, 8), (unique, 0x5a100, 4) | exact |
| 491 | 0x7be134 | (ram, 0x98dfbc, 4) = indirect((ram, 0x98dfbc, 4), (const, 0x224, 4)) | (ram, 0x98dfbc, 4) | (ram, 0x98dfbc, 4), (const, 0x224, 4) | inferred |
| 492 | 0x7be134 | (ram, 0xdbd080, 4) = indirect((ram, 0xdbd080, 4), (const, 0x224, 4)) | (ram, 0xdbd080, 4) | (ram, 0xdbd080, 4), (const, 0x224, 4) | inferred |
| 493 | 0x7be134 | (ram, 0xdbd084, 4) = indirect((ram, 0xdbd084, 4), (const, 0x224, 4)) | (ram, 0xdbd084, 4) | (ram, 0xdbd084, 4), (const, 0x224, 4) | inferred |
| 494 | 0x7be134 | (ram, 0xdbd088, 4) = indirect((ram, 0xdbd088, 4), (const, 0x224, 4)) | (ram, 0xdbd088, 4) | (ram, 0xdbd088, 4), (const, 0x224, 4) | inferred |
| 495 | 0x7be134 | (ram, 0xdbd08c, 4) = indirect((ram, 0xdbd08c, 4), (const, 0x224, 4)) | (ram, 0xdbd08c, 4) | (ram, 0xdbd08c, 4), (const, 0x224, 4) | inferred |
| 496 | 0x7be134 | (ram, 0xdbd09c, 1) = indirect((ram, 0xdbd09c, 1), (const, 0x224, 4)) | (ram, 0xdbd09c, 1) | (ram, 0xdbd09c, 1), (const, 0x224, 4) | inferred |
| 497 | 0x7be134 | (ram, 0xdbd09d, 1) = indirect((ram, 0xdbd09d, 1), (const, 0x224, 4)) | (ram, 0xdbd09d, 1) | (ram, 0xdbd09d, 1), (const, 0x224, 4) | inferred |
| 498 | 0x7be134 | (ram, 0xdbd09e, 1) = indirect((ram, 0xdbd09e, 1), (const, 0x224, 4)) | (ram, 0xdbd09e, 1) | (ram, 0xdbd09e, 1), (const, 0x224, 4) | inferred |
| 499 | 0x7be134 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x224, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x224, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | X3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | Y3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 32 | WaterLayer | typedef Int32 sdword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7bde80\n0x7bded4"]
    BB1["Block 1\n0x7bded8\n0x7bdedc"]
    BB2["Block 2\n0x7bdee0\n0x7bdee0"]
    BB3["Block 3\n0x7bdee4\n0x7bdf00"]
    BB4["Block 4\n0x7bdf04\n0x7bdf18"]
    BB5["Block 5\n0x7bdf1c\n0x7bdf28"]
    BB6["Block 6\n0x7bdf2c\n0x7bdf40"]
    BB7["Block 7\n0x7bdf94\n0x7bdfe0"]
    BB8["Block 8\n0x7bdf44\n0x7bdf48"]
    BB9["Block 9\n0x7bdfe4\n0x7bdfec"]
    BB10["Block 10\n0x7bdf4c\n0x7bdf90"]
    BB11["Block 11\n0x7bdff0\n0x7be040"]
    BB12["Block 12\n0x7be040\n0x7be040"]
    BB13["Block 13\n0x7be044\n0x7be13c"]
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
| 0 | 0x7bde80 | 0x7bded4 | 0 | 2 |
| 1 | 0x7bded8 | 0x7bdedc | 1 | 2 |
| 2 | 0x7bdee0 | 0x7bdee0 | 2 | 2 |
| 3 | 0x7bdee4 | 0x7bdf00 | 1 | 2 |
| 4 | 0x7bdf04 | 0x7bdf18 | 1 | 1 |
| 5 | 0x7bdf1c | 0x7bdf28 | 3 | 1 |
| 6 | 0x7bdf2c | 0x7bdf40 | 2 | 2 |
| 7 | 0x7bdf94 | 0x7bdfe0 | 1 | 1 |
| 8 | 0x7bdf44 | 0x7bdf48 | 1 | 2 |
| 9 | 0x7bdfe4 | 0x7bdfec | 1 | 1 |
| 10 | 0x7bdf4c | 0x7bdf90 | 1 | 1 |
| 11 | 0x7bdff0 | 0x7be040 | 3 | 2 |
| 12 | 0x7be040 | 0x7be040 | 1 | 1 |
| 13 | 0x7be044 | 0x7be13c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7bde80\n0x7bded7"]
    BB1["Block 1\n0x7bded8\n0x7bdedf"]
    BB2["Block 2\n0x7bdee0\n0x7bdee3"]
    BB3["Block 3\n0x7bdee4\n0x7bdf03"]
    BB4["Block 4\n0x7bdf04\n0x7bdf1b"]
    BB5["Block 5\n0x7bdf1c\n0x7bdf2b"]
    BB6["Block 6\n0x7bdf2c\n0x7bdf43"]
    BB7["Block 7\n0x7bdf44\n0x7bdf4b"]
    BB8["Block 8\n0x7bdf4c\n0x7bdf93"]
    BB9["Block 9\n0x7bdf94\n0x7bdfe3"]
    BB10["Block 10\n0x7bdfe4\n0x7bdfef"]
    BB11["Block 11\n0x7bdff0\n0x7be13f"]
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
| 0 | 0x7bde80 | 0x7bded7 | 22 |
| 1 | 0x7bded8 | 0x7bdedf | 2 |
| 2 | 0x7bdee0 | 0x7bdee3 | 1 |
| 3 | 0x7bdee4 | 0x7bdf03 | 8 |
| 4 | 0x7bdf04 | 0x7bdf1b | 6 |
| 5 | 0x7bdf1c | 0x7bdf2b | 4 |
| 6 | 0x7bdf2c | 0x7bdf43 | 6 |
| 7 | 0x7bdf44 | 0x7bdf4b | 2 |
| 8 | 0x7bdf4c | 0x7bdf93 | 18 |
| 9 | 0x7bdf94 | 0x7bdfe3 | 20 |
| 10 | 0x7bdfe4 | 0x7bdfef | 3 |
| 11 | 0x7bdff0 | 0x7be13f | 84 |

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
| parameter | X1 | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y1 | typedef Int32 sdword |
| parameter | Y2 | typedef Int32 sdword |
| parameter | X2 | typedef Int32 sdword |
| parameter | X3 | typedef Int32 sdword |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y3 | typedef Int32 sdword |
| parameter | WaterLayer | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| global_write | addr: (unique, 0x10000535, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100005c5, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000056d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x1000057d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000058d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100005cd, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100005d5, 8) |
| global_write | addr: (unique, 0x100005dd, 8) |
| global_write | addr: (unique, 0x100005e5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFlatWaterTriangle_OneLayer["RenderFlatWaterTriangle_OneLayer"]
    RenderWaterTriangle_caller["RenderWaterTriangle"]
    RenderWaterTriangle_caller --> RenderFlatWaterTriangle_OneLayer
    RenderFlatWaterTriangle_caller["RenderFlatWaterTriangle"]
    RenderFlatWaterTriangle_caller --> RenderFlatWaterTriangle_OneLayer
    LittleTest_callee["LittleTest"]
    RenderFlatWaterTriangle_OneLayer -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderFlatWaterTriangle_OneLayer -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderFlatWaterTriangle_OneLayer -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderFlatWaterTriangle_OneLayer -->|"call"| RwIm3DEnd_callee
    None_callee[""]
    RenderFlatWaterTriangle_OneLayer -->|"call"| None_callee
    None_callee[""]
    RenderFlatWaterTriangle_OneLayer -->|"call"| None_callee
    None_callee[""]
    RenderFlatWaterTriangle_OneLayer -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` |
| `RenderFlatWaterTriangle` | `CWaterLevel` | `0x7bddc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` | `0x7bdee4` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7bdefc` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7bdf14` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7bdf18` | No | Yes | RwIm3DEnd |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7be0b0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7be0c4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7be0d8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e88` | — | — | INDIRECTION | No | Yes |
| `0x9085c0` | — | — | DATA | No | Yes |
| `0x7bc81c` | CWaterLevel::RenderWaterTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bde70` | CWaterLevel::RenderFlatWaterTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | WRITE | Yes | Yes |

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

