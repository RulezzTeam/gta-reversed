# Function: `RenderBufferedOneXLUSprite_Rotate_2Colours`

> **Qualified Name:** `CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eb7c8` |
| **Signature** | `void RenderBufferedOneXLUSprite_Rotate_2Colours(CSprite * this, float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R1, UInt8 G1, UInt8 B1, UInt8 R2, UInt8 G2, UInt8 B2, float ToColour1X, float ToColour1Y, float RecipZ, float Rotation, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 359 |
| **Body Range** | `0x7eb7c8` .. `0x7ebd63` |

## Function Metadata

**Comment:**

Sprite.cpp:1389
DWARF DIE: 129adbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eb7c8
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderBufferedOneXLUSprite_Rotate_2Colours(CSprite * this, float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R1, UInt8 G1, UInt8 B1, UInt8 R2, UInt8 G2, UInt8 B2, float ToColour1X, float ToColour1Y, float RecipZ, float Rotation, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CSprite * | CSprite
 * TYPE: typedef RwImVertexIndex RxVertexIndex | typedef RwImVertexIndex RxVertexIndex
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 */

/* Sprite.cpp:1389
   DWARF DIE: 129adbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall
CSprite::RenderBufferedOneXLUSprite_Rotate_2Colours
          (CSprite *this,float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R1,
          UInt8 G1,UInt8 B1,UInt8 R2,UInt8 G2,UInt8 B2,float ToColour1X,float ToColour1Y,
          float RecipZ,float Rotation,UInt8 Alpha)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  RwImVertexIndex RVar4;
  ushort uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  
                    /* Unresolved local var: float SinRot@[???]
                       Unresolved local var: float CosRot@[???]
                       Unresolved local var: RwReal[4] v@[???]
                       Unresolved local var: RwReal[4] u@[???]
                       Unresolved local var: RwReal[4] x@[???]
                       Unresolved local var: RwReal[4] y@[???]
                       Unresolved local var: RwIm2DVertex * verts@[???]
                       Unresolved local var: float Colour1@[???]
                       Unresolved local var: float Colour2@[???]
                       Unresolved local var: float ZBufferVal@[???]
                       Unresolved local var: RwRGBA col@[???] */
                    /* Begin: inline float Sin(float f) */
  m_bFlushSpriteBufferSwitchZTest = 0;
  fVar7 = sinf(Rotation);
                    /* Begin: inline float Cos(float f) */
  fVar8 = cosf(Rotation);
  fVar12 = CDraw::ms_fFarClipZ;
  fVar21 = CDraw::ms_fNearClipZ;
  fVar11 = fVar7 - fVar8;
  fVar10 = fVar7 + fVar8;
  fVar9 = fVar8 - fVar7;
  fVar7 = -fVar8 - fVar7;
  fVar8 = ScreenX + SizeX * fVar9;
  fVar16 = ScreenX + SizeX * fVar11;
  fVar15 = ScreenX + SizeX * fVar7;
  fVar17 = ScreenX + SizeX * fVar10;
  if ((((0.0 <= fVar8) || (0.0 <= fVar17)) || (0.0 <= fVar15)) || (0.0 <= fVar16)) {
    fVar19 = ScreenY + SizeY * fVar7;
    fVar20 = ScreenY + SizeY * fVar11;
    fVar18 = ScreenY + SizeY * fVar10;
    fVar22 = ScreenY + SizeY * fVar9;
    if (((((0.0 <= fVar19) || (0.0 <= fVar22)) || ((0.0 <= fVar20 || (0.0 <= fVar18)))) &&
        (((fVar13 = (float)RsGlobal.screenWidth, fVar8 <= fVar13 || (fVar17 <= fVar13)) ||
         ((fVar15 <= fVar13 || (fVar16 <= fVar13)))))) &&
       ((((fVar13 = (float)RsGlobal.screenHeight, fVar19 <= fVar13 || (fVar22 <= fVar13)) ||
         (fVar20 <= fVar13)) || (fVar18 <= fVar13)))) {
                    /* Begin: inline float GetZVal(float ScreenZ)
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float WVal@[???]
                       Unresolved local var: float zDiff@[???]
                       Begin: inline float GetFarClipZ(void) */
      fVar14 = (float)B1;
                    /* Begin: inline float GetNearClipZ(void) */
      lVar6 = (long)nSpriteBufferIndex;
      fVar13 = (float)((uint)this & 0xff);
      TempVertexBuffer.m_2d[lVar6 * 4].x = fVar15;
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].x = fVar16;
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].x = fVar17;
      fVar15 = (float)R1;
                    /* Begin: inline float Max(float v1, float v2) */
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].x = fVar8;
      TempVertexBuffer.m_2d[lVar6 * 4].y = fVar20;
      fVar16 = (fVar11 * ToColour1Y + ToColour1X * fVar7) * 0.5 + 0.5;
      fVar8 = (float)R2;
                    /* Begin: inline float Min(float v1, float v2) */
      if (fVar16 <= 0.0) {
        fVar16 = 0.0;
      }
      fVar20 = (float)NEON_fminnm(fVar16,0x3f800000);
      fVar17 = (float)G2;
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].y = fVar18;
      fVar18 = 1.0 - fVar20;
      fVar16 = (float)G1;
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].y = fVar22;
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].y = fVar19;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_5_0 - Disjoint
                       Unresolved local var: RwIm2DVertex * pv@[???] */
      fVar21 = (((fVar12 + fVar12) * fVar21) / (fVar12 - fVar21) -
               ((fVar12 + fVar21) / (fVar12 - fVar21)) * (ScreenZ * 0.95 + -1.0)) /
               (-(ScreenZ * 0.95) - -1.0);
      TempVertexBuffer.m_2d[lVar6 * 4].z = fVar21;
      TempVertexBuffer.m_2d[lVar6 * 4].rhw = RecipZ;
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].z = fVar21;
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].rhw = RecipZ;
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].z = fVar21;
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].rhw = RecipZ;
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].z = fVar21;
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].rhw = RecipZ;
      lVar2 = (long)(nSpriteBufferIndex * 6);
                    /* Begin: inline void AddTrilistIndices(RwImVertexIndex * pIndices,
                       RwImVertexIndex baseIndex) */
      TempBufferRenderIndexList[lVar2 + 1] = (ushort)(nSpriteBufferIndex << 2) | 1;
      TempBufferRenderIndexList[lVar2 + 3] = (ushort)(nSpriteBufferIndex << 2) | 3;
      RVar4 = (RwImVertexIndex)(nSpriteBufferIndex << 2);
      TempBufferRenderIndexList[lVar2] = RVar4;
      TempBufferRenderIndexList[lVar2 + 4] = RVar4;
      uVar5 = (ushort)(nSpriteBufferIndex << 2) | 2;
      TempBufferRenderIndexList[lVar2 + 2] = uVar5;
      TempBufferRenderIndexList[lVar2 + 5] = uVar5;
      fVar21 = (fVar10 * ToColour1Y + ToColour1X * fVar11) * 0.5 + 0.5;
      if (fVar21 <= 0.0) {
        fVar21 = 0.0;
      }
      fVar12 = (float)NEON_fminnm(fVar21,0x3f800000);
      TempVertexBuffer.m_2d[lVar6 * 4].r = (uchar)(int)(fVar18 * fVar14 + fVar13 * fVar20);
      TempVertexBuffer.m_2d[lVar6 * 4].g = (uchar)(int)(fVar18 * fVar8 + fVar15 * fVar20);
      fVar11 = 1.0 - fVar12;
      TempVertexBuffer.m_2d[lVar6 * 4].b = (uchar)(int)(fVar18 * fVar17 + fVar16 * fVar20);
      TempVertexBuffer.m_2d[lVar6 * 4].a = B2;
      fVar21 = (fVar9 * ToColour1Y + ToColour1X * fVar10) * 0.5 + 0.5;
      if (fVar21 <= 0.0) {
        fVar21 = 0.0;
      }
      fVar10 = (float)NEON_fminnm(fVar21,0x3f800000);
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].r = (uchar)(int)(fVar11 * fVar14 + fVar13 * fVar12);
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].g = (uchar)(int)(fVar11 * fVar8 + fVar15 * fVar12);
      fVar18 = 1.0 - fVar10;
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].b = (uchar)(int)(fVar11 * fVar17 + fVar16 * fVar12);
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].a = B2;
      fVar21 = (fVar7 * ToColour1Y + ToColour1X * fVar9) * 0.5 + 0.5;
      if (fVar21 <= 0.0) {
        fVar21 = 0.0;
      }
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].r = (uchar)(int)(fVar18 * fVar14 + fVar13 * fVar10);
      fVar21 = (float)NEON_fminnm(fVar21,0x3f800000);
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].g = (uchar)(int)(fVar18 * fVar8 + fVar15 * fVar10);
      fVar12 = 1.0 - fVar21;
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].b = (uchar)(int)(fVar18 * fVar17 + fVar16 * fVar10);
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].a = B2;
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].r = (uchar)(int)(fVar12 * fVar14 + fVar13 * fVar21);
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].g = (uchar)(int)(fVar12 * fVar8 + fVar15 * fVar21);
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].b = (uchar)(int)(fVar12 * fVar17 + fVar16 * fVar21);
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].a = B2;
                    /* Begin: inline void CheckSpriteBufferLoad(void) */
      iVar3 = nSpriteBufferIndex + 1;
      TempVertexBuffer.m_2d[lVar6 * 4].s = 0.0;
      TempVertexBuffer.m_2d[lVar6 * 4].t = 0.0;
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].s = 0.0;
      TempVertexBuffer.m_2d[lVar6 * 4 + 1].t = 1.0;
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].s = 1.0;
      TempVertexBuffer.m_2d[lVar6 * 4 + 2].t = 1.0;
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].s = 1.0;
      TempVertexBuffer.m_2d[lVar6 * 4 + 3].t = 0.0;
      bVar1 = 0x1fe < nSpriteBufferIndex;
      nSpriteBufferIndex = iVar3;
      if (bVar1) {
                    /* Begin: inline void FlushSpriteBuffer(void) */
        if (m_bFlushSpriteBufferSwitchZTest == 0) {
          RwIm2DRenderIndexedPrimitive_BUGFIX
                    (rwPRIMTYPETRILIST,TempVertexBuffer.m_2d,iVar3 * 4,TempBufferRenderIndexList,
                     iVar3 * 6);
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
| 0 | `0x7eb840` | **COPY** | `(ram, 0xe2070c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7eb844` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (stack, 0x0, 4)` | Direct function call |
| 2 | `0x7eb844` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7eb844` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7eb844` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7eb844` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7eb844` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7eb844` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7eb850` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (stack, 0x0, 4)` | Direct function call |
| 9 | `0x7eb850` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7eb850` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7eb850` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7eb850` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7eb850` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7eb850` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7eb850` | **COPY** | `(unique, 0x10000dc7, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 16 | `0x7eb850` | **COPY** | `(unique, 0x10000dcb, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 17 | `0x7eb854` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 18 | `0x7eb858` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 19 | `0x7eb85c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 20 | `0x7eb860` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 21 | `0x7eb864` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 22 | `0x7eb868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x7eb868` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x7eb86c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 25 | `0x7eb86c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x7eb870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 27 | `0x7eb870` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x7eb874` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 29 | `0x7eb878` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x7eb878` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x7eb87c` | **CBRANCH** | `` | `(ram, 0x7eb898, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7eb880` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 33 | `0x7eb884` | **CBRANCH** | `` | `(ram, 0x7eb898, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7eb888` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 35 | `0x7eb88c` | **CBRANCH** | `` | `(ram, 0x7eb898, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7eb890` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 37 | `0x7eb894` | **CBRANCH** | `` | `(ram, 0x7ebd34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7eb894` | **COPY** | `(unique, 0x10000dd7, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 39 | `0x7eb898` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x7eb898` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x7eb89c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 42 | `0x7eb89c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x7eb8a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x7eb8a0` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x7eb8a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 46 | `0x7eb8a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x7eb8a8` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x7eb8ac` | **CBRANCH** | `` | `(ram, 0x7eb8c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7eb8b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52e0, 4)` | Floating-point less-than-or-equal |
| 50 | `0x7eb8b4` | **CBRANCH** | `` | `(ram, 0x7eb8c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7eb8b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than-or-equal |
| 52 | `0x7eb8bc` | **CBRANCH** | `` | `(ram, 0x7eb8c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7eb8c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5260, 4)` | Floating-point less-than-or-equal |
| 54 | `0x7eb8c4` | **CBRANCH** | `` | `(ram, 0x7ebd34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7eb8c4` | **COPY** | `(unique, 0x10000ddb, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 56 | `0x7eb8d4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 57 | `0x7eb8dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 58 | `0x7eb8dc` | **CBRANCH** | `` | `(ram, 0x7eb8f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7eb8e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5240, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 60 | `0x7eb8e4` | **CBRANCH** | `` | `(ram, 0x7eb8f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7eb8ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 62 | `0x7eb8ec` | **CBRANCH** | `` | `(ram, 0x7eb8f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7eb8f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 64 | `0x7eb8f4` | **CBRANCH** | `` | `(ram, 0x7ebd34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7eb8f4` | **COPY** | `(unique, 0x10000ddf, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 66 | `0x7eb8fc` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 67 | `0x7eb904` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5280, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 68 | `0x7eb904` | **CBRANCH** | `` | `(ram, 0x7eb920, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7eb90c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x52e0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 70 | `0x7eb90c` | **CBRANCH** | `` | `(ram, 0x7eb920, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7eb914` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x52a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 72 | `0x7eb914` | **CBRANCH** | `` | `(ram, 0x7eb920, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7eb91c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5260, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 74 | `0x7eb91c` | **CBRANCH** | `` | `(ram, 0x7ebd34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7eb91c` | **COPY** | `(unique, 0x10000de3, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 76 | `0x7eb938` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x100000f2, 4)` | P-code operation |
| 77 | `0x7eb938` | **INT_ZEXT** | `(unique, 0x100000f2, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x7eb948` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xe20710, 4)` | Sign-extend integer to a larger bit-width |
| 79 | `0x7eb950` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100000ae, 4), (const, 0xff, 4)` | Bitwise AND |
| 80 | `0x7eb950` | **SUBPIECE** | `(unique, 0x100000ae, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x7eb970` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x7eb970` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 83 | `0x7eb978` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7eb978` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x10000167, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7eb978` | **INT_MULT** | `(unique, 0x1000093f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 86 | `0x7eb978` | **PTRADD** | `(unique, 0x23a00, 8)` | `(unique, 0x10000597, 8), (unique, 0x1000093f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7eb980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d67, 8), (register, 0x5200, 4)` | Store value to memory address |
| 88 | `0x7eb980` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7eb980` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7eb980` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7eb980` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7eb980` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7eb980` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7eb980` | **PTRSUB** | `(unique, 0x10000d67, 8)` | `(unique, 0x23a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7eb984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6f, 8), (register, 0x5220, 4)` | Store value to memory address |
| 96 | `0x7eb984` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7eb984` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7eb984` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7eb984` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7eb984` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7eb984` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7eb984` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7eb984` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000217, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7eb984` | **INT_MULT** | `(unique, 0x1000094f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 105 | `0x7eb984` | **INT_ADD** | `(unique, 0x10000957, 8)` | `(unique, 0x1000094f, 8), (const, 0x1, 8)` | Integer addition |
| 106 | `0x7eb984` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005af, 8), (unique, 0x10000957, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7eb984` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7eb990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d77, 8), (register, 0x5240, 4)` | Store value to memory address |
| 109 | `0x7eb990` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7eb990` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7eb990` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7eb990` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7eb990` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7eb990` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7eb990` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7eb990` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100002a7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7eb990` | **INT_MULT** | `(unique, 0x10000967, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 118 | `0x7eb990` | **INT_ADD** | `(unique, 0x1000096f, 8)` | `(unique, 0x10000967, 8), (const, 0x2, 8)` | Integer addition |
| 119 | `0x7eb990` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005c7, 8), (unique, 0x1000096f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7eb990` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7eb994` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 122 | `0x7eb994` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 123 | `0x7eb998` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 124 | `0x7eb998` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 125 | `0x7eb998` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 126 | `0x7eb99c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x10000dcb, 4), (unique, 0x10000dc7, 4)` | Floating-point subtraction |
| 127 | `0x7eb9a0` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(unique, 0x10000dcb, 4), (unique, 0x10000dc7, 4)` | Floating-point addition |
| 128 | `0x7eb9a4` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(unique, 0x10000dcb, 4), (unique, 0x10000dcb, 4)` | Floating-point addition |
| 129 | `0x7eb9a8` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x100000ea, 4)` | P-code operation |
| 130 | `0x7eb9a8` | **INT_ZEXT** | `(unique, 0x100000ea, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x7eb9b4` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x10000dc7, 4)` | Floating-point multiplication |
| 132 | `0x7eb9b8` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 133 | `0x7eb9c4` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point division |
| 134 | `0x7eb9c8` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x52c0, 4), (register, 0x5220, 4)` | Floating-point division |
| 135 | `0x7eb9d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 136 | `0x7eb9d0` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x7eb9d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5300, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 138 | `0x7eb9d8` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5220, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 139 | `0x7eb9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7f, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 140 | `0x7eb9e0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7eb9e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7eb9e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7eb9e0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7eb9e0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7eb9e0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7eb9e0` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7eb9e0` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x10000337, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7eb9e0` | **INT_MULT** | `(unique, 0x1000097f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 149 | `0x7eb9e0` | **INT_ADD** | `(unique, 0x10000987, 8)` | `(unique, 0x1000097f, 8), (const, 0x3, 8)` | Integer addition |
| 150 | `0x7eb9e0` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100005df, 8), (unique, 0x10000987, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7eb9e0` | **PTRSUB** | `(unique, 0x10000d7f, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7eb9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 153 | `0x7eb9e4` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7eb9e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7eb9e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7eb9e4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7eb9e4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7eb9e4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7eb9e4` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7eb9e4` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(unique, 0x10000197, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7eb9e4` | **INT_MULT** | `(unique, 0x10000997, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 162 | `0x7eb9e4` | **PTRADD** | `(unique, 0x1000099f, 8)` | `(unique, 0x100005f7, 8), (unique, 0x10000997, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7eb9e4` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x1000099f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7eb9e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5360, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 165 | `0x7eb9e8` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 166 | `0x7eb9ec` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x100000f6, 4)` | P-code operation |
| 167 | `0x7eb9ec` | **INT_ZEXT** | `(unique, 0x100000f6, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x7eb9f8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x52a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 169 | `0x7eb9f8` | **CBRANCH** | `` | `(ram, 0x7eb9fc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7eb9f8` | **COPY** | `(register, 0x52a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 171 | `0x7eb9fc` | **MULTIEQUAL** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7eba0c` | **CALLOTHER** | `(unique, 0x10000deb, 4)` | `(const, 0xa9, 4), (register, 0x52a0, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 173 | `0x7eba0c` | **CAST** | `(register, 0x52a0, 4)` | `(unique, 0x10000deb, 4)` | Type cast without changing bit representation |
| 174 | `0x7eba1c` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x100000fa, 4)` | P-code operation |
| 175 | `0x7eba1c` | **INT_ZEXT** | `(unique, 0x100000fa, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x7eba20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4)` | Store value to memory address |
| 177 | `0x7eba20` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7eba20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7eba20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7eba20` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7eba20` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7eba20` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7eba20` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7eba20` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000227, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7eba20` | **INT_MULT** | `(unique, 0x100009af, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 186 | `0x7eba20` | **INT_ADD** | `(unique, 0x100009b7, 8)` | `(unique, 0x100009af, 8), (const, 0x1, 8)` | Integer addition |
| 187 | `0x7eba20` | **PTRADD** | `(unique, 0x100009bf, 8)` | `(unique, 0x1000060f, 8), (unique, 0x100009b7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x7eba20` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7eba24` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 190 | `0x7eba28` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x100000ee, 4)` | P-code operation |
| 191 | `0x7eba28` | **INT_ZEXT** | `(unique, 0x100000ee, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x7eba2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52e0, 4)` | Store value to memory address |
| 193 | `0x7eba2c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7eba2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7eba2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7eba2c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7eba2c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7eba2c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7eba2c` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7eba2c` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x100002b7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7eba2c` | **INT_MULT** | `(unique, 0x100009cf, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 202 | `0x7eba2c` | **INT_ADD** | `(unique, 0x100009d7, 8)` | `(unique, 0x100009cf, 8), (const, 0x2, 8)` | Integer addition |
| 203 | `0x7eba2c` | **PTRADD** | `(unique, 0x100009df, 8)` | `(unique, 0x10000627, 8), (unique, 0x100009d7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7eba2c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7eba30` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5260, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 206 | `0x7eba34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4)` | Store value to memory address |
| 207 | `0x7eba34` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7eba34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7eba34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7eba34` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7eba34` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7eba34` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7eba34` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7eba34` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x10000347, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7eba34` | **INT_MULT** | `(unique, 0x100009ef, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 216 | `0x7eba34` | **INT_ADD** | `(unique, 0x100009f7, 8)` | `(unique, 0x100009ef, 8), (const, 0x3, 8)` | Integer addition |
| 217 | `0x7eba34` | **PTRADD** | `(unique, 0x100009ff, 8)` | `(unique, 0x1000063f, 8), (unique, 0x100009f7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x7eba34` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x100009ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7eba38` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 220 | `0x7eba3c` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 221 | `0x7eba44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 222 | `0x7eba44` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x7eba48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 224 | `0x7eba48` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x7eba4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 226 | `0x7eba4c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 227 | `0x7eba50` | **FLOAT_DIV** | `(register, 0x52a0, 4)` | `(register, 0x5340, 4), (register, 0x5320, 4)` | Floating-point division |
| 228 | `0x7eba6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 229 | `0x7eba6c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7eba6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7eba6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7eba6c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7eba6c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7eba6c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7eba6c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7eba6c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x100001a7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7eba6c` | **INT_MULT** | `(unique, 0x10000a0f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 238 | `0x7eba6c` | **PTRADD** | `(unique, 0x10000a17, 8)` | `(unique, 0x10000657, 8), (unique, 0x10000a0f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7eba6c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a17, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7eba8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 241 | `0x7eba8c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7eba8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7eba8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7eba8c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7eba8c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7eba8c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7eba8c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7eba8c` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x100001b7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7eba8c` | **INT_MULT** | `(unique, 0x10000a27, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 250 | `0x7eba8c` | **PTRADD** | `(unique, 0x10000a2f, 8)` | `(unique, 0x1000066f, 8), (unique, 0x10000a27, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7eba8c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a2f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7eba90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 253 | `0x7eba90` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7eba90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7eba90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7eba90` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7eba90` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7eba90` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7eba90` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7eba90` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x10000237, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7eba90` | **INT_MULT** | `(unique, 0x10000a3f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 262 | `0x7eba90` | **INT_ADD** | `(unique, 0x10000a47, 8)` | `(unique, 0x10000a3f, 8), (const, 0x1, 8)` | Integer addition |
| 263 | `0x7eba90` | **PTRADD** | `(unique, 0x10000a4f, 8)` | `(unique, 0x10000687, 8), (unique, 0x10000a47, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x7eba90` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a4f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7eba94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 266 | `0x7eba94` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7eba94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7eba94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7eba94` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7eba94` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7eba94` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7eba94` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7eba94` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000247, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7eba94` | **INT_MULT** | `(unique, 0x10000a5f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 275 | `0x7eba94` | **INT_ADD** | `(unique, 0x10000a67, 8)` | `(unique, 0x10000a5f, 8), (const, 0x1, 8)` | Integer addition |
| 276 | `0x7eba94` | **PTRADD** | `(unique, 0x10000a6f, 8)` | `(unique, 0x1000069f, 8), (unique, 0x10000a67, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x7eba94` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a6f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7eba98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 279 | `0x7eba98` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7eba98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7eba98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7eba98` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7eba98` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7eba98` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7eba98` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7eba98` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(unique, 0x100002c7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7eba98` | **INT_MULT** | `(unique, 0x10000a7f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 288 | `0x7eba98` | **INT_ADD** | `(unique, 0x10000a87, 8)` | `(unique, 0x10000a7f, 8), (const, 0x2, 8)` | Integer addition |
| 289 | `0x7eba98` | **PTRADD** | `(unique, 0x10000a8f, 8)` | `(unique, 0x100006b7, 8), (unique, 0x10000a87, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7eba98` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000a8f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7eba9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 292 | `0x7eba9c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7eba9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7eba9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7eba9c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7eba9c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7eba9c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7eba9c` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7eba9c` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0x100002d7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7eba9c` | **INT_MULT** | `(unique, 0x10000a9f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 301 | `0x7eba9c` | **INT_ADD** | `(unique, 0x10000aa7, 8)` | `(unique, 0x10000a9f, 8), (const, 0x2, 8)` | Integer addition |
| 302 | `0x7eba9c` | **PTRADD** | `(unique, 0x10000aaf, 8)` | `(unique, 0x100006cf, 8), (unique, 0x10000aa7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x7eba9c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000aaf, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7ebaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4)` | Store value to memory address |
| 305 | `0x7ebaa0` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7ebaa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7ebaa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7ebaa0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7ebaa0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7ebaa0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7ebaa0` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x7ebaa0` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(unique, 0x10000357, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7ebaa0` | **INT_MULT** | `(unique, 0x10000abf, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 314 | `0x7ebaa0` | **INT_ADD** | `(unique, 0x10000ac7, 8)` | `(unique, 0x10000abf, 8), (const, 0x3, 8)` | Integer addition |
| 315 | `0x7ebaa0` | **PTRADD** | `(unique, 0x10000acf, 8)` | `(unique, 0x100006e7, 8), (unique, 0x10000ac7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x7ebaa0` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000acf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7ebab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 318 | `0x7ebab0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7ebab0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7ebab0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7ebab0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7ebab0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7ebab0` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7ebab0` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(unique, 0x10000367, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7ebab0` | **INT_MULT** | `(unique, 0x10000adf, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 326 | `0x7ebab0` | **INT_ADD** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000adf, 8), (const, 0x3, 8)` | Integer addition |
| 327 | `0x7ebab0` | **PTRADD** | `(unique, 0x10000aef, 8)` | `(unique, 0x100006ff, 8), (unique, 0x10000ae7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x7ebab0` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000aef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7ebac0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 330 | `0x7ebac8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 331 | `0x7ebac8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7ebac8` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100003c7, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x7ebad0` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000126, 2), (const, 0x1, 2)` | Bitwise OR |
| 334 | `0x7ebad0` | **INT_LEFT** | `(unique, 0x100000be, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 335 | `0x7ebad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 336 | `0x7ebad4` | **SUBPIECE** | `(unique, 0x10000126, 2)` | `(unique, 0x100000be, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x7ebad4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7ebad4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7ebad4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7ebad4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7ebad4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7ebad4` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7ebad4` | **INT_ADD** | `(unique, 0x1000070f, 8)` | `(unique, 0xb700, 8), (const, 0x1, 8)` | Integer addition |
| 344 | `0x7ebad4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003df, 8), (unique, 0x1000070f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x7ebadc` | **INT_OR** | `(unique, 0x10000110, 2)` | `(unique, 0x10000114, 2), (const, 0x3, 2)` | Bitwise OR |
| 346 | `0x7ebadc` | **INT_LEFT** | `(unique, 0x100000ca, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 347 | `0x7ebae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000110, 2)` | Store value to memory address |
| 348 | `0x7ebae0` | **SUBPIECE** | `(unique, 0x10000114, 2)` | `(unique, 0x100000ca, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x7ebae0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7ebae0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7ebae0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7ebae0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7ebae0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7ebae0` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x7ebae0` | **INT_ADD** | `(unique, 0x1000071f, 8)` | `(unique, 0xb700, 8), (const, 0x3, 8)` | Integer addition |
| 356 | `0x7ebae0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ff, 8), (unique, 0x1000071f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x7ebae4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 358 | `0x7ebae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 359 | `0x7ebae8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x4fd00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x7ebae8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7ebae8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7ebae8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7ebae8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7ebae8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7ebaec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 366 | `0x7ebaec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7ebaec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7ebaec` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7ebaec` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7ebaec` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7ebaec` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x7ebaec` | **INT_ADD** | `(unique, 0x1000072f, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer addition |
| 373 | `0x7ebaec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000040f, 8), (unique, 0x1000072f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x7ebaf4` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000012a, 2), (const, 0x2, 2)` | Bitwise OR |
| 375 | `0x7ebaf4` | **INT_LEFT** | `(unique, 0x100000d6, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 376 | `0x7ebaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 377 | `0x7ebaf8` | **SUBPIECE** | `(unique, 0x1000012a, 2)` | `(unique, 0x100000d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x7ebaf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7ebaf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7ebaf8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7ebaf8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7ebaf8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7ebaf8` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7ebaf8` | **INT_ADD** | `(unique, 0x1000073f, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer addition |
| 385 | `0x7ebaf8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ef, 8), (unique, 0x1000073f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x7ebafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 387 | `0x7ebafc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7ebafc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7ebafc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7ebafc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7ebafc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7ebafc` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7ebafc` | **INT_ADD** | `(unique, 0x1000074f, 8)` | `(unique, 0xb700, 8), (const, 0x5, 8)` | Integer addition |
| 394 | `0x7ebafc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000041f, 8), (unique, 0x1000074f, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x7ebb00` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5280, 4)` | P-code operation |
| 396 | `0x7ebb04` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 397 | `0x7ebb08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 398 | `0x7ebb08` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 399 | `0x7ebb0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 400 | `0x7ebb0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 401 | `0x7ebb14` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 402 | `0x7ebb14` | **CBRANCH** | `` | `(ram, 0x7ebb18, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 403 | `0x7ebb14` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 404 | `0x7ebb18` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x52e0, 4)` | P-code operation |
| 405 | `0x7ebb18` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7ebb24` | **CALLOTHER** | `(unique, 0x10000def, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 407 | `0x7ebb24` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000def, 4)` | Type cast without changing bit representation |
| 408 | `0x7ebb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 409 | `0x7ebb28` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x7ebb28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7ebb28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7ebb28` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7ebb28` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7ebb28` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7ebb28` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7ebb28` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x100001c7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7ebb28` | **INT_MULT** | `(unique, 0x10000aff, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 418 | `0x7ebb28` | **PTRADD** | `(unique, 0x10000b07, 8)` | `(unique, 0x10000767, 8), (unique, 0x10000aff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x7ebb28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b07, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7ebb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 421 | `0x7ebb2c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 422 | `0x7ebb2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7ebb2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7ebb2c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7ebb2c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7ebb2c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7ebb2c` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7ebb2c` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x100001d7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7ebb2c` | **INT_MULT** | `(unique, 0x10000b17, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 430 | `0x7ebb2c` | **PTRADD** | `(unique, 0x10000b1f, 8)` | `(unique, 0x1000077f, 8), (unique, 0x10000b17, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x7ebb2c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b1f, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x7ebb30` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 433 | `0x7ebb34` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 434 | `0x7ebb3c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5260, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 435 | `0x7ebb44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 436 | `0x7ebb44` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 437 | `0x7ebb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 438 | `0x7ebb4c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 439 | `0x7ebb4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7ebb4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7ebb4c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7ebb4c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7ebb4c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7ebb4c` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7ebb4c` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(unique, 0x100001e7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7ebb4c` | **INT_MULT** | `(unique, 0x10000b2f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 447 | `0x7ebb4c` | **PTRADD** | `(unique, 0x10000b37, 8)` | `(unique, 0x10000797, 8), (unique, 0x10000b2f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x7ebb4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b37, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7ebb50` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5280, 4)` | P-code operation |
| 450 | `0x7ebb54` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 451 | `0x7ebb5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 452 | `0x7ebb5c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 453 | `0x7ebb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1)` | Store value to memory address |
| 454 | `0x7ebb60` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7ebb60` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7ebb60` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7ebb60` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7ebb60` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7ebb60` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7ebb60` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x100001f7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7ebb60` | **INT_MULT** | `(unique, 0x10000b47, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 462 | `0x7ebb60` | **PTRADD** | `(unique, 0x10000b4f, 8)` | `(unique, 0x100007af, 8), (unique, 0x10000b47, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x7ebb60` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b4f, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7ebb64` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5280, 4)` | P-code operation |
| 465 | `0x7ebb68` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 466 | `0x7ebb6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 467 | `0x7ebb6c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 468 | `0x7ebb70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 469 | `0x7ebb70` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 470 | `0x7ebb7c` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 471 | `0x7ebb80` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 472 | `0x7ebb80` | **CBRANCH** | `` | `(ram, 0x7ebb84, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 473 | `0x7ebb80` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 474 | `0x7ebb84` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7ebb8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 476 | `0x7ebb8c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 477 | `0x7ebb90` | **CALLOTHER** | `(unique, 0x10000df3, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 478 | `0x7ebb90` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000df3, 4)` | Type cast without changing bit representation |
| 479 | `0x7ebb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 480 | `0x7ebb94` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x7ebb94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x7ebb94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x7ebb94` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x7ebb94` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x7ebb94` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7ebb94` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7ebb94` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x10000257, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7ebb94` | **INT_MULT** | `(unique, 0x10000b5f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 489 | `0x7ebb94` | **INT_ADD** | `(unique, 0x10000b67, 8)` | `(unique, 0x10000b5f, 8), (const, 0x1, 8)` | Integer addition |
| 490 | `0x7ebb94` | **PTRADD** | `(unique, 0x10000b6f, 8)` | `(unique, 0x100007c7, 8), (unique, 0x10000b67, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x7ebb94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b6f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7ebb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 493 | `0x7ebb98` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 494 | `0x7ebb98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7ebb98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7ebb98` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7ebb98` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7ebb98` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7ebb98` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7ebb98` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x10000267, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7ebb98` | **INT_MULT** | `(unique, 0x10000b7f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 502 | `0x7ebb98` | **INT_ADD** | `(unique, 0x10000b87, 8)` | `(unique, 0x10000b7f, 8), (const, 0x1, 8)` | Integer addition |
| 503 | `0x7ebb98` | **PTRADD** | `(unique, 0x10000b8f, 8)` | `(unique, 0x100007df, 8), (unique, 0x10000b87, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x7ebb98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b8f, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7ebb9c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 506 | `0x7ebba0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 507 | `0x7ebbac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 508 | `0x7ebbb0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 509 | `0x7ebbbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 510 | `0x7ebbbc` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 511 | `0x7ebbc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 512 | `0x7ebbc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 513 | `0x7ebbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 514 | `0x7ebbc8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x7ebbc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x7ebbc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x7ebbc8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x7ebbc8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7ebbc8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7ebbc8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7ebbc8` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x10000277, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x7ebbc8` | **INT_MULT** | `(unique, 0x10000b9f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 523 | `0x7ebbc8` | **INT_ADD** | `(unique, 0x10000ba7, 8)` | `(unique, 0x10000b9f, 8), (const, 0x1, 8)` | Integer addition |
| 524 | `0x7ebbc8` | **PTRADD** | `(unique, 0x10000baf, 8)` | `(unique, 0x100007f7, 8), (unique, 0x10000ba7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x7ebbc8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000baf, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x7ebbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1)` | Store value to memory address |
| 527 | `0x7ebbcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7ebbcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7ebbcc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7ebbcc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7ebbcc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7ebbcc` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x7ebbcc` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x10000287, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x7ebbcc` | **INT_MULT** | `(unique, 0x10000bbf, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 535 | `0x7ebbcc` | **INT_ADD** | `(unique, 0x10000bc7, 8)` | `(unique, 0x10000bbf, 8), (const, 0x1, 8)` | Integer addition |
| 536 | `0x7ebbcc` | **PTRADD** | `(unique, 0x10000bcf, 8)` | `(unique, 0x1000080f, 8), (unique, 0x10000bc7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x7ebbcc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bcf, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x7ebbd0` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 539 | `0x7ebbd4` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 540 | `0x7ebbd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 541 | `0x7ebbd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 542 | `0x7ebbe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 543 | `0x7ebbe4` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 544 | `0x7ebbe8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 545 | `0x7ebbec` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 546 | `0x7ebbec` | **CBRANCH** | `` | `(ram, 0x7ebbf0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 547 | `0x7ebbec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 548 | `0x7ebbf0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7ebbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 550 | `0x7ebbf4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 551 | `0x7ebbf4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7ebbf4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7ebbf4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7ebbf4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7ebbf4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7ebbf4` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7ebbf4` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x100002e7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7ebbf4` | **INT_MULT** | `(unique, 0x10000bdf, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 559 | `0x7ebbf4` | **INT_ADD** | `(unique, 0x10000be7, 8)` | `(unique, 0x10000bdf, 8), (const, 0x2, 8)` | Integer addition |
| 560 | `0x7ebbf4` | **PTRADD** | `(unique, 0x10000bef, 8)` | `(unique, 0x10000827, 8), (unique, 0x10000be7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x7ebbf4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7ebbf8` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 563 | `0x7ebbfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 564 | `0x7ebbfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 565 | `0x7ebc00` | **CALLOTHER** | `(unique, 0x10000df7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 566 | `0x7ebc00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000df7, 4)` | Type cast without changing bit representation |
| 567 | `0x7ebc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 568 | `0x7ebc04` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 569 | `0x7ebc04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7ebc04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7ebc04` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7ebc04` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7ebc04` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7ebc04` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7ebc04` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x100002f7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x7ebc04` | **INT_MULT** | `(unique, 0x10000bff, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 577 | `0x7ebc04` | **INT_ADD** | `(unique, 0x10000c07, 8)` | `(unique, 0x10000bff, 8), (const, 0x2, 8)` | Integer addition |
| 578 | `0x7ebc04` | **PTRADD** | `(unique, 0x10000c0f, 8)` | `(unique, 0x1000083f, 8), (unique, 0x10000c07, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x7ebc04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c0f, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x7ebc08` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 581 | `0x7ebc0c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 582 | `0x7ebc18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 583 | `0x7ebc24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 584 | `0x7ebc24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 585 | `0x7ebc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 586 | `0x7ebc2c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 587 | `0x7ebc2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7ebc2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7ebc2c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7ebc2c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7ebc2c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7ebc2c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7ebc2c` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x10000307, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x7ebc2c` | **INT_MULT** | `(unique, 0x10000c1f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 595 | `0x7ebc2c` | **INT_ADD** | `(unique, 0x10000c27, 8)` | `(unique, 0x10000c1f, 8), (const, 0x2, 8)` | Integer addition |
| 596 | `0x7ebc2c` | **PTRADD** | `(unique, 0x10000c2f, 8)` | `(unique, 0x10000857, 8), (unique, 0x10000c27, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x7ebc2c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c2f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7ebc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1)` | Store value to memory address |
| 599 | `0x7ebc30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7ebc30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x7ebc30` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7ebc30` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7ebc30` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x7ebc30` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7ebc30` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0x10000317, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7ebc30` | **INT_MULT** | `(unique, 0x10000c3f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 607 | `0x7ebc30` | **INT_ADD** | `(unique, 0x10000c47, 8)` | `(unique, 0x10000c3f, 8), (const, 0x2, 8)` | Integer addition |
| 608 | `0x7ebc30` | **PTRADD** | `(unique, 0x10000c4f, 8)` | `(unique, 0x1000086f, 8), (unique, 0x10000c47, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x7ebc30` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c4f, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7ebc34` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 611 | `0x7ebc38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 612 | `0x7ebc44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 613 | `0x7ebc44` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 614 | `0x7ebc48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 615 | `0x7ebc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 616 | `0x7ebc58` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 617 | `0x7ebc58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7ebc58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7ebc58` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7ebc58` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7ebc58` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7ebc58` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7ebc58` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x10000377, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7ebc58` | **INT_MULT** | `(unique, 0x10000c5f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 625 | `0x7ebc58` | **INT_ADD** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000c5f, 8), (const, 0x3, 8)` | Integer addition |
| 626 | `0x7ebc58` | **PTRADD** | `(unique, 0x10000c6f, 8)` | `(unique, 0x10000887, 8), (unique, 0x10000c67, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x7ebc58` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c6f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7ebc5c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 629 | `0x7ebc60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 630 | `0x7ebc60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 631 | `0x7ebc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 632 | `0x7ebc6c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 633 | `0x7ebc6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7ebc6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7ebc6c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7ebc6c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7ebc6c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7ebc6c` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7ebc6c` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x10000387, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7ebc6c` | **INT_MULT** | `(unique, 0x10000c7f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 641 | `0x7ebc6c` | **INT_ADD** | `(unique, 0x10000c87, 8)` | `(unique, 0x10000c7f, 8), (const, 0x3, 8)` | Integer addition |
| 642 | `0x7ebc6c` | **PTRADD** | `(unique, 0x10000c8f, 8)` | `(unique, 0x1000089f, 8), (unique, 0x10000c87, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x7ebc6c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000c8f, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7ebc70` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 645 | `0x7ebc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 646 | `0x7ebc7c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 647 | `0x7ebc7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7ebc7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7ebc7c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7ebc7c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7ebc7c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7ebc7c` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7ebc7c` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x10000397, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7ebc7c` | **INT_MULT** | `(unique, 0x10000c9f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 655 | `0x7ebc7c` | **INT_ADD** | `(unique, 0x10000ca7, 8)` | `(unique, 0x10000c9f, 8), (const, 0x3, 8)` | Integer addition |
| 656 | `0x7ebc7c` | **PTRADD** | `(unique, 0x10000caf, 8)` | `(unique, 0x100008b7, 8), (unique, 0x10000ca7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x7ebc7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000caf, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x7ebc84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1)` | Store value to memory address |
| 659 | `0x7ebc84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7ebc84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7ebc84` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7ebc84` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7ebc84` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7ebc84` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x7ebc84` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x100003a7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x7ebc84` | **INT_MULT** | `(unique, 0x10000cbf, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 667 | `0x7ebc84` | **INT_ADD** | `(unique, 0x10000cc7, 8)` | `(unique, 0x10000cbf, 8), (const, 0x3, 8)` | Integer addition |
| 668 | `0x7ebc84` | **PTRADD** | `(unique, 0x10000ccf, 8)` | `(unique, 0x100008cf, 8), (unique, 0x10000cc7, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x7ebc84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000ccf, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x7ebcac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xe20710, 4), (const, 0x1, 4)` | Integer addition |
| 671 | `0x7ebcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d87, 8), (const, 0x0, 4)` | Store value to memory address |
| 672 | `0x7ebcb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7ebcb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7ebcb0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7ebcb0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7ebcb0` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7ebcb0` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x7ebcb0` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x10000207, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x7ebcb0` | **INT_MULT** | `(unique, 0x10000cdf, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 680 | `0x7ebcb0` | **PTRADD** | `(unique, 0x10000ce7, 8)` | `(unique, 0x100008e7, 8), (unique, 0x10000cdf, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x7ebcb0` | **PTRSUB** | `(unique, 0x10000d87, 8)` | `(unique, 0x10000ce7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x7ebcb0` | **PTRSUB** | `(unique, 0x10000d8f, 8)` | `(unique, 0x10000ce7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x7ebcb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d8f, 8), (const, 0x0, 4)` | Store value to memory address |
| 684 | `0x7ebcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d97, 8), (const, 0x0, 4)` | Store value to memory address |
| 685 | `0x7ebcb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7ebcb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7ebcb4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7ebcb4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7ebcb4` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7ebcb4` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x7ebcb4` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x10000297, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x7ebcb4` | **INT_MULT** | `(unique, 0x10000cf7, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 693 | `0x7ebcb4` | **INT_ADD** | `(unique, 0x10000cff, 8)` | `(unique, 0x10000cf7, 8), (const, 0x1, 8)` | Integer addition |
| 694 | `0x7ebcb4` | **PTRADD** | `(unique, 0x10000d07, 8)` | `(unique, 0x100008ff, 8), (unique, 0x10000cff, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x7ebcb4` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x10000d07, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7ebcb4` | **PTRSUB** | `(unique, 0x10000d9f, 8)` | `(unique, 0x10000d07, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7ebcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 698 | `0x7ebcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da7, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 699 | `0x7ebcb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7ebcb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7ebcb8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7ebcb8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7ebcb8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7ebcb8` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7ebcb8` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x10000327, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x7ebcb8` | **INT_MULT** | `(unique, 0x10000d17, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 707 | `0x7ebcb8` | **INT_ADD** | `(unique, 0x10000d1f, 8)` | `(unique, 0x10000d17, 8), (const, 0x2, 8)` | Integer addition |
| 708 | `0x7ebcb8` | **PTRADD** | `(unique, 0x10000d27, 8)` | `(unique, 0x10000917, 8), (unique, 0x10000d1f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x7ebcb8` | **PTRSUB** | `(unique, 0x10000da7, 8)` | `(unique, 0x10000d27, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7ebcb8` | **PTRSUB** | `(unique, 0x10000daf, 8)` | `(unique, 0x10000d27, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x7ebcb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000daf, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 712 | `0x7ebcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db7, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 713 | `0x7ebcbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7ebcbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7ebcbc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7ebcbc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7ebcbc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7ebcbc` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7ebcbc` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x100003b7, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x7ebcbc` | **INT_MULT** | `(unique, 0x10000d37, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 721 | `0x7ebcbc` | **INT_ADD** | `(unique, 0x10000d3f, 8)` | `(unique, 0x10000d37, 8), (const, 0x3, 8)` | Integer addition |
| 722 | `0x7ebcbc` | **PTRADD** | `(unique, 0x10000d47, 8)` | `(unique, 0x1000092f, 8), (unique, 0x10000d3f, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x7ebcbc` | **PTRSUB** | `(unique, 0x10000db7, 8)` | `(unique, 0x10000d47, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7ebcbc` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(unique, 0x10000d47, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7ebcbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dbf, 8), (const, 0x0, 4)` | Store value to memory address |
| 726 | `0x7ebcc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1fe, 4), (ram, 0xe20710, 4)` | Signed integer less-than (<) |
| 727 | `0x7ebcc4` | **CBRANCH** | `` | `(ram, 0x7ebd34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 728 | `0x7ebcc4` | **COPY** | `(unique, 0x10000de7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 729 | `0x7ebccc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe2070c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 730 | `0x7ebccc` | **CBRANCH** | `` | `(ram, 0x7ebd10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 731 | `0x7ebcd8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 732 | `0x7ebcd8` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x10000de7, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7ebcd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7ebcd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7ebcd8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x7ebcd8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7ebcd8` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7ebcec` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x2, 4)` | Left bit shift |
| 739 | `0x7ebcf4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xe20710, 4), (const, 0x6, 4)` | Integer multiplication |
| 740 | `0x7ebcfc` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x1000017f, 8), (unique...` | Direct function call |
| 741 | `0x7ebcfc` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7ebcfc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7ebcfc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7ebcfc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7ebcfc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7ebcfc` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7ebcfc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x7ebcfc` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7ebcfc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x7ebd08` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 751 | `0x7ebd08` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7ebd08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7ebd08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7ebd08` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7ebd08` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7ebd08` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7ebd0c` | **BRANCH** | `` | `(ram, 0x7ebd30, 1)` | Unconditional jump to target address |
| 758 | `0x7ebd1c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 759 | `0x7ebd20` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer multiplication |
| 760 | `0x7ebd2c` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x1000018f, 8), (unique...` | Direct function call |
| 761 | `0x7ebd2c` | **INDIRECT** | `(ram, 0xe20710, 4)` | `(unique, 0x10000de7, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7ebd2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7ebd2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7ebd2c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7ebd2c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7ebd2c` | **INDIRECT** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7ebd2c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x7ebd2c` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x7ebd2c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x12000, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7ebd30` | **COPY** | `(ram, 0xe20710, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 771 | `0x7ebd30` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7ebd30` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7ebd30` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7ebd30` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7ebd30` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7ebd34` | **MULTIEQUAL** | `(ram, 0xe20710, 4)` | `(unique, 0x10000dd7, 4), (unique, 0x10000ddb, 4), (unique, 0x10000ddf...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x7ebd34` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x7ebd34` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x7ebd34` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x7ebd34` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x7ebd34` | **MULTIEQUAL** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4), (ram, 0xe2070c, 4), (ram, 0xe2070c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x7ebd60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 783 | `0x7ebd60` | **COPY** | `(ram, 0xe20710, 4)` | `(ram, 0xe20710, 4)` | Direct copy/assignment of a value |
| 784 | `0x7ebd60` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 785 | `0x7ebd60` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 786 | `0x7ebd60` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 787 | `0x7ebd60` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 788 | `0x7ebd60` | **COPY** | `(ram, 0xe2070c, 4)` | `(ram, 0xe2070c, 4)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar20 | (register, 0x52a0, 4) | ? | — | 210 | 3250 | 3040 |
| fVar20 | (register, 0x52a0, 4) | ? | — | 650 | 4381 | 3731 |
| Alpha | (register, 0x4038, 1) | ? | — | — | — | — |
| fVar19 | (register, 0x5280, 4) | ? | — | 208 | 3242 | 3034 |
| fVar22 | (register, 0x52e0, 4) | ? | — | 227 | 3246 | 3019 |
| fVar21 | (unique, 0x10000dc7, 4) | ? | — | 527 | 4372 | 3845 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1078 | 3360 | 2282 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1041 | 3360 | 2319 |
| fVar21 | (register, 0x5000, 4) | ? | — | 3360 | 3361 | 1 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1087 | 4384 | 3297 |
| fVar21 | (register, 0x5020, 4) | ? | — | 978 | 2163 | 1185 |
| fVar21 | (register, 0x5020, 4) | ? | — | 950 | 2163 | 1213 |
| fVar21 | (register, 0x5020, 4) | ? | — | 965 | 2163 | 1198 |
| fVar21 | (register, 0x5060, 4) | ? | — | 884 | 2250 | 1366 |
| fVar21 | (register, 0x5060, 4) | ? | — | 862 | 2250 | 1388 |
| fVar21 | (register, 0x5060, 4) | ? | — | 871 | 2250 | 1379 |
| fVar21 | (register, 0x52a0, 4) | ? | — | 689 | 741 | 52 |
| fVar16 | (register, 0x50e0, 4) | ? | — | 656 | 1151 | 495 |
| fVar16 | (register, 0x5220, 4) | ? | — | 142 | 3238 | 3096 |
| fVar16 | (register, 0x52a0, 4) | ? | — | 632 | 2879 | 2247 |
| fVar16 | (register, 0x52a0, 4) | ? | — | 600 | 2879 | 2279 |
| fVar16 | (register, 0x52a0, 4) | ? | — | 620 | 2879 | 2259 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 543 | 1131 | 588 |
| fVar15 | (register, 0x5200, 4) | ? | — | 144 | 3234 | 3090 |
| fVar18 | (register, 0x5060, 4) | ? | — | 993 | 1048 | 55 |
| fVar18 | (register, 0x5260, 4) | ? | — | 212 | 3254 | 3042 |
| fVar18 | (register, 0x5260, 4) | ? | — | 650 | 677 | 27 |
| fVar17 | (register, 0x5220, 4) | ? | — | 642 | 1133 | 491 |
| fVar17 | (register, 0x5240, 4) | ? | — | 159 | 3230 | 3071 |
| fVar12 | (unique, 0x10000dcb, 4) | ? | — | 527 | 4373 | 3846 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1087 | 1133 | 46 |
| fVar12 | (register, 0x5060, 4) | ? | — | 899 | 4382 | 3483 |
| fVar11 | (register, 0x5060, 4) | ? | — | 119 | 859 | 740 |
| fVar11 | (register, 0x5260, 4) | ? | — | 899 | 953 | 54 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 432 | 1094 | 662 |
| fVar13 | (register, 0x5080, 4) | ? | — | 284 | 348 | 64 |
| fVar13 | (register, 0x5080, 4) | ? | — | 356 | 420 | 64 |
| fVar13 | (register, 0x5080, 4) | ? | — | 486 | 1105 | 619 |
| fVar8 | (register, 0x5000, 4) | ? | — | 113 | 129 | 16 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 140 | 3226 | 3086 |
| fVar8 | (register, 0x5200, 4) | ? | — | 602 | 1122 | 520 |
| fVar7 | (register, 0x5000, 4) | ? | — | 105 | 134 | 29 |
| fVar7 | (register, 0x5040, 4) | ? | — | 134 | 1000 | 866 |
| fVar10 | (register, 0x5020, 4) | ? | — | 124 | 947 | 823 |
| fVar10 | (register, 0x5020, 4) | ? | — | 993 | 4383 | 3390 |
| fVar9 | (register, 0x5000, 4) | ? | — | 129 | 1018 | 889 |
| this | (register, 0x4000, 8) | ? | — | 3322 | 3322 | 0 |
| RVar4 | (unique, 0x74a00, 2) | ? | — | 824 | 1576 | 752 |
| ScreenX | (register, 0x5000, 4) | ? | — | 140 | 159 | 19 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 1215 | 4380 | 3165 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 518 | 520 | 2 |
| lVar6 | (register, 0x4058, 8) | ? | — | 448 | 4336 | 3888 |
| ScreenY | (register, 0x5020, 4) | ? | — | 208 | 227 | 19 |
| uVar5 | (unique, 0x74a00, 2) | ? | — | 840 | 851 | 11 |
| SizeY | (register, 0x5080, 4) | ? | — | 207 | 226 | 19 |
| SizeX | (register, 0x5060, 4) | ? | — | 139 | 158 | 19 |
| G1 | (register, 0x4010, 1) | ? | — | 3392 | 3392 | 0 |
| lVar2 | (unique, 0xb700, 8) | ? | — | 766 | 4147 | 3381 |
| R1 | (register, 0x4008, 1) | ? | — | 3390 | 3390 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 1246 | 1247 | 1 |
| R2 | (register, 0x4020, 1) | ? | — | 3396 | 3396 | 0 |
| B1 | (register, 0x4018, 1) | ? | — | 3394 | 3394 | 0 |
| B2 | (register, 0x4030, 1) | ? | — | 939 | 1181 | 242 |
| G2 | (register, 0x4028, 1) | ? | — | 3398 | 3398 | 0 |
| ToColour1Y | (register, 0x50c0, 4) | ? | — | 555 | 1000 | 445 |
| ToColour1X | (register, 0x50a0, 4) | ? | — | 581 | 1018 | 437 |
| Rotation | (stack, 0x0, 4) | ? | — | 105 | 113 | 8 |
| RecipZ | (register, 0x50e0, 4) | ? | — | 726 | 751 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Alpha | typedef UInt8 uchar | 1 |
| this | CSprite * | 1 |
| ScreenX | float | 1 |
| ScreenZ | float | 1 |
| ScreenY | float | 1 |
| SizeY | float | 1 |
| SizeX | float | 1 |
| G1 | typedef UInt8 uchar | 1 |
| R1 | typedef UInt8 uchar | 1 |
| R2 | typedef UInt8 uchar | 1 |
| B1 | typedef UInt8 uchar | 1 |
| B2 | typedef UInt8 uchar | 1 |
| G2 | typedef UInt8 uchar | 1 |
| ToColour1Y | float | 1 |
| ToColour1X | float | 1 |
| Rotation | float | 1 |
| RecipZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar21 | (register, 0x5000, 4) | 0x7ebbf0 | CALLOTHER@0x7ebc00 |
| fVar21 | (register, 0x5020, 4) | 0x7ebb84 | CALLOTHER@0x7ebb90 |
| fVar21 | (register, 0x5060, 4) | 0x7ebb18 | CALLOTHER@0x7ebb24 |
| fVar16 | (register, 0x52a0, 4) | 0x7eb9fc | CALLOTHER@0x7eba0c |

### SSA Def-Use Graph

Nodes: 68 | Edges: 278

## Decompiler AST

Nodes: 1609 | Edges: 1608

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eb7c8 | — |
| block_1 | BlockNode | B1 | 0x7eb880 | — |
| block_2 | BlockNode | B2 | 0x7eb888 | — |
| block_3 | BlockNode | B3 | 0x7eb890 | — |
| block_4 | BlockNode | B4 | 0x7eb898 | — |
| block_5 | BlockNode | B5 | 0x7eb8b0 | — |
| block_6 | BlockNode | B6 | 0x7eb8b8 | — |
| block_7 | BlockNode | B7 | 0x7eb8c0 | — |
| block_8 | BlockNode | B8 | 0x7eb8c8 | — |
| block_9 | BlockNode | B9 | 0x7eb8e0 | — |
| block_10 | BlockNode | B10 | 0x7eb8e8 | — |
| block_11 | BlockNode | B11 | 0x7eb8f0 | — |
| block_12 | BlockNode | B12 | 0x7eb8f8 | — |
| block_13 | BlockNode | B13 | 0x7eb908 | — |
| block_14 | BlockNode | B14 | 0x7eb910 | — |
| block_15 | BlockNode | B15 | 0x7eb918 | — |
| block_16 | BlockNode | B16 | 0x7eb920 | — |
| block_17 | BlockNode | B17 | 0x7eb9f8 | — |
| block_18 | BlockNode | B18 | 0x7eb9fc | — |
| block_19 | BlockNode | B19 | 0x7ebb14 | — |
| block_20 | BlockNode | B20 | 0x7ebb18 | — |
| block_21 | BlockNode | B21 | 0x7ebb80 | — |
| block_22 | BlockNode | B22 | 0x7ebb84 | — |
| block_23 | BlockNode | B23 | 0x7ebbec | — |
| block_24 | BlockNode | B24 | 0x7ebbf0 | — |
| block_25 | BlockNode | B25 | 0x7ebcc8 | — |
| block_26 | BlockNode | B26 | 0x7ebd10 | — |
| block_27 | BlockNode | B27 | 0x7ebcd0 | — |
| block_28 | BlockNode | B28 | 0x7ebd30 | — |
| block_29 | BlockNode | B29 | 0x7ebd34 | — |
| stmt_0 | StmtNode | assignment | 0x7eb840 | 0 |
| expr_1 | ExprNode | (ram, 0xe2070c, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x7eb844 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (stack, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7eb844 | 2 |
| expr_5 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x69, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eb844 | 3 |
| expr_7 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x69, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eb844 | 4 |
| expr_9 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x69, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eb844 | 5 |
| expr_11 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x69, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eb844 | 6 |
| expr_13 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x69, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eb844 | 7 |
| expr_15 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x69, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7eb850 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (stack, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eb850 | 9 |
| expr_19 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x71, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eb850 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x71, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eb850 | 11 |
| expr_23 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x71, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eb850 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x71, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eb850 | 13 |
| expr_27 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x71, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eb850 | 14 |
| expr_29 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x71, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7eb850 | 15 |
| expr_31 | ExprNode | (unique, 0x10000dc7, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7eb850 | 16 |
| expr_33 | ExprNode | (unique, 0x10000dcb, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eb854 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eb858 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eb85c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eb860 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7eb864 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eb868 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eb868 | 23 |
| expr_47 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eb86c | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eb86c | 25 |
| expr_51 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eb870 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7eb870 | 27 |
| expr_55 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eb874 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50e0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eb878 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eb878 | 30 |
| expr_61 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7eb87c | 31 |
| expr_63 | ExprNode | None (ram, 0x7eb898, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eb880 | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5240, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7eb884 | 33 |
| expr_67 | ExprNode | None (ram, 0x7eb898, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eb888 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5200, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7eb88c | 35 |
| expr_71 | ExprNode | None (ram, 0x7eb898, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eb890 | 36 |
| expr_73 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5220, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7eb894 | 37 |
| expr_75 | ExprNode | None (ram, 0x7ebd34, 1), (register, 0x100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eb894 | 38 |
| expr_77 | ExprNode | (unique, 0x10000dd7, 4) (ram, 0xe20710, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eb898 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eb898 | 40 |
| expr_81 | ExprNode | (register, 0x5280, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7eb89c | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7eb89c | 42 |
| expr_85 | ExprNode | (register, 0x52a0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7eb8a0 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7eb8a0 | 44 |
| expr_89 | ExprNode | (register, 0x5260, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eb8a4 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5280, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eb8a8 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eb8a8 | 47 |
| expr_95 | ExprNode | (register, 0x52e0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7eb8ac | 48 |
| expr_97 | ExprNode | None (ram, 0x7eb8c8, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eb8b0 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x52e0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7eb8b4 | 50 |
| expr_101 | ExprNode | None (ram, 0x7eb8c8, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eb8b8 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x52a0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7eb8bc | 52 |
| expr_105 | ExprNode | None (ram, 0x7eb8c8, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eb8c0 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5260, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7eb8c4 | 54 |
| expr_109 | ExprNode | None (ram, 0x7ebd34, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7eb8c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000ddb, 4) (ram, 0xe20710, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7eb8d4 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eb8dc | 57 |
| expr_115 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7eb8dc | 58 |
| expr_117 | ExprNode | None (ram, 0x7eb8f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7eb8e4 | 59 |
| expr_119 | ExprNode | (unique, 0x2b00, 1) (register, 0x5240, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7eb8e4 | 60 |
| expr_121 | ExprNode | None (ram, 0x7eb8f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7eb8ec | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x7eb8ec | 62 |
| expr_125 | ExprNode | None (ram, 0x7eb8f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7eb8f4 | 63 |
| expr_127 | ExprNode | (unique, 0x2800, 1) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7eb8f4 | 64 |
| expr_129 | ExprNode | None (ram, 0x7ebd34, 1), (unique, 0x2800, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7eb8f4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000ddf, 4) (ram, 0xe20710, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7eb8fc | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7eb904 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (register, 0x5280, 4), (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7eb904 | 68 |
| expr_137 | ExprNode | None (ram, 0x7eb920, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7eb90c | 69 |
| expr_139 | ExprNode | (unique, 0x2b00, 1) (register, 0x52e0, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7eb90c | 70 |
| expr_141 | ExprNode | None (ram, 0x7eb920, 1), (unique, 0x2b00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7eb914 | 71 |
| expr_143 | ExprNode | (unique, 0x2b00, 1) (register, 0x52a0, 4), (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7eb914 | 72 |
| expr_145 | ExprNode | None (ram, 0x7eb920, 1), (unique, 0x2b00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eb91c | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (register, 0x5260, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7eb91c | 74 |
| expr_149 | ExprNode | None (ram, 0x7ebd34, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7eb91c | 75 |
| expr_151 | ExprNode | (unique, 0x10000de3, 4) (ram, 0xe20710, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7eb938 | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 4) (unique, 0x100000f2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7eb938 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f2, 4) (register, 0x4018, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eb948 | 78 |
| expr_157 | ExprNode | (register, 0x4058, 8) (ram, 0xe20710, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eb950 | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000ae, 4), (const, 0xff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7eb950 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ae, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7eb970 | 81 |
| expr_163 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7eb970 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7eb978 | 83 |
| expr_167 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eb978 | 84 |
| expr_169 | ExprNode | (unique, 0x10000597, 8) (unique, 0x10000167, 8), (const, 0x12000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7eb978 | 85 |
| expr_171 | ExprNode | (unique, 0x1000093f, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7eb978 | 86 |
| expr_173 | ExprNode | (unique, 0x23a00, 8) (unique, 0x10000597, 8), (unique, 0x1000093f, 8), (const... | — | — |
| stmt_174 | StmtNode | store | 0x7eb980 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d67, 8), (register, 0x5200, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7eb980 | 88 |
| expr_177 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x1f8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eb980 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eb980 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1f8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7eb980 | 91 |
| expr_183 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1f8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7eb980 | 92 |
| expr_185 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1f8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7eb980 | 93 |
| expr_187 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x1f8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eb980 | 94 |
| expr_189 | ExprNode | (unique, 0x10000d67, 8) (unique, 0x23a00, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x7eb984 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d6f, 8), (register, 0x5220, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7eb984 | 96 |
| expr_193 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x1fb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7eb984 | 97 |
| expr_195 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1fb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7eb984 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1fb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7eb984 | 99 |
| expr_199 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x1fb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7eb984 | 100 |
| expr_201 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x1fb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7eb984 | 101 |
| expr_203 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x1fb, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7eb984 | 102 |
| expr_205 | ExprNode | (unique, 0x10000217, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7eb984 | 103 |
| expr_207 | ExprNode | (unique, 0x100005af, 8) (unique, 0x10000217, 8), (const, 0x12000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7eb984 | 104 |
| expr_209 | ExprNode | (unique, 0x1000094f, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7eb984 | 105 |
| expr_211 | ExprNode | (unique, 0x10000957, 8) (unique, 0x1000094f, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7eb984 | 106 |
| expr_213 | ExprNode | (unique, 0x284300, 8) (unique, 0x100005af, 8), (unique, 0x10000957, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x7eb984 | 107 |
| expr_215 | ExprNode | (unique, 0x10000d6f, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7eb990 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d77, 8), (register, 0x5240, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7eb990 | 109 |
| expr_219 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x205, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7eb990 | 110 |
| expr_221 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x205, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7eb990 | 111 |
| expr_223 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x205, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eb990 | 112 |
| expr_225 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x205, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7eb990 | 113 |
| expr_227 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x205, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7eb990 | 114 |
| expr_229 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x205, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eb990 | 115 |
| expr_231 | ExprNode | (unique, 0x100002a7, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7eb990 | 116 |
| expr_233 | ExprNode | (unique, 0x100005c7, 8) (unique, 0x100002a7, 8), (const, 0x12000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7eb990 | 117 |
| expr_235 | ExprNode | (unique, 0x10000967, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7eb990 | 118 |
| expr_237 | ExprNode | (unique, 0x1000096f, 8) (unique, 0x10000967, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eb990 | 119 |
| expr_239 | ExprNode | (unique, 0x284300, 8) (unique, 0x100005c7, 8), (unique, 0x1000096f, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x7eb990 | 120 |
| expr_241 | ExprNode | (unique, 0x10000d77, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eb994 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f733333, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7eb994 | 122 |
| expr_245 | ExprNode | (register, 0x5340, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eb998 | 123 |
| expr_247 | ExprNode | (unique, 0x199400, 4) (register, 0x5040, 4), (const, 0x3f733333, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7eb998 | 124 |
| expr_249 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7eb998 | 125 |
| expr_251 | ExprNode | (register, 0x5320, 4) (unique, 0x199500, 4), (const, 0xbf800000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7eb99c | 126 |
| expr_253 | ExprNode | (register, 0x5220, 4) (unique, 0x10000dcb, 4), (unique, 0x10000dc7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7eb9a0 | 127 |
| expr_255 | ExprNode | (register, 0x5240, 4) (unique, 0x10000dcb, 4), (unique, 0x10000dc7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7eb9a4 | 128 |
| expr_257 | ExprNode | (register, 0x52c0, 4) (unique, 0x10000dcb, 4), (unique, 0x10000dcb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7eb9a8 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000ea, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7eb9a8 | 130 |
| expr_261 | ExprNode | (unique, 0x100000ea, 4) (register, 0x4008, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7eb9b4 | 131 |
| expr_263 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (unique, 0x10000dc7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7eb9b8 | 132 |
| expr_265 | ExprNode | (register, 0x5360, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7eb9c4 | 133 |
| expr_267 | ExprNode | (register, 0x5300, 4) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eb9c8 | 134 |
| expr_269 | ExprNode | (register, 0x5220, 4) (register, 0x52c0, 4), (register, 0x5220, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eb9d0 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eb9d0 | 136 |
| expr_273 | ExprNode | (register, 0x5360, 4) (register, 0x5360, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eb9d8 | 137 |
| expr_275 | ExprNode | (unique, 0x190f00, 4) (register, 0x5300, 4), (register, 0x5340, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7eb9d8 | 138 |
| expr_277 | ExprNode | (register, 0x5340, 4) (register, 0x5220, 4), (unique, 0x190f00, 4) | — | — |
| stmt_278 | StmtNode | store | 0x7eb9e0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d7f, 8), (register, 0x50e0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7eb9e0 | 140 |
| expr_281 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x253, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7eb9e0 | 141 |
| expr_283 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x253, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7eb9e0 | 142 |
| expr_285 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x253, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eb9e0 | 143 |
| expr_287 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x253, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7eb9e0 | 144 |
| expr_289 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x253, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eb9e0 | 145 |
| expr_291 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x253, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7eb9e0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000337, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7eb9e0 | 147 |
| expr_295 | ExprNode | (unique, 0x100005df, 8) (unique, 0x10000337, 8), (const, 0x12000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eb9e0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000097f, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7eb9e0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000987, 8) (unique, 0x1000097f, 8), (const, 0x3, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eb9e0 | 150 |
| expr_301 | ExprNode | (unique, 0x284300, 8) (unique, 0x100005df, 8), (unique, 0x10000987, 8), (cons... | — | — |
| stmt_302 | StmtNode | assignment | 0x7eb9e0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000d7f, 8) (unique, 0x284300, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | store | 0x7eb9e4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7eb9e4 | 153 |
| expr_307 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x256, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7eb9e4 | 154 |
| expr_309 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x256, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7eb9e4 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x256, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eb9e4 | 156 |
| expr_313 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x256, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7eb9e4 | 157 |
| expr_315 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x256, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7eb9e4 | 158 |
| expr_317 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x256, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7eb9e4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000197, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7eb9e4 | 160 |
| expr_321 | ExprNode | (unique, 0x100005f7, 8) (unique, 0x10000197, 8), (const, 0x12000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7eb9e4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000997, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7eb9e4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000099f, 8) (unique, 0x100005f7, 8), (unique, 0x10000997, 8), (co... | — | — |
| stmt_326 | StmtNode | assignment | 0x7eb9e4 | 163 |
| expr_327 | ExprNode | (unique, 0x284300, 8) (unique, 0x1000099f, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7eb9e8 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5360, 4), (const, 0x3f000000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7eb9e8 | 165 |
| expr_331 | ExprNode | (register, 0x52a0, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7eb9ec | 166 |
| expr_333 | ExprNode | (register, 0x5200, 4) (unique, 0x100000f6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7eb9ec | 167 |
| expr_335 | ExprNode | (unique, 0x100000f6, 4) (register, 0x4020, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7eb9f8 | 168 |
| expr_337 | ExprNode | (unique, 0x177b00, 1) (register, 0x52a0, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x7eb9f8 | 169 |
| expr_339 | ExprNode | None (ram, 0x7eb9fc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7eb9f8 | 170 |
| expr_341 | ExprNode | (register, 0x52a0, 4) (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7eb9fc | 171 |
| expr_343 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x7eba0c | 172 |
| expr_345 | ExprNode | (unique, 0x10000deb, 4) (const, 0xa9, 4), (register, 0x52a0, 4), (const, 0x3f... | — | — |
| stmt_346 | StmtNode | assignment | 0x7eba0c | 173 |
| expr_347 | ExprNode | (register, 0x52a0, 4) (unique, 0x10000deb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eba1c | 174 |
| expr_349 | ExprNode | (register, 0x5220, 4) (unique, 0x100000fa, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7eba1c | 175 |
| expr_351 | ExprNode | (unique, 0x100000fa, 4) (register, 0x4028, 1) | — | — |
| stmt_352 | StmtNode | store | 0x7eba20 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7eba20 | 177 |
| expr_355 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x289, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7eba20 | 178 |
| expr_357 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x289, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eba20 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x289, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eba20 | 180 |
| expr_361 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x289, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7eba20 | 181 |
| expr_363 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x289, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eba20 | 182 |
| expr_365 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x289, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7eba20 | 183 |
| expr_367 | ExprNode | (unique, 0x10000227, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eba20 | 184 |
| expr_369 | ExprNode | (unique, 0x1000060f, 8) (unique, 0x10000227, 8), (const, 0x12000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7eba20 | 185 |
| expr_371 | ExprNode | (unique, 0x100009af, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7eba20 | 186 |
| expr_373 | ExprNode | (unique, 0x100009b7, 8) (unique, 0x100009af, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eba20 | 187 |
| expr_375 | ExprNode | (unique, 0x100009bf, 8) (unique, 0x1000060f, 8), (unique, 0x100009b7, 8), (co... | — | — |
| stmt_376 | StmtNode | assignment | 0x7eba20 | 188 |
| expr_377 | ExprNode | (unique, 0x284300, 8) (unique, 0x100009bf, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eba24 | 189 |
| expr_379 | ExprNode | (register, 0x5260, 4) (const, 0x3f800000, 4), (register, 0x52a0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eba28 | 190 |
| expr_381 | ExprNode | (register, 0x50e0, 4) (unique, 0x100000ee, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eba28 | 191 |
| expr_383 | ExprNode | (unique, 0x100000ee, 4) (register, 0x4010, 1) | — | — |
| stmt_384 | StmtNode | store | 0x7eba2c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52e0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eba2c | 193 |
| expr_387 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x297, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7eba2c | 194 |
| expr_389 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x297, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7eba2c | 195 |
| expr_391 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x297, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eba2c | 196 |
| expr_393 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x297, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7eba2c | 197 |
| expr_395 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x297, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eba2c | 198 |
| expr_397 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x297, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7eba2c | 199 |
| expr_399 | ExprNode | (unique, 0x100002b7, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7eba2c | 200 |
| expr_401 | ExprNode | (unique, 0x10000627, 8) (unique, 0x100002b7, 8), (const, 0x12000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eba2c | 201 |
| expr_403 | ExprNode | (unique, 0x100009cf, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7eba2c | 202 |
| expr_405 | ExprNode | (unique, 0x100009d7, 8) (unique, 0x100009cf, 8), (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7eba2c | 203 |
| expr_407 | ExprNode | (unique, 0x100009df, 8) (unique, 0x10000627, 8), (unique, 0x100009d7, 8), (co... | — | — |
| stmt_408 | StmtNode | assignment | 0x7eba2c | 204 |
| expr_409 | ExprNode | (unique, 0x284300, 8) (unique, 0x100009df, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7eba30 | 205 |
| expr_411 | ExprNode | (register, 0x52e0, 4) (register, 0x5260, 4), (register, 0x50a0, 4) | — | — |
| stmt_412 | StmtNode | store | 0x7eba34 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eba34 | 207 |
| expr_415 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x29f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eba34 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x29f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eba34 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x29f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7eba34 | 210 |
| expr_421 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x29f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7eba34 | 211 |
| expr_423 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x29f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7eba34 | 212 |
| expr_425 | ExprNode | (ram, 0xe2070c, 4) (ram, 0xe2070c, 4), (const, 0x29f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7eba34 | 213 |
| expr_427 | ExprNode | (unique, 0x10000347, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7eba34 | 214 |
| expr_429 | ExprNode | (unique, 0x1000063f, 8) (unique, 0x10000347, 8), (const, 0x12000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7eba34 | 215 |
| expr_431 | ExprNode | (unique, 0x100009ef, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7eba34 | 216 |
| expr_433 | ExprNode | (unique, 0x100009f7, 8) (unique, 0x100009ef, 8), (const, 0x3, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7eba34 | 217 |
| expr_435 | ExprNode | (unique, 0x100009ff, 8) (unique, 0x1000063f, 8), (unique, 0x100009f7, 8), (co... | — | — |
| stmt_436 | StmtNode | assignment | 0x7eba34 | 218 |
| expr_437 | ExprNode | (unique, 0x284300, 8) (unique, 0x100009ff, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7eba38 | 219 |
| expr_439 | ExprNode | (register, 0x5280, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7eba3c | 220 |
| expr_441 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5220, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7eba44 | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x52a0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7eba44 | 222 |
| expr_445 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7eba48 | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x52a0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7eba48 | 224 |
| expr_449 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7eba4c | 225 |
| expr_451 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x52a0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7eba4c | 226 |
| expr_453 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7eba50 | 227 |
| expr_455 | ExprNode | (register, 0x52a0, 4) (register, 0x5340, 4), (register, 0x5320, 4) | — | — |
| stmt_456 | StmtNode | store | 0x7eba6c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7eba6c | 229 |
| expr_459 | ExprNode | (ram, 0xe20710, 4) (ram, 0xe20710, 4), (const, 0x2c0, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7eba6c | 230 |
| expr_461 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x2c0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7eba6c | 231 |
| expr_463 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x2c0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7eba6c | 232 |
| expr_465 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x2c0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7eba6c | 233 |
| expr_467 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x2c0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7eba6c | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eb840 | (ram, 0xe2070c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2070c, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7eb844 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((stack, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (stack, 0x0, 4) | inferred |
| 2 | 0x7eb844 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x69, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x69, 4) | inferred |
| 3 | 0x7eb844 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x69, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x69, 4) | inferred |
| 4 | 0x7eb844 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x69, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x69, 4) | inferred |
| 5 | 0x7eb844 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x69, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x69, 4) | inferred |
| 6 | 0x7eb844 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x69, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x69, 4) | inferred |
| 7 | 0x7eb844 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x69, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x69, 4) | inferred |
| 8 | 0x7eb850 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((stack, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (stack, 0x0, 4) | inferred |
| 9 | 0x7eb850 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x71, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x71, 4) | inferred |
| 10 | 0x7eb850 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x71, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x71, 4) | inferred |
| 11 | 0x7eb850 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x71, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x71, 4) | inferred |
| 12 | 0x7eb850 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x71, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x71, 4) | inferred |
| 13 | 0x7eb850 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x71, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x71, 4) | inferred |
| 14 | 0x7eb850 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x71, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x71, 4) | inferred |
| 15 | 0x7eb850 | (unique, 0x10000dc7, 4) = copy((ram, 0xdc7ef4, 4)) | (unique, 0x10000dc7, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 16 | 0x7eb850 | (unique, 0x10000dcb, 4) = copy((ram, 0xdc7ef8, 4)) | (unique, 0x10000dcb, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 17 | 0x7eb854 | (register, 0x5040, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x7eb858 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x7eb85c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7eb860 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7eb864 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x7eb868 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x7eb868 | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x7eb86c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x7eb86c | (register, 0x5220, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x7eb870 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x7eb870 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x7eb874 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 29 | 0x7eb878 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x7eb878 | (register, 0x5240, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x7eb87c | if ((register, 0x100, 1)) goto (ram, 0x7eb898, 1) |  | (ram, 0x7eb898, 1), (register, 0x100, 1) | inferred |
| 32 | 0x7eb880 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5240, 4) | inferred |
| 33 | 0x7eb884 | if ((register, 0x100, 1)) goto (ram, 0x7eb898, 1) |  | (ram, 0x7eb898, 1), (register, 0x100, 1) | inferred |
| 34 | 0x7eb888 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5200, 4) | inferred |
| 35 | 0x7eb88c | if ((register, 0x100, 1)) goto (ram, 0x7eb898, 1) |  | (ram, 0x7eb898, 1), (register, 0x100, 1) | inferred |
| 36 | 0x7eb890 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5220, 4) | inferred |
| 37 | 0x7eb894 | if ((register, 0x100, 1)) goto (ram, 0x7ebd34, 1) |  | (ram, 0x7ebd34, 1), (register, 0x100, 1) | inferred |
| 38 | 0x7eb894 | (unique, 0x10000dd7, 4) = copy((ram, 0xe20710, 4)) | (unique, 0x10000dd7, 4) | (ram, 0xe20710, 4) | inferred |
| 39 | 0x7eb898 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x7eb898 | (register, 0x5280, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x7eb89c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x7eb89c | (register, 0x52a0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x7eb8a0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x7eb8a0 | (register, 0x5260, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x7eb8a4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5280, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5280, 4) | inferred |
| 46 | 0x7eb8a8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x7eb8a8 | (register, 0x52e0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x7eb8ac | if ((register, 0x100, 1)) goto (ram, 0x7eb8c8, 1) |  | (ram, 0x7eb8c8, 1), (register, 0x100, 1) | inferred |
| 49 | 0x7eb8b0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x52e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x52e0, 4) | inferred |
| 50 | 0x7eb8b4 | if ((register, 0x100, 1)) goto (ram, 0x7eb8c8, 1) |  | (ram, 0x7eb8c8, 1), (register, 0x100, 1) | inferred |
| 51 | 0x7eb8b8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x52a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x52a0, 4) | inferred |
| 52 | 0x7eb8bc | if ((register, 0x100, 1)) goto (ram, 0x7eb8c8, 1) |  | (ram, 0x7eb8c8, 1), (register, 0x100, 1) | inferred |
| 53 | 0x7eb8c0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5260, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5260, 4) | inferred |
| 54 | 0x7eb8c4 | if ((register, 0x100, 1)) goto (ram, 0x7ebd34, 1) |  | (ram, 0x7ebd34, 1), (register, 0x100, 1) | inferred |
| 55 | 0x7eb8c4 | (unique, 0x10000ddb, 4) = copy((ram, 0xe20710, 4)) | (unique, 0x10000ddb, 4) | (ram, 0xe20710, 4) | inferred |
| 56 | 0x7eb8d4 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 57 | 0x7eb8dc | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 58 | 0x7eb8dc | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb8f8, 1) |  | (ram, 0x7eb8f8, 1), (unique, 0x2b00, 1) | inferred |
| 59 | 0x7eb8e4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5240, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5240, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x7eb8e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb8f8, 1) |  | (ram, 0x7eb8f8, 1), (unique, 0x2b00, 1) | inferred |
| 61 | 0x7eb8ec | (unique, 0x2b00, 1) = float_lessequal((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 62 | 0x7eb8ec | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb8f8, 1) |  | (ram, 0x7eb8f8, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x7eb8f4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 64 | 0x7eb8f4 | if ((unique, 0x2800, 1)) goto (ram, 0x7ebd34, 1) |  | (ram, 0x7ebd34, 1), (unique, 0x2800, 1) | inferred |
| 65 | 0x7eb8f4 | (unique, 0x10000ddf, 4) = copy((ram, 0xe20710, 4)) | (unique, 0x10000ddf, 4) | (ram, 0xe20710, 4) | inferred |
| 66 | 0x7eb8fc | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 67 | 0x7eb904 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5280, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x5280, 4), (register, 0x5080, 4) | inferred |
| 68 | 0x7eb904 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb920, 1) |  | (ram, 0x7eb920, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x7eb90c | (unique, 0x2b00, 1) = float_lessequal((register, 0x52e0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x52e0, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x7eb90c | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb920, 1) |  | (ram, 0x7eb920, 1), (unique, 0x2b00, 1) | inferred |
| 71 | 0x7eb914 | (unique, 0x2b00, 1) = float_lessequal((register, 0x52a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x52a0, 4), (register, 0x5080, 4) | inferred |
| 72 | 0x7eb914 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb920, 1) |  | (ram, 0x7eb920, 1), (unique, 0x2b00, 1) | inferred |
| 73 | 0x7eb91c | (unique, 0x2800, 1) = float_lessequal((register, 0x5260, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5260, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x7eb91c | if ((unique, 0x2800, 1)) goto (ram, 0x7ebd34, 1) |  | (ram, 0x7ebd34, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x7eb91c | (unique, 0x10000de3, 4) = copy((ram, 0xe20710, 4)) | (unique, 0x10000de3, 4) | (ram, 0xe20710, 4) | inferred |
| 76 | 0x7eb938 | (register, 0x50a0, 4) = int2float((unique, 0x100000f2, 4)) | (register, 0x50a0, 4) | (unique, 0x100000f2, 4) | inferred |
| 77 | 0x7eb938 | (unique, 0x100000f2, 4) = int_zext((register, 0x4018, 1)) | (unique, 0x100000f2, 4) | (register, 0x4018, 1) | inferred |
| 78 | 0x7eb948 | (register, 0x4058, 8) = int_sext((ram, 0xe20710, 4)) | (register, 0x4058, 8) | (ram, 0xe20710, 4) | inferred |
| 79 | 0x7eb950 | (unique, 0x24300, 4) = int_and((unique, 0x100000ae, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x100000ae, 4), (const, 0xff, 4) | inferred |
| 80 | 0x7eb950 | (unique, 0x100000ae, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ae, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7eb970 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 82 | 0x7eb970 | (register, 0x5080, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5080, 4) | (unique, 0x2b9700, 8) | inferred |
| 83 | 0x7eb978 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 84 | 0x7eb978 | (unique, 0x10000597, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x12000, 8)) | (unique, 0x10000597, 8) | (unique, 0x10000167, 8), (const, 0x12000, 8) | inferred |
| 85 | 0x7eb978 | (unique, 0x1000093f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1000093f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 86 | 0x7eb978 | (unique, 0x23a00, 8) = ptradd((unique, 0x10000597, 8), (unique, 0x1000093f, 8), (const, 0x1c, 8)) | (unique, 0x23a00, 8) | (unique, 0x10000597, 8), (unique, 0x1000093f, 8), (const, 0x1c, 8) | inferred |
| 87 | 0x7eb980 | *((unique, 0x10000d67, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d67, 8), (register, 0x5200, 4) | exact |
| 88 | 0x7eb980 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1f8, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1f8, 4) | inferred |
| 89 | 0x7eb980 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f8, 4) | inferred |
| 90 | 0x7eb980 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f8, 4) | inferred |
| 91 | 0x7eb980 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1f8, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1f8, 4) | inferred |
| 92 | 0x7eb980 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1f8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1f8, 4) | inferred |
| 93 | 0x7eb980 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1f8, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1f8, 4) | inferred |
| 94 | 0x7eb980 | (unique, 0x10000d67, 8) = ptrsub((unique, 0x23a00, 8), (const, 0x0, 8)) | (unique, 0x10000d67, 8) | (unique, 0x23a00, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7eb984 | *((unique, 0x10000d6f, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d6f, 8), (register, 0x5220, 4) | exact |
| 96 | 0x7eb984 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x1fb, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x1fb, 4) | inferred |
| 97 | 0x7eb984 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1fb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1fb, 4) | inferred |
| 98 | 0x7eb984 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1fb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1fb, 4) | inferred |
| 99 | 0x7eb984 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x1fb, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x1fb, 4) | inferred |
| 100 | 0x7eb984 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x1fb, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x1fb, 4) | inferred |
| 101 | 0x7eb984 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x1fb, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x1fb, 4) | inferred |
| 102 | 0x7eb984 | (unique, 0x10000217, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000217, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 103 | 0x7eb984 | (unique, 0x100005af, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x12000, 8)) | (unique, 0x100005af, 8) | (unique, 0x10000217, 8), (const, 0x12000, 8) | inferred |
| 104 | 0x7eb984 | (unique, 0x1000094f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1000094f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 105 | 0x7eb984 | (unique, 0x10000957, 8) = (unique, 0x1000094f, 8) + (const, 0x1, 8) | (unique, 0x10000957, 8) | (unique, 0x1000094f, 8), (const, 0x1, 8) | exact |
| 106 | 0x7eb984 | (unique, 0x284300, 8) = ptradd((unique, 0x100005af, 8), (unique, 0x10000957, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x100005af, 8), (unique, 0x10000957, 8), (const, 0x1c, 8) | inferred |
| 107 | 0x7eb984 | (unique, 0x10000d6f, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d6f, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7eb990 | *((unique, 0x10000d77, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d77, 8), (register, 0x5240, 4) | exact |
| 109 | 0x7eb990 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x205, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x205, 4) | inferred |
| 110 | 0x7eb990 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x205, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x205, 4) | inferred |
| 111 | 0x7eb990 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x205, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x205, 4) | inferred |
| 112 | 0x7eb990 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x205, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x205, 4) | inferred |
| 113 | 0x7eb990 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x205, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x205, 4) | inferred |
| 114 | 0x7eb990 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x205, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x205, 4) | inferred |
| 115 | 0x7eb990 | (unique, 0x100002a7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002a7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 116 | 0x7eb990 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x12000, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100002a7, 8), (const, 0x12000, 8) | inferred |
| 117 | 0x7eb990 | (unique, 0x10000967, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000967, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 118 | 0x7eb990 | (unique, 0x1000096f, 8) = (unique, 0x10000967, 8) + (const, 0x2, 8) | (unique, 0x1000096f, 8) | (unique, 0x10000967, 8), (const, 0x2, 8) | exact |
| 119 | 0x7eb990 | (unique, 0x284300, 8) = ptradd((unique, 0x100005c7, 8), (unique, 0x1000096f, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x100005c7, 8), (unique, 0x1000096f, 8), (const, 0x1c, 8) | inferred |
| 120 | 0x7eb990 | (unique, 0x10000d77, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d77, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7eb994 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 122 | 0x7eb994 | (register, 0x5340, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5340, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 123 | 0x7eb998 | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 124 | 0x7eb998 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 125 | 0x7eb998 | (register, 0x5320, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5320, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 126 | 0x7eb99c | (register, 0x5220, 4) = float_sub((unique, 0x10000dcb, 4), (unique, 0x10000dc7, 4)) | (register, 0x5220, 4) | (unique, 0x10000dcb, 4), (unique, 0x10000dc7, 4) | inferred |
| 127 | 0x7eb9a0 | (register, 0x5240, 4) = float_add((unique, 0x10000dcb, 4), (unique, 0x10000dc7, 4)) | (register, 0x5240, 4) | (unique, 0x10000dcb, 4), (unique, 0x10000dc7, 4) | inferred |
| 128 | 0x7eb9a4 | (register, 0x52c0, 4) = float_add((unique, 0x10000dcb, 4), (unique, 0x10000dcb, 4)) | (register, 0x52c0, 4) | (unique, 0x10000dcb, 4), (unique, 0x10000dcb, 4) | inferred |
| 129 | 0x7eb9a8 | (register, 0x50c0, 4) = int2float((unique, 0x100000ea, 4)) | (register, 0x50c0, 4) | (unique, 0x100000ea, 4) | inferred |
| 130 | 0x7eb9a8 | (unique, 0x100000ea, 4) = int_zext((register, 0x4008, 1)) | (unique, 0x100000ea, 4) | (register, 0x4008, 1) | inferred |
| 131 | 0x7eb9b4 | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (unique, 0x10000dc7, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x10000dc7, 4) | inferred |
| 132 | 0x7eb9b8 | (register, 0x5360, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5360, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 133 | 0x7eb9c4 | (register, 0x5300, 4) = float_div((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x5300, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 134 | 0x7eb9c8 | (register, 0x5220, 4) = float_div((register, 0x52c0, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x52c0, 4), (register, 0x5220, 4) | inferred |
| 135 | 0x7eb9d0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x7eb9d0 | (register, 0x5360, 4) = float_add((register, 0x5360, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x5360, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x7eb9d8 | (unique, 0x190f00, 4) = float_mult((register, 0x5300, 4), (register, 0x5340, 4)) | (unique, 0x190f00, 4) | (register, 0x5300, 4), (register, 0x5340, 4) | inferred |
| 138 | 0x7eb9d8 | (register, 0x5340, 4) = float_sub((register, 0x5220, 4), (unique, 0x190f00, 4)) | (register, 0x5340, 4) | (register, 0x5220, 4), (unique, 0x190f00, 4) | inferred |
| 139 | 0x7eb9e0 | *((unique, 0x10000d7f, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d7f, 8), (register, 0x50e0, 4) | exact |
| 140 | 0x7eb9e0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x253, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x253, 4) | inferred |
| 141 | 0x7eb9e0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x253, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x253, 4) | inferred |
| 142 | 0x7eb9e0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x253, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x253, 4) | inferred |
| 143 | 0x7eb9e0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x253, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x253, 4) | inferred |
| 144 | 0x7eb9e0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x253, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x253, 4) | inferred |
| 145 | 0x7eb9e0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x253, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x253, 4) | inferred |
| 146 | 0x7eb9e0 | (unique, 0x10000337, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000337, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 147 | 0x7eb9e0 | (unique, 0x100005df, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x12000, 8)) | (unique, 0x100005df, 8) | (unique, 0x10000337, 8), (const, 0x12000, 8) | inferred |
| 148 | 0x7eb9e0 | (unique, 0x1000097f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1000097f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 149 | 0x7eb9e0 | (unique, 0x10000987, 8) = (unique, 0x1000097f, 8) + (const, 0x3, 8) | (unique, 0x10000987, 8) | (unique, 0x1000097f, 8), (const, 0x3, 8) | exact |
| 150 | 0x7eb9e0 | (unique, 0x284300, 8) = ptradd((unique, 0x100005df, 8), (unique, 0x10000987, 8), (const, 0x1c, 8)) | (unique, 0x284300, 8) | (unique, 0x100005df, 8), (unique, 0x10000987, 8), (const, 0x1c, 8) | inferred |
| 151 | 0x7eb9e0 | (unique, 0x10000d7f, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000d7f, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7eb9e4 | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 153 | 0x7eb9e4 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x256, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x256, 4) | inferred |
| 154 | 0x7eb9e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x256, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x256, 4) | inferred |
| 155 | 0x7eb9e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x256, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x256, 4) | inferred |
| 156 | 0x7eb9e4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x256, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x256, 4) | inferred |
| 157 | 0x7eb9e4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x256, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x256, 4) | inferred |
| 158 | 0x7eb9e4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x256, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x256, 4) | inferred |
| 159 | 0x7eb9e4 | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 160 | 0x7eb9e4 | (unique, 0x100005f7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x12000, 8)) | (unique, 0x100005f7, 8) | (unique, 0x10000197, 8), (const, 0x12000, 8) | inferred |
| 161 | 0x7eb9e4 | (unique, 0x10000997, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000997, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 162 | 0x7eb9e4 | (unique, 0x1000099f, 8) = ptradd((unique, 0x100005f7, 8), (unique, 0x10000997, 8), (const, 0x1c, 8)) | (unique, 0x1000099f, 8) | (unique, 0x100005f7, 8), (unique, 0x10000997, 8), (const, 0x1c, 8) | inferred |
| 163 | 0x7eb9e4 | (unique, 0x284300, 8) = ptrsub((unique, 0x1000099f, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000099f, 8), (const, 0x4, 8) | inferred |
| 164 | 0x7eb9e8 | (unique, 0x176400, 4) = float_mult((register, 0x5360, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5360, 4), (const, 0x3f000000, 4) | inferred |
| 165 | 0x7eb9e8 | (register, 0x52a0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x52a0, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 166 | 0x7eb9ec | (register, 0x5200, 4) = int2float((unique, 0x100000f6, 4)) | (register, 0x5200, 4) | (unique, 0x100000f6, 4) | inferred |
| 167 | 0x7eb9ec | (unique, 0x100000f6, 4) = int_zext((register, 0x4020, 1)) | (unique, 0x100000f6, 4) | (register, 0x4020, 1) | inferred |
| 168 | 0x7eb9f8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x52a0, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x52a0, 4), (const, 0x0, 4) | inferred |
| 169 | 0x7eb9f8 | if ((unique, 0x177b00, 1)) goto (ram, 0x7eb9fc, 1) |  | (ram, 0x7eb9fc, 1), (unique, 0x177b00, 1) | inferred |
| 170 | 0x7eb9f8 | (register, 0x52a0, 4) = copy((const, 0x0, 4)) | (register, 0x52a0, 4) | (const, 0x0, 4) | inferred |
| 171 | 0x7eb9fc | (register, 0x52a0, 4) = phi((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 172 | 0x7eba0c | (unique, 0x10000deb, 4) = (const, 0xa9, 4)((register, 0x52a0, 4), (const, 0x3f800000, 4)) | (unique, 0x10000deb, 4) | (const, 0xa9, 4), (register, 0x52a0, 4), (const, 0x3f800000, 4) | inferred |
| 173 | 0x7eba0c | (register, 0x52a0, 4) = cast((unique, 0x10000deb, 4)) | (register, 0x52a0, 4) | (unique, 0x10000deb, 4) | inferred |
| 174 | 0x7eba1c | (register, 0x5220, 4) = int2float((unique, 0x100000fa, 4)) | (register, 0x5220, 4) | (unique, 0x100000fa, 4) | inferred |
| 175 | 0x7eba1c | (unique, 0x100000fa, 4) = int_zext((register, 0x4028, 1)) | (unique, 0x100000fa, 4) | (register, 0x4028, 1) | inferred |
| 176 | 0x7eba20 | *((unique, 0x284300, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4) | exact |
| 177 | 0x7eba20 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x289, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x289, 4) | inferred |
| 178 | 0x7eba20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x289, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x289, 4) | inferred |
| 179 | 0x7eba20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x289, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x289, 4) | inferred |
| 180 | 0x7eba20 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x289, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x289, 4) | inferred |
| 181 | 0x7eba20 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x289, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x289, 4) | inferred |
| 182 | 0x7eba20 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x289, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x289, 4) | inferred |
| 183 | 0x7eba20 | (unique, 0x10000227, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000227, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 184 | 0x7eba20 | (unique, 0x1000060f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x12000, 8)) | (unique, 0x1000060f, 8) | (unique, 0x10000227, 8), (const, 0x12000, 8) | inferred |
| 185 | 0x7eba20 | (unique, 0x100009af, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100009af, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 186 | 0x7eba20 | (unique, 0x100009b7, 8) = (unique, 0x100009af, 8) + (const, 0x1, 8) | (unique, 0x100009b7, 8) | (unique, 0x100009af, 8), (const, 0x1, 8) | exact |
| 187 | 0x7eba20 | (unique, 0x100009bf, 8) = ptradd((unique, 0x1000060f, 8), (unique, 0x100009b7, 8), (const, 0x1c, 8)) | (unique, 0x100009bf, 8) | (unique, 0x1000060f, 8), (unique, 0x100009b7, 8), (const, 0x1c, 8) | inferred |
| 188 | 0x7eba20 | (unique, 0x284300, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100009bf, 8), (const, 0x4, 8) | inferred |
| 189 | 0x7eba24 | (register, 0x5260, 4) = float_sub((const, 0x3f800000, 4), (register, 0x52a0, 4)) | (register, 0x5260, 4) | (const, 0x3f800000, 4), (register, 0x52a0, 4) | inferred |
| 190 | 0x7eba28 | (register, 0x50e0, 4) = int2float((unique, 0x100000ee, 4)) | (register, 0x50e0, 4) | (unique, 0x100000ee, 4) | inferred |
| 191 | 0x7eba28 | (unique, 0x100000ee, 4) = int_zext((register, 0x4010, 1)) | (unique, 0x100000ee, 4) | (register, 0x4010, 1) | inferred |
| 192 | 0x7eba2c | *((unique, 0x284300, 8)) = (register, 0x52e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52e0, 4) | exact |
| 193 | 0x7eba2c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x297, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x297, 4) | inferred |
| 194 | 0x7eba2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x297, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x297, 4) | inferred |
| 195 | 0x7eba2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x297, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x297, 4) | inferred |
| 196 | 0x7eba2c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x297, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x297, 4) | inferred |
| 197 | 0x7eba2c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x297, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x297, 4) | inferred |
| 198 | 0x7eba2c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x297, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x297, 4) | inferred |
| 199 | 0x7eba2c | (unique, 0x100002b7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002b7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 200 | 0x7eba2c | (unique, 0x10000627, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x12000, 8)) | (unique, 0x10000627, 8) | (unique, 0x100002b7, 8), (const, 0x12000, 8) | inferred |
| 201 | 0x7eba2c | (unique, 0x100009cf, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100009cf, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 202 | 0x7eba2c | (unique, 0x100009d7, 8) = (unique, 0x100009cf, 8) + (const, 0x2, 8) | (unique, 0x100009d7, 8) | (unique, 0x100009cf, 8), (const, 0x2, 8) | exact |
| 203 | 0x7eba2c | (unique, 0x100009df, 8) = ptradd((unique, 0x10000627, 8), (unique, 0x100009d7, 8), (const, 0x1c, 8)) | (unique, 0x100009df, 8) | (unique, 0x10000627, 8), (unique, 0x100009d7, 8), (const, 0x1c, 8) | inferred |
| 204 | 0x7eba2c | (unique, 0x284300, 8) = ptrsub((unique, 0x100009df, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100009df, 8), (const, 0x4, 8) | inferred |
| 205 | 0x7eba30 | (register, 0x52e0, 4) = float_mult((register, 0x5260, 4), (register, 0x50a0, 4)) | (register, 0x52e0, 4) | (register, 0x5260, 4), (register, 0x50a0, 4) | inferred |
| 206 | 0x7eba34 | *((unique, 0x284300, 8)) = (register, 0x5280, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5280, 4) | exact |
| 207 | 0x7eba34 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x29f, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x29f, 4) | inferred |
| 208 | 0x7eba34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29f, 4) | inferred |
| 209 | 0x7eba34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29f, 4) | inferred |
| 210 | 0x7eba34 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x29f, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x29f, 4) | inferred |
| 211 | 0x7eba34 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x29f, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x29f, 4) | inferred |
| 212 | 0x7eba34 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x29f, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x29f, 4) | inferred |
| 213 | 0x7eba34 | (unique, 0x10000347, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000347, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 214 | 0x7eba34 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x12000, 8)) | (unique, 0x1000063f, 8) | (unique, 0x10000347, 8), (const, 0x12000, 8) | inferred |
| 215 | 0x7eba34 | (unique, 0x100009ef, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100009ef, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 216 | 0x7eba34 | (unique, 0x100009f7, 8) = (unique, 0x100009ef, 8) + (const, 0x3, 8) | (unique, 0x100009f7, 8) | (unique, 0x100009ef, 8), (const, 0x3, 8) | exact |
| 217 | 0x7eba34 | (unique, 0x100009ff, 8) = ptradd((unique, 0x1000063f, 8), (unique, 0x100009f7, 8), (const, 0x1c, 8)) | (unique, 0x100009ff, 8) | (unique, 0x1000063f, 8), (unique, 0x100009f7, 8), (const, 0x1c, 8) | inferred |
| 218 | 0x7eba34 | (unique, 0x284300, 8) = ptrsub((unique, 0x100009ff, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100009ff, 8), (const, 0x4, 8) | inferred |
| 219 | 0x7eba38 | (register, 0x5280, 4) = float_mult((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 220 | 0x7eba3c | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5220, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 221 | 0x7eba44 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x52a0, 4) | inferred |
| 222 | 0x7eba44 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x7eba48 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x52a0, 4) | inferred |
| 224 | 0x7eba48 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x7eba4c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x52a0, 4) | inferred |
| 226 | 0x7eba4c | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 227 | 0x7eba50 | (register, 0x52a0, 4) = float_div((register, 0x5340, 4), (register, 0x5320, 4)) | (register, 0x52a0, 4) | (register, 0x5340, 4), (register, 0x5320, 4) | inferred |
| 228 | 0x7eba6c | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 229 | 0x7eba6c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x2c0, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x2c0, 4) | inferred |
| 230 | 0x7eba6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2c0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2c0, 4) | inferred |
| 231 | 0x7eba6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2c0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2c0, 4) | inferred |
| 232 | 0x7eba6c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2c0, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2c0, 4) | inferred |
| 233 | 0x7eba6c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2c0, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2c0, 4) | inferred |
| 234 | 0x7eba6c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2c0, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2c0, 4) | inferred |
| 235 | 0x7eba6c | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 236 | 0x7eba6c | (unique, 0x10000657, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x12000, 8)) | (unique, 0x10000657, 8) | (unique, 0x100001a7, 8), (const, 0x12000, 8) | inferred |
| 237 | 0x7eba6c | (unique, 0x10000a0f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000a0f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 238 | 0x7eba6c | (unique, 0x10000a17, 8) = ptradd((unique, 0x10000657, 8), (unique, 0x10000a0f, 8), (const, 0x1c, 8)) | (unique, 0x10000a17, 8) | (unique, 0x10000657, 8), (unique, 0x10000a0f, 8), (const, 0x1c, 8) | inferred |
| 239 | 0x7eba6c | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a17, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a17, 8), (const, 0x8, 8) | inferred |
| 240 | 0x7eba8c | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 241 | 0x7eba8c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x2d6, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x2d6, 4) | inferred |
| 242 | 0x7eba8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2d6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2d6, 4) | inferred |
| 243 | 0x7eba8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2d6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2d6, 4) | inferred |
| 244 | 0x7eba8c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2d6, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2d6, 4) | inferred |
| 245 | 0x7eba8c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2d6, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2d6, 4) | inferred |
| 246 | 0x7eba8c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2d6, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2d6, 4) | inferred |
| 247 | 0x7eba8c | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 248 | 0x7eba8c | (unique, 0x1000066f, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x12000, 8)) | (unique, 0x1000066f, 8) | (unique, 0x100001b7, 8), (const, 0x12000, 8) | inferred |
| 249 | 0x7eba8c | (unique, 0x10000a27, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000a27, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 250 | 0x7eba8c | (unique, 0x10000a2f, 8) = ptradd((unique, 0x1000066f, 8), (unique, 0x10000a27, 8), (const, 0x1c, 8)) | (unique, 0x10000a2f, 8) | (unique, 0x1000066f, 8), (unique, 0x10000a27, 8), (const, 0x1c, 8) | inferred |
| 251 | 0x7eba8c | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a2f, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a2f, 8), (const, 0xc, 8) | inferred |
| 252 | 0x7eba90 | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 253 | 0x7eba90 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x2d9, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x2d9, 4) | inferred |
| 254 | 0x7eba90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2d9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2d9, 4) | inferred |
| 255 | 0x7eba90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2d9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2d9, 4) | inferred |
| 256 | 0x7eba90 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2d9, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2d9, 4) | inferred |
| 257 | 0x7eba90 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2d9, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2d9, 4) | inferred |
| 258 | 0x7eba90 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2d9, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2d9, 4) | inferred |
| 259 | 0x7eba90 | (unique, 0x10000237, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000237, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 260 | 0x7eba90 | (unique, 0x10000687, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x12000, 8)) | (unique, 0x10000687, 8) | (unique, 0x10000237, 8), (const, 0x12000, 8) | inferred |
| 261 | 0x7eba90 | (unique, 0x10000a3f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000a3f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 262 | 0x7eba90 | (unique, 0x10000a47, 8) = (unique, 0x10000a3f, 8) + (const, 0x1, 8) | (unique, 0x10000a47, 8) | (unique, 0x10000a3f, 8), (const, 0x1, 8) | exact |
| 263 | 0x7eba90 | (unique, 0x10000a4f, 8) = ptradd((unique, 0x10000687, 8), (unique, 0x10000a47, 8), (const, 0x1c, 8)) | (unique, 0x10000a4f, 8) | (unique, 0x10000687, 8), (unique, 0x10000a47, 8), (const, 0x1c, 8) | inferred |
| 264 | 0x7eba90 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a4f, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a4f, 8), (const, 0x8, 8) | inferred |
| 265 | 0x7eba94 | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 266 | 0x7eba94 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x2dc, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x2dc, 4) | inferred |
| 267 | 0x7eba94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2dc, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2dc, 4) | inferred |
| 268 | 0x7eba94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2dc, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2dc, 4) | inferred |
| 269 | 0x7eba94 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2dc, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2dc, 4) | inferred |
| 270 | 0x7eba94 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2dc, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2dc, 4) | inferred |
| 271 | 0x7eba94 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2dc, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2dc, 4) | inferred |
| 272 | 0x7eba94 | (unique, 0x10000247, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000247, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 273 | 0x7eba94 | (unique, 0x1000069f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x12000, 8)) | (unique, 0x1000069f, 8) | (unique, 0x10000247, 8), (const, 0x12000, 8) | inferred |
| 274 | 0x7eba94 | (unique, 0x10000a5f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000a5f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 275 | 0x7eba94 | (unique, 0x10000a67, 8) = (unique, 0x10000a5f, 8) + (const, 0x1, 8) | (unique, 0x10000a67, 8) | (unique, 0x10000a5f, 8), (const, 0x1, 8) | exact |
| 276 | 0x7eba94 | (unique, 0x10000a6f, 8) = ptradd((unique, 0x1000069f, 8), (unique, 0x10000a67, 8), (const, 0x1c, 8)) | (unique, 0x10000a6f, 8) | (unique, 0x1000069f, 8), (unique, 0x10000a67, 8), (const, 0x1c, 8) | inferred |
| 277 | 0x7eba94 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a6f, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a6f, 8), (const, 0xc, 8) | inferred |
| 278 | 0x7eba98 | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 279 | 0x7eba98 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x2df, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x2df, 4) | inferred |
| 280 | 0x7eba98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2df, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2df, 4) | inferred |
| 281 | 0x7eba98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2df, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2df, 4) | inferred |
| 282 | 0x7eba98 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2df, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2df, 4) | inferred |
| 283 | 0x7eba98 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2df, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2df, 4) | inferred |
| 284 | 0x7eba98 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2df, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2df, 4) | inferred |
| 285 | 0x7eba98 | (unique, 0x100002c7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002c7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 286 | 0x7eba98 | (unique, 0x100006b7, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x12000, 8)) | (unique, 0x100006b7, 8) | (unique, 0x100002c7, 8), (const, 0x12000, 8) | inferred |
| 287 | 0x7eba98 | (unique, 0x10000a7f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000a7f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 288 | 0x7eba98 | (unique, 0x10000a87, 8) = (unique, 0x10000a7f, 8) + (const, 0x2, 8) | (unique, 0x10000a87, 8) | (unique, 0x10000a7f, 8), (const, 0x2, 8) | exact |
| 289 | 0x7eba98 | (unique, 0x10000a8f, 8) = ptradd((unique, 0x100006b7, 8), (unique, 0x10000a87, 8), (const, 0x1c, 8)) | (unique, 0x10000a8f, 8) | (unique, 0x100006b7, 8), (unique, 0x10000a87, 8), (const, 0x1c, 8) | inferred |
| 290 | 0x7eba98 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000a8f, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000a8f, 8), (const, 0x8, 8) | inferred |
| 291 | 0x7eba9c | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 292 | 0x7eba9c | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x2e2, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x2e2, 4) | inferred |
| 293 | 0x7eba9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e2, 4) | inferred |
| 294 | 0x7eba9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e2, 4) | inferred |
| 295 | 0x7eba9c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2e2, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2e2, 4) | inferred |
| 296 | 0x7eba9c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2e2, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2e2, 4) | inferred |
| 297 | 0x7eba9c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2e2, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2e2, 4) | inferred |
| 298 | 0x7eba9c | (unique, 0x100002d7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100002d7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 299 | 0x7eba9c | (unique, 0x100006cf, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x12000, 8)) | (unique, 0x100006cf, 8) | (unique, 0x100002d7, 8), (const, 0x12000, 8) | inferred |
| 300 | 0x7eba9c | (unique, 0x10000a9f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000a9f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 301 | 0x7eba9c | (unique, 0x10000aa7, 8) = (unique, 0x10000a9f, 8) + (const, 0x2, 8) | (unique, 0x10000aa7, 8) | (unique, 0x10000a9f, 8), (const, 0x2, 8) | exact |
| 302 | 0x7eba9c | (unique, 0x10000aaf, 8) = ptradd((unique, 0x100006cf, 8), (unique, 0x10000aa7, 8), (const, 0x1c, 8)) | (unique, 0x10000aaf, 8) | (unique, 0x100006cf, 8), (unique, 0x10000aa7, 8), (const, 0x1c, 8) | inferred |
| 303 | 0x7eba9c | (unique, 0x284300, 8) = ptrsub((unique, 0x10000aaf, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000aaf, 8), (const, 0xc, 8) | inferred |
| 304 | 0x7ebaa0 | *((unique, 0x284300, 8)) = (register, 0x52a0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x52a0, 4) | exact |
| 305 | 0x7ebaa0 | (ram, 0xe20710, 4) = indirect((ram, 0xe20710, 4), (const, 0x2e5, 4)) | (ram, 0xe20710, 4) | (ram, 0xe20710, 4), (const, 0x2e5, 4) | inferred |
| 306 | 0x7ebaa0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e5, 4) | inferred |
| 307 | 0x7ebaa0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e5, 4) | inferred |
| 308 | 0x7ebaa0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2e5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2e5, 4) | inferred |
| 309 | 0x7ebaa0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2e5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2e5, 4) | inferred |
| 310 | 0x7ebaa0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2e5, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2e5, 4) | inferred |
| 311 | 0x7ebaa0 | (unique, 0x10000357, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000357, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 312 | 0x7ebaa0 | (unique, 0x100006e7, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x12000, 8)) | (unique, 0x100006e7, 8) | (unique, 0x10000357, 8), (const, 0x12000, 8) | inferred |
| 313 | 0x7ebaa0 | (unique, 0x10000abf, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000abf, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 314 | 0x7ebaa0 | (unique, 0x10000ac7, 8) = (unique, 0x10000abf, 8) + (const, 0x3, 8) | (unique, 0x10000ac7, 8) | (unique, 0x10000abf, 8), (const, 0x3, 8) | exact |
| 315 | 0x7ebaa0 | (unique, 0x10000acf, 8) = ptradd((unique, 0x100006e7, 8), (unique, 0x10000ac7, 8), (const, 0x1c, 8)) | (unique, 0x10000acf, 8) | (unique, 0x100006e7, 8), (unique, 0x10000ac7, 8), (const, 0x1c, 8) | inferred |
| 316 | 0x7ebaa0 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000acf, 8), (const, 0x8, 8)) | (unique, 0x284300, 8) | (unique, 0x10000acf, 8), (const, 0x8, 8) | inferred |
| 317 | 0x7ebab0 | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 318 | 0x7ebab0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2ef, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2ef, 4) | inferred |
| 319 | 0x7ebab0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2ef, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2ef, 4) | inferred |
| 320 | 0x7ebab0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2ef, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2ef, 4) | inferred |
| 321 | 0x7ebab0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2ef, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2ef, 4) | inferred |
| 322 | 0x7ebab0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x2ef, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x2ef, 4) | inferred |
| 323 | 0x7ebab0 | (unique, 0x10000367, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000367, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 324 | 0x7ebab0 | (unique, 0x100006ff, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x12000, 8)) | (unique, 0x100006ff, 8) | (unique, 0x10000367, 8), (const, 0x12000, 8) | inferred |
| 325 | 0x7ebab0 | (unique, 0x10000adf, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000adf, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 326 | 0x7ebab0 | (unique, 0x10000ae7, 8) = (unique, 0x10000adf, 8) + (const, 0x3, 8) | (unique, 0x10000ae7, 8) | (unique, 0x10000adf, 8), (const, 0x3, 8) | exact |
| 327 | 0x7ebab0 | (unique, 0x10000aef, 8) = ptradd((unique, 0x100006ff, 8), (unique, 0x10000ae7, 8), (const, 0x1c, 8)) | (unique, 0x10000aef, 8) | (unique, 0x100006ff, 8), (unique, 0x10000ae7, 8), (const, 0x1c, 8) | inferred |
| 328 | 0x7ebab0 | (unique, 0x284300, 8) = ptrsub((unique, 0x10000aef, 8), (const, 0xc, 8)) | (unique, 0x284300, 8) | (unique, 0x10000aef, 8), (const, 0xc, 8) | inferred |
| 329 | 0x7ebac0 | (unique, 0x4fd00, 4) = int_mult((ram, 0xe20710, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x6, 4) | inferred |
| 330 | 0x7ebac8 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 331 | 0x7ebac8 | (unique, 0x100003c7, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003c7, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 332 | 0x7ebac8 | (unique, 0x22800, 8) = ptradd((unique, 0x100003c7, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x22800, 8) | (unique, 0x100003c7, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 333 | 0x7ebad0 | (unique, 0x74a00, 2) = int_or((unique, 0x10000126, 2), (const, 0x1, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000126, 2), (const, 0x1, 2) | inferred |
| 334 | 0x7ebad0 | (unique, 0x100000be, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x100000be, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 335 | 0x7ebad4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 336 | 0x7ebad4 | (unique, 0x10000126, 2) = subpiece((unique, 0x100000be, 4), (const, 0x0, 4)) | (unique, 0x10000126, 2) | (unique, 0x100000be, 4), (const, 0x0, 4) | inferred |
| 337 | 0x7ebad4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31c, 4) | inferred |
| 338 | 0x7ebad4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31c, 4) | inferred |
| 339 | 0x7ebad4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x31c, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x31c, 4) | inferred |
| 340 | 0x7ebad4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x31c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x31c, 4) | inferred |
| 341 | 0x7ebad4 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x31c, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x31c, 4) | inferred |
| 342 | 0x7ebad4 | (unique, 0x100003df, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003df, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 343 | 0x7ebad4 | (unique, 0x1000070f, 8) = (unique, 0xb700, 8) + (const, 0x1, 8) | (unique, 0x1000070f, 8) | (unique, 0xb700, 8), (const, 0x1, 8) | exact |
| 344 | 0x7ebad4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003df, 8), (unique, 0x1000070f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003df, 8), (unique, 0x1000070f, 8), (const, 0x2, 8) | inferred |
| 345 | 0x7ebadc | (unique, 0x10000110, 2) = int_or((unique, 0x10000114, 2), (const, 0x3, 2)) | (unique, 0x10000110, 2) | (unique, 0x10000114, 2), (const, 0x3, 2) | inferred |
| 346 | 0x7ebadc | (unique, 0x100000ca, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x100000ca, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 347 | 0x7ebae0 | *((unique, 0xbe00, 8)) = (unique, 0x10000110, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000110, 2) | exact |
| 348 | 0x7ebae0 | (unique, 0x10000114, 2) = subpiece((unique, 0x100000ca, 4), (const, 0x0, 4)) | (unique, 0x10000114, 2) | (unique, 0x100000ca, 4), (const, 0x0, 4) | inferred |
| 349 | 0x7ebae0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x333, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x333, 4) | inferred |
| 350 | 0x7ebae0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x333, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x333, 4) | inferred |
| 351 | 0x7ebae0 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x333, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x333, 4) | inferred |
| 352 | 0x7ebae0 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x333, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x333, 4) | inferred |
| 353 | 0x7ebae0 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x333, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x333, 4) | inferred |
| 354 | 0x7ebae0 | (unique, 0x100003ff, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003ff, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 355 | 0x7ebae0 | (unique, 0x1000071f, 8) = (unique, 0xb700, 8) + (const, 0x3, 8) | (unique, 0x1000071f, 8) | (unique, 0xb700, 8), (const, 0x3, 8) | exact |
| 356 | 0x7ebae0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003ff, 8), (unique, 0x1000071f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ff, 8), (unique, 0x1000071f, 8), (const, 0x2, 8) | inferred |
| 357 | 0x7ebae4 | (unique, 0x4fd00, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 358 | 0x7ebae8 | *((unique, 0x22800, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x74a00, 2) | exact |
| 359 | 0x7ebae8 | (unique, 0x74a00, 2) = subpiece((unique, 0x4fd00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x4fd00, 4), (const, 0x0, 4) | inferred |
| 360 | 0x7ebae8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x338, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x338, 4) | inferred |
| 361 | 0x7ebae8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x338, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x338, 4) | inferred |
| 362 | 0x7ebae8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x338, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x338, 4) | inferred |
| 363 | 0x7ebae8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x338, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x338, 4) | inferred |
| 364 | 0x7ebae8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x338, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x338, 4) | inferred |
| 365 | 0x7ebaec | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 366 | 0x7ebaec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x33b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x33b, 4) | inferred |
| 367 | 0x7ebaec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x33b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x33b, 4) | inferred |
| 368 | 0x7ebaec | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x33b, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x33b, 4) | inferred |
| 369 | 0x7ebaec | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x33b, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x33b, 4) | inferred |
| 370 | 0x7ebaec | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x33b, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x33b, 4) | inferred |
| 371 | 0x7ebaec | (unique, 0x1000040f, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000040f, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 372 | 0x7ebaec | (unique, 0x1000072f, 8) = (unique, 0xb700, 8) + (const, 0x4, 8) | (unique, 0x1000072f, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | exact |
| 373 | 0x7ebaec | (unique, 0xbe00, 8) = ptradd((unique, 0x1000040f, 8), (unique, 0x1000072f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000040f, 8), (unique, 0x1000072f, 8), (const, 0x2, 8) | inferred |
| 374 | 0x7ebaf4 | (unique, 0x74a00, 2) = int_or((unique, 0x1000012a, 2), (const, 0x2, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000012a, 2), (const, 0x2, 2) | inferred |
| 375 | 0x7ebaf4 | (unique, 0x100000d6, 4) = int_left((ram, 0xe20710, 4), (const, 0x2, 4)) | (unique, 0x100000d6, 4) | (ram, 0xe20710, 4), (const, 0x2, 4) | inferred |
| 376 | 0x7ebaf8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 377 | 0x7ebaf8 | (unique, 0x1000012a, 2) = subpiece((unique, 0x100000d6, 4), (const, 0x0, 4)) | (unique, 0x1000012a, 2) | (unique, 0x100000d6, 4), (const, 0x0, 4) | inferred |
| 378 | 0x7ebaf8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x350, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x350, 4) | inferred |
| 379 | 0x7ebaf8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x350, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x350, 4) | inferred |
| 380 | 0x7ebaf8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x350, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x350, 4) | inferred |
| 381 | 0x7ebaf8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x350, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x350, 4) | inferred |
| 382 | 0x7ebaf8 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x350, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x350, 4) | inferred |
| 383 | 0x7ebaf8 | (unique, 0x100003ef, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100003ef, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 384 | 0x7ebaf8 | (unique, 0x1000073f, 8) = (unique, 0xb700, 8) + (const, 0x2, 8) | (unique, 0x1000073f, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | exact |
| 385 | 0x7ebaf8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100003ef, 8), (unique, 0x1000073f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ef, 8), (unique, 0x1000073f, 8), (const, 0x2, 8) | inferred |
| 386 | 0x7ebafc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 387 | 0x7ebafc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x353, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x353, 4) | inferred |
| 388 | 0x7ebafc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x353, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x353, 4) | inferred |
| 389 | 0x7ebafc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x353, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x353, 4) | inferred |
| 390 | 0x7ebafc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x353, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x353, 4) | inferred |
| 391 | 0x7ebafc | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x353, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x353, 4) | inferred |
| 392 | 0x7ebafc | (unique, 0x1000041f, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x1000041f, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 393 | 0x7ebafc | (unique, 0x1000074f, 8) = (unique, 0xb700, 8) + (const, 0x5, 8) | (unique, 0x1000074f, 8) | (unique, 0xb700, 8), (const, 0x5, 8) | exact |
| 394 | 0x7ebafc | (unique, 0xbe00, 8) = ptradd((unique, 0x1000041f, 8), (unique, 0x1000074f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000041f, 8), (unique, 0x1000074f, 8), (const, 0x2, 8) | inferred |
| 395 | 0x7ebb00 | (register, 0x4078, 4) = trunc((register, 0x5280, 4)) | (register, 0x4078, 4) | (register, 0x5280, 4) | inferred |
| 396 | 0x7ebb04 | (register, 0x5280, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5280, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 397 | 0x7ebb08 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 398 | 0x7ebb08 | (register, 0x5060, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 399 | 0x7ebb0c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 400 | 0x7ebb0c | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 401 | 0x7ebb14 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 402 | 0x7ebb14 | if ((unique, 0x177b00, 1)) goto (ram, 0x7ebb18, 1) |  | (ram, 0x7ebb18, 1), (unique, 0x177b00, 1) | inferred |
| 403 | 0x7ebb14 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 404 | 0x7ebb18 | (register, 0x4048, 4) = trunc((register, 0x52e0, 4)) | (register, 0x4048, 4) | (register, 0x52e0, 4) | inferred |
| 405 | 0x7ebb18 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 406 | 0x7ebb24 | (unique, 0x10000def, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x10000def, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 407 | 0x7ebb24 | (register, 0x5060, 4) = cast((unique, 0x10000def, 4)) | (register, 0x5060, 4) | (unique, 0x10000def, 4) | inferred |
| 408 | 0x7ebb28 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 409 | 0x7ebb28 | (unique, 0x74900, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 410 | 0x7ebb28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x37a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x37a, 4) | inferred |
| 411 | 0x7ebb28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x37a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x37a, 4) | inferred |
| 412 | 0x7ebb28 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x37a, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x37a, 4) | inferred |
| 413 | 0x7ebb28 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x37a, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x37a, 4) | inferred |
| 414 | 0x7ebb28 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x37a, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x37a, 4) | inferred |
| 415 | 0x7ebb28 | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 416 | 0x7ebb28 | (unique, 0x10000767, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x12000, 8)) | (unique, 0x10000767, 8) | (unique, 0x100001c7, 8), (const, 0x12000, 8) | inferred |
| 417 | 0x7ebb28 | (unique, 0x10000aff, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000aff, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 418 | 0x7ebb28 | (unique, 0x10000b07, 8) = ptradd((unique, 0x10000767, 8), (unique, 0x10000aff, 8), (const, 0x1c, 8)) | (unique, 0x10000b07, 8) | (unique, 0x10000767, 8), (unique, 0x10000aff, 8), (const, 0x1c, 8) | inferred |
| 419 | 0x7ebb28 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b07, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b07, 8), (const, 0x10, 8) | inferred |
| 420 | 0x7ebb2c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 421 | 0x7ebb2c | (unique, 0x74900, 1) = subpiece((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 422 | 0x7ebb2c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x380, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x380, 4) | inferred |
| 423 | 0x7ebb2c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x380, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x380, 4) | inferred |
| 424 | 0x7ebb2c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x380, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x380, 4) | inferred |
| 425 | 0x7ebb2c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x380, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x380, 4) | inferred |
| 426 | 0x7ebb2c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x380, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x380, 4) | inferred |
| 427 | 0x7ebb2c | (unique, 0x100001d7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001d7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 428 | 0x7ebb2c | (unique, 0x1000077f, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x12000, 8)) | (unique, 0x1000077f, 8) | (unique, 0x100001d7, 8), (const, 0x12000, 8) | inferred |
| 429 | 0x7ebb2c | (unique, 0x10000b17, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000b17, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 430 | 0x7ebb2c | (unique, 0x10000b1f, 8) = ptradd((unique, 0x1000077f, 8), (unique, 0x10000b17, 8), (const, 0x1c, 8)) | (unique, 0x10000b1f, 8) | (unique, 0x1000077f, 8), (unique, 0x10000b17, 8), (const, 0x1c, 8) | inferred |
| 431 | 0x7ebb2c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b1f, 8), (const, 0x11, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b1f, 8), (const, 0x11, 8) | inferred |
| 432 | 0x7ebb30 | (register, 0x4078, 4) = trunc((register, 0x5260, 4)) | (register, 0x4078, 4) | (register, 0x5260, 4) | inferred |
| 433 | 0x7ebb34 | (register, 0x5260, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 434 | 0x7ebb3c | (register, 0x5280, 4) = float_mult((register, 0x5260, 4), (register, 0x50a0, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4), (register, 0x50a0, 4) | inferred |
| 435 | 0x7ebb44 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 436 | 0x7ebb44 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 437 | 0x7ebb4c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 438 | 0x7ebb4c | (unique, 0x74900, 1) = subpiece((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 439 | 0x7ebb4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x399, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x399, 4) | inferred |
| 440 | 0x7ebb4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x399, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x399, 4) | inferred |
| 441 | 0x7ebb4c | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x399, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x399, 4) | inferred |
| 442 | 0x7ebb4c | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x399, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x399, 4) | inferred |
| 443 | 0x7ebb4c | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x399, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x399, 4) | inferred |
| 444 | 0x7ebb4c | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 445 | 0x7ebb4c | (unique, 0x10000797, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x12000, 8)) | (unique, 0x10000797, 8) | (unique, 0x100001e7, 8), (const, 0x12000, 8) | inferred |
| 446 | 0x7ebb4c | (unique, 0x10000b2f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000b2f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 447 | 0x7ebb4c | (unique, 0x10000b37, 8) = ptradd((unique, 0x10000797, 8), (unique, 0x10000b2f, 8), (const, 0x1c, 8)) | (unique, 0x10000b37, 8) | (unique, 0x10000797, 8), (unique, 0x10000b2f, 8), (const, 0x1c, 8) | inferred |
| 448 | 0x7ebb4c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b37, 8), (const, 0x12, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b37, 8), (const, 0x12, 8) | inferred |
| 449 | 0x7ebb50 | (register, 0x4078, 4) = trunc((register, 0x5280, 4)) | (register, 0x4078, 4) | (register, 0x5280, 4) | inferred |
| 450 | 0x7ebb54 | (register, 0x5280, 4) = float_mult((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 451 | 0x7ebb5c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 452 | 0x7ebb5c | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 453 | 0x7ebb60 | *((unique, 0xe300, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4030, 1) | exact |
| 454 | 0x7ebb60 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3ab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3ab, 4) | inferred |
| 455 | 0x7ebb60 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3ab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3ab, 4) | inferred |
| 456 | 0x7ebb60 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x3ab, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x3ab, 4) | inferred |
| 457 | 0x7ebb60 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x3ab, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x3ab, 4) | inferred |
| 458 | 0x7ebb60 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x3ab, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x3ab, 4) | inferred |
| 459 | 0x7ebb60 | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 460 | 0x7ebb60 | (unique, 0x100007af, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x12000, 8)) | (unique, 0x100007af, 8) | (unique, 0x100001f7, 8), (const, 0x12000, 8) | inferred |
| 461 | 0x7ebb60 | (unique, 0x10000b47, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000b47, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 462 | 0x7ebb60 | (unique, 0x10000b4f, 8) = ptradd((unique, 0x100007af, 8), (unique, 0x10000b47, 8), (const, 0x1c, 8)) | (unique, 0x10000b4f, 8) | (unique, 0x100007af, 8), (unique, 0x10000b47, 8), (const, 0x1c, 8) | inferred |
| 463 | 0x7ebb60 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b4f, 8), (const, 0x13, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b4f, 8), (const, 0x13, 8) | inferred |
| 464 | 0x7ebb64 | (register, 0x4070, 4) = trunc((register, 0x5280, 4)) | (register, 0x4070, 4) | (register, 0x5280, 4) | inferred |
| 465 | 0x7ebb68 | (register, 0x5280, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5280, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 466 | 0x7ebb6c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 467 | 0x7ebb6c | (register, 0x5020, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 468 | 0x7ebb70 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 469 | 0x7ebb70 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 470 | 0x7ebb7c | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5220, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 471 | 0x7ebb80 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 472 | 0x7ebb80 | if ((unique, 0x177b00, 1)) goto (ram, 0x7ebb84, 1) |  | (ram, 0x7ebb84, 1), (unique, 0x177b00, 1) | inferred |
| 473 | 0x7ebb80 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 474 | 0x7ebb84 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 475 | 0x7ebb8c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 476 | 0x7ebb8c | (register, 0x5060, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 477 | 0x7ebb90 | (unique, 0x10000df3, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x10000df3, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 478 | 0x7ebb90 | (register, 0x5020, 4) = cast((unique, 0x10000df3, 4)) | (register, 0x5020, 4) | (unique, 0x10000df3, 4) | inferred |
| 479 | 0x7ebb94 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 480 | 0x7ebb94 | (unique, 0x74900, 1) = subpiece((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 481 | 0x7ebb94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3d8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3d8, 4) | inferred |
| 482 | 0x7ebb94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3d8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3d8, 4) | inferred |
| 483 | 0x7ebb94 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x3d8, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x3d8, 4) | inferred |
| 484 | 0x7ebb94 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x3d8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x3d8, 4) | inferred |
| 485 | 0x7ebb94 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x3d8, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x3d8, 4) | inferred |
| 486 | 0x7ebb94 | (unique, 0x10000257, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000257, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 487 | 0x7ebb94 | (unique, 0x100007c7, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x12000, 8)) | (unique, 0x100007c7, 8) | (unique, 0x10000257, 8), (const, 0x12000, 8) | inferred |
| 488 | 0x7ebb94 | (unique, 0x10000b5f, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000b5f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 489 | 0x7ebb94 | (unique, 0x10000b67, 8) = (unique, 0x10000b5f, 8) + (const, 0x1, 8) | (unique, 0x10000b67, 8) | (unique, 0x10000b5f, 8), (const, 0x1, 8) | exact |
| 490 | 0x7ebb94 | (unique, 0x10000b6f, 8) = ptradd((unique, 0x100007c7, 8), (unique, 0x10000b67, 8), (const, 0x1c, 8)) | (unique, 0x10000b6f, 8) | (unique, 0x100007c7, 8), (unique, 0x10000b67, 8), (const, 0x1c, 8) | inferred |
| 491 | 0x7ebb94 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000b6f, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000b6f, 8), (const, 0x10, 8) | inferred |
| 492 | 0x7ebb98 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 493 | 0x7ebb98 | (unique, 0x74900, 1) = subpiece((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 494 | 0x7ebb98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3de, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3de, 4) | inferred |
| 495 | 0x7ebb98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3de, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3de, 4) | inferred |
| 496 | 0x7ebb98 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x3de, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x3de, 4) | inferred |
| 497 | 0x7ebb98 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x3de, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x3de, 4) | inferred |
| 498 | 0x7ebb98 | (ram, 0xe2070c, 4) = indirect((ram, 0xe2070c, 4), (const, 0x3de, 4)) | (ram, 0xe2070c, 4) | (ram, 0xe2070c, 4), (const, 0x3de, 4) | inferred |
| 499 | 0x7ebb98 | (unique, 0x10000267, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000267, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
| 0 | Rotation | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x7eb7c8\n0x7eb87c"]
    BB1["Block 1\n0x7eb880\n0x7eb884"]
    BB2["Block 2\n0x7eb888\n0x7eb88c"]
    BB3["Block 3\n0x7eb890\n0x7eb894"]
    BB4["Block 4\n0x7eb898\n0x7eb8ac"]
    BB5["Block 5\n0x7eb8b0\n0x7eb8b4"]
    BB6["Block 6\n0x7eb8b8\n0x7eb8bc"]
    BB7["Block 7\n0x7eb8c0\n0x7eb8c4"]
    BB8["Block 8\n0x7eb8c8\n0x7eb8dc"]
    BB9["Block 9\n0x7eb8e0\n0x7eb8e4"]
    BB10["Block 10\n0x7eb8e8\n0x7eb8ec"]
    BB11["Block 11\n0x7eb8f0\n0x7eb8f4"]
    BB12["Block 12\n0x7eb8f8\n0x7eb904"]
    BB13["Block 13\n0x7eb908\n0x7eb90c"]
    BB14["Block 14\n0x7eb910\n0x7eb914"]
    BB15["Block 15\n0x7eb918\n0x7eb91c"]
    BB16["Block 16\n0x7eb920\n0x7eb9f8"]
    BB17["Block 17\n0x7eb9f8\n0x7eb9f8"]
    BB18["Block 18\n0x7eb9fc\n0x7ebb14"]
    BB19["Block 19\n0x7ebb14\n0x7ebb14"]
    BB20["Block 20\n0x7ebb18\n0x7ebb80"]
    BB21["Block 21\n0x7ebb80\n0x7ebb80"]
    BB22["Block 22\n0x7ebb84\n0x7ebbec"]
    BB23["Block 23\n0x7ebbec\n0x7ebbec"]
    BB24["Block 24\n0x7ebbf0\n0x7ebcc4"]
    BB25["Block 25\n0x7ebcc8\n0x7ebccc"]
    BB26["Block 26\n0x7ebd10\n0x7ebd2c"]
    BB27["Block 27\n0x7ebcd0\n0x7ebd0c"]
    BB28["Block 28\n0x7ebd30\n0x7ebd30"]
    BB29["Block 29\n0x7ebd34\n0x7ebd60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB29
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eb7c8 | 0x7eb87c | 0 | 2 |
| 1 | 0x7eb880 | 0x7eb884 | 1 | 2 |
| 2 | 0x7eb888 | 0x7eb88c | 1 | 2 |
| 3 | 0x7eb890 | 0x7eb894 | 1 | 2 |
| 4 | 0x7eb898 | 0x7eb8ac | 4 | 2 |
| 5 | 0x7eb8b0 | 0x7eb8b4 | 1 | 2 |
| 6 | 0x7eb8b8 | 0x7eb8bc | 1 | 2 |
| 7 | 0x7eb8c0 | 0x7eb8c4 | 1 | 2 |
| 8 | 0x7eb8c8 | 0x7eb8dc | 4 | 2 |
| 9 | 0x7eb8e0 | 0x7eb8e4 | 1 | 2 |
| 10 | 0x7eb8e8 | 0x7eb8ec | 1 | 2 |
| 11 | 0x7eb8f0 | 0x7eb8f4 | 1 | 2 |
| 12 | 0x7eb8f8 | 0x7eb904 | 4 | 2 |
| 13 | 0x7eb908 | 0x7eb90c | 1 | 2 |
| 14 | 0x7eb910 | 0x7eb914 | 1 | 2 |
| 15 | 0x7eb918 | 0x7eb91c | 1 | 2 |
| 16 | 0x7eb920 | 0x7eb9f8 | 4 | 2 |
| 17 | 0x7eb9f8 | 0x7eb9f8 | 1 | 1 |
| 18 | 0x7eb9fc | 0x7ebb14 | 2 | 2 |
| 19 | 0x7ebb14 | 0x7ebb14 | 1 | 1 |
| 20 | 0x7ebb18 | 0x7ebb80 | 2 | 2 |
| 21 | 0x7ebb80 | 0x7ebb80 | 1 | 1 |
| 22 | 0x7ebb84 | 0x7ebbec | 2 | 2 |
| 23 | 0x7ebbec | 0x7ebbec | 1 | 1 |
| 24 | 0x7ebbf0 | 0x7ebcc4 | 2 | 2 |
| 25 | 0x7ebcc8 | 0x7ebccc | 1 | 2 |
| 26 | 0x7ebd10 | 0x7ebd2c | 1 | 1 |
| 27 | 0x7ebcd0 | 0x7ebd0c | 1 | 1 |
| 28 | 0x7ebd30 | 0x7ebd30 | 2 | 1 |
| 29 | 0x7ebd34 | 0x7ebd60 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x7eb7c8\n0x7eb87f"]
    BB1["Block 1\n0x7eb880\n0x7eb887"]
    BB2["Block 2\n0x7eb888\n0x7eb88f"]
    BB3["Block 3\n0x7eb890\n0x7eb897"]
    BB4["Block 4\n0x7eb898\n0x7eb8af"]
    BB5["Block 5\n0x7eb8b0\n0x7eb8b7"]
    BB6["Block 6\n0x7eb8b8\n0x7eb8bf"]
    BB7["Block 7\n0x7eb8c0\n0x7eb8c7"]
    BB8["Block 8\n0x7eb8c8\n0x7eb8df"]
    BB9["Block 9\n0x7eb8e0\n0x7eb8e7"]
    BB10["Block 10\n0x7eb8e8\n0x7eb8ef"]
    BB11["Block 11\n0x7eb8f0\n0x7eb8f7"]
    BB12["Block 12\n0x7eb8f8\n0x7eb907"]
    BB13["Block 13\n0x7eb908\n0x7eb90f"]
    BB14["Block 14\n0x7eb910\n0x7eb917"]
    BB15["Block 15\n0x7eb918\n0x7eb91f"]
    BB16["Block 16\n0x7eb920\n0x7ebcc7"]
    BB17["Block 17\n0x7ebcc8\n0x7ebccf"]
    BB18["Block 18\n0x7ebcd0\n0x7ebd0f"]
    BB19["Block 19\n0x7ebd10\n0x7ebd2f"]
    BB20["Block 20\n0x7ebd30\n0x7ebd33"]
    BB21["Block 21\n0x7ebd34\n0x7ebd63"]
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
| 0 | 0x7eb7c8 | 0x7eb87f | 46 |
| 1 | 0x7eb880 | 0x7eb887 | 2 |
| 2 | 0x7eb888 | 0x7eb88f | 2 |
| 3 | 0x7eb890 | 0x7eb897 | 2 |
| 4 | 0x7eb898 | 0x7eb8af | 6 |
| 5 | 0x7eb8b0 | 0x7eb8b7 | 2 |
| 6 | 0x7eb8b8 | 0x7eb8bf | 2 |
| 7 | 0x7eb8c0 | 0x7eb8c7 | 2 |
| 8 | 0x7eb8c8 | 0x7eb8df | 6 |
| 9 | 0x7eb8e0 | 0x7eb8e7 | 2 |
| 10 | 0x7eb8e8 | 0x7eb8ef | 2 |
| 11 | 0x7eb8f0 | 0x7eb8f7 | 2 |
| 12 | 0x7eb8f8 | 0x7eb907 | 4 |
| 13 | 0x7eb908 | 0x7eb90f | 2 |
| 14 | 0x7eb910 | 0x7eb917 | 2 |
| 15 | 0x7eb918 | 0x7eb91f | 2 |
| 16 | 0x7eb920 | 0x7ebcc7 | 234 |
| 17 | 0x7ebcc8 | 0x7ebccf | 2 |
| 18 | 0x7ebcd0 | 0x7ebd0f | 16 |
| 19 | 0x7ebd10 | 0x7ebd2f | 8 |
| 20 | 0x7ebd30 | 0x7ebd33 | 1 |
| 21 | 0x7ebd34 | 0x7ebd63 | 12 |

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
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 0 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Alpha | typedef UInt8 uchar |
| parameter | this | CSprite * |
| parameter | ScreenX | float |
| parameter | ScreenZ | float |
| parameter | ScreenY | float |
| parameter | SizeY | float |
| parameter | SizeX | float |
| parameter | G1 | typedef UInt8 uchar |
| parameter | R1 | typedef UInt8 uchar |
| parameter | R2 | typedef UInt8 uchar |
| parameter | B1 | typedef UInt8 uchar |
| parameter | B2 | typedef UInt8 uchar |
| parameter | G2 | typedef UInt8 uchar |
| parameter | ToColour1Y | float |
| parameter | ToColour1X | float |
| parameter | Rotation | float |
| parameter | RecipZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000d67, 8) |
| global_write | addr: (unique, 0x10000d6f, 8) |
| global_write | addr: (unique, 0x10000d77, 8) |
| global_write | addr: (unique, 0x10000d7f, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    RenderBufferedOneXLUSprite_Rotate_2Colours["RenderBufferedOneXLUSprite_Rotate_2Colours"]
    sinf_callee["sinf"]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| cosf_callee
    None_callee[""]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| None_callee
    None_callee[""]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| None_callee
    None_callee[""]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| None_callee
    None_callee[""]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderBufferedOneXLUSprite_Rotate_2Colours -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7eb844` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7eb850` | No | Yes | cosf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7eba0c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ebb24` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ebb90` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ebc00` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ebcd8` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ebcfc` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ebd08` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ebd2c` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886dd8` | — | — | INDIRECTION | No | Yes |
| `0x90ccb0` | — | — | DATA | No | Yes |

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

