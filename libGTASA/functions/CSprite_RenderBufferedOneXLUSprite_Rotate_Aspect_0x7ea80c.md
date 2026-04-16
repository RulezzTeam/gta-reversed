# Function: `RenderBufferedOneXLUSprite_Rotate_Aspect`

> **Qualified Name:** `CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ea80c` |
| **Signature** | `void RenderBufferedOneXLUSprite_Rotate_Aspect(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 286 |
| **Body Range** | `0x7ea80c` .. `0x7eac83` |

## Function Metadata

**Comment:**

Sprite.cpp:655
DWARF DIE: 129a3d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ea80c
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderBufferedOneXLUSprite_Rotate_Aspect(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: ushort | ushort
 * TYPE: uchar | uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Sprite.cpp:655
   DWARF DIE: 129a3d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect
               (float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R,UInt8 G,
               UInt8 B,Int16 Intensity16,float RecipZ,float Rotation,UInt8 Alpha)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  ushort uVar4;
  RwImVertexIndex RVar5;
  int iVar6;
  int32 iVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
                    /* Unresolved local var: float SinRot@[???]
                       Unresolved local var: float CosRot@[???]
                       Unresolved local var: RwReal[4] v@[???]
                       Unresolved local var: RwReal[4] u@[???]
                       Unresolved local var: RwReal[4] x@[???]
                       Unresolved local var: RwReal[4] y@[???]
                       Unresolved local var: RwIm2DVertex * verts@[???]
                       Unresolved local var: float ZBufferVal@[???]
                       Unresolved local var: RwRGBA col@[???] */
                    /* Begin: inline float Sin(float f) */
  m_bFlushSpriteBufferSwitchZTest = 0;
  fVar9 = sinf(Rotation);
                    /* Begin: inline float Cos(float f) */
  fVar10 = cosf(Rotation);
  iVar7 = nSpriteBufferIndex;
  fVar11 = ScreenX + SizeX * (fVar10 - fVar9);
  fVar12 = ScreenX + SizeX * (fVar9 - fVar10);
  fVar14 = ScreenX + SizeX * (-fVar10 - fVar9);
  fVar13 = ScreenX + SizeX * (fVar9 + fVar10);
  if ((((0.0 <= fVar11) || (0.0 <= fVar13)) || (0.0 <= fVar14)) || (0.0 <= fVar12)) {
    fVar16 = ScreenY + SizeY * (fVar9 - fVar10);
    fVar15 = ScreenY + SizeY * (-fVar10 - fVar9);
    fVar17 = ScreenY + SizeY * (fVar9 + fVar10);
    fVar9 = ScreenY + SizeY * (fVar10 - fVar9);
    if (((((0.0 <= fVar15) || (0.0 <= fVar9)) || ((0.0 <= fVar16 || (0.0 <= fVar17)))) &&
        (((fVar10 = (float)RsGlobal.screenWidth, fVar11 <= fVar10 || (fVar13 <= fVar10)) ||
         ((fVar14 <= fVar10 || (fVar12 <= fVar10)))))) &&
       ((((fVar10 = (float)RsGlobal.screenHeight, fVar15 <= fVar10 || (fVar9 <= fVar10)) ||
         (fVar16 <= fVar10)) || (fVar17 <= fVar10)))) {
                    /* Begin: inline void AddTrilistIndices(RwImVertexIndex * pIndices,
                       RwImVertexIndex baseIndex) */
      lVar8 = (long)(nSpriteBufferIndex * 6);
      TempBufferRenderIndexList[lVar8 + 1] = (ushort)(nSpriteBufferIndex << 2) | 1;
      TempBufferRenderIndexList[lVar8 + 3] = (ushort)(iVar7 << 2) | 3;
      uVar4 = (ushort)(iVar7 << 2) | 2;
      RVar5 = (RwImVertexIndex)(iVar7 << 2);
      TempBufferRenderIndexList[lVar8] = RVar5;
      TempBufferRenderIndexList[lVar8 + 4] = RVar5;
      TempBufferRenderIndexList[lVar8 + 2] = uVar4;
      TempBufferRenderIndexList[lVar8 + 5] = uVar4;
      lVar8 = (long)nSpriteBufferIndex;
      iVar6 = (int)Intensity16;
      TempVertexBuffer.m_2d[lVar8 * 4].x = fVar14;
      fVar14 = CDraw::ms_fFarClipZ;
                    /* Begin: inline float GetZVal(float ScreenZ)
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zDiff@[???]
                       Unresolved local var: float WVal@[???]
                       Begin: inline float GetFarClipZ(void) */
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].x = fVar12;
      fVar10 = CDraw::ms_fNearClipZ;
                    /* Begin: inline float GetNearClipZ(void) */
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].x = fVar13;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].x = fVar11;
      TempVertexBuffer.m_2d[lVar8 * 4].y = fVar16;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].y = fVar17;
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].y = fVar9;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].y = fVar15;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: RwIm2DVertex * pv@[???] */
      fVar9 = (((fVar14 + fVar14) * fVar10) / (fVar14 - fVar10) -
              ((fVar14 + fVar10) / (fVar14 - fVar10)) * (ScreenZ * 0.95 + -1.0)) /
              (-(ScreenZ * 0.95) - -1.0);
      TempVertexBuffer.m_2d[lVar8 * 4].z = fVar9;
      TempVertexBuffer.m_2d[lVar8 * 4].rhw = RecipZ;
      uVar1 = (uchar)(iVar6 * (uint)R >> 8);
      TempVertexBuffer.m_2d[lVar8 * 4].r = uVar1;
      uVar2 = (uchar)(iVar6 * (uint)G >> 8);
      TempVertexBuffer.m_2d[lVar8 * 4].g = uVar2;
      uVar3 = (uchar)(iVar6 * (uint)B >> 8);
      TempVertexBuffer.m_2d[lVar8 * 4].b = uVar3;
      TempVertexBuffer.m_2d[lVar8 * 4].a = Alpha;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].z = fVar9;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].rhw = RecipZ;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].r = uVar1;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].g = uVar2;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].b = uVar3;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].a = Alpha;
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].z = fVar9;
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].rhw = RecipZ;
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].r = uVar1;
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].g = uVar2;
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].b = uVar3;
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].a = Alpha;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].z = fVar9;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].rhw = RecipZ;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].r = uVar1;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].g = uVar2;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].b = uVar3;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].a = Alpha;
      TempVertexBuffer.m_2d[lVar8 * 4].s = 0.0;
      TempVertexBuffer.m_2d[lVar8 * 4].t = 0.0;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].s = 0.0;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].t = 1.0;
      nSpriteBufferIndex = iVar7 + 1;
                    /* Begin: inline void CheckSpriteBufferLoad(void) */
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].s = 1.0;
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].t = 1.0;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].s = 1.0;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].t = 0.0;
      if (0x1fe < iVar7) {
                    /* Begin: inline void FlushSpriteBuffer(void) */
        if (m_bFlushSpriteBufferSwitchZTest == 0) {
          RwIm2DRenderIndexedPrimitive_BUGFIX
                    (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,nSpriteBufferIndex * 4,
                     TempBufferRenderIndexList,nSpriteBufferIndex * 6);
        }
        else {
          RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
          RwIm2DRenderIndexedPrimitive_BUGFIX
                    (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,nSpriteBufferIndex << 2,
                     TempBufferRenderIndexList,nSpriteBufferIndex * 6);
          RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
        }
        nSpriteBufferIndex = 0;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ea870` | **COPY** | `(ram, 0xe2070c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ea874` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x50c0, 4)` | Direct function call |
| 2 | `0x7ea874` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7ea874` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7ea874` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ea874` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ea874` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ea874` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ea880` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x50c0, 4)` | Direct function call |
| 9 | `0x7ea880` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ea880` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ea880` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ea880` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ea880` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ea880` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ea880` | **COPY** | `(unique, 0x10000db3, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 16 | `0x7ea884` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 17 | `0x7ea888` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 18 | `0x7ea88c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 19 | `0x7ea890` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 20 | `0x7ea894` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x7ea898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 22 | `0x7ea898` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 23 | `0x7ea89c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 24 | `0x7ea89c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x7ea8a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 26 | `0x7ea8a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 27 | `0x7ea8a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 28 | `0x7ea8a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 29 | `0x7ea8a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x7ea8ac` | **CBRANCH** | `` | `(ram, 0x7ea8c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7ea8b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 32 | `0x7ea8b4` | **CBRANCH** | `` | `(ram, 0x7ea8c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7ea8b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 34 | `0x7ea8bc` | **CBRANCH** | `` | `(ram, 0x7ea8c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7ea8c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 36 | `0x7ea8c4` | **CBRANCH** | `` | `(ram, 0x7eac5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7ea8c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 38 | `0x7ea8c8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x7ea8cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 40 | `0x7ea8cc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x7ea8d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 42 | `0x7ea8d0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x7ea8d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 44 | `0x7ea8d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 45 | `0x7ea8d8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x7ea8dc` | **CBRANCH** | `` | `(ram, 0x7ea8f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7ea8e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 48 | `0x7ea8e4` | **CBRANCH** | `` | `(ram, 0x7ea8f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7ea8e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 50 | `0x7ea8ec` | **CBRANCH** | `` | `(ram, 0x7ea8f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7ea8f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 52 | `0x7ea8f4` | **CBRANCH** | `` | `(ram, 0x7eac5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7ea904` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 54 | `0x7ea90c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 55 | `0x7ea90c` | **CBRANCH** | `` | `(ram, 0x7ea928, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7ea914` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 57 | `0x7ea914` | **CBRANCH** | `` | `(ram, 0x7ea928, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7ea91c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 59 | `0x7ea91c` | **CBRANCH** | `` | `(ram, 0x7ea928, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7ea924` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 61 | `0x7ea924` | **CBRANCH** | `` | `(ram, 0x7eac5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7ea92c` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 63 | `0x7ea934` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 64 | `0x7ea934` | **CBRANCH** | `` | `(ram, 0x7ea950, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7ea93c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 66 | `0x7ea93c` | **CBRANCH** | `` | `(ram, 0x7ea950, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7ea944` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 68 | `0x7ea944` | **CBRANCH** | `` | `(ram, 0x7ea950, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7ea94c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 70 | `0x7ea94c` | **CBRANCH** | `` | `(ram, 0x7eac5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7ea968` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 72 | `0x7ea96c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 73 | `0x7ea96c` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ea96c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000039f, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7ea970` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000102, 2), (const, 0x1, 2)` | Bitwise OR |
| 76 | `0x7ea970` | **INT_LEFT** | `(unique, 0x100000b6, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 77 | `0x7ea974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 78 | `0x7ea974` | **SUBPIECE** | `(unique, 0x10000102, 2)` | `(unique, 0x100000b6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x7ea974` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ea974` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ea974` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ea974` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7ea974` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ea974` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ea974` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ea974` | **INT_ADD** | `(unique, 0x10000567, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x7ea974` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003b7, 8), (unique, 0x10000567, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7ea980` | **INT_OR** | `(unique, 0x100000e8, 2)` | `(unique, 0x100000ec, 2), (const, 0x3, 2)` | Bitwise OR |
| 89 | `0x7ea980` | **INT_LEFT** | `(unique, 0x100000c2, 4)` | `(unique, 0x10000db3, 4), (const, 0x2, 4)` | Left bit shift |
| 90 | `0x7ea984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000e8, 2)` | Store value to memory address |
| 91 | `0x7ea984` | **SUBPIECE** | `(unique, 0x100000ec, 2)` | `(unique, 0x100000c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x7ea984` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ea984` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7ea984` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7ea984` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7ea984` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ea984` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ea984` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ea984` | **INT_ADD** | `(unique, 0x10000577, 8)` | `(unique, 0xb700, 8), (const, 0x3, 8)` | Integer addition |
| 100 | `0x7ea984` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d7, 8), (unique, 0x10000577, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7ea988` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000db3, 4), (const, 0x2, 4)` | Left bit shift |
| 102 | `0x7ea98c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000106, 2), (const, 0x2, 2)` | Bitwise OR |
| 103 | `0x7ea98c` | **INT_LEFT** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000db3, 4), (const, 0x2, 4)` | Left bit shift |
| 104 | `0x7ea990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 105 | `0x7ea990` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x7ea990` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7ea990` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ea990` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7ea990` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7ea990` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7ea990` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7ea994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 113 | `0x7ea994` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ea994` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ea994` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ea994` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ea994` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ea994` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ea994` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ea994` | **INT_ADD** | `(unique, 0x10000587, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer addition |
| 121 | `0x7ea994` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e7, 8), (unique, 0x10000587, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7ea998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 123 | `0x7ea998` | **SUBPIECE** | `(unique, 0x10000106, 2)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x7ea998` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ea998` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7ea998` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7ea998` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ea998` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7ea998` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7ea998` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ea998` | **INT_ADD** | `(unique, 0x10000597, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer addition |
| 132 | `0x7ea998` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c7, 8), (unique, 0x10000597, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7ea99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 134 | `0x7ea99c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ea99c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ea99c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ea99c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ea99c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ea99c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ea99c` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ea99c` | **INT_ADD** | `(unique, 0x100005a7, 8)` | `(unique, 0xb700, 8), (const, 0x5, 8)` | Integer addition |
| 142 | `0x7ea99c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f7, 8), (unique, 0x100005a7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7ea9a4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe20710, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x7ea9b0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x7ea9bc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ea9bc` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000013f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7ea9bc` | **INT_MULT** | `(unique, 0x10000917, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 148 | `0x7ea9bc` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x100005bf, 8), (unique, 0x10000917, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7ea9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d3f, 8), (register, 0x5060, 4)` | Store value to memory address |
| 150 | `0x7ea9c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ea9c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ea9c0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ea9c0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ea9c0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ea9c0` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0x23a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7ea9c0` | **COPY** | `(unique, 0x10000daf, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 157 | `0x7ea9d0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4060, 4)` | Integer multiplication |
| 158 | `0x7ea9d0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x7ea9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d47, 8), (register, 0x5020, 4)` | Store value to memory address |
| 160 | `0x7ea9e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ea9e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ea9e4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ea9e4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7ea9e4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ea9e4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7ea9e4` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100001ef, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7ea9e4` | **INT_MULT** | `(unique, 0x10000927, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 168 | `0x7ea9e4` | **INT_ADD** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000927, 8), (const, 0x1, 8)` | Integer addition |
| 169 | `0x7ea9e4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005d7, 8), (unique, 0x1000092f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7ea9e4` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7ea9e4` | **COPY** | `(unique, 0x10000dab, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 172 | `0x7eaa08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 173 | `0x7eaa08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7eaa08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7eaa08` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7eaa08` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7eaa08` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7eaa08` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7eaa08` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x1000027f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7eaa08` | **INT_MULT** | `(unique, 0x1000093f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 181 | `0x7eaa08` | **INT_ADD** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x2, 8)` | Integer addition |
| 182 | `0x7eaa08` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005ef, 8), (unique, 0x10000947, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x7eaa08` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7eaa18` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 185 | `0x7eaa18` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x7eaa1c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4068, 4)` | Integer multiplication |
| 187 | `0x7eaa1c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x7eaa28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d57, 8), (register, 0x5000, 4)` | Store value to memory address |
| 189 | `0x7eaa28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7eaa28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7eaa28` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7eaa28` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7eaa28` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7eaa28` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7eaa28` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x1000030f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7eaa28` | **INT_MULT** | `(unique, 0x10000957, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 197 | `0x7eaa28` | **INT_ADD** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000957, 8), (const, 0x3, 8)` | Integer addition |
| 198 | `0x7eaa28` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000607, 8), (unique, 0x1000095f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x7eaa28` | **PTRSUB** | `(unique, 0x10000d57, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7eaa34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 201 | `0x7eaa34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7eaa34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7eaa34` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7eaa34` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7eaa34` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7eaa34` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7eaa34` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x1000016f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7eaa34` | **INT_MULT** | `(unique, 0x1000096f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 209 | `0x7eaa34` | **PTRADD** | `(unique, 0x10000977, 8)` | `(unique, 0x1000061f, 8), (unique, 0x1000096f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x7eaa34` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000977, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7eaa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 212 | `0x7eaa40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7eaa40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7eaa40` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7eaa40` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7eaa40` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7eaa40` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7eaa40` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x100001ff, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7eaa40` | **INT_MULT** | `(unique, 0x10000987, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 220 | `0x7eaa40` | **INT_ADD** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000987, 8), (const, 0x1, 8)` | Integer addition |
| 221 | `0x7eaa40` | **PTRADD** | `(unique, 0x10000997, 8)` | `(unique, 0x10000637, 8), (unique, 0x1000098f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7eaa40` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000997, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7eaa4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 224 | `0x7eaa4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7eaa4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7eaa4c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7eaa4c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7eaa4c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7eaa4c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7eaa4c` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000028f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7eaa4c` | **INT_MULT** | `(unique, 0x100009a7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 232 | `0x7eaa4c` | **INT_ADD** | `(unique, 0x100009af, 8)` | `(unique, 0x100009a7, 8), (const, 0x2, 8)` | Integer addition |
| 233 | `0x7eaa4c` | **PTRADD** | `(unique, 0x100009b7, 8)` | `(unique, 0x1000064f, 8), (unique, 0x100009af, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x7eaa4c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7eaa58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4)` | Store value to memory address |
| 236 | `0x7eaa58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7eaa58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7eaa58` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7eaa58` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7eaa58` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7eaa58` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7eaa58` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000031f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7eaa58` | **INT_MULT** | `(unique, 0x100009c7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 244 | `0x7eaa58` | **INT_ADD** | `(unique, 0x100009cf, 8)` | `(unique, 0x100009c7, 8), (const, 0x3, 8)` | Integer addition |
| 245 | `0x7eaa58` | **PTRADD** | `(unique, 0x100009d7, 8)` | `(unique, 0x10000667, 8), (unique, 0x100009cf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7eaa58` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7eaa5c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000daf, 4), (unique, 0x10000dab, 4)` | Floating-point subtraction |
| 248 | `0x7eaa60` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x10000daf, 4), (unique, 0x10000dab, 4)` | Floating-point addition |
| 249 | `0x7eaa64` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000daf, 4), (unique, 0x10000daf, 4)` | Floating-point addition |
| 250 | `0x7eaa6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x10000dab, 4)` | Floating-point multiplication |
| 251 | `0x7eaa70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 252 | `0x7eaa70` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 253 | `0x7eaa74` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 254 | `0x7eaa74` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 255 | `0x7eaa74` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 256 | `0x7eaa78` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point division |
| 257 | `0x7eaa7c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point division |
| 258 | `0x7eaa84` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 259 | `0x7eaa84` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 260 | `0x7eaa8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 261 | `0x7eaa90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 262 | `0x7eaa90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7eaa90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7eaa90` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7eaa90` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7eaa90` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7eaa90` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7eaa90` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x1000017f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7eaa90` | **INT_MULT** | `(unique, 0x100009e7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 270 | `0x7eaa90` | **PTRADD** | `(unique, 0x100009ef, 8)` | `(unique, 0x1000067f, 8), (unique, 0x100009e7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7eaa90` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7eaa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 273 | `0x7eaa9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7eaa9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7eaa9c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7eaa9c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7eaa9c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7eaa9c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7eaa9c` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x1000018f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7eaa9c` | **INT_MULT** | `(unique, 0x100009ff, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 281 | `0x7eaa9c` | **PTRADD** | `(unique, 0x10000a07, 8)` | `(unique, 0x10000697, 8), (unique, 0x100009ff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7eaa9c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a07, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7eaaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 284 | `0x7eaaac` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d5f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x7eaaac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7eaaac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7eaaac` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7eaaac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7eaaac` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7eaaac` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7eaaac` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x1000019f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7eaaac` | **INT_MULT** | `(unique, 0x10000a17, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 293 | `0x7eaaac` | **PTRADD** | `(unique, 0x10000a1f, 8)` | `(unique, 0x100006af, 8), (unique, 0x10000a17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x7eaaac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a1f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7eaaac` | **INT_RIGHT** | `(unique, 0x10000d5f, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 296 | `0x7eaab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 297 | `0x7eaab8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d63, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x7eaab8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7eaab8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7eaab8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7eaab8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7eaab8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7eaab8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7eaab8` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x100001af, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7eaab8` | **INT_MULT** | `(unique, 0x10000a2f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 306 | `0x7eaab8` | **PTRADD** | `(unique, 0x10000a37, 8)` | `(unique, 0x100006c7, 8), (unique, 0x10000a2f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7eaab8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a37, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7eaab8` | **INT_RIGHT** | `(unique, 0x10000d63, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 309 | `0x7eaac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 310 | `0x7eaac8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d67, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x7eaac8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7eaac8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7eaac8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7eaac8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7eaac8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7eaac8` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7eaac8` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x100001bf, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7eaac8` | **INT_MULT** | `(unique, 0x10000a47, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 319 | `0x7eaac8` | **PTRADD** | `(unique, 0x10000a4f, 8)` | `(unique, 0x100006df, 8), (unique, 0x10000a47, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x7eaac8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a4f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7eaac8` | **INT_RIGHT** | `(unique, 0x10000d67, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x7eaad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 323 | `0x7eaad4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7eaad4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7eaad4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7eaad4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7eaad4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7eaad4` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7eaad4` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x100001cf, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7eaad4` | **INT_MULT** | `(unique, 0x10000a5f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 331 | `0x7eaad4` | **PTRADD** | `(unique, 0x10000a67, 8)` | `(unique, 0x100006f7, 8), (unique, 0x10000a5f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x7eaad4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a67, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7eaae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 334 | `0x7eaae0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7eaae0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7eaae0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7eaae0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7eaae0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7eaae0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7eaae0` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x1000020f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7eaae0` | **INT_MULT** | `(unique, 0x10000a77, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 342 | `0x7eaae0` | **INT_ADD** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000a77, 8), (const, 0x1, 8)` | Integer addition |
| 343 | `0x7eaae0` | **PTRADD** | `(unique, 0x10000a87, 8)` | `(unique, 0x1000070f, 8), (unique, 0x10000a7f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x7eaae0` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7eaaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 346 | `0x7eaaec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7eaaec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7eaaec` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7eaaec` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7eaaec` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7eaaec` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7eaaec` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x1000021f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7eaaec` | **INT_MULT** | `(unique, 0x10000a97, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 354 | `0x7eaaec` | **INT_ADD** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000a97, 8), (const, 0x1, 8)` | Integer addition |
| 355 | `0x7eaaec` | **PTRADD** | `(unique, 0x10000aa7, 8)` | `(unique, 0x10000727, 8), (unique, 0x10000a9f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x7eaaec` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000aa7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x7eaaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 358 | `0x7eaaf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7eaaf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7eaaf8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7eaaf8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7eaaf8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7eaaf8` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7eaaf8` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000022f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7eaaf8` | **INT_MULT** | `(unique, 0x10000ab7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 366 | `0x7eaaf8` | **INT_ADD** | `(unique, 0x10000abf, 8)` | `(unique, 0x10000ab7, 8), (const, 0x1, 8)` | Integer addition |
| 367 | `0x7eaaf8` | **PTRADD** | `(unique, 0x10000ac7, 8)` | `(unique, 0x1000073f, 8), (unique, 0x10000abf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x7eaaf8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ac7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7eab04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 370 | `0x7eab04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7eab04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7eab04` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7eab04` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7eab04` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7eab04` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7eab04` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x1000023f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7eab04` | **INT_MULT** | `(unique, 0x10000ad7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 378 | `0x7eab04` | **INT_ADD** | `(unique, 0x10000adf, 8)` | `(unique, 0x10000ad7, 8), (const, 0x1, 8)` | Integer addition |
| 379 | `0x7eab04` | **PTRADD** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000757, 8), (unique, 0x10000adf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x7eab04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ae7, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7eab10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 382 | `0x7eab10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7eab10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7eab10` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7eab10` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7eab10` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7eab10` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7eab10` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x1000024f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x7eab10` | **INT_MULT** | `(unique, 0x10000af7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 390 | `0x7eab10` | **INT_ADD** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000af7, 8), (const, 0x1, 8)` | Integer addition |
| 391 | `0x7eab10` | **PTRADD** | `(unique, 0x10000b07, 8)` | `(unique, 0x1000076f, 8), (unique, 0x10000aff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x7eab10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b07, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7eab1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 394 | `0x7eab1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7eab1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7eab1c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7eab1c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7eab1c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7eab1c` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7eab1c` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x1000025f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7eab1c` | **INT_MULT** | `(unique, 0x10000b17, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 402 | `0x7eab1c` | **INT_ADD** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000b17, 8), (const, 0x1, 8)` | Integer addition |
| 403 | `0x7eab1c` | **PTRADD** | `(unique, 0x10000b27, 8)` | `(unique, 0x10000787, 8), (unique, 0x10000b1f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x7eab1c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b27, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7eab28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 406 | `0x7eab28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7eab28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7eab28` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7eab28` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7eab28` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7eab28` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7eab28` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x1000029f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7eab28` | **INT_MULT** | `(unique, 0x10000b37, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 414 | `0x7eab28` | **INT_ADD** | `(unique, 0x10000b3f, 8)` | `(unique, 0x10000b37, 8), (const, 0x2, 8)` | Integer addition |
| 415 | `0x7eab28` | **PTRADD** | `(unique, 0x10000b47, 8)` | `(unique, 0x1000079f, 8), (unique, 0x10000b3f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x7eab28` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000b47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7eab34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 418 | `0x7eab34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7eab34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7eab34` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7eab34` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7eab34` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7eab34` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7eab34` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x100002af, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7eab34` | **INT_MULT** | `(unique, 0x10000b57, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 426 | `0x7eab34` | **INT_ADD** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000b57, 8), (const, 0x2, 8)` | Integer addition |
| 427 | `0x7eab34` | **PTRADD** | `(unique, 0x10000b67, 8)` | `(unique, 0x100007b7, 8), (unique, 0x10000b5f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x7eab34` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000b67, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7eab40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 430 | `0x7eab40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7eab40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7eab40` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7eab40` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7eab40` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7eab40` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7eab40` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x100002bf, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7eab40` | **INT_MULT** | `(unique, 0x10000b77, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 438 | `0x7eab40` | **INT_ADD** | `(unique, 0x10000b7f, 8)` | `(unique, 0x10000b77, 8), (const, 0x2, 8)` | Integer addition |
| 439 | `0x7eab40` | **PTRADD** | `(unique, 0x10000b87, 8)` | `(unique, 0x100007cf, 8), (unique, 0x10000b7f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x7eab40` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b87, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7eab4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 442 | `0x7eab4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7eab4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7eab4c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7eab4c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7eab4c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7eab4c` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7eab4c` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x100002cf, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7eab4c` | **INT_MULT** | `(unique, 0x10000b97, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 450 | `0x7eab4c` | **INT_ADD** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000b97, 8), (const, 0x2, 8)` | Integer addition |
| 451 | `0x7eab4c` | **PTRADD** | `(unique, 0x10000ba7, 8)` | `(unique, 0x100007e7, 8), (unique, 0x10000b9f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x7eab4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ba7, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7eab58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 454 | `0x7eab58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7eab58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7eab58` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7eab58` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7eab58` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7eab58` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7eab58` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x100002df, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7eab58` | **INT_MULT** | `(unique, 0x10000bb7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 462 | `0x7eab58` | **INT_ADD** | `(unique, 0x10000bbf, 8)` | `(unique, 0x10000bb7, 8), (const, 0x2, 8)` | Integer addition |
| 463 | `0x7eab58` | **PTRADD** | `(unique, 0x10000bc7, 8)` | `(unique, 0x100007ff, 8), (unique, 0x10000bbf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x7eab58` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bc7, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7eab64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 466 | `0x7eab64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7eab64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7eab64` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7eab64` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7eab64` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7eab64` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7eab64` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x100002ef, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x7eab64` | **INT_MULT** | `(unique, 0x10000bd7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 474 | `0x7eab64` | **INT_ADD** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000bd7, 8), (const, 0x2, 8)` | Integer addition |
| 475 | `0x7eab64` | **PTRADD** | `(unique, 0x10000be7, 8)` | `(unique, 0x10000817, 8), (unique, 0x10000bdf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x7eab64` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000be7, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x7eab70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 478 | `0x7eab70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7eab70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7eab70` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7eab70` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7eab70` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7eab70` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7eab70` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x1000032f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7eab70` | **INT_MULT** | `(unique, 0x10000bf7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 486 | `0x7eab70` | **INT_ADD** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000bf7, 8), (const, 0x3, 8)` | Integer addition |
| 487 | `0x7eab70` | **PTRADD** | `(unique, 0x10000c07, 8)` | `(unique, 0x1000082f, 8), (unique, 0x10000bff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x7eab70` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000c07, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7eab7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 490 | `0x7eab7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7eab7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7eab7c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7eab7c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7eab7c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7eab7c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7eab7c` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x1000033f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7eab7c` | **INT_MULT** | `(unique, 0x10000c17, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 498 | `0x7eab7c` | **INT_ADD** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000c17, 8), (const, 0x3, 8)` | Integer addition |
| 499 | `0x7eab7c` | **PTRADD** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000847, 8), (unique, 0x10000c1f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x7eab7c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000c27, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7eab88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 502 | `0x7eab88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7eab88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7eab88` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x7eab88` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x7eab88` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x7eab88` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7eab88` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x1000034f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7eab88` | **INT_MULT** | `(unique, 0x10000c37, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 510 | `0x7eab88` | **INT_ADD** | `(unique, 0x10000c3f, 8)` | `(unique, 0x10000c37, 8), (const, 0x3, 8)` | Integer addition |
| 511 | `0x7eab88` | **PTRADD** | `(unique, 0x10000c47, 8)` | `(unique, 0x1000085f, 8), (unique, 0x10000c3f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x7eab88` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c47, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7eab9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 514 | `0x7eab9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x7eab9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7eab9c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7eab9c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7eab9c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7eab9c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7eab9c` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x1000035f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7eab9c` | **INT_MULT** | `(unique, 0x10000c57, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 522 | `0x7eab9c` | **INT_ADD** | `(unique, 0x10000c5f, 8)` | `(unique, 0x10000c57, 8), (const, 0x3, 8)` | Integer addition |
| 523 | `0x7eab9c` | **PTRADD** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000877, 8), (unique, 0x10000c5f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x7eab9c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c67, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7eabb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 526 | `0x7eabb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7eabb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7eabb0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7eabb0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7eabb0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7eabb0` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7eabb0` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x1000036f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7eabb0` | **INT_MULT** | `(unique, 0x10000c77, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 534 | `0x7eabb0` | **INT_ADD** | `(unique, 0x10000c7f, 8)` | `(unique, 0x10000c77, 8), (const, 0x3, 8)` | Integer addition |
| 535 | `0x7eabb0` | **PTRADD** | `(unique, 0x10000c87, 8)` | `(unique, 0x1000088f, 8), (unique, 0x10000c7f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x7eabb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c87, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x7eabc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 538 | `0x7eabc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7eabc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7eabc0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7eabc0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7eabc0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7eabc0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7eabc0` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x1000037f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7eabc0` | **INT_MULT** | `(unique, 0x10000c97, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 546 | `0x7eabc0` | **INT_ADD** | `(unique, 0x10000c9f, 8)` | `(unique, 0x10000c97, 8), (const, 0x3, 8)` | Integer addition |
| 547 | `0x7eabc0` | **PTRADD** | `(unique, 0x10000ca7, 8)` | `(unique, 0x100008a7, 8), (unique, 0x10000c9f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x7eabc0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ca7, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x7eabc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6b, 8), (const, 0x0, 4)` | Store value to memory address |
| 550 | `0x7eabc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7eabc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7eabc4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7eabc4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7eabc4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7eabc4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7eabc4` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x100001df, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7eabc4` | **INT_MULT** | `(unique, 0x10000cb7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 558 | `0x7eabc4` | **PTRADD** | `(unique, 0x10000cbf, 8)` | `(unique, 0x100008bf, 8), (unique, 0x10000cb7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x7eabc4` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000cbf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7eabc4` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(unique, 0x10000cbf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7eabc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d73, 8), (const, 0x0, 4)` | Store value to memory address |
| 562 | `0x7eabd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7b, 8), (const, 0x0, 4)` | Store value to memory address |
| 563 | `0x7eabd0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7eabd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7eabd0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7eabd0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7eabd0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7eabd0` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7eabd0` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x1000026f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7eabd0` | **INT_MULT** | `(unique, 0x10000ccf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 571 | `0x7eabd0` | **INT_ADD** | `(unique, 0x10000cd7, 8)` | `(unique, 0x10000ccf, 8), (const, 0x1, 8)` | Integer addition |
| 572 | `0x7eabd0` | **PTRADD** | `(unique, 0x10000cdf, 8)` | `(unique, 0x100008d7, 8), (unique, 0x10000cd7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x7eabd0` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000cdf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7eabd0` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000cdf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7eabd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d83, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 576 | `0x7eabd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000db3, 4), (const, 0x1, 4)` | Integer addition |
| 577 | `0x7eabe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 578 | `0x7eabe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x7eabe0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x7eabe0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x7eabe0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x7eabe0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7eabe0` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7eabe0` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100002ff, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7eabe0` | **INT_MULT** | `(unique, 0x10000cef, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 586 | `0x7eabe0` | **INT_ADD** | `(unique, 0x10000cf7, 8)` | `(unique, 0x10000cef, 8), (const, 0x2, 8)` | Integer addition |
| 587 | `0x7eabe0` | **PTRADD** | `(unique, 0x10000cff, 8)` | `(unique, 0x100008ef, 8), (unique, 0x10000cf7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x7eabe0` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(unique, 0x10000cff, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x7eabe0` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000cff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7eabe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d93, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 591 | `0x7eabe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 592 | `0x7eabe4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7eabe4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7eabe4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7eabe4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7eabe4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7eabe4` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7eabe4` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x1000038f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7eabe4` | **INT_MULT** | `(unique, 0x10000d0f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 600 | `0x7eabe4` | **INT_ADD** | `(unique, 0x10000d17, 8)` | `(unique, 0x10000d0f, 8), (const, 0x3, 8)` | Integer addition |
| 601 | `0x7eabe4` | **PTRADD** | `(unique, 0x10000d1f, 8)` | `(unique, 0x10000907, 8), (unique, 0x10000d17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x7eabe4` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(unique, 0x10000d1f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7eabe4` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d1f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7eabe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da3, 8), (const, 0x0, 4)` | Store value to memory address |
| 605 | `0x7eabec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1fe, 4), (unique, 0x10000db3, 4)` | Signed integer less-than (<) |
| 606 | `0x7eabec` | **CBRANCH** | `` | `(ram, 0x7eac5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 607 | `0x7eabf4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2070c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 608 | `0x7eabf4` | **CBRANCH** | `` | `(ram, 0x7eac38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 609 | `0x7eac00` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 610 | `0x7eac00` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x22f00, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7eac00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x7eac00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x7eac00` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x7eac00` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7eac00` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7eac14` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 617 | `0x7eac1c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 618 | `0x7eac24` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000157, 8), (unique...` | Direct function call |
| 619 | `0x7eac24` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7eac24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7eac24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7eac24` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7eac24` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7eac24` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7eac24` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7eac24` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7eac24` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7eac30` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 629 | `0x7eac30` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7eac30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7eac30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7eac30` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7eac30` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7eac30` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7eac34` | **BRANCH** | `` | `(ram, 0x7eac58, 1)` | Unconditional jump to target address |
| 636 | `0x7eac44` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 637 | `0x7eac48` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer multiplication |
| 638 | `0x7eac54` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000167, 8), (unique...` | Direct function call |
| 639 | `0x7eac54` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x22f00, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7eac54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7eac54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7eac54` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7eac54` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7eac54` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7eac54` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x7eac54` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x7eac54` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7eac58` | **COPY** | `(ram, 0xe20710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 649 | `0x7eac58` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7eac58` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7eac58` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7eac58` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7eac58` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7eac5c` | **MULTIEQUAL** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (ram, 0xe20710, 4), (ram, 0xe20710, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7eac5c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7eac5c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7eac5c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7eac5c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7eac5c` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4), (ram, 0xe2070c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7eac80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 661 | `0x7eac80` | **COPY** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 662 | `0x7eac80` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 663 | `0x7eac80` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 664 | `0x7eac80` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 665 | `0x7eac80` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 666 | `0x7eac80` | **COPY** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (register, 0x50c0, 4) | ? | — | 196 | 2335 | 2139 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 192 | 2331 | 2139 |
| fVar15 | (register, 0x5080, 4) | ? | — | 194 | 2323 | 2129 |
| iVar6 | (unique, 0x7cb00, 4) | ? | — | 519 | 590 | 71 |
| RVar5 | (unique, 0x74a00, 2) | ? | — | 499 | 1278 | 779 |
| uVar4 | (unique, 0x74a00, 2) | ? | — | 491 | 508 | 17 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 725 | 1261 | 536 |
| uVar2 | (unique, 0x74900, 1) | ? | — | 713 | 1260 | 547 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 703 | 1259 | 556 |
| fVar14 | (unique, 0x10000daf, 4) | ? | — | 627 | 3382 | 2755 |
| fVar14 | (register, 0x5060, 4) | ? | — | 128 | 2315 | 2187 |
| fVar13 | (register, 0x5040, 4) | ? | — | 143 | 2311 | 2168 |
| ScreenY | (register, 0x5020, 4) | ? | — | 192 | 211 | 19 |
| fVar12 | (register, 0x5020, 4) | ? | — | 126 | 2319 | 2193 |
| ScreenX | (register, 0x5000, 4) | ? | — | 124 | 143 | 19 |
| fVar11 | (register, 0x5000, 4) | ? | — | 124 | 2307 | 2183 |
| SizeX | (register, 0x5060, 4) | ? | — | 123 | 142 | 19 |
| fVar10 | (unique, 0x10000dab, 4) | ? | — | 627 | 3381 | 2754 |
| fVar10 | (register, 0x5000, 4) | ? | — | 97 | 113 | 16 |
| fVar10 | (register, 0x5200, 4) | ? | — | 268 | 332 | 64 |
| fVar10 | (register, 0x5200, 4) | ? | — | 340 | 404 | 64 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 652 | 654 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 89 | 118 | 29 |
| fVar9 | (register, 0x5000, 4) | ? | — | 677 | 850 | 173 |
| fVar9 | (register, 0x50e0, 4) | ? | — | 211 | 2327 | 2116 |
| R | (register, 0x4000, 1) | ? | — | 1546 | 1546 | 0 |
| lVar8 | (unique, 0xb700, 8) | ? | — | 424 | 3105 | 2681 |
| lVar8 | (register, 0x4050, 8) | ? | — | 512 | 3342 | 2830 |
| SizeY | (register, 0x5080, 4) | ? | — | 191 | 210 | 19 |
| iVar7 | (unique, 0x10000db3, 4) | ? | — | 478 | 3383 | 2905 |
| B | (register, 0x4010, 1) | ? | — | 1620 | 1620 | 0 |
| G | (register, 0x4008, 1) | ? | — | 1604 | 1604 | 0 |
| RecipZ | (register, 0x50a0, 4) | ? | — | 691 | 857 | 166 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 519 | 519 | 0 |
| Alpha | (register, 0x4020, 1) | ? | — | 735 | 907 | 172 |
| Rotation | (register, 0x50c0, 4) | ? | — | 89 | 97 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenY | float | 1 |
| ScreenX | float | 1 |
| SizeX | float | 1 |
| ScreenZ | float | 1 |
| R | typedef UInt8 uchar | 1 |
| SizeY | float | 1 |
| B | typedef UInt8 uchar | 1 |
| G | typedef UInt8 uchar | 1 |
| RecipZ | float | 1 |
| Intensity16 | typedef Int16 sword | 1 |
| Alpha | typedef UInt8 uchar | 1 |
| Rotation | float | 1 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 173

## Decompiler AST

Nodes: 1357 | Edges: 1356

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ea80c | — |
| block_1 | BlockNode | B1 | 0x7ea8b0 | — |
| block_2 | BlockNode | B2 | 0x7ea8b8 | — |
| block_3 | BlockNode | B3 | 0x7ea8c0 | — |
| block_4 | BlockNode | B4 | 0x7ea8c8 | — |
| block_5 | BlockNode | B5 | 0x7ea8e0 | — |
| block_6 | BlockNode | B6 | 0x7ea8e8 | — |
| block_7 | BlockNode | B7 | 0x7ea8f0 | — |
| block_8 | BlockNode | B8 | 0x7ea8f8 | — |
| block_9 | BlockNode | B9 | 0x7ea910 | — |
| block_10 | BlockNode | B10 | 0x7ea918 | — |
| block_11 | BlockNode | B11 | 0x7ea920 | — |
| block_12 | BlockNode | B12 | 0x7ea928 | — |
| block_13 | BlockNode | B13 | 0x7ea938 | — |
| block_14 | BlockNode | B14 | 0x7ea940 | — |
| block_15 | BlockNode | B15 | 0x7ea948 | — |
| block_16 | BlockNode | B16 | 0x7ea950 | — |
| block_17 | BlockNode | B17 | 0x7eabf0 | — |
| block_18 | BlockNode | B18 | 0x7eac38 | — |
| block_19 | BlockNode | B19 | 0x7eabf8 | — |
| block_20 | BlockNode | B20 | 0x7eac58 | — |
| block_21 | BlockNode | B21 | 0x7eac5c | — |
| stmt_0 | StmtNode | assignment | 0x7ea870 | 0 |
| expr_1 | ExprNode | (ram, 0xe2070c, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x7ea874 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x50c0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ea874 | 2 |
| expr_5 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x59, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ea874 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x59, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ea874 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x59, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ea874 | 5 |
| expr_11 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x59, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ea874 | 6 |
| expr_13 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x59, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ea874 | 7 |
| expr_15 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x59, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7ea880 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x50c0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ea880 | 9 |
| expr_19 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x61, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ea880 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x61, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ea880 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x61, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ea880 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x61, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ea880 | 13 |
| expr_27 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x61, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ea880 | 14 |
| expr_29 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x61, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ea880 | 15 |
| expr_31 | ExprNode | (unique, 0x10000db3, 4) (ram, 0xe20710, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ea884 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ea888 | 17 |
| expr_35 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ea88c | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ea890 | 19 |
| expr_39 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ea894 | 20 |
| expr_41 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ea898 | 21 |
| expr_43 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ea898 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ea89c | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ea89c | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ea8a0 | 25 |
| expr_51 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ea8a0 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ea8a4 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ea8a8 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ea8a8 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7ea8ac | 30 |
| expr_61 | ExprNode | None (ram, 0x7ea8c8, 1), (register, 0x100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ea8b0 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7ea8b4 | 32 |
| expr_65 | ExprNode | None (ram, 0x7ea8c8, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ea8b8 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7ea8bc | 34 |
| expr_69 | ExprNode | None (ram, 0x7ea8c8, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ea8c0 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7ea8c4 | 36 |
| expr_73 | ExprNode | None (ram, 0x7eac5c, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ea8c8 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ea8c8 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ea8cc | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ea8cc | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ea8d0 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ea8d0 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ea8d4 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ea8d8 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ea8d8 | 45 |
| expr_91 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x7ea8dc | 46 |
| expr_93 | ExprNode | None (ram, 0x7ea8f8, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ea8e0 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50e0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7ea8e4 | 48 |
| expr_97 | ExprNode | None (ram, 0x7ea8f8, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ea8e8 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7ea8ec | 50 |
| expr_101 | ExprNode | None (ram, 0x7ea8f8, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ea8f0 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7ea8f4 | 52 |
| expr_105 | ExprNode | None (ram, 0x7eac5c, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ea904 | 53 |
| expr_107 | ExprNode | (register, 0x5200, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ea90c | 54 |
| expr_109 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7ea90c | 55 |
| expr_111 | ExprNode | None (ram, 0x7ea928, 1), (unique, 0x2b00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ea914 | 56 |
| expr_113 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7ea914 | 57 |
| expr_115 | ExprNode | None (ram, 0x7ea928, 1), (unique, 0x2b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ea91c | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7ea91c | 59 |
| expr_119 | ExprNode | None (ram, 0x7ea928, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ea924 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7ea924 | 61 |
| expr_123 | ExprNode | None (ram, 0x7eac5c, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ea92c | 62 |
| expr_125 | ExprNode | (register, 0x5200, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ea934 | 63 |
| expr_127 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7ea934 | 64 |
| expr_129 | ExprNode | None (ram, 0x7ea950, 1), (unique, 0x2b00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ea93c | 65 |
| expr_131 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7ea93c | 66 |
| expr_133 | ExprNode | None (ram, 0x7ea950, 1), (unique, 0x2b00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ea944 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7ea944 | 68 |
| expr_137 | ExprNode | None (ram, 0x7ea950, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ea94c | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7ea94c | 70 |
| expr_141 | ExprNode | None (ram, 0x7eac5c, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ea968 | 71 |
| expr_143 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xe20710, 4), (const, 0x6, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ea96c | 72 |
| expr_145 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ea96c | 73 |
| expr_147 | ExprNode | (unique, 0x1000039f, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ea96c | 74 |
| expr_149 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000039f, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x7ea970 | 75 |
| expr_151 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000102, 2), (const, 0x1, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ea970 | 76 |
| expr_153 | ExprNode | (unique, 0x100000b6, 4) (ram, 0xe20710, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7ea974 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ea974 | 78 |
| expr_157 | ExprNode | (unique, 0x10000102, 2) (unique, 0x100000b6, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ea974 | 79 |
| expr_159 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x1c5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ea974 | 80 |
| expr_161 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ea974 | 81 |
| expr_163 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ea974 | 82 |
| expr_165 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1c5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ea974 | 83 |
| expr_167 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1c5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ea974 | 84 |
| expr_169 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x1c5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ea974 | 85 |
| expr_171 | ExprNode | (unique, 0x100003b7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ea974 | 86 |
| expr_173 | ExprNode | (unique, 0x10000567, 8) (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ea974 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003b7, 8), (unique, 0x10000567, 8), (const,... | — | — |
| stmt_176 | StmtNode | assignment | 0x7ea980 | 88 |
| expr_177 | ExprNode | (unique, 0x100000e8, 2) (unique, 0x100000ec, 2), (const, 0x3, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ea980 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x10000db3, 4), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | store | 0x7ea984 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000e8, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ea984 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ec, 2) (unique, 0x100000c2, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ea984 | 92 |
| expr_185 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x1dd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ea984 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1dd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ea984 | 94 |
| expr_189 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1dd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ea984 | 95 |
| expr_191 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1dd, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ea984 | 96 |
| expr_193 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1dd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ea984 | 97 |
| expr_195 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x1dd, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ea984 | 98 |
| expr_197 | ExprNode | (unique, 0x100003d7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ea984 | 99 |
| expr_199 | ExprNode | (unique, 0x10000577, 8) (unique, 0xb700, 8), (const, 0x3, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ea984 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003d7, 8), (unique, 0x10000577, 8), (const,... | — | — |
| stmt_202 | StmtNode | assignment | 0x7ea988 | 101 |
| expr_203 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000db3, 4), (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ea98c | 102 |
| expr_205 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000106, 2), (const, 0x2, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ea98c | 103 |
| expr_207 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x10000db3, 4), (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | store | 0x7ea990 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ea990 | 105 |
| expr_211 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ea990 | 106 |
| expr_213 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x1f3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ea990 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ea990 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1f3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ea990 | 109 |
| expr_219 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1f3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ea990 | 110 |
| expr_221 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1f3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ea990 | 111 |
| expr_223 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x1f3, 4) | — | — |
| stmt_224 | StmtNode | store | 0x7ea994 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ea994 | 113 |
| expr_227 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x1f6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ea994 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ea994 | 115 |
| expr_231 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1f6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ea994 | 116 |
| expr_233 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1f6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ea994 | 117 |
| expr_235 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1f6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ea994 | 118 |
| expr_237 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x1f6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ea994 | 119 |
| expr_239 | ExprNode | (unique, 0x100003e7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ea994 | 120 |
| expr_241 | ExprNode | (unique, 0x10000587, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ea994 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003e7, 8), (unique, 0x10000587, 8), (const,... | — | — |
| stmt_244 | StmtNode | store | 0x7ea998 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ea998 | 123 |
| expr_247 | ExprNode | (unique, 0x10000106, 2) (unique, 0x100000ce, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ea998 | 124 |
| expr_249 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x1f9, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ea998 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f9, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ea998 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1f9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ea998 | 127 |
| expr_255 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1f9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ea998 | 128 |
| expr_257 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1f9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ea998 | 129 |
| expr_259 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x1f9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ea998 | 130 |
| expr_261 | ExprNode | (unique, 0x100003c7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ea998 | 131 |
| expr_263 | ExprNode | (unique, 0x10000597, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ea998 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c7, 8), (unique, 0x10000597, 8), (const,... | — | — |
| stmt_266 | StmtNode | store | 0x7ea99c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ea99c | 134 |
| expr_269 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x1fc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ea99c | 135 |
| expr_271 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1fc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ea99c | 136 |
| expr_273 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1fc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ea99c | 137 |
| expr_275 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1fc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ea99c | 138 |
| expr_277 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1fc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ea99c | 139 |
| expr_279 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x1fc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ea99c | 140 |
| expr_281 | ExprNode | (unique, 0x100003f7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ea99c | 141 |
| expr_283 | ExprNode | (unique, 0x100005a7, 8) (unique, 0xb700, 8), (const, 0x5, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ea99c | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003f7, 8), (unique, 0x100005a7, 8), (const,... | — | — |
| stmt_286 | StmtNode | assignment | 0x7ea9a4 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (ram, 0xe20710, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ea9b0 | 144 |
| expr_289 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4018, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ea9bc | 145 |
| expr_291 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ea9bc | 146 |
| expr_293 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x1000013f, 8), (const, 0x12000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ea9bc | 147 |
| expr_295 | ExprNode | (unique, 0x10000917, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ea9bc | 148 |
| expr_297 | ExprNode | (unique, 0x23a00, 8) (unique, 0x100005bf, 8), (unique, 0x10000917, 8), (const... | — | — |
| stmt_298 | StmtNode | store | 0x7ea9c0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d3f, 8), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ea9c0 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x216, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ea9c0 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x216, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ea9c0 | 152 |
| expr_305 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x216, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ea9c0 | 153 |
| expr_307 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x216, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ea9c0 | 154 |
| expr_309 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x216, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ea9c0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000d3f, 8) (unique, 0x23a00, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ea9c0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000daf, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ea9d0 | 157 |
| expr_315 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4060, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ea9d0 | 158 |
| expr_317 | ExprNode | (register, 0x4060, 4) (register, 0x4008, 1) | — | — |
| stmt_318 | StmtNode | store | 0x7ea9e4 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d47, 8), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ea9e4 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x22c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ea9e4 | 161 |
| expr_323 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x22c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ea9e4 | 162 |
| expr_325 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x22c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ea9e4 | 163 |
| expr_327 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x22c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ea9e4 | 164 |
| expr_329 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x22c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ea9e4 | 165 |
| expr_331 | ExprNode | (unique, 0x100001ef, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ea9e4 | 166 |
| expr_333 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100001ef, 8), (const, 0x12000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ea9e4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000927, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ea9e4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000092f, 8) (unique, 0x10000927, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ea9e4 | 169 |
| expr_339 | ExprNode | (unique, 0x284300, 8) (unique, 0x100005d7, 8), (unique, 0x1000092f, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x7ea9e4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000d47, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ea9e4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000dab, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_344 | StmtNode | store | 0x7eaa08 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d4f, 8), (register, 0x5040, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7eaa08 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x242, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eaa08 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x242, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7eaa08 | 175 |
| expr_351 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x242, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7eaa08 | 176 |
| expr_353 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x242, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7eaa08 | 177 |
| expr_355 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x242, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7eaa08 | 178 |
| expr_357 | ExprNode | (unique, 0x1000027f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eaa08 | 179 |
| expr_359 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x1000027f, 8), (const, 0x12000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eaa08 | 180 |
| expr_361 | ExprNode | (unique, 0x1000093f, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7eaa08 | 181 |
| expr_363 | ExprNode | (unique, 0x10000947, 8) (unique, 0x1000093f, 8), (const, 0x2, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eaa08 | 182 |
| expr_365 | ExprNode | (unique, 0x284300, 8) (unique, 0x100005ef, 8), (unique, 0x10000947, 8), (cons... | — | — |
| stmt_366 | StmtNode | assignment | 0x7eaa08 | 183 |
| expr_367 | ExprNode | (unique, 0x10000d4f, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eaa18 | 184 |
| expr_369 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7eaa18 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 4) (register, 0x4000, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7eaa1c | 186 |
| expr_373 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4068, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eaa1c | 187 |
| expr_375 | ExprNode | (register, 0x4068, 4) (register, 0x4010, 1) | — | — |
| stmt_376 | StmtNode | store | 0x7eaa28 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d57, 8), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eaa28 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x256, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eaa28 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x256, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eaa28 | 191 |
| expr_383 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x256, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7eaa28 | 192 |
| expr_385 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x256, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eaa28 | 193 |
| expr_387 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x256, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7eaa28 | 194 |
| expr_389 | ExprNode | (unique, 0x1000030f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7eaa28 | 195 |
| expr_391 | ExprNode | (unique, 0x10000607, 8) (unique, 0x1000030f, 8), (const, 0x12000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eaa28 | 196 |
| expr_393 | ExprNode | (unique, 0x10000957, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7eaa28 | 197 |
| expr_395 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x10000957, 8), (const, 0x3, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eaa28 | 198 |
| expr_397 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000607, 8), (unique, 0x1000095f, 8), (cons... | — | — |
| stmt_398 | StmtNode | assignment | 0x7eaa28 | 199 |
| expr_399 | ExprNode | (unique, 0x10000d57, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | store | 0x7eaa34 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eaa34 | 201 |
| expr_403 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x25d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7eaa34 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x25d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7eaa34 | 203 |
| expr_407 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x25d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7eaa34 | 204 |
| expr_409 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x25d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7eaa34 | 205 |
| expr_411 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x25d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7eaa34 | 206 |
| expr_413 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eaa34 | 207 |
| expr_415 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x1000016f, 8), (const, 0x12000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eaa34 | 208 |
| expr_417 | ExprNode | (unique, 0x1000096f, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eaa34 | 209 |
| expr_419 | ExprNode | (unique, 0x10000977, 8) (unique, 0x1000061f, 8), (unique, 0x1000096f, 8), (co... | — | — |
| stmt_420 | StmtNode | assignment | 0x7eaa34 | 210 |
| expr_421 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000977, 8), (const, 0x4, 8) | — | — |
| stmt_422 | StmtNode | store | 0x7eaa40 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7eaa40 | 212 |
| expr_425 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x264, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7eaa40 | 213 |
| expr_427 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x264, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7eaa40 | 214 |
| expr_429 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x264, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7eaa40 | 215 |
| expr_431 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x264, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7eaa40 | 216 |
| expr_433 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x264, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7eaa40 | 217 |
| expr_435 | ExprNode | (unique, 0x100001ff, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7eaa40 | 218 |
| expr_437 | ExprNode | (unique, 0x10000637, 8) (unique, 0x100001ff, 8), (const, 0x12000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7eaa40 | 219 |
| expr_439 | ExprNode | (unique, 0x10000987, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7eaa40 | 220 |
| expr_441 | ExprNode | (unique, 0x1000098f, 8) (unique, 0x10000987, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7eaa40 | 221 |
| expr_443 | ExprNode | (unique, 0x10000997, 8) (unique, 0x10000637, 8), (unique, 0x1000098f, 8), (co... | — | — |
| stmt_444 | StmtNode | assignment | 0x7eaa40 | 222 |
| expr_445 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000997, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | store | 0x7eaa4c | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7eaa4c | 224 |
| expr_449 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x26b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7eaa4c | 225 |
| expr_451 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x26b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7eaa4c | 226 |
| expr_453 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x26b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7eaa4c | 227 |
| expr_455 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x26b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7eaa4c | 228 |
| expr_457 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x26b, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7eaa4c | 229 |
| expr_459 | ExprNode | (unique, 0x1000028f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7eaa4c | 230 |
| expr_461 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x1000028f, 8), (const, 0x12000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7eaa4c | 231 |
| expr_463 | ExprNode | (unique, 0x100009a7, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7eaa4c | 232 |
| expr_465 | ExprNode | (unique, 0x100009af, 8) (unique, 0x100009a7, 8), (const, 0x2, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7eaa4c | 233 |
| expr_467 | ExprNode | (unique, 0x100009b7, 8) (unique, 0x1000064f, 8), (unique, 0x100009af, 8), (co... | — | — |
| stmt_468 | StmtNode | assignment | 0x7eaa4c | 234 |
| expr_469 | ExprNode | (unique, 0x284300, 8) (unique, 0x100009b7, 8), (const, 0x4, 8) | — | — |
| stmt_470 | StmtNode | store | 0x7eaa58 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7eaa58 | 236 |
| expr_473 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x272, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7eaa58 | 237 |
| expr_475 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x272, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7eaa58 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ea870 | (ram, 0xe2070c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2070c, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7ea874 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x50c0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x50c0, 4) | inferred |
| 2 | 0x7ea874 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x59, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x59, 4) | inferred |
| 3 | 0x7ea874 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x59, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x59, 4) | inferred |
| 4 | 0x7ea874 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x59, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x59, 4) | inferred |
| 5 | 0x7ea874 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x59, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x59, 4) | inferred |
| 6 | 0x7ea874 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x59, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x59, 4) | inferred |
| 7 | 0x7ea874 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x59, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x59, 4) | inferred |
| 8 | 0x7ea880 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x50c0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x50c0, 4) | inferred |
| 9 | 0x7ea880 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x61, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x61, 4) | inferred |
| 10 | 0x7ea880 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61, 4) | inferred |
| 11 | 0x7ea880 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x61, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x61, 4) | inferred |
| 12 | 0x7ea880 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x61, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x61, 4) | inferred |
| 13 | 0x7ea880 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x61, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x61, 4) | inferred |
| 14 | 0x7ea880 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x61, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x61, 4) | inferred |
| 15 | 0x7ea880 | (unique, 0x10000db3, 4) = copy((ram, 0xe20710, 4)) | (unique, 0x10000db3, 4) | (ram, 0xe20710, 4) | inferred |
| 16 | 0x7ea884 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x7ea888 | (register, 0x50e0, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x7ea88c | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x7ea890 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7ea894 | (register, 0x5200, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7ea898 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 22 | 0x7ea898 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 23 | 0x7ea89c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 24 | 0x7ea89c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x7ea8a0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 26 | 0x7ea8a0 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 27 | 0x7ea8a4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x7ea8a8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 29 | 0x7ea8a8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x7ea8ac | if ((register, 0x100, 1)) goto (ram, 0x7ea8c8, 1) |  | (ram, 0x7ea8c8, 1), (register, 0x100, 1) | inferred |
| 31 | 0x7ea8b0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x7ea8b4 | if ((register, 0x100, 1)) goto (ram, 0x7ea8c8, 1) |  | (ram, 0x7ea8c8, 1), (register, 0x100, 1) | inferred |
| 33 | 0x7ea8b8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x7ea8bc | if ((register, 0x100, 1)) goto (ram, 0x7ea8c8, 1) |  | (ram, 0x7ea8c8, 1), (register, 0x100, 1) | inferred |
| 35 | 0x7ea8c0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x7ea8c4 | if ((register, 0x100, 1)) goto (ram, 0x7eac5c, 1) |  | (ram, 0x7eac5c, 1), (register, 0x100, 1) | inferred |
| 37 | 0x7ea8c8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 38 | 0x7ea8c8 | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x7ea8cc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 40 | 0x7ea8cc | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x7ea8d0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 42 | 0x7ea8d0 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x7ea8d4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 44 | 0x7ea8d8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 45 | 0x7ea8d8 | (register, 0x50e0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x7ea8dc | if ((register, 0x100, 1)) goto (ram, 0x7ea8f8, 1) |  | (ram, 0x7ea8f8, 1), (register, 0x100, 1) | inferred |
| 47 | 0x7ea8e0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 48 | 0x7ea8e4 | if ((register, 0x100, 1)) goto (ram, 0x7ea8f8, 1) |  | (ram, 0x7ea8f8, 1), (register, 0x100, 1) | inferred |
| 49 | 0x7ea8e8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x7ea8ec | if ((register, 0x100, 1)) goto (ram, 0x7ea8f8, 1) |  | (ram, 0x7ea8f8, 1), (register, 0x100, 1) | inferred |
| 51 | 0x7ea8f0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 52 | 0x7ea8f4 | if ((register, 0x100, 1)) goto (ram, 0x7eac5c, 1) |  | (ram, 0x7eac5c, 1), (register, 0x100, 1) | inferred |
| 53 | 0x7ea904 | (register, 0x5200, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5200, 4) | (ram, 0xd9b328, 4) | inferred |
| 54 | 0x7ea90c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 55 | 0x7ea90c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea928, 1) |  | (ram, 0x7ea928, 1), (unique, 0x2b00, 1) | inferred |
| 56 | 0x7ea914 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 57 | 0x7ea914 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea928, 1) |  | (ram, 0x7ea928, 1), (unique, 0x2b00, 1) | inferred |
| 58 | 0x7ea91c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 59 | 0x7ea91c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea928, 1) |  | (ram, 0x7ea928, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x7ea924 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5200, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 61 | 0x7ea924 | if ((unique, 0x2800, 1)) goto (ram, 0x7eac5c, 1) |  | (ram, 0x7eac5c, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x7ea92c | (register, 0x5200, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5200, 4) | (ram, 0xd9b32c, 4) | inferred |
| 63 | 0x7ea934 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 64 | 0x7ea934 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea950, 1) |  | (ram, 0x7ea950, 1), (unique, 0x2b00, 1) | inferred |
| 65 | 0x7ea93c | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 66 | 0x7ea93c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea950, 1) |  | (ram, 0x7ea950, 1), (unique, 0x2b00, 1) | inferred |
| 67 | 0x7ea944 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 68 | 0x7ea944 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ea950, 1) |  | (ram, 0x7ea950, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x7ea94c | (unique, 0x2800, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5200, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 70 | 0x7ea94c | if ((unique, 0x2800, 1)) goto (ram, 0x7eac5c, 1) |  | (ram, 0x7eac5c, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x7ea968 | (unique, 0x4fd00, 4) = int_mult((ram, 0xe20710, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x6, 4) | inferred |
| 72 | 0x7ea96c | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 73 | 0x7ea96c | (unique, 0x1000039f, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000039f, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 74 | 0x7ea96c | (unique, 0x22800, 8) = ptradd((unique, 0x1000039f, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (unique, 0x1000039f, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 75 | 0x7ea970 | (unique, 0x74a00, 2) = int_or((unique, 0x10000102, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000102, 2), (const, 0x1, 2) | inferred |
| 76 | 0x7ea970 | (unique, 0x100000b6, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x100000b6, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 77 | 0x7ea974 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 78 | 0x7ea974 | (unique, 0x10000102, 2) = subpiece((unique, 0x100000b6, 4), (const, 0x0, 4)) | (unique, 0x10000102, 2) | (unique, 0x100000b6, 4), (const, 0x0, 4) | inferred |
| 79 | 0x7ea974 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1c5, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1c5, 4) | inferred |
| 80 | 0x7ea974 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c5, 4) | inferred |
| 81 | 0x7ea974 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c5, 4) | inferred |
| 82 | 0x7ea974 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1c5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1c5, 4) | inferred |
| 83 | 0x7ea974 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1c5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1c5, 4) | inferred |
| 84 | 0x7ea974 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1c5, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1c5, 4) | inferred |
| 85 | 0x7ea974 | (unique, 0x100003b7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003b7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 86 | 0x7ea974 | (unique, 0x10000567, 8) = (unique, 0xb700, 8) + (const, 0x1, 8) | (unique, 0x10000567, 8) | (unique, 0xb700, 8), (const, 0x1, 8) | exact |
| 87 | 0x7ea974 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003b7, 8), (unique, 0x10000567, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003b7, 8), (unique, 0x10000567, 8), (const, 0x2, 8) | inferred |
| 88 | 0x7ea980 | (unique, 0x100000e8, 2) = int_or((unique, 0x100000ec, 2), (const, 0x3, 2)) | (unique, 0x100000e8, 2) | (unique, 0x100000ec, 2), (const, 0x3, 2) | inferred |
| 89 | 0x7ea980 | (unique, 0x100000c2, 4) = int_left((unique, 0x10000db3, 4), (const, 0x2, 4)) | (unique, 0x100000c2, 4) | (unique, 0x10000db3, 4), (const, 0x2, 4) | inferred |
| 90 | 0x7ea984 | *((unique, 0xbe00, 8)) = (unique, 0x100000e8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000e8, 2) | exact |
| 91 | 0x7ea984 | (unique, 0x100000ec, 2) = subpiece((unique, 0x100000c2, 4), (const, 0x0, 4)) | (unique, 0x100000ec, 2) | (unique, 0x100000c2, 4), (const, 0x0, 4) | inferred |
| 92 | 0x7ea984 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1dd, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1dd, 4) | inferred |
| 93 | 0x7ea984 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1dd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1dd, 4) | inferred |
| 94 | 0x7ea984 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1dd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1dd, 4) | inferred |
| 95 | 0x7ea984 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1dd, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1dd, 4) | inferred |
| 96 | 0x7ea984 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1dd, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1dd, 4) | inferred |
| 97 | 0x7ea984 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1dd, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1dd, 4) | inferred |
| 98 | 0x7ea984 | (unique, 0x100003d7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003d7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 99 | 0x7ea984 | (unique, 0x10000577, 8) = (unique, 0xb700, 8) + (const, 0x3, 8) | (unique, 0x10000577, 8) | (unique, 0xb700, 8), (const, 0x3, 8) | exact |
| 100 | 0x7ea984 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003d7, 8), (unique, 0x10000577, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003d7, 8), (unique, 0x10000577, 8), (const, 0x2, 8) | inferred |
| 101 | 0x7ea988 | (unique, 0x4fd00, 4) = int_left((unique, 0x10000db3, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000db3, 4), (const, 0x2, 4) | inferred |
| 102 | 0x7ea98c | (unique, 0x74a00, 2) = int_or((unique, 0x10000106, 2), (const, 0x2, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000106, 2), (const, 0x2, 2) | inferred |
| 103 | 0x7ea98c | (unique, 0x100000ce, 4) = int_left((unique, 0x10000db3, 4), (const, 0x2, 4)) | (unique, 0x100000ce, 4) | (unique, 0x10000db3, 4), (const, 0x2, 4) | inferred |
| 104 | 0x7ea990 | *((unique, 0x22800, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | exact |
| 105 | 0x7ea990 | (unique, 0x74a00, 2) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x7ea990 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1f3, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1f3, 4) | inferred |
| 107 | 0x7ea990 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f3, 4) | inferred |
| 108 | 0x7ea990 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f3, 4) | inferred |
| 109 | 0x7ea990 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1f3, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1f3, 4) | inferred |
| 110 | 0x7ea990 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1f3, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1f3, 4) | inferred |
| 111 | 0x7ea990 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1f3, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1f3, 4) | inferred |
| 112 | 0x7ea994 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 113 | 0x7ea994 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1f6, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1f6, 4) | inferred |
| 114 | 0x7ea994 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f6, 4) | inferred |
| 115 | 0x7ea994 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f6, 4) | inferred |
| 116 | 0x7ea994 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1f6, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1f6, 4) | inferred |
| 117 | 0x7ea994 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1f6, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1f6, 4) | inferred |
| 118 | 0x7ea994 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1f6, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1f6, 4) | inferred |
| 119 | 0x7ea994 | (unique, 0x100003e7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003e7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 120 | 0x7ea994 | (unique, 0x10000587, 8) = (unique, 0xb700, 8) + (const, 0x4, 8) | (unique, 0x10000587, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | exact |
| 121 | 0x7ea994 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003e7, 8), (unique, 0x10000587, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e7, 8), (unique, 0x10000587, 8), (const, 0x2, 8) | inferred |
| 122 | 0x7ea998 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 123 | 0x7ea998 | (unique, 0x10000106, 2) = subpiece((unique, 0x100000ce, 4), (const, 0x0, 4)) | (unique, 0x10000106, 2) | (unique, 0x100000ce, 4), (const, 0x0, 4) | inferred |
| 124 | 0x7ea998 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1f9, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1f9, 4) | inferred |
| 125 | 0x7ea998 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f9, 4) | inferred |
| 126 | 0x7ea998 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f9, 4) | inferred |
| 127 | 0x7ea998 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1f9, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1f9, 4) | inferred |
| 128 | 0x7ea998 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1f9, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1f9, 4) | inferred |
| 129 | 0x7ea998 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1f9, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1f9, 4) | inferred |
| 130 | 0x7ea998 | (unique, 0x100003c7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003c7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 131 | 0x7ea998 | (unique, 0x10000597, 8) = (unique, 0xb700, 8) + (const, 0x2, 8) | (unique, 0x10000597, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | exact |
| 132 | 0x7ea998 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003c7, 8), (unique, 0x10000597, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c7, 8), (unique, 0x10000597, 8), (const, 0x2, 8) | inferred |
| 133 | 0x7ea99c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 134 | 0x7ea99c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1fc, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1fc, 4) | inferred |
| 135 | 0x7ea99c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1fc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1fc, 4) | inferred |
| 136 | 0x7ea99c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1fc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1fc, 4) | inferred |
| 137 | 0x7ea99c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1fc, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1fc, 4) | inferred |
| 138 | 0x7ea99c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1fc, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1fc, 4) | inferred |
| 139 | 0x7ea99c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1fc, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1fc, 4) | inferred |
| 140 | 0x7ea99c | (unique, 0x100003f7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003f7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 141 | 0x7ea99c | (unique, 0x100005a7, 8) = (unique, 0xb700, 8) + (const, 0x5, 8) | (unique, 0x100005a7, 8) | (unique, 0xb700, 8), (const, 0x5, 8) | exact |
| 142 | 0x7ea99c | (unique, 0xbe00, 8) = ptradd((unique, 0x100003f7, 8), (unique, 0x100005a7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f7, 8), (unique, 0x100005a7, 8), (const, 0x2, 8) | inferred |
| 143 | 0x7ea9a4 | (register, 0x4050, 8) = int_sext((ram, 0xe20710, 4)) | (register, 0x4050, 8) | (ram, 0xe20710, 4) | inferred |
| 144 | 0x7ea9b0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 145 | 0x7ea9bc | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 146 | 0x7ea9bc | (unique, 0x100005bf, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x12000, 8)) | (unique, 0x100005bf, 8) | (unique, 0x1000013f, 8), (const, 0x12000, 8) | inferred |
| 147 | 0x7ea9bc | (unique, 0x10000917, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000917, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 148 | 0x7ea9bc | (unique, 0x23a00, 8) = ptradd((unique, 0x100005bf, 8), (unique, 0x10000917, 8), (const, 0x1c, 8)) | (unique, 0x23a00, 8) | (unique, 0x100005bf, 8), (unique, 0x10000917, 8), (const, 0x1c, 8) | inferred |
| 149 | 0x7ea9c0 | *((unique, 0x10000d3f, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d3f, 8), (register, 0x5060, 4) | exact |
| 150 | 0x7ea9c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x216, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x216, 4) | inferred |
| 151 | 0x7ea9c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x216, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x216, 4) | inferred |
| 152 | 0x7ea9c0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x216, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x216, 4) | inferred |
| 153 | 0x7ea9c0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x216, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x216, 4) | inferred |
| 154 | 0x7ea9c0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x216, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x216, 4) | inferred |
| 155 | 0x7ea9c0 | (unique, 0x10000d3f, 8) = ptrsub((unique, 0x23a00, 8), (const, 0x0, 8)) | (unique, 0x10000d3f, 8) | (unique, 0x23a00, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7ea9c0 | (unique, 0x10000daf, 4) = copy((ram, 0xdc7ef8, 4)) | (unique, 0x10000daf, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 157 | 0x7ea9d0 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4060, 4) | inferred |
| 158 | 0x7ea9d0 | (register, 0x4060, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4060, 4) | (register, 0x4008, 1) | inferred |
| 159 | 0x7ea9e4 | *((unique, 0x10000d47, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d47, 8), (register, 0x5020, 4) | exact |
| 160 | 0x7ea9e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22c, 4) | inferred |
| 161 | 0x7ea9e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22c, 4) | inferred |
| 162 | 0x7ea9e4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x22c, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x22c, 4) | inferred |
| 163 | 0x7ea9e4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x22c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x22c, 4) | inferred |
| 164 | 0x7ea9e4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x22c, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x22c, 4) | inferred |
| 165 | 0x7ea9e4 | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 166 | 0x7ea9e4 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x12000, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100001ef, 8), (const, 0x12000, 8) | inferred |
| 167 | 0x7ea9e4 | (unique, 0x10000927, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000927, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 168 | 0x7ea9e4 | (unique, 0x1000092f, 8) = (unique, 0x10000927, 8) + (const, 0x1, 8) | (unique, 0x1000092f, 8) | (unique, 0x10000927, 8), (const, 0x1, 8) | exact |
| 169 | 0x7ea9e4 | (unique, 0x284300, 8) = ptradd((unique, 0x100005d7, 8), (unique, 0x1000092f, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x100005d7, 8), (unique, 0x1000092f, 8), (const, 0x1c, 8) | inferred |
| 170 | 0x7ea9e4 | (unique, 0x10000d47, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d47, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7ea9e4 | (unique, 0x10000dab, 4) = copy((ram, 0xdc7ef4, 4)) | (unique, 0x10000dab, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 172 | 0x7eaa08 | *((unique, 0x10000d4f, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d4f, 8), (register, 0x5040, 4) | exact |
| 173 | 0x7eaa08 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x242, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x242, 4) | inferred |
| 174 | 0x7eaa08 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x242, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x242, 4) | inferred |
| 175 | 0x7eaa08 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x242, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x242, 4) | inferred |
| 176 | 0x7eaa08 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x242, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x242, 4) | inferred |
| 177 | 0x7eaa08 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x242, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x242, 4) | inferred |
| 178 | 0x7eaa08 | (unique, 0x1000027f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000027f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 179 | 0x7eaa08 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x12000, 8)) | (unique, 0x100005ef, 8) | (unique, 0x1000027f, 8), (const, 0x12000, 8) | inferred |
| 180 | 0x7eaa08 | (unique, 0x1000093f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000093f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 181 | 0x7eaa08 | (unique, 0x10000947, 8) = (unique, 0x1000093f, 8) + (const, 0x2, 8) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x2, 8) | exact |
| 182 | 0x7eaa08 | (unique, 0x284300, 8) = ptradd((unique, 0x100005ef, 8), (unique, 0x10000947, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x100005ef, 8), (unique, 0x10000947, 8), (const, 0x1c, 8) | inferred |
| 183 | 0x7eaa08 | (unique, 0x10000d4f, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d4f, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7eaa18 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 185 | 0x7eaa18 | (register, 0x4048, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4048, 4) | (register, 0x4000, 1) | inferred |
| 186 | 0x7eaa1c | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4068, 4) | inferred |
| 187 | 0x7eaa1c | (register, 0x4068, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4068, 4) | (register, 0x4010, 1) | inferred |
| 188 | 0x7eaa28 | *((unique, 0x10000d57, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d57, 8), (register, 0x5000, 4) | exact |
| 189 | 0x7eaa28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x256, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x256, 4) | inferred |
| 190 | 0x7eaa28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x256, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x256, 4) | inferred |
| 191 | 0x7eaa28 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x256, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x256, 4) | inferred |
| 192 | 0x7eaa28 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x256, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x256, 4) | inferred |
| 193 | 0x7eaa28 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x256, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x256, 4) | inferred |
| 194 | 0x7eaa28 | (unique, 0x1000030f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000030f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 195 | 0x7eaa28 | (unique, 0x10000607, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x12000, 8)) | (unique, 0x10000607, 8) | (unique, 0x1000030f, 8), (const, 0x12000, 8) | inferred |
| 196 | 0x7eaa28 | (unique, 0x10000957, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000957, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 197 | 0x7eaa28 | (unique, 0x1000095f, 8) = (unique, 0x10000957, 8) + (const, 0x3, 8) | (unique, 0x1000095f, 8) | (unique, 0x10000957, 8), (const, 0x3, 8) | exact |
| 198 | 0x7eaa28 | (unique, 0x284300, 8) = ptradd((unique, 0x10000607, 8), (unique, 0x1000095f, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x10000607, 8), (unique, 0x1000095f, 8), (const, 0x1c, 8) | inferred |
| 199 | 0x7eaa28 | (unique, 0x10000d57, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d57, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7eaa34 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 201 | 0x7eaa34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x25d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x25d, 4) | inferred |
| 202 | 0x7eaa34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x25d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x25d, 4) | inferred |
| 203 | 0x7eaa34 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x25d, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x25d, 4) | inferred |
| 204 | 0x7eaa34 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x25d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x25d, 4) | inferred |
| 205 | 0x7eaa34 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x25d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x25d, 4) | inferred |
| 206 | 0x7eaa34 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 207 | 0x7eaa34 | (unique, 0x1000061f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x12000, 8)) | (unique, 0x1000061f, 8) | (unique, 0x1000016f, 8), (const, 0x12000, 8) | inferred |
| 208 | 0x7eaa34 | (unique, 0x1000096f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000096f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 209 | 0x7eaa34 | (unique, 0x10000977, 8) = ptradd((unique, 0x1000061f, 8), (unique, 0x1000096f, 8), (const, 0x1c, 8)) | (unique, 0x10000977, 8) | (unique, 0x1000061f, 8), (unique, 0x1000096f, 8), (const, 0x1c, 8) | inferred |
| 210 | 0x7eaa34 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000977, 8), (const, 0x4, 8) | inferred |
| 211 | 0x7eaa40 | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 212 | 0x7eaa40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x264, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x264, 4) | inferred |
| 213 | 0x7eaa40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x264, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x264, 4) | inferred |
| 214 | 0x7eaa40 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x264, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x264, 4) | inferred |
| 215 | 0x7eaa40 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x264, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x264, 4) | inferred |
| 216 | 0x7eaa40 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x264, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x264, 4) | inferred |
| 217 | 0x7eaa40 | (unique, 0x100001ff, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ff, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 218 | 0x7eaa40 | (unique, 0x10000637, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x12000, 8)) | (unique, 0x10000637, 8) | (unique, 0x100001ff, 8), (const, 0x12000, 8) | inferred |
| 219 | 0x7eaa40 | (unique, 0x10000987, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000987, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 220 | 0x7eaa40 | (unique, 0x1000098f, 8) = (unique, 0x10000987, 8) + (const, 0x1, 8) | (unique, 0x1000098f, 8) | (unique, 0x10000987, 8), (const, 0x1, 8) | exact |
| 221 | 0x7eaa40 | (unique, 0x10000997, 8) = ptradd((unique, 0x10000637, 8), (unique, 0x1000098f, 8), (const, 0x1c, 8)) | (unique, 0x10000997, 8) | (unique, 0x10000637, 8), (unique, 0x1000098f, 8), (const, 0x1c, 8) | inferred |
| 222 | 0x7eaa40 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000997, 8), (const, 0x4, 8) | inferred |
| 223 | 0x7eaa4c | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 224 | 0x7eaa4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x26b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x26b, 4) | inferred |
| 225 | 0x7eaa4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x26b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x26b, 4) | inferred |
| 226 | 0x7eaa4c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x26b, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x26b, 4) | inferred |
| 227 | 0x7eaa4c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x26b, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x26b, 4) | inferred |
| 228 | 0x7eaa4c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x26b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x26b, 4) | inferred |
| 229 | 0x7eaa4c | (unique, 0x1000028f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000028f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 230 | 0x7eaa4c | (unique, 0x1000064f, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x12000, 8)) | (unique, 0x1000064f, 8) | (unique, 0x1000028f, 8), (const, 0x12000, 8) | inferred |
| 231 | 0x7eaa4c | (unique, 0x100009a7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100009a7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 232 | 0x7eaa4c | (unique, 0x100009af, 8) = (unique, 0x100009a7, 8) + (const, 0x2, 8) | (unique, 0x100009af, 8) | (unique, 0x100009a7, 8), (const, 0x2, 8) | exact |
| 233 | 0x7eaa4c | (unique, 0x100009b7, 8) = ptradd((unique, 0x1000064f, 8), (unique, 0x100009af, 8), (const, 0x1c, 8)) | (unique, 0x100009b7, 8) | (unique, 0x1000064f, 8), (unique, 0x100009af, 8), (const, 0x1c, 8) | inferred |
| 234 | 0x7eaa4c | (unique, 0x284300, 8) = ptrsub((unique, 0x100009b7, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100009b7, 8), (const, 0x4, 8) | inferred |
| 235 | 0x7eaa58 | *((unique, 0x284300, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5080, 4) | exact |
| 236 | 0x7eaa58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x272, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x272, 4) | inferred |
| 237 | 0x7eaa58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x272, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x272, 4) | inferred |
| 238 | 0x7eaa58 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x272, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x272, 4) | inferred |
| 239 | 0x7eaa58 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x272, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x272, 4) | inferred |
| 240 | 0x7eaa58 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x272, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x272, 4) | inferred |
| 241 | 0x7eaa58 | (unique, 0x1000031f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000031f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 242 | 0x7eaa58 | (unique, 0x10000667, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x12000, 8)) | (unique, 0x10000667, 8) | (unique, 0x1000031f, 8), (const, 0x12000, 8) | inferred |
| 243 | 0x7eaa58 | (unique, 0x100009c7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100009c7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 244 | 0x7eaa58 | (unique, 0x100009cf, 8) = (unique, 0x100009c7, 8) + (const, 0x3, 8) | (unique, 0x100009cf, 8) | (unique, 0x100009c7, 8), (const, 0x3, 8) | exact |
| 245 | 0x7eaa58 | (unique, 0x100009d7, 8) = ptradd((unique, 0x10000667, 8), (unique, 0x100009cf, 8), (const, 0x1c, 8)) | (unique, 0x100009d7, 8) | (unique, 0x10000667, 8), (unique, 0x100009cf, 8), (const, 0x1c, 8) | inferred |
| 246 | 0x7eaa58 | (unique, 0x284300, 8) = ptrsub((unique, 0x100009d7, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100009d7, 8), (const, 0x4, 8) | inferred |
| 247 | 0x7eaa5c | (register, 0x5080, 4) = float_sub((unique, 0x10000daf, 4), (unique, 0x10000dab, 4)) | (register, 0x5080, 4) | (unique, 0x10000daf, 4), (unique, 0x10000dab, 4) | inferred |
| 248 | 0x7eaa60 | (register, 0x50c0, 4) = float_add((unique, 0x10000daf, 4), (unique, 0x10000dab, 4)) | (register, 0x50c0, 4) | (unique, 0x10000daf, 4), (unique, 0x10000dab, 4) | inferred |
| 249 | 0x7eaa64 | (register, 0x5060, 4) = float_add((unique, 0x10000daf, 4), (unique, 0x10000daf, 4)) | (register, 0x5060, 4) | (unique, 0x10000daf, 4), (unique, 0x10000daf, 4) | inferred |
| 250 | 0x7eaa6c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (unique, 0x10000dab, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x10000dab, 4) | inferred |
| 251 | 0x7eaa70 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 252 | 0x7eaa70 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 253 | 0x7eaa74 | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 254 | 0x7eaa74 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 255 | 0x7eaa74 | (register, 0x5000, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 256 | 0x7eaa78 | (register, 0x5040, 4) = float_div((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 257 | 0x7eaa7c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 258 | 0x7eaa84 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 259 | 0x7eaa84 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 260 | 0x7eaa8c | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x7eaa90 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 262 | 0x7eaa90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ac, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ac, 4) | inferred |
| 263 | 0x7eaa90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ac, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ac, 4) | inferred |
| 264 | 0x7eaa90 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2ac, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2ac, 4) | inferred |
| 265 | 0x7eaa90 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2ac, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2ac, 4) | inferred |
| 266 | 0x7eaa90 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2ac, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2ac, 4) | inferred |
| 267 | 0x7eaa90 | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 268 | 0x7eaa90 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x12000, 8)) | (unique, 0x1000067f, 8) | (unique, 0x1000017f, 8), (const, 0x12000, 8) | inferred |
| 269 | 0x7eaa90 | (unique, 0x100009e7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100009e7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 270 | 0x7eaa90 | (unique, 0x100009ef, 8) = ptradd((unique, 0x1000067f, 8), (unique, 0x100009e7, 8), (const, 0x1c, 8)) | (unique, 0x100009ef, 8) | (unique, 0x1000067f, 8), (unique, 0x100009e7, 8), (const, 0x1c, 8) | inferred |
| 271 | 0x7eaa90 | (unique, 0x284300, 8) = ptrsub((unique, 0x100009ef, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x100009ef, 8), (const, 0x8, 8) | inferred |
| 272 | 0x7eaa9c | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 273 | 0x7eaa9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2b3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2b3, 4) | inferred |
| 274 | 0x7eaa9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2b3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2b3, 4) | inferred |
| 275 | 0x7eaa9c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2b3, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2b3, 4) | inferred |
| 276 | 0x7eaa9c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2b3, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2b3, 4) | inferred |
| 277 | 0x7eaa9c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2b3, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2b3, 4) | inferred |
| 278 | 0x7eaa9c | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 279 | 0x7eaa9c | (unique, 0x10000697, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x12000, 8)) | (unique, 0x10000697, 8) | (unique, 0x1000018f, 8), (const, 0x12000, 8) | inferred |
| 280 | 0x7eaa9c | (unique, 0x100009ff, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100009ff, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 281 | 0x7eaa9c | (unique, 0x10000a07, 8) = ptradd((unique, 0x10000697, 8), (unique, 0x100009ff, 8), (const, 0x1c, 8)) | (unique, 0x10000a07, 8) | (unique, 0x10000697, 8), (unique, 0x100009ff, 8), (const, 0x1c, 8) | inferred |
| 282 | 0x7eaa9c | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a07, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a07, 8), (const, 0xc, 8) | inferred |
| 283 | 0x7eaaac | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 284 | 0x7eaaac | (unique, 0x74900, 1) = subpiece((unique, 0x10000d5f, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d5f, 4), (const, 0x0, 4) | inferred |
| 285 | 0x7eaaac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2bf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2bf, 4) | inferred |
| 286 | 0x7eaaac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2bf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2bf, 4) | inferred |
| 287 | 0x7eaaac | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2bf, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2bf, 4) | inferred |
| 288 | 0x7eaaac | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2bf, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2bf, 4) | inferred |
| 289 | 0x7eaaac | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2bf, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2bf, 4) | inferred |
| 290 | 0x7eaaac | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 291 | 0x7eaaac | (unique, 0x100006af, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x12000, 8)) | (unique, 0x100006af, 8) | (unique, 0x1000019f, 8), (const, 0x12000, 8) | inferred |
| 292 | 0x7eaaac | (unique, 0x10000a17, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a17, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 293 | 0x7eaaac | (unique, 0x10000a1f, 8) = ptradd((unique, 0x100006af, 8), (unique, 0x10000a17, 8), (const, 0x1c, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x100006af, 8), (unique, 0x10000a17, 8), (const, 0x1c, 8) | inferred |
| 294 | 0x7eaaac | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a1f, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a1f, 8), (const, 0x10, 8) | inferred |
| 295 | 0x7eaaac | (unique, 0x10000d5f, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d5f, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 296 | 0x7eaab8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 297 | 0x7eaab8 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d63, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d63, 4), (const, 0x0, 4) | inferred |
| 298 | 0x7eaab8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c9, 4) | inferred |
| 299 | 0x7eaab8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2c9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2c9, 4) | inferred |
| 300 | 0x7eaab8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2c9, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2c9, 4) | inferred |
| 301 | 0x7eaab8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2c9, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2c9, 4) | inferred |
| 302 | 0x7eaab8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2c9, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2c9, 4) | inferred |
| 303 | 0x7eaab8 | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 304 | 0x7eaab8 | (unique, 0x100006c7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x12000, 8)) | (unique, 0x100006c7, 8) | (unique, 0x100001af, 8), (const, 0x12000, 8) | inferred |
| 305 | 0x7eaab8 | (unique, 0x10000a2f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a2f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 306 | 0x7eaab8 | (unique, 0x10000a37, 8) = ptradd((unique, 0x100006c7, 8), (unique, 0x10000a2f, 8), (const, 0x1c, 8)) | (unique, 0x10000a37, 8) | (unique, 0x100006c7, 8), (unique, 0x10000a2f, 8), (const, 0x1c, 8) | inferred |
| 307 | 0x7eaab8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a37, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a37, 8), (const, 0x11, 8) | inferred |
| 308 | 0x7eaab8 | (unique, 0x10000d63, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d63, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 309 | 0x7eaac8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 310 | 0x7eaac8 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d67, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d67, 4), (const, 0x0, 4) | inferred |
| 311 | 0x7eaac8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2d5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2d5, 4) | inferred |
| 312 | 0x7eaac8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2d5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2d5, 4) | inferred |
| 313 | 0x7eaac8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2d5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2d5, 4) | inferred |
| 314 | 0x7eaac8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2d5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2d5, 4) | inferred |
| 315 | 0x7eaac8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2d5, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2d5, 4) | inferred |
| 316 | 0x7eaac8 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 317 | 0x7eaac8 | (unique, 0x100006df, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x12000, 8)) | (unique, 0x100006df, 8) | (unique, 0x100001bf, 8), (const, 0x12000, 8) | inferred |
| 318 | 0x7eaac8 | (unique, 0x10000a47, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a47, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 319 | 0x7eaac8 | (unique, 0x10000a4f, 8) = ptradd((unique, 0x100006df, 8), (unique, 0x10000a47, 8), (const, 0x1c, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x100006df, 8), (unique, 0x10000a47, 8), (const, 0x1c, 8) | inferred |
| 320 | 0x7eaac8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a4f, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a4f, 8), (const, 0x12, 8) | inferred |
| 321 | 0x7eaac8 | (unique, 0x10000d67, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d67, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 322 | 0x7eaad4 | *((unique, 0xe300, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1) | exact |
| 323 | 0x7eaad4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2df, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2df, 4) | inferred |
| 324 | 0x7eaad4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2df, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2df, 4) | inferred |
| 325 | 0x7eaad4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2df, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2df, 4) | inferred |
| 326 | 0x7eaad4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2df, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2df, 4) | inferred |
| 327 | 0x7eaad4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2df, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2df, 4) | inferred |
| 328 | 0x7eaad4 | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 329 | 0x7eaad4 | (unique, 0x100006f7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x12000, 8)) | (unique, 0x100006f7, 8) | (unique, 0x100001cf, 8), (const, 0x12000, 8) | inferred |
| 330 | 0x7eaad4 | (unique, 0x10000a5f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a5f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 331 | 0x7eaad4 | (unique, 0x10000a67, 8) = ptradd((unique, 0x100006f7, 8), (unique, 0x10000a5f, 8), (const, 0x1c, 8)) | (unique, 0x10000a67, 8) | (unique, 0x100006f7, 8), (unique, 0x10000a5f, 8), (const, 0x1c, 8) | inferred |
| 332 | 0x7eaad4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a67, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a67, 8), (const, 0x13, 8) | inferred |
| 333 | 0x7eaae0 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 334 | 0x7eaae0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e6, 4) | inferred |
| 335 | 0x7eaae0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e6, 4) | inferred |
| 336 | 0x7eaae0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2e6, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2e6, 4) | inferred |
| 337 | 0x7eaae0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2e6, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2e6, 4) | inferred |
| 338 | 0x7eaae0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2e6, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2e6, 4) | inferred |
| 339 | 0x7eaae0 | (unique, 0x1000020f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000020f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 340 | 0x7eaae0 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x12000, 8)) | (unique, 0x1000070f, 8) | (unique, 0x1000020f, 8), (const, 0x12000, 8) | inferred |
| 341 | 0x7eaae0 | (unique, 0x10000a77, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a77, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 342 | 0x7eaae0 | (unique, 0x10000a7f, 8) = (unique, 0x10000a77, 8) + (const, 0x1, 8) | (unique, 0x10000a7f, 8) | (unique, 0x10000a77, 8), (const, 0x1, 8) | exact |
| 343 | 0x7eaae0 | (unique, 0x10000a87, 8) = ptradd((unique, 0x1000070f, 8), (unique, 0x10000a7f, 8), (const, 0x1c, 8)) | (unique, 0x10000a87, 8) | (unique, 0x1000070f, 8), (unique, 0x10000a7f, 8), (const, 0x1c, 8) | inferred |
| 344 | 0x7eaae0 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a87, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a87, 8), (const, 0x8, 8) | inferred |
| 345 | 0x7eaaec | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 346 | 0x7eaaec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ed, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ed, 4) | inferred |
| 347 | 0x7eaaec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ed, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ed, 4) | inferred |
| 348 | 0x7eaaec | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2ed, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2ed, 4) | inferred |
| 349 | 0x7eaaec | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2ed, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2ed, 4) | inferred |
| 350 | 0x7eaaec | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2ed, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2ed, 4) | inferred |
| 351 | 0x7eaaec | (unique, 0x1000021f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000021f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 352 | 0x7eaaec | (unique, 0x10000727, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x12000, 8)) | (unique, 0x10000727, 8) | (unique, 0x1000021f, 8), (const, 0x12000, 8) | inferred |
| 353 | 0x7eaaec | (unique, 0x10000a97, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a97, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 354 | 0x7eaaec | (unique, 0x10000a9f, 8) = (unique, 0x10000a97, 8) + (const, 0x1, 8) | (unique, 0x10000a9f, 8) | (unique, 0x10000a97, 8), (const, 0x1, 8) | exact |
| 355 | 0x7eaaec | (unique, 0x10000aa7, 8) = ptradd((unique, 0x10000727, 8), (unique, 0x10000a9f, 8), (const, 0x1c, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x10000727, 8), (unique, 0x10000a9f, 8), (const, 0x1c, 8) | inferred |
| 356 | 0x7eaaec | (unique, 0x284300, 8) = ptrsub((unique, 0x10000aa7, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000aa7, 8), (const, 0xc, 8) | inferred |
| 357 | 0x7eaaf8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 358 | 0x7eaaf8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f7, 4) | inferred |
| 359 | 0x7eaaf8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f7, 4) | inferred |
| 360 | 0x7eaaf8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2f7, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2f7, 4) | inferred |
| 361 | 0x7eaaf8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2f7, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2f7, 4) | inferred |
| 362 | 0x7eaaf8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2f7, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2f7, 4) | inferred |
| 363 | 0x7eaaf8 | (unique, 0x1000022f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000022f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 364 | 0x7eaaf8 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x12000, 8)) | (unique, 0x1000073f, 8) | (unique, 0x1000022f, 8), (const, 0x12000, 8) | inferred |
| 365 | 0x7eaaf8 | (unique, 0x10000ab7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000ab7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 366 | 0x7eaaf8 | (unique, 0x10000abf, 8) = (unique, 0x10000ab7, 8) + (const, 0x1, 8) | (unique, 0x10000abf, 8) | (unique, 0x10000ab7, 8), (const, 0x1, 8) | exact |
| 367 | 0x7eaaf8 | (unique, 0x10000ac7, 8) = ptradd((unique, 0x1000073f, 8), (unique, 0x10000abf, 8), (const, 0x1c, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x1000073f, 8), (unique, 0x10000abf, 8), (const, 0x1c, 8) | inferred |
| 368 | 0x7eaaf8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ac7, 8), (const, 0x10, 8) | inferred |
| 369 | 0x7eab04 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 370 | 0x7eab04 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x301, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x301, 4) | inferred |
| 371 | 0x7eab04 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x301, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x301, 4) | inferred |
| 372 | 0x7eab04 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x301, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x301, 4) | inferred |
| 373 | 0x7eab04 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x301, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x301, 4) | inferred |
| 374 | 0x7eab04 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x301, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x301, 4) | inferred |
| 375 | 0x7eab04 | (unique, 0x1000023f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000023f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 376 | 0x7eab04 | (unique, 0x10000757, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x12000, 8)) | (unique, 0x10000757, 8) | (unique, 0x1000023f, 8), (const, 0x12000, 8) | inferred |
| 377 | 0x7eab04 | (unique, 0x10000ad7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000ad7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 378 | 0x7eab04 | (unique, 0x10000adf, 8) = (unique, 0x10000ad7, 8) + (const, 0x1, 8) | (unique, 0x10000adf, 8) | (unique, 0x10000ad7, 8), (const, 0x1, 8) | exact |
| 379 | 0x7eab04 | (unique, 0x10000ae7, 8) = ptradd((unique, 0x10000757, 8), (unique, 0x10000adf, 8), (const, 0x1c, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x10000757, 8), (unique, 0x10000adf, 8), (const, 0x1c, 8) | inferred |
| 380 | 0x7eab04 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ae7, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ae7, 8), (const, 0x11, 8) | inferred |
| 381 | 0x7eab10 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 382 | 0x7eab10 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x30b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x30b, 4) | inferred |
| 383 | 0x7eab10 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x30b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x30b, 4) | inferred |
| 384 | 0x7eab10 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x30b, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x30b, 4) | inferred |
| 385 | 0x7eab10 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x30b, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x30b, 4) | inferred |
| 386 | 0x7eab10 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x30b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x30b, 4) | inferred |
| 387 | 0x7eab10 | (unique, 0x1000024f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000024f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 388 | 0x7eab10 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x12000, 8)) | (unique, 0x1000076f, 8) | (unique, 0x1000024f, 8), (const, 0x12000, 8) | inferred |
| 389 | 0x7eab10 | (unique, 0x10000af7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000af7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 390 | 0x7eab10 | (unique, 0x10000aff, 8) = (unique, 0x10000af7, 8) + (const, 0x1, 8) | (unique, 0x10000aff, 8) | (unique, 0x10000af7, 8), (const, 0x1, 8) | exact |
| 391 | 0x7eab10 | (unique, 0x10000b07, 8) = ptradd((unique, 0x1000076f, 8), (unique, 0x10000aff, 8), (const, 0x1c, 8)) | (unique, 0x10000b07, 8) | (unique, 0x1000076f, 8), (unique, 0x10000aff, 8), (const, 0x1c, 8) | inferred |
| 392 | 0x7eab10 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b07, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b07, 8), (const, 0x12, 8) | inferred |
| 393 | 0x7eab1c | *((unique, 0xe300, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1) | exact |
| 394 | 0x7eab1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x315, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x315, 4) | inferred |
| 395 | 0x7eab1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x315, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x315, 4) | inferred |
| 396 | 0x7eab1c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x315, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x315, 4) | inferred |
| 397 | 0x7eab1c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x315, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x315, 4) | inferred |
| 398 | 0x7eab1c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x315, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x315, 4) | inferred |
| 399 | 0x7eab1c | (unique, 0x1000025f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000025f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 400 | 0x7eab1c | (unique, 0x10000787, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x12000, 8)) | (unique, 0x10000787, 8) | (unique, 0x1000025f, 8), (const, 0x12000, 8) | inferred |
| 401 | 0x7eab1c | (unique, 0x10000b17, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b17, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 402 | 0x7eab1c | (unique, 0x10000b1f, 8) = (unique, 0x10000b17, 8) + (const, 0x1, 8) | (unique, 0x10000b1f, 8) | (unique, 0x10000b17, 8), (const, 0x1, 8) | exact |
| 403 | 0x7eab1c | (unique, 0x10000b27, 8) = ptradd((unique, 0x10000787, 8), (unique, 0x10000b1f, 8), (const, 0x1c, 8)) | (unique, 0x10000b27, 8) | (unique, 0x10000787, 8), (unique, 0x10000b1f, 8), (const, 0x1c, 8) | inferred |
| 404 | 0x7eab1c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b27, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b27, 8), (const, 0x13, 8) | inferred |
| 405 | 0x7eab28 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 406 | 0x7eab28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31c, 4) | inferred |
| 407 | 0x7eab28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31c, 4) | inferred |
| 408 | 0x7eab28 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x31c, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x31c, 4) | inferred |
| 409 | 0x7eab28 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x31c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x31c, 4) | inferred |
| 410 | 0x7eab28 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x31c, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x31c, 4) | inferred |
| 411 | 0x7eab28 | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 412 | 0x7eab28 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x12000, 8)) | (unique, 0x1000079f, 8) | (unique, 0x1000029f, 8), (const, 0x12000, 8) | inferred |
| 413 | 0x7eab28 | (unique, 0x10000b37, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b37, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 414 | 0x7eab28 | (unique, 0x10000b3f, 8) = (unique, 0x10000b37, 8) + (const, 0x2, 8) | (unique, 0x10000b3f, 8) | (unique, 0x10000b37, 8), (const, 0x2, 8) | exact |
| 415 | 0x7eab28 | (unique, 0x10000b47, 8) = ptradd((unique, 0x1000079f, 8), (unique, 0x10000b3f, 8), (const, 0x1c, 8)) | (unique, 0x10000b47, 8) | (unique, 0x1000079f, 8), (unique, 0x10000b3f, 8), (const, 0x1c, 8) | inferred |
| 416 | 0x7eab28 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000b47, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000b47, 8), (const, 0x8, 8) | inferred |
| 417 | 0x7eab34 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 418 | 0x7eab34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x323, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x323, 4) | inferred |
| 419 | 0x7eab34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x323, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x323, 4) | inferred |
| 420 | 0x7eab34 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x323, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x323, 4) | inferred |
| 421 | 0x7eab34 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x323, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x323, 4) | inferred |
| 422 | 0x7eab34 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x323, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x323, 4) | inferred |
| 423 | 0x7eab34 | (unique, 0x100002af, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002af, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 424 | 0x7eab34 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x12000, 8)) | (unique, 0x100007b7, 8) | (unique, 0x100002af, 8), (const, 0x12000, 8) | inferred |
| 425 | 0x7eab34 | (unique, 0x10000b57, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b57, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 426 | 0x7eab34 | (unique, 0x10000b5f, 8) = (unique, 0x10000b57, 8) + (const, 0x2, 8) | (unique, 0x10000b5f, 8) | (unique, 0x10000b57, 8), (const, 0x2, 8) | exact |
| 427 | 0x7eab34 | (unique, 0x10000b67, 8) = ptradd((unique, 0x100007b7, 8), (unique, 0x10000b5f, 8), (const, 0x1c, 8)) | (unique, 0x10000b67, 8) | (unique, 0x100007b7, 8), (unique, 0x10000b5f, 8), (const, 0x1c, 8) | inferred |
| 428 | 0x7eab34 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000b67, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000b67, 8), (const, 0xc, 8) | inferred |
| 429 | 0x7eab40 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 430 | 0x7eab40 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32d, 4) | inferred |
| 431 | 0x7eab40 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32d, 4) | inferred |
| 432 | 0x7eab40 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x32d, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x32d, 4) | inferred |
| 433 | 0x7eab40 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x32d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x32d, 4) | inferred |
| 434 | 0x7eab40 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x32d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x32d, 4) | inferred |
| 435 | 0x7eab40 | (unique, 0x100002bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002bf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 436 | 0x7eab40 | (unique, 0x100007cf, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x12000, 8)) | (unique, 0x100007cf, 8) | (unique, 0x100002bf, 8), (const, 0x12000, 8) | inferred |
| 437 | 0x7eab40 | (unique, 0x10000b77, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b77, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 438 | 0x7eab40 | (unique, 0x10000b7f, 8) = (unique, 0x10000b77, 8) + (const, 0x2, 8) | (unique, 0x10000b7f, 8) | (unique, 0x10000b77, 8), (const, 0x2, 8) | exact |
| 439 | 0x7eab40 | (unique, 0x10000b87, 8) = ptradd((unique, 0x100007cf, 8), (unique, 0x10000b7f, 8), (const, 0x1c, 8)) | (unique, 0x10000b87, 8) | (unique, 0x100007cf, 8), (unique, 0x10000b7f, 8), (const, 0x1c, 8) | inferred |
| 440 | 0x7eab40 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b87, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b87, 8), (const, 0x10, 8) | inferred |
| 441 | 0x7eab4c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 442 | 0x7eab4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x337, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x337, 4) | inferred |
| 443 | 0x7eab4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x337, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x337, 4) | inferred |
| 444 | 0x7eab4c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x337, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x337, 4) | inferred |
| 445 | 0x7eab4c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x337, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x337, 4) | inferred |
| 446 | 0x7eab4c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x337, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x337, 4) | inferred |
| 447 | 0x7eab4c | (unique, 0x100002cf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002cf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 448 | 0x7eab4c | (unique, 0x100007e7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x12000, 8)) | (unique, 0x100007e7, 8) | (unique, 0x100002cf, 8), (const, 0x12000, 8) | inferred |
| 449 | 0x7eab4c | (unique, 0x10000b97, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b97, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 450 | 0x7eab4c | (unique, 0x10000b9f, 8) = (unique, 0x10000b97, 8) + (const, 0x2, 8) | (unique, 0x10000b9f, 8) | (unique, 0x10000b97, 8), (const, 0x2, 8) | exact |
| 451 | 0x7eab4c | (unique, 0x10000ba7, 8) = ptradd((unique, 0x100007e7, 8), (unique, 0x10000b9f, 8), (const, 0x1c, 8)) | (unique, 0x10000ba7, 8) | (unique, 0x100007e7, 8), (unique, 0x10000b9f, 8), (const, 0x1c, 8) | inferred |
| 452 | 0x7eab4c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ba7, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ba7, 8), (const, 0x11, 8) | inferred |
| 453 | 0x7eab58 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 454 | 0x7eab58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x341, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x341, 4) | inferred |
| 455 | 0x7eab58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x341, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x341, 4) | inferred |
| 456 | 0x7eab58 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x341, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x341, 4) | inferred |
| 457 | 0x7eab58 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x341, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x341, 4) | inferred |
| 458 | 0x7eab58 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x341, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x341, 4) | inferred |
| 459 | 0x7eab58 | (unique, 0x100002df, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002df, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 460 | 0x7eab58 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x12000, 8)) | (unique, 0x100007ff, 8) | (unique, 0x100002df, 8), (const, 0x12000, 8) | inferred |
| 461 | 0x7eab58 | (unique, 0x10000bb7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000bb7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 462 | 0x7eab58 | (unique, 0x10000bbf, 8) = (unique, 0x10000bb7, 8) + (const, 0x2, 8) | (unique, 0x10000bbf, 8) | (unique, 0x10000bb7, 8), (const, 0x2, 8) | exact |
| 463 | 0x7eab58 | (unique, 0x10000bc7, 8) = ptradd((unique, 0x100007ff, 8), (unique, 0x10000bbf, 8), (const, 0x1c, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x100007ff, 8), (unique, 0x10000bbf, 8), (const, 0x1c, 8) | inferred |
| 464 | 0x7eab58 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000bc7, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bc7, 8), (const, 0x12, 8) | inferred |
| 465 | 0x7eab64 | *((unique, 0xe300, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1) | exact |
| 466 | 0x7eab64 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x34b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x34b, 4) | inferred |
| 467 | 0x7eab64 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x34b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x34b, 4) | inferred |
| 468 | 0x7eab64 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x34b, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x34b, 4) | inferred |
| 469 | 0x7eab64 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x34b, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x34b, 4) | inferred |
| 470 | 0x7eab64 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x34b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x34b, 4) | inferred |
| 471 | 0x7eab64 | (unique, 0x100002ef, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002ef, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 472 | 0x7eab64 | (unique, 0x10000817, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x12000, 8)) | (unique, 0x10000817, 8) | (unique, 0x100002ef, 8), (const, 0x12000, 8) | inferred |
| 473 | 0x7eab64 | (unique, 0x10000bd7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000bd7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 474 | 0x7eab64 | (unique, 0x10000bdf, 8) = (unique, 0x10000bd7, 8) + (const, 0x2, 8) | (unique, 0x10000bdf, 8) | (unique, 0x10000bd7, 8), (const, 0x2, 8) | exact |
| 475 | 0x7eab64 | (unique, 0x10000be7, 8) = ptradd((unique, 0x10000817, 8), (unique, 0x10000bdf, 8), (const, 0x1c, 8)) | (unique, 0x10000be7, 8) | (unique, 0x10000817, 8), (unique, 0x10000bdf, 8), (const, 0x1c, 8) | inferred |
| 476 | 0x7eab64 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000be7, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000be7, 8), (const, 0x13, 8) | inferred |
| 477 | 0x7eab70 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 478 | 0x7eab70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x352, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x352, 4) | inferred |
| 479 | 0x7eab70 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x352, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x352, 4) | inferred |
| 480 | 0x7eab70 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x352, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x352, 4) | inferred |
| 481 | 0x7eab70 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x352, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x352, 4) | inferred |
| 482 | 0x7eab70 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x352, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x352, 4) | inferred |
| 483 | 0x7eab70 | (unique, 0x1000032f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000032f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 484 | 0x7eab70 | (unique, 0x1000082f, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x12000, 8)) | (unique, 0x1000082f, 8) | (unique, 0x1000032f, 8), (const, 0x12000, 8) | inferred |
| 485 | 0x7eab70 | (unique, 0x10000bf7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000bf7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 486 | 0x7eab70 | (unique, 0x10000bff, 8) = (unique, 0x10000bf7, 8) + (const, 0x3, 8) | (unique, 0x10000bff, 8) | (unique, 0x10000bf7, 8), (const, 0x3, 8) | exact |
| 487 | 0x7eab70 | (unique, 0x10000c07, 8) = ptradd((unique, 0x1000082f, 8), (unique, 0x10000bff, 8), (const, 0x1c, 8)) | (unique, 0x10000c07, 8) | (unique, 0x1000082f, 8), (unique, 0x10000bff, 8), (const, 0x1c, 8) | inferred |
| 488 | 0x7eab70 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000c07, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000c07, 8), (const, 0x8, 8) | inferred |
| 489 | 0x7eab7c | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 490 | 0x7eab7c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x359, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x359, 4) | inferred |
| 491 | 0x7eab7c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x359, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x359, 4) | inferred |
| 492 | 0x7eab7c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x359, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x359, 4) | inferred |
| 493 | 0x7eab7c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x359, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x359, 4) | inferred |
| 494 | 0x7eab7c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x359, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x359, 4) | inferred |
| 495 | 0x7eab7c | (unique, 0x1000033f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000033f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 496 | 0x7eab7c | (unique, 0x10000847, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x12000, 8)) | (unique, 0x10000847, 8) | (unique, 0x1000033f, 8), (const, 0x12000, 8) | inferred |
| 497 | 0x7eab7c | (unique, 0x10000c17, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000c17, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 498 | 0x7eab7c | (unique, 0x10000c1f, 8) = (unique, 0x10000c17, 8) + (const, 0x3, 8) | (unique, 0x10000c1f, 8) | (unique, 0x10000c17, 8), (const, 0x3, 8) | exact |
| 499 | 0x7eab7c | (unique, 0x10000c27, 8) = ptradd((unique, 0x10000847, 8), (unique, 0x10000c1f, 8), (const, 0x1c, 8)) | (unique, 0x10000c27, 8) | (unique, 0x10000847, 8), (unique, 0x10000c1f, 8), (const, 0x1c, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea80c\n0x7ea8ac"]
    BB1["Block 1\n0x7ea8b0\n0x7ea8b4"]
    BB2["Block 2\n0x7ea8b8\n0x7ea8bc"]
    BB3["Block 3\n0x7ea8c0\n0x7ea8c4"]
    BB4["Block 4\n0x7ea8c8\n0x7ea8dc"]
    BB5["Block 5\n0x7ea8e0\n0x7ea8e4"]
    BB6["Block 6\n0x7ea8e8\n0x7ea8ec"]
    BB7["Block 7\n0x7ea8f0\n0x7ea8f4"]
    BB8["Block 8\n0x7ea8f8\n0x7ea90c"]
    BB9["Block 9\n0x7ea910\n0x7ea914"]
    BB10["Block 10\n0x7ea918\n0x7ea91c"]
    BB11["Block 11\n0x7ea920\n0x7ea924"]
    BB12["Block 12\n0x7ea928\n0x7ea934"]
    BB13["Block 13\n0x7ea938\n0x7ea93c"]
    BB14["Block 14\n0x7ea940\n0x7ea944"]
    BB15["Block 15\n0x7ea948\n0x7ea94c"]
    BB16["Block 16\n0x7ea950\n0x7eabec"]
    BB17["Block 17\n0x7eabf0\n0x7eabf4"]
    BB18["Block 18\n0x7eac38\n0x7eac54"]
    BB19["Block 19\n0x7eabf8\n0x7eac34"]
    BB20["Block 20\n0x7eac58\n0x7eac58"]
    BB21["Block 21\n0x7eac5c\n0x7eac80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ea80c | 0x7ea8ac | 0 | 2 |
| 1 | 0x7ea8b0 | 0x7ea8b4 | 1 | 2 |
| 2 | 0x7ea8b8 | 0x7ea8bc | 1 | 2 |
| 3 | 0x7ea8c0 | 0x7ea8c4 | 1 | 2 |
| 4 | 0x7ea8c8 | 0x7ea8dc | 4 | 2 |
| 5 | 0x7ea8e0 | 0x7ea8e4 | 1 | 2 |
| 6 | 0x7ea8e8 | 0x7ea8ec | 1 | 2 |
| 7 | 0x7ea8f0 | 0x7ea8f4 | 1 | 2 |
| 8 | 0x7ea8f8 | 0x7ea90c | 4 | 2 |
| 9 | 0x7ea910 | 0x7ea914 | 1 | 2 |
| 10 | 0x7ea918 | 0x7ea91c | 1 | 2 |
| 11 | 0x7ea920 | 0x7ea924 | 1 | 2 |
| 12 | 0x7ea928 | 0x7ea934 | 4 | 2 |
| 13 | 0x7ea938 | 0x7ea93c | 1 | 2 |
| 14 | 0x7ea940 | 0x7ea944 | 1 | 2 |
| 15 | 0x7ea948 | 0x7ea94c | 1 | 2 |
| 16 | 0x7ea950 | 0x7eabec | 4 | 2 |
| 17 | 0x7eabf0 | 0x7eabf4 | 1 | 2 |
| 18 | 0x7eac38 | 0x7eac54 | 1 | 1 |
| 19 | 0x7eabf8 | 0x7eac34 | 1 | 1 |
| 20 | 0x7eac58 | 0x7eac58 | 2 | 1 |
| 21 | 0x7eac5c | 0x7eac80 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7ea80c\n0x7ea8af"]
    BB1["Block 1\n0x7ea8b0\n0x7ea8b7"]
    BB2["Block 2\n0x7ea8b8\n0x7ea8bf"]
    BB3["Block 3\n0x7ea8c0\n0x7ea8c7"]
    BB4["Block 4\n0x7ea8c8\n0x7ea8df"]
    BB5["Block 5\n0x7ea8e0\n0x7ea8e7"]
    BB6["Block 6\n0x7ea8e8\n0x7ea8ef"]
    BB7["Block 7\n0x7ea8f0\n0x7ea8f7"]
    BB8["Block 8\n0x7ea8f8\n0x7ea90f"]
    BB9["Block 9\n0x7ea910\n0x7ea917"]
    BB10["Block 10\n0x7ea918\n0x7ea91f"]
    BB11["Block 11\n0x7ea920\n0x7ea927"]
    BB12["Block 12\n0x7ea928\n0x7ea937"]
    BB13["Block 13\n0x7ea938\n0x7ea93f"]
    BB14["Block 14\n0x7ea940\n0x7ea947"]
    BB15["Block 15\n0x7ea948\n0x7ea94f"]
    BB16["Block 16\n0x7ea950\n0x7eabef"]
    BB17["Block 17\n0x7eabf0\n0x7eabf7"]
    BB18["Block 18\n0x7eabf8\n0x7eac37"]
    BB19["Block 19\n0x7eac38\n0x7eac57"]
    BB20["Block 20\n0x7eac58\n0x7eac5b"]
    BB21["Block 21\n0x7eac5c\n0x7eac83"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ea80c | 0x7ea8af | 41 |
| 1 | 0x7ea8b0 | 0x7ea8b7 | 2 |
| 2 | 0x7ea8b8 | 0x7ea8bf | 2 |
| 3 | 0x7ea8c0 | 0x7ea8c7 | 2 |
| 4 | 0x7ea8c8 | 0x7ea8df | 6 |
| 5 | 0x7ea8e0 | 0x7ea8e7 | 2 |
| 6 | 0x7ea8e8 | 0x7ea8ef | 2 |
| 7 | 0x7ea8f0 | 0x7ea8f7 | 2 |
| 8 | 0x7ea8f8 | 0x7ea90f | 6 |
| 9 | 0x7ea910 | 0x7ea917 | 2 |
| 10 | 0x7ea918 | 0x7ea91f | 2 |
| 11 | 0x7ea920 | 0x7ea927 | 2 |
| 12 | 0x7ea928 | 0x7ea937 | 4 |
| 13 | 0x7ea938 | 0x7ea93f | 2 |
| 14 | 0x7ea940 | 0x7ea947 | 2 |
| 15 | 0x7ea948 | 0x7ea94f | 2 |
| 16 | 0x7ea950 | 0x7eabef | 168 |
| 17 | 0x7eabf0 | 0x7eabf7 | 2 |
| 18 | 0x7eabf8 | 0x7eac37 | 16 |
| 19 | 0x7eac38 | 0x7eac57 | 8 |
| 20 | 0x7eac58 | 0x7eac5b | 1 |
| 21 | 0x7eac5c | 0x7eac83 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScreenY | float |
| parameter | ScreenX | float |
| parameter | SizeX | float |
| parameter | ScreenZ | float |
| parameter | R | typedef UInt8 uchar |
| parameter | SizeY | float |
| parameter | B | typedef UInt8 uchar |
| parameter | G | typedef UInt8 uchar |
| parameter | RecipZ | float |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | Alpha | typedef UInt8 uchar |
| parameter | Rotation | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000d3f, 8) |
| global_write | addr: (unique, 0x10000d47, 8) |
| global_write | addr: (unique, 0x10000d4f, 8) |
| global_write | addr: (unique, 0x10000d57, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderBufferedOneXLUSprite_Rotate_Aspect["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderBufferedOneXLUSprite_Rotate_Aspect_caller --> RenderBufferedOneXLUSprite_Rotate_Aspect
    sinf_callee["sinf"]
    RenderBufferedOneXLUSprite_Rotate_Aspect -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderBufferedOneXLUSprite_Rotate_Aspect -->|"call"| cosf_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite_Rotate_Aspect -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite_Rotate_Aspect -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite_Rotate_Aspect -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite_Rotate_Aspect -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderBufferedOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x32bfd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7ea874` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7ea880` | No | Yes | cosf |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eac00` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7eac24` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eac30` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7eac54` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947098` | — | — | DATA | No | Yes |
| `0x32bfdc` | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886db0` | — | — | INDIRECTION | No | Yes |
| `0x90cb90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect | CSprite | WRITE | Yes | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

