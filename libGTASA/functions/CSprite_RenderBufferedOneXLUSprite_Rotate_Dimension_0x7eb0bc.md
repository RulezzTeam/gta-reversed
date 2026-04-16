# Function: `RenderBufferedOneXLUSprite_Rotate_Dimension`

> **Qualified Name:** `CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eb0bc` |
| **Signature** | `void RenderBufferedOneXLUSprite_Rotate_Dimension(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 289 |
| **Body Range** | `0x7eb0bc` .. `0x7eb53f` |

## Function Metadata

**Comment:**

Sprite.cpp:1032
DWARF DIE: 129a961
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eb0bc
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderBufferedOneXLUSprite_Rotate_Dimension(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: uchar | uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: int | int
 * TYPE: ushort | ushort
 */

/* Sprite.cpp:1032
   DWARF DIE: 129a961
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension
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
  fVar13 = fVar9 * SizeY;
  fVar15 = fVar10 * SizeX + ScreenX;
  fVar12 = ScreenX - fVar10 * SizeX;
  fVar11 = fVar15 - fVar13;
  fVar14 = fVar12 - fVar13;
  fVar12 = fVar13 + fVar12;
  fVar13 = fVar13 + fVar15;
  if ((((0.0 <= fVar11) || (0.0 <= fVar13)) || (0.0 <= fVar14)) || (0.0 <= fVar12)) {
    fVar9 = fVar9 * SizeX;
    fVar16 = ScreenY - fVar10 * SizeY;
    fVar17 = fVar10 * SizeY + ScreenY;
    fVar10 = fVar16 - fVar9;
    fVar16 = fVar9 + fVar16;
    fVar15 = fVar9 + fVar17;
    fVar17 = fVar17 - fVar9;
    if (((((0.0 <= fVar10) || (0.0 <= fVar17)) || ((0.0 <= fVar16 || (0.0 <= fVar15)))) &&
        (((fVar9 = (float)RsGlobal.screenWidth, fVar11 <= fVar9 || (fVar13 <= fVar9)) ||
         ((fVar14 <= fVar9 || (fVar12 <= fVar9)))))) &&
       ((((fVar9 = (float)RsGlobal.screenHeight, fVar10 <= fVar9 || (fVar17 <= fVar9)) ||
         (fVar16 <= fVar9)) || (fVar15 <= fVar9)))) {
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
      fVar9 = CDraw::ms_fNearClipZ;
                    /* Begin: inline float GetNearClipZ(void) */
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].x = fVar13;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].x = fVar11;
      TempVertexBuffer.m_2d[lVar8 * 4].y = fVar16;
      TempVertexBuffer.m_2d[lVar8 * 4 + 1].y = fVar15;
      TempVertexBuffer.m_2d[lVar8 * 4 + 2].y = fVar17;
      TempVertexBuffer.m_2d[lVar8 * 4 + 3].y = fVar10;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: RwIm2DVertex * pv@[???] */
      fVar9 = (((fVar14 + fVar14) * fVar9) / (fVar14 - fVar9) -
              ((fVar14 + fVar9) / (fVar14 - fVar9)) * (ScreenZ * 0.95 + -1.0)) /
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
| 0 | `0x7eb120` | **COPY** | `(ram, 0xe2070c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7eb124` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x50c0, 4)` | Direct function call |
| 2 | `0x7eb124` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7eb124` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7eb124` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7eb124` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7eb124` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7eb124` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7eb130` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x50c0, 4)` | Direct function call |
| 9 | `0x7eb130` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7eb130` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7eb130` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7eb130` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7eb130` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7eb130` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7eb130` | **COPY** | `(unique, 0x10000db3, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 16 | `0x7eb134` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 17 | `0x7eb138` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 18 | `0x7eb13c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 19 | `0x7eb140` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 20 | `0x7eb144` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 21 | `0x7eb148` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 22 | `0x7eb14c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 23 | `0x7eb150` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 24 | `0x7eb154` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 25 | `0x7eb158` | **CBRANCH** | `` | `(ram, 0x7eb174, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7eb15c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 27 | `0x7eb160` | **CBRANCH** | `` | `(ram, 0x7eb174, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7eb164` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 29 | `0x7eb168` | **CBRANCH** | `` | `(ram, 0x7eb174, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7eb16c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 31 | `0x7eb170` | **CBRANCH** | `` | `(ram, 0x7eb518, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7eb174` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 33 | `0x7eb178` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 34 | `0x7eb17c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 35 | `0x7eb180` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 36 | `0x7eb184` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 37 | `0x7eb188` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 38 | `0x7eb18c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point addition |
| 39 | `0x7eb190` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 40 | `0x7eb194` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 41 | `0x7eb198` | **CBRANCH** | `` | `(ram, 0x7eb1b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7eb19c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 43 | `0x7eb1a0` | **CBRANCH** | `` | `(ram, 0x7eb1b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7eb1a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 45 | `0x7eb1a8` | **CBRANCH** | `` | `(ram, 0x7eb1b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7eb1ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 47 | `0x7eb1b0` | **CBRANCH** | `` | `(ram, 0x7eb518, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7eb1c0` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 49 | `0x7eb1c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 50 | `0x7eb1c8` | **CBRANCH** | `` | `(ram, 0x7eb1e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7eb1d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 52 | `0x7eb1d0` | **CBRANCH** | `` | `(ram, 0x7eb1e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7eb1d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 54 | `0x7eb1d8` | **CBRANCH** | `` | `(ram, 0x7eb1e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7eb1e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 56 | `0x7eb1e0` | **CBRANCH** | `` | `(ram, 0x7eb518, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7eb1e8` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 58 | `0x7eb1f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 59 | `0x7eb1f0` | **CBRANCH** | `` | `(ram, 0x7eb20c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7eb1f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 61 | `0x7eb1f8` | **CBRANCH** | `` | `(ram, 0x7eb20c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7eb200` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 63 | `0x7eb200` | **CBRANCH** | `` | `(ram, 0x7eb20c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7eb208` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 65 | `0x7eb208` | **CBRANCH** | `` | `(ram, 0x7eb518, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7eb224` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 67 | `0x7eb228` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7eb228` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7eb228` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000039f, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7eb22c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000102, 2), (const, 0x1, 2)` | Bitwise OR |
| 71 | `0x7eb22c` | **INT_LEFT** | `(unique, 0x100000b6, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 72 | `0x7eb230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 73 | `0x7eb230` | **SUBPIECE** | `(unique, 0x10000102, 2)` | `(unique, 0x100000b6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x7eb230` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7eb230` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7eb230` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7eb230` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7eb230` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7eb230` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7eb230` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7eb230` | **INT_ADD** | `(unique, 0x10000567, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x7eb230` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003b7, 8), (unique, 0x10000567, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7eb23c` | **INT_OR** | `(unique, 0x100000e8, 2)` | `(unique, 0x100000ec, 2), (const, 0x3, 2)` | Bitwise OR |
| 84 | `0x7eb23c` | **INT_LEFT** | `(unique, 0x100000c2, 4)` | `(unique, 0x10000db3, 4), (const, 0x2, 4)` | Left bit shift |
| 85 | `0x7eb240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000e8, 2)` | Store value to memory address |
| 86 | `0x7eb240` | **SUBPIECE** | `(unique, 0x100000ec, 2)` | `(unique, 0x100000c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x7eb240` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7eb240` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7eb240` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7eb240` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7eb240` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7eb240` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7eb240` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7eb240` | **INT_ADD** | `(unique, 0x10000577, 8)` | `(unique, 0xb700, 8), (const, 0x3, 8)` | Integer addition |
| 95 | `0x7eb240` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003d7, 8), (unique, 0x10000577, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7eb244` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000db3, 4), (const, 0x2, 4)` | Left bit shift |
| 97 | `0x7eb248` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000106, 2), (const, 0x2, 2)` | Bitwise OR |
| 98 | `0x7eb248` | **INT_LEFT** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000db3, 4), (const, 0x2, 4)` | Left bit shift |
| 99 | `0x7eb24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 100 | `0x7eb24c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x7eb24c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7eb24c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7eb24c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7eb24c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7eb24c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7eb24c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7eb250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 108 | `0x7eb250` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7eb250` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7eb250` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7eb250` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7eb250` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7eb250` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7eb250` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7eb250` | **INT_ADD** | `(unique, 0x10000587, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer addition |
| 116 | `0x7eb250` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e7, 8), (unique, 0x10000587, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7eb254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 118 | `0x7eb254` | **SUBPIECE** | `(unique, 0x10000106, 2)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x7eb254` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7eb254` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7eb254` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7eb254` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7eb254` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7eb254` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7eb254` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7eb254` | **INT_ADD** | `(unique, 0x10000597, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer addition |
| 127 | `0x7eb254` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c7, 8), (unique, 0x10000597, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7eb258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 129 | `0x7eb258` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7eb258` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7eb258` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7eb258` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7eb258` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7eb258` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7eb258` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7eb258` | **INT_ADD** | `(unique, 0x100005a7, 8)` | `(unique, 0xb700, 8), (const, 0x5, 8)` | Integer addition |
| 137 | `0x7eb258` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f7, 8), (unique, 0x100005a7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7eb260` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xe20710, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x7eb26c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x7eb278` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7eb278` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x1000013f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7eb278` | **INT_MULT** | `(unique, 0x10000917, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 143 | `0x7eb278` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x100005bf, 8), (unique, 0x10000917, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x7eb27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d3f, 8), (register, 0x5080, 4)` | Store value to memory address |
| 145 | `0x7eb27c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7eb27c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7eb27c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7eb27c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7eb27c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7eb27c` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0x23a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7eb27c` | **COPY** | `(unique, 0x10000daf, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 152 | `0x7eb28c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4060, 4)` | Integer multiplication |
| 153 | `0x7eb28c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 154 | `0x7eb2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d47, 8), (register, 0x5040, 4)` | Store value to memory address |
| 155 | `0x7eb2a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7eb2a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7eb2a0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7eb2a0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7eb2a0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7eb2a0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7eb2a0` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100001ef, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7eb2a0` | **INT_MULT** | `(unique, 0x10000927, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 163 | `0x7eb2a0` | **INT_ADD** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000927, 8), (const, 0x1, 8)` | Integer addition |
| 164 | `0x7eb2a0` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005d7, 8), (unique, 0x1000092f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7eb2a0` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7eb2a0` | **COPY** | `(unique, 0x10000dab, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 167 | `0x7eb2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4f, 8), (register, 0x5060, 4)` | Store value to memory address |
| 168 | `0x7eb2c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7eb2c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7eb2c4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7eb2c4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7eb2c4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7eb2c4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7eb2c4` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x1000027f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7eb2c4` | **INT_MULT** | `(unique, 0x1000093f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 176 | `0x7eb2c4` | **INT_ADD** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x2, 8)` | Integer addition |
| 177 | `0x7eb2c4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005ef, 8), (unique, 0x10000947, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7eb2c4` | **PTRSUB** | `(unique, 0x10000d4f, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7eb2d4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 180 | `0x7eb2d4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x7eb2d8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4068, 4)` | Integer multiplication |
| 182 | `0x7eb2d8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x7eb2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d57, 8), (register, 0x5020, 4)` | Store value to memory address |
| 184 | `0x7eb2e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7eb2e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7eb2e4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7eb2e4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7eb2e4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7eb2e4` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7eb2e4` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x1000030f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7eb2e4` | **INT_MULT** | `(unique, 0x10000957, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 192 | `0x7eb2e4` | **INT_ADD** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000957, 8), (const, 0x3, 8)` | Integer addition |
| 193 | `0x7eb2e4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000607, 8), (unique, 0x1000095f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7eb2e4` | **PTRSUB** | `(unique, 0x10000d57, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7eb2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 196 | `0x7eb2f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7eb2f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7eb2f0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7eb2f0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7eb2f0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7eb2f0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7eb2f0` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(unique, 0x1000016f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7eb2f0` | **INT_MULT** | `(unique, 0x1000096f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 204 | `0x7eb2f0` | **PTRADD** | `(unique, 0x10000977, 8)` | `(unique, 0x1000061f, 8), (unique, 0x1000096f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7eb2f0` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000977, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7eb2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 207 | `0x7eb2fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7eb2fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7eb2fc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7eb2fc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7eb2fc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7eb2fc` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7eb2fc` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(unique, 0x100001ff, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7eb2fc` | **INT_MULT** | `(unique, 0x10000987, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 215 | `0x7eb2fc` | **INT_ADD** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000987, 8), (const, 0x1, 8)` | Integer addition |
| 216 | `0x7eb2fc` | **PTRADD** | `(unique, 0x10000997, 8)` | `(unique, 0x10000637, 8), (unique, 0x1000098f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x7eb2fc` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000997, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7eb308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 219 | `0x7eb308` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7eb308` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7eb308` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7eb308` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7eb308` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7eb308` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7eb308` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x1000028f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7eb308` | **INT_MULT** | `(unique, 0x100009a7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 227 | `0x7eb308` | **INT_ADD** | `(unique, 0x100009af, 8)` | `(unique, 0x100009a7, 8), (const, 0x2, 8)` | Integer addition |
| 228 | `0x7eb308` | **PTRADD** | `(unique, 0x100009b7, 8)` | `(unique, 0x1000064f, 8), (unique, 0x100009af, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x7eb308` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7eb314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 231 | `0x7eb314` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7eb314` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7eb314` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7eb314` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7eb314` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7eb314` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7eb314` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000031f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7eb314` | **INT_MULT** | `(unique, 0x100009c7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 239 | `0x7eb314` | **INT_ADD** | `(unique, 0x100009cf, 8)` | `(unique, 0x100009c7, 8), (const, 0x3, 8)` | Integer addition |
| 240 | `0x7eb314` | **PTRADD** | `(unique, 0x100009d7, 8)` | `(unique, 0x10000667, 8), (unique, 0x100009cf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7eb314` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7eb318` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000daf, 4), (unique, 0x10000dab, 4)` | Floating-point subtraction |
| 243 | `0x7eb31c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x10000daf, 4), (unique, 0x10000dab, 4)` | Floating-point addition |
| 244 | `0x7eb320` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000daf, 4), (unique, 0x10000daf, 4)` | Floating-point addition |
| 245 | `0x7eb328` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x10000dab, 4)` | Floating-point multiplication |
| 246 | `0x7eb32c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 247 | `0x7eb32c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 248 | `0x7eb330` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 249 | `0x7eb330` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 250 | `0x7eb330` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 251 | `0x7eb334` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 252 | `0x7eb338` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 253 | `0x7eb340` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 254 | `0x7eb340` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 255 | `0x7eb348` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 256 | `0x7eb34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 257 | `0x7eb34c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7eb34c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7eb34c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7eb34c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7eb34c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7eb34c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7eb34c` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x1000017f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7eb34c` | **INT_MULT** | `(unique, 0x100009e7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 265 | `0x7eb34c` | **PTRADD** | `(unique, 0x100009ef, 8)` | `(unique, 0x1000067f, 8), (unique, 0x100009e7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7eb34c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7eb358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 268 | `0x7eb358` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7eb358` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7eb358` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7eb358` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7eb358` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7eb358` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7eb358` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x1000018f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7eb358` | **INT_MULT** | `(unique, 0x100009ff, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 276 | `0x7eb358` | **PTRADD** | `(unique, 0x10000a07, 8)` | `(unique, 0x10000697, 8), (unique, 0x100009ff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x7eb358` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a07, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7eb368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 279 | `0x7eb368` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d5f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 280 | `0x7eb368` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7eb368` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7eb368` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7eb368` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7eb368` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7eb368` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7eb368` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(unique, 0x1000019f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7eb368` | **INT_MULT** | `(unique, 0x10000a17, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 288 | `0x7eb368` | **PTRADD** | `(unique, 0x10000a1f, 8)` | `(unique, 0x100006af, 8), (unique, 0x10000a17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x7eb368` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a1f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7eb368` | **INT_RIGHT** | `(unique, 0x10000d5f, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x7eb374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 292 | `0x7eb374` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d63, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x7eb374` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7eb374` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7eb374` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7eb374` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7eb374` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7eb374` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7eb374` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(unique, 0x100001af, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7eb374` | **INT_MULT** | `(unique, 0x10000a2f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 301 | `0x7eb374` | **PTRADD** | `(unique, 0x10000a37, 8)` | `(unique, 0x100006c7, 8), (unique, 0x10000a2f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7eb374` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a37, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7eb374` | **INT_RIGHT** | `(unique, 0x10000d63, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x7eb384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 305 | `0x7eb384` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x10000d67, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x7eb384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7eb384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7eb384` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7eb384` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7eb384` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7eb384` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7eb384` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0x100001bf, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7eb384` | **INT_MULT** | `(unique, 0x10000a47, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 314 | `0x7eb384` | **PTRADD** | `(unique, 0x10000a4f, 8)` | `(unique, 0x100006df, 8), (unique, 0x10000a47, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x7eb384` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a4f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7eb384` | **INT_RIGHT** | `(unique, 0x10000d67, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 317 | `0x7eb390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 318 | `0x7eb390` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7eb390` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7eb390` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7eb390` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7eb390` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7eb390` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7eb390` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(unique, 0x100001cf, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7eb390` | **INT_MULT** | `(unique, 0x10000a5f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 326 | `0x7eb390` | **PTRADD** | `(unique, 0x10000a67, 8)` | `(unique, 0x100006f7, 8), (unique, 0x10000a5f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x7eb390` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a67, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7eb39c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 329 | `0x7eb39c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7eb39c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7eb39c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7eb39c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7eb39c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7eb39c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7eb39c` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x1000020f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7eb39c` | **INT_MULT** | `(unique, 0x10000a77, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 337 | `0x7eb39c` | **INT_ADD** | `(unique, 0x10000a7f, 8)` | `(unique, 0x10000a77, 8), (const, 0x1, 8)` | Integer addition |
| 338 | `0x7eb39c` | **PTRADD** | `(unique, 0x10000a87, 8)` | `(unique, 0x1000070f, 8), (unique, 0x10000a7f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7eb39c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a87, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7eb3a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 341 | `0x7eb3a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7eb3a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7eb3a8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7eb3a8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7eb3a8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7eb3a8` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7eb3a8` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(unique, 0x1000021f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7eb3a8` | **INT_MULT** | `(unique, 0x10000a97, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 349 | `0x7eb3a8` | **INT_ADD** | `(unique, 0x10000a9f, 8)` | `(unique, 0x10000a97, 8), (const, 0x1, 8)` | Integer addition |
| 350 | `0x7eb3a8` | **PTRADD** | `(unique, 0x10000aa7, 8)` | `(unique, 0x10000727, 8), (unique, 0x10000a9f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x7eb3a8` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000aa7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7eb3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 353 | `0x7eb3b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7eb3b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7eb3b4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7eb3b4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7eb3b4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7eb3b4` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7eb3b4` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000022f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7eb3b4` | **INT_MULT** | `(unique, 0x10000ab7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 361 | `0x7eb3b4` | **INT_ADD** | `(unique, 0x10000abf, 8)` | `(unique, 0x10000ab7, 8), (const, 0x1, 8)` | Integer addition |
| 362 | `0x7eb3b4` | **PTRADD** | `(unique, 0x10000ac7, 8)` | `(unique, 0x1000073f, 8), (unique, 0x10000abf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x7eb3b4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ac7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7eb3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 365 | `0x7eb3c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7eb3c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7eb3c0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7eb3c0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7eb3c0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7eb3c0` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7eb3c0` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x1000023f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7eb3c0` | **INT_MULT** | `(unique, 0x10000ad7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 373 | `0x7eb3c0` | **INT_ADD** | `(unique, 0x10000adf, 8)` | `(unique, 0x10000ad7, 8), (const, 0x1, 8)` | Integer addition |
| 374 | `0x7eb3c0` | **PTRADD** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000757, 8), (unique, 0x10000adf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x7eb3c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ae7, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7eb3cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 377 | `0x7eb3cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7eb3cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7eb3cc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7eb3cc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7eb3cc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7eb3cc` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7eb3cc` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x1000024f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7eb3cc` | **INT_MULT** | `(unique, 0x10000af7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 385 | `0x7eb3cc` | **INT_ADD** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000af7, 8), (const, 0x1, 8)` | Integer addition |
| 386 | `0x7eb3cc` | **PTRADD** | `(unique, 0x10000b07, 8)` | `(unique, 0x1000076f, 8), (unique, 0x10000aff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x7eb3cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b07, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7eb3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 389 | `0x7eb3d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7eb3d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7eb3d8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7eb3d8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7eb3d8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7eb3d8` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7eb3d8` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x1000025f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7eb3d8` | **INT_MULT** | `(unique, 0x10000b17, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 397 | `0x7eb3d8` | **INT_ADD** | `(unique, 0x10000b1f, 8)` | `(unique, 0x10000b17, 8), (const, 0x1, 8)` | Integer addition |
| 398 | `0x7eb3d8` | **PTRADD** | `(unique, 0x10000b27, 8)` | `(unique, 0x10000787, 8), (unique, 0x10000b1f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x7eb3d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b27, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7eb3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 401 | `0x7eb3e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7eb3e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7eb3e4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7eb3e4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7eb3e4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7eb3e4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7eb3e4` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x1000029f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7eb3e4` | **INT_MULT** | `(unique, 0x10000b37, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 409 | `0x7eb3e4` | **INT_ADD** | `(unique, 0x10000b3f, 8)` | `(unique, 0x10000b37, 8), (const, 0x2, 8)` | Integer addition |
| 410 | `0x7eb3e4` | **PTRADD** | `(unique, 0x10000b47, 8)` | `(unique, 0x1000079f, 8), (unique, 0x10000b3f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x7eb3e4` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000b47, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7eb3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 413 | `0x7eb3f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7eb3f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7eb3f0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7eb3f0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7eb3f0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7eb3f0` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7eb3f0` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(unique, 0x100002af, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7eb3f0` | **INT_MULT** | `(unique, 0x10000b57, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 421 | `0x7eb3f0` | **INT_ADD** | `(unique, 0x10000b5f, 8)` | `(unique, 0x10000b57, 8), (const, 0x2, 8)` | Integer addition |
| 422 | `0x7eb3f0` | **PTRADD** | `(unique, 0x10000b67, 8)` | `(unique, 0x100007b7, 8), (unique, 0x10000b5f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x7eb3f0` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000b67, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7eb3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 425 | `0x7eb3fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7eb3fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7eb3fc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7eb3fc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7eb3fc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7eb3fc` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7eb3fc` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x100002bf, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7eb3fc` | **INT_MULT** | `(unique, 0x10000b77, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 433 | `0x7eb3fc` | **INT_ADD** | `(unique, 0x10000b7f, 8)` | `(unique, 0x10000b77, 8), (const, 0x2, 8)` | Integer addition |
| 434 | `0x7eb3fc` | **PTRADD** | `(unique, 0x10000b87, 8)` | `(unique, 0x100007cf, 8), (unique, 0x10000b7f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x7eb3fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b87, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7eb408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 437 | `0x7eb408` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7eb408` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7eb408` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7eb408` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7eb408` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7eb408` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7eb408` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x100002cf, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7eb408` | **INT_MULT** | `(unique, 0x10000b97, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 445 | `0x7eb408` | **INT_ADD** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000b97, 8), (const, 0x2, 8)` | Integer addition |
| 446 | `0x7eb408` | **PTRADD** | `(unique, 0x10000ba7, 8)` | `(unique, 0x100007e7, 8), (unique, 0x10000b9f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x7eb408` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ba7, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7eb414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 449 | `0x7eb414` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7eb414` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7eb414` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7eb414` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7eb414` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7eb414` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7eb414` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x100002df, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7eb414` | **INT_MULT** | `(unique, 0x10000bb7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 457 | `0x7eb414` | **INT_ADD** | `(unique, 0x10000bbf, 8)` | `(unique, 0x10000bb7, 8), (const, 0x2, 8)` | Integer addition |
| 458 | `0x7eb414` | **PTRADD** | `(unique, 0x10000bc7, 8)` | `(unique, 0x100007ff, 8), (unique, 0x10000bbf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x7eb414` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bc7, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7eb420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 461 | `0x7eb420` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7eb420` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7eb420` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7eb420` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7eb420` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7eb420` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7eb420` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(unique, 0x100002ef, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x7eb420` | **INT_MULT** | `(unique, 0x10000bd7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 469 | `0x7eb420` | **INT_ADD** | `(unique, 0x10000bdf, 8)` | `(unique, 0x10000bd7, 8), (const, 0x2, 8)` | Integer addition |
| 470 | `0x7eb420` | **PTRADD** | `(unique, 0x10000be7, 8)` | `(unique, 0x10000817, 8), (unique, 0x10000bdf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x7eb420` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000be7, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x7eb42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 473 | `0x7eb42c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7eb42c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7eb42c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7eb42c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7eb42c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7eb42c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7eb42c` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x1000032f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7eb42c` | **INT_MULT** | `(unique, 0x10000bf7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 481 | `0x7eb42c` | **INT_ADD** | `(unique, 0x10000bff, 8)` | `(unique, 0x10000bf7, 8), (const, 0x3, 8)` | Integer addition |
| 482 | `0x7eb42c` | **PTRADD** | `(unique, 0x10000c07, 8)` | `(unique, 0x1000082f, 8), (unique, 0x10000bff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x7eb42c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000c07, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7eb438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 485 | `0x7eb438` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7eb438` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7eb438` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7eb438` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7eb438` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7eb438` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7eb438` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x1000033f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7eb438` | **INT_MULT** | `(unique, 0x10000c17, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 493 | `0x7eb438` | **INT_ADD** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000c17, 8), (const, 0x3, 8)` | Integer addition |
| 494 | `0x7eb438` | **PTRADD** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000847, 8), (unique, 0x10000c1f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x7eb438` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000c27, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7eb444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 497 | `0x7eb444` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7eb444` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7eb444` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x7eb444` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x7eb444` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x7eb444` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7eb444` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x1000034f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7eb444` | **INT_MULT** | `(unique, 0x10000c37, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 505 | `0x7eb444` | **INT_ADD** | `(unique, 0x10000c3f, 8)` | `(unique, 0x10000c37, 8), (const, 0x3, 8)` | Integer addition |
| 506 | `0x7eb444` | **PTRADD** | `(unique, 0x10000c47, 8)` | `(unique, 0x1000085f, 8), (unique, 0x10000c3f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x7eb444` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c47, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7eb458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 509 | `0x7eb458` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7eb458` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7eb458` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7eb458` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7eb458` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7eb458` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7eb458` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x1000035f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7eb458` | **INT_MULT** | `(unique, 0x10000c57, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 517 | `0x7eb458` | **INT_ADD** | `(unique, 0x10000c5f, 8)` | `(unique, 0x10000c57, 8), (const, 0x3, 8)` | Integer addition |
| 518 | `0x7eb458` | **PTRADD** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000877, 8), (unique, 0x10000c5f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x7eb458` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c67, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7eb46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 521 | `0x7eb46c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7eb46c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7eb46c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7eb46c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7eb46c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7eb46c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7eb46c` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x1000036f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x7eb46c` | **INT_MULT** | `(unique, 0x10000c77, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 529 | `0x7eb46c` | **INT_ADD** | `(unique, 0x10000c7f, 8)` | `(unique, 0x10000c77, 8), (const, 0x3, 8)` | Integer addition |
| 530 | `0x7eb46c` | **PTRADD** | `(unique, 0x10000c87, 8)` | `(unique, 0x1000088f, 8), (unique, 0x10000c7f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x7eb46c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c87, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7eb47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1)` | Store value to memory address |
| 533 | `0x7eb47c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7eb47c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7eb47c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7eb47c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7eb47c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7eb47c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x7eb47c` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x1000037f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x7eb47c` | **INT_MULT** | `(unique, 0x10000c97, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 541 | `0x7eb47c` | **INT_ADD** | `(unique, 0x10000c9f, 8)` | `(unique, 0x10000c97, 8), (const, 0x3, 8)` | Integer addition |
| 542 | `0x7eb47c` | **PTRADD** | `(unique, 0x10000ca7, 8)` | `(unique, 0x100008a7, 8), (unique, 0x10000c9f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x7eb47c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ca7, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7eb480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6b, 8), (const, 0x0, 4)` | Store value to memory address |
| 545 | `0x7eb480` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7eb480` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7eb480` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7eb480` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7eb480` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7eb480` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7eb480` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x100001df, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x7eb480` | **INT_MULT** | `(unique, 0x10000cb7, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 553 | `0x7eb480` | **PTRADD** | `(unique, 0x10000cbf, 8)` | `(unique, 0x100008bf, 8), (unique, 0x10000cb7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x7eb480` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000cbf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x7eb480` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(unique, 0x10000cbf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7eb480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d73, 8), (const, 0x0, 4)` | Store value to memory address |
| 557 | `0x7eb48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7b, 8), (const, 0x0, 4)` | Store value to memory address |
| 558 | `0x7eb48c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7eb48c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7eb48c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7eb48c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7eb48c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7eb48c` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7eb48c` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x1000026f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7eb48c` | **INT_MULT** | `(unique, 0x10000ccf, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 566 | `0x7eb48c` | **INT_ADD** | `(unique, 0x10000cd7, 8)` | `(unique, 0x10000ccf, 8), (const, 0x1, 8)` | Integer addition |
| 567 | `0x7eb48c` | **PTRADD** | `(unique, 0x10000cdf, 8)` | `(unique, 0x100008d7, 8), (unique, 0x10000cd7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x7eb48c` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000cdf, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7eb48c` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000cdf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x7eb48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d83, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 571 | `0x7eb494` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000db3, 4), (const, 0x1, 4)` | Integer addition |
| 572 | `0x7eb49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 573 | `0x7eb49c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7eb49c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7eb49c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7eb49c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x7eb49c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x7eb49c` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x7eb49c` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(unique, 0x100002ff, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7eb49c` | **INT_MULT** | `(unique, 0x10000cef, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 581 | `0x7eb49c` | **INT_ADD** | `(unique, 0x10000cf7, 8)` | `(unique, 0x10000cef, 8), (const, 0x2, 8)` | Integer addition |
| 582 | `0x7eb49c` | **PTRADD** | `(unique, 0x10000cff, 8)` | `(unique, 0x100008ef, 8), (unique, 0x10000cf7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x7eb49c` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(unique, 0x10000cff, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7eb49c` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000cff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7eb49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d93, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 586 | `0x7eb4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 587 | `0x7eb4a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7eb4a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7eb4a0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7eb4a0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7eb4a0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7eb4a0` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7eb4a0` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x1000038f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7eb4a0` | **INT_MULT** | `(unique, 0x10000d0f, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 595 | `0x7eb4a0` | **INT_ADD** | `(unique, 0x10000d17, 8)` | `(unique, 0x10000d0f, 8), (const, 0x3, 8)` | Integer addition |
| 596 | `0x7eb4a0` | **PTRADD** | `(unique, 0x10000d1f, 8)` | `(unique, 0x10000907, 8), (unique, 0x10000d17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x7eb4a0` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(unique, 0x10000d1f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7eb4a0` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d1f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7eb4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da3, 8), (const, 0x0, 4)` | Store value to memory address |
| 600 | `0x7eb4a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1fe, 4), (unique, 0x10000db3, 4)` | Signed integer less-than (<) |
| 601 | `0x7eb4a8` | **CBRANCH** | `` | `(ram, 0x7eb518, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 602 | `0x7eb4b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2070c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 603 | `0x7eb4b0` | **CBRANCH** | `` | `(ram, 0x7eb4f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 604 | `0x7eb4bc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 605 | `0x7eb4bc` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x22f00, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x7eb4bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7eb4bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7eb4bc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7eb4bc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x7eb4bc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x7eb4d0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 612 | `0x7eb4d8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 613 | `0x7eb4e0` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000157, 8), (unique...` | Direct function call |
| 614 | `0x7eb4e0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7eb4e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7eb4e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7eb4e0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7eb4e0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7eb4e0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7eb4e0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7eb4e0` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7eb4e0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7eb4ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 624 | `0x7eb4ec` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7eb4ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7eb4ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7eb4ec` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7eb4ec` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7eb4ec` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7eb4f0` | **BRANCH** | `` | `(ram, 0x7eb514, 1)` | Unconditional jump to target address |
| 631 | `0x7eb500` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 632 | `0x7eb504` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer multiplication |
| 633 | `0x7eb510` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000167, 8), (unique...` | Direct function call |
| 634 | `0x7eb510` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x22f00, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7eb510` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7eb510` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7eb510` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7eb510` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7eb510` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7eb510` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7eb510` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7eb510` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7eb514` | **COPY** | `(ram, 0xe20710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 644 | `0x7eb514` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x7eb514` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7eb514` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7eb514` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7eb514` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7eb518` | **MULTIEQUAL** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (ram, 0xe20710, 4), (ram, 0xe20710, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7eb518` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7eb518` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7eb518` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7eb518` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7eb518` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4), (ram, 0xe2070c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7eb53c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 656 | `0x7eb53c` | **COPY** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 657 | `0x7eb53c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 658 | `0x7eb53c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 659 | `0x7eb53c` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 660 | `0x7eb53c` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 661 | `0x7eb53c` | **COPY** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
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
| FLOAT_NEG | Floating-point negation (unary minus) |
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
| fVar9 | (unique, 0x10000dab, 4) | ? | — | 666 | 3480 | 2814 |
| fVar9 | (register, 0x5000, 4) | ? | — | 89 | 203 | 114 |
| fVar9 | (register, 0x5000, 4) | ? | — | 716 | 889 | 173 |
| fVar9 | (register, 0x50e0, 4) | ? | — | 203 | 246 | 43 |
| fVar9 | (register, 0x5200, 4) | ? | — | 307 | 371 | 64 |
| fVar9 | (register, 0x5200, 4) | ? | — | 379 | 443 | 64 |
| fVar10 | (register, 0x5000, 4) | ? | — | 97 | 198 | 101 |
| fVar10 | (register, 0x5000, 4) | ? | — | 218 | 2420 | 2202 |
| iVar7 | (unique, 0x10000db3, 4) | ? | — | 517 | 3482 | 2965 |
| lVar8 | (unique, 0xb700, 8) | ? | — | 463 | 3204 | 2741 |
| lVar8 | (register, 0x4050, 8) | ? | — | 551 | 3441 | 2890 |
| ScreenX | (register, 0x5000, 4) | ? | — | 108 | 113 | 5 |
| fVar13 | (register, 0x5060, 4) | ? | — | 146 | 2404 | 2258 |
| fVar13 | (register, 0x5060, 4) | ? | — | 103 | 146 | 43 |
| fVar14 | (unique, 0x10000daf, 4) | ? | — | 666 | 3481 | 2815 |
| fVar14 | (register, 0x5080, 4) | ? | — | 123 | 2408 | 2285 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 691 | 693 | 2 |
| fVar11 | (register, 0x5020, 4) | ? | — | 118 | 2400 | 2282 |
| ScreenY | (register, 0x5020, 4) | ? | — | 208 | 213 | 5 |
| fVar12 | (register, 0x5040, 4) | ? | — | 128 | 2412 | 2284 |
| fVar12 | (register, 0x5040, 4) | ? | — | 113 | 128 | 15 |
| SizeY | (register, 0x5080, 4) | ? | — | 103 | 198 | 95 |
| uVar1 | (unique, 0x74900, 1) | ? | — | 742 | 1298 | 556 |
| SizeX | (register, 0x5060, 4) | ? | — | 98 | 203 | 105 |
| uVar2 | (unique, 0x74900, 1) | ? | — | 752 | 1299 | 547 |
| G | (register, 0x4008, 1) | ? | — | 1643 | 1643 | 0 |
| R | (register, 0x4000, 1) | ? | — | 1585 | 1585 | 0 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 558 | 558 | 0 |
| RVar5 | (unique, 0x74a00, 2) | ? | — | 538 | 1317 | 779 |
| B | (register, 0x4010, 1) | ? | — | 1659 | 1659 | 0 |
| iVar6 | (unique, 0x7cb00, 4) | ? | — | 558 | 629 | 71 |
| Rotation | (register, 0x50c0, 4) | ? | — | 89 | 97 | 8 |
| uVar3 | (unique, 0x74900, 1) | ? | — | 764 | 1300 | 536 |
| RecipZ | (register, 0x50a0, 4) | ? | — | 730 | 896 | 166 |
| uVar4 | (unique, 0x74a00, 2) | ? | — | 530 | 547 | 17 |
| Alpha | (register, 0x4020, 1) | ? | — | 774 | 946 | 172 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 246 | 2424 | 2178 |
| fVar17 | (register, 0x5220, 4) | ? | — | 213 | 246 | 33 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 108 | 146 | 38 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 228 | 2432 | 2204 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 223 | 2428 | 2205 |
| fVar16 | (register, 0x5200, 4) | ? | — | 208 | 223 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenX | float | 1 |
| ScreenZ | float | 1 |
| ScreenY | float | 1 |
| SizeY | float | 1 |
| SizeX | float | 1 |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |
| Intensity16 | typedef Int16 sword | 1 |
| B | typedef UInt8 uchar | 1 |
| Rotation | float | 1 |
| RecipZ | float | 1 |
| Alpha | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 183

## Decompiler AST

Nodes: 1347 | Edges: 1346

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eb0bc | — |
| block_1 | BlockNode | B1 | 0x7eb15c | — |
| block_2 | BlockNode | B2 | 0x7eb164 | — |
| block_3 | BlockNode | B3 | 0x7eb16c | — |
| block_4 | BlockNode | B4 | 0x7eb174 | — |
| block_5 | BlockNode | B5 | 0x7eb19c | — |
| block_6 | BlockNode | B6 | 0x7eb1a4 | — |
| block_7 | BlockNode | B7 | 0x7eb1ac | — |
| block_8 | BlockNode | B8 | 0x7eb1b4 | — |
| block_9 | BlockNode | B9 | 0x7eb1cc | — |
| block_10 | BlockNode | B10 | 0x7eb1d4 | — |
| block_11 | BlockNode | B11 | 0x7eb1dc | — |
| block_12 | BlockNode | B12 | 0x7eb1e4 | — |
| block_13 | BlockNode | B13 | 0x7eb1f4 | — |
| block_14 | BlockNode | B14 | 0x7eb1fc | — |
| block_15 | BlockNode | B15 | 0x7eb204 | — |
| block_16 | BlockNode | B16 | 0x7eb20c | — |
| block_17 | BlockNode | B17 | 0x7eb4ac | — |
| block_18 | BlockNode | B18 | 0x7eb4f4 | — |
| block_19 | BlockNode | B19 | 0x7eb4b4 | — |
| block_20 | BlockNode | B20 | 0x7eb514 | — |
| block_21 | BlockNode | B21 | 0x7eb518 | — |
| stmt_0 | StmtNode | assignment | 0x7eb120 | 0 |
| expr_1 | ExprNode | (ram, 0xe2070c, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x7eb124 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x50c0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7eb124 | 2 |
| expr_5 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x59, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eb124 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x59, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eb124 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x59, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eb124 | 5 |
| expr_11 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x59, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eb124 | 6 |
| expr_13 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x59, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eb124 | 7 |
| expr_15 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x59, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7eb130 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x50c0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eb130 | 9 |
| expr_19 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x61, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eb130 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x61, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eb130 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x61, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eb130 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x61, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eb130 | 13 |
| expr_27 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x61, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eb130 | 14 |
| expr_29 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x61, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7eb130 | 15 |
| expr_31 | ExprNode | (unique, 0x10000db3, 4) (ram, 0xe20710, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7eb134 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eb138 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eb13c | 18 |
| expr_37 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eb140 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eb144 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7eb148 | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eb14c | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eb150 | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eb154 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7eb158 | 25 |
| expr_51 | ExprNode | None (ram, 0x7eb174, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eb15c | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7eb160 | 27 |
| expr_55 | ExprNode | None (ram, 0x7eb174, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eb164 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7eb168 | 29 |
| expr_59 | ExprNode | None (ram, 0x7eb174, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eb16c | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7eb170 | 31 |
| expr_63 | ExprNode | None (ram, 0x7eb518, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eb174 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7eb178 | 33 |
| expr_67 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eb17c | 34 |
| expr_69 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7eb180 | 35 |
| expr_71 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eb184 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eb188 | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eb18c | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x5220, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eb190 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eb194 | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (register, 0x50e0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7eb198 | 41 |
| expr_83 | ExprNode | None (ram, 0x7eb1b4, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7eb19c | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50e0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7eb1a0 | 43 |
| expr_87 | ExprNode | None (ram, 0x7eb1b4, 1), (register, 0x100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7eb1a4 | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7eb1a8 | 45 |
| expr_91 | ExprNode | None (ram, 0x7eb1b4, 1), (register, 0x100, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eb1ac | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7eb1b0 | 47 |
| expr_95 | ExprNode | None (ram, 0x7eb518, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7eb1c0 | 48 |
| expr_97 | ExprNode | (register, 0x5200, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eb1c8 | 49 |
| expr_99 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7eb1c8 | 50 |
| expr_101 | ExprNode | None (ram, 0x7eb1e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eb1d0 | 51 |
| expr_103 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7eb1d0 | 52 |
| expr_105 | ExprNode | None (ram, 0x7eb1e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eb1d8 | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7eb1d8 | 54 |
| expr_109 | ExprNode | None (ram, 0x7eb1e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7eb1e0 | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7eb1e0 | 56 |
| expr_113 | ExprNode | None (ram, 0x7eb518, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eb1e8 | 57 |
| expr_115 | ExprNode | (register, 0x5200, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7eb1f0 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7eb1f0 | 59 |
| expr_119 | ExprNode | None (ram, 0x7eb20c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7eb1f8 | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7eb1f8 | 61 |
| expr_123 | ExprNode | None (ram, 0x7eb20c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7eb200 | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7eb200 | 63 |
| expr_127 | ExprNode | None (ram, 0x7eb20c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7eb208 | 64 |
| expr_129 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x5200, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7eb208 | 65 |
| expr_131 | ExprNode | None (ram, 0x7eb518, 1), (unique, 0x2800, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7eb224 | 66 |
| expr_133 | ExprNode | (unique, 0x4fd00, 4) (ram, 0xe20710, 4), (const, 0x6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7eb228 | 67 |
| expr_135 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7eb228 | 68 |
| expr_137 | ExprNode | (unique, 0x1000039f, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7eb228 | 69 |
| expr_139 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000039f, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x7eb22c | 70 |
| expr_141 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000102, 2), (const, 0x1, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7eb22c | 71 |
| expr_143 | ExprNode | (unique, 0x100000b6, 4) (ram, 0xe20710, 4), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | store | 0x7eb230 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eb230 | 73 |
| expr_147 | ExprNode | (unique, 0x10000102, 2) (unique, 0x100000b6, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7eb230 | 74 |
| expr_149 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x1ec, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7eb230 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1ec, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7eb230 | 76 |
| expr_153 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1ec, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7eb230 | 77 |
| expr_155 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1ec, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eb230 | 78 |
| expr_157 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1ec, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eb230 | 79 |
| expr_159 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x1ec, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7eb230 | 80 |
| expr_161 | ExprNode | (unique, 0x100003b7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7eb230 | 81 |
| expr_163 | ExprNode | (unique, 0x10000567, 8) (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7eb230 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003b7, 8), (unique, 0x10000567, 8), (const,... | — | — |
| stmt_166 | StmtNode | assignment | 0x7eb23c | 83 |
| expr_167 | ExprNode | (unique, 0x100000e8, 2) (unique, 0x100000ec, 2), (const, 0x3, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eb23c | 84 |
| expr_169 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x10000db3, 4), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | store | 0x7eb240 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000e8, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x7eb240 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ec, 2) (unique, 0x100000c2, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7eb240 | 87 |
| expr_175 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x204, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7eb240 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x204, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eb240 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x204, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eb240 | 90 |
| expr_181 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x204, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7eb240 | 91 |
| expr_183 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x204, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7eb240 | 92 |
| expr_185 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x204, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7eb240 | 93 |
| expr_187 | ExprNode | (unique, 0x100003d7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eb240 | 94 |
| expr_189 | ExprNode | (unique, 0x10000577, 8) (unique, 0xb700, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7eb240 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003d7, 8), (unique, 0x10000577, 8), (const,... | — | — |
| stmt_192 | StmtNode | assignment | 0x7eb244 | 96 |
| expr_193 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000db3, 4), (const, 0x2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7eb248 | 97 |
| expr_195 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000106, 2), (const, 0x2, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7eb248 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x10000db3, 4), (const, 0x2, 4) | — | — |
| stmt_198 | StmtNode | store | 0x7eb24c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x7eb24c | 100 |
| expr_201 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4fd00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7eb24c | 101 |
| expr_203 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x21a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7eb24c | 102 |
| expr_205 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7eb24c | 103 |
| expr_207 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x21a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7eb24c | 104 |
| expr_209 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x21a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7eb24c | 105 |
| expr_211 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x21a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7eb24c | 106 |
| expr_213 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x21a, 4) | — | — |
| stmt_214 | StmtNode | store | 0x7eb250 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x7eb250 | 108 |
| expr_217 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x21d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7eb250 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7eb250 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x21d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7eb250 | 111 |
| expr_223 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x21d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eb250 | 112 |
| expr_225 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x21d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7eb250 | 113 |
| expr_227 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x21d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7eb250 | 114 |
| expr_229 | ExprNode | (unique, 0x100003e7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eb250 | 115 |
| expr_231 | ExprNode | (unique, 0x10000587, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7eb250 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003e7, 8), (unique, 0x10000587, 8), (const,... | — | — |
| stmt_234 | StmtNode | store | 0x7eb254 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x7eb254 | 118 |
| expr_237 | ExprNode | (unique, 0x10000106, 2) (unique, 0x100000ce, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eb254 | 119 |
| expr_239 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x220, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7eb254 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x220, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eb254 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x220, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7eb254 | 122 |
| expr_245 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x220, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eb254 | 123 |
| expr_247 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x220, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7eb254 | 124 |
| expr_249 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x220, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7eb254 | 125 |
| expr_251 | ExprNode | (unique, 0x100003c7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7eb254 | 126 |
| expr_253 | ExprNode | (unique, 0x10000597, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7eb254 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c7, 8), (unique, 0x10000597, 8), (const,... | — | — |
| stmt_256 | StmtNode | store | 0x7eb258 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x7eb258 | 129 |
| expr_259 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x223, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7eb258 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x223, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7eb258 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x223, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7eb258 | 132 |
| expr_265 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x223, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7eb258 | 133 |
| expr_267 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x223, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eb258 | 134 |
| expr_269 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x223, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eb258 | 135 |
| expr_271 | ExprNode | (unique, 0x100003f7, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eb258 | 136 |
| expr_273 | ExprNode | (unique, 0x100005a7, 8) (unique, 0xb700, 8), (const, 0x5, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eb258 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003f7, 8), (unique, 0x100005a7, 8), (const,... | — | — |
| stmt_276 | StmtNode | assignment | 0x7eb260 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 8) (ram, 0xe20710, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7eb26c | 139 |
| expr_279 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4018, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x7eb278 | 140 |
| expr_281 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7eb278 | 141 |
| expr_283 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x1000013f, 8), (const, 0x12000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7eb278 | 142 |
| expr_285 | ExprNode | (unique, 0x10000917, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eb278 | 143 |
| expr_287 | ExprNode | (unique, 0x23a00, 8) (unique, 0x100005bf, 8), (unique, 0x10000917, 8), (const... | — | — |
| stmt_288 | StmtNode | store | 0x7eb27c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d3f, 8), (register, 0x5080, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eb27c | 145 |
| expr_291 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x23d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7eb27c | 146 |
| expr_293 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x23d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7eb27c | 147 |
| expr_295 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x23d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eb27c | 148 |
| expr_297 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x23d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7eb27c | 149 |
| expr_299 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x23d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eb27c | 150 |
| expr_301 | ExprNode | (unique, 0x10000d3f, 8) (unique, 0x23a00, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7eb27c | 151 |
| expr_303 | ExprNode | (unique, 0x10000daf, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7eb28c | 152 |
| expr_305 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4060, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7eb28c | 153 |
| expr_307 | ExprNode | (register, 0x4060, 4) (register, 0x4008, 1) | — | — |
| stmt_308 | StmtNode | store | 0x7eb2a0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d47, 8), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7eb2a0 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x253, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eb2a0 | 156 |
| expr_313 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x253, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7eb2a0 | 157 |
| expr_315 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x253, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7eb2a0 | 158 |
| expr_317 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x253, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7eb2a0 | 159 |
| expr_319 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x253, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7eb2a0 | 160 |
| expr_321 | ExprNode | (unique, 0x100001ef, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7eb2a0 | 161 |
| expr_323 | ExprNode | (unique, 0x100005d7, 8) (unique, 0x100001ef, 8), (const, 0x12000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7eb2a0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000927, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7eb2a0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000092f, 8) (unique, 0x10000927, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7eb2a0 | 164 |
| expr_329 | ExprNode | (unique, 0x284300, 8) (unique, 0x100005d7, 8), (unique, 0x1000092f, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x7eb2a0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000d47, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7eb2a0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000dab, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_334 | StmtNode | store | 0x7eb2c4 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d4f, 8), (register, 0x5060, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7eb2c4 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x269, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7eb2c4 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x269, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7eb2c4 | 170 |
| expr_341 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x269, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7eb2c4 | 171 |
| expr_343 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x269, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7eb2c4 | 172 |
| expr_345 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x269, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7eb2c4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000027f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eb2c4 | 174 |
| expr_349 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x1000027f, 8), (const, 0x12000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7eb2c4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000093f, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7eb2c4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000947, 8) (unique, 0x1000093f, 8), (const, 0x2, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7eb2c4 | 177 |
| expr_355 | ExprNode | (unique, 0x284300, 8) (unique, 0x100005ef, 8), (unique, 0x10000947, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x7eb2c4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000d4f, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eb2d4 | 179 |
| expr_359 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eb2d4 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 4) (register, 0x4000, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7eb2d8 | 181 |
| expr_363 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4068, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eb2d8 | 182 |
| expr_365 | ExprNode | (register, 0x4068, 4) (register, 0x4010, 1) | — | — |
| stmt_366 | StmtNode | store | 0x7eb2e4 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d57, 8), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eb2e4 | 184 |
| expr_369 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x27d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7eb2e4 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x27d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7eb2e4 | 186 |
| expr_373 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x27d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eb2e4 | 187 |
| expr_375 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x27d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7eb2e4 | 188 |
| expr_377 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x27d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eb2e4 | 189 |
| expr_379 | ExprNode | (unique, 0x1000030f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eb2e4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000607, 8) (unique, 0x1000030f, 8), (const, 0x12000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eb2e4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000957, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7eb2e4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x10000957, 8), (const, 0x3, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eb2e4 | 193 |
| expr_387 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000607, 8), (unique, 0x1000095f, 8), (cons... | — | — |
| stmt_388 | StmtNode | assignment | 0x7eb2e4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000d57, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | store | 0x7eb2f0 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eb2f0 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x284, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7eb2f0 | 197 |
| expr_395 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x284, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eb2f0 | 198 |
| expr_397 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x284, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7eb2f0 | 199 |
| expr_399 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x284, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7eb2f0 | 200 |
| expr_401 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x284, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eb2f0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7eb2f0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000061f, 8) (unique, 0x1000016f, 8), (const, 0x12000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7eb2f0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000096f, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7eb2f0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000977, 8) (unique, 0x1000061f, 8), (unique, 0x1000096f, 8), (co... | — | — |
| stmt_410 | StmtNode | assignment | 0x7eb2f0 | 205 |
| expr_411 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000977, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | store | 0x7eb2fc | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eb2fc | 207 |
| expr_415 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x28b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eb2fc | 208 |
| expr_417 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x28b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eb2fc | 209 |
| expr_419 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x28b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7eb2fc | 210 |
| expr_421 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x28b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7eb2fc | 211 |
| expr_423 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x28b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7eb2fc | 212 |
| expr_425 | ExprNode | (unique, 0x100001ff, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7eb2fc | 213 |
| expr_427 | ExprNode | (unique, 0x10000637, 8) (unique, 0x100001ff, 8), (const, 0x12000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7eb2fc | 214 |
| expr_429 | ExprNode | (unique, 0x10000987, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7eb2fc | 215 |
| expr_431 | ExprNode | (unique, 0x1000098f, 8) (unique, 0x10000987, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7eb2fc | 216 |
| expr_433 | ExprNode | (unique, 0x10000997, 8) (unique, 0x10000637, 8), (unique, 0x1000098f, 8), (co... | — | — |
| stmt_434 | StmtNode | assignment | 0x7eb2fc | 217 |
| expr_435 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000997, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | store | 0x7eb308 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7eb308 | 219 |
| expr_439 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x292, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7eb308 | 220 |
| expr_441 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x292, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7eb308 | 221 |
| expr_443 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x292, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7eb308 | 222 |
| expr_445 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x292, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7eb308 | 223 |
| expr_447 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x292, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7eb308 | 224 |
| expr_449 | ExprNode | (unique, 0x1000028f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7eb308 | 225 |
| expr_451 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x1000028f, 8), (const, 0x12000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7eb308 | 226 |
| expr_453 | ExprNode | (unique, 0x100009a7, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7eb308 | 227 |
| expr_455 | ExprNode | (unique, 0x100009af, 8) (unique, 0x100009a7, 8), (const, 0x2, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7eb308 | 228 |
| expr_457 | ExprNode | (unique, 0x100009b7, 8) (unique, 0x1000064f, 8), (unique, 0x100009af, 8), (co... | — | — |
| stmt_458 | StmtNode | assignment | 0x7eb308 | 229 |
| expr_459 | ExprNode | (unique, 0x284300, 8) (unique, 0x100009b7, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | store | 0x7eb314 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7eb314 | 231 |
| expr_463 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x299, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7eb314 | 232 |
| expr_465 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x299, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7eb314 | 233 |
| expr_467 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x299, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7eb314 | 234 |
| expr_469 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x299, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7eb314 | 235 |
| expr_471 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x299, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7eb314 | 236 |
| expr_473 | ExprNode | (unique, 0x1000031f, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7eb314 | 237 |
| expr_475 | ExprNode | (unique, 0x10000667, 8) (unique, 0x1000031f, 8), (const, 0x12000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7eb314 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eb120 | (ram, 0xe2070c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2070c, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7eb124 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x50c0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x50c0, 4) | inferred |
| 2 | 0x7eb124 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x59, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x59, 4) | inferred |
| 3 | 0x7eb124 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x59, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x59, 4) | inferred |
| 4 | 0x7eb124 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x59, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x59, 4) | inferred |
| 5 | 0x7eb124 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x59, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x59, 4) | inferred |
| 6 | 0x7eb124 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x59, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x59, 4) | inferred |
| 7 | 0x7eb124 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x59, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x59, 4) | inferred |
| 8 | 0x7eb130 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x50c0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x50c0, 4) | inferred |
| 9 | 0x7eb130 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x61, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x61, 4) | inferred |
| 10 | 0x7eb130 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x61, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x61, 4) | inferred |
| 11 | 0x7eb130 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x61, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x61, 4) | inferred |
| 12 | 0x7eb130 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x61, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x61, 4) | inferred |
| 13 | 0x7eb130 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x61, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x61, 4) | inferred |
| 14 | 0x7eb130 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x61, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x61, 4) | inferred |
| 15 | 0x7eb130 | (unique, 0x10000db3, 4) = copy((ram, 0xe20710, 4)) | (unique, 0x10000db3, 4) | (ram, 0xe20710, 4) | inferred |
| 16 | 0x7eb134 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 17 | 0x7eb138 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 18 | 0x7eb13c | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x7eb140 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x7eb144 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x7eb148 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x7eb14c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x7eb150 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 24 | 0x7eb154 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 25 | 0x7eb158 | if ((register, 0x100, 1)) goto (ram, 0x7eb174, 1) |  | (ram, 0x7eb174, 1), (register, 0x100, 1) | inferred |
| 26 | 0x7eb15c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x7eb160 | if ((register, 0x100, 1)) goto (ram, 0x7eb174, 1) |  | (ram, 0x7eb174, 1), (register, 0x100, 1) | inferred |
| 28 | 0x7eb164 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 29 | 0x7eb168 | if ((register, 0x100, 1)) goto (ram, 0x7eb174, 1) |  | (ram, 0x7eb174, 1), (register, 0x100, 1) | inferred |
| 30 | 0x7eb16c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x7eb170 | if ((register, 0x100, 1)) goto (ram, 0x7eb518, 1) |  | (ram, 0x7eb518, 1), (register, 0x100, 1) | inferred |
| 32 | 0x7eb174 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x7eb178 | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 34 | 0x7eb17c | (register, 0x5200, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7eb180 | (register, 0x5220, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x7eb184 | (register, 0x5000, 4) = float_sub((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 37 | 0x7eb188 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 38 | 0x7eb18c | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x5220, 4) | inferred |
| 39 | 0x7eb190 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x7eb194 | (register, 0x50e0, 4) = float_sub((register, 0x5220, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 41 | 0x7eb198 | if ((register, 0x100, 1)) goto (ram, 0x7eb1b4, 1) |  | (ram, 0x7eb1b4, 1), (register, 0x100, 1) | inferred |
| 42 | 0x7eb19c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 43 | 0x7eb1a0 | if ((register, 0x100, 1)) goto (ram, 0x7eb1b4, 1) |  | (ram, 0x7eb1b4, 1), (register, 0x100, 1) | inferred |
| 44 | 0x7eb1a4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 45 | 0x7eb1a8 | if ((register, 0x100, 1)) goto (ram, 0x7eb1b4, 1) |  | (ram, 0x7eb1b4, 1), (register, 0x100, 1) | inferred |
| 46 | 0x7eb1ac | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 47 | 0x7eb1b0 | if ((register, 0x100, 1)) goto (ram, 0x7eb518, 1) |  | (ram, 0x7eb518, 1), (register, 0x100, 1) | inferred |
| 48 | 0x7eb1c0 | (register, 0x5200, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5200, 4) | (ram, 0xd9b328, 4) | inferred |
| 49 | 0x7eb1c8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 50 | 0x7eb1c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb1e4, 1) |  | (ram, 0x7eb1e4, 1), (unique, 0x2b00, 1) | inferred |
| 51 | 0x7eb1d0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 52 | 0x7eb1d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb1e4, 1) |  | (ram, 0x7eb1e4, 1), (unique, 0x2b00, 1) | inferred |
| 53 | 0x7eb1d8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 54 | 0x7eb1d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb1e4, 1) |  | (ram, 0x7eb1e4, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x7eb1e0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5200, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 56 | 0x7eb1e0 | if ((unique, 0x2800, 1)) goto (ram, 0x7eb518, 1) |  | (ram, 0x7eb518, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x7eb1e8 | (register, 0x5200, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5200, 4) | (ram, 0xd9b32c, 4) | inferred |
| 58 | 0x7eb1f0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 59 | 0x7eb1f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb20c, 1) |  | (ram, 0x7eb20c, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x7eb1f8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 61 | 0x7eb1f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb20c, 1) |  | (ram, 0x7eb20c, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x7eb200 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 63 | 0x7eb200 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb20c, 1) |  | (ram, 0x7eb20c, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x7eb208 | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5200, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x5200, 4) | inferred |
| 65 | 0x7eb208 | if ((unique, 0x2800, 1)) goto (ram, 0x7eb518, 1) |  | (ram, 0x7eb518, 1), (unique, 0x2800, 1) | inferred |
| 66 | 0x7eb224 | (unique, 0x4fd00, 4) = int_mult((ram, 0xe20710, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x6, 4) | inferred |
| 67 | 0x7eb228 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 68 | 0x7eb228 | (unique, 0x1000039f, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000039f, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 69 | 0x7eb228 | (unique, 0x22800, 8) = ptradd((unique, 0x1000039f, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (unique, 0x1000039f, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 70 | 0x7eb22c | (unique, 0x74a00, 2) = int_or((unique, 0x10000102, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000102, 2), (const, 0x1, 2) | inferred |
| 71 | 0x7eb22c | (unique, 0x100000b6, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x100000b6, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 72 | 0x7eb230 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 73 | 0x7eb230 | (unique, 0x10000102, 2) = subpiece((unique, 0x100000b6, 4), (const, 0x0, 4)) | (unique, 0x10000102, 2) | (unique, 0x100000b6, 4), (const, 0x0, 4) | inferred |
| 74 | 0x7eb230 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1ec, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1ec, 4) | inferred |
| 75 | 0x7eb230 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1ec, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1ec, 4) | inferred |
| 76 | 0x7eb230 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1ec, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1ec, 4) | inferred |
| 77 | 0x7eb230 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1ec, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1ec, 4) | inferred |
| 78 | 0x7eb230 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1ec, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1ec, 4) | inferred |
| 79 | 0x7eb230 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1ec, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1ec, 4) | inferred |
| 80 | 0x7eb230 | (unique, 0x100003b7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003b7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 81 | 0x7eb230 | (unique, 0x10000567, 8) = (unique, 0xb700, 8) + (const, 0x1, 8) | (unique, 0x10000567, 8) | (unique, 0xb700, 8), (const, 0x1, 8) | exact |
| 82 | 0x7eb230 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003b7, 8), (unique, 0x10000567, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003b7, 8), (unique, 0x10000567, 8), (const, 0x2, 8) | inferred |
| 83 | 0x7eb23c | (unique, 0x100000e8, 2) = int_or((unique, 0x100000ec, 2), (const, 0x3, 2)) | (unique, 0x100000e8, 2) | (unique, 0x100000ec, 2), (const, 0x3, 2) | inferred |
| 84 | 0x7eb23c | (unique, 0x100000c2, 4) = int_left((unique, 0x10000db3, 4), (const, 0x2, 4)) | (unique, 0x100000c2, 4) | (unique, 0x10000db3, 4), (const, 0x2, 4) | inferred |
| 85 | 0x7eb240 | *((unique, 0xbe00, 8)) = (unique, 0x100000e8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000e8, 2) | exact |
| 86 | 0x7eb240 | (unique, 0x100000ec, 2) = subpiece((unique, 0x100000c2, 4), (const, 0x0, 4)) | (unique, 0x100000ec, 2) | (unique, 0x100000c2, 4), (const, 0x0, 4) | inferred |
| 87 | 0x7eb240 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x204, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x204, 4) | inferred |
| 88 | 0x7eb240 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x204, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x204, 4) | inferred |
| 89 | 0x7eb240 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x204, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x204, 4) | inferred |
| 90 | 0x7eb240 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x204, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x204, 4) | inferred |
| 91 | 0x7eb240 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x204, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x204, 4) | inferred |
| 92 | 0x7eb240 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x204, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x204, 4) | inferred |
| 93 | 0x7eb240 | (unique, 0x100003d7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003d7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 94 | 0x7eb240 | (unique, 0x10000577, 8) = (unique, 0xb700, 8) + (const, 0x3, 8) | (unique, 0x10000577, 8) | (unique, 0xb700, 8), (const, 0x3, 8) | exact |
| 95 | 0x7eb240 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003d7, 8), (unique, 0x10000577, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003d7, 8), (unique, 0x10000577, 8), (const, 0x2, 8) | inferred |
| 96 | 0x7eb244 | (unique, 0x4fd00, 4) = int_left((unique, 0x10000db3, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000db3, 4), (const, 0x2, 4) | inferred |
| 97 | 0x7eb248 | (unique, 0x74a00, 2) = int_or((unique, 0x10000106, 2), (const, 0x2, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000106, 2), (const, 0x2, 2) | inferred |
| 98 | 0x7eb248 | (unique, 0x100000ce, 4) = int_left((unique, 0x10000db3, 4), (const, 0x2, 4)) | (unique, 0x100000ce, 4) | (unique, 0x10000db3, 4), (const, 0x2, 4) | inferred |
| 99 | 0x7eb24c | *((unique, 0x22800, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | exact |
| 100 | 0x7eb24c | (unique, 0x74a00, 2) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x7eb24c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x21a, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x21a, 4) | inferred |
| 102 | 0x7eb24c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21a, 4) | inferred |
| 103 | 0x7eb24c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21a, 4) | inferred |
| 104 | 0x7eb24c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x21a, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x21a, 4) | inferred |
| 105 | 0x7eb24c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x21a, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x21a, 4) | inferred |
| 106 | 0x7eb24c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x21a, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x21a, 4) | inferred |
| 107 | 0x7eb250 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 108 | 0x7eb250 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x21d, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x21d, 4) | inferred |
| 109 | 0x7eb250 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21d, 4) | inferred |
| 110 | 0x7eb250 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21d, 4) | inferred |
| 111 | 0x7eb250 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x21d, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x21d, 4) | inferred |
| 112 | 0x7eb250 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x21d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x21d, 4) | inferred |
| 113 | 0x7eb250 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x21d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x21d, 4) | inferred |
| 114 | 0x7eb250 | (unique, 0x100003e7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003e7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 115 | 0x7eb250 | (unique, 0x10000587, 8) = (unique, 0xb700, 8) + (const, 0x4, 8) | (unique, 0x10000587, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | exact |
| 116 | 0x7eb250 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003e7, 8), (unique, 0x10000587, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e7, 8), (unique, 0x10000587, 8), (const, 0x2, 8) | inferred |
| 117 | 0x7eb254 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 118 | 0x7eb254 | (unique, 0x10000106, 2) = subpiece((unique, 0x100000ce, 4), (const, 0x0, 4)) | (unique, 0x10000106, 2) | (unique, 0x100000ce, 4), (const, 0x0, 4) | inferred |
| 119 | 0x7eb254 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x220, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x220, 4) | inferred |
| 120 | 0x7eb254 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x220, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x220, 4) | inferred |
| 121 | 0x7eb254 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x220, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x220, 4) | inferred |
| 122 | 0x7eb254 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x220, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x220, 4) | inferred |
| 123 | 0x7eb254 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x220, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x220, 4) | inferred |
| 124 | 0x7eb254 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x220, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x220, 4) | inferred |
| 125 | 0x7eb254 | (unique, 0x100003c7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003c7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 126 | 0x7eb254 | (unique, 0x10000597, 8) = (unique, 0xb700, 8) + (const, 0x2, 8) | (unique, 0x10000597, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | exact |
| 127 | 0x7eb254 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003c7, 8), (unique, 0x10000597, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c7, 8), (unique, 0x10000597, 8), (const, 0x2, 8) | inferred |
| 128 | 0x7eb258 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 129 | 0x7eb258 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x223, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x223, 4) | inferred |
| 130 | 0x7eb258 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x223, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x223, 4) | inferred |
| 131 | 0x7eb258 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x223, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x223, 4) | inferred |
| 132 | 0x7eb258 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x223, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x223, 4) | inferred |
| 133 | 0x7eb258 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x223, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x223, 4) | inferred |
| 134 | 0x7eb258 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x223, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x223, 4) | inferred |
| 135 | 0x7eb258 | (unique, 0x100003f7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003f7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 136 | 0x7eb258 | (unique, 0x100005a7, 8) = (unique, 0xb700, 8) + (const, 0x5, 8) | (unique, 0x100005a7, 8) | (unique, 0xb700, 8), (const, 0x5, 8) | exact |
| 137 | 0x7eb258 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003f7, 8), (unique, 0x100005a7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f7, 8), (unique, 0x100005a7, 8), (const, 0x2, 8) | inferred |
| 138 | 0x7eb260 | (register, 0x4050, 8) = int_sext((ram, 0xe20710, 4)) | (register, 0x4050, 8) | (ram, 0xe20710, 4) | inferred |
| 139 | 0x7eb26c | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 140 | 0x7eb278 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 141 | 0x7eb278 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x12000, 8)) | (unique, 0x100005bf, 8) | (unique, 0x1000013f, 8), (const, 0x12000, 8) | inferred |
| 142 | 0x7eb278 | (unique, 0x10000917, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000917, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 143 | 0x7eb278 | (unique, 0x23a00, 8) = ptradd((unique, 0x100005bf, 8), (unique, 0x10000917, 8), (const, 0x1c, 8)) | (unique, 0x23a00, 8) | (unique, 0x100005bf, 8), (unique, 0x10000917, 8), (const, 0x1c, 8) | inferred |
| 144 | 0x7eb27c | *((unique, 0x10000d3f, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d3f, 8), (register, 0x5080, 4) | exact |
| 145 | 0x7eb27c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23d, 4) | inferred |
| 146 | 0x7eb27c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23d, 4) | inferred |
| 147 | 0x7eb27c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x23d, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x23d, 4) | inferred |
| 148 | 0x7eb27c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x23d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x23d, 4) | inferred |
| 149 | 0x7eb27c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x23d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x23d, 4) | inferred |
| 150 | 0x7eb27c | (unique, 0x10000d3f, 8) = ptrsub((unique, 0x23a00, 8), (const, 0x0, 8)) | (unique, 0x10000d3f, 8) | (unique, 0x23a00, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7eb27c | (unique, 0x10000daf, 4) = copy((ram, 0xdc7ef8, 4)) | (unique, 0x10000daf, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 152 | 0x7eb28c | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4060, 4) | inferred |
| 153 | 0x7eb28c | (register, 0x4060, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4060, 4) | (register, 0x4008, 1) | inferred |
| 154 | 0x7eb2a0 | *((unique, 0x10000d47, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d47, 8), (register, 0x5040, 4) | exact |
| 155 | 0x7eb2a0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x253, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x253, 4) | inferred |
| 156 | 0x7eb2a0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x253, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x253, 4) | inferred |
| 157 | 0x7eb2a0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x253, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x253, 4) | inferred |
| 158 | 0x7eb2a0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x253, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x253, 4) | inferred |
| 159 | 0x7eb2a0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x253, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x253, 4) | inferred |
| 160 | 0x7eb2a0 | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 161 | 0x7eb2a0 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x12000, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100001ef, 8), (const, 0x12000, 8) | inferred |
| 162 | 0x7eb2a0 | (unique, 0x10000927, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000927, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 163 | 0x7eb2a0 | (unique, 0x1000092f, 8) = (unique, 0x10000927, 8) + (const, 0x1, 8) | (unique, 0x1000092f, 8) | (unique, 0x10000927, 8), (const, 0x1, 8) | exact |
| 164 | 0x7eb2a0 | (unique, 0x284300, 8) = ptradd((unique, 0x100005d7, 8), (unique, 0x1000092f, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x100005d7, 8), (unique, 0x1000092f, 8), (const, 0x1c, 8) | inferred |
| 165 | 0x7eb2a0 | (unique, 0x10000d47, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d47, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7eb2a0 | (unique, 0x10000dab, 4) = copy((ram, 0xdc7ef4, 4)) | (unique, 0x10000dab, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 167 | 0x7eb2c4 | *((unique, 0x10000d4f, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d4f, 8), (register, 0x5060, 4) | exact |
| 168 | 0x7eb2c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x269, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x269, 4) | inferred |
| 169 | 0x7eb2c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x269, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x269, 4) | inferred |
| 170 | 0x7eb2c4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x269, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x269, 4) | inferred |
| 171 | 0x7eb2c4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x269, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x269, 4) | inferred |
| 172 | 0x7eb2c4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x269, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x269, 4) | inferred |
| 173 | 0x7eb2c4 | (unique, 0x1000027f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000027f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 174 | 0x7eb2c4 | (unique, 0x100005ef, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x12000, 8)) | (unique, 0x100005ef, 8) | (unique, 0x1000027f, 8), (const, 0x12000, 8) | inferred |
| 175 | 0x7eb2c4 | (unique, 0x1000093f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000093f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 176 | 0x7eb2c4 | (unique, 0x10000947, 8) = (unique, 0x1000093f, 8) + (const, 0x2, 8) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x2, 8) | exact |
| 177 | 0x7eb2c4 | (unique, 0x284300, 8) = ptradd((unique, 0x100005ef, 8), (unique, 0x10000947, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x100005ef, 8), (unique, 0x10000947, 8), (const, 0x1c, 8) | inferred |
| 178 | 0x7eb2c4 | (unique, 0x10000d4f, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d4f, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7eb2d4 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 180 | 0x7eb2d4 | (register, 0x4048, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4048, 4) | (register, 0x4000, 1) | inferred |
| 181 | 0x7eb2d8 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4068, 4) | inferred |
| 182 | 0x7eb2d8 | (register, 0x4068, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4068, 4) | (register, 0x4010, 1) | inferred |
| 183 | 0x7eb2e4 | *((unique, 0x10000d57, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d57, 8), (register, 0x5020, 4) | exact |
| 184 | 0x7eb2e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27d, 4) | inferred |
| 185 | 0x7eb2e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27d, 4) | inferred |
| 186 | 0x7eb2e4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x27d, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x27d, 4) | inferred |
| 187 | 0x7eb2e4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x27d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x27d, 4) | inferred |
| 188 | 0x7eb2e4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x27d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x27d, 4) | inferred |
| 189 | 0x7eb2e4 | (unique, 0x1000030f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000030f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 190 | 0x7eb2e4 | (unique, 0x10000607, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x12000, 8)) | (unique, 0x10000607, 8) | (unique, 0x1000030f, 8), (const, 0x12000, 8) | inferred |
| 191 | 0x7eb2e4 | (unique, 0x10000957, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000957, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 192 | 0x7eb2e4 | (unique, 0x1000095f, 8) = (unique, 0x10000957, 8) + (const, 0x3, 8) | (unique, 0x1000095f, 8) | (unique, 0x10000957, 8), (const, 0x3, 8) | exact |
| 193 | 0x7eb2e4 | (unique, 0x284300, 8) = ptradd((unique, 0x10000607, 8), (unique, 0x1000095f, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x10000607, 8), (unique, 0x1000095f, 8), (const, 0x1c, 8) | inferred |
| 194 | 0x7eb2e4 | (unique, 0x10000d57, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d57, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7eb2f0 | *((unique, 0x284300, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50c0, 4) | exact |
| 196 | 0x7eb2f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x284, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x284, 4) | inferred |
| 197 | 0x7eb2f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x284, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x284, 4) | inferred |
| 198 | 0x7eb2f0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x284, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x284, 4) | inferred |
| 199 | 0x7eb2f0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x284, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x284, 4) | inferred |
| 200 | 0x7eb2f0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x284, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x284, 4) | inferred |
| 201 | 0x7eb2f0 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 202 | 0x7eb2f0 | (unique, 0x1000061f, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x12000, 8)) | (unique, 0x1000061f, 8) | (unique, 0x1000016f, 8), (const, 0x12000, 8) | inferred |
| 203 | 0x7eb2f0 | (unique, 0x1000096f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1000096f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 204 | 0x7eb2f0 | (unique, 0x10000977, 8) = ptradd((unique, 0x1000061f, 8), (unique, 0x1000096f, 8), (const, 0x1c, 8)) | (unique, 0x10000977, 8) | (unique, 0x1000061f, 8), (unique, 0x1000096f, 8), (const, 0x1c, 8) | inferred |
| 205 | 0x7eb2f0 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000977, 8), (const, 0x4, 8) | inferred |
| 206 | 0x7eb2fc | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 207 | 0x7eb2fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x28b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x28b, 4) | inferred |
| 208 | 0x7eb2fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x28b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x28b, 4) | inferred |
| 209 | 0x7eb2fc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x28b, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x28b, 4) | inferred |
| 210 | 0x7eb2fc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x28b, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x28b, 4) | inferred |
| 211 | 0x7eb2fc | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x28b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x28b, 4) | inferred |
| 212 | 0x7eb2fc | (unique, 0x100001ff, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001ff, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 213 | 0x7eb2fc | (unique, 0x10000637, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x12000, 8)) | (unique, 0x10000637, 8) | (unique, 0x100001ff, 8), (const, 0x12000, 8) | inferred |
| 214 | 0x7eb2fc | (unique, 0x10000987, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000987, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 215 | 0x7eb2fc | (unique, 0x1000098f, 8) = (unique, 0x10000987, 8) + (const, 0x1, 8) | (unique, 0x1000098f, 8) | (unique, 0x10000987, 8), (const, 0x1, 8) | exact |
| 216 | 0x7eb2fc | (unique, 0x10000997, 8) = ptradd((unique, 0x10000637, 8), (unique, 0x1000098f, 8), (const, 0x1c, 8)) | (unique, 0x10000997, 8) | (unique, 0x10000637, 8), (unique, 0x1000098f, 8), (const, 0x1c, 8) | inferred |
| 217 | 0x7eb2fc | (unique, 0x284300, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000997, 8), (const, 0x4, 8) | inferred |
| 218 | 0x7eb308 | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 219 | 0x7eb308 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x292, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x292, 4) | inferred |
| 220 | 0x7eb308 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x292, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x292, 4) | inferred |
| 221 | 0x7eb308 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x292, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x292, 4) | inferred |
| 222 | 0x7eb308 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x292, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x292, 4) | inferred |
| 223 | 0x7eb308 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x292, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x292, 4) | inferred |
| 224 | 0x7eb308 | (unique, 0x1000028f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000028f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 225 | 0x7eb308 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x12000, 8)) | (unique, 0x1000064f, 8) | (unique, 0x1000028f, 8), (const, 0x12000, 8) | inferred |
| 226 | 0x7eb308 | (unique, 0x100009a7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100009a7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 227 | 0x7eb308 | (unique, 0x100009af, 8) = (unique, 0x100009a7, 8) + (const, 0x2, 8) | (unique, 0x100009af, 8) | (unique, 0x100009a7, 8), (const, 0x2, 8) | exact |
| 228 | 0x7eb308 | (unique, 0x100009b7, 8) = ptradd((unique, 0x1000064f, 8), (unique, 0x100009af, 8), (const, 0x1c, 8)) | (unique, 0x100009b7, 8) | (unique, 0x1000064f, 8), (unique, 0x100009af, 8), (const, 0x1c, 8) | inferred |
| 229 | 0x7eb308 | (unique, 0x284300, 8) = ptrsub((unique, 0x100009b7, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100009b7, 8), (const, 0x4, 8) | inferred |
| 230 | 0x7eb314 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 231 | 0x7eb314 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x299, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x299, 4) | inferred |
| 232 | 0x7eb314 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x299, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x299, 4) | inferred |
| 233 | 0x7eb314 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x299, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x299, 4) | inferred |
| 234 | 0x7eb314 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x299, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x299, 4) | inferred |
| 235 | 0x7eb314 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x299, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x299, 4) | inferred |
| 236 | 0x7eb314 | (unique, 0x1000031f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000031f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 237 | 0x7eb314 | (unique, 0x10000667, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x12000, 8)) | (unique, 0x10000667, 8) | (unique, 0x1000031f, 8), (const, 0x12000, 8) | inferred |
| 238 | 0x7eb314 | (unique, 0x100009c7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100009c7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 239 | 0x7eb314 | (unique, 0x100009cf, 8) = (unique, 0x100009c7, 8) + (const, 0x3, 8) | (unique, 0x100009cf, 8) | (unique, 0x100009c7, 8), (const, 0x3, 8) | exact |
| 240 | 0x7eb314 | (unique, 0x100009d7, 8) = ptradd((unique, 0x10000667, 8), (unique, 0x100009cf, 8), (const, 0x1c, 8)) | (unique, 0x100009d7, 8) | (unique, 0x10000667, 8), (unique, 0x100009cf, 8), (const, 0x1c, 8) | inferred |
| 241 | 0x7eb314 | (unique, 0x284300, 8) = ptrsub((unique, 0x100009d7, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100009d7, 8), (const, 0x4, 8) | inferred |
| 242 | 0x7eb318 | (register, 0x5000, 4) = float_sub((unique, 0x10000daf, 4), (unique, 0x10000dab, 4)) | (register, 0x5000, 4) | (unique, 0x10000daf, 4), (unique, 0x10000dab, 4) | inferred |
| 243 | 0x7eb31c | (register, 0x50c0, 4) = float_add((unique, 0x10000daf, 4), (unique, 0x10000dab, 4)) | (register, 0x50c0, 4) | (unique, 0x10000daf, 4), (unique, 0x10000dab, 4) | inferred |
| 244 | 0x7eb320 | (register, 0x5080, 4) = float_add((unique, 0x10000daf, 4), (unique, 0x10000daf, 4)) | (register, 0x5080, 4) | (unique, 0x10000daf, 4), (unique, 0x10000daf, 4) | inferred |
| 245 | 0x7eb328 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000dab, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x10000dab, 4) | inferred |
| 246 | 0x7eb32c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 247 | 0x7eb32c | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 248 | 0x7eb330 | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 249 | 0x7eb330 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 250 | 0x7eb330 | (register, 0x5020, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 251 | 0x7eb334 | (register, 0x5060, 4) = float_div((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x7eb338 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 253 | 0x7eb340 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 254 | 0x7eb340 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 255 | 0x7eb348 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 256 | 0x7eb34c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 257 | 0x7eb34c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2d3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2d3, 4) | inferred |
| 258 | 0x7eb34c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2d3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2d3, 4) | inferred |
| 259 | 0x7eb34c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2d3, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2d3, 4) | inferred |
| 260 | 0x7eb34c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2d3, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2d3, 4) | inferred |
| 261 | 0x7eb34c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2d3, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2d3, 4) | inferred |
| 262 | 0x7eb34c | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 263 | 0x7eb34c | (unique, 0x1000067f, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x12000, 8)) | (unique, 0x1000067f, 8) | (unique, 0x1000017f, 8), (const, 0x12000, 8) | inferred |
| 264 | 0x7eb34c | (unique, 0x100009e7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100009e7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 265 | 0x7eb34c | (unique, 0x100009ef, 8) = ptradd((unique, 0x1000067f, 8), (unique, 0x100009e7, 8), (const, 0x1c, 8)) | (unique, 0x100009ef, 8) | (unique, 0x1000067f, 8), (unique, 0x100009e7, 8), (const, 0x1c, 8) | inferred |
| 266 | 0x7eb34c | (unique, 0x284300, 8) = ptrsub((unique, 0x100009ef, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x100009ef, 8), (const, 0x8, 8) | inferred |
| 267 | 0x7eb358 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 268 | 0x7eb358 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2da, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2da, 4) | inferred |
| 269 | 0x7eb358 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2da, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2da, 4) | inferred |
| 270 | 0x7eb358 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2da, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2da, 4) | inferred |
| 271 | 0x7eb358 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2da, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2da, 4) | inferred |
| 272 | 0x7eb358 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2da, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2da, 4) | inferred |
| 273 | 0x7eb358 | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 274 | 0x7eb358 | (unique, 0x10000697, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x12000, 8)) | (unique, 0x10000697, 8) | (unique, 0x1000018f, 8), (const, 0x12000, 8) | inferred |
| 275 | 0x7eb358 | (unique, 0x100009ff, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100009ff, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 276 | 0x7eb358 | (unique, 0x10000a07, 8) = ptradd((unique, 0x10000697, 8), (unique, 0x100009ff, 8), (const, 0x1c, 8)) | (unique, 0x10000a07, 8) | (unique, 0x10000697, 8), (unique, 0x100009ff, 8), (const, 0x1c, 8) | inferred |
| 277 | 0x7eb358 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a07, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a07, 8), (const, 0xc, 8) | inferred |
| 278 | 0x7eb368 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 279 | 0x7eb368 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d5f, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d5f, 4), (const, 0x0, 4) | inferred |
| 280 | 0x7eb368 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e6, 4) | inferred |
| 281 | 0x7eb368 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e6, 4) | inferred |
| 282 | 0x7eb368 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2e6, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2e6, 4) | inferred |
| 283 | 0x7eb368 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2e6, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2e6, 4) | inferred |
| 284 | 0x7eb368 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2e6, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2e6, 4) | inferred |
| 285 | 0x7eb368 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 286 | 0x7eb368 | (unique, 0x100006af, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x12000, 8)) | (unique, 0x100006af, 8) | (unique, 0x1000019f, 8), (const, 0x12000, 8) | inferred |
| 287 | 0x7eb368 | (unique, 0x10000a17, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a17, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 288 | 0x7eb368 | (unique, 0x10000a1f, 8) = ptradd((unique, 0x100006af, 8), (unique, 0x10000a17, 8), (const, 0x1c, 8)) | (unique, 0x10000a1f, 8) | (unique, 0x100006af, 8), (unique, 0x10000a17, 8), (const, 0x1c, 8) | inferred |
| 289 | 0x7eb368 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a1f, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a1f, 8), (const, 0x10, 8) | inferred |
| 290 | 0x7eb368 | (unique, 0x10000d5f, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d5f, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 291 | 0x7eb374 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 292 | 0x7eb374 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d63, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d63, 4), (const, 0x0, 4) | inferred |
| 293 | 0x7eb374 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f0, 4) | inferred |
| 294 | 0x7eb374 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f0, 4) | inferred |
| 295 | 0x7eb374 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2f0, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2f0, 4) | inferred |
| 296 | 0x7eb374 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2f0, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2f0, 4) | inferred |
| 297 | 0x7eb374 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2f0, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2f0, 4) | inferred |
| 298 | 0x7eb374 | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 299 | 0x7eb374 | (unique, 0x100006c7, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x12000, 8)) | (unique, 0x100006c7, 8) | (unique, 0x100001af, 8), (const, 0x12000, 8) | inferred |
| 300 | 0x7eb374 | (unique, 0x10000a2f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a2f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 301 | 0x7eb374 | (unique, 0x10000a37, 8) = ptradd((unique, 0x100006c7, 8), (unique, 0x10000a2f, 8), (const, 0x1c, 8)) | (unique, 0x10000a37, 8) | (unique, 0x100006c7, 8), (unique, 0x10000a2f, 8), (const, 0x1c, 8) | inferred |
| 302 | 0x7eb374 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a37, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a37, 8), (const, 0x11, 8) | inferred |
| 303 | 0x7eb374 | (unique, 0x10000d63, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d63, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 304 | 0x7eb384 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 305 | 0x7eb384 | (unique, 0x74900, 1) = subpiece((unique, 0x10000d67, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x10000d67, 4), (const, 0x0, 4) | inferred |
| 306 | 0x7eb384 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2fc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2fc, 4) | inferred |
| 307 | 0x7eb384 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2fc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2fc, 4) | inferred |
| 308 | 0x7eb384 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2fc, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2fc, 4) | inferred |
| 309 | 0x7eb384 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2fc, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2fc, 4) | inferred |
| 310 | 0x7eb384 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2fc, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2fc, 4) | inferred |
| 311 | 0x7eb384 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 312 | 0x7eb384 | (unique, 0x100006df, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x12000, 8)) | (unique, 0x100006df, 8) | (unique, 0x100001bf, 8), (const, 0x12000, 8) | inferred |
| 313 | 0x7eb384 | (unique, 0x10000a47, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a47, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 314 | 0x7eb384 | (unique, 0x10000a4f, 8) = ptradd((unique, 0x100006df, 8), (unique, 0x10000a47, 8), (const, 0x1c, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x100006df, 8), (unique, 0x10000a47, 8), (const, 0x1c, 8) | inferred |
| 315 | 0x7eb384 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a4f, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a4f, 8), (const, 0x12, 8) | inferred |
| 316 | 0x7eb384 | (unique, 0x10000d67, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x10000d67, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 317 | 0x7eb390 | *((unique, 0xe300, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1) | exact |
| 318 | 0x7eb390 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x306, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x306, 4) | inferred |
| 319 | 0x7eb390 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x306, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x306, 4) | inferred |
| 320 | 0x7eb390 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x306, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x306, 4) | inferred |
| 321 | 0x7eb390 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x306, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x306, 4) | inferred |
| 322 | 0x7eb390 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x306, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x306, 4) | inferred |
| 323 | 0x7eb390 | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 324 | 0x7eb390 | (unique, 0x100006f7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x12000, 8)) | (unique, 0x100006f7, 8) | (unique, 0x100001cf, 8), (const, 0x12000, 8) | inferred |
| 325 | 0x7eb390 | (unique, 0x10000a5f, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a5f, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 326 | 0x7eb390 | (unique, 0x10000a67, 8) = ptradd((unique, 0x100006f7, 8), (unique, 0x10000a5f, 8), (const, 0x1c, 8)) | (unique, 0x10000a67, 8) | (unique, 0x100006f7, 8), (unique, 0x10000a5f, 8), (const, 0x1c, 8) | inferred |
| 327 | 0x7eb390 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a67, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a67, 8), (const, 0x13, 8) | inferred |
| 328 | 0x7eb39c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 329 | 0x7eb39c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x30d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x30d, 4) | inferred |
| 330 | 0x7eb39c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x30d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x30d, 4) | inferred |
| 331 | 0x7eb39c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x30d, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x30d, 4) | inferred |
| 332 | 0x7eb39c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x30d, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x30d, 4) | inferred |
| 333 | 0x7eb39c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x30d, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x30d, 4) | inferred |
| 334 | 0x7eb39c | (unique, 0x1000020f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000020f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 335 | 0x7eb39c | (unique, 0x1000070f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x12000, 8)) | (unique, 0x1000070f, 8) | (unique, 0x1000020f, 8), (const, 0x12000, 8) | inferred |
| 336 | 0x7eb39c | (unique, 0x10000a77, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a77, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 337 | 0x7eb39c | (unique, 0x10000a7f, 8) = (unique, 0x10000a77, 8) + (const, 0x1, 8) | (unique, 0x10000a7f, 8) | (unique, 0x10000a77, 8), (const, 0x1, 8) | exact |
| 338 | 0x7eb39c | (unique, 0x10000a87, 8) = ptradd((unique, 0x1000070f, 8), (unique, 0x10000a7f, 8), (const, 0x1c, 8)) | (unique, 0x10000a87, 8) | (unique, 0x1000070f, 8), (unique, 0x10000a7f, 8), (const, 0x1c, 8) | inferred |
| 339 | 0x7eb39c | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a87, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a87, 8), (const, 0x8, 8) | inferred |
| 340 | 0x7eb3a8 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 341 | 0x7eb3a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x314, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x314, 4) | inferred |
| 342 | 0x7eb3a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x314, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x314, 4) | inferred |
| 343 | 0x7eb3a8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x314, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x314, 4) | inferred |
| 344 | 0x7eb3a8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x314, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x314, 4) | inferred |
| 345 | 0x7eb3a8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x314, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x314, 4) | inferred |
| 346 | 0x7eb3a8 | (unique, 0x1000021f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000021f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 347 | 0x7eb3a8 | (unique, 0x10000727, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x12000, 8)) | (unique, 0x10000727, 8) | (unique, 0x1000021f, 8), (const, 0x12000, 8) | inferred |
| 348 | 0x7eb3a8 | (unique, 0x10000a97, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000a97, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 349 | 0x7eb3a8 | (unique, 0x10000a9f, 8) = (unique, 0x10000a97, 8) + (const, 0x1, 8) | (unique, 0x10000a9f, 8) | (unique, 0x10000a97, 8), (const, 0x1, 8) | exact |
| 350 | 0x7eb3a8 | (unique, 0x10000aa7, 8) = ptradd((unique, 0x10000727, 8), (unique, 0x10000a9f, 8), (const, 0x1c, 8)) | (unique, 0x10000aa7, 8) | (unique, 0x10000727, 8), (unique, 0x10000a9f, 8), (const, 0x1c, 8) | inferred |
| 351 | 0x7eb3a8 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000aa7, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000aa7, 8), (const, 0xc, 8) | inferred |
| 352 | 0x7eb3b4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 353 | 0x7eb3b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31e, 4) | inferred |
| 354 | 0x7eb3b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31e, 4) | inferred |
| 355 | 0x7eb3b4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x31e, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x31e, 4) | inferred |
| 356 | 0x7eb3b4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x31e, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x31e, 4) | inferred |
| 357 | 0x7eb3b4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x31e, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x31e, 4) | inferred |
| 358 | 0x7eb3b4 | (unique, 0x1000022f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000022f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 359 | 0x7eb3b4 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x12000, 8)) | (unique, 0x1000073f, 8) | (unique, 0x1000022f, 8), (const, 0x12000, 8) | inferred |
| 360 | 0x7eb3b4 | (unique, 0x10000ab7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000ab7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 361 | 0x7eb3b4 | (unique, 0x10000abf, 8) = (unique, 0x10000ab7, 8) + (const, 0x1, 8) | (unique, 0x10000abf, 8) | (unique, 0x10000ab7, 8), (const, 0x1, 8) | exact |
| 362 | 0x7eb3b4 | (unique, 0x10000ac7, 8) = ptradd((unique, 0x1000073f, 8), (unique, 0x10000abf, 8), (const, 0x1c, 8)) | (unique, 0x10000ac7, 8) | (unique, 0x1000073f, 8), (unique, 0x10000abf, 8), (const, 0x1c, 8) | inferred |
| 363 | 0x7eb3b4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ac7, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ac7, 8), (const, 0x10, 8) | inferred |
| 364 | 0x7eb3c0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 365 | 0x7eb3c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x328, 4) | inferred |
| 366 | 0x7eb3c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x328, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x328, 4) | inferred |
| 367 | 0x7eb3c0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x328, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x328, 4) | inferred |
| 368 | 0x7eb3c0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x328, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x328, 4) | inferred |
| 369 | 0x7eb3c0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x328, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x328, 4) | inferred |
| 370 | 0x7eb3c0 | (unique, 0x1000023f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000023f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 371 | 0x7eb3c0 | (unique, 0x10000757, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x12000, 8)) | (unique, 0x10000757, 8) | (unique, 0x1000023f, 8), (const, 0x12000, 8) | inferred |
| 372 | 0x7eb3c0 | (unique, 0x10000ad7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000ad7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 373 | 0x7eb3c0 | (unique, 0x10000adf, 8) = (unique, 0x10000ad7, 8) + (const, 0x1, 8) | (unique, 0x10000adf, 8) | (unique, 0x10000ad7, 8), (const, 0x1, 8) | exact |
| 374 | 0x7eb3c0 | (unique, 0x10000ae7, 8) = ptradd((unique, 0x10000757, 8), (unique, 0x10000adf, 8), (const, 0x1c, 8)) | (unique, 0x10000ae7, 8) | (unique, 0x10000757, 8), (unique, 0x10000adf, 8), (const, 0x1c, 8) | inferred |
| 375 | 0x7eb3c0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ae7, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ae7, 8), (const, 0x11, 8) | inferred |
| 376 | 0x7eb3cc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 377 | 0x7eb3cc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x332, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x332, 4) | inferred |
| 378 | 0x7eb3cc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x332, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x332, 4) | inferred |
| 379 | 0x7eb3cc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x332, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x332, 4) | inferred |
| 380 | 0x7eb3cc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x332, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x332, 4) | inferred |
| 381 | 0x7eb3cc | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x332, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x332, 4) | inferred |
| 382 | 0x7eb3cc | (unique, 0x1000024f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000024f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 383 | 0x7eb3cc | (unique, 0x1000076f, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x12000, 8)) | (unique, 0x1000076f, 8) | (unique, 0x1000024f, 8), (const, 0x12000, 8) | inferred |
| 384 | 0x7eb3cc | (unique, 0x10000af7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000af7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 385 | 0x7eb3cc | (unique, 0x10000aff, 8) = (unique, 0x10000af7, 8) + (const, 0x1, 8) | (unique, 0x10000aff, 8) | (unique, 0x10000af7, 8), (const, 0x1, 8) | exact |
| 386 | 0x7eb3cc | (unique, 0x10000b07, 8) = ptradd((unique, 0x1000076f, 8), (unique, 0x10000aff, 8), (const, 0x1c, 8)) | (unique, 0x10000b07, 8) | (unique, 0x1000076f, 8), (unique, 0x10000aff, 8), (const, 0x1c, 8) | inferred |
| 387 | 0x7eb3cc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b07, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b07, 8), (const, 0x12, 8) | inferred |
| 388 | 0x7eb3d8 | *((unique, 0xe300, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1) | exact |
| 389 | 0x7eb3d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x33c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x33c, 4) | inferred |
| 390 | 0x7eb3d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x33c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x33c, 4) | inferred |
| 391 | 0x7eb3d8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x33c, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x33c, 4) | inferred |
| 392 | 0x7eb3d8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x33c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x33c, 4) | inferred |
| 393 | 0x7eb3d8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x33c, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x33c, 4) | inferred |
| 394 | 0x7eb3d8 | (unique, 0x1000025f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000025f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 395 | 0x7eb3d8 | (unique, 0x10000787, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x12000, 8)) | (unique, 0x10000787, 8) | (unique, 0x1000025f, 8), (const, 0x12000, 8) | inferred |
| 396 | 0x7eb3d8 | (unique, 0x10000b17, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b17, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 397 | 0x7eb3d8 | (unique, 0x10000b1f, 8) = (unique, 0x10000b17, 8) + (const, 0x1, 8) | (unique, 0x10000b1f, 8) | (unique, 0x10000b17, 8), (const, 0x1, 8) | exact |
| 398 | 0x7eb3d8 | (unique, 0x10000b27, 8) = ptradd((unique, 0x10000787, 8), (unique, 0x10000b1f, 8), (const, 0x1c, 8)) | (unique, 0x10000b27, 8) | (unique, 0x10000787, 8), (unique, 0x10000b1f, 8), (const, 0x1c, 8) | inferred |
| 399 | 0x7eb3d8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b27, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b27, 8), (const, 0x13, 8) | inferred |
| 400 | 0x7eb3e4 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 401 | 0x7eb3e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x343, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x343, 4) | inferred |
| 402 | 0x7eb3e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x343, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x343, 4) | inferred |
| 403 | 0x7eb3e4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x343, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x343, 4) | inferred |
| 404 | 0x7eb3e4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x343, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x343, 4) | inferred |
| 405 | 0x7eb3e4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x343, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x343, 4) | inferred |
| 406 | 0x7eb3e4 | (unique, 0x1000029f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000029f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 407 | 0x7eb3e4 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x12000, 8)) | (unique, 0x1000079f, 8) | (unique, 0x1000029f, 8), (const, 0x12000, 8) | inferred |
| 408 | 0x7eb3e4 | (unique, 0x10000b37, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b37, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 409 | 0x7eb3e4 | (unique, 0x10000b3f, 8) = (unique, 0x10000b37, 8) + (const, 0x2, 8) | (unique, 0x10000b3f, 8) | (unique, 0x10000b37, 8), (const, 0x2, 8) | exact |
| 410 | 0x7eb3e4 | (unique, 0x10000b47, 8) = ptradd((unique, 0x1000079f, 8), (unique, 0x10000b3f, 8), (const, 0x1c, 8)) | (unique, 0x10000b47, 8) | (unique, 0x1000079f, 8), (unique, 0x10000b3f, 8), (const, 0x1c, 8) | inferred |
| 411 | 0x7eb3e4 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000b47, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000b47, 8), (const, 0x8, 8) | inferred |
| 412 | 0x7eb3f0 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 413 | 0x7eb3f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x34a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x34a, 4) | inferred |
| 414 | 0x7eb3f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x34a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x34a, 4) | inferred |
| 415 | 0x7eb3f0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x34a, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x34a, 4) | inferred |
| 416 | 0x7eb3f0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x34a, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x34a, 4) | inferred |
| 417 | 0x7eb3f0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x34a, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x34a, 4) | inferred |
| 418 | 0x7eb3f0 | (unique, 0x100002af, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002af, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 419 | 0x7eb3f0 | (unique, 0x100007b7, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x12000, 8)) | (unique, 0x100007b7, 8) | (unique, 0x100002af, 8), (const, 0x12000, 8) | inferred |
| 420 | 0x7eb3f0 | (unique, 0x10000b57, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b57, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 421 | 0x7eb3f0 | (unique, 0x10000b5f, 8) = (unique, 0x10000b57, 8) + (const, 0x2, 8) | (unique, 0x10000b5f, 8) | (unique, 0x10000b57, 8), (const, 0x2, 8) | exact |
| 422 | 0x7eb3f0 | (unique, 0x10000b67, 8) = ptradd((unique, 0x100007b7, 8), (unique, 0x10000b5f, 8), (const, 0x1c, 8)) | (unique, 0x10000b67, 8) | (unique, 0x100007b7, 8), (unique, 0x10000b5f, 8), (const, 0x1c, 8) | inferred |
| 423 | 0x7eb3f0 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000b67, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000b67, 8), (const, 0xc, 8) | inferred |
| 424 | 0x7eb3fc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 425 | 0x7eb3fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x354, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x354, 4) | inferred |
| 426 | 0x7eb3fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x354, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x354, 4) | inferred |
| 427 | 0x7eb3fc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x354, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x354, 4) | inferred |
| 428 | 0x7eb3fc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x354, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x354, 4) | inferred |
| 429 | 0x7eb3fc | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x354, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x354, 4) | inferred |
| 430 | 0x7eb3fc | (unique, 0x100002bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002bf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 431 | 0x7eb3fc | (unique, 0x100007cf, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x12000, 8)) | (unique, 0x100007cf, 8) | (unique, 0x100002bf, 8), (const, 0x12000, 8) | inferred |
| 432 | 0x7eb3fc | (unique, 0x10000b77, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b77, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 433 | 0x7eb3fc | (unique, 0x10000b7f, 8) = (unique, 0x10000b77, 8) + (const, 0x2, 8) | (unique, 0x10000b7f, 8) | (unique, 0x10000b77, 8), (const, 0x2, 8) | exact |
| 434 | 0x7eb3fc | (unique, 0x10000b87, 8) = ptradd((unique, 0x100007cf, 8), (unique, 0x10000b7f, 8), (const, 0x1c, 8)) | (unique, 0x10000b87, 8) | (unique, 0x100007cf, 8), (unique, 0x10000b7f, 8), (const, 0x1c, 8) | inferred |
| 435 | 0x7eb3fc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b87, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b87, 8), (const, 0x10, 8) | inferred |
| 436 | 0x7eb408 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 437 | 0x7eb408 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x35e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x35e, 4) | inferred |
| 438 | 0x7eb408 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35e, 4) | inferred |
| 439 | 0x7eb408 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x35e, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x35e, 4) | inferred |
| 440 | 0x7eb408 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x35e, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x35e, 4) | inferred |
| 441 | 0x7eb408 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x35e, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x35e, 4) | inferred |
| 442 | 0x7eb408 | (unique, 0x100002cf, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002cf, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 443 | 0x7eb408 | (unique, 0x100007e7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x12000, 8)) | (unique, 0x100007e7, 8) | (unique, 0x100002cf, 8), (const, 0x12000, 8) | inferred |
| 444 | 0x7eb408 | (unique, 0x10000b97, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000b97, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 445 | 0x7eb408 | (unique, 0x10000b9f, 8) = (unique, 0x10000b97, 8) + (const, 0x2, 8) | (unique, 0x10000b9f, 8) | (unique, 0x10000b97, 8), (const, 0x2, 8) | exact |
| 446 | 0x7eb408 | (unique, 0x10000ba7, 8) = ptradd((unique, 0x100007e7, 8), (unique, 0x10000b9f, 8), (const, 0x1c, 8)) | (unique, 0x10000ba7, 8) | (unique, 0x100007e7, 8), (unique, 0x10000b9f, 8), (const, 0x1c, 8) | inferred |
| 447 | 0x7eb408 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000ba7, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ba7, 8), (const, 0x11, 8) | inferred |
| 448 | 0x7eb414 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 449 | 0x7eb414 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x368, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x368, 4) | inferred |
| 450 | 0x7eb414 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x368, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x368, 4) | inferred |
| 451 | 0x7eb414 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x368, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x368, 4) | inferred |
| 452 | 0x7eb414 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x368, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x368, 4) | inferred |
| 453 | 0x7eb414 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x368, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x368, 4) | inferred |
| 454 | 0x7eb414 | (unique, 0x100002df, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002df, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 455 | 0x7eb414 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x12000, 8)) | (unique, 0x100007ff, 8) | (unique, 0x100002df, 8), (const, 0x12000, 8) | inferred |
| 456 | 0x7eb414 | (unique, 0x10000bb7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000bb7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 457 | 0x7eb414 | (unique, 0x10000bbf, 8) = (unique, 0x10000bb7, 8) + (const, 0x2, 8) | (unique, 0x10000bbf, 8) | (unique, 0x10000bb7, 8), (const, 0x2, 8) | exact |
| 458 | 0x7eb414 | (unique, 0x10000bc7, 8) = ptradd((unique, 0x100007ff, 8), (unique, 0x10000bbf, 8), (const, 0x1c, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x100007ff, 8), (unique, 0x10000bbf, 8), (const, 0x1c, 8) | inferred |
| 459 | 0x7eb414 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000bc7, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000bc7, 8), (const, 0x12, 8) | inferred |
| 460 | 0x7eb420 | *((unique, 0xe300, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4020, 1) | exact |
| 461 | 0x7eb420 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x372, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x372, 4) | inferred |
| 462 | 0x7eb420 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x372, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x372, 4) | inferred |
| 463 | 0x7eb420 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x372, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x372, 4) | inferred |
| 464 | 0x7eb420 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x372, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x372, 4) | inferred |
| 465 | 0x7eb420 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x372, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x372, 4) | inferred |
| 466 | 0x7eb420 | (unique, 0x100002ef, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002ef, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 467 | 0x7eb420 | (unique, 0x10000817, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x12000, 8)) | (unique, 0x10000817, 8) | (unique, 0x100002ef, 8), (const, 0x12000, 8) | inferred |
| 468 | 0x7eb420 | (unique, 0x10000bd7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000bd7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 469 | 0x7eb420 | (unique, 0x10000bdf, 8) = (unique, 0x10000bd7, 8) + (const, 0x2, 8) | (unique, 0x10000bdf, 8) | (unique, 0x10000bd7, 8), (const, 0x2, 8) | exact |
| 470 | 0x7eb420 | (unique, 0x10000be7, 8) = ptradd((unique, 0x10000817, 8), (unique, 0x10000bdf, 8), (const, 0x1c, 8)) | (unique, 0x10000be7, 8) | (unique, 0x10000817, 8), (unique, 0x10000bdf, 8), (const, 0x1c, 8) | inferred |
| 471 | 0x7eb420 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000be7, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000be7, 8), (const, 0x13, 8) | inferred |
| 472 | 0x7eb42c | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 473 | 0x7eb42c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x379, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x379, 4) | inferred |
| 474 | 0x7eb42c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x379, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x379, 4) | inferred |
| 475 | 0x7eb42c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x379, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x379, 4) | inferred |
| 476 | 0x7eb42c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x379, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x379, 4) | inferred |
| 477 | 0x7eb42c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x379, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x379, 4) | inferred |
| 478 | 0x7eb42c | (unique, 0x1000032f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000032f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 479 | 0x7eb42c | (unique, 0x1000082f, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x12000, 8)) | (unique, 0x1000082f, 8) | (unique, 0x1000032f, 8), (const, 0x12000, 8) | inferred |
| 480 | 0x7eb42c | (unique, 0x10000bf7, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000bf7, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 481 | 0x7eb42c | (unique, 0x10000bff, 8) = (unique, 0x10000bf7, 8) + (const, 0x3, 8) | (unique, 0x10000bff, 8) | (unique, 0x10000bf7, 8), (const, 0x3, 8) | exact |
| 482 | 0x7eb42c | (unique, 0x10000c07, 8) = ptradd((unique, 0x1000082f, 8), (unique, 0x10000bff, 8), (const, 0x1c, 8)) | (unique, 0x10000c07, 8) | (unique, 0x1000082f, 8), (unique, 0x10000bff, 8), (const, 0x1c, 8) | inferred |
| 483 | 0x7eb42c | (unique, 0x284300, 8) = ptrsub((unique, 0x10000c07, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000c07, 8), (const, 0x8, 8) | inferred |
| 484 | 0x7eb438 | *((unique, 0x284300, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50a0, 4) | exact |
| 485 | 0x7eb438 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x380, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x380, 4) | inferred |
| 486 | 0x7eb438 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x380, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x380, 4) | inferred |
| 487 | 0x7eb438 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x380, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x380, 4) | inferred |
| 488 | 0x7eb438 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x380, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x380, 4) | inferred |
| 489 | 0x7eb438 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x380, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x380, 4) | inferred |
| 490 | 0x7eb438 | (unique, 0x1000033f, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000033f, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 491 | 0x7eb438 | (unique, 0x10000847, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x12000, 8)) | (unique, 0x10000847, 8) | (unique, 0x1000033f, 8), (const, 0x12000, 8) | inferred |
| 492 | 0x7eb438 | (unique, 0x10000c17, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000c17, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 493 | 0x7eb438 | (unique, 0x10000c1f, 8) = (unique, 0x10000c17, 8) + (const, 0x3, 8) | (unique, 0x10000c1f, 8) | (unique, 0x10000c17, 8), (const, 0x3, 8) | exact |
| 494 | 0x7eb438 | (unique, 0x10000c27, 8) = ptradd((unique, 0x10000847, 8), (unique, 0x10000c1f, 8), (const, 0x1c, 8)) | (unique, 0x10000c27, 8) | (unique, 0x10000847, 8), (unique, 0x10000c1f, 8), (const, 0x1c, 8) | inferred |
| 495 | 0x7eb438 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000c27, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000c27, 8), (const, 0xc, 8) | inferred |
| 496 | 0x7eb444 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 497 | 0x7eb444 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38a, 4) | inferred |
| 498 | 0x7eb444 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x38a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x38a, 4) | inferred |
| 499 | 0x7eb444 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x38a, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x38a, 4) | inferred |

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
    BB0["Block 0\n0x7eb0bc\n0x7eb158"]
    BB1["Block 1\n0x7eb15c\n0x7eb160"]
    BB2["Block 2\n0x7eb164\n0x7eb168"]
    BB3["Block 3\n0x7eb16c\n0x7eb170"]
    BB4["Block 4\n0x7eb174\n0x7eb198"]
    BB5["Block 5\n0x7eb19c\n0x7eb1a0"]
    BB6["Block 6\n0x7eb1a4\n0x7eb1a8"]
    BB7["Block 7\n0x7eb1ac\n0x7eb1b0"]
    BB8["Block 8\n0x7eb1b4\n0x7eb1c8"]
    BB9["Block 9\n0x7eb1cc\n0x7eb1d0"]
    BB10["Block 10\n0x7eb1d4\n0x7eb1d8"]
    BB11["Block 11\n0x7eb1dc\n0x7eb1e0"]
    BB12["Block 12\n0x7eb1e4\n0x7eb1f0"]
    BB13["Block 13\n0x7eb1f4\n0x7eb1f8"]
    BB14["Block 14\n0x7eb1fc\n0x7eb200"]
    BB15["Block 15\n0x7eb204\n0x7eb208"]
    BB16["Block 16\n0x7eb20c\n0x7eb4a8"]
    BB17["Block 17\n0x7eb4ac\n0x7eb4b0"]
    BB18["Block 18\n0x7eb4f4\n0x7eb510"]
    BB19["Block 19\n0x7eb4b4\n0x7eb4f0"]
    BB20["Block 20\n0x7eb514\n0x7eb514"]
    BB21["Block 21\n0x7eb518\n0x7eb53c"]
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
| 0 | 0x7eb0bc | 0x7eb158 | 0 | 2 |
| 1 | 0x7eb15c | 0x7eb160 | 1 | 2 |
| 2 | 0x7eb164 | 0x7eb168 | 1 | 2 |
| 3 | 0x7eb16c | 0x7eb170 | 1 | 2 |
| 4 | 0x7eb174 | 0x7eb198 | 4 | 2 |
| 5 | 0x7eb19c | 0x7eb1a0 | 1 | 2 |
| 6 | 0x7eb1a4 | 0x7eb1a8 | 1 | 2 |
| 7 | 0x7eb1ac | 0x7eb1b0 | 1 | 2 |
| 8 | 0x7eb1b4 | 0x7eb1c8 | 4 | 2 |
| 9 | 0x7eb1cc | 0x7eb1d0 | 1 | 2 |
| 10 | 0x7eb1d4 | 0x7eb1d8 | 1 | 2 |
| 11 | 0x7eb1dc | 0x7eb1e0 | 1 | 2 |
| 12 | 0x7eb1e4 | 0x7eb1f0 | 4 | 2 |
| 13 | 0x7eb1f4 | 0x7eb1f8 | 1 | 2 |
| 14 | 0x7eb1fc | 0x7eb200 | 1 | 2 |
| 15 | 0x7eb204 | 0x7eb208 | 1 | 2 |
| 16 | 0x7eb20c | 0x7eb4a8 | 4 | 2 |
| 17 | 0x7eb4ac | 0x7eb4b0 | 1 | 2 |
| 18 | 0x7eb4f4 | 0x7eb510 | 1 | 1 |
| 19 | 0x7eb4b4 | 0x7eb4f0 | 1 | 1 |
| 20 | 0x7eb514 | 0x7eb514 | 2 | 1 |
| 21 | 0x7eb518 | 0x7eb53c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7eb0bc\n0x7eb15b"]
    BB1["Block 1\n0x7eb15c\n0x7eb163"]
    BB2["Block 2\n0x7eb164\n0x7eb16b"]
    BB3["Block 3\n0x7eb16c\n0x7eb173"]
    BB4["Block 4\n0x7eb174\n0x7eb19b"]
    BB5["Block 5\n0x7eb19c\n0x7eb1a3"]
    BB6["Block 6\n0x7eb1a4\n0x7eb1ab"]
    BB7["Block 7\n0x7eb1ac\n0x7eb1b3"]
    BB8["Block 8\n0x7eb1b4\n0x7eb1cb"]
    BB9["Block 9\n0x7eb1cc\n0x7eb1d3"]
    BB10["Block 10\n0x7eb1d4\n0x7eb1db"]
    BB11["Block 11\n0x7eb1dc\n0x7eb1e3"]
    BB12["Block 12\n0x7eb1e4\n0x7eb1f3"]
    BB13["Block 13\n0x7eb1f4\n0x7eb1fb"]
    BB14["Block 14\n0x7eb1fc\n0x7eb203"]
    BB15["Block 15\n0x7eb204\n0x7eb20b"]
    BB16["Block 16\n0x7eb20c\n0x7eb4ab"]
    BB17["Block 17\n0x7eb4ac\n0x7eb4b3"]
    BB18["Block 18\n0x7eb4b4\n0x7eb4f3"]
    BB19["Block 19\n0x7eb4f4\n0x7eb513"]
    BB20["Block 20\n0x7eb514\n0x7eb517"]
    BB21["Block 21\n0x7eb518\n0x7eb53f"]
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
| 0 | 0x7eb0bc | 0x7eb15b | 40 |
| 1 | 0x7eb15c | 0x7eb163 | 2 |
| 2 | 0x7eb164 | 0x7eb16b | 2 |
| 3 | 0x7eb16c | 0x7eb173 | 2 |
| 4 | 0x7eb174 | 0x7eb19b | 10 |
| 5 | 0x7eb19c | 0x7eb1a3 | 2 |
| 6 | 0x7eb1a4 | 0x7eb1ab | 2 |
| 7 | 0x7eb1ac | 0x7eb1b3 | 2 |
| 8 | 0x7eb1b4 | 0x7eb1cb | 6 |
| 9 | 0x7eb1cc | 0x7eb1d3 | 2 |
| 10 | 0x7eb1d4 | 0x7eb1db | 2 |
| 11 | 0x7eb1dc | 0x7eb1e3 | 2 |
| 12 | 0x7eb1e4 | 0x7eb1f3 | 4 |
| 13 | 0x7eb1f4 | 0x7eb1fb | 2 |
| 14 | 0x7eb1fc | 0x7eb203 | 2 |
| 15 | 0x7eb204 | 0x7eb20b | 2 |
| 16 | 0x7eb20c | 0x7eb4ab | 168 |
| 17 | 0x7eb4ac | 0x7eb4b3 | 2 |
| 18 | 0x7eb4b4 | 0x7eb4f3 | 16 |
| 19 | 0x7eb4f4 | 0x7eb513 | 8 |
| 20 | 0x7eb514 | 0x7eb517 | 1 |
| 21 | 0x7eb518 | 0x7eb53f | 10 |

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
| parameter | ScreenX | float |
| parameter | ScreenZ | float |
| parameter | ScreenY | float |
| parameter | SizeY | float |
| parameter | SizeX | float |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |
| parameter | Intensity16 | typedef Int16 sword |
| parameter | B | typedef UInt8 uchar |
| parameter | Rotation | float |
| parameter | RecipZ | float |
| parameter | Alpha | typedef UInt8 uchar |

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
    RenderBufferedOneXLUSprite_Rotate_Dimension["RenderBufferedOneXLUSprite_Rotate_Dimension"]
    RenderBufferedOneXLUSprite_Rotate_Dimension_caller["RenderBufferedOneXLUSprite_Rotate_Dimension"]
    RenderBufferedOneXLUSprite_Rotate_Dimension_caller --> RenderBufferedOneXLUSprite_Rotate_Dimension
    sinf_callee["sinf"]
    RenderBufferedOneXLUSprite_Rotate_Dimension -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderBufferedOneXLUSprite_Rotate_Dimension -->|"call"| cosf_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite_Rotate_Dimension -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite_Rotate_Dimension -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite_Rotate_Dimension -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite_Rotate_Dimension -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderBufferedOneXLUSprite_Rotate_Dimension` | `CSprite` | `0x324b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7eb124` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7eb130` | No | Yes | cosf |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eb4bc` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7eb4e0` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eb4ec` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7eb510` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943668` | — | — | DATA | No | Yes |
| `0x324b7c` | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886dc8` | — | — | INDIRECTION | No | Yes |
| `0x90cc28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CSprite::RenderBufferedOneXLUSprite_Rotate_Dimension | CSprite | WRITE | Yes | Yes |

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

