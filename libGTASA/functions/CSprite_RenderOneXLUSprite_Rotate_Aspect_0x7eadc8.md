# Function: `RenderOneXLUSprite_Rotate_Aspect`

> **Qualified Name:** `CSprite::RenderOneXLUSprite_Rotate_Aspect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eadc8` |
| **Signature** | `void RenderOneXLUSprite_Rotate_Aspect(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x7eadc8` .. `0x7eb0bb` |

## Function Metadata

**Comment:**

Sprite.cpp:902
DWARF DIE: 129a772
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eadc8
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite_Rotate_Aspect(float ScreenX, float ScreenY, float ScreenZ, float SizeX, float SizeY, UInt8 R, UInt8 G, UInt8 B, Int16 Intensity16, float RecipZ, float Rotation, UInt8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Sprite.cpp:902
   DWARF DIE: 129a772
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderOneXLUSprite_Rotate_Aspect
               (float ScreenX,float ScreenY,float ScreenZ,float SizeX,float SizeY,UInt8 R,UInt8 G,
               UInt8 B,Int16 Intensity16,float RecipZ,float Rotation,UInt8 Alpha)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  uVar3 = (uint)B;
  uVar2 = (uint)G;
                    /* Unresolved local var: Int32 Multiplier@[???]
                       Unresolved local var: float SinRot@[???]
                       Unresolved local var: float CosRot@[???]
                       Unresolved local var: RwReal[4] v@[???]
                       Unresolved local var: RwReal[4] u@[???]
                       Unresolved local var: RwReal[4] x@[???]
                       Unresolved local var: RwReal[4] y@[???]
                       Unresolved local var: float ZBufferVal@[???]
                       Unresolved local var: RwRGBA col@[???] */
  uVar1 = (uint)R;
  if (ScreenZ < 2.3) {
    if (ScreenZ < 1.3) {
      return;
    }
    iVar4 = (int)((ScreenZ + -1.3) * 255.0);
    uVar1 = (uint)R * iVar4 >> 8;
    uVar2 = (uint)G * iVar4 >> 8;
    uVar3 = (uint)B * iVar4 >> 8;
    Intensity16 = (Int16)((uint)(Intensity16 * iVar4) >> 8);
  }
                    /* Begin: inline float Sin(float f) */
  fVar5 = sinf(Rotation);
                    /* Begin: inline float Cos(float f) */
  fVar6 = cosf(Rotation);
  fVar7 = ScreenX + SizeX * (fVar5 + fVar6);
  fVar10 = ScreenX + SizeX * (fVar5 - fVar6);
  fVar11 = ScreenX + SizeX * (-fVar6 - fVar5);
  fVar8 = ScreenX + SizeX * (fVar6 - fVar5);
  if ((((0.0 <= fVar7) || (0.0 <= fVar8)) || (0.0 <= fVar11)) || (0.0 <= fVar10)) {
    fVar9 = ScreenY + SizeY * (fVar6 - fVar5);
    fVar13 = ScreenY + SizeY * (fVar5 - fVar6);
    fVar12 = ScreenY + SizeY * (fVar5 + fVar6);
    fVar5 = ScreenY + SizeY * (-fVar6 - fVar5);
    if (((((0.0 <= fVar9) || (0.0 <= fVar5)) || ((0.0 <= fVar13 || (0.0 <= fVar12)))) &&
        (((fVar6 = (float)RsGlobal.screenWidth, fVar7 <= fVar6 || (fVar8 <= fVar6)) ||
         ((fVar11 <= fVar6 || (fVar10 <= fVar6)))))) &&
       ((((fVar6 = (float)RsGlobal.screenHeight, fVar9 <= fVar6 || (fVar5 <= fVar6)) ||
         (fVar13 <= fVar6)) || (fVar12 <= fVar6)))) {
                    /* Begin: inline float GetZVal(float ScreenZ)
                       Unresolved local var: float zFar@[???]
                       Unresolved local var: float zNear@[???]
                       Unresolved local var: float zDiff@[???]
                       Unresolved local var: float WVal@[???]
                       Begin: inline float GetFarClipZ(void) */
                    /* Begin: inline float GetNearClipZ(void) */
      iVar4 = (int)Intensity16;
      verts[0].rhw = 1.0;
      verts[1].rhw = 1.0;
      verts[2].rhw = 1.0;
      verts[3].rhw = 1.0;
      verts[2].s = 1.0;
      verts[2].t = 0.0;
      verts[0].z = (((CDraw::ms_fFarClipZ + CDraw::ms_fFarClipZ) * CDraw::ms_fNearClipZ) /
                    (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ) -
                   ((CDraw::ms_fFarClipZ + CDraw::ms_fNearClipZ) /
                   (CDraw::ms_fFarClipZ - CDraw::ms_fNearClipZ)) * (ScreenZ * 0.95 + -1.0)) /
                   (-(ScreenZ * 0.95) - -1.0);
      verts[1].s = 0.0;
      verts[1].t = 1.0;
      verts[0].s = 0.0;
      verts[0].t = 0.0;
      verts[0].r = (uchar)((uVar1 & 0xff) * iVar4 >> 8);
      verts[0].g = (uchar)((uVar2 & 0xff) * iVar4 >> 8);
      verts[0].b = (uchar)((uVar3 & 0xff) * iVar4 >> 8);
      verts[3].s = 1.0;
      verts[3].t = 1.0;
      verts[0].x = fVar11;
      verts[0].y = fVar13;
      verts[0].a = Alpha;
      verts[1].x = fVar10;
      verts[1].y = fVar12;
      verts[1].z = verts[0].z;
      verts[1].r = verts[0].r;
      verts[1].g = verts[0].g;
      verts[1].b = verts[0].b;
      verts[1].a = Alpha;
      verts[2].x = fVar8;
      verts[2].y = fVar5;
      verts[2].z = verts[0].z;
      verts[2].r = verts[0].r;
      verts[2].g = verts[0].g;
      verts[2].b = verts[0].b;
      verts[2].a = Alpha;
      verts[3].x = fVar7;
      verts[3].y = fVar9;
      verts[3].z = verts[0].z;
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
| 0 | `0x7eadc8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7eadc8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x7eadc8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7eae1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40133333, 4)` | Floating-point less-than |
| 4 | `0x7eae24` | **CBRANCH** | `` | `(ram, 0x7eae84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7eae30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3fa66666, 4)` | Floating-point less-than |
| 6 | `0x7eae34` | **CBRANCH** | `` | `(ram, 0x7eaf64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7eae4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbfa66666, 4)` | Floating-point addition |
| 8 | `0x7eae54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 9 | `0x7eae5c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4018, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7eae60` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 11 | `0x7eae64` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4060, 4)` | Integer multiplication |
| 12 | `0x7eae64` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7eae68` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (register, 0x4060, 4)` | Integer multiplication |
| 14 | `0x7eae68` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x7eae6c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4060, 4)` | Integer multiplication |
| 16 | `0x7eae6c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7eae70` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x7cb00, 4), (register, 0x4060, 4)` | Integer multiplication |
| 18 | `0x7eae74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x7eae78` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x7eae7c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7eae80` | **SUBPIECE** | `(unique, 0x50c00, 2)` | `(unique, 0x100000e1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7eae80` | **INT_RIGHT** | `(unique, 0x100000e1, 4)` | `(unique, 0x1000012a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x7eae80` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 24 | `0x7eae84` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x4000, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7eae84` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4008, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7eae84` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4010, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7eae84` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x4018, 2), (unique, 0x50c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7eae88` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x50c0, 4)` | Direct function call |
| 29 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7eae88` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7eae88` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7eae88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7eae88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7eae88` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7eae88` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7eae94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x50c0, 4)` | Direct function call |
| 70 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7eae94` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7eae94` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7eae94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7eae94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7eae94` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7eae94` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7eae98` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 111 | `0x7eae9c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 112 | `0x7eaea0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 113 | `0x7eaea4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 114 | `0x7eaea8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 115 | `0x7eaeac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 116 | `0x7eaeac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x7eaeb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 118 | `0x7eaeb0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x7eaeb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 120 | `0x7eaeb4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x7eaeb8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 122 | `0x7eaebc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 123 | `0x7eaebc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x7eaec0` | **CBRANCH** | `` | `(ram, 0x7eaedc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7eaec4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 126 | `0x7eaec8` | **CBRANCH** | `` | `(ram, 0x7eaedc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7eaecc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 128 | `0x7eaed0` | **CBRANCH** | `` | `(ram, 0x7eaedc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7eaed4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 130 | `0x7eaed8` | **CBRANCH** | `` | `(ram, 0x7eaf64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7eaedc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 132 | `0x7eaedc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x7eaee0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 134 | `0x7eaee0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x7eaee4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 136 | `0x7eaee4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x7eaee8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 138 | `0x7eaeec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 139 | `0x7eaeec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 140 | `0x7eaef0` | **CBRANCH** | `` | `(ram, 0x7eaf0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7eaef4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 142 | `0x7eaef8` | **CBRANCH** | `` | `(ram, 0x7eaf0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7eaefc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 144 | `0x7eaf00` | **CBRANCH** | `` | `(ram, 0x7eaf0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7eaf04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 146 | `0x7eaf08` | **CBRANCH** | `` | `(ram, 0x7eaf64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7eaf18` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 148 | `0x7eaf20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 149 | `0x7eaf20` | **CBRANCH** | `` | `(ram, 0x7eaf3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7eaf28` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 151 | `0x7eaf28` | **CBRANCH** | `` | `(ram, 0x7eaf3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x7eaf30` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 153 | `0x7eaf30` | **CBRANCH** | `` | `(ram, 0x7eaf3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7eaf38` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 155 | `0x7eaf38` | **CBRANCH** | `` | `(ram, 0x7eaf64, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7eaf40` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 157 | `0x7eaf48` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 158 | `0x7eaf48` | **CBRANCH** | `` | `(ram, 0x7eaf88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7eaf50` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 160 | `0x7eaf50` | **CBRANCH** | `` | `(ram, 0x7eaf88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7eaf58` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 162 | `0x7eaf58` | **CBRANCH** | `` | `(ram, 0x7eaf88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7eaf60` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 164 | `0x7eaf60` | **CBRANCH** | `` | `(ram, 0x7eaf88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x7eaf84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 166 | `0x7eaf84` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 167 | `0x7eaf84` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 168 | `0x7eaf84` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 169 | `0x7eaf84` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 170 | `0x7eaf84` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 171 | `0x7eaf84` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 172 | `0x7eaf84` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 173 | `0x7eaf84` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 174 | `0x7eaf84` | **COPY** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8)` | Direct copy/assignment of a value |
| 175 | `0x7eaf84` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 176 | `0x7eaf84` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 177 | `0x7eaf84` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 178 | `0x7eaf84` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 179 | `0x7eaf84` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 180 | `0x7eaf84` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 181 | `0x7eaf84` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 182 | `0x7eaf84` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 183 | `0x7eaf84` | **COPY** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8)` | Direct copy/assignment of a value |
| 184 | `0x7eaf84` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 185 | `0x7eaf84` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 186 | `0x7eaf84` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 187 | `0x7eaf84` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 188 | `0x7eaf84` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 189 | `0x7eaf84` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 190 | `0x7eaf84` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 191 | `0x7eaf84` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 192 | `0x7eaf84` | **COPY** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8)` | Direct copy/assignment of a value |
| 193 | `0x7eaf84` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 194 | `0x7eaf84` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 195 | `0x7eaf84` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 196 | `0x7eaf84` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 197 | `0x7eaf84` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 198 | `0x7eaf84` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 199 | `0x7eaf84` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 200 | `0x7eaf84` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 201 | `0x7eaf84` | **COPY** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8)` | Direct copy/assignment of a value |
| 202 | `0x7eaf84` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 203 | `0x7eaf84` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 204 | `0x7eaf84` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 205 | `0x7eaf84` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 206 | `0x7eaf84` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 207 | `0x7eaf84` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 208 | `0x7eaf84` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 209 | `0x7eaf84` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 210 | `0x7eaf84` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 211 | `0x7eaf84` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 212 | `0x7eaf84` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 213 | `0x7eaf84` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 214 | `0x7eaf84` | **COPY** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8)` | Direct copy/assignment of a value |
| 215 | `0x7eaf84` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 216 | `0x7eaf84` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 217 | `0x7eaf84` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 218 | `0x7eaf84` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 219 | `0x7eaf84` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 220 | `0x7eaf84` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 221 | `0x7eaf84` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 222 | `0x7eaf84` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 223 | `0x7eaf84` | **COPY** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8)` | Direct copy/assignment of a value |
| 224 | `0x7eaf84` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 225 | `0x7eaf84` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 226 | `0x7eaf84` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 227 | `0x7eaf84` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 228 | `0x7eaf84` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 229 | `0x7eaf84` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 230 | `0x7eaf84` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 231 | `0x7eaf84` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 232 | `0x7eaf84` | **COPY** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8)` | Direct copy/assignment of a value |
| 233 | `0x7eaf84` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 234 | `0x7eaf84` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 235 | `0x7eaf84` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 236 | `0x7eaf84` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 237 | `0x7eaf84` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 238 | `0x7eaf84` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 239 | `0x7eaf84` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 240 | `0x7eaf84` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 241 | `0x7eaf84` | **COPY** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8)` | Direct copy/assignment of a value |
| 242 | `0x7eaf84` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 243 | `0x7eaf84` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 244 | `0x7eaf84` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 245 | `0x7eaf84` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 246 | `0x7eaf84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 247 | `0x7eaf98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xff, 4)` | Bitwise AND |
| 248 | `0x7eafb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | Floating-point addition |
| 249 | `0x7eafcc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point subtraction |
| 250 | `0x7eafd0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)` | Floating-point addition |
| 251 | `0x7eafd4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xdc7ef4, 4)` | Floating-point multiplication |
| 252 | `0x7eafd8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 253 | `0x7eafdc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 254 | `0x7eafe0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Bitwise AND |
| 255 | `0x7eafe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 256 | `0x7eafe4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 257 | `0x7eafe8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 258 | `0x7eafec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 259 | `0x7eaff4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 260 | `0x7eaff8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 261 | `0x7eaffc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 262 | `0x7eb000` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x5040, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 263 | `0x7eb000` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 264 | `0x7eb000` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199500, 4), (const, 0xbf800000, 4)` | Floating-point subtraction |
| 265 | `0x7eb004` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 266 | `0x7eb004` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 267 | `0x7eb010` | **COPY** | `(ram, 0xe20720, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 268 | `0x7eb014` | **COPY** | `(ram, 0xe2073c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 269 | `0x7eb018` | **COPY** | `(ram, 0xe20758, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 270 | `0x7eb01c` | **COPY** | `(ram, 0xe20774, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 271 | `0x7eb020` | **PIECE** | `(ram, 0xe20760, 8)` | `(ram, 0xe20764, 4), (ram, 0xe20760, 4)` | Concatenate two values into a larger one |
| 272 | `0x7eb020` | **COPY** | `(ram, 0xe20760, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 273 | `0x7eb020` | **COPY** | `(ram, 0xe20764, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x7eb030` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point division |
| 275 | `0x7eb044` | **PIECE** | `(ram, 0xe20744, 8)` | `(ram, 0xe20748, 4), (ram, 0xe20744, 4)` | Concatenate two values into a larger one |
| 276 | `0x7eb044` | **COPY** | `(ram, 0xe20744, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 277 | `0x7eb044` | **COPY** | `(ram, 0xe20748, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 278 | `0x7eb048` | **PIECE** | `(ram, 0xe20728, 8)` | `(ram, 0xe2072c, 4), (ram, 0xe20728, 4)` | Concatenate two values into a larger one |
| 279 | `0x7eb048` | **COPY** | `(ram, 0xe20728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x7eb048` | **COPY** | `(ram, 0xe2072c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 281 | `0x7eb04c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000e5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x7eb04c` | **INT_RIGHT** | `(unique, 0x100000e5, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 283 | `0x7eb050` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x7eb050` | **INT_RIGHT** | `(unique, 0x100000e9, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 285 | `0x7eb054` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x7eb054` | **INT_RIGHT** | `(unique, 0x100000ed, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x7eb08c` | **PIECE** | `(ram, 0xe2077c, 8)` | `(ram, 0xe20780, 4), (ram, 0xe2077c, 4)` | Concatenate two values into a larger one |
| 288 | `0x7eb08c` | **COPY** | `(ram, 0xe2077c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 289 | `0x7eb08c` | **COPY** | `(ram, 0xe20780, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 290 | `0x7eb0b8` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000c9, 8), (const,...` | Direct function call |
| 291 | `0x7eb0b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 292 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(unique, 0x100000f1, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7eb0b8` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 294 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(unique, 0x100000f5, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7eb0b8` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 296 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(register, 0x5000, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7eb0b8` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 298 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7eb0b8` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 300 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(unique, 0x74700, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7eb0b8` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 302 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(unique, 0x74700, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7eb0b8` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 304 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(unique, 0x74700, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7eb0b8` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 306 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(unique, 0x100000f9, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7eb0b8` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 308 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7eb0b8` | **COPY** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8)` | Direct copy/assignment of a value |
| 310 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(unique, 0x100000fa, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7eb0b8` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 312 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(unique, 0x100000fe, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7eb0b8` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 314 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(unique, 0x10000102, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7eb0b8` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 316 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7eb0b8` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 318 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(unique, 0x10000106, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7eb0b8` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 320 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(unique, 0x10000107, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7eb0b8` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 322 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(unique, 0x10000108, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7eb0b8` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 324 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(unique, 0x10000109, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7eb0b8` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 326 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7eb0b8` | **COPY** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8)` | Direct copy/assignment of a value |
| 328 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(unique, 0x1000010a, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7eb0b8` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 330 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(unique, 0x1000010e, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7eb0b8` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 332 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(unique, 0x10000112, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7eb0b8` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 334 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7eb0b8` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 336 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(unique, 0x10000116, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7eb0b8` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 338 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(unique, 0x10000117, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7eb0b8` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 340 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(unique, 0x10000118, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7eb0b8` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 342 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(unique, 0x10000119, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7eb0b8` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 344 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7eb0b8` | **COPY** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8)` | Direct copy/assignment of a value |
| 346 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(unique, 0x1000011a, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7eb0b8` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 348 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(unique, 0x1000011e, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7eb0b8` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 350 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(unique, 0x10000122, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7eb0b8` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 352 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7eb0b8` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 354 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(unique, 0x10000126, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7eb0b8` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 356 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(unique, 0x10000127, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7eb0b8` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 358 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(unique, 0x10000128, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7eb0b8` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 360 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(unique, 0x10000129, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7eb0b8` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 362 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7eb0b8` | **COPY** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8)` | Direct copy/assignment of a value |
| 364 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7eb0b8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 366 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7eb0b8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 368 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7eb0b8` | **COPY** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4)` | Direct copy/assignment of a value |
| 370 | `0x7eb0b8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7eb0b8` | **COPY** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4)` | Direct copy/assignment of a value |
| 372 | `0x7eb0b8` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xe20714, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x7eb0b8` | **COPY** | `(unique, 0x100000f1, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 374 | `0x7eb0b8` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 375 | `0x7eb0b8` | **COPY** | `(unique, 0x100000f9, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 376 | `0x7eb0b8` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 377 | `0x7eb0b8` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 378 | `0x7eb0b8` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 379 | `0x7eb0b8` | **COPY** | `(unique, 0x10000106, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 380 | `0x7eb0b8` | **COPY** | `(unique, 0x10000107, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 381 | `0x7eb0b8` | **COPY** | `(unique, 0x10000108, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 382 | `0x7eb0b8` | **COPY** | `(unique, 0x10000109, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 383 | `0x7eb0b8` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 384 | `0x7eb0b8` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 385 | `0x7eb0b8` | **COPY** | `(unique, 0x10000112, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 386 | `0x7eb0b8` | **COPY** | `(unique, 0x10000116, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 387 | `0x7eb0b8` | **COPY** | `(unique, 0x10000117, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 388 | `0x7eb0b8` | **COPY** | `(unique, 0x10000118, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 389 | `0x7eb0b8` | **COPY** | `(unique, 0x10000119, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |
| 390 | `0x7eb0b8` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 391 | `0x7eb0b8` | **COPY** | `(unique, 0x1000011e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 392 | `0x7eb0b8` | **COPY** | `(unique, 0x10000122, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 393 | `0x7eb0b8` | **COPY** | `(unique, 0x10000126, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 394 | `0x7eb0b8` | **COPY** | `(unique, 0x10000127, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 395 | `0x7eb0b8` | **COPY** | `(unique, 0x10000128, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 396 | `0x7eb0b8` | **COPY** | `(unique, 0x10000129, 1)` | `(register, 0x4020, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | ? | — | 196 | 2176 | 1980 |
| fVar8 | (register, 0x5020, 4) | ? | — | 215 | 2169 | 1954 |
| fVar9 | (register, 0x5040, 4) | ? | — | 264 | 2177 | 1913 |
| fVar10 | (register, 0x5080, 4) | ? | — | 198 | 2162 | 1964 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 153 | 1566 | 1413 |
| uVar3 | (register, 0x4010, 4) | ? | — | 800 | 1566 | 766 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 616 | 1566 | 950 |
| iVar4 | (unique, 0x7cb00, 4) | ? | — | 612 | 637 | 25 |
| iVar4 | (register, 0x4060, 4) | ? | — | 139 | 147 | 8 |
| ScreenX | (register, 0x5000, 4) | ? | — | 196 | 215 | 19 |
| fVar5 | (register, 0x5000, 4) | ? | — | 161 | 190 | 29 |
| fVar5 | (register, 0x5060, 4) | ? | — | 283 | 2170 | 1887 |
| fVar6 | (register, 0x5000, 4) | ? | — | 169 | 185 | 16 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 340 | 404 | 64 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 412 | 475 | 63 |
| ScreenZ | (register, 0x5040, 4) | ? | — | 122 | 1536 | 1414 |
| ScreenY | (register, 0x5020, 4) | ? | — | 264 | 283 | 19 |
| SizeY | (register, 0x5080, 4) | ? | — | 263 | 282 | 19 |
| SizeX | (register, 0x5060, 4) | ? | — | 195 | 214 | 19 |
| G | (register, 0x4008, 1) | ? | — | 799 | 1091 | 292 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 200 | 2159 | 1959 |
| R | (register, 0x4000, 1) | ? | — | 798 | 1078 | 280 |
| fVar12 | (register, 0x5200, 4) | ? | — | 268 | 2163 | 1895 |
| Intensity16 | (unique, 0x50c00, 2) | ? | — | 1691 | 1692 | 1 |
| Intensity16 | (register, 0x4018, 2) | ? | — | 137 | 1692 | 1555 |
| Intensity16 | (register, 0x40a8, 2) | ? | — | 612 | 1692 | 1080 |
| fVar13 | (register, 0x5220, 4) | ? | — | 266 | 2160 | 1894 |
| B | (register, 0x4010, 1) | ? | — | 800 | 1063 | 263 |
| Rotation | (register, 0x50c0, 4) | ? | — | 161 | 169 | 8 |
| RecipZ | (register, 0x50a0, 4) | ? | — | — | — | — |
| Alpha | (register, 0x4020, 1) | ? | — | 2161 | 2182 | 21 |
| uVar1 | (unique, 0x50c00, 4) | ? | — | 149 | 1556 | 1407 |
| uVar1 | (register, 0x4000, 4) | ? | — | 798 | 1556 | 758 |
| uVar1 | (register, 0x40b8, 4) | ? | — | 546 | 1556 | 1010 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 151 | 1561 | 1410 |
| uVar2 | (register, 0x4008, 4) | ? | — | 799 | 1561 | 762 |
| uVar2 | (register, 0x40b0, 4) | ? | — | 614 | 1561 | 947 |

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
| Intensity16 | typedef Int16 sword | 3 |
| B | typedef UInt8 uchar | 1 |
| Rotation | float | 1 |
| RecipZ | float | 1 |
| Alpha | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a0, 4) | 0x7eae84 | INT_AND@0x7eafe0 |
| Intensity16 | (register, 0x40a8, 2) | 0x7eae84 | INT_SEXT@0x7eafd8 |
| uVar1 | (register, 0x40b8, 4) | 0x7eae84 | INT_AND@0x7eaf98 |
| uVar2 | (register, 0x40b0, 4) | 0x7eae84 | INT_AND@0x7eafdc |

### SSA Def-Use Graph

Nodes: 37 | Edges: 118

## Decompiler AST

Nodes: 817 | Edges: 816

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eadc8 | — |
| block_1 | BlockNode | B1 | 0x7eae28 | — |
| block_2 | BlockNode | B2 | 0x7eaf64 | — |
| block_3 | BlockNode | B3 | 0x7eae38 | — |
| block_4 | BlockNode | B4 | 0x7eae84 | — |
| block_5 | BlockNode | B5 | 0x7eaec4 | — |
| block_6 | BlockNode | B6 | 0x7eaecc | — |
| block_7 | BlockNode | B7 | 0x7eaed4 | — |
| block_8 | BlockNode | B8 | 0x7eaedc | — |
| block_9 | BlockNode | B9 | 0x7eaef4 | — |
| block_10 | BlockNode | B10 | 0x7eaefc | — |
| block_11 | BlockNode | B11 | 0x7eaf04 | — |
| block_12 | BlockNode | B12 | 0x7eaf0c | — |
| block_13 | BlockNode | B13 | 0x7eaf24 | — |
| block_14 | BlockNode | B14 | 0x7eaf2c | — |
| block_15 | BlockNode | B15 | 0x7eaf34 | — |
| block_16 | BlockNode | B16 | 0x7eaf3c | — |
| block_17 | BlockNode | B17 | 0x7eaf4c | — |
| block_18 | BlockNode | B18 | 0x7eaf54 | — |
| block_19 | BlockNode | B19 | 0x7eaf5c | — |
| block_20 | BlockNode | B20 | 0x7eaf88 | — |
| block_21 | BlockNode | B21 | 0x7eaf64 | — |
| stmt_0 | StmtNode | assignment | 0x7eadc8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eadc8 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7eadc8 | 2 |
| expr_5 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eae1c | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x40133333, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7eae24 | 4 |
| expr_9 | ExprNode | None (ram, 0x7eae84, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eae30 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3fa66666, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7eae34 | 6 |
| expr_13 | ExprNode | None (ram, 0x7eaf64, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eae4c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0xbfa66666, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eae54 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eae5c | 9 |
| expr_19 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4018, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eae60 | 10 |
| expr_21 | ExprNode | (register, 0x4060, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eae64 | 11 |
| expr_23 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4060, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eae64 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eae68 | 13 |
| expr_27 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (register, 0x4060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eae68 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7eae6c | 15 |
| expr_31 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7eae6c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x4010, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eae70 | 17 |
| expr_35 | ExprNode | (unique, 0x55e00, 4) (unique, 0x7cb00, 4), (register, 0x4060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eae74 | 18 |
| expr_37 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eae78 | 19 |
| expr_39 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eae7c | 20 |
| expr_41 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7eae80 | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 2) (unique, 0x100000e1, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eae80 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x1000012a, 4), (const, 0x8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eae80 | 23 |
| expr_47 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x55e00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eae84 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 4) (register, 0x4000, 4), (unique, 0x50c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eae84 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 4) (register, 0x4008, 4), (unique, 0x50c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eae84 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 4) (register, 0x4010, 4), (unique, 0x50c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7eae84 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 2) (register, 0x4018, 2), (unique, 0x50c00, 2) | — | — |
| stmt_56 | StmtNode | call | 0x7eae88 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x50c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eae88 | 29 |
| expr_59 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0xa1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eae88 | 30 |
| expr_61 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0xa1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7eae88 | 31 |
| expr_63 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0xa1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eae88 | 32 |
| expr_65 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0xa1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7eae88 | 33 |
| expr_67 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0xa1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eae88 | 34 |
| expr_69 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0xa1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7eae88 | 35 |
| expr_71 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0xa1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eae88 | 36 |
| expr_73 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0xa1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eae88 | 37 |
| expr_75 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0xa1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eae88 | 38 |
| expr_77 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0xa1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eae88 | 39 |
| expr_79 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0xa1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eae88 | 40 |
| expr_81 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0xa1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7eae88 | 41 |
| expr_83 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0xa1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7eae88 | 42 |
| expr_85 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0xa1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7eae88 | 43 |
| expr_87 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0xa1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7eae88 | 44 |
| expr_89 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0xa1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eae88 | 45 |
| expr_91 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0xa1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eae88 | 46 |
| expr_93 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0xa1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eae88 | 47 |
| expr_95 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0xa1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7eae88 | 48 |
| expr_97 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0xa1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eae88 | 49 |
| expr_99 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0xa1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7eae88 | 50 |
| expr_101 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0xa1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eae88 | 51 |
| expr_103 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0xa1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7eae88 | 52 |
| expr_105 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0xa1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eae88 | 53 |
| expr_107 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0xa1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7eae88 | 54 |
| expr_109 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0xa1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7eae88 | 55 |
| expr_111 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0xa1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7eae88 | 56 |
| expr_113 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0xa1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eae88 | 57 |
| expr_115 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0xa1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7eae88 | 58 |
| expr_117 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0xa1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7eae88 | 59 |
| expr_119 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0xa1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7eae88 | 60 |
| expr_121 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0xa1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7eae88 | 61 |
| expr_123 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0xa1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7eae88 | 62 |
| expr_125 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0xa1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7eae88 | 63 |
| expr_127 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0xa1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7eae88 | 64 |
| expr_129 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0xa1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7eae88 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7eae88 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7eae88 | 67 |
| expr_135 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0xa1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7eae88 | 68 |
| expr_137 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0xa1, 4) | — | — |
| stmt_138 | StmtNode | call | 0x7eae94 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x50c0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7eae94 | 70 |
| expr_141 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0xa9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7eae94 | 71 |
| expr_143 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0xa9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7eae94 | 72 |
| expr_145 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0xa9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eae94 | 73 |
| expr_147 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0xa9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7eae94 | 74 |
| expr_149 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0xa9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7eae94 | 75 |
| expr_151 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0xa9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7eae94 | 76 |
| expr_153 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7eae94 | 77 |
| expr_155 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0xa9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eae94 | 78 |
| expr_157 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0xa9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eae94 | 79 |
| expr_159 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0xa9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7eae94 | 80 |
| expr_161 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0xa9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7eae94 | 81 |
| expr_163 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0xa9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7eae94 | 82 |
| expr_165 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0xa9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7eae94 | 83 |
| expr_167 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0xa9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eae94 | 84 |
| expr_169 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0xa9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7eae94 | 85 |
| expr_171 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0xa9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7eae94 | 86 |
| expr_173 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0xa9, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7eae94 | 87 |
| expr_175 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0xa9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7eae94 | 88 |
| expr_177 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0xa9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eae94 | 89 |
| expr_179 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0xa9, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eae94 | 90 |
| expr_181 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0xa9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7eae94 | 91 |
| expr_183 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0xa9, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7eae94 | 92 |
| expr_185 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0xa9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7eae94 | 93 |
| expr_187 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0xa9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eae94 | 94 |
| expr_189 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0xa9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7eae94 | 95 |
| expr_191 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0xa9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7eae94 | 96 |
| expr_193 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0xa9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7eae94 | 97 |
| expr_195 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0xa9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7eae94 | 98 |
| expr_197 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0xa9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7eae94 | 99 |
| expr_199 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0xa9, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7eae94 | 100 |
| expr_201 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0xa9, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7eae94 | 101 |
| expr_203 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0xa9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7eae94 | 102 |
| expr_205 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0xa9, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7eae94 | 103 |
| expr_207 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0xa9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7eae94 | 104 |
| expr_209 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0xa9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7eae94 | 105 |
| expr_211 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0xa9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7eae94 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7eae94 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7eae94 | 108 |
| expr_217 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4), (const, 0xa9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7eae94 | 109 |
| expr_219 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4), (const, 0xa9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7eae98 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7eae9c | 111 |
| expr_223 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eaea0 | 112 |
| expr_225 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7eaea4 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7eaea8 | 114 |
| expr_229 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eaeac | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7eaeac | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7eaeb0 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7eaeb0 | 118 |
| expr_237 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eaeb4 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7eaeb4 | 120 |
| expr_241 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eaeb8 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7eaebc | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eaebc | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x7eaec0 | 124 |
| expr_249 | ExprNode | None (ram, 0x7eaedc, 1), (register, 0x100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7eaec4 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x7eaec8 | 126 |
| expr_253 | ExprNode | None (ram, 0x7eaedc, 1), (register, 0x100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7eaecc | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50a0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x7eaed0 | 128 |
| expr_257 | ExprNode | None (ram, 0x7eaedc, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7eaed4 | 129 |
| expr_259 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x7eaed8 | 130 |
| expr_261 | ExprNode | None (ram, 0x7eaf64, 1), (register, 0x100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7eaedc | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7eaedc | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7eaee0 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eaee0 | 134 |
| expr_269 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eaee4 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eaee4 | 136 |
| expr_273 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eaee8 | 137 |
| expr_275 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7eaeec | 138 |
| expr_277 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7eaeec | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x7eaef0 | 140 |
| expr_281 | ExprNode | None (ram, 0x7eaf0c, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7eaef4 | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x7eaef8 | 142 |
| expr_285 | ExprNode | None (ram, 0x7eaf0c, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eaefc | 143 |
| expr_287 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5220, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x7eaf00 | 144 |
| expr_289 | ExprNode | None (ram, 0x7eaf0c, 1), (register, 0x100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eaf04 | 145 |
| expr_291 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5200, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7eaf08 | 146 |
| expr_293 | ExprNode | None (ram, 0x7eaf64, 1), (register, 0x100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7eaf18 | 147 |
| expr_295 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eaf20 | 148 |
| expr_297 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x7eaf20 | 149 |
| expr_299 | ExprNode | None (ram, 0x7eaf3c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eaf28 | 150 |
| expr_301 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x7eaf28 | 151 |
| expr_303 | ExprNode | None (ram, 0x7eaf3c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x7eaf30 | 152 |
| expr_305 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x7eaf30 | 153 |
| expr_307 | ExprNode | None (ram, 0x7eaf3c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7eaf38 | 154 |
| expr_309 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x7eaf38 | 155 |
| expr_311 | ExprNode | None (ram, 0x7eaf64, 1), (unique, 0x2800, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eaf40 | 156 |
| expr_313 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7eaf48 | 157 |
| expr_315 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x7eaf48 | 158 |
| expr_317 | ExprNode | None (ram, 0x7eaf88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7eaf50 | 159 |
| expr_319 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7eaf50 | 160 |
| expr_321 | ExprNode | None (ram, 0x7eaf88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7eaf58 | 161 |
| expr_323 | ExprNode | (unique, 0x2b00, 1) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x7eaf58 | 162 |
| expr_325 | ExprNode | None (ram, 0x7eaf88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7eaf60 | 163 |
| expr_327 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x7eaf60 | 164 |
| expr_329 | ExprNode | None (ram, 0x7eaf88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_330 | StmtNode | return | 0x7eaf84 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7eaf84 | 166 |
| expr_333 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7eaf84 | 167 |
| expr_335 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7eaf84 | 168 |
| expr_337 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7eaf84 | 169 |
| expr_339 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7eaf84 | 170 |
| expr_341 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7eaf84 | 171 |
| expr_343 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7eaf84 | 172 |
| expr_345 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7eaf84 | 173 |
| expr_347 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eaf84 | 174 |
| expr_349 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7eaf84 | 175 |
| expr_351 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7eaf84 | 176 |
| expr_353 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7eaf84 | 177 |
| expr_355 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7eaf84 | 178 |
| expr_357 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eaf84 | 179 |
| expr_359 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eaf84 | 180 |
| expr_361 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7eaf84 | 181 |
| expr_363 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eaf84 | 182 |
| expr_365 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7eaf84 | 183 |
| expr_367 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eaf84 | 184 |
| expr_369 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7eaf84 | 185 |
| expr_371 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7eaf84 | 186 |
| expr_373 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eaf84 | 187 |
| expr_375 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7eaf84 | 188 |
| expr_377 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eaf84 | 189 |
| expr_379 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eaf84 | 190 |
| expr_381 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eaf84 | 191 |
| expr_383 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7eaf84 | 192 |
| expr_385 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eaf84 | 193 |
| expr_387 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7eaf84 | 194 |
| expr_389 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7eaf84 | 195 |
| expr_391 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eaf84 | 196 |
| expr_393 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7eaf84 | 197 |
| expr_395 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eaf84 | 198 |
| expr_397 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7eaf84 | 199 |
| expr_399 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7eaf84 | 200 |
| expr_401 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eaf84 | 201 |
| expr_403 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7eaf84 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7eaf84 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7eaf84 | 204 |
| expr_409 | ExprNode | (ram, 0xdc7ef4, 4) (ram, 0xdc7ef4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7eaf84 | 205 |
| expr_411 | ExprNode | (ram, 0xdc7ef8, 4) (ram, 0xdc7ef8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7eaf84 | 206 |
| expr_413 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eaf84 | 207 |
| expr_415 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eaf84 | 208 |
| expr_417 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eaf84 | 209 |
| expr_419 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7eaf84 | 210 |
| expr_421 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7eaf84 | 211 |
| expr_423 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7eaf84 | 212 |
| expr_425 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7eaf84 | 213 |
| expr_427 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7eaf84 | 214 |
| expr_429 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7eaf84 | 215 |
| expr_431 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7eaf84 | 216 |
| expr_433 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7eaf84 | 217 |
| expr_435 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7eaf84 | 218 |
| expr_437 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7eaf84 | 219 |
| expr_439 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7eaf84 | 220 |
| expr_441 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7eaf84 | 221 |
| expr_443 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7eaf84 | 222 |
| expr_445 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x7eaf84 | 223 |
| expr_447 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7eaf84 | 224 |
| expr_449 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7eaf84 | 225 |
| expr_451 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7eaf84 | 226 |
| expr_453 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7eaf84 | 227 |
| expr_455 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7eaf84 | 228 |
| expr_457 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7eaf84 | 229 |
| expr_459 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7eaf84 | 230 |
| expr_461 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7eaf84 | 231 |
| expr_463 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7eaf84 | 232 |
| expr_465 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7eaf84 | 233 |
| expr_467 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7eaf84 | 234 |
| expr_469 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7eaf84 | 235 |
| expr_471 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7eaf84 | 236 |
| expr_473 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7eaf84 | 237 |
| expr_475 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7eaf84 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eadc8 | (register, 0x4000, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 4) | (register, 0x4000, 1) | inferred |
| 1 | 0x7eadc8 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 2 | 0x7eadc8 | (register, 0x4010, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4010, 4) | (register, 0x4010, 1) | inferred |
| 3 | 0x7eae1c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x40133333, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x40133333, 4) | inferred |
| 4 | 0x7eae24 | if ((register, 0x100, 1)) goto (ram, 0x7eae84, 1) |  | (ram, 0x7eae84, 1), (register, 0x100, 1) | inferred |
| 5 | 0x7eae30 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3fa66666, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3fa66666, 4) | inferred |
| 6 | 0x7eae34 | if ((register, 0x100, 1)) goto (ram, 0x7eaf64, 1) |  | (ram, 0x7eaf64, 1), (register, 0x100, 1) | inferred |
| 7 | 0x7eae4c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0xbfa66666, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0xbfa66666, 4) | inferred |
| 8 | 0x7eae54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 9 | 0x7eae5c | (unique, 0x7cb00, 4) = int_sext((register, 0x4018, 2)) | (unique, 0x7cb00, 4) | (register, 0x4018, 2) | inferred |
| 10 | 0x7eae60 | (register, 0x4060, 4) = trunc((register, 0x5000, 4)) | (register, 0x4060, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x7eae64 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4060, 4) | inferred |
| 12 | 0x7eae64 | (register, 0x4048, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4048, 4) | (register, 0x4000, 1) | inferred |
| 13 | 0x7eae68 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (register, 0x4060, 4) | inferred |
| 14 | 0x7eae68 | (register, 0x4050, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4050, 4) | (register, 0x4008, 1) | inferred |
| 15 | 0x7eae6c | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4060, 4) | inferred |
| 16 | 0x7eae6c | (register, 0x4040, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4040, 4) | (register, 0x4010, 1) | inferred |
| 17 | 0x7eae70 | (unique, 0x55e00, 4) = int_mult((unique, 0x7cb00, 4), (register, 0x4060, 4)) | (unique, 0x55e00, 4) | (unique, 0x7cb00, 4), (register, 0x4060, 4) | inferred |
| 18 | 0x7eae74 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 19 | 0x7eae78 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 20 | 0x7eae7c | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 21 | 0x7eae80 | (unique, 0x50c00, 2) = subpiece((unique, 0x100000e1, 4), (const, 0x0, 4)) | (unique, 0x50c00, 2) | (unique, 0x100000e1, 4), (const, 0x0, 4) | inferred |
| 22 | 0x7eae80 | (unique, 0x100000e1, 4) = int_right((unique, 0x1000012a, 4), (const, 0x8, 4)) | (unique, 0x100000e1, 4) | (unique, 0x1000012a, 4), (const, 0x8, 4) | inferred |
| 23 | 0x7eae80 | (unique, 0x1000012a, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000012a, 4) | (unique, 0x55e00, 4) | inferred |
| 24 | 0x7eae84 | (register, 0x40b8, 4) = phi((register, 0x4000, 4), (unique, 0x50c00, 4)) | (register, 0x40b8, 4) | (register, 0x4000, 4), (unique, 0x50c00, 4) | inferred |
| 25 | 0x7eae84 | (register, 0x40b0, 4) = phi((register, 0x4008, 4), (unique, 0x50c00, 4)) | (register, 0x40b0, 4) | (register, 0x4008, 4), (unique, 0x50c00, 4) | inferred |
| 26 | 0x7eae84 | (register, 0x40a0, 4) = phi((register, 0x4010, 4), (unique, 0x50c00, 4)) | (register, 0x40a0, 4) | (register, 0x4010, 4), (unique, 0x50c00, 4) | inferred |
| 27 | 0x7eae84 | (register, 0x40a8, 2) = phi((register, 0x4018, 2), (unique, 0x50c00, 2)) | (register, 0x40a8, 2) | (register, 0x4018, 2), (unique, 0x50c00, 2) | inferred |
| 28 | 0x7eae88 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x50c0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x50c0, 4) | inferred |
| 29 | 0x7eae88 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0xa1, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0xa1, 4) | inferred |
| 30 | 0x7eae88 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0xa1, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0xa1, 4) | inferred |
| 31 | 0x7eae88 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0xa1, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0xa1, 4) | inferred |
| 32 | 0x7eae88 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0xa1, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0xa1, 4) | inferred |
| 33 | 0x7eae88 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0xa1, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0xa1, 4) | inferred |
| 34 | 0x7eae88 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0xa1, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0xa1, 4) | inferred |
| 35 | 0x7eae88 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0xa1, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0xa1, 4) | inferred |
| 36 | 0x7eae88 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0xa1, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0xa1, 4) | inferred |
| 37 | 0x7eae88 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0xa1, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0xa1, 4) | inferred |
| 38 | 0x7eae88 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0xa1, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0xa1, 4) | inferred |
| 39 | 0x7eae88 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0xa1, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0xa1, 4) | inferred |
| 40 | 0x7eae88 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0xa1, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0xa1, 4) | inferred |
| 41 | 0x7eae88 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0xa1, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0xa1, 4) | inferred |
| 42 | 0x7eae88 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0xa1, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0xa1, 4) | inferred |
| 43 | 0x7eae88 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0xa1, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0xa1, 4) | inferred |
| 44 | 0x7eae88 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0xa1, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0xa1, 4) | inferred |
| 45 | 0x7eae88 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0xa1, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0xa1, 4) | inferred |
| 46 | 0x7eae88 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0xa1, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0xa1, 4) | inferred |
| 47 | 0x7eae88 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0xa1, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0xa1, 4) | inferred |
| 48 | 0x7eae88 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0xa1, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0xa1, 4) | inferred |
| 49 | 0x7eae88 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0xa1, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0xa1, 4) | inferred |
| 50 | 0x7eae88 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0xa1, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0xa1, 4) | inferred |
| 51 | 0x7eae88 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0xa1, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0xa1, 4) | inferred |
| 52 | 0x7eae88 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0xa1, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0xa1, 4) | inferred |
| 53 | 0x7eae88 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0xa1, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0xa1, 4) | inferred |
| 54 | 0x7eae88 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0xa1, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0xa1, 4) | inferred |
| 55 | 0x7eae88 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0xa1, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0xa1, 4) | inferred |
| 56 | 0x7eae88 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0xa1, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0xa1, 4) | inferred |
| 57 | 0x7eae88 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0xa1, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0xa1, 4) | inferred |
| 58 | 0x7eae88 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0xa1, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0xa1, 4) | inferred |
| 59 | 0x7eae88 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0xa1, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0xa1, 4) | inferred |
| 60 | 0x7eae88 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0xa1, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0xa1, 4) | inferred |
| 61 | 0x7eae88 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0xa1, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0xa1, 4) | inferred |
| 62 | 0x7eae88 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0xa1, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0xa1, 4) | inferred |
| 63 | 0x7eae88 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0xa1, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0xa1, 4) | inferred |
| 64 | 0x7eae88 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0xa1, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0xa1, 4) | inferred |
| 65 | 0x7eae88 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa1, 4) | inferred |
| 66 | 0x7eae88 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa1, 4) | inferred |
| 67 | 0x7eae88 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xa1, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xa1, 4) | inferred |
| 68 | 0x7eae88 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xa1, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xa1, 4) | inferred |
| 69 | 0x7eae94 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x50c0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x50c0, 4) | inferred |
| 70 | 0x7eae94 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0xa9, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0xa9, 4) | inferred |
| 71 | 0x7eae94 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0xa9, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0xa9, 4) | inferred |
| 72 | 0x7eae94 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0xa9, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0xa9, 4) | inferred |
| 73 | 0x7eae94 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0xa9, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0xa9, 4) | inferred |
| 74 | 0x7eae94 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0xa9, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0xa9, 4) | inferred |
| 75 | 0x7eae94 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0xa9, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0xa9, 4) | inferred |
| 76 | 0x7eae94 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0xa9, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0xa9, 4) | inferred |
| 77 | 0x7eae94 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0xa9, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0xa9, 4) | inferred |
| 78 | 0x7eae94 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0xa9, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0xa9, 4) | inferred |
| 79 | 0x7eae94 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0xa9, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0xa9, 4) | inferred |
| 80 | 0x7eae94 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0xa9, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0xa9, 4) | inferred |
| 81 | 0x7eae94 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0xa9, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0xa9, 4) | inferred |
| 82 | 0x7eae94 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0xa9, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0xa9, 4) | inferred |
| 83 | 0x7eae94 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0xa9, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0xa9, 4) | inferred |
| 84 | 0x7eae94 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0xa9, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0xa9, 4) | inferred |
| 85 | 0x7eae94 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0xa9, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0xa9, 4) | inferred |
| 86 | 0x7eae94 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0xa9, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0xa9, 4) | inferred |
| 87 | 0x7eae94 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0xa9, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0xa9, 4) | inferred |
| 88 | 0x7eae94 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0xa9, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0xa9, 4) | inferred |
| 89 | 0x7eae94 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0xa9, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0xa9, 4) | inferred |
| 90 | 0x7eae94 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0xa9, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0xa9, 4) | inferred |
| 91 | 0x7eae94 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0xa9, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0xa9, 4) | inferred |
| 92 | 0x7eae94 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0xa9, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0xa9, 4) | inferred |
| 93 | 0x7eae94 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0xa9, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0xa9, 4) | inferred |
| 94 | 0x7eae94 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0xa9, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0xa9, 4) | inferred |
| 95 | 0x7eae94 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0xa9, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0xa9, 4) | inferred |
| 96 | 0x7eae94 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0xa9, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0xa9, 4) | inferred |
| 97 | 0x7eae94 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0xa9, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0xa9, 4) | inferred |
| 98 | 0x7eae94 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0xa9, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0xa9, 4) | inferred |
| 99 | 0x7eae94 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0xa9, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0xa9, 4) | inferred |
| 100 | 0x7eae94 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0xa9, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0xa9, 4) | inferred |
| 101 | 0x7eae94 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0xa9, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0xa9, 4) | inferred |
| 102 | 0x7eae94 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0xa9, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0xa9, 4) | inferred |
| 103 | 0x7eae94 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0xa9, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0xa9, 4) | inferred |
| 104 | 0x7eae94 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0xa9, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0xa9, 4) | inferred |
| 105 | 0x7eae94 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0xa9, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0xa9, 4) | inferred |
| 106 | 0x7eae94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa9, 4) | inferred |
| 107 | 0x7eae94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa9, 4) | inferred |
| 108 | 0x7eae94 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0xa9, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0xa9, 4) | inferred |
| 109 | 0x7eae94 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0xa9, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0xa9, 4) | inferred |
| 110 | 0x7eae98 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x7eae9c | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x7eaea0 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x7eaea4 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x7eaea8 | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x7eaeac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 116 | 0x7eaeac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x7eaeb0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 118 | 0x7eaeb0 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x7eaeb4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 120 | 0x7eaeb4 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x7eaeb8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x7eaebc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 123 | 0x7eaebc | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x7eaec0 | if ((register, 0x100, 1)) goto (ram, 0x7eaedc, 1) |  | (ram, 0x7eaedc, 1), (register, 0x100, 1) | inferred |
| 125 | 0x7eaec4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 126 | 0x7eaec8 | if ((register, 0x100, 1)) goto (ram, 0x7eaedc, 1) |  | (ram, 0x7eaedc, 1), (register, 0x100, 1) | inferred |
| 127 | 0x7eaecc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 128 | 0x7eaed0 | if ((register, 0x100, 1)) goto (ram, 0x7eaedc, 1) |  | (ram, 0x7eaedc, 1), (register, 0x100, 1) | inferred |
| 129 | 0x7eaed4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 130 | 0x7eaed8 | if ((register, 0x100, 1)) goto (ram, 0x7eaf64, 1) |  | (ram, 0x7eaf64, 1), (register, 0x100, 1) | inferred |
| 131 | 0x7eaedc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 132 | 0x7eaedc | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x7eaee0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 134 | 0x7eaee0 | (register, 0x5220, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x7eaee4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 136 | 0x7eaee4 | (register, 0x5200, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x7eaee8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 138 | 0x7eaeec | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 139 | 0x7eaeec | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 140 | 0x7eaef0 | if ((register, 0x100, 1)) goto (ram, 0x7eaf0c, 1) |  | (ram, 0x7eaf0c, 1), (register, 0x100, 1) | inferred |
| 141 | 0x7eaef4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 142 | 0x7eaef8 | if ((register, 0x100, 1)) goto (ram, 0x7eaf0c, 1) |  | (ram, 0x7eaf0c, 1), (register, 0x100, 1) | inferred |
| 143 | 0x7eaefc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5220, 4) | inferred |
| 144 | 0x7eaf00 | if ((register, 0x100, 1)) goto (ram, 0x7eaf0c, 1) |  | (ram, 0x7eaf0c, 1), (register, 0x100, 1) | inferred |
| 145 | 0x7eaf04 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5200, 4) | inferred |
| 146 | 0x7eaf08 | if ((register, 0x100, 1)) goto (ram, 0x7eaf64, 1) |  | (ram, 0x7eaf64, 1), (register, 0x100, 1) | inferred |
| 147 | 0x7eaf18 | (register, 0x50c0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b328, 4) | inferred |
| 148 | 0x7eaf20 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 149 | 0x7eaf20 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eaf3c, 1) |  | (ram, 0x7eaf3c, 1), (unique, 0x2b00, 1) | inferred |
| 150 | 0x7eaf28 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 151 | 0x7eaf28 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eaf3c, 1) |  | (ram, 0x7eaf3c, 1), (unique, 0x2b00, 1) | inferred |
| 152 | 0x7eaf30 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 153 | 0x7eaf30 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eaf3c, 1) |  | (ram, 0x7eaf3c, 1), (unique, 0x2b00, 1) | inferred |
| 154 | 0x7eaf38 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50c0, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 155 | 0x7eaf38 | if ((unique, 0x2800, 1)) goto (ram, 0x7eaf64, 1) |  | (ram, 0x7eaf64, 1), (unique, 0x2800, 1) | inferred |
| 156 | 0x7eaf40 | (register, 0x50c0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 157 | 0x7eaf48 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 158 | 0x7eaf48 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eaf88, 1) |  | (ram, 0x7eaf88, 1), (unique, 0x2b00, 1) | inferred |
| 159 | 0x7eaf50 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 160 | 0x7eaf50 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eaf88, 1) |  | (ram, 0x7eaf88, 1), (unique, 0x2b00, 1) | inferred |
| 161 | 0x7eaf58 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5220, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 162 | 0x7eaf58 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eaf88, 1) |  | (ram, 0x7eaf88, 1), (unique, 0x2b00, 1) | inferred |
| 163 | 0x7eaf60 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 164 | 0x7eaf60 | if ((unique, 0x2b00, 1)) goto (ram, 0x7eaf88, 1) |  | (ram, 0x7eaf88, 1), (unique, 0x2b00, 1) | inferred |
| 165 | 0x7eaf84 | return  |  | (const, 0x0, 8) | inferred |
| 166 | 0x7eaf84 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 167 | 0x7eaf84 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 168 | 0x7eaf84 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 169 | 0x7eaf84 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 170 | 0x7eaf84 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 171 | 0x7eaf84 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 172 | 0x7eaf84 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 173 | 0x7eaf84 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 174 | 0x7eaf84 | (ram, 0xe20728, 8) = copy((ram, 0xe20728, 8)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8) | inferred |
| 175 | 0x7eaf84 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 176 | 0x7eaf84 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 177 | 0x7eaf84 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 178 | 0x7eaf84 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 179 | 0x7eaf84 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 180 | 0x7eaf84 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 181 | 0x7eaf84 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 182 | 0x7eaf84 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 183 | 0x7eaf84 | (ram, 0xe20744, 8) = copy((ram, 0xe20744, 8)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8) | inferred |
| 184 | 0x7eaf84 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 185 | 0x7eaf84 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 186 | 0x7eaf84 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 187 | 0x7eaf84 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 188 | 0x7eaf84 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 189 | 0x7eaf84 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 190 | 0x7eaf84 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 191 | 0x7eaf84 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 192 | 0x7eaf84 | (ram, 0xe20760, 8) = copy((ram, 0xe20760, 8)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8) | inferred |
| 193 | 0x7eaf84 | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 194 | 0x7eaf84 | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 195 | 0x7eaf84 | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 196 | 0x7eaf84 | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 197 | 0x7eaf84 | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 198 | 0x7eaf84 | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 199 | 0x7eaf84 | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 200 | 0x7eaf84 | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 201 | 0x7eaf84 | (ram, 0xe2077c, 8) = copy((ram, 0xe2077c, 8)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8) | inferred |
| 202 | 0x7eaf84 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 203 | 0x7eaf84 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 204 | 0x7eaf84 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 205 | 0x7eaf84 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 206 | 0x7eaf84 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 207 | 0x7eaf84 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 208 | 0x7eaf84 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 209 | 0x7eaf84 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 210 | 0x7eaf84 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 211 | 0x7eaf84 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 212 | 0x7eaf84 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 213 | 0x7eaf84 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 214 | 0x7eaf84 | (ram, 0xe20728, 8) = copy((ram, 0xe20728, 8)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8) | inferred |
| 215 | 0x7eaf84 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 216 | 0x7eaf84 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 217 | 0x7eaf84 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 218 | 0x7eaf84 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 219 | 0x7eaf84 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 220 | 0x7eaf84 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 221 | 0x7eaf84 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 222 | 0x7eaf84 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 223 | 0x7eaf84 | (ram, 0xe20744, 8) = copy((ram, 0xe20744, 8)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8) | inferred |
| 224 | 0x7eaf84 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 225 | 0x7eaf84 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 226 | 0x7eaf84 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 227 | 0x7eaf84 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 228 | 0x7eaf84 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 229 | 0x7eaf84 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 230 | 0x7eaf84 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 231 | 0x7eaf84 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 232 | 0x7eaf84 | (ram, 0xe20760, 8) = copy((ram, 0xe20760, 8)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8) | inferred |
| 233 | 0x7eaf84 | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 234 | 0x7eaf84 | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 235 | 0x7eaf84 | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 236 | 0x7eaf84 | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 237 | 0x7eaf84 | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 238 | 0x7eaf84 | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 239 | 0x7eaf84 | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 240 | 0x7eaf84 | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 241 | 0x7eaf84 | (ram, 0xe2077c, 8) = copy((ram, 0xe2077c, 8)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8) | inferred |
| 242 | 0x7eaf84 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 243 | 0x7eaf84 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 244 | 0x7eaf84 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 245 | 0x7eaf84 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 246 | 0x7eaf84 | return  |  | (const, 0x0, 8) | inferred |
| 247 | 0x7eaf98 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0xff, 4) | inferred |
| 248 | 0x7eafb0 | (register, 0x5060, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)) | (register, 0x5060, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4) | inferred |
| 249 | 0x7eafcc | (register, 0x5000, 4) = float_sub((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5000, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 250 | 0x7eafd0 | (register, 0x5040, 4) = float_add((ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5040, 4) | (ram, 0xdc7ef8, 4), (ram, 0xdc7ef4, 4) | inferred |
| 251 | 0x7eafd4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (ram, 0xdc7ef4, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0xdc7ef4, 4) | inferred |
| 252 | 0x7eafd8 | (unique, 0x7cb00, 4) = int_sext((register, 0x40a8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40a8, 2) | inferred |
| 253 | 0x7eafdc | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xff, 4) | inferred |
| 254 | 0x7eafe0 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0xff, 4) | inferred |
| 255 | 0x7eafe4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 256 | 0x7eafe4 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 257 | 0x7eafe8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 258 | 0x7eafec | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x7eaff4 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x7cb00, 4) | inferred |
| 260 | 0x7eaff8 | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x7cb00, 4) | inferred |
| 261 | 0x7eaffc | (unique, 0x55e00, 4) = int_mult((unique, 0x24300, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (unique, 0x24300, 4), (unique, 0x7cb00, 4) | inferred |
| 262 | 0x7eb000 | (unique, 0x199400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f733333, 4)) | (unique, 0x199400, 4) | (register, 0x5040, 4), (const, 0x3f733333, 4) | inferred |
| 263 | 0x7eb000 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 264 | 0x7eb000 | (register, 0x5080, 4) = float_sub((unique, 0x199500, 4), (const, 0xbf800000, 4)) | (register, 0x5080, 4) | (unique, 0x199500, 4), (const, 0xbf800000, 4) | inferred |
| 265 | 0x7eb004 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 266 | 0x7eb004 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 267 | 0x7eb010 | (ram, 0xe20720, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20720, 4) | (const, 0x3f800000, 4) | inferred |
| 268 | 0x7eb014 | (ram, 0xe2073c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2073c, 4) | (const, 0x3f800000, 4) | inferred |
| 269 | 0x7eb018 | (ram, 0xe20758, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20758, 4) | (const, 0x3f800000, 4) | inferred |
| 270 | 0x7eb01c | (ram, 0xe20774, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20774, 4) | (const, 0x3f800000, 4) | inferred |
| 271 | 0x7eb020 | (ram, 0xe20760, 8) = piece((ram, 0xe20764, 4), (ram, 0xe20760, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20764, 4), (ram, 0xe20760, 4) | inferred |
| 272 | 0x7eb020 | (ram, 0xe20760, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20760, 4) | (const, 0x3f800000, 4) | inferred |
| 273 | 0x7eb020 | (ram, 0xe20764, 4) = copy((const, 0x0, 4)) | (ram, 0xe20764, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x7eb030 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 275 | 0x7eb044 | (ram, 0xe20744, 8) = piece((ram, 0xe20748, 4), (ram, 0xe20744, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20748, 4), (ram, 0xe20744, 4) | inferred |
| 276 | 0x7eb044 | (ram, 0xe20744, 4) = copy((const, 0x0, 4)) | (ram, 0xe20744, 4) | (const, 0x0, 4) | inferred |
| 277 | 0x7eb044 | (ram, 0xe20748, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20748, 4) | (const, 0x3f800000, 4) | inferred |
| 278 | 0x7eb048 | (ram, 0xe20728, 8) = piece((ram, 0xe2072c, 4), (ram, 0xe20728, 4)) | (ram, 0xe20728, 8) | (ram, 0xe2072c, 4), (ram, 0xe20728, 4) | inferred |
| 279 | 0x7eb048 | (ram, 0xe20728, 4) = copy((const, 0x0, 4)) | (ram, 0xe20728, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x7eb048 | (ram, 0xe2072c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2072c, 4) | (const, 0x0, 4) | inferred |
| 281 | 0x7eb04c | (unique, 0x74700, 1) = subpiece((unique, 0x100000e5, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000e5, 4), (const, 0x0, 4) | inferred |
| 282 | 0x7eb04c | (unique, 0x100000e5, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000e5, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 283 | 0x7eb050 | (unique, 0x74700, 1) = subpiece((unique, 0x100000e9, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000e9, 4), (const, 0x0, 4) | inferred |
| 284 | 0x7eb050 | (unique, 0x100000e9, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000e9, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 285 | 0x7eb054 | (unique, 0x74700, 1) = subpiece((unique, 0x100000ed, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000ed, 4), (const, 0x0, 4) | inferred |
| 286 | 0x7eb054 | (unique, 0x100000ed, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000ed, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 287 | 0x7eb08c | (ram, 0xe2077c, 8) = piece((ram, 0xe20780, 4), (ram, 0xe2077c, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe20780, 4), (ram, 0xe2077c, 4) | inferred |
| 288 | 0x7eb08c | (ram, 0xe2077c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe2077c, 4) | (const, 0x3f800000, 4) | inferred |
| 289 | 0x7eb08c | (ram, 0xe20780, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20780, 4) | (const, 0x3f800000, 4) | inferred |
| 290 | 0x7eb0b8 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x100000c9, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x100000c9, 8), (cons... | inferred |
| 291 | 0x7eb0b8 | return  |  | (const, 0x0, 8) | inferred |
| 292 | 0x7eb0b8 | (ram, 0xe20714, 4) = indirect((unique, 0x100000f1, 4), (const, 0x31c, 4)) | (ram, 0xe20714, 4) | (unique, 0x100000f1, 4), (const, 0x31c, 4) | inferred |
| 293 | 0x7eb0b8 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 294 | 0x7eb0b8 | (ram, 0xe20718, 4) = indirect((unique, 0x100000f5, 4), (const, 0x31c, 4)) | (ram, 0xe20718, 4) | (unique, 0x100000f5, 4), (const, 0x31c, 4) | inferred |
| 295 | 0x7eb0b8 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 296 | 0x7eb0b8 | (ram, 0xe2071c, 4) = indirect((register, 0x5000, 4), (const, 0x31c, 4)) | (ram, 0xe2071c, 4) | (register, 0x5000, 4), (const, 0x31c, 4) | inferred |
| 297 | 0x7eb0b8 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 298 | 0x7eb0b8 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0x31c, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0x31c, 4) | inferred |
| 299 | 0x7eb0b8 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 300 | 0x7eb0b8 | (ram, 0xe20724, 1) = indirect((unique, 0x74700, 1), (const, 0x31c, 4)) | (ram, 0xe20724, 1) | (unique, 0x74700, 1), (const, 0x31c, 4) | inferred |
| 301 | 0x7eb0b8 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 302 | 0x7eb0b8 | (ram, 0xe20725, 1) = indirect((unique, 0x74700, 1), (const, 0x31c, 4)) | (ram, 0xe20725, 1) | (unique, 0x74700, 1), (const, 0x31c, 4) | inferred |
| 303 | 0x7eb0b8 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 304 | 0x7eb0b8 | (ram, 0xe20726, 1) = indirect((unique, 0x74700, 1), (const, 0x31c, 4)) | (ram, 0xe20726, 1) | (unique, 0x74700, 1), (const, 0x31c, 4) | inferred |
| 305 | 0x7eb0b8 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 306 | 0x7eb0b8 | (ram, 0xe20727, 1) = indirect((unique, 0x100000f9, 1), (const, 0x31c, 4)) | (ram, 0xe20727, 1) | (unique, 0x100000f9, 1), (const, 0x31c, 4) | inferred |
| 307 | 0x7eb0b8 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 308 | 0x7eb0b8 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x31c, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x31c, 4) | inferred |
| 309 | 0x7eb0b8 | (ram, 0xe20728, 8) = copy((ram, 0xe20728, 8)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8) | inferred |
| 310 | 0x7eb0b8 | (ram, 0xe20730, 4) = indirect((unique, 0x100000fa, 4), (const, 0x31c, 4)) | (ram, 0xe20730, 4) | (unique, 0x100000fa, 4), (const, 0x31c, 4) | inferred |
| 311 | 0x7eb0b8 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 312 | 0x7eb0b8 | (ram, 0xe20734, 4) = indirect((unique, 0x100000fe, 4), (const, 0x31c, 4)) | (ram, 0xe20734, 4) | (unique, 0x100000fe, 4), (const, 0x31c, 4) | inferred |
| 313 | 0x7eb0b8 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 314 | 0x7eb0b8 | (ram, 0xe20738, 4) = indirect((unique, 0x10000102, 4), (const, 0x31c, 4)) | (ram, 0xe20738, 4) | (unique, 0x10000102, 4), (const, 0x31c, 4) | inferred |
| 315 | 0x7eb0b8 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 316 | 0x7eb0b8 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0x31c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0x31c, 4) | inferred |
| 317 | 0x7eb0b8 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 318 | 0x7eb0b8 | (ram, 0xe20740, 1) = indirect((unique, 0x10000106, 1), (const, 0x31c, 4)) | (ram, 0xe20740, 1) | (unique, 0x10000106, 1), (const, 0x31c, 4) | inferred |
| 319 | 0x7eb0b8 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 320 | 0x7eb0b8 | (ram, 0xe20741, 1) = indirect((unique, 0x10000107, 1), (const, 0x31c, 4)) | (ram, 0xe20741, 1) | (unique, 0x10000107, 1), (const, 0x31c, 4) | inferred |
| 321 | 0x7eb0b8 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 322 | 0x7eb0b8 | (ram, 0xe20742, 1) = indirect((unique, 0x10000108, 1), (const, 0x31c, 4)) | (ram, 0xe20742, 1) | (unique, 0x10000108, 1), (const, 0x31c, 4) | inferred |
| 323 | 0x7eb0b8 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 324 | 0x7eb0b8 | (ram, 0xe20743, 1) = indirect((unique, 0x10000109, 1), (const, 0x31c, 4)) | (ram, 0xe20743, 1) | (unique, 0x10000109, 1), (const, 0x31c, 4) | inferred |
| 325 | 0x7eb0b8 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 326 | 0x7eb0b8 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x31c, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x31c, 4) | inferred |
| 327 | 0x7eb0b8 | (ram, 0xe20744, 8) = copy((ram, 0xe20744, 8)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8) | inferred |
| 328 | 0x7eb0b8 | (ram, 0xe2074c, 4) = indirect((unique, 0x1000010a, 4), (const, 0x31c, 4)) | (ram, 0xe2074c, 4) | (unique, 0x1000010a, 4), (const, 0x31c, 4) | inferred |
| 329 | 0x7eb0b8 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 330 | 0x7eb0b8 | (ram, 0xe20750, 4) = indirect((unique, 0x1000010e, 4), (const, 0x31c, 4)) | (ram, 0xe20750, 4) | (unique, 0x1000010e, 4), (const, 0x31c, 4) | inferred |
| 331 | 0x7eb0b8 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 332 | 0x7eb0b8 | (ram, 0xe20754, 4) = indirect((unique, 0x10000112, 4), (const, 0x31c, 4)) | (ram, 0xe20754, 4) | (unique, 0x10000112, 4), (const, 0x31c, 4) | inferred |
| 333 | 0x7eb0b8 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 334 | 0x7eb0b8 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0x31c, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0x31c, 4) | inferred |
| 335 | 0x7eb0b8 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 336 | 0x7eb0b8 | (ram, 0xe2075c, 1) = indirect((unique, 0x10000116, 1), (const, 0x31c, 4)) | (ram, 0xe2075c, 1) | (unique, 0x10000116, 1), (const, 0x31c, 4) | inferred |
| 337 | 0x7eb0b8 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 338 | 0x7eb0b8 | (ram, 0xe2075d, 1) = indirect((unique, 0x10000117, 1), (const, 0x31c, 4)) | (ram, 0xe2075d, 1) | (unique, 0x10000117, 1), (const, 0x31c, 4) | inferred |
| 339 | 0x7eb0b8 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 340 | 0x7eb0b8 | (ram, 0xe2075e, 1) = indirect((unique, 0x10000118, 1), (const, 0x31c, 4)) | (ram, 0xe2075e, 1) | (unique, 0x10000118, 1), (const, 0x31c, 4) | inferred |
| 341 | 0x7eb0b8 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 342 | 0x7eb0b8 | (ram, 0xe2075f, 1) = indirect((unique, 0x10000119, 1), (const, 0x31c, 4)) | (ram, 0xe2075f, 1) | (unique, 0x10000119, 1), (const, 0x31c, 4) | inferred |
| 343 | 0x7eb0b8 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 344 | 0x7eb0b8 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x31c, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x31c, 4) | inferred |
| 345 | 0x7eb0b8 | (ram, 0xe20760, 8) = copy((ram, 0xe20760, 8)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8) | inferred |
| 346 | 0x7eb0b8 | (ram, 0xe20768, 4) = indirect((unique, 0x1000011a, 4), (const, 0x31c, 4)) | (ram, 0xe20768, 4) | (unique, 0x1000011a, 4), (const, 0x31c, 4) | inferred |
| 347 | 0x7eb0b8 | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 348 | 0x7eb0b8 | (ram, 0xe2076c, 4) = indirect((unique, 0x1000011e, 4), (const, 0x31c, 4)) | (ram, 0xe2076c, 4) | (unique, 0x1000011e, 4), (const, 0x31c, 4) | inferred |
| 349 | 0x7eb0b8 | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 350 | 0x7eb0b8 | (ram, 0xe20770, 4) = indirect((unique, 0x10000122, 4), (const, 0x31c, 4)) | (ram, 0xe20770, 4) | (unique, 0x10000122, 4), (const, 0x31c, 4) | inferred |
| 351 | 0x7eb0b8 | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 352 | 0x7eb0b8 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0x31c, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0x31c, 4) | inferred |
| 353 | 0x7eb0b8 | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 354 | 0x7eb0b8 | (ram, 0xe20778, 1) = indirect((unique, 0x10000126, 1), (const, 0x31c, 4)) | (ram, 0xe20778, 1) | (unique, 0x10000126, 1), (const, 0x31c, 4) | inferred |
| 355 | 0x7eb0b8 | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 356 | 0x7eb0b8 | (ram, 0xe20779, 1) = indirect((unique, 0x10000127, 1), (const, 0x31c, 4)) | (ram, 0xe20779, 1) | (unique, 0x10000127, 1), (const, 0x31c, 4) | inferred |
| 357 | 0x7eb0b8 | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 358 | 0x7eb0b8 | (ram, 0xe2077a, 1) = indirect((unique, 0x10000128, 1), (const, 0x31c, 4)) | (ram, 0xe2077a, 1) | (unique, 0x10000128, 1), (const, 0x31c, 4) | inferred |
| 359 | 0x7eb0b8 | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 360 | 0x7eb0b8 | (ram, 0xe2077b, 1) = indirect((unique, 0x10000129, 1), (const, 0x31c, 4)) | (ram, 0xe2077b, 1) | (unique, 0x10000129, 1), (const, 0x31c, 4) | inferred |
| 361 | 0x7eb0b8 | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 362 | 0x7eb0b8 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x31c, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x31c, 4) | inferred |
| 363 | 0x7eb0b8 | (ram, 0xe2077c, 8) = copy((ram, 0xe2077c, 8)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8) | inferred |
| 364 | 0x7eb0b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x31c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x31c, 4) | inferred |
| 365 | 0x7eb0b8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 366 | 0x7eb0b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x31c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x31c, 4) | inferred |
| 367 | 0x7eb0b8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 368 | 0x7eb0b8 | (ram, 0xdc7ef4, 4) = indirect((ram, 0xdc7ef4, 4), (const, 0x31c, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4), (const, 0x31c, 4) | inferred |
| 369 | 0x7eb0b8 | (ram, 0xdc7ef4, 4) = copy((ram, 0xdc7ef4, 4)) | (ram, 0xdc7ef4, 4) | (ram, 0xdc7ef4, 4) | inferred |
| 370 | 0x7eb0b8 | (ram, 0xdc7ef8, 4) = indirect((ram, 0xdc7ef8, 4), (const, 0x31c, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4), (const, 0x31c, 4) | inferred |
| 371 | 0x7eb0b8 | (ram, 0xdc7ef8, 4) = copy((ram, 0xdc7ef8, 4)) | (ram, 0xdc7ef8, 4) | (ram, 0xdc7ef8, 4) | inferred |
| 372 | 0x7eb0b8 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xe20714, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xe20714, 8) | inferred |
| 373 | 0x7eb0b8 | (unique, 0x100000f1, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100000f1, 4) | (register, 0x50a0, 4) | inferred |
| 374 | 0x7eb0b8 | (unique, 0x100000f5, 4) = copy((register, 0x5220, 4)) | (unique, 0x100000f5, 4) | (register, 0x5220, 4) | inferred |
| 375 | 0x7eb0b8 | (unique, 0x100000f9, 1) = copy((register, 0x4020, 1)) | (unique, 0x100000f9, 1) | (register, 0x4020, 1) | inferred |
| 376 | 0x7eb0b8 | (unique, 0x100000fa, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000fa, 4) | (register, 0x5080, 4) | inferred |
| 377 | 0x7eb0b8 | (unique, 0x100000fe, 4) = copy((register, 0x5200, 4)) | (unique, 0x100000fe, 4) | (register, 0x5200, 4) | inferred |
| 378 | 0x7eb0b8 | (unique, 0x10000102, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000102, 4) | (register, 0x5000, 4) | inferred |
| 379 | 0x7eb0b8 | (unique, 0x10000106, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000106, 1) | (unique, 0x74700, 1) | inferred |
| 380 | 0x7eb0b8 | (unique, 0x10000107, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000107, 1) | (unique, 0x74700, 1) | inferred |
| 381 | 0x7eb0b8 | (unique, 0x10000108, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000108, 1) | (unique, 0x74700, 1) | inferred |
| 382 | 0x7eb0b8 | (unique, 0x10000109, 1) = copy((register, 0x4020, 1)) | (unique, 0x10000109, 1) | (register, 0x4020, 1) | inferred |
| 383 | 0x7eb0b8 | (unique, 0x1000010a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000010a, 4) | (register, 0x5020, 4) | inferred |
| 384 | 0x7eb0b8 | (unique, 0x1000010e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000010e, 4) | (register, 0x5060, 4) | inferred |
| 385 | 0x7eb0b8 | (unique, 0x10000112, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000112, 4) | (register, 0x5000, 4) | inferred |
| 386 | 0x7eb0b8 | (unique, 0x10000116, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000116, 1) | (unique, 0x74700, 1) | inferred |
| 387 | 0x7eb0b8 | (unique, 0x10000117, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000117, 1) | (unique, 0x74700, 1) | inferred |
| 388 | 0x7eb0b8 | (unique, 0x10000118, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000118, 1) | (unique, 0x74700, 1) | inferred |
| 389 | 0x7eb0b8 | (unique, 0x10000119, 1) = copy((register, 0x4020, 1)) | (unique, 0x10000119, 1) | (register, 0x4020, 1) | inferred |
| 390 | 0x7eb0b8 | (unique, 0x1000011a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000011a, 4) | (register, 0x5000, 4) | inferred |
| 391 | 0x7eb0b8 | (unique, 0x1000011e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000011e, 4) | (register, 0x5040, 4) | inferred |
| 392 | 0x7eb0b8 | (unique, 0x10000122, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000122, 4) | (register, 0x5000, 4) | inferred |
| 393 | 0x7eb0b8 | (unique, 0x10000126, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000126, 1) | (unique, 0x74700, 1) | inferred |
| 394 | 0x7eb0b8 | (unique, 0x10000127, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000127, 1) | (unique, 0x74700, 1) | inferred |
| 395 | 0x7eb0b8 | (unique, 0x10000128, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000128, 1) | (unique, 0x74700, 1) | inferred |
| 396 | 0x7eb0b8 | (unique, 0x10000129, 1) = copy((register, 0x4020, 1)) | (unique, 0x10000129, 1) | (register, 0x4020, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7eadc8\n0x7eae24"]
    BB1["Block 1\n0x7eae28\n0x7eae34"]
    BB2["Block 2\n0x7eaf64\n0x7eaf84"]
    BB3["Block 3\n0x7eae38\n0x7eae80"]
    BB4["Block 4\n0x7eae84\n0x7eaec0"]
    BB5["Block 5\n0x7eaec4\n0x7eaec8"]
    BB6["Block 6\n0x7eaecc\n0x7eaed0"]
    BB7["Block 7\n0x7eaed4\n0x7eaed8"]
    BB8["Block 8\n0x7eaedc\n0x7eaef0"]
    BB9["Block 9\n0x7eaef4\n0x7eaef8"]
    BB10["Block 10\n0x7eaefc\n0x7eaf00"]
    BB11["Block 11\n0x7eaf04\n0x7eaf08"]
    BB12["Block 12\n0x7eaf0c\n0x7eaf20"]
    BB13["Block 13\n0x7eaf24\n0x7eaf28"]
    BB14["Block 14\n0x7eaf2c\n0x7eaf30"]
    BB15["Block 15\n0x7eaf34\n0x7eaf38"]
    BB16["Block 16\n0x7eaf3c\n0x7eaf48"]
    BB17["Block 17\n0x7eaf4c\n0x7eaf50"]
    BB18["Block 18\n0x7eaf54\n0x7eaf58"]
    BB19["Block 19\n0x7eaf5c\n0x7eaf60"]
    BB20["Block 20\n0x7eaf88\n0x7eb0b8"]
    BB21["Block 21\n0x7eaf64\n0x7eaf84"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB21
    BB3 -->|"fallthrough"| BB4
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
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eadc8 | 0x7eae24 | 0 | 2 |
| 1 | 0x7eae28 | 0x7eae34 | 1 | 2 |
| 2 | 0x7eaf64 | 0x7eaf84 | 1 | 0 |
| 3 | 0x7eae38 | 0x7eae80 | 1 | 1 |
| 4 | 0x7eae84 | 0x7eaec0 | 2 | 2 |
| 5 | 0x7eaec4 | 0x7eaec8 | 1 | 2 |
| 6 | 0x7eaecc | 0x7eaed0 | 1 | 2 |
| 7 | 0x7eaed4 | 0x7eaed8 | 1 | 2 |
| 8 | 0x7eaedc | 0x7eaef0 | 4 | 2 |
| 9 | 0x7eaef4 | 0x7eaef8 | 1 | 2 |
| 10 | 0x7eaefc | 0x7eaf00 | 1 | 2 |
| 11 | 0x7eaf04 | 0x7eaf08 | 1 | 2 |
| 12 | 0x7eaf0c | 0x7eaf20 | 4 | 2 |
| 13 | 0x7eaf24 | 0x7eaf28 | 1 | 2 |
| 14 | 0x7eaf2c | 0x7eaf30 | 1 | 2 |
| 15 | 0x7eaf34 | 0x7eaf38 | 1 | 2 |
| 16 | 0x7eaf3c | 0x7eaf48 | 4 | 2 |
| 17 | 0x7eaf4c | 0x7eaf50 | 1 | 2 |
| 18 | 0x7eaf54 | 0x7eaf58 | 1 | 2 |
| 19 | 0x7eaf5c | 0x7eaf60 | 1 | 2 |
| 20 | 0x7eaf88 | 0x7eb0b8 | 4 | 0 |
| 21 | 0x7eaf64 | 0x7eaf84 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7eadc8\n0x7eae27"]
    BB1["Block 1\n0x7eae28\n0x7eae37"]
    BB2["Block 2\n0x7eae38\n0x7eae83"]
    BB3["Block 3\n0x7eae84\n0x7eaec3"]
    BB4["Block 4\n0x7eaec4\n0x7eaecb"]
    BB5["Block 5\n0x7eaecc\n0x7eaed3"]
    BB6["Block 6\n0x7eaed4\n0x7eaedb"]
    BB7["Block 7\n0x7eaedc\n0x7eaef3"]
    BB8["Block 8\n0x7eaef4\n0x7eaefb"]
    BB9["Block 9\n0x7eaefc\n0x7eaf03"]
    BB10["Block 10\n0x7eaf04\n0x7eaf0b"]
    BB11["Block 11\n0x7eaf0c\n0x7eaf23"]
    BB12["Block 12\n0x7eaf24\n0x7eaf2b"]
    BB13["Block 13\n0x7eaf2c\n0x7eaf33"]
    BB14["Block 14\n0x7eaf34\n0x7eaf3b"]
    BB15["Block 15\n0x7eaf3c\n0x7eaf4b"]
    BB16["Block 16\n0x7eaf4c\n0x7eaf53"]
    BB17["Block 17\n0x7eaf54\n0x7eaf5b"]
    BB18["Block 18\n0x7eaf5c\n0x7eaf63"]
    BB19["Block 19\n0x7eaf64\n0x7eaf87"]
    BB20["Block 20\n0x7eaf88\n0x7eb0bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7eadc8 | 0x7eae27 | 24 |
| 1 | 0x7eae28 | 0x7eae37 | 4 |
| 2 | 0x7eae38 | 0x7eae83 | 19 |
| 3 | 0x7eae84 | 0x7eaec3 | 16 |
| 4 | 0x7eaec4 | 0x7eaecb | 2 |
| 5 | 0x7eaecc | 0x7eaed3 | 2 |
| 6 | 0x7eaed4 | 0x7eaedb | 2 |
| 7 | 0x7eaedc | 0x7eaef3 | 6 |
| 8 | 0x7eaef4 | 0x7eaefb | 2 |
| 9 | 0x7eaefc | 0x7eaf03 | 2 |
| 10 | 0x7eaf04 | 0x7eaf0b | 2 |
| 11 | 0x7eaf0c | 0x7eaf23 | 6 |
| 12 | 0x7eaf24 | 0x7eaf2b | 2 |
| 13 | 0x7eaf2c | 0x7eaf33 | 2 |
| 14 | 0x7eaf34 | 0x7eaf3b | 2 |
| 15 | 0x7eaf3c | 0x7eaf4b | 4 |
| 16 | 0x7eaf4c | 0x7eaf53 | 2 |
| 17 | 0x7eaf54 | 0x7eaf5b | 2 |
| 18 | 0x7eaf5c | 0x7eaf63 | 2 |
| 19 | 0x7eaf64 | 0x7eaf87 | 9 |
| 20 | 0x7eaf88 | 0x7eb0bb | 77 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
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
| 18 | 19 |
| 16 | 20 |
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
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite_Rotate_Aspect["RenderOneXLUSprite_Rotate_Aspect"]
    RenderOneXLUSprite_Rotate_Aspect_caller["RenderOneXLUSprite_Rotate_Aspect"]
    RenderOneXLUSprite_Rotate_Aspect_caller --> RenderOneXLUSprite_Rotate_Aspect
    sinf_callee["sinf"]
    RenderOneXLUSprite_Rotate_Aspect -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderOneXLUSprite_Rotate_Aspect -->|"call"| cosf_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    RenderOneXLUSprite_Rotate_Aspect -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x330990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7eae88` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7eae94` | No | Yes | cosf |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7eb0b8` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949578` | — | — | DATA | No | Yes |
| `0x33099c` | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | COMPUTED_CALL | Yes | Yes |
| `0x886dc0` | — | — | INDIRECTION | No | Yes |
| `0x90cbf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CSprite::RenderOneXLUSprite_Rotate_Aspect | CSprite | WRITE | Yes | Yes |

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

