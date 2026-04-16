# Function: `RenderOneXLUSprite_Rotate_2Colours`

> **Qualified Name:** `CSprite::RenderOneXLUSprite_Rotate_2Colours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ebd64` |
| **Signature** | `void RenderOneXLUSprite_Rotate_2Colours(CSprite * this, float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R1, UInt8 G1, UInt8 B1, UInt8 R2, UInt8 G2, UInt8 B2, float ToColour1X, float ToColour1Y, float RecipZ, float Rotation, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x7ebd64` .. `0x7ec107` |

## Function Metadata

**Comment:**

Sprite.cpp:1558
DWARF DIE: 129b185
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ebd64
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite_Rotate_2Colours(CSprite * this, float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R1, UInt8 G1, UInt8 B1, UInt8 R2, UInt8 G2, UInt8 B2, float ToColour1X, float ToColour1Y, float RecipZ, float Rotation, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CSprite * | CSprite
 */

/* Sprite.cpp:1558
   DWARF DIE: 129b185
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall
CSprite::RenderOneXLUSprite_Rotate_2Colours
          (CSprite *this,float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R1,
          UInt8 G1,UInt8 B1,UInt8 R2,UInt8 G2,UInt8 B2,float ToColour1X,float ToColour1Y,
          float RecipZ,float Rotation,UInt8 Alpha)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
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
                       Unresolved local var: float Colour1@[???]
                       Unresolved local var: float Colour2@[???]
                       Unresolved local var: float ZBufferVal@[???]
                       Unresolved local var: RwRGBA col@[???] */
                    /* Begin: inline float Sin(float f) */
  fVar1 = sinf(Rotation);
                    /* Begin: inline float Cos(float f) */
  fVar2 = cosf(Rotation);
  fVar4 = fVar1 - fVar2;
  fVar5 = fVar1 + fVar2;
  fVar3 = fVar2 - fVar1;
  fVar1 = -fVar2 - fVar1;
  fVar2 = ScreenX + SizeX * fVar3;
  fVar6 = ScreenX + SizeX * fVar4;
  fVar9 = ScreenX + SizeX * fVar1;
  fVar7 = ScreenX + SizeX * fVar5;
  if ((((0.0 <= fVar2) || (0.0 <= fVar7)) || (0.0 <= fVar9)) || (0.0 <= fVar6)) {
    fVar15 = ScreenY + SizeY * fVar1;
    fVar11 = ScreenY + SizeY * fVar4;
    fVar13 = ScreenY + SizeY * fVar5;
    fVar16 = ScreenY + SizeY * fVar3;
    if (((((0.0 <= fVar15) || (0.0 <= fVar16)) || ((0.0 <= fVar11 || (0.0 <= fVar13)))) &&
        (((fVar18 = (float)RsGlobal.screenWidth, fVar2 <= fVar18 || (fVar7 <= fVar18)) ||
         ((fVar9 <= fVar18 || (fVar6 <= fVar18)))))) &&
       ((((fVar18 = (float)RsGlobal.screenHeight, fVar15 <= fVar18 || (fVar16 <= fVar18)) ||
         (fVar11 <= fVar18)) || (fVar13 <= fVar18)))) {
                    /* Begin: inline float GetZVal(float ScreenZ)
                       Unresolved local var: float WVal@[???]
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zDiff@[???] */
      fVar18 = (fVar4 * ToColour1Y + ToColour1X * fVar1) * 0.5 + 0.5;
      fVar4 = (fVar5 * ToColour1Y + ToColour1X * fVar4) * 0.5 + 0.5;
      fVar5 = (fVar3 * ToColour1Y + ToColour1X * fVar5) * 0.5 + 0.5;
      fVar1 = (fVar1 * ToColour1Y + ToColour1X * fVar3) * 0.5 + 0.5;
      if (fVar18 <= 0.0) {
        fVar18 = 0.0;
      }
      if (fVar4 <= 0.0) {
        fVar4 = 0.0;
      }
      if (fVar5 <= 0.0) {
        fVar5 = 0.0;
      }
      if (fVar1 <= 0.0) {
        fVar1 = 0.0;
      }
      fVar18 = (float)NEON_fminnm(fVar18,0x3f800000);
      fVar3 = (float)NEON_fminnm(fVar4,0x3f800000);
      fVar4 = (float)NEON_fminnm(fVar5,0x3f800000);
      fVar1 = (float)NEON_fminnm(fVar1,0x3f800000);
      fVar8 = (float)B1;
      fVar12 = (float)R2;
      fVar14 = (float)G2;
      fVar17 = 1.0 - fVar18;
      fVar19 = 1.0 - fVar3;
      fVar22 = 1.0 - fVar4;
      fVar20 = 1.0 - fVar1;
                    /* Begin: inline float GetFarClipZ(void) */
      fVar21 = (float)G1;
                    /* Begin: inline float GetNearClipZ(void) */
      fVar5 = (float)((uint)this & 0xff);
      fVar10 = (float)R1;
      verts[1].s = 0.0;
      verts[1].t = 1.0;
      verts[2].s = 1.0;
      verts[2].t = 0.0;
      verts[0].r = (uchar)(int)(fVar17 * fVar8 + fVar5 * fVar18);
      verts[0].g = (uchar)(int)(fVar17 * fVar12 + fVar10 * fVar18);
      verts[0].b = (uchar)(int)(fVar17 * fVar14 + fVar21 * fVar18);
      verts[1].r = (uchar)(int)(fVar19 * fVar8 + fVar5 * fVar3);
      verts[1].g = (uchar)(int)(fVar19 * fVar12 + fVar10 * fVar3);
      verts[1].b = (uchar)(int)(fVar19 * fVar14 + fVar21 * fVar3);
      verts[3].r = (uchar)(int)(fVar22 * fVar8 + fVar5 * fVar4);
      verts[0].z = (((CDraw::ms_fFarClipZ + CDraw::ms_fFarClipZ) * CDraw::ms_fNearClipZ) /
                    (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ) -
                   ((CDraw::ms_fFarClipZ + CDraw::ms_fNearClipZ) /
                   (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ)) * (ScreenZ * 0.95 + -1.0)) /
                   (-(ScreenZ * 0.95) - -1.0);
      verts[0].s = 0.0;
      verts[0].t = 0.0;
      verts[3].g = (uchar)(int)(fVar22 * fVar12 + fVar10 * fVar4);
      verts[3].b = (uchar)(int)(fVar22 * fVar14 + fVar21 * fVar4);
      verts[2].r = (uchar)(int)(fVar20 * fVar8 + fVar5 * fVar1);
      verts[2].g = (uchar)(int)(fVar20 * fVar12 + fVar10 * fVar1);
      verts[2].b = (uchar)(int)(fVar20 * fVar14 + fVar21 * fVar1);
      verts[3].s = 1.0;
      verts[3].t = 1.0;
      verts[0].x = fVar9;
      verts[0].y = fVar11;
      verts[0].rhw = RecipZ;
      verts[0].a = B2;
      verts[1].x = fVar6;
      verts[1].y = fVar13;
      verts[1].z = verts[0].z;
      verts[1].rhw = RecipZ;
      verts[1].a = B2;
      verts[2].x = fVar2;
      verts[2].y = fVar15;
      verts[2].z = verts[0].z;
      verts[2].rhw = RecipZ;
      verts[2].a = B2;
      verts[3].x = fVar7;
      verts[3].y = fVar16;
      verts[3].z = verts[0].z;
      verts[3].rhw = RecipZ;
      verts[3].a = B2;
      RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,verts,4);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ebdcc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (stack, 0x0, 4)` | Direct function call |
| 1 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7ebdcc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7ebdd8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (stack, 0x0, 4)` | Direct function call |
| 42 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ebdd8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ebddc` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 83 | `0x7ebde0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 84 | `0x7ebde4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 85 | `0x7ebde8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 86 | `0x7ebdec` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 87 | `0x7ebdf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 88 | `0x7ebdf0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x7ebdf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 90 | `0x7ebdf4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x7ebdf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 92 | `0x7ebdf8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x7ebdfc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 94 | `0x7ebe00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 95 | `0x7ebe00` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x7ebe04` | **CBRANCH** | `` | `(ram, 0x7ebe20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7ebe08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 98 | `0x7ebe0c` | **CBRANCH** | `` | `(ram, 0x7ebe20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 99 | `0x7ebe10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 100 | `0x7ebe14` | **CBRANCH** | `` | `(ram, 0x7ebe20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7ebe18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 102 | `0x7ebe1c` | **CBRANCH** | `` | `(ram, 0x7ebea8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7ebe20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 104 | `0x7ebe20` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x7ebe24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 106 | `0x7ebe24` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 107 | `0x7ebe28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 108 | `0x7ebe28` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x7ebe2c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 110 | `0x7ebe30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 111 | `0x7ebe30` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x7ebe34` | **CBRANCH** | `` | `(ram, 0x7ebe50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7ebe38` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5260, 4)` | Floating-point less-than-or-equal |
| 114 | `0x7ebe3c` | **CBRANCH** | `` | `(ram, 0x7ebe50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7ebe40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 116 | `0x7ebe44` | **CBRANCH** | `` | `(ram, 0x7ebe50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7ebe48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 118 | `0x7ebe4c` | **CBRANCH** | `` | `(ram, 0x7ebea8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7ebe5c` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 120 | `0x7ebe64` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 121 | `0x7ebe64` | **CBRANCH** | `` | `(ram, 0x7ebe80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7ebe6c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 123 | `0x7ebe6c` | **CBRANCH** | `` | `(ram, 0x7ebe80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7ebe74` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50e0, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 125 | `0x7ebe74` | **CBRANCH** | `` | `(ram, 0x7ebe80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7ebe7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 127 | `0x7ebe7c` | **CBRANCH** | `` | `(ram, 0x7ebea8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7ebe84` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 129 | `0x7ebe8c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5240, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 130 | `0x7ebe8c` | **CBRANCH** | `` | `(ram, 0x7ebed0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7ebe94` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5260, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 132 | `0x7ebe94` | **CBRANCH** | `` | `(ram, 0x7ebed0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7ebe9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 134 | `0x7ebe9c` | **CBRANCH** | `` | `(ram, 0x7ebed0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7ebea4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x5280, 4)` | Floating-point less-than-or-equal |
| 136 | `0x7ebea4` | **CBRANCH** | `` | `(ram, 0x7ebed0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7ebecc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 138 | `0x7ebecc` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 139 | `0x7ebecc` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 140 | `0x7ebecc` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 141 | `0x7ebecc` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 142 | `0x7ebecc` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 143 | `0x7ebecc` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 144 | `0x7ebecc` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 145 | `0x7ebecc` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 146 | `0x7ebecc` | **COPY** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8)` | Direct copy/assignment of a value |
| 147 | `0x7ebecc` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 148 | `0x7ebecc` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 149 | `0x7ebecc` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 150 | `0x7ebecc` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 151 | `0x7ebecc` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 152 | `0x7ebecc` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 153 | `0x7ebecc` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 154 | `0x7ebecc` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 155 | `0x7ebecc` | **COPY** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8)` | Direct copy/assignment of a value |
| 156 | `0x7ebecc` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 157 | `0x7ebecc` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 158 | `0x7ebecc` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 159 | `0x7ebecc` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 160 | `0x7ebecc` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 161 | `0x7ebecc` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 162 | `0x7ebecc` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 163 | `0x7ebecc` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 164 | `0x7ebecc` | **COPY** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8)` | Direct copy/assignment of a value |
| 165 | `0x7ebecc` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 166 | `0x7ebecc` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 167 | `0x7ebecc` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 168 | `0x7ebecc` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 169 | `0x7ebecc` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 170 | `0x7ebecc` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 171 | `0x7ebecc` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 172 | `0x7ebecc` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 173 | `0x7ebecc` | **COPY** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8)` | Direct copy/assignment of a value |
| 174 | `0x7ebecc` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 175 | `0x7ebecc` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 176 | `0x7ebecc` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 177 | `0x7ebecc` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 178 | `0x7ebedc` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 179 | `0x7ebee0` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 180 | `0x7ebee4` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 181 | `0x7ebee8` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 182 | `0x7ebf04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 183 | `0x7ebf04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 184 | `0x7ebf08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 185 | `0x7ebf08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 186 | `0x7ebf0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 187 | `0x7ebf0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x7ebf10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 189 | `0x7ebf10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x7ebf1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 191 | `0x7ebf1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 192 | `0x7ebf20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 193 | `0x7ebf20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 194 | `0x7ebf24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 195 | `0x7ebf24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 196 | `0x7ebf28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 197 | `0x7ebf28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 198 | `0x7ebf30` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 199 | `0x7ebf30` | **CBRANCH** | `` | `(ram, 0x7ebf34, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7ebf30` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x7ebf34` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 202 | `0x7ebf34` | **CBRANCH** | `` | `(ram, 0x7ebf38, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7ebf34` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x7ebf34` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7ebf38` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 206 | `0x7ebf38` | **CBRANCH** | `` | `(ram, 0x7ebf3c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x7ebf38` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 208 | `0x7ebf38` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7ebf3c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 210 | `0x7ebf3c` | **CBRANCH** | `` | `(ram, 0x7ebf40, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7ebf3c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7ebf3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x7ebf40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7ebf50` | **CALLOTHER** | `(unique, 0x1000013c, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 215 | `0x7ebf50` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| 216 | `0x7ebf54` | **CALLOTHER** | `(unique, 0x10000140, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 217 | `0x7ebf54` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| 218 | `0x7ebf58` | **CALLOTHER** | `(unique, 0x10000144, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x7ebf58` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| 220 | `0x7ebf5c` | **CALLOTHER** | `(unique, 0x10000148, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 221 | `0x7ebf5c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| 222 | `0x7ebf64` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x100000a7, 4)` | P-code operation |
| 223 | `0x7ebf64` | **INT_ZEXT** | `(unique, 0x100000a7, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x7ebf68` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x100000ab, 4)` | P-code operation |
| 225 | `0x7ebf68` | **INT_ZEXT** | `(unique, 0x100000ab, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x7ebf6c` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x100000af, 4)` | P-code operation |
| 227 | `0x7ebf6c` | **INT_ZEXT** | `(unique, 0x100000af, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0x7ebf70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 229 | `0x7ebf70` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 230 | `0x7ebf74` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 231 | `0x7ebf74` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 232 | `0x7ebf74` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 233 | `0x7ebf78` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 234 | `0x7ebf7c` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 235 | `0x7ebf80` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 236 | `0x7ebf84` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 237 | `0x7ebf8c` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 238 | `0x7ebf90` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 239 | `0x7ebf94` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 240 | `0x7ebf98` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5280, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 241 | `0x7ebf9c` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 242 | `0x7ebfa0` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 243 | `0x7ebfa4` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x52c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 244 | `0x7ebfa8` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x52c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 245 | `0x7ebfac` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 246 | `0x7ebfb0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x52a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 247 | `0x7ebfb4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x52a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 248 | `0x7ebfb8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x52a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 249 | `0x7ebfbc` | **INT2FLOAT** | `(register, 0x52a0, 4)` | `(unique, 0x100000a3, 4)` | P-code operation |
| 250 | `0x7ebfbc` | **INT_ZEXT** | `(unique, 0x100000a3, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 251 | `0x7ebfcc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000097, 4), (const, 0xff, 4)` | Bitwise AND |
| 252 | `0x7ebfcc` | **SUBPIECE** | `(unique, 0x10000097, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x7ebfd4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x7ebfd4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 255 | `0x7ebfd8` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x1000009f, 4)` | P-code operation |
| 256 | `0x7ebfd8` | **INT_ZEXT** | `(unique, 0x1000009f, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 257 | `0x7ebfdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 258 | `0x7ebfdc` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 259 | `0x7ebfe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 260 | `0x7ebfe0` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x7ebfe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 262 | `0x7ebfe4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 263 | `0x7ebfe8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 264 | `0x7ebfe8` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 265 | `0x7ebfec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 266 | `0x7ebfec` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x7ebff0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 268 | `0x7ebff0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 269 | `0x7ebff8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 270 | `0x7ebff8` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 271 | `0x7ebffc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 272 | `0x7ebffc` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 273 | `0x7ec000` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 274 | `0x7ec000` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 275 | `0x7ec008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 276 | `0x7ec008` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x7ec00c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 278 | `0x7ec00c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x7ec010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 280 | `0x7ec010` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 281 | `0x7ec014` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | Floating-point addition |
| 282 | `0x7ec018` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point subtraction |
| 283 | `0x7ec01c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point addition |
| 284 | `0x7ec020` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (ram, 0xdc7ef4, 4)` | Floating-point multiplication |
| 285 | `0x7ec02c` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point division |
| 286 | `0x7ec030` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point division |
| 287 | `0x7ec034` | **PIECE** | `(ram, 0xe20744, 8)` | `(ram, 0xe20748, 4), (ram, 0xe20744, 4)` | Concatenate two values into a larger one |
| 288 | `0x7ec034` | **COPY** | `(ram, 0xe20744, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 289 | `0x7ec034` | **COPY** | `(ram, 0xe20748, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 290 | `0x7ec038` | **PIECE** | `(ram, 0xe20760, 8)` | `(ram, 0xe20764, 4), (ram, 0xe20760, 4)` | Concatenate two values into a larger one |
| 291 | `0x7ec038` | **COPY** | `(ram, 0xe20760, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 292 | `0x7ec038` | **COPY** | `(ram, 0xe20764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 293 | `0x7ec03c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x52e0, 4)` | P-code operation |
| 294 | `0x7ec040` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5300, 4)` | P-code operation |
| 295 | `0x7ec044` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 296 | `0x7ec044` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 297 | `0x7ec048` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 298 | `0x7ec04c` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 299 | `0x7ec050` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5320, 4)` | P-code operation |
| 300 | `0x7ec054` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x7ec058` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 302 | `0x7ec05c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 303 | `0x7ec060` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5340, 4)` | P-code operation |
| 304 | `0x7ec064` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x7ec068` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5360, 4)` | P-code operation |
| 306 | `0x7ec06c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x7ec070` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 308 | `0x7ec074` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x7ec078` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 310 | `0x7ec07c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x7ec080` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 312 | `0x7ec084` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x7ec088` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 314 | `0x7ec08c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point division |
| 315 | `0x7ec0a0` | **PIECE** | `(ram, 0xe20728, 8)` | `(ram, 0xe2072c, 4), (ram, 0xe20728, 4)` | Concatenate two values into a larger one |
| 316 | `0x7ec0a0` | **COPY** | `(ram, 0xe20728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x7ec0a0` | **COPY** | `(ram, 0xe2072c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 318 | `0x7ec0a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x7ec0a8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x7ec0ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 321 | `0x7ec0b0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x7ec0b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 323 | `0x7ec0c4` | **PIECE** | `(ram, 0xe2077c, 8)` | `(ram, 0xe20780, 4), (ram, 0xe2077c, 4)` | Concatenate two values into a larger one |
| 324 | `0x7ec0c4` | **COPY** | `(ram, 0xe2077c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 325 | `0x7ec0c4` | **COPY** | `(ram, 0xe20780, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 326 | `0x7ec104` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000e4, 8), (const,...` | Direct function call |
| 327 | `0x7ec104` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 328 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(unique, 0x100000fc, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7ec104` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 330 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(unique, 0x10000100, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7ec104` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 332 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(register, 0x5000, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7ec104` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 334 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(unique, 0x10000104, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7ec104` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 336 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7ec104` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 338 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7ec104` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 340 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7ec104` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 342 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(unique, 0x10000108, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7ec104` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 344 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7ec104` | **COPY** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8)` | Direct copy/assignment of a value |
| 346 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(unique, 0x10000109, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7ec104` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 348 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(unique, 0x1000010d, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7ec104` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 350 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(unique, 0x10000111, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7ec104` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 352 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(unique, 0x10000115, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7ec104` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 354 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7ec104` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 356 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7ec104` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 358 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7ec104` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 360 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(unique, 0x10000119, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7ec104` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 362 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7ec104` | **COPY** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8)` | Direct copy/assignment of a value |
| 364 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(unique, 0x1000011a, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7ec104` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 366 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(unique, 0x1000011e, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7ec104` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 368 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(unique, 0x10000122, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7ec104` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 370 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(unique, 0x10000126, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7ec104` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 372 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7ec104` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 374 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7ec104` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 376 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7ec104` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 378 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(unique, 0x1000012a, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7ec104` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 380 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7ec104` | **COPY** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8)` | Direct copy/assignment of a value |
| 382 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(unique, 0x1000012b, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7ec104` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 384 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(unique, 0x1000012f, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7ec104` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 386 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(unique, 0x10000133, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7ec104` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 388 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(unique, 0x10000137, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7ec104` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 390 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7ec104` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 392 | `0x7ec104` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7ec104` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 394 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(unique, 0x74700, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7ec104` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 396 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(unique, 0x1000013b, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7ec104` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 398 | `0x7ec104` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7ec104` | **COPY** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8)` | Direct copy/assignment of a value |
| 400 | `0x7ec104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7ec104` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 402 | `0x7ec104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7ec104` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 404 | `0x7ec104` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7ec104` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 406 | `0x7ec104` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7ec104` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 408 | `0x7ec104` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xe20714, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7ec104` | **COPY** | `(unique, 0x100000fc, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 410 | `0x7ec104` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 411 | `0x7ec104` | **COPY** | `(unique, 0x10000104, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 412 | `0x7ec104` | **COPY** | `(unique, 0x10000108, 1)` | `(register, 0x4030, 1)` | Direct copy/assignment of a value |
| 413 | `0x7ec104` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 414 | `0x7ec104` | **COPY** | `(unique, 0x1000010d, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 415 | `0x7ec104` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 416 | `0x7ec104` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 417 | `0x7ec104` | **COPY** | `(unique, 0x10000119, 1)` | `(register, 0x4030, 1)` | Direct copy/assignment of a value |
| 418 | `0x7ec104` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 419 | `0x7ec104` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 420 | `0x7ec104` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 421 | `0x7ec104` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 422 | `0x7ec104` | **COPY** | `(unique, 0x1000012a, 1)` | `(register, 0x4030, 1)` | Direct copy/assignment of a value |
| 423 | `0x7ec104` | **COPY** | `(unique, 0x1000012b, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 424 | `0x7ec104` | **COPY** | `(unique, 0x1000012f, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 425 | `0x7ec104` | **COPY** | `(unique, 0x10000133, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 426 | `0x7ec104` | **COPY** | `(unique, 0x10000137, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 427 | `0x7ec104` | **COPY** | `(unique, 0x1000013b, 1)` | `(register, 0x4030, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| TRUNC | P-code operation |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScreenX | (register, 0x5000, 4) | ? | — | 123 | 142 | 19 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 645 | 647 | 2 |
| fVar19 | (register, 0x5280, 4) | ? | — | 659 | 700 | 41 |
| ScreenY | (register, 0x5020, 4) | ? | — | 191 | 210 | 19 |
| fVar20 | (register, 0x52a0, 4) | ? | — | 669 | 730 | 61 |
| SizeY | (register, 0x5080, 4) | ? | — | 190 | 209 | 19 |
| fVar21 | (register, 0x52a0, 4) | ? | — | 736 | 796 | 60 |
| SizeX | (register, 0x5060, 4) | ? | — | 122 | 141 | 19 |
| fVar22 | (register, 0x52c0, 4) | ? | — | 664 | 715 | 51 |
| G1 | (register, 0x4010, 1) | ? | — | 2004 | 2004 | 0 |
| fVar15 | (register, 0x5240, 4) | ? | — | 191 | 2359 | 2168 |
| R1 | (register, 0x4008, 1) | ? | — | 2002 | 2002 | 0 |
| fVar16 | (register, 0x5260, 4) | ? | — | 210 | 2364 | 2154 |
| R2 | (register, 0x4020, 1) | ? | — | 2008 | 2008 | 0 |
| fVar17 | (register, 0x5260, 4) | ? | — | 654 | 685 | 31 |
| B1 | (register, 0x4018, 1) | ? | — | 2006 | 2006 | 0 |
| fVar18 | (register, 0x5060, 4) | ? | — | 621 | 1470 | 849 |
| fVar18 | (register, 0x5060, 4) | ? | — | 550 | 1470 | 920 |
| fVar18 | (register, 0x5060, 4) | ? | — | 569 | 1470 | 901 |
| fVar18 | (register, 0x5060, 4) | ? | — | 654 | 2368 | 1714 |
| fVar18 | (register, 0x5280, 4) | ? | — | 267 | 331 | 64 |
| fVar18 | (register, 0x5280, 4) | ? | — | 339 | 402 | 63 |
| B2 | (register, 0x4030, 1) | ? | — | 2352 | 2367 | 15 |
| fVar11 | (register, 0x5200, 4) | ? | — | 193 | 2350 | 2157 |
| G2 | (register, 0x4028, 1) | ? | — | 2010 | 2010 | 0 |
| fVar12 | (register, 0x5200, 4) | ? | — | 634 | 725 | 91 |
| ToColour1Y | (register, 0x50c0, 4) | ? | — | 482 | 497 | 15 |
| fVar13 | (register, 0x5220, 4) | ? | — | 195 | 2354 | 2159 |
| ToColour1X | (register, 0x50a0, 4) | ? | — | 529 | 535 | 6 |
| fVar14 | (register, 0x5220, 4) | ? | — | 640 | 730 | 90 |
| Rotation | (stack, 0x0, 4) | ? | — | 88 | 96 | 8 |
| RecipZ | (register, 0x50e0, 4) | ? | — | 2351 | 2366 | 15 |
| Alpha | (register, 0x4038, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 1972 | 1972 | 0 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 142 | 2363 | 2221 |
| fVar8 | (register, 0x50c0, 4) | ? | — | 628 | 720 | 92 |
| fVar9 | (register, 0x50e0, 4) | ? | — | 127 | 2349 | 2222 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 757 | 794 | 37 |
| fVar3 | (register, 0x5000, 4) | ? | — | 112 | 535 | 423 |
| fVar3 | (register, 0x5020, 4) | ? | — | 659 | 2369 | 1710 |
| fVar4 | (register, 0x5020, 4) | ? | — | 102 | 531 | 429 |
| fVar4 | (register, 0x5020, 4) | ? | — | 622 | 1429 | 807 |
| fVar4 | (register, 0x5020, 4) | ? | — | 552 | 1429 | 877 |
| fVar4 | (register, 0x5020, 4) | ? | — | 581 | 1429 | 848 |
| fVar4 | (register, 0x5040, 4) | ? | — | 664 | 2370 | 1706 |
| fVar5 | (register, 0x5040, 4) | ? | — | 107 | 533 | 426 |
| fVar5 | (register, 0x5040, 4) | ? | — | 623 | 1449 | 826 |
| fVar5 | (register, 0x5040, 4) | ? | — | 554 | 1449 | 895 |
| fVar5 | (register, 0x5040, 4) | ? | — | 593 | 1449 | 856 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 751 | 792 | 41 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 125 | 2353 | 2228 |
| fVar1 | (register, 0x5000, 4) | ? | — | 88 | 117 | 29 |
| fVar1 | (register, 0x5000, 4) | ? | — | 624 | 1967 | 1343 |
| fVar1 | (register, 0x5000, 4) | ? | — | 556 | 1967 | 1411 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1967 | 1968 | 1 |
| fVar1 | (register, 0x5000, 4) | ? | — | 669 | 2371 | 1702 |
| fVar1 | (register, 0x5060, 4) | ? | — | 117 | 529 | 412 |
| fVar2 | (register, 0x5000, 4) | ? | — | 96 | 112 | 16 |
| fVar2 | (register, 0x5080, 4) | ? | — | 123 | 2358 | 2235 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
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
| Alpha | typedef UInt8 uchar | 1 |
| this | CSprite * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar18 | (register, 0x5060, 4) | 0x7ebf34 | CALLOTHER@0x7ebf50 |
| fVar4 | (register, 0x5020, 4) | 0x7ebf38 | CALLOTHER@0x7ebf54 |
| fVar5 | (register, 0x5040, 4) | 0x7ebf3c | CALLOTHER@0x7ebf58 |
| fVar1 | (register, 0x5000, 4) | 0x7ebf40 | CALLOTHER@0x7ebf5c |

### SSA Def-Use Graph

Nodes: 59 | Edges: 208

## Decompiler AST

Nodes: 883 | Edges: 882

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ebd64 | — |
| block_1 | BlockNode | B1 | 0x7ebe08 | — |
| block_2 | BlockNode | B2 | 0x7ebe10 | — |
| block_3 | BlockNode | B3 | 0x7ebe18 | — |
| block_4 | BlockNode | B4 | 0x7ebe20 | — |
| block_5 | BlockNode | B5 | 0x7ebe38 | — |
| block_6 | BlockNode | B6 | 0x7ebe40 | — |
| block_7 | BlockNode | B7 | 0x7ebe48 | — |
| block_8 | BlockNode | B8 | 0x7ebe50 | — |
| block_9 | BlockNode | B9 | 0x7ebe68 | — |
| block_10 | BlockNode | B10 | 0x7ebe70 | — |
| block_11 | BlockNode | B11 | 0x7ebe78 | — |
| block_12 | BlockNode | B12 | 0x7ebe80 | — |
| block_13 | BlockNode | B13 | 0x7ebe90 | — |
| block_14 | BlockNode | B14 | 0x7ebe98 | — |
| block_15 | BlockNode | B15 | 0x7ebea0 | — |
| block_16 | BlockNode | B16 | 0x7ebea8 | — |
| block_17 | BlockNode | B17 | 0x7ebed0 | — |
| block_18 | BlockNode | B18 | 0x7ebf30 | — |
| block_19 | BlockNode | B19 | 0x7ebf34 | — |
| block_20 | BlockNode | B20 | 0x7ebf34 | — |
| block_21 | BlockNode | B21 | 0x7ebf38 | — |
| block_22 | BlockNode | B22 | 0x7ebf38 | — |
| block_23 | BlockNode | B23 | 0x7ebf3c | — |
| block_24 | BlockNode | B24 | 0x7ebf3c | — |
| block_25 | BlockNode | B25 | 0x7ebf40 | — |
| stmt_0 | StmtNode | call | 0x7ebdcc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (stack, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ebdcc | 1 |
| expr_3 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0x58, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ebdcc | 2 |
| expr_5 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0x58, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ebdcc | 3 |
| expr_7 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0x58, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ebdcc | 4 |
| expr_9 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0x58, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ebdcc | 5 |
| expr_11 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0x58, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ebdcc | 6 |
| expr_13 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0x58, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ebdcc | 7 |
| expr_15 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0x58, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ebdcc | 8 |
| expr_17 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0x58, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ebdcc | 9 |
| expr_19 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0x58, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ebdcc | 10 |
| expr_21 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0x58, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ebdcc | 11 |
| expr_23 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0x58, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ebdcc | 12 |
| expr_25 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0x58, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ebdcc | 13 |
| expr_27 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0x58, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ebdcc | 14 |
| expr_29 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0x58, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ebdcc | 15 |
| expr_31 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0x58, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ebdcc | 16 |
| expr_33 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0x58, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ebdcc | 17 |
| expr_35 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0x58, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ebdcc | 18 |
| expr_37 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ebdcc | 19 |
| expr_39 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ebdcc | 20 |
| expr_41 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0x58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ebdcc | 21 |
| expr_43 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ebdcc | 22 |
| expr_45 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0x58, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ebdcc | 23 |
| expr_47 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ebdcc | 24 |
| expr_49 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0x58, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ebdcc | 25 |
| expr_51 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0x58, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ebdcc | 26 |
| expr_53 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0x58, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ebdcc | 27 |
| expr_55 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ebdcc | 28 |
| expr_57 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ebdcc | 29 |
| expr_59 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ebdcc | 30 |
| expr_61 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ebdcc | 31 |
| expr_63 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ebdcc | 32 |
| expr_65 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ebdcc | 33 |
| expr_67 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ebdcc | 34 |
| expr_69 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ebdcc | 35 |
| expr_71 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ebdcc | 36 |
| expr_73 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ebdcc | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ebdcc | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ebdcc | 39 |
| expr_79 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ebdcc | 40 |
| expr_81 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | call | 0x7ebdd8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (stack, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ebdd8 | 42 |
| expr_85 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ebdd8 | 43 |
| expr_87 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0x60, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ebdd8 | 44 |
| expr_89 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0x60, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ebdd8 | 45 |
| expr_91 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ebdd8 | 46 |
| expr_93 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ebdd8 | 47 |
| expr_95 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0x60, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ebdd8 | 48 |
| expr_97 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ebdd8 | 49 |
| expr_99 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ebdd8 | 50 |
| expr_101 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ebdd8 | 51 |
| expr_103 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0x60, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ebdd8 | 52 |
| expr_105 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0x60, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ebdd8 | 53 |
| expr_107 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0x60, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ebdd8 | 54 |
| expr_109 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0x60, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ebdd8 | 55 |
| expr_111 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0x60, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ebdd8 | 56 |
| expr_113 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0x60, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ebdd8 | 57 |
| expr_115 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0x60, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ebdd8 | 58 |
| expr_117 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0x60, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ebdd8 | 59 |
| expr_119 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0x60, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ebdd8 | 60 |
| expr_121 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ebdd8 | 61 |
| expr_123 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0x60, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ebdd8 | 62 |
| expr_125 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0x60, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ebdd8 | 63 |
| expr_127 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0x60, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ebdd8 | 64 |
| expr_129 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0x60, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ebdd8 | 65 |
| expr_131 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0x60, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ebdd8 | 66 |
| expr_133 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0x60, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ebdd8 | 67 |
| expr_135 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0x60, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ebdd8 | 68 |
| expr_137 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0x60, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ebdd8 | 69 |
| expr_139 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0x60, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ebdd8 | 70 |
| expr_141 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0x60, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ebdd8 | 71 |
| expr_143 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0x60, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ebdd8 | 72 |
| expr_145 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0x60, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ebdd8 | 73 |
| expr_147 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0x60, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ebdd8 | 74 |
| expr_149 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0x60, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ebdd8 | 75 |
| expr_151 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0x60, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ebdd8 | 76 |
| expr_153 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0x60, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ebdd8 | 77 |
| expr_155 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0x60, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ebdd8 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x60, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ebdd8 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x60, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ebdd8 | 80 |
| expr_161 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x60, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ebdd8 | 81 |
| expr_163 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x60, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ebddc | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ebde0 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ebde4 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ebde8 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ebdec | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ebdf0 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ebdf0 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ebdf4 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ebdf4 | 90 |
| expr_181 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ebdf8 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ebdf8 | 92 |
| expr_185 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ebdfc | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ebe00 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ebe00 | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x7ebe04 | 96 |
| expr_193 | ExprNode | None (ram, 0x7ebe20, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ebe08 | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7ebe0c | 98 |
| expr_197 | ExprNode | None (ram, 0x7ebe20, 1), (register, 0x100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ebe10 | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50e0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x7ebe14 | 100 |
| expr_201 | ExprNode | None (ram, 0x7ebe20, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ebe18 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7ebe1c | 102 |
| expr_205 | ExprNode | None (ram, 0x7ebea8, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ebe20 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ebe20 | 104 |
| expr_209 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ebe24 | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ebe24 | 106 |
| expr_213 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ebe28 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ebe28 | 108 |
| expr_217 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ebe2c | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5240, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ebe30 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ebe30 | 111 |
| expr_223 | ExprNode | (register, 0x5260, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7ebe34 | 112 |
| expr_225 | ExprNode | None (ram, 0x7ebe50, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ebe38 | 113 |
| expr_227 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5260, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x7ebe3c | 114 |
| expr_229 | ExprNode | None (ram, 0x7ebe50, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ebe40 | 115 |
| expr_231 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5200, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x7ebe44 | 116 |
| expr_233 | ExprNode | None (ram, 0x7ebe50, 1), (register, 0x100, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ebe48 | 117 |
| expr_235 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5220, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x7ebe4c | 118 |
| expr_237 | ExprNode | None (ram, 0x7ebea8, 1), (register, 0x100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ebe5c | 119 |
| expr_239 | ExprNode | (register, 0x5280, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ebe64 | 120 |
| expr_241 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x5280, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x7ebe64 | 121 |
| expr_243 | ExprNode | None (ram, 0x7ebe80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ebe6c | 122 |
| expr_245 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x5280, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7ebe6c | 123 |
| expr_247 | ExprNode | None (ram, 0x7ebe80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ebe74 | 124 |
| expr_249 | ExprNode | (unique, 0x2b00, 1) (register, 0x50e0, 4), (register, 0x5280, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x7ebe74 | 125 |
| expr_251 | ExprNode | None (ram, 0x7ebe80, 1), (unique, 0x2b00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ebe7c | 126 |
| expr_253 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x5280, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x7ebe7c | 127 |
| expr_255 | ExprNode | None (ram, 0x7ebea8, 1), (unique, 0x2800, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ebe84 | 128 |
| expr_257 | ExprNode | (register, 0x5280, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ebe8c | 129 |
| expr_259 | ExprNode | (unique, 0x2b00, 1) (register, 0x5240, 4), (register, 0x5280, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x7ebe8c | 130 |
| expr_261 | ExprNode | None (ram, 0x7ebed0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ebe94 | 131 |
| expr_263 | ExprNode | (unique, 0x2b00, 1) (register, 0x5260, 4), (register, 0x5280, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x7ebe94 | 132 |
| expr_265 | ExprNode | None (ram, 0x7ebed0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ebe9c | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (register, 0x5280, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7ebe9c | 134 |
| expr_269 | ExprNode | None (ram, 0x7ebed0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ebea4 | 135 |
| expr_271 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x5280, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x7ebea4 | 136 |
| expr_273 | ExprNode | None (ram, 0x7ebed0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_274 | StmtNode | return | 0x7ebecc | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ebecc | 138 |
| expr_277 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ebecc | 139 |
| expr_279 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ebecc | 140 |
| expr_281 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ebecc | 141 |
| expr_283 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ebecc | 142 |
| expr_285 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ebecc | 143 |
| expr_287 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ebecc | 144 |
| expr_289 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ebecc | 145 |
| expr_291 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ebecc | 146 |
| expr_293 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ebecc | 147 |
| expr_295 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ebecc | 148 |
| expr_297 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ebecc | 149 |
| expr_299 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ebecc | 150 |
| expr_301 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ebecc | 151 |
| expr_303 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ebecc | 152 |
| expr_305 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ebecc | 153 |
| expr_307 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ebecc | 154 |
| expr_309 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ebecc | 155 |
| expr_311 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ebecc | 156 |
| expr_313 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ebecc | 157 |
| expr_315 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ebecc | 158 |
| expr_317 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ebecc | 159 |
| expr_319 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ebecc | 160 |
| expr_321 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ebecc | 161 |
| expr_323 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ebecc | 162 |
| expr_325 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ebecc | 163 |
| expr_327 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ebecc | 164 |
| expr_329 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ebecc | 165 |
| expr_331 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ebecc | 166 |
| expr_333 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ebecc | 167 |
| expr_335 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ebecc | 168 |
| expr_337 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ebecc | 169 |
| expr_339 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ebecc | 170 |
| expr_341 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ebecc | 171 |
| expr_343 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ebecc | 172 |
| expr_345 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ebecc | 173 |
| expr_347 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ebecc | 174 |
| expr_349 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ebecc | 175 |
| expr_351 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ebecc | 176 |
| expr_353 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ebecc | 177 |
| expr_355 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ebedc | 178 |
| expr_357 | ExprNode | (register, 0x5300, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ebee0 | 179 |
| expr_359 | ExprNode | (register, 0x5320, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ebee4 | 180 |
| expr_361 | ExprNode | (register, 0x5340, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ebee8 | 181 |
| expr_363 | ExprNode | (register, 0x5360, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ebf04 | 182 |
| expr_365 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ebf04 | 183 |
| expr_367 | ExprNode | (register, 0x5060, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ebf08 | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ebf08 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ebf0c | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ebf0c | 187 |
| expr_375 | ExprNode | (register, 0x5040, 4) (register, 0x5340, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ebf10 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ebf10 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5360, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ebf1c | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ebf1c | 191 |
| expr_383 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ebf20 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ebf20 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ebf24 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ebf24 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ebf28 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ebf28 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ebf30 | 198 |
| expr_397 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x7ebf30 | 199 |
| expr_399 | ExprNode | None (ram, 0x7ebf34, 1), (unique, 0x177b00, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ebf30 | 200 |
| expr_401 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ebf34 | 201 |
| expr_403 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x7ebf34 | 202 |
| expr_405 | ExprNode | None (ram, 0x7ebf38, 1), (unique, 0x177b00, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ebf34 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ebf34 | 204 |
| expr_409 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ebf38 | 205 |
| expr_411 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x7ebf38 | 206 |
| expr_413 | ExprNode | None (ram, 0x7ebf3c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ebf38 | 207 |
| expr_415 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ebf38 | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ebf3c | 209 |
| expr_419 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x7ebf3c | 210 |
| expr_421 | ExprNode | None (ram, 0x7ebf40, 1), (unique, 0x177b00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ebf3c | 211 |
| expr_423 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ebf3c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ebf40 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | call | 0x7ebf50 | 214 |
| expr_429 | ExprNode | (unique, 0x1000013c, 4) (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f... | — | — |
| stmt_430 | StmtNode | assignment | 0x7ebf50 | 215 |
| expr_431 | ExprNode | (register, 0x5060, 4) (unique, 0x1000013c, 4) | — | — |
| stmt_432 | StmtNode | call | 0x7ebf54 | 216 |
| expr_433 | ExprNode | (unique, 0x10000140, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_434 | StmtNode | assignment | 0x7ebf54 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (unique, 0x10000140, 4) | — | — |
| stmt_436 | StmtNode | call | 0x7ebf58 | 218 |
| expr_437 | ExprNode | (unique, 0x10000144, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_438 | StmtNode | assignment | 0x7ebf58 | 219 |
| expr_439 | ExprNode | (register, 0x5040, 4) (unique, 0x10000144, 4) | — | — |
| stmt_440 | StmtNode | call | 0x7ebf5c | 220 |
| expr_441 | ExprNode | (unique, 0x10000148, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_442 | StmtNode | assignment | 0x7ebf5c | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (unique, 0x10000148, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ebf64 | 222 |
| expr_445 | ExprNode | (register, 0x50c0, 4) (unique, 0x100000a7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ebf64 | 223 |
| expr_447 | ExprNode | (unique, 0x100000a7, 4) (register, 0x4018, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ebf68 | 224 |
| expr_449 | ExprNode | (register, 0x5200, 4) (unique, 0x100000ab, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ebf68 | 225 |
| expr_451 | ExprNode | (unique, 0x100000ab, 4) (register, 0x4020, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ebf6c | 226 |
| expr_453 | ExprNode | (register, 0x5220, 4) (unique, 0x100000af, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ebf6c | 227 |
| expr_455 | ExprNode | (unique, 0x100000af, 4) (register, 0x4028, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ebf70 | 228 |
| expr_457 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f733333, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ebf70 | 229 |
| expr_459 | ExprNode | (register, 0x5240, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ebf74 | 230 |
| expr_461 | ExprNode | (unique, 0x199400, 4) (register, 0x5040, 4), (const, 0x3f733333, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ebf74 | 231 |
| expr_463 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ebf74 | 232 |
| expr_465 | ExprNode | (register, 0x5080, 4) (unique, 0x199500, 4), (const, 0xbf800000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ebf78 | 233 |
| expr_467 | ExprNode | (register, 0x5260, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ebf7c | 234 |
| expr_469 | ExprNode | (register, 0x5280, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ebf80 | 235 |
| expr_471 | ExprNode | (register, 0x52c0, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ebf84 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ebdcc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((stack, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (stack, 0x0, 4) | inferred |
| 1 | 0x7ebdcc | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0x58, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0x58, 4) | inferred |
| 2 | 0x7ebdcc | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0x58, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0x58, 4) | inferred |
| 3 | 0x7ebdcc | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0x58, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0x58, 4) | inferred |
| 4 | 0x7ebdcc | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0x58, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0x58, 4) | inferred |
| 5 | 0x7ebdcc | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0x58, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0x58, 4) | inferred |
| 6 | 0x7ebdcc | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0x58, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0x58, 4) | inferred |
| 7 | 0x7ebdcc | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0x58, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0x58, 4) | inferred |
| 8 | 0x7ebdcc | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0x58, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0x58, 4) | inferred |
| 9 | 0x7ebdcc | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x58, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x58, 4) | inferred |
| 10 | 0x7ebdcc | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0x58, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0x58, 4) | inferred |
| 11 | 0x7ebdcc | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0x58, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0x58, 4) | inferred |
| 12 | 0x7ebdcc | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0x58, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0x58, 4) | inferred |
| 13 | 0x7ebdcc | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0x58, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0x58, 4) | inferred |
| 14 | 0x7ebdcc | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0x58, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0x58, 4) | inferred |
| 15 | 0x7ebdcc | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0x58, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0x58, 4) | inferred |
| 16 | 0x7ebdcc | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0x58, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0x58, 4) | inferred |
| 17 | 0x7ebdcc | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0x58, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0x58, 4) | inferred |
| 18 | 0x7ebdcc | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x58, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x58, 4) | inferred |
| 19 | 0x7ebdcc | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0x58, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0x58, 4) | inferred |
| 20 | 0x7ebdcc | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0x58, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0x58, 4) | inferred |
| 21 | 0x7ebdcc | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0x58, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0x58, 4) | inferred |
| 22 | 0x7ebdcc | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0x58, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0x58, 4) | inferred |
| 23 | 0x7ebdcc | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0x58, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0x58, 4) | inferred |
| 24 | 0x7ebdcc | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0x58, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0x58, 4) | inferred |
| 25 | 0x7ebdcc | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0x58, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0x58, 4) | inferred |
| 26 | 0x7ebdcc | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0x58, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0x58, 4) | inferred |
| 27 | 0x7ebdcc | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x58, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x58, 4) | inferred |
| 28 | 0x7ebdcc | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0x58, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0x58, 4) | inferred |
| 29 | 0x7ebdcc | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0x58, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0x58, 4) | inferred |
| 30 | 0x7ebdcc | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0x58, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0x58, 4) | inferred |
| 31 | 0x7ebdcc | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0x58, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0x58, 4) | inferred |
| 32 | 0x7ebdcc | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0x58, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0x58, 4) | inferred |
| 33 | 0x7ebdcc | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0x58, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0x58, 4) | inferred |
| 34 | 0x7ebdcc | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0x58, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0x58, 4) | inferred |
| 35 | 0x7ebdcc | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0x58, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0x58, 4) | inferred |
| 36 | 0x7ebdcc | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x58, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x58, 4) | inferred |
| 37 | 0x7ebdcc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x58, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x58, 4) | inferred |
| 38 | 0x7ebdcc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x58, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x58, 4) | inferred |
| 39 | 0x7ebdcc | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x58, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x58, 4) | inferred |
| 40 | 0x7ebdcc | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x58, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x58, 4) | inferred |
| 41 | 0x7ebdd8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((stack, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (stack, 0x0, 4) | inferred |
| 42 | 0x7ebdd8 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0x60, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0x60, 4) | inferred |
| 43 | 0x7ebdd8 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0x60, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0x60, 4) | inferred |
| 44 | 0x7ebdd8 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0x60, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0x60, 4) | inferred |
| 45 | 0x7ebdd8 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0x60, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0x60, 4) | inferred |
| 46 | 0x7ebdd8 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0x60, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0x60, 4) | inferred |
| 47 | 0x7ebdd8 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0x60, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0x60, 4) | inferred |
| 48 | 0x7ebdd8 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0x60, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0x60, 4) | inferred |
| 49 | 0x7ebdd8 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0x60, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0x60, 4) | inferred |
| 50 | 0x7ebdd8 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x60, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x60, 4) | inferred |
| 51 | 0x7ebdd8 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0x60, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0x60, 4) | inferred |
| 52 | 0x7ebdd8 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0x60, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0x60, 4) | inferred |
| 53 | 0x7ebdd8 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0x60, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0x60, 4) | inferred |
| 54 | 0x7ebdd8 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0x60, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0x60, 4) | inferred |
| 55 | 0x7ebdd8 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0x60, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0x60, 4) | inferred |
| 56 | 0x7ebdd8 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0x60, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0x60, 4) | inferred |
| 57 | 0x7ebdd8 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0x60, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0x60, 4) | inferred |
| 58 | 0x7ebdd8 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0x60, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0x60, 4) | inferred |
| 59 | 0x7ebdd8 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x60, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x60, 4) | inferred |
| 60 | 0x7ebdd8 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0x60, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0x60, 4) | inferred |
| 61 | 0x7ebdd8 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0x60, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0x60, 4) | inferred |
| 62 | 0x7ebdd8 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0x60, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0x60, 4) | inferred |
| 63 | 0x7ebdd8 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0x60, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0x60, 4) | inferred |
| 64 | 0x7ebdd8 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0x60, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0x60, 4) | inferred |
| 65 | 0x7ebdd8 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0x60, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0x60, 4) | inferred |
| 66 | 0x7ebdd8 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0x60, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0x60, 4) | inferred |
| 67 | 0x7ebdd8 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0x60, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0x60, 4) | inferred |
| 68 | 0x7ebdd8 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x60, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x60, 4) | inferred |
| 69 | 0x7ebdd8 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0x60, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0x60, 4) | inferred |
| 70 | 0x7ebdd8 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0x60, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0x60, 4) | inferred |
| 71 | 0x7ebdd8 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0x60, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0x60, 4) | inferred |
| 72 | 0x7ebdd8 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0x60, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0x60, 4) | inferred |
| 73 | 0x7ebdd8 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0x60, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0x60, 4) | inferred |
| 74 | 0x7ebdd8 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0x60, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0x60, 4) | inferred |
| 75 | 0x7ebdd8 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0x60, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0x60, 4) | inferred |
| 76 | 0x7ebdd8 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0x60, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0x60, 4) | inferred |
| 77 | 0x7ebdd8 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x60, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x60, 4) | inferred |
| 78 | 0x7ebdd8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x60, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x60, 4) | inferred |
| 79 | 0x7ebdd8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x60, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x60, 4) | inferred |
| 80 | 0x7ebdd8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x60, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x60, 4) | inferred |
| 81 | 0x7ebdd8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x60, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x60, 4) | inferred |
| 82 | 0x7ebddc | (register, 0x5060, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x7ebde0 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x7ebde4 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x7ebde8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x7ebdec | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x7ebdf0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x7ebdf0 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x7ebdf4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x7ebdf4 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x7ebdf8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 92 | 0x7ebdf8 | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x7ebdfc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 94 | 0x7ebe00 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x7ebe00 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x7ebe04 | if ((register, 0x100, 1)) goto (ram, 0x7ebe20, 1) |  | (ram, 0x7ebe20, 1), (register, 0x100, 1) | inferred |
| 97 | 0x7ebe08 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 98 | 0x7ebe0c | if ((register, 0x100, 1)) goto (ram, 0x7ebe20, 1) |  | (ram, 0x7ebe20, 1), (register, 0x100, 1) | inferred |
| 99 | 0x7ebe10 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 100 | 0x7ebe14 | if ((register, 0x100, 1)) goto (ram, 0x7ebe20, 1) |  | (ram, 0x7ebe20, 1), (register, 0x100, 1) | inferred |
| 101 | 0x7ebe18 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 102 | 0x7ebe1c | if ((register, 0x100, 1)) goto (ram, 0x7ebea8, 1) |  | (ram, 0x7ebea8, 1), (register, 0x100, 1) | inferred |
| 103 | 0x7ebe20 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x7ebe20 | (register, 0x5240, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x7ebe24 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x7ebe24 | (register, 0x5200, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 107 | 0x7ebe28 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x7ebe28 | (register, 0x5220, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x7ebe2c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5240, 4) | inferred |
| 110 | 0x7ebe30 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x7ebe30 | (register, 0x5260, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x7ebe34 | if ((register, 0x100, 1)) goto (ram, 0x7ebe50, 1) |  | (ram, 0x7ebe50, 1), (register, 0x100, 1) | inferred |
| 113 | 0x7ebe38 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5260, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5260, 4) | inferred |
| 114 | 0x7ebe3c | if ((register, 0x100, 1)) goto (ram, 0x7ebe50, 1) |  | (ram, 0x7ebe50, 1), (register, 0x100, 1) | inferred |
| 115 | 0x7ebe40 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5200, 4) | inferred |
| 116 | 0x7ebe44 | if ((register, 0x100, 1)) goto (ram, 0x7ebe50, 1) |  | (ram, 0x7ebe50, 1), (register, 0x100, 1) | inferred |
| 117 | 0x7ebe48 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5220, 4) | inferred |
| 118 | 0x7ebe4c | if ((register, 0x100, 1)) goto (ram, 0x7ebea8, 1) |  | (ram, 0x7ebea8, 1), (register, 0x100, 1) | inferred |
| 119 | 0x7ebe5c | (register, 0x5280, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5280, 4) | (ram, 0xd9b328, 4) | inferred |
| 120 | 0x7ebe64 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x5280, 4) | inferred |
| 121 | 0x7ebe64 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ebe80, 1) |  | (ram, 0x7ebe80, 1), (unique, 0x2b00, 1) | inferred |
| 122 | 0x7ebe6c | (unique, 0x2b00, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x5280, 4) | inferred |
| 123 | 0x7ebe6c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ebe80, 1) |  | (ram, 0x7ebe80, 1), (unique, 0x2b00, 1) | inferred |
| 124 | 0x7ebe74 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50e0, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x50e0, 4), (register, 0x5280, 4) | inferred |
| 125 | 0x7ebe74 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ebe80, 1) |  | (ram, 0x7ebe80, 1), (unique, 0x2b00, 1) | inferred |
| 126 | 0x7ebe7c | (unique, 0x2800, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5280, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x5280, 4) | inferred |
| 127 | 0x7ebe7c | if ((unique, 0x2800, 1)) goto (ram, 0x7ebea8, 1) |  | (ram, 0x7ebea8, 1), (unique, 0x2800, 1) | inferred |
| 128 | 0x7ebe84 | (register, 0x5280, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5280, 4) | (ram, 0xd9b32c, 4) | inferred |
| 129 | 0x7ebe8c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5240, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x5240, 4), (register, 0x5280, 4) | inferred |
| 130 | 0x7ebe8c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ebed0, 1) |  | (ram, 0x7ebed0, 1), (unique, 0x2b00, 1) | inferred |
| 131 | 0x7ebe94 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5260, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x5260, 4), (register, 0x5280, 4) | inferred |
| 132 | 0x7ebe94 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ebed0, 1) |  | (ram, 0x7ebed0, 1), (unique, 0x2b00, 1) | inferred |
| 133 | 0x7ebe9c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5200, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (register, 0x5280, 4) | inferred |
| 134 | 0x7ebe9c | if ((unique, 0x2b00, 1)) goto (ram, 0x7ebed0, 1) |  | (ram, 0x7ebed0, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x7ebea4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5280, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x5280, 4) | inferred |
| 136 | 0x7ebea4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ebed0, 1) |  | (ram, 0x7ebed0, 1), (unique, 0x2b00, 1) | inferred |
| 137 | 0x7ebecc | return  |  | (const, 0x0, 8) | inferred |
| 138 | 0x7ebecc | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 139 | 0x7ebecc | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 140 | 0x7ebecc | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 141 | 0x7ebecc | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 142 | 0x7ebecc | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 143 | 0x7ebecc | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 144 | 0x7ebecc | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 145 | 0x7ebecc | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 146 | 0x7ebecc | (ram, 0xe20728, 8) = copy((ram, 0xe20728, 8)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8) | inferred |
| 147 | 0x7ebecc | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 148 | 0x7ebecc | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 149 | 0x7ebecc | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 150 | 0x7ebecc | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 151 | 0x7ebecc | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 152 | 0x7ebecc | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 153 | 0x7ebecc | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 154 | 0x7ebecc | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 155 | 0x7ebecc | (ram, 0xe20744, 8) = copy((ram, 0xe20744, 8)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8) | inferred |
| 156 | 0x7ebecc | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 157 | 0x7ebecc | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 158 | 0x7ebecc | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 159 | 0x7ebecc | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 160 | 0x7ebecc | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 161 | 0x7ebecc | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 162 | 0x7ebecc | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 163 | 0x7ebecc | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 164 | 0x7ebecc | (ram, 0xe20760, 8) = copy((ram, 0xe20760, 8)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8) | inferred |
| 165 | 0x7ebecc | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 166 | 0x7ebecc | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 167 | 0x7ebecc | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 168 | 0x7ebecc | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 169 | 0x7ebecc | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 170 | 0x7ebecc | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 171 | 0x7ebecc | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 172 | 0x7ebecc | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 173 | 0x7ebecc | (ram, 0xe2077c, 8) = copy((ram, 0xe2077c, 8)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8) | inferred |
| 174 | 0x7ebecc | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 175 | 0x7ebecc | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 176 | 0x7ebecc | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 177 | 0x7ebecc | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 178 | 0x7ebedc | (register, 0x5300, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5300, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 179 | 0x7ebee0 | (register, 0x5320, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5320, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 180 | 0x7ebee4 | (register, 0x5340, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5340, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 181 | 0x7ebee8 | (register, 0x5360, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5360, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 182 | 0x7ebf04 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 183 | 0x7ebf04 | (register, 0x5060, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 184 | 0x7ebf08 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x7ebf08 | (register, 0x5020, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 186 | 0x7ebf0c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 187 | 0x7ebf0c | (register, 0x5040, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x7ebf10 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x7ebf10 | (register, 0x5000, 4) = float_add((register, 0x5360, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5360, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x7ebf1c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 191 | 0x7ebf1c | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 192 | 0x7ebf20 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 193 | 0x7ebf20 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 194 | 0x7ebf24 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 195 | 0x7ebf24 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 196 | 0x7ebf28 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 197 | 0x7ebf28 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 198 | 0x7ebf30 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 199 | 0x7ebf30 | if ((unique, 0x177b00, 1)) goto (ram, 0x7ebf34, 1) |  | (ram, 0x7ebf34, 1), (unique, 0x177b00, 1) | inferred |
| 200 | 0x7ebf30 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 201 | 0x7ebf34 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 202 | 0x7ebf34 | if ((unique, 0x177b00, 1)) goto (ram, 0x7ebf38, 1) |  | (ram, 0x7ebf38, 1), (unique, 0x177b00, 1) | inferred |
| 203 | 0x7ebf34 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 204 | 0x7ebf34 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x7ebf38 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 206 | 0x7ebf38 | if ((unique, 0x177b00, 1)) goto (ram, 0x7ebf3c, 1) |  | (ram, 0x7ebf3c, 1), (unique, 0x177b00, 1) | inferred |
| 207 | 0x7ebf38 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 208 | 0x7ebf38 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 209 | 0x7ebf3c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 210 | 0x7ebf3c | if ((unique, 0x177b00, 1)) goto (ram, 0x7ebf40, 1) |  | (ram, 0x7ebf40, 1), (unique, 0x177b00, 1) | inferred |
| 211 | 0x7ebf3c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 212 | 0x7ebf3c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x7ebf40 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x7ebf50 | (unique, 0x1000013c, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x1000013c, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 215 | 0x7ebf50 | (register, 0x5060, 4) = cast((unique, 0x1000013c, 4)) | (register, 0x5060, 4) | (unique, 0x1000013c, 4) | inferred |
| 216 | 0x7ebf54 | (unique, 0x10000140, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x10000140, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 217 | 0x7ebf54 | (register, 0x5020, 4) = cast((unique, 0x10000140, 4)) | (register, 0x5020, 4) | (unique, 0x10000140, 4) | inferred |
| 218 | 0x7ebf58 | (unique, 0x10000144, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x10000144, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 219 | 0x7ebf58 | (register, 0x5040, 4) = cast((unique, 0x10000144, 4)) | (register, 0x5040, 4) | (unique, 0x10000144, 4) | inferred |
| 220 | 0x7ebf5c | (unique, 0x10000148, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000148, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 221 | 0x7ebf5c | (register, 0x5000, 4) = cast((unique, 0x10000148, 4)) | (register, 0x5000, 4) | (unique, 0x10000148, 4) | inferred |
| 222 | 0x7ebf64 | (register, 0x50c0, 4) = int2float((unique, 0x100000a7, 4)) | (register, 0x50c0, 4) | (unique, 0x100000a7, 4) | inferred |
| 223 | 0x7ebf64 | (unique, 0x100000a7, 4) = int_zext((register, 0x4018, 1)) | (unique, 0x100000a7, 4) | (register, 0x4018, 1) | inferred |
| 224 | 0x7ebf68 | (register, 0x5200, 4) = int2float((unique, 0x100000ab, 4)) | (register, 0x5200, 4) | (unique, 0x100000ab, 4) | inferred |
| 225 | 0x7ebf68 | (unique, 0x100000ab, 4) = int_zext((register, 0x4020, 1)) | (unique, 0x100000ab, 4) | (register, 0x4020, 1) | inferred |
| 226 | 0x7ebf6c | (register, 0x5220, 4) = int2float((unique, 0x100000af, 4)) | (register, 0x5220, 4) | (unique, 0x100000af, 4) | inferred |
| 227 | 0x7ebf6c | (unique, 0x100000af, 4) = int_zext((register, 0x4028, 1)) | (unique, 0x100000af, 4) | (register, 0x4028, 1) | inferred |
| 228 | 0x7ebf70 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 229 | 0x7ebf70 | (register, 0x5240, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5240, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 230 | 0x7ebf74 | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 231 | 0x7ebf74 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 232 | 0x7ebf74 | (register, 0x5080, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5080, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 233 | 0x7ebf78 | (register, 0x5260, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 234 | 0x7ebf7c | (register, 0x5280, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5280, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 235 | 0x7ebf80 | (register, 0x52c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x52c0, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 236 | 0x7ebf84 | (register, 0x52a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x52a0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x7ebf8c | (register, 0x52e0, 4) = float_mult((register, 0x5260, 4), (register, 0x50c0, 4)) | (register, 0x52e0, 4) | (register, 0x5260, 4), (register, 0x50c0, 4) | inferred |
| 238 | 0x7ebf90 | (register, 0x5300, 4) = float_mult((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5300, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 239 | 0x7ebf94 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5220, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 240 | 0x7ebf98 | (register, 0x5320, 4) = float_mult((register, 0x5280, 4), (register, 0x50c0, 4)) | (register, 0x5320, 4) | (register, 0x5280, 4), (register, 0x50c0, 4) | inferred |
| 241 | 0x7ebf9c | (register, 0x5340, 4) = float_mult((register, 0x5280, 4), (register, 0x5200, 4)) | (register, 0x5340, 4) | (register, 0x5280, 4), (register, 0x5200, 4) | inferred |
| 242 | 0x7ebfa0 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x5220, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5220, 4) | inferred |
| 243 | 0x7ebfa4 | (register, 0x5360, 4) = float_mult((register, 0x52c0, 4), (register, 0x50c0, 4)) | (register, 0x5360, 4) | (register, 0x52c0, 4), (register, 0x50c0, 4) | inferred |
| 244 | 0x7ebfa8 | (register, 0x5380, 4) = float_mult((register, 0x52c0, 4), (register, 0x5200, 4)) | (register, 0x5380, 4) | (register, 0x52c0, 4), (register, 0x5200, 4) | inferred |
| 245 | 0x7ebfac | (register, 0x52c0, 4) = float_mult((register, 0x52c0, 4), (register, 0x5220, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x5220, 4) | inferred |
| 246 | 0x7ebfb0 | (register, 0x50c0, 4) = float_mult((register, 0x52a0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x52a0, 4), (register, 0x50c0, 4) | inferred |
| 247 | 0x7ebfb4 | (register, 0x5200, 4) = float_mult((register, 0x52a0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x52a0, 4), (register, 0x5200, 4) | inferred |
| 248 | 0x7ebfb8 | (register, 0x5220, 4) = float_mult((register, 0x52a0, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x52a0, 4), (register, 0x5220, 4) | inferred |
| 249 | 0x7ebfbc | (register, 0x52a0, 4) = int2float((unique, 0x100000a3, 4)) | (register, 0x52a0, 4) | (unique, 0x100000a3, 4) | inferred |
| 250 | 0x7ebfbc | (unique, 0x100000a3, 4) = int_zext((register, 0x4010, 1)) | (unique, 0x100000a3, 4) | (register, 0x4010, 1) | inferred |
| 251 | 0x7ebfcc | (unique, 0x24300, 4) = int_and((unique, 0x10000097, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000097, 4), (const, 0xff, 4) | inferred |
| 252 | 0x7ebfcc | (unique, 0x10000097, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000097, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 253 | 0x7ebfd4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 254 | 0x7ebfd4 | (register, 0x50a0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50a0, 4) | (unique, 0x2b9700, 8) | inferred |
| 255 | 0x7ebfd8 | (register, 0x50e0, 4) = int2float((unique, 0x1000009f, 4)) | (register, 0x50e0, 4) | (unique, 0x1000009f, 4) | inferred |
| 256 | 0x7ebfd8 | (unique, 0x1000009f, 4) = int_zext((register, 0x4008, 1)) | (unique, 0x1000009f, 4) | (register, 0x4008, 1) | inferred |
| 257 | 0x7ebfdc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 258 | 0x7ebfdc | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 259 | 0x7ebfe0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 260 | 0x7ebfe0 | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x7ebfe4 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5060, 4) | inferred |
| 262 | 0x7ebfe4 | (register, 0x5060, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 263 | 0x7ebfe8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x7ebfe8 | (register, 0x5260, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 265 | 0x7ebfec | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 266 | 0x7ebfec | (register, 0x5320, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x7ebff0 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5020, 4) | inferred |
| 268 | 0x7ebff0 | (register, 0x5020, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x7ebff8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 270 | 0x7ebff8 | (register, 0x5340, 4) = float_add((register, 0x5360, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5360, 4), (unique, 0x176400, 4) | inferred |
| 271 | 0x7ebffc | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 272 | 0x7ebffc | (register, 0x5360, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 273 | 0x7ec000 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5040, 4) | inferred |
| 274 | 0x7ec000 | (register, 0x5040, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 275 | 0x7ec008 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x7ec008 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x7ec00c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 278 | 0x7ec00c | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x7ec010 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5000, 4) | inferred |
| 280 | 0x7ec010 | (register, 0x5000, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 281 | 0x7ec014 | (register, 0x5220, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (register, 0x5220, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 282 | 0x7ec018 | (register, 0x50e0, 4) = float_sub((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x50e0, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 283 | 0x7ec01c | (register, 0x5200, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5200, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 284 | 0x7ec020 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (ram, 0xdc7ef4, 4) | inferred |
| 285 | 0x7ec02c | (register, 0x5200, 4) = float_div((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 286 | 0x7ec030 | (register, 0x50e0, 4) = float_div((register, 0x5220, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 287 | 0x7ec034 | (ram, 0xe20744, 8) = piece((ram, 0xe20748, 4), (ram, 0xe20744, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20748, 4), (ram, 0xe20744, 4) | inferred |
| 288 | 0x7ec034 | (ram, 0xe20744, 4) = copy((const, 0x0, 4)) | (ram, 0xe20744, 4) | (const, 0x0, 4) | inferred |
| 289 | 0x7ec034 | (ram, 0xe20748, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20748, 4) | (const, 0x3f800000, 4) | inferred |
| 290 | 0x7ec038 | (ram, 0xe20760, 8) = piece((ram, 0xe20764, 4), (ram, 0xe20760, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20764, 4), (ram, 0xe20760, 4) | inferred |
| 291 | 0x7ec038 | (ram, 0xe20760, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20760, 4) | (const, 0x3f800000, 4) | inferred |
| 292 | 0x7ec038 | (ram, 0xe20764, 4) = copy((const, 0x0, 4)) | (ram, 0xe20764, 4) | (const, 0x0, 4) | inferred |
| 293 | 0x7ec03c | (register, 0x4040, 4) = trunc((register, 0x52e0, 4)) | (register, 0x4040, 4) | (register, 0x52e0, 4) | inferred |
| 294 | 0x7ec040 | (register, 0x4048, 4) = trunc((register, 0x5300, 4)) | (register, 0x4048, 4) | (register, 0x5300, 4) | inferred |
| 295 | 0x7ec044 | (unique, 0x190f00, 4) = float_mult((register, 0x5200, 4), (register, 0x5240, 4)) | (unique, 0x190f00, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 296 | 0x7ec044 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (unique, 0x190f00, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x190f00, 4) | inferred |
| 297 | 0x7ec048 | (register, 0x4058, 4) = trunc((register, 0x5060, 4)) | (register, 0x4058, 4) | (register, 0x5060, 4) | inferred |
| 298 | 0x7ec04c | (register, 0x4060, 4) = trunc((register, 0x5260, 4)) | (register, 0x4060, 4) | (register, 0x5260, 4) | inferred |
| 299 | 0x7ec050 | (register, 0x4068, 4) = trunc((register, 0x5320, 4)) | (register, 0x4068, 4) | (register, 0x5320, 4) | inferred |
| 300 | 0x7ec054 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 301 | 0x7ec058 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 302 | 0x7ec05c | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 303 | 0x7ec060 | (register, 0x4048, 4) = trunc((register, 0x5340, 4)) | (register, 0x4048, 4) | (register, 0x5340, 4) | inferred |
| 304 | 0x7ec064 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 305 | 0x7ec068 | (register, 0x4058, 4) = trunc((register, 0x5360, 4)) | (register, 0x4058, 4) | (register, 0x5360, 4) | inferred |
| 306 | 0x7ec06c | (unique, 0x74700, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 307 | 0x7ec070 | (register, 0x4060, 4) = trunc((register, 0x5040, 4)) | (register, 0x4060, 4) | (register, 0x5040, 4) | inferred |
| 308 | 0x7ec074 | (unique, 0x74700, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 309 | 0x7ec078 | (register, 0x4068, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4068, 4) | (register, 0x50a0, 4) | inferred |
| 310 | 0x7ec07c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 311 | 0x7ec080 | (register, 0x4040, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4040, 4) | (register, 0x50c0, 4) | inferred |
| 312 | 0x7ec084 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 313 | 0x7ec088 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 314 | 0x7ec08c | (register, 0x5000, 4) = float_div((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 315 | 0x7ec0a0 | (ram, 0xe20728, 8) = piece((ram, 0xe2072c, 4), (ram, 0xe20728, 4)) | (ram, 0xe20728, 8) | (ram, 0xe2072c, 4), (ram, 0xe20728, 4) | inferred |
| 316 | 0x7ec0a0 | (ram, 0xe20728, 4) = copy((const, 0x0, 4)) | (ram, 0xe20728, 4) | (const, 0x0, 4) | inferred |
| 317 | 0x7ec0a0 | (ram, 0xe2072c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2072c, 4) | (const, 0x0, 4) | inferred |
| 318 | 0x7ec0a4 | (unique, 0x74700, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 319 | 0x7ec0a8 | (unique, 0x74700, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 320 | 0x7ec0ac | (unique, 0x74700, 1) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 321 | 0x7ec0b0 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 322 | 0x7ec0b4 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 323 | 0x7ec0c4 | (ram, 0xe2077c, 8) = piece((ram, 0xe20780, 4), (ram, 0xe2077c, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe20780, 4), (ram, 0xe2077c, 4) | inferred |
| 324 | 0x7ec0c4 | (ram, 0xe2077c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2077c, 4) | (const, 0x3f800000, 4) | inferred |
| 325 | 0x7ec0c4 | (ram, 0xe20780, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20780, 4) | (const, 0x3f800000, 4) | inferred |
| 326 | 0x7ec104 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x100000e4, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000e4, 8), (cons... | inferred |
| 327 | 0x7ec104 | return  |  | (const, 0x0, 8) | inferred |
| 328 | 0x7ec104 | (ram, 0xe20714, 4) = indirect((unique, 0x100000fc, 4), (const, 0x3f8, 4)) | (ram, 0xe20714, 4) | (unique, 0x100000fc, 4), (const, 0x3f8, 4) | inferred |
| 329 | 0x7ec104 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 330 | 0x7ec104 | (ram, 0xe20718, 4) = indirect((unique, 0x10000100, 4), (const, 0x3f8, 4)) | (ram, 0xe20718, 4) | (unique, 0x10000100, 4), (const, 0x3f8, 4) | inferred |
| 331 | 0x7ec104 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 332 | 0x7ec104 | (ram, 0xe2071c, 4) = indirect((register, 0x5000, 4), (const, 0x3f8, 4)) | (ram, 0xe2071c, 4) | (register, 0x5000, 4), (const, 0x3f8, 4) | inferred |
| 333 | 0x7ec104 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 334 | 0x7ec104 | (ram, 0xe20720, 4) = indirect((unique, 0x10000104, 4), (const, 0x3f8, 4)) | (ram, 0xe20720, 4) | (unique, 0x10000104, 4), (const, 0x3f8, 4) | inferred |
| 335 | 0x7ec104 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 336 | 0x7ec104 | (ram, 0xe20724, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe20724, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 337 | 0x7ec104 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 338 | 0x7ec104 | (ram, 0xe20725, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe20725, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 339 | 0x7ec104 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 340 | 0x7ec104 | (ram, 0xe20726, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe20726, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 341 | 0x7ec104 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 342 | 0x7ec104 | (ram, 0xe20727, 1) = indirect((unique, 0x10000108, 1), (const, 0x3f8, 4)) | (ram, 0xe20727, 1) | (unique, 0x10000108, 1), (const, 0x3f8, 4) | inferred |
| 343 | 0x7ec104 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 344 | 0x7ec104 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x3f8, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x3f8, 4) | inferred |
| 345 | 0x7ec104 | (ram, 0xe20728, 8) = copy((ram, 0xe20728, 8)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8) | inferred |
| 346 | 0x7ec104 | (ram, 0xe20730, 4) = indirect((unique, 0x10000109, 4), (const, 0x3f8, 4)) | (ram, 0xe20730, 4) | (unique, 0x10000109, 4), (const, 0x3f8, 4) | inferred |
| 347 | 0x7ec104 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 348 | 0x7ec104 | (ram, 0xe20734, 4) = indirect((unique, 0x1000010d, 4), (const, 0x3f8, 4)) | (ram, 0xe20734, 4) | (unique, 0x1000010d, 4), (const, 0x3f8, 4) | inferred |
| 349 | 0x7ec104 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 350 | 0x7ec104 | (ram, 0xe20738, 4) = indirect((unique, 0x10000111, 4), (const, 0x3f8, 4)) | (ram, 0xe20738, 4) | (unique, 0x10000111, 4), (const, 0x3f8, 4) | inferred |
| 351 | 0x7ec104 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 352 | 0x7ec104 | (ram, 0xe2073c, 4) = indirect((unique, 0x10000115, 4), (const, 0x3f8, 4)) | (ram, 0xe2073c, 4) | (unique, 0x10000115, 4), (const, 0x3f8, 4) | inferred |
| 353 | 0x7ec104 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 354 | 0x7ec104 | (ram, 0xe20740, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe20740, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 355 | 0x7ec104 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 356 | 0x7ec104 | (ram, 0xe20741, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe20741, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 357 | 0x7ec104 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 358 | 0x7ec104 | (ram, 0xe20742, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe20742, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 359 | 0x7ec104 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 360 | 0x7ec104 | (ram, 0xe20743, 1) = indirect((unique, 0x10000119, 1), (const, 0x3f8, 4)) | (ram, 0xe20743, 1) | (unique, 0x10000119, 1), (const, 0x3f8, 4) | inferred |
| 361 | 0x7ec104 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 362 | 0x7ec104 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x3f8, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x3f8, 4) | inferred |
| 363 | 0x7ec104 | (ram, 0xe20744, 8) = copy((ram, 0xe20744, 8)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8) | inferred |
| 364 | 0x7ec104 | (ram, 0xe2074c, 4) = indirect((unique, 0x1000011a, 4), (const, 0x3f8, 4)) | (ram, 0xe2074c, 4) | (unique, 0x1000011a, 4), (const, 0x3f8, 4) | inferred |
| 365 | 0x7ec104 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 366 | 0x7ec104 | (ram, 0xe20750, 4) = indirect((unique, 0x1000011e, 4), (const, 0x3f8, 4)) | (ram, 0xe20750, 4) | (unique, 0x1000011e, 4), (const, 0x3f8, 4) | inferred |
| 367 | 0x7ec104 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 368 | 0x7ec104 | (ram, 0xe20754, 4) = indirect((unique, 0x10000122, 4), (const, 0x3f8, 4)) | (ram, 0xe20754, 4) | (unique, 0x10000122, 4), (const, 0x3f8, 4) | inferred |
| 369 | 0x7ec104 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 370 | 0x7ec104 | (ram, 0xe20758, 4) = indirect((unique, 0x10000126, 4), (const, 0x3f8, 4)) | (ram, 0xe20758, 4) | (unique, 0x10000126, 4), (const, 0x3f8, 4) | inferred |
| 371 | 0x7ec104 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 372 | 0x7ec104 | (ram, 0xe2075c, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe2075c, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 373 | 0x7ec104 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 374 | 0x7ec104 | (ram, 0xe2075d, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe2075d, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 375 | 0x7ec104 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 376 | 0x7ec104 | (ram, 0xe2075e, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe2075e, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 377 | 0x7ec104 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 378 | 0x7ec104 | (ram, 0xe2075f, 1) = indirect((unique, 0x1000012a, 1), (const, 0x3f8, 4)) | (ram, 0xe2075f, 1) | (unique, 0x1000012a, 1), (const, 0x3f8, 4) | inferred |
| 379 | 0x7ec104 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 380 | 0x7ec104 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x3f8, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x3f8, 4) | inferred |
| 381 | 0x7ec104 | (ram, 0xe20760, 8) = copy((ram, 0xe20760, 8)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8) | inferred |
| 382 | 0x7ec104 | (ram, 0xe20768, 4) = indirect((unique, 0x1000012b, 4), (const, 0x3f8, 4)) | (ram, 0xe20768, 4) | (unique, 0x1000012b, 4), (const, 0x3f8, 4) | inferred |
| 383 | 0x7ec104 | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 384 | 0x7ec104 | (ram, 0xe2076c, 4) = indirect((unique, 0x1000012f, 4), (const, 0x3f8, 4)) | (ram, 0xe2076c, 4) | (unique, 0x1000012f, 4), (const, 0x3f8, 4) | inferred |
| 385 | 0x7ec104 | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 386 | 0x7ec104 | (ram, 0xe20770, 4) = indirect((unique, 0x10000133, 4), (const, 0x3f8, 4)) | (ram, 0xe20770, 4) | (unique, 0x10000133, 4), (const, 0x3f8, 4) | inferred |
| 387 | 0x7ec104 | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 388 | 0x7ec104 | (ram, 0xe20774, 4) = indirect((unique, 0x10000137, 4), (const, 0x3f8, 4)) | (ram, 0xe20774, 4) | (unique, 0x10000137, 4), (const, 0x3f8, 4) | inferred |
| 389 | 0x7ec104 | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 390 | 0x7ec104 | (ram, 0xe20778, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe20778, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 391 | 0x7ec104 | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 392 | 0x7ec104 | (ram, 0xe20779, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe20779, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 393 | 0x7ec104 | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 394 | 0x7ec104 | (ram, 0xe2077a, 1) = indirect((unique, 0x74700, 1), (const, 0x3f8, 4)) | (ram, 0xe2077a, 1) | (unique, 0x74700, 1), (const, 0x3f8, 4) | inferred |
| 395 | 0x7ec104 | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 396 | 0x7ec104 | (ram, 0xe2077b, 1) = indirect((unique, 0x1000013b, 1), (const, 0x3f8, 4)) | (ram, 0xe2077b, 1) | (unique, 0x1000013b, 1), (const, 0x3f8, 4) | inferred |
| 397 | 0x7ec104 | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 398 | 0x7ec104 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x3f8, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x3f8, 4) | inferred |
| 399 | 0x7ec104 | (ram, 0xe2077c, 8) = copy((ram, 0xe2077c, 8)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8) | inferred |
| 400 | 0x7ec104 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3f8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3f8, 4) | inferred |
| 401 | 0x7ec104 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 402 | 0x7ec104 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3f8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3f8, 4) | inferred |
| 403 | 0x7ec104 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 404 | 0x7ec104 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x3f8, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x3f8, 4) | inferred |
| 405 | 0x7ec104 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 406 | 0x7ec104 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x3f8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x3f8, 4) | inferred |
| 407 | 0x7ec104 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 408 | 0x7ec104 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xe20714, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xe20714, 8) | inferred |
| 409 | 0x7ec104 | (unique, 0x100000fc, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100000fc, 4) | (register, 0x50e0, 4) | inferred |
| 410 | 0x7ec104 | (unique, 0x10000100, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000100, 4) | (register, 0x5200, 4) | inferred |
| 411 | 0x7ec104 | (unique, 0x10000104, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000104, 4) | (register, 0x50e0, 4) | inferred |
| 412 | 0x7ec104 | (unique, 0x10000108, 1) = copy((register, 0x4030, 1)) | (unique, 0x10000108, 1) | (register, 0x4030, 1) | inferred |
| 413 | 0x7ec104 | (unique, 0x10000109, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000109, 4) | (register, 0x50a0, 4) | inferred |
| 414 | 0x7ec104 | (unique, 0x1000010d, 4) = copy((register, 0x5220, 4)) | (unique, 0x1000010d, 4) | (register, 0x5220, 4) | inferred |
| 415 | 0x7ec104 | (unique, 0x10000111, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000111, 4) | (register, 0x5000, 4) | inferred |
| 416 | 0x7ec104 | (unique, 0x10000115, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000115, 4) | (register, 0x50e0, 4) | inferred |
| 417 | 0x7ec104 | (unique, 0x10000119, 1) = copy((register, 0x4030, 1)) | (unique, 0x10000119, 1) | (register, 0x4030, 1) | inferred |
| 418 | 0x7ec104 | (unique, 0x1000011a, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000011a, 4) | (register, 0x5080, 4) | inferred |
| 419 | 0x7ec104 | (unique, 0x1000011e, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000011e, 4) | (register, 0x5240, 4) | inferred |
| 420 | 0x7ec104 | (unique, 0x10000122, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000122, 4) | (register, 0x5000, 4) | inferred |
| 421 | 0x7ec104 | (unique, 0x10000126, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000126, 4) | (register, 0x50e0, 4) | inferred |
| 422 | 0x7ec104 | (unique, 0x1000012a, 1) = copy((register, 0x4030, 1)) | (unique, 0x1000012a, 1) | (register, 0x4030, 1) | inferred |
| 423 | 0x7ec104 | (unique, 0x1000012b, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000012b, 4) | (register, 0x50c0, 4) | inferred |
| 424 | 0x7ec104 | (unique, 0x1000012f, 4) = copy((register, 0x5260, 4)) | (unique, 0x1000012f, 4) | (register, 0x5260, 4) | inferred |
| 425 | 0x7ec104 | (unique, 0x10000133, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000133, 4) | (register, 0x5000, 4) | inferred |
| 426 | 0x7ec104 | (unique, 0x10000137, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000137, 4) | (register, 0x50e0, 4) | inferred |
| 427 | 0x7ec104 | (unique, 0x1000013b, 1) = copy((register, 0x4030, 1)) | (unique, 0x1000013b, 1) | (register, 0x4030, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | Rotation | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7ebd64\n0x7ebe04"]
    BB1["Block 1\n0x7ebe08\n0x7ebe0c"]
    BB2["Block 2\n0x7ebe10\n0x7ebe14"]
    BB3["Block 3\n0x7ebe18\n0x7ebe1c"]
    BB4["Block 4\n0x7ebe20\n0x7ebe34"]
    BB5["Block 5\n0x7ebe38\n0x7ebe3c"]
    BB6["Block 6\n0x7ebe40\n0x7ebe44"]
    BB7["Block 7\n0x7ebe48\n0x7ebe4c"]
    BB8["Block 8\n0x7ebe50\n0x7ebe64"]
    BB9["Block 9\n0x7ebe68\n0x7ebe6c"]
    BB10["Block 10\n0x7ebe70\n0x7ebe74"]
    BB11["Block 11\n0x7ebe78\n0x7ebe7c"]
    BB12["Block 12\n0x7ebe80\n0x7ebe8c"]
    BB13["Block 13\n0x7ebe90\n0x7ebe94"]
    BB14["Block 14\n0x7ebe98\n0x7ebe9c"]
    BB15["Block 15\n0x7ebea0\n0x7ebea4"]
    BB16["Block 16\n0x7ebea8\n0x7ebecc"]
    BB17["Block 17\n0x7ebed0\n0x7ebf30"]
    BB18["Block 18\n0x7ebf30\n0x7ebf30"]
    BB19["Block 19\n0x7ebf34\n0x7ebf34"]
    BB20["Block 20\n0x7ebf34\n0x7ebf34"]
    BB21["Block 21\n0x7ebf38\n0x7ebf38"]
    BB22["Block 22\n0x7ebf38\n0x7ebf38"]
    BB23["Block 23\n0x7ebf3c\n0x7ebf3c"]
    BB24["Block 24\n0x7ebf3c\n0x7ebf3c"]
    BB25["Block 25\n0x7ebf40\n0x7ec104"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ebd64 | 0x7ebe04 | 0 | 2 |
| 1 | 0x7ebe08 | 0x7ebe0c | 1 | 2 |
| 2 | 0x7ebe10 | 0x7ebe14 | 1 | 2 |
| 3 | 0x7ebe18 | 0x7ebe1c | 1 | 2 |
| 4 | 0x7ebe20 | 0x7ebe34 | 4 | 2 |
| 5 | 0x7ebe38 | 0x7ebe3c | 1 | 2 |
| 6 | 0x7ebe40 | 0x7ebe44 | 1 | 2 |
| 7 | 0x7ebe48 | 0x7ebe4c | 1 | 2 |
| 8 | 0x7ebe50 | 0x7ebe64 | 4 | 2 |
| 9 | 0x7ebe68 | 0x7ebe6c | 1 | 2 |
| 10 | 0x7ebe70 | 0x7ebe74 | 1 | 2 |
| 11 | 0x7ebe78 | 0x7ebe7c | 1 | 2 |
| 12 | 0x7ebe80 | 0x7ebe8c | 4 | 2 |
| 13 | 0x7ebe90 | 0x7ebe94 | 1 | 2 |
| 14 | 0x7ebe98 | 0x7ebe9c | 1 | 2 |
| 15 | 0x7ebea0 | 0x7ebea4 | 1 | 2 |
| 16 | 0x7ebea8 | 0x7ebecc | 4 | 0 |
| 17 | 0x7ebed0 | 0x7ebf30 | 4 | 2 |
| 18 | 0x7ebf30 | 0x7ebf30 | 1 | 1 |
| 19 | 0x7ebf34 | 0x7ebf34 | 2 | 2 |
| 20 | 0x7ebf34 | 0x7ebf34 | 1 | 1 |
| 21 | 0x7ebf38 | 0x7ebf38 | 2 | 2 |
| 22 | 0x7ebf38 | 0x7ebf38 | 1 | 1 |
| 23 | 0x7ebf3c | 0x7ebf3c | 2 | 2 |
| 24 | 0x7ebf3c | 0x7ebf3c | 1 | 1 |
| 25 | 0x7ebf40 | 0x7ec104 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7ebd64\n0x7ebe07"]
    BB1["Block 1\n0x7ebe08\n0x7ebe0f"]
    BB2["Block 2\n0x7ebe10\n0x7ebe17"]
    BB3["Block 3\n0x7ebe18\n0x7ebe1f"]
    BB4["Block 4\n0x7ebe20\n0x7ebe37"]
    BB5["Block 5\n0x7ebe38\n0x7ebe3f"]
    BB6["Block 6\n0x7ebe40\n0x7ebe47"]
    BB7["Block 7\n0x7ebe48\n0x7ebe4f"]
    BB8["Block 8\n0x7ebe50\n0x7ebe67"]
    BB9["Block 9\n0x7ebe68\n0x7ebe6f"]
    BB10["Block 10\n0x7ebe70\n0x7ebe77"]
    BB11["Block 11\n0x7ebe78\n0x7ebe7f"]
    BB12["Block 12\n0x7ebe80\n0x7ebe8f"]
    BB13["Block 13\n0x7ebe90\n0x7ebe97"]
    BB14["Block 14\n0x7ebe98\n0x7ebe9f"]
    BB15["Block 15\n0x7ebea0\n0x7ebea7"]
    BB16["Block 16\n0x7ebea8\n0x7ebecf"]
    BB17["Block 17\n0x7ebed0\n0x7ec107"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ebd64 | 0x7ebe07 | 41 |
| 1 | 0x7ebe08 | 0x7ebe0f | 2 |
| 2 | 0x7ebe10 | 0x7ebe17 | 2 |
| 3 | 0x7ebe18 | 0x7ebe1f | 2 |
| 4 | 0x7ebe20 | 0x7ebe37 | 6 |
| 5 | 0x7ebe38 | 0x7ebe3f | 2 |
| 6 | 0x7ebe40 | 0x7ebe47 | 2 |
| 7 | 0x7ebe48 | 0x7ebe4f | 2 |
| 8 | 0x7ebe50 | 0x7ebe67 | 6 |
| 9 | 0x7ebe68 | 0x7ebe6f | 2 |
| 10 | 0x7ebe70 | 0x7ebe77 | 2 |
| 11 | 0x7ebe78 | 0x7ebe7f | 2 |
| 12 | 0x7ebe80 | 0x7ebe8f | 4 |
| 13 | 0x7ebe90 | 0x7ebe97 | 2 |
| 14 | 0x7ebe98 | 0x7ebe9f | 2 |
| 15 | 0x7ebea0 | 0x7ebea7 | 2 |
| 16 | 0x7ebea8 | 0x7ebecf | 10 |
| 17 | 0x7ebed0 | 0x7ec107 | 142 |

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
| 0 | 16 |
| 12 | 17 |
| 17 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
| parameter | Alpha | typedef UInt8 uchar |
| parameter | this | CSprite * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite_Rotate_2Colours["RenderOneXLUSprite_Rotate_2Colours"]
    sinf_callee["sinf"]
    RenderOneXLUSprite_Rotate_2Colours -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderOneXLUSprite_Rotate_2Colours -->|"call"| cosf_callee
    None_callee[""]
    RenderOneXLUSprite_Rotate_2Colours -->|"call"| None_callee
    None_callee[""]
    RenderOneXLUSprite_Rotate_2Colours -->|"call"| None_callee
    None_callee[""]
    RenderOneXLUSprite_Rotate_2Colours -->|"call"| None_callee
    None_callee[""]
    RenderOneXLUSprite_Rotate_2Colours -->|"call"| None_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    RenderOneXLUSprite_Rotate_2Colours -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7ebdcc` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7ebdd8` | No | Yes | cosf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ebf50` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ebf54` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ebf58` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7ebf5c` | No | No |  |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7ec104` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886de0` | — | — | INDIRECTION | No | Yes |
| `0x90ccf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CSprite::RenderOneXLUSprite_Rotate_2Colours | CSprite | WRITE | Yes | Yes |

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

