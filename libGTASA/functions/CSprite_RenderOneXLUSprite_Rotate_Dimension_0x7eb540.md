# Function: `RenderOneXLUSprite_Rotate_Dimension`

> **Qualified Name:** `CSprite::RenderOneXLUSprite_Rotate_Dimension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eb540` |
| **Signature** | `void RenderOneXLUSprite_Rotate_Dimension(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 162 |
| **Body Range** | `0x7eb540` .. `0x7eb7c7` |

## Function Metadata

**Comment:**

Sprite.cpp:1219
DWARF DIE: 129aba2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eb540
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite_Rotate_Dimension(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 */

/* Sprite.cpp:1219
   DWARF DIE: 129aba2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderOneXLUSprite_Rotate_Dimension
               (float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R,UInt8 G,
               UInt8 B,Int16 Intensity16,float RecipZ,float Rotation,UInt8 Alpha)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: float SinRot@[???]
                       Unresolved local var: float CosRot@[???]
                       Unresolved local var: RwReal[4] v@[???]
                       Unresolved local var: RwReal[4] u@[???]
                       Unresolved local var: RwReal[4] x@[???]
                       Unresolved local var: RwReal[4] y@[???]
                       Unresolved local var: float ZBufferVal@[???]
                       Unresolved local var: RwRGBA col@[???] */
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(Rotation);
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(Rotation);
  fVar5 = fVar2 * SizeY;
  fVar7 = fVar3 * SizeX + ScreenX;
  fVar6 = ScreenX - fVar3 * SizeX;
  fVar4 = fVar7 - fVar5;
  fVar9 = fVar6 - fVar5;
  fVar6 = fVar5 + fVar6;
  fVar5 = fVar5 + fVar7;
  if ((((0.0 <= fVar4) || (0.0 <= fVar5)) || (0.0 <= fVar9)) || (0.0 <= fVar6)) {
    fVar2 = fVar2 * SizeX;
    fVar10 = ScreenY - fVar3 * SizeY;
    fVar7 = fVar3 * SizeY + ScreenY;
    fVar3 = fVar10 - fVar2;
    fVar10 = fVar2 + fVar10;
    fVar8 = fVar2 + fVar7;
    fVar7 = fVar7 - fVar2;
    if (((((0.0 <= fVar3) || (0.0 <= fVar7)) || ((0.0 <= fVar10 || (0.0 <= fVar8)))) &&
        (((fVar2 = (float)RsGlobal.screenWidth, fVar4 <= fVar2 || (fVar5 <= fVar2)) ||
         ((fVar9 <= fVar2 || (fVar6 <= fVar2)))))) &&
       ((((fVar2 = (float)RsGlobal.screenHeight, fVar3 <= fVar2 || (fVar7 <= fVar2)) ||
         (fVar10 <= fVar2)) || (fVar8 <= fVar2)))) {
                    /* Begin: inline float GetZVal(float ScreenZ)
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zDiff@[???]
                       Unresolved local var: float WVal@[???]
                       Begin: inline float GetFarClipZ(void) */
                    /* Begin: inline float GetNearClipZ(void) */
      iVar1 = (int)Intensity16;
      verts[1].s = 0.0;
      verts[1].t = 1.0;
      verts[0].z = (((CDraw::ms_fFarClipZ + CDraw::ms_fFarClipZ) * CDraw::ms_fNearClipZ) /
                    (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ) -
                   ((CDraw::ms_fFarClipZ + CDraw::ms_fNearClipZ) /
                   (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ)) * (ScreenZ * 0.95 + -1.0)) /
                   (-(ScreenZ * 0.95) - -1.0);
      verts[2].s = 1.0;
      verts[2].t = 0.0;
      verts[0].s = 0.0;
      verts[0].t = 0.0;
      verts[0].r = (uchar)(iVar1 * (uint)R >> 8);
      verts[0].g = (uchar)(iVar1 * (uint)G >> 8);
      verts[0].b = (uchar)(iVar1 * (uint)B >> 8);
      verts[3].s = 1.0;
      verts[3].t = 1.0;
      verts[0].x = fVar9;
      verts[0].y = fVar10;
      verts[0].rhw = RecipZ;
      verts[0].a = Alpha;
      verts[1].x = fVar6;
      verts[1].y = fVar8;
      verts[1].z = verts[0].z;
      verts[1].rhw = RecipZ;
      verts[1].r = verts[0].r;
      verts[1].g = verts[0].g;
      verts[1].b = verts[0].b;
      verts[1].a = Alpha;
      verts[2].x = fVar4;
      verts[2].y = fVar3;
      verts[2].z = verts[0].z;
      verts[2].rhw = RecipZ;
      verts[2].r = verts[0].r;
      verts[2].g = verts[0].g;
      verts[2].b = verts[0].b;
      verts[2].a = Alpha;
      verts[3].x = fVar5;
      verts[3].y = fVar7;
      verts[3].z = verts[0].z;
      verts[3].rhw = RecipZ;
      verts[3].r = verts[0].r;
      verts[3].g = verts[0].g;
      verts[3].b = verts[0].b;
      verts[3].a = Alpha;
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
| 0 | `0x7eb598` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x50c0, 4)` | Direct function call |
| 1 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7eb598` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7eb598` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7eb598` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7eb598` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7eb598` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7eb598` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7eb5a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x50c0, 4)` | Direct function call |
| 42 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7eb5a4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7eb5a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 83 | `0x7eb5ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 84 | `0x7eb5b0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 85 | `0x7eb5b4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 86 | `0x7eb5b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 87 | `0x7eb5bc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 88 | `0x7eb5c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 89 | `0x7eb5c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 90 | `0x7eb5c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 91 | `0x7eb5cc` | **CBRANCH** | `` | `(ram, 0x7eb5e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7eb5d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 93 | `0x7eb5d4` | **CBRANCH** | `` | `(ram, 0x7eb5e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7eb5d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 95 | `0x7eb5dc` | **CBRANCH** | `` | `(ram, 0x7eb5e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7eb5e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 97 | `0x7eb5e4` | **CBRANCH** | `` | `(ram, 0x7eb680, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7eb5e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 99 | `0x7eb5ec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 100 | `0x7eb5f0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 101 | `0x7eb5f4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 102 | `0x7eb5f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 103 | `0x7eb5fc` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 104 | `0x7eb600` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point addition |
| 105 | `0x7eb604` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 106 | `0x7eb608` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 107 | `0x7eb60c` | **CBRANCH** | `` | `(ram, 0x7eb628, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7eb610` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 109 | `0x7eb614` | **CBRANCH** | `` | `(ram, 0x7eb628, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7eb618` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 111 | `0x7eb61c` | **CBRANCH** | `` | `(ram, 0x7eb628, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7eb620` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 113 | `0x7eb624` | **CBRANCH** | `` | `(ram, 0x7eb680, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7eb634` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 115 | `0x7eb63c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 116 | `0x7eb63c` | **CBRANCH** | `` | `(ram, 0x7eb658, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7eb644` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 118 | `0x7eb644` | **CBRANCH** | `` | `(ram, 0x7eb658, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7eb64c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 120 | `0x7eb64c` | **CBRANCH** | `` | `(ram, 0x7eb658, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7eb654` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 122 | `0x7eb654` | **CBRANCH** | `` | `(ram, 0x7eb680, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7eb65c` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 124 | `0x7eb664` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 125 | `0x7eb664` | **CBRANCH** | `` | `(ram, 0x7eb6a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7eb66c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 127 | `0x7eb66c` | **CBRANCH** | `` | `(ram, 0x7eb6a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7eb674` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 129 | `0x7eb674` | **CBRANCH** | `` | `(ram, 0x7eb6a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7eb67c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 131 | `0x7eb67c` | **CBRANCH** | `` | `(ram, 0x7eb6a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7eb6a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x7eb6a0` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 134 | `0x7eb6a0` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 135 | `0x7eb6a0` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 136 | `0x7eb6a0` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 137 | `0x7eb6a0` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 138 | `0x7eb6a0` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 139 | `0x7eb6a0` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 140 | `0x7eb6a0` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 141 | `0x7eb6a0` | **COPY** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8)` | Direct copy/assignment of a value |
| 142 | `0x7eb6a0` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 143 | `0x7eb6a0` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 144 | `0x7eb6a0` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 145 | `0x7eb6a0` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 146 | `0x7eb6a0` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 147 | `0x7eb6a0` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 148 | `0x7eb6a0` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 149 | `0x7eb6a0` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 150 | `0x7eb6a0` | **COPY** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8)` | Direct copy/assignment of a value |
| 151 | `0x7eb6a0` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 152 | `0x7eb6a0` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 153 | `0x7eb6a0` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 154 | `0x7eb6a0` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 155 | `0x7eb6a0` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 156 | `0x7eb6a0` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 157 | `0x7eb6a0` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 158 | `0x7eb6a0` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 159 | `0x7eb6a0` | **COPY** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8)` | Direct copy/assignment of a value |
| 160 | `0x7eb6a0` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 161 | `0x7eb6a0` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 162 | `0x7eb6a0` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 163 | `0x7eb6a0` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 164 | `0x7eb6a0` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 165 | `0x7eb6a0` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 166 | `0x7eb6a0` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 167 | `0x7eb6a0` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 168 | `0x7eb6a0` | **COPY** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8)` | Direct copy/assignment of a value |
| 169 | `0x7eb6a0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 170 | `0x7eb6a0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 171 | `0x7eb6a0` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 172 | `0x7eb6a0` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 173 | `0x7eb6cc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | Floating-point addition |
| 174 | `0x7eb6e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point subtraction |
| 175 | `0x7eb6ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point addition |
| 176 | `0x7eb6f0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xdc7ef4, 4)` | Floating-point multiplication |
| 177 | `0x7eb6f4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x7eb700` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 179 | `0x7eb700` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 180 | `0x7eb704` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 181 | `0x7eb708` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 182 | `0x7eb710` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 183 | `0x7eb710` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x7eb714` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4058, 4)` | Integer multiplication |
| 185 | `0x7eb714` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 186 | `0x7eb718` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4060, 4)` | Integer multiplication |
| 187 | `0x7eb718` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x7eb71c` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 189 | `0x7eb71c` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 190 | `0x7eb71c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 191 | `0x7eb720` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 192 | `0x7eb720` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 193 | `0x7eb72c` | **PIECE** | `(ram, 0xe20744, 8)` | `(ram, 0xe20748, 4), (ram, 0xe20744, 4)` | Concatenate two values into a larger one |
| 194 | `0x7eb72c` | **COPY** | `(ram, 0xe20744, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x7eb72c` | **COPY** | `(ram, 0xe20748, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 196 | `0x7eb73c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 197 | `0x7eb750` | **PIECE** | `(ram, 0xe20760, 8)` | `(ram, 0xe20764, 4), (ram, 0xe20760, 4)` | Concatenate two values into a larger one |
| 198 | `0x7eb750` | **COPY** | `(ram, 0xe20760, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 199 | `0x7eb750` | **COPY** | `(ram, 0xe20764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x7eb754` | **PIECE** | `(ram, 0xe20728, 8)` | `(ram, 0xe2072c, 4), (ram, 0xe20728, 4)` | Concatenate two values into a larger one |
| 201 | `0x7eb754` | **COPY** | `(ram, 0xe20728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x7eb754` | **COPY** | `(ram, 0xe2072c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x7eb758` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x7eb758` | **INT_RIGHT** | `(unique, 0x100000dc, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x7eb75c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x7eb75c` | **INT_RIGHT** | `(unique, 0x100000e0, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 207 | `0x7eb760` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x7eb760` | **INT_RIGHT** | `(unique, 0x100000e4, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 209 | `0x7eb798` | **PIECE** | `(ram, 0xe2077c, 8)` | `(ram, 0xe20780, 4), (ram, 0xe2077c, 4)` | Concatenate two values into a larger one |
| 210 | `0x7eb798` | **COPY** | `(ram, 0xe2077c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 211 | `0x7eb798` | **COPY** | `(ram, 0xe20780, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 212 | `0x7eb7c4` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000c4, 8), (const,...` | Direct function call |
| 213 | `0x7eb7c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 214 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(unique, 0x100000e8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7eb7c4` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 216 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(unique, 0x100000ec, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7eb7c4` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 218 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(register, 0x5000, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7eb7c4` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 220 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(unique, 0x100000f0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7eb7c4` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 222 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(unique, 0x74700, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7eb7c4` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 224 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(unique, 0x74700, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7eb7c4` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 226 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(unique, 0x74700, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7eb7c4` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 228 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(unique, 0x100000f4, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7eb7c4` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 230 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7eb7c4` | **COPY** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8)` | Direct copy/assignment of a value |
| 232 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(unique, 0x100000f5, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7eb7c4` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 234 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(unique, 0x100000f9, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7eb7c4` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 236 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(unique, 0x100000fd, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7eb7c4` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 238 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(unique, 0x10000101, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7eb7c4` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 240 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(unique, 0x10000105, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7eb7c4` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 242 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(unique, 0x10000106, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7eb7c4` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 244 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(unique, 0x10000107, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7eb7c4` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 246 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(unique, 0x10000108, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7eb7c4` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 248 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7eb7c4` | **COPY** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8)` | Direct copy/assignment of a value |
| 250 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(unique, 0x10000109, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7eb7c4` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 252 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(unique, 0x1000010d, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7eb7c4` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 254 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(unique, 0x10000111, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7eb7c4` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 256 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(unique, 0x10000115, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7eb7c4` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 258 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(unique, 0x10000119, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7eb7c4` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 260 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(unique, 0x1000011a, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7eb7c4` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 262 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(unique, 0x1000011b, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7eb7c4` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 264 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(unique, 0x1000011c, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7eb7c4` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 266 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7eb7c4` | **COPY** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8)` | Direct copy/assignment of a value |
| 268 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(unique, 0x1000011d, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7eb7c4` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 270 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(unique, 0x10000121, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7eb7c4` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 272 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(unique, 0x10000125, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7eb7c4` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 274 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(unique, 0x10000129, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7eb7c4` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 276 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(unique, 0x1000012d, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7eb7c4` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 278 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(unique, 0x1000012e, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7eb7c4` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 280 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(unique, 0x1000012f, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7eb7c4` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 282 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(unique, 0x10000130, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7eb7c4` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 284 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7eb7c4` | **COPY** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8)` | Direct copy/assignment of a value |
| 286 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7eb7c4` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 288 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7eb7c4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 290 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7eb7c4` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 292 | `0x7eb7c4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7eb7c4` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 294 | `0x7eb7c4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0xe20714, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7eb7c4` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 296 | `0x7eb7c4` | **COPY** | `(unique, 0x100000ec, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 297 | `0x7eb7c4` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 298 | `0x7eb7c4` | **COPY** | `(unique, 0x100000f4, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 299 | `0x7eb7c4` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 300 | `0x7eb7c4` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 301 | `0x7eb7c4` | **COPY** | `(unique, 0x100000fd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 302 | `0x7eb7c4` | **COPY** | `(unique, 0x10000101, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 303 | `0x7eb7c4` | **COPY** | `(unique, 0x10000105, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 304 | `0x7eb7c4` | **COPY** | `(unique, 0x10000106, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 305 | `0x7eb7c4` | **COPY** | `(unique, 0x10000107, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 306 | `0x7eb7c4` | **COPY** | `(unique, 0x10000108, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 307 | `0x7eb7c4` | **COPY** | `(unique, 0x10000109, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 308 | `0x7eb7c4` | **COPY** | `(unique, 0x1000010d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 309 | `0x7eb7c4` | **COPY** | `(unique, 0x10000111, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 310 | `0x7eb7c4` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 311 | `0x7eb7c4` | **COPY** | `(unique, 0x10000119, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 312 | `0x7eb7c4` | **COPY** | `(unique, 0x1000011a, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 313 | `0x7eb7c4` | **COPY** | `(unique, 0x1000011b, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 314 | `0x7eb7c4` | **COPY** | `(unique, 0x1000011c, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 315 | `0x7eb7c4` | **COPY** | `(unique, 0x1000011d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 316 | `0x7eb7c4` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 317 | `0x7eb7c4` | **COPY** | `(unique, 0x10000125, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 318 | `0x7eb7c4` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 319 | `0x7eb7c4` | **COPY** | `(unique, 0x1000012d, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 320 | `0x7eb7c4` | **COPY** | `(unique, 0x1000012e, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 321 | `0x7eb7c4` | **COPY** | `(unique, 0x1000012f, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 322 | `0x7eb7c4` | **COPY** | `(unique, 0x10000130, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ScreenX | (register, 0x5000, 4) | ? | — | 92 | 97 | 5 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 574 | 594 | 20 |
| ScreenY | (register, 0x5020, 4) | ? | — | 192 | 197 | 5 |
| SizeY | (register, 0x5080, 4) | ? | — | 87 | 182 | 95 |
| SizeX | (register, 0x5060, 4) | ? | — | 82 | 187 | 105 |
| G | (register, 0x4008, 1) | ? | — | 1015 | 1015 | 0 |
| R | (register, 0x4000, 1) | ? | — | 995 | 995 | 0 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 568 | 568 | 0 |
| B | (register, 0x4010, 1) | ? | — | 1020 | 1020 | 0 |
| Rotation | (register, 0x50c0, 4) | ? | — | 73 | 81 | 8 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 568 | 592 | 24 |
| RecipZ | (register, 0x50a0, 4) | ? | — | 1816 | 1837 | 21 |
| Alpha | (register, 0x4020, 1) | ? | — | 1817 | 1841 | 24 |
| fVar5 | (register, 0x5040, 4) | ? | — | 130 | 1834 | 1704 |
| fVar5 | (register, 0x5040, 4) | ? | — | 87 | 130 | 43 |
| fVar4 | (register, 0x5020, 4) | ? | — | 102 | 1826 | 1724 |
| fVar3 | (register, 0x5000, 4) | ? | — | 81 | 182 | 101 |
| fVar3 | (register, 0x5000, 4) | ? | — | 202 | 1827 | 1625 |
| fVar2 | (register, 0x5000, 4) | ? | — | 73 | 187 | 114 |
| fVar2 | (register, 0x5060, 4) | ? | — | 187 | 230 | 43 |
| fVar2 | (register, 0x50e0, 4) | ? | — | 291 | 355 | 64 |
| fVar2 | (register, 0x50e0, 4) | ? | — | 363 | 426 | 63 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 107 | 1814 | 1707 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 212 | 1819 | 1607 |
| fVar7 | (register, 0x5060, 4) | ? | — | 230 | 1835 | 1605 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 92 | 130 | 38 |
| fVar7 | (register, 0x5200, 4) | ? | — | 197 | 230 | 33 |
| fVar6 | (register, 0x5060, 4) | ? | — | 97 | 112 | 15 |
| fVar6 | (register, 0x5080, 4) | ? | — | 112 | 1818 | 1706 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 192 | 207 | 15 |
| fVar10 | (register, 0x5220, 4) | ? | — | 207 | 1815 | 1608 |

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

Nodes: 31 | Edges: 98

## Decompiler AST

Nodes: 665 | Edges: 664

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eb540 | — |
| block_1 | BlockNode | B1 | 0x7eb5d0 | — |
| block_2 | BlockNode | B2 | 0x7eb5d8 | — |
| block_3 | BlockNode | B3 | 0x7eb5e0 | — |
| block_4 | BlockNode | B4 | 0x7eb5e8 | — |
| block_5 | BlockNode | B5 | 0x7eb610 | — |
| block_6 | BlockNode | B6 | 0x7eb618 | — |
| block_7 | BlockNode | B7 | 0x7eb620 | — |
| block_8 | BlockNode | B8 | 0x7eb628 | — |
| block_9 | BlockNode | B9 | 0x7eb640 | — |
| block_10 | BlockNode | B10 | 0x7eb648 | — |
| block_11 | BlockNode | B11 | 0x7eb650 | — |
| block_12 | BlockNode | B12 | 0x7eb658 | — |
| block_13 | BlockNode | B13 | 0x7eb668 | — |
| block_14 | BlockNode | B14 | 0x7eb670 | — |
| block_15 | BlockNode | B15 | 0x7eb678 | — |
| block_16 | BlockNode | B16 | 0x7eb680 | — |
| block_17 | BlockNode | B17 | 0x7eb6a4 | — |
| stmt_0 | StmtNode | call | 0x7eb598 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x50c0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eb598 | 1 |
| expr_3 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0x49, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7eb598 | 2 |
| expr_5 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0x49, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eb598 | 3 |
| expr_7 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0x49, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eb598 | 4 |
| expr_9 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0x49, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eb598 | 5 |
| expr_11 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0x49, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eb598 | 6 |
| expr_13 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0x49, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eb598 | 7 |
| expr_15 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0x49, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eb598 | 8 |
| expr_17 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eb598 | 9 |
| expr_19 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eb598 | 10 |
| expr_21 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eb598 | 11 |
| expr_23 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eb598 | 12 |
| expr_25 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eb598 | 13 |
| expr_27 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eb598 | 14 |
| expr_29 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7eb598 | 15 |
| expr_31 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7eb598 | 16 |
| expr_33 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eb598 | 17 |
| expr_35 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0x49, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eb598 | 18 |
| expr_37 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0x49, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eb598 | 19 |
| expr_39 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0x49, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eb598 | 20 |
| expr_41 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7eb598 | 21 |
| expr_43 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0x49, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eb598 | 22 |
| expr_45 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0x49, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eb598 | 23 |
| expr_47 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eb598 | 24 |
| expr_49 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eb598 | 25 |
| expr_51 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eb598 | 26 |
| expr_53 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0x49, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7eb598 | 27 |
| expr_55 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0x49, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eb598 | 28 |
| expr_57 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eb598 | 29 |
| expr_59 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eb598 | 30 |
| expr_61 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7eb598 | 31 |
| expr_63 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eb598 | 32 |
| expr_65 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7eb598 | 33 |
| expr_67 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eb598 | 34 |
| expr_69 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7eb598 | 35 |
| expr_71 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eb598 | 36 |
| expr_73 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eb598 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eb598 | 38 |
| expr_77 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eb598 | 39 |
| expr_79 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eb598 | 40 |
| expr_81 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | call | 0x7eb5a4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7eb5a4 | 42 |
| expr_85 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7eb5a4 | 43 |
| expr_87 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0x51, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7eb5a4 | 44 |
| expr_89 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eb5a4 | 45 |
| expr_91 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0x51, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eb5a4 | 46 |
| expr_93 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0x51, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eb5a4 | 47 |
| expr_95 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0x51, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7eb5a4 | 48 |
| expr_97 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0x51, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eb5a4 | 49 |
| expr_99 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0x51, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7eb5a4 | 50 |
| expr_101 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0x51, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eb5a4 | 51 |
| expr_103 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0x51, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7eb5a4 | 52 |
| expr_105 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0x51, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eb5a4 | 53 |
| expr_107 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0x51, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7eb5a4 | 54 |
| expr_109 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7eb5a4 | 55 |
| expr_111 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0x51, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7eb5a4 | 56 |
| expr_113 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0x51, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eb5a4 | 57 |
| expr_115 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0x51, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7eb5a4 | 58 |
| expr_117 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0x51, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7eb5a4 | 59 |
| expr_119 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0x51, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7eb5a4 | 60 |
| expr_121 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0x51, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7eb5a4 | 61 |
| expr_123 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0x51, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7eb5a4 | 62 |
| expr_125 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0x51, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7eb5a4 | 63 |
| expr_127 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0x51, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7eb5a4 | 64 |
| expr_129 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0x51, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7eb5a4 | 65 |
| expr_131 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0x51, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7eb5a4 | 66 |
| expr_133 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0x51, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7eb5a4 | 67 |
| expr_135 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0x51, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7eb5a4 | 68 |
| expr_137 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0x51, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7eb5a4 | 69 |
| expr_139 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0x51, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7eb5a4 | 70 |
| expr_141 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0x51, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7eb5a4 | 71 |
| expr_143 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0x51, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7eb5a4 | 72 |
| expr_145 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0x51, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eb5a4 | 73 |
| expr_147 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0x51, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7eb5a4 | 74 |
| expr_149 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0x51, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7eb5a4 | 75 |
| expr_151 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0x51, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7eb5a4 | 76 |
| expr_153 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0x51, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7eb5a4 | 77 |
| expr_155 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0x51, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eb5a4 | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x51, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eb5a4 | 79 |
| expr_159 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x51, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7eb5a4 | 80 |
| expr_161 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0x51, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7eb5a4 | 81 |
| expr_163 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0x51, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7eb5a8 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7eb5ac | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eb5b0 | 84 |
| expr_169 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7eb5b4 | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7eb5b8 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7eb5bc | 87 |
| expr_175 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7eb5c0 | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eb5c4 | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eb5c8 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x7eb5cc | 91 |
| expr_183 | ExprNode | None (ram, 0x7eb5e8, 1), (register, 0x100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7eb5d0 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7eb5d4 | 93 |
| expr_187 | ExprNode | None (ram, 0x7eb5e8, 1), (register, 0x100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eb5d8 | 94 |
| expr_189 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7eb5dc | 95 |
| expr_191 | ExprNode | None (ram, 0x7eb5e8, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7eb5e0 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7eb5e4 | 97 |
| expr_195 | ExprNode | None (ram, 0x7eb680, 1), (register, 0x100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7eb5e8 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7eb5ec | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7eb5f0 | 100 |
| expr_201 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7eb5f4 | 101 |
| expr_203 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7eb5f8 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7eb5fc | 103 |
| expr_207 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7eb600 | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7eb604 | 105 |
| expr_211 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7eb608 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7eb60c | 107 |
| expr_215 | ExprNode | None (ram, 0x7eb628, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7eb610 | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7eb614 | 109 |
| expr_219 | ExprNode | None (ram, 0x7eb628, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7eb618 | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5220, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x7eb61c | 111 |
| expr_223 | ExprNode | None (ram, 0x7eb628, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eb620 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7eb624 | 113 |
| expr_227 | ExprNode | None (ram, 0x7eb680, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7eb634 | 114 |
| expr_229 | ExprNode | (register, 0x50e0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eb63c | 115 |
| expr_231 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x7eb63c | 116 |
| expr_233 | ExprNode | None (ram, 0x7eb658, 1), (unique, 0x2b00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7eb644 | 117 |
| expr_235 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x7eb644 | 118 |
| expr_237 | ExprNode | None (ram, 0x7eb658, 1), (unique, 0x2b00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eb64c | 119 |
| expr_239 | ExprNode | (unique, 0x2b00, 1) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7eb64c | 120 |
| expr_241 | ExprNode | None (ram, 0x7eb658, 1), (unique, 0x2b00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eb654 | 121 |
| expr_243 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x7eb654 | 122 |
| expr_245 | ExprNode | None (ram, 0x7eb680, 1), (unique, 0x2800, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eb65c | 123 |
| expr_247 | ExprNode | (register, 0x50e0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7eb664 | 124 |
| expr_249 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x7eb664 | 125 |
| expr_251 | ExprNode | None (ram, 0x7eb6a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7eb66c | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x7eb66c | 127 |
| expr_255 | ExprNode | None (ram, 0x7eb6a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7eb674 | 128 |
| expr_257 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x50e0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7eb674 | 129 |
| expr_259 | ExprNode | None (ram, 0x7eb6a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7eb67c | 130 |
| expr_261 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x7eb67c | 131 |
| expr_263 | ExprNode | None (ram, 0x7eb6a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_264 | StmtNode | return | 0x7eb6a0 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7eb6a0 | 133 |
| expr_267 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eb6a0 | 134 |
| expr_269 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eb6a0 | 135 |
| expr_271 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eb6a0 | 136 |
| expr_273 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eb6a0 | 137 |
| expr_275 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7eb6a0 | 138 |
| expr_277 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7eb6a0 | 139 |
| expr_279 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7eb6a0 | 140 |
| expr_281 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7eb6a0 | 141 |
| expr_283 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7eb6a0 | 142 |
| expr_285 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eb6a0 | 143 |
| expr_287 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7eb6a0 | 144 |
| expr_289 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eb6a0 | 145 |
| expr_291 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7eb6a0 | 146 |
| expr_293 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7eb6a0 | 147 |
| expr_295 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eb6a0 | 148 |
| expr_297 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7eb6a0 | 149 |
| expr_299 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eb6a0 | 150 |
| expr_301 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7eb6a0 | 151 |
| expr_303 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7eb6a0 | 152 |
| expr_305 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7eb6a0 | 153 |
| expr_307 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7eb6a0 | 154 |
| expr_309 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7eb6a0 | 155 |
| expr_311 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eb6a0 | 156 |
| expr_313 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7eb6a0 | 157 |
| expr_315 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7eb6a0 | 158 |
| expr_317 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7eb6a0 | 159 |
| expr_319 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7eb6a0 | 160 |
| expr_321 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7eb6a0 | 161 |
| expr_323 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7eb6a0 | 162 |
| expr_325 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7eb6a0 | 163 |
| expr_327 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7eb6a0 | 164 |
| expr_329 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7eb6a0 | 165 |
| expr_331 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7eb6a0 | 166 |
| expr_333 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7eb6a0 | 167 |
| expr_335 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7eb6a0 | 168 |
| expr_337 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7eb6a0 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7eb6a0 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7eb6a0 | 171 |
| expr_343 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7eb6a0 | 172 |
| expr_345 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7eb6cc | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eb6e8 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7eb6ec | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7eb6f0 | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (ram, 0xdc7ef4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7eb6f4 | 177 |
| expr_355 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4018, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x7eb700 | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f733333, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eb700 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eb704 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7eb708 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eb710 | 182 |
| expr_365 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7eb710 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 4) (register, 0x4000, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eb714 | 184 |
| expr_369 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4058, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7eb714 | 185 |
| expr_371 | ExprNode | (register, 0x4058, 4) (register, 0x4008, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7eb718 | 186 |
| expr_373 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4060, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eb718 | 187 |
| expr_375 | ExprNode | (register, 0x4060, 4) (register, 0x4010, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7eb71c | 188 |
| expr_377 | ExprNode | (unique, 0x199400, 4) (register, 0x5040, 4), (const, 0x3f733333, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eb71c | 189 |
| expr_379 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eb71c | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (unique, 0x199500, 4), (const, 0xbf800000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eb720 | 191 |
| expr_383 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7eb720 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eb72c | 193 |
| expr_387 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20748, 4), (ram, 0xe20744, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7eb72c | 194 |
| expr_389 | ExprNode | (ram, 0xe20744, 4) (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7eb72c | 195 |
| expr_391 | ExprNode | (ram, 0xe20748, 4) (const, 0x3f800000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eb73c | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7eb750 | 197 |
| expr_395 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20764, 4), (ram, 0xe20760, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eb750 | 198 |
| expr_397 | ExprNode | (ram, 0xe20760, 4) (const, 0x3f800000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7eb750 | 199 |
| expr_399 | ExprNode | (ram, 0xe20764, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7eb754 | 200 |
| expr_401 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe2072c, 4), (ram, 0xe20728, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eb754 | 201 |
| expr_403 | ExprNode | (ram, 0xe20728, 4) (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7eb754 | 202 |
| expr_405 | ExprNode | (ram, 0xe2072c, 4) (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7eb758 | 203 |
| expr_407 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000dc, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7eb758 | 204 |
| expr_409 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7eb75c | 205 |
| expr_411 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000e0, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7eb75c | 206 |
| expr_413 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eb760 | 207 |
| expr_415 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000e4, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eb760 | 208 |
| expr_417 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eb798 | 209 |
| expr_419 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe20780, 4), (ram, 0xe2077c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7eb798 | 210 |
| expr_421 | ExprNode | (ram, 0xe2077c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7eb798 | 211 |
| expr_423 | ExprNode | (ram, 0xe20780, 4) (const, 0x3f800000, 4) | — | — |
| stmt_424 | StmtNode | call | 0x7eb7c4 | 212 |
| expr_425 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000c4, 8), (const, 0x... | — | — |
| stmt_426 | StmtNode | return | 0x7eb7c4 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7eb7c4 | 214 |
| expr_429 | ExprNode | (ram, 0xe20714, 4) (unique, 0x100000e8, 4), (const, 0x2f5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7eb7c4 | 215 |
| expr_431 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7eb7c4 | 216 |
| expr_433 | ExprNode | (ram, 0xe20718, 4) (unique, 0x100000ec, 4), (const, 0x2f5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7eb7c4 | 217 |
| expr_435 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7eb7c4 | 218 |
| expr_437 | ExprNode | (ram, 0xe2071c, 4) (register, 0x5000, 4), (const, 0x2f5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7eb7c4 | 219 |
| expr_439 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7eb7c4 | 220 |
| expr_441 | ExprNode | (ram, 0xe20720, 4) (unique, 0x100000f0, 4), (const, 0x2f5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7eb7c4 | 221 |
| expr_443 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7eb7c4 | 222 |
| expr_445 | ExprNode | (ram, 0xe20724, 1) (unique, 0x74700, 1), (const, 0x2f5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7eb7c4 | 223 |
| expr_447 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7eb7c4 | 224 |
| expr_449 | ExprNode | (ram, 0xe20725, 1) (unique, 0x74700, 1), (const, 0x2f5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7eb7c4 | 225 |
| expr_451 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7eb7c4 | 226 |
| expr_453 | ExprNode | (ram, 0xe20726, 1) (unique, 0x74700, 1), (const, 0x2f5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7eb7c4 | 227 |
| expr_455 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7eb7c4 | 228 |
| expr_457 | ExprNode | (ram, 0xe20727, 1) (unique, 0x100000f4, 1), (const, 0x2f5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7eb7c4 | 229 |
| expr_459 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7eb7c4 | 230 |
| expr_461 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0x2f5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7eb7c4 | 231 |
| expr_463 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7eb7c4 | 232 |
| expr_465 | ExprNode | (ram, 0xe20730, 4) (unique, 0x100000f5, 4), (const, 0x2f5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7eb7c4 | 233 |
| expr_467 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7eb7c4 | 234 |
| expr_469 | ExprNode | (ram, 0xe20734, 4) (unique, 0x100000f9, 4), (const, 0x2f5, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7eb7c4 | 235 |
| expr_471 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7eb7c4 | 236 |
| expr_473 | ExprNode | (ram, 0xe20738, 4) (unique, 0x100000fd, 4), (const, 0x2f5, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7eb7c4 | 237 |
| expr_475 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7eb7c4 | 238 |
| expr_477 | ExprNode | (ram, 0xe2073c, 4) (unique, 0x10000101, 4), (const, 0x2f5, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7eb7c4 | 239 |
| expr_479 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7eb7c4 | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eb598 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x50c0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x50c0, 4) | inferred |
| 1 | 0x7eb598 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0x49, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0x49, 4) | inferred |
| 2 | 0x7eb598 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0x49, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0x49, 4) | inferred |
| 3 | 0x7eb598 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0x49, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0x49, 4) | inferred |
| 4 | 0x7eb598 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0x49, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0x49, 4) | inferred |
| 5 | 0x7eb598 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0x49, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0x49, 4) | inferred |
| 6 | 0x7eb598 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0x49, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0x49, 4) | inferred |
| 7 | 0x7eb598 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0x49, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0x49, 4) | inferred |
| 8 | 0x7eb598 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0x49, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0x49, 4) | inferred |
| 9 | 0x7eb598 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x49, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x49, 4) | inferred |
| 10 | 0x7eb598 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0x49, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0x49, 4) | inferred |
| 11 | 0x7eb598 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0x49, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0x49, 4) | inferred |
| 12 | 0x7eb598 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0x49, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0x49, 4) | inferred |
| 13 | 0x7eb598 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0x49, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0x49, 4) | inferred |
| 14 | 0x7eb598 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0x49, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0x49, 4) | inferred |
| 15 | 0x7eb598 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0x49, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0x49, 4) | inferred |
| 16 | 0x7eb598 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0x49, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0x49, 4) | inferred |
| 17 | 0x7eb598 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0x49, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0x49, 4) | inferred |
| 18 | 0x7eb598 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x49, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x49, 4) | inferred |
| 19 | 0x7eb598 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0x49, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0x49, 4) | inferred |
| 20 | 0x7eb598 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0x49, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0x49, 4) | inferred |
| 21 | 0x7eb598 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0x49, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0x49, 4) | inferred |
| 22 | 0x7eb598 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0x49, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0x49, 4) | inferred |
| 23 | 0x7eb598 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0x49, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0x49, 4) | inferred |
| 24 | 0x7eb598 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0x49, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0x49, 4) | inferred |
| 25 | 0x7eb598 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0x49, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0x49, 4) | inferred |
| 26 | 0x7eb598 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0x49, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0x49, 4) | inferred |
| 27 | 0x7eb598 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x49, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x49, 4) | inferred |
| 28 | 0x7eb598 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0x49, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0x49, 4) | inferred |
| 29 | 0x7eb598 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0x49, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0x49, 4) | inferred |
| 30 | 0x7eb598 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0x49, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0x49, 4) | inferred |
| 31 | 0x7eb598 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0x49, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0x49, 4) | inferred |
| 32 | 0x7eb598 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0x49, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0x49, 4) | inferred |
| 33 | 0x7eb598 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0x49, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0x49, 4) | inferred |
| 34 | 0x7eb598 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0x49, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0x49, 4) | inferred |
| 35 | 0x7eb598 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0x49, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0x49, 4) | inferred |
| 36 | 0x7eb598 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x49, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x49, 4) | inferred |
| 37 | 0x7eb598 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x49, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x49, 4) | inferred |
| 38 | 0x7eb598 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x49, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x49, 4) | inferred |
| 39 | 0x7eb598 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x49, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x49, 4) | inferred |
| 40 | 0x7eb598 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x49, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x49, 4) | inferred |
| 41 | 0x7eb5a4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x50c0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x50c0, 4) | inferred |
| 42 | 0x7eb5a4 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0x51, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0x51, 4) | inferred |
| 43 | 0x7eb5a4 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0x51, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0x51, 4) | inferred |
| 44 | 0x7eb5a4 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0x51, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0x51, 4) | inferred |
| 45 | 0x7eb5a4 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0x51, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0x51, 4) | inferred |
| 46 | 0x7eb5a4 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0x51, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0x51, 4) | inferred |
| 47 | 0x7eb5a4 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0x51, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0x51, 4) | inferred |
| 48 | 0x7eb5a4 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0x51, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0x51, 4) | inferred |
| 49 | 0x7eb5a4 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0x51, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0x51, 4) | inferred |
| 50 | 0x7eb5a4 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x51, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x51, 4) | inferred |
| 51 | 0x7eb5a4 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0x51, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0x51, 4) | inferred |
| 52 | 0x7eb5a4 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0x51, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0x51, 4) | inferred |
| 53 | 0x7eb5a4 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0x51, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0x51, 4) | inferred |
| 54 | 0x7eb5a4 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0x51, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0x51, 4) | inferred |
| 55 | 0x7eb5a4 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0x51, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0x51, 4) | inferred |
| 56 | 0x7eb5a4 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0x51, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0x51, 4) | inferred |
| 57 | 0x7eb5a4 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0x51, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0x51, 4) | inferred |
| 58 | 0x7eb5a4 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0x51, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0x51, 4) | inferred |
| 59 | 0x7eb5a4 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x51, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x51, 4) | inferred |
| 60 | 0x7eb5a4 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0x51, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0x51, 4) | inferred |
| 61 | 0x7eb5a4 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0x51, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0x51, 4) | inferred |
| 62 | 0x7eb5a4 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0x51, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0x51, 4) | inferred |
| 63 | 0x7eb5a4 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0x51, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0x51, 4) | inferred |
| 64 | 0x7eb5a4 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0x51, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0x51, 4) | inferred |
| 65 | 0x7eb5a4 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0x51, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0x51, 4) | inferred |
| 66 | 0x7eb5a4 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0x51, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0x51, 4) | inferred |
| 67 | 0x7eb5a4 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0x51, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0x51, 4) | inferred |
| 68 | 0x7eb5a4 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x51, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x51, 4) | inferred |
| 69 | 0x7eb5a4 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0x51, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0x51, 4) | inferred |
| 70 | 0x7eb5a4 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0x51, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0x51, 4) | inferred |
| 71 | 0x7eb5a4 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0x51, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0x51, 4) | inferred |
| 72 | 0x7eb5a4 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0x51, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0x51, 4) | inferred |
| 73 | 0x7eb5a4 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0x51, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0x51, 4) | inferred |
| 74 | 0x7eb5a4 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0x51, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0x51, 4) | inferred |
| 75 | 0x7eb5a4 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0x51, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0x51, 4) | inferred |
| 76 | 0x7eb5a4 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0x51, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0x51, 4) | inferred |
| 77 | 0x7eb5a4 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x51, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x51, 4) | inferred |
| 78 | 0x7eb5a4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x51, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x51, 4) | inferred |
| 79 | 0x7eb5a4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x51, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x51, 4) | inferred |
| 80 | 0x7eb5a4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x51, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x51, 4) | inferred |
| 81 | 0x7eb5a4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x51, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x51, 4) | inferred |
| 82 | 0x7eb5a8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x7eb5ac | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 84 | 0x7eb5b0 | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x7eb5b4 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x7eb5b8 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 87 | 0x7eb5bc | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x7eb5c0 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 89 | 0x7eb5c4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x7eb5c8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 91 | 0x7eb5cc | if ((register, 0x100, 1)) goto (ram, 0x7eb5e8, 1) |  | (ram, 0x7eb5e8, 1), (register, 0x100, 1) | inferred |
| 92 | 0x7eb5d0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 93 | 0x7eb5d4 | if ((register, 0x100, 1)) goto (ram, 0x7eb5e8, 1) |  | (ram, 0x7eb5e8, 1), (register, 0x100, 1) | inferred |
| 94 | 0x7eb5d8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 95 | 0x7eb5dc | if ((register, 0x100, 1)) goto (ram, 0x7eb5e8, 1) |  | (ram, 0x7eb5e8, 1), (register, 0x100, 1) | inferred |
| 96 | 0x7eb5e0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x7eb5e4 | if ((register, 0x100, 1)) goto (ram, 0x7eb680, 1) |  | (ram, 0x7eb680, 1), (register, 0x100, 1) | inferred |
| 98 | 0x7eb5e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 99 | 0x7eb5ec | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 100 | 0x7eb5f0 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x7eb5f4 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x7eb5f8 | (register, 0x5000, 4) = float_sub((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x7eb5fc | (register, 0x5220, 4) = float_add((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 104 | 0x7eb600 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 105 | 0x7eb604 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x7eb608 | (register, 0x5060, 4) = float_sub((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x7eb60c | if ((register, 0x100, 1)) goto (ram, 0x7eb628, 1) |  | (ram, 0x7eb628, 1), (register, 0x100, 1) | inferred |
| 108 | 0x7eb610 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 109 | 0x7eb614 | if ((register, 0x100, 1)) goto (ram, 0x7eb628, 1) |  | (ram, 0x7eb628, 1), (register, 0x100, 1) | inferred |
| 110 | 0x7eb618 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5220, 4) | inferred |
| 111 | 0x7eb61c | if ((register, 0x100, 1)) goto (ram, 0x7eb628, 1) |  | (ram, 0x7eb628, 1), (register, 0x100, 1) | inferred |
| 112 | 0x7eb620 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 113 | 0x7eb624 | if ((register, 0x100, 1)) goto (ram, 0x7eb680, 1) |  | (ram, 0x7eb680, 1), (register, 0x100, 1) | inferred |
| 114 | 0x7eb634 | (register, 0x50e0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50e0, 4) | (ram, 0xd9b328, 4) | inferred |
| 115 | 0x7eb63c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 116 | 0x7eb63c | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb658, 1) |  | (ram, 0x7eb658, 1), (unique, 0x2b00, 1) | inferred |
| 117 | 0x7eb644 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 118 | 0x7eb644 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb658, 1) |  | (ram, 0x7eb658, 1), (unique, 0x2b00, 1) | inferred |
| 119 | 0x7eb64c | (unique, 0x2b00, 1) = float_lessequal((register, 0x50c0, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 120 | 0x7eb64c | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb658, 1) |  | (ram, 0x7eb658, 1), (unique, 0x2b00, 1) | inferred |
| 121 | 0x7eb654 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 122 | 0x7eb654 | if ((unique, 0x2800, 1)) goto (ram, 0x7eb680, 1) |  | (ram, 0x7eb680, 1), (unique, 0x2800, 1) | inferred |
| 123 | 0x7eb65c | (register, 0x50e0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50e0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 124 | 0x7eb664 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 125 | 0x7eb664 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb6a4, 1) |  | (ram, 0x7eb6a4, 1), (unique, 0x2b00, 1) | inferred |
| 126 | 0x7eb66c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 127 | 0x7eb66c | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb6a4, 1) |  | (ram, 0x7eb6a4, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x7eb674 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5220, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 129 | 0x7eb674 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb6a4, 1) |  | (ram, 0x7eb6a4, 1), (unique, 0x2b00, 1) | inferred |
| 130 | 0x7eb67c | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x50e0, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 131 | 0x7eb67c | if ((unique, 0x2b00, 1)) goto (ram, 0x7eb6a4, 1) |  | (ram, 0x7eb6a4, 1), (unique, 0x2b00, 1) | inferred |
| 132 | 0x7eb6a0 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x7eb6a0 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 134 | 0x7eb6a0 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 135 | 0x7eb6a0 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 136 | 0x7eb6a0 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 137 | 0x7eb6a0 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 138 | 0x7eb6a0 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 139 | 0x7eb6a0 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 140 | 0x7eb6a0 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 141 | 0x7eb6a0 | (ram, 0xe20728, 8) = copy((ram, 0xe20728, 8)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8) | inferred |
| 142 | 0x7eb6a0 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 143 | 0x7eb6a0 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 144 | 0x7eb6a0 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 145 | 0x7eb6a0 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 146 | 0x7eb6a0 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 147 | 0x7eb6a0 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 148 | 0x7eb6a0 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 149 | 0x7eb6a0 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 150 | 0x7eb6a0 | (ram, 0xe20744, 8) = copy((ram, 0xe20744, 8)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8) | inferred |
| 151 | 0x7eb6a0 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 152 | 0x7eb6a0 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 153 | 0x7eb6a0 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 154 | 0x7eb6a0 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 155 | 0x7eb6a0 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 156 | 0x7eb6a0 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 157 | 0x7eb6a0 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 158 | 0x7eb6a0 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 159 | 0x7eb6a0 | (ram, 0xe20760, 8) = copy((ram, 0xe20760, 8)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8) | inferred |
| 160 | 0x7eb6a0 | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 161 | 0x7eb6a0 | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 162 | 0x7eb6a0 | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 163 | 0x7eb6a0 | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 164 | 0x7eb6a0 | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 165 | 0x7eb6a0 | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 166 | 0x7eb6a0 | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 167 | 0x7eb6a0 | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 168 | 0x7eb6a0 | (ram, 0xe2077c, 8) = copy((ram, 0xe2077c, 8)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8) | inferred |
| 169 | 0x7eb6a0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 170 | 0x7eb6a0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 171 | 0x7eb6a0 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 172 | 0x7eb6a0 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 173 | 0x7eb6cc | (register, 0x5060, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (register, 0x5060, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 174 | 0x7eb6e8 | (register, 0x5000, 4) = float_sub((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5000, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 175 | 0x7eb6ec | (register, 0x5040, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5040, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 176 | 0x7eb6f0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0xdc7ef4, 4) | inferred |
| 177 | 0x7eb6f4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 178 | 0x7eb700 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 179 | 0x7eb700 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 180 | 0x7eb704 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x7eb708 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x7eb710 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 183 | 0x7eb710 | (register, 0x4048, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4048, 4) | (register, 0x4000, 1) | inferred |
| 184 | 0x7eb714 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4058, 4) | inferred |
| 185 | 0x7eb714 | (register, 0x4058, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4058, 4) | (register, 0x4008, 1) | inferred |
| 186 | 0x7eb718 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4060, 4) | inferred |
| 187 | 0x7eb718 | (register, 0x4060, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4060, 4) | (register, 0x4010, 1) | inferred |
| 188 | 0x7eb71c | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 189 | 0x7eb71c | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 190 | 0x7eb71c | (register, 0x5080, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5080, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 191 | 0x7eb720 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x7eb720 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 193 | 0x7eb72c | (ram, 0xe20744, 8) = piece((ram, 0xe20748, 4), (ram, 0xe20744, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20748, 4), (ram, 0xe20744, 4) | inferred |
| 194 | 0x7eb72c | (ram, 0xe20744, 4) = copy((const, 0x0, 4)) | (ram, 0xe20744, 4) | (const, 0x0, 4) | inferred |
| 195 | 0x7eb72c | (ram, 0xe20748, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20748, 4) | (const, 0x3f800000, 4) | inferred |
| 196 | 0x7eb73c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 197 | 0x7eb750 | (ram, 0xe20760, 8) = piece((ram, 0xe20764, 4), (ram, 0xe20760, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20764, 4), (ram, 0xe20760, 4) | inferred |
| 198 | 0x7eb750 | (ram, 0xe20760, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20760, 4) | (const, 0x3f800000, 4) | inferred |
| 199 | 0x7eb750 | (ram, 0xe20764, 4) = copy((const, 0x0, 4)) | (ram, 0xe20764, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x7eb754 | (ram, 0xe20728, 8) = piece((ram, 0xe2072c, 4), (ram, 0xe20728, 4)) | (ram, 0xe20728, 8) | (ram, 0xe2072c, 4), (ram, 0xe20728, 4) | inferred |
| 201 | 0x7eb754 | (ram, 0xe20728, 4) = copy((const, 0x0, 4)) | (ram, 0xe20728, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x7eb754 | (ram, 0xe2072c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2072c, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x7eb758 | (unique, 0x74700, 1) = subpiece((unique, 0x100000dc, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000dc, 4), (const, 0x0, 4) | inferred |
| 204 | 0x7eb758 | (unique, 0x100000dc, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000dc, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 205 | 0x7eb75c | (unique, 0x74700, 1) = subpiece((unique, 0x100000e0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000e0, 4), (const, 0x0, 4) | inferred |
| 206 | 0x7eb75c | (unique, 0x100000e0, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000e0, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 207 | 0x7eb760 | (unique, 0x74700, 1) = subpiece((unique, 0x100000e4, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000e4, 4), (const, 0x0, 4) | inferred |
| 208 | 0x7eb760 | (unique, 0x100000e4, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000e4, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 209 | 0x7eb798 | (ram, 0xe2077c, 8) = piece((ram, 0xe20780, 4), (ram, 0xe2077c, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe20780, 4), (ram, 0xe2077c, 4) | inferred |
| 210 | 0x7eb798 | (ram, 0xe2077c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2077c, 4) | (const, 0x3f800000, 4) | inferred |
| 211 | 0x7eb798 | (ram, 0xe20780, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20780, 4) | (const, 0x3f800000, 4) | inferred |
| 212 | 0x7eb7c4 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x100000c4, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000c4, 8), (cons... | inferred |
| 213 | 0x7eb7c4 | return  |  | (const, 0x0, 8) | inferred |
| 214 | 0x7eb7c4 | (ram, 0xe20714, 4) = indirect((unique, 0x100000e8, 4), (const, 0x2f5, 4)) | (ram, 0xe20714, 4) | (unique, 0x100000e8, 4), (const, 0x2f5, 4) | inferred |
| 215 | 0x7eb7c4 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 216 | 0x7eb7c4 | (ram, 0xe20718, 4) = indirect((unique, 0x100000ec, 4), (const, 0x2f5, 4)) | (ram, 0xe20718, 4) | (unique, 0x100000ec, 4), (const, 0x2f5, 4) | inferred |
| 217 | 0x7eb7c4 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 218 | 0x7eb7c4 | (ram, 0xe2071c, 4) = indirect((register, 0x5000, 4), (const, 0x2f5, 4)) | (ram, 0xe2071c, 4) | (register, 0x5000, 4), (const, 0x2f5, 4) | inferred |
| 219 | 0x7eb7c4 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 220 | 0x7eb7c4 | (ram, 0xe20720, 4) = indirect((unique, 0x100000f0, 4), (const, 0x2f5, 4)) | (ram, 0xe20720, 4) | (unique, 0x100000f0, 4), (const, 0x2f5, 4) | inferred |
| 221 | 0x7eb7c4 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 222 | 0x7eb7c4 | (ram, 0xe20724, 1) = indirect((unique, 0x74700, 1), (const, 0x2f5, 4)) | (ram, 0xe20724, 1) | (unique, 0x74700, 1), (const, 0x2f5, 4) | inferred |
| 223 | 0x7eb7c4 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 224 | 0x7eb7c4 | (ram, 0xe20725, 1) = indirect((unique, 0x74700, 1), (const, 0x2f5, 4)) | (ram, 0xe20725, 1) | (unique, 0x74700, 1), (const, 0x2f5, 4) | inferred |
| 225 | 0x7eb7c4 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 226 | 0x7eb7c4 | (ram, 0xe20726, 1) = indirect((unique, 0x74700, 1), (const, 0x2f5, 4)) | (ram, 0xe20726, 1) | (unique, 0x74700, 1), (const, 0x2f5, 4) | inferred |
| 227 | 0x7eb7c4 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 228 | 0x7eb7c4 | (ram, 0xe20727, 1) = indirect((unique, 0x100000f4, 1), (const, 0x2f5, 4)) | (ram, 0xe20727, 1) | (unique, 0x100000f4, 1), (const, 0x2f5, 4) | inferred |
| 229 | 0x7eb7c4 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 230 | 0x7eb7c4 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x2f5, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x2f5, 4) | inferred |
| 231 | 0x7eb7c4 | (ram, 0xe20728, 8) = copy((ram, 0xe20728, 8)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8) | inferred |
| 232 | 0x7eb7c4 | (ram, 0xe20730, 4) = indirect((unique, 0x100000f5, 4), (const, 0x2f5, 4)) | (ram, 0xe20730, 4) | (unique, 0x100000f5, 4), (const, 0x2f5, 4) | inferred |
| 233 | 0x7eb7c4 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 234 | 0x7eb7c4 | (ram, 0xe20734, 4) = indirect((unique, 0x100000f9, 4), (const, 0x2f5, 4)) | (ram, 0xe20734, 4) | (unique, 0x100000f9, 4), (const, 0x2f5, 4) | inferred |
| 235 | 0x7eb7c4 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 236 | 0x7eb7c4 | (ram, 0xe20738, 4) = indirect((unique, 0x100000fd, 4), (const, 0x2f5, 4)) | (ram, 0xe20738, 4) | (unique, 0x100000fd, 4), (const, 0x2f5, 4) | inferred |
| 237 | 0x7eb7c4 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 238 | 0x7eb7c4 | (ram, 0xe2073c, 4) = indirect((unique, 0x10000101, 4), (const, 0x2f5, 4)) | (ram, 0xe2073c, 4) | (unique, 0x10000101, 4), (const, 0x2f5, 4) | inferred |
| 239 | 0x7eb7c4 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 240 | 0x7eb7c4 | (ram, 0xe20740, 1) = indirect((unique, 0x10000105, 1), (const, 0x2f5, 4)) | (ram, 0xe20740, 1) | (unique, 0x10000105, 1), (const, 0x2f5, 4) | inferred |
| 241 | 0x7eb7c4 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 242 | 0x7eb7c4 | (ram, 0xe20741, 1) = indirect((unique, 0x10000106, 1), (const, 0x2f5, 4)) | (ram, 0xe20741, 1) | (unique, 0x10000106, 1), (const, 0x2f5, 4) | inferred |
| 243 | 0x7eb7c4 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 244 | 0x7eb7c4 | (ram, 0xe20742, 1) = indirect((unique, 0x10000107, 1), (const, 0x2f5, 4)) | (ram, 0xe20742, 1) | (unique, 0x10000107, 1), (const, 0x2f5, 4) | inferred |
| 245 | 0x7eb7c4 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 246 | 0x7eb7c4 | (ram, 0xe20743, 1) = indirect((unique, 0x10000108, 1), (const, 0x2f5, 4)) | (ram, 0xe20743, 1) | (unique, 0x10000108, 1), (const, 0x2f5, 4) | inferred |
| 247 | 0x7eb7c4 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 248 | 0x7eb7c4 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x2f5, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x2f5, 4) | inferred |
| 249 | 0x7eb7c4 | (ram, 0xe20744, 8) = copy((ram, 0xe20744, 8)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8) | inferred |
| 250 | 0x7eb7c4 | (ram, 0xe2074c, 4) = indirect((unique, 0x10000109, 4), (const, 0x2f5, 4)) | (ram, 0xe2074c, 4) | (unique, 0x10000109, 4), (const, 0x2f5, 4) | inferred |
| 251 | 0x7eb7c4 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 252 | 0x7eb7c4 | (ram, 0xe20750, 4) = indirect((unique, 0x1000010d, 4), (const, 0x2f5, 4)) | (ram, 0xe20750, 4) | (unique, 0x1000010d, 4), (const, 0x2f5, 4) | inferred |
| 253 | 0x7eb7c4 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 254 | 0x7eb7c4 | (ram, 0xe20754, 4) = indirect((unique, 0x10000111, 4), (const, 0x2f5, 4)) | (ram, 0xe20754, 4) | (unique, 0x10000111, 4), (const, 0x2f5, 4) | inferred |
| 255 | 0x7eb7c4 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 256 | 0x7eb7c4 | (ram, 0xe20758, 4) = indirect((unique, 0x10000115, 4), (const, 0x2f5, 4)) | (ram, 0xe20758, 4) | (unique, 0x10000115, 4), (const, 0x2f5, 4) | inferred |
| 257 | 0x7eb7c4 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 258 | 0x7eb7c4 | (ram, 0xe2075c, 1) = indirect((unique, 0x10000119, 1), (const, 0x2f5, 4)) | (ram, 0xe2075c, 1) | (unique, 0x10000119, 1), (const, 0x2f5, 4) | inferred |
| 259 | 0x7eb7c4 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 260 | 0x7eb7c4 | (ram, 0xe2075d, 1) = indirect((unique, 0x1000011a, 1), (const, 0x2f5, 4)) | (ram, 0xe2075d, 1) | (unique, 0x1000011a, 1), (const, 0x2f5, 4) | inferred |
| 261 | 0x7eb7c4 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 262 | 0x7eb7c4 | (ram, 0xe2075e, 1) = indirect((unique, 0x1000011b, 1), (const, 0x2f5, 4)) | (ram, 0xe2075e, 1) | (unique, 0x1000011b, 1), (const, 0x2f5, 4) | inferred |
| 263 | 0x7eb7c4 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 264 | 0x7eb7c4 | (ram, 0xe2075f, 1) = indirect((unique, 0x1000011c, 1), (const, 0x2f5, 4)) | (ram, 0xe2075f, 1) | (unique, 0x1000011c, 1), (const, 0x2f5, 4) | inferred |
| 265 | 0x7eb7c4 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 266 | 0x7eb7c4 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x2f5, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x2f5, 4) | inferred |
| 267 | 0x7eb7c4 | (ram, 0xe20760, 8) = copy((ram, 0xe20760, 8)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8) | inferred |
| 268 | 0x7eb7c4 | (ram, 0xe20768, 4) = indirect((unique, 0x1000011d, 4), (const, 0x2f5, 4)) | (ram, 0xe20768, 4) | (unique, 0x1000011d, 4), (const, 0x2f5, 4) | inferred |
| 269 | 0x7eb7c4 | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 270 | 0x7eb7c4 | (ram, 0xe2076c, 4) = indirect((unique, 0x10000121, 4), (const, 0x2f5, 4)) | (ram, 0xe2076c, 4) | (unique, 0x10000121, 4), (const, 0x2f5, 4) | inferred |
| 271 | 0x7eb7c4 | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 272 | 0x7eb7c4 | (ram, 0xe20770, 4) = indirect((unique, 0x10000125, 4), (const, 0x2f5, 4)) | (ram, 0xe20770, 4) | (unique, 0x10000125, 4), (const, 0x2f5, 4) | inferred |
| 273 | 0x7eb7c4 | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 274 | 0x7eb7c4 | (ram, 0xe20774, 4) = indirect((unique, 0x10000129, 4), (const, 0x2f5, 4)) | (ram, 0xe20774, 4) | (unique, 0x10000129, 4), (const, 0x2f5, 4) | inferred |
| 275 | 0x7eb7c4 | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 276 | 0x7eb7c4 | (ram, 0xe20778, 1) = indirect((unique, 0x1000012d, 1), (const, 0x2f5, 4)) | (ram, 0xe20778, 1) | (unique, 0x1000012d, 1), (const, 0x2f5, 4) | inferred |
| 277 | 0x7eb7c4 | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 278 | 0x7eb7c4 | (ram, 0xe20779, 1) = indirect((unique, 0x1000012e, 1), (const, 0x2f5, 4)) | (ram, 0xe20779, 1) | (unique, 0x1000012e, 1), (const, 0x2f5, 4) | inferred |
| 279 | 0x7eb7c4 | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 280 | 0x7eb7c4 | (ram, 0xe2077a, 1) = indirect((unique, 0x1000012f, 1), (const, 0x2f5, 4)) | (ram, 0xe2077a, 1) | (unique, 0x1000012f, 1), (const, 0x2f5, 4) | inferred |
| 281 | 0x7eb7c4 | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 282 | 0x7eb7c4 | (ram, 0xe2077b, 1) = indirect((unique, 0x10000130, 1), (const, 0x2f5, 4)) | (ram, 0xe2077b, 1) | (unique, 0x10000130, 1), (const, 0x2f5, 4) | inferred |
| 283 | 0x7eb7c4 | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 284 | 0x7eb7c4 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x2f5, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x2f5, 4) | inferred |
| 285 | 0x7eb7c4 | (ram, 0xe2077c, 8) = copy((ram, 0xe2077c, 8)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8) | inferred |
| 286 | 0x7eb7c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f5, 4) | inferred |
| 287 | 0x7eb7c4 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 288 | 0x7eb7c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f5, 4) | inferred |
| 289 | 0x7eb7c4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 290 | 0x7eb7c4 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x2f5, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x2f5, 4) | inferred |
| 291 | 0x7eb7c4 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 292 | 0x7eb7c4 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x2f5, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x2f5, 4) | inferred |
| 293 | 0x7eb7c4 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 294 | 0x7eb7c4 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0xe20714, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0xe20714, 8) | inferred |
| 295 | 0x7eb7c4 | (unique, 0x100000e8, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100000e8, 4) | (register, 0x50c0, 4) | inferred |
| 296 | 0x7eb7c4 | (unique, 0x100000ec, 4) = copy((register, 0x5220, 4)) | (unique, 0x100000ec, 4) | (register, 0x5220, 4) | inferred |
| 297 | 0x7eb7c4 | (unique, 0x100000f0, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100000f0, 4) | (register, 0x50a0, 4) | inferred |
| 298 | 0x7eb7c4 | (unique, 0x100000f4, 1) = copy((register, 0x4020, 1)) | (unique, 0x100000f4, 1) | (register, 0x4020, 1) | inferred |
| 299 | 0x7eb7c4 | (unique, 0x100000f5, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000f5, 4) | (register, 0x5080, 4) | inferred |
| 300 | 0x7eb7c4 | (unique, 0x100000f9, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100000f9, 4) | (register, 0x50a0, 4) | inferred |
| 301 | 0x7eb7c4 | (unique, 0x100000fd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000fd, 4) | (register, 0x5000, 4) | inferred |
| 302 | 0x7eb7c4 | (unique, 0x10000101, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000101, 4) | (register, 0x50a0, 4) | inferred |
| 303 | 0x7eb7c4 | (unique, 0x10000105, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000105, 1) | (unique, 0x74700, 1) | inferred |
| 304 | 0x7eb7c4 | (unique, 0x10000106, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000106, 1) | (unique, 0x74700, 1) | inferred |
| 305 | 0x7eb7c4 | (unique, 0x10000107, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000107, 1) | (unique, 0x74700, 1) | inferred |
| 306 | 0x7eb7c4 | (unique, 0x10000108, 1) = copy((register, 0x4020, 1)) | (unique, 0x10000108, 1) | (register, 0x4020, 1) | inferred |
| 307 | 0x7eb7c4 | (unique, 0x10000109, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000109, 4) | (register, 0x5020, 4) | inferred |
| 308 | 0x7eb7c4 | (unique, 0x1000010d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000010d, 4) | (register, 0x5000, 4) | inferred |
| 309 | 0x7eb7c4 | (unique, 0x10000111, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000111, 4) | (register, 0x5000, 4) | inferred |
| 310 | 0x7eb7c4 | (unique, 0x10000115, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000115, 4) | (register, 0x50a0, 4) | inferred |
| 311 | 0x7eb7c4 | (unique, 0x10000119, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000119, 1) | (unique, 0x74700, 1) | inferred |
| 312 | 0x7eb7c4 | (unique, 0x1000011a, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000011a, 1) | (unique, 0x74700, 1) | inferred |
| 313 | 0x7eb7c4 | (unique, 0x1000011b, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000011b, 1) | (unique, 0x74700, 1) | inferred |
| 314 | 0x7eb7c4 | (unique, 0x1000011c, 1) = copy((register, 0x4020, 1)) | (unique, 0x1000011c, 1) | (register, 0x4020, 1) | inferred |
| 315 | 0x7eb7c4 | (unique, 0x1000011d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000011d, 4) | (register, 0x5040, 4) | inferred |
| 316 | 0x7eb7c4 | (unique, 0x10000121, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000121, 4) | (register, 0x5060, 4) | inferred |
| 317 | 0x7eb7c4 | (unique, 0x10000125, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000125, 4) | (register, 0x5000, 4) | inferred |
| 318 | 0x7eb7c4 | (unique, 0x10000129, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000129, 4) | (register, 0x50a0, 4) | inferred |
| 319 | 0x7eb7c4 | (unique, 0x1000012d, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000012d, 1) | (unique, 0x74700, 1) | inferred |
| 320 | 0x7eb7c4 | (unique, 0x1000012e, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000012e, 1) | (unique, 0x74700, 1) | inferred |
| 321 | 0x7eb7c4 | (unique, 0x1000012f, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000012f, 1) | (unique, 0x74700, 1) | inferred |
| 322 | 0x7eb7c4 | (unique, 0x10000130, 1) = copy((register, 0x4020, 1)) | (unique, 0x10000130, 1) | (register, 0x4020, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7eb540\n0x7eb5cc"]
    BB1["Block 1\n0x7eb5d0\n0x7eb5d4"]
    BB2["Block 2\n0x7eb5d8\n0x7eb5dc"]
    BB3["Block 3\n0x7eb5e0\n0x7eb5e4"]
    BB4["Block 4\n0x7eb5e8\n0x7eb60c"]
    BB5["Block 5\n0x7eb610\n0x7eb614"]
    BB6["Block 6\n0x7eb618\n0x7eb61c"]
    BB7["Block 7\n0x7eb620\n0x7eb624"]
    BB8["Block 8\n0x7eb628\n0x7eb63c"]
    BB9["Block 9\n0x7eb640\n0x7eb644"]
    BB10["Block 10\n0x7eb648\n0x7eb64c"]
    BB11["Block 11\n0x7eb650\n0x7eb654"]
    BB12["Block 12\n0x7eb658\n0x7eb664"]
    BB13["Block 13\n0x7eb668\n0x7eb66c"]
    BB14["Block 14\n0x7eb670\n0x7eb674"]
    BB15["Block 15\n0x7eb678\n0x7eb67c"]
    BB16["Block 16\n0x7eb680\n0x7eb6a0"]
    BB17["Block 17\n0x7eb6a4\n0x7eb7c4"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eb540 | 0x7eb5cc | 0 | 2 |
| 1 | 0x7eb5d0 | 0x7eb5d4 | 1 | 2 |
| 2 | 0x7eb5d8 | 0x7eb5dc | 1 | 2 |
| 3 | 0x7eb5e0 | 0x7eb5e4 | 1 | 2 |
| 4 | 0x7eb5e8 | 0x7eb60c | 4 | 2 |
| 5 | 0x7eb610 | 0x7eb614 | 1 | 2 |
| 6 | 0x7eb618 | 0x7eb61c | 1 | 2 |
| 7 | 0x7eb620 | 0x7eb624 | 1 | 2 |
| 8 | 0x7eb628 | 0x7eb63c | 4 | 2 |
| 9 | 0x7eb640 | 0x7eb644 | 1 | 2 |
| 10 | 0x7eb648 | 0x7eb64c | 1 | 2 |
| 11 | 0x7eb650 | 0x7eb654 | 1 | 2 |
| 12 | 0x7eb658 | 0x7eb664 | 4 | 2 |
| 13 | 0x7eb668 | 0x7eb66c | 1 | 2 |
| 14 | 0x7eb670 | 0x7eb674 | 1 | 2 |
| 15 | 0x7eb678 | 0x7eb67c | 1 | 2 |
| 16 | 0x7eb680 | 0x7eb6a0 | 4 | 0 |
| 17 | 0x7eb6a4 | 0x7eb7c4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7eb540\n0x7eb5cf"]
    BB1["Block 1\n0x7eb5d0\n0x7eb5d7"]
    BB2["Block 2\n0x7eb5d8\n0x7eb5df"]
    BB3["Block 3\n0x7eb5e0\n0x7eb5e7"]
    BB4["Block 4\n0x7eb5e8\n0x7eb60f"]
    BB5["Block 5\n0x7eb610\n0x7eb617"]
    BB6["Block 6\n0x7eb618\n0x7eb61f"]
    BB7["Block 7\n0x7eb620\n0x7eb627"]
    BB8["Block 8\n0x7eb628\n0x7eb63f"]
    BB9["Block 9\n0x7eb640\n0x7eb647"]
    BB10["Block 10\n0x7eb648\n0x7eb64f"]
    BB11["Block 11\n0x7eb650\n0x7eb657"]
    BB12["Block 12\n0x7eb658\n0x7eb667"]
    BB13["Block 13\n0x7eb668\n0x7eb66f"]
    BB14["Block 14\n0x7eb670\n0x7eb677"]
    BB15["Block 15\n0x7eb678\n0x7eb67f"]
    BB16["Block 16\n0x7eb680\n0x7eb6a3"]
    BB17["Block 17\n0x7eb6a4\n0x7eb7c7"]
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
| 0 | 0x7eb540 | 0x7eb5cf | 36 |
| 1 | 0x7eb5d0 | 0x7eb5d7 | 2 |
| 2 | 0x7eb5d8 | 0x7eb5df | 2 |
| 3 | 0x7eb5e0 | 0x7eb5e7 | 2 |
| 4 | 0x7eb5e8 | 0x7eb60f | 10 |
| 5 | 0x7eb610 | 0x7eb617 | 2 |
| 6 | 0x7eb618 | 0x7eb61f | 2 |
| 7 | 0x7eb620 | 0x7eb627 | 2 |
| 8 | 0x7eb628 | 0x7eb63f | 6 |
| 9 | 0x7eb640 | 0x7eb647 | 2 |
| 10 | 0x7eb648 | 0x7eb64f | 2 |
| 11 | 0x7eb650 | 0x7eb657 | 2 |
| 12 | 0x7eb658 | 0x7eb667 | 4 |
| 13 | 0x7eb668 | 0x7eb66f | 2 |
| 14 | 0x7eb670 | 0x7eb677 | 2 |
| 15 | 0x7eb678 | 0x7eb67f | 2 |
| 16 | 0x7eb680 | 0x7eb6a3 | 9 |
| 17 | 0x7eb6a4 | 0x7eb7c7 | 73 |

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
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite_Rotate_Dimension["RenderOneXLUSprite_Rotate_Dimension"]
    sinf_callee["sinf"]
    RenderOneXLUSprite_Rotate_Dimension -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderOneXLUSprite_Rotate_Dimension -->|"call"| cosf_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    RenderOneXLUSprite_Rotate_Dimension -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7eb598` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7eb5a4` | No | Yes | cosf |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7eb7c4` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886dd0` | — | — | INDIRECTION | No | Yes |
| `0x90cc70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CSprite::RenderOneXLUSprite_Rotate_Dimension | CSprite | WRITE | Yes | Yes |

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

