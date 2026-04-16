# Function: `RenderOneXLUSprite2D_Rotate_Dimension`

> **Qualified Name:** `CSprite::RenderOneXLUSprite2D_Rotate_Dimension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ecac4` |
| **Signature** | `void RenderOneXLUSprite2D_Rotate_Dimension(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, float Rotation, uint8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x7ecac4` .. `0x7ecc83` |

## Function Metadata

**Comment:**

Sprite.cpp:1853
DWARF DIE: 129b9c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ecac4
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite2D_Rotate_Dimension(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, float Rotation, uint8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: RwImVertexIndex[8] | RwImVertexIndex[8
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Sprite.cpp:1853
   DWARF DIE: 129b9c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderOneXLUSprite2D_Rotate_Dimension
               (float ScreenX,float ScreenY,float SizeX,float SizeY,RwRGBA *rgbaColor,
               int16 Intensity16,float Rotation,uint8 Alpha)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  RwImVertexIndex local_70 [8];
  
                    /* Unresolved local var: RwImVertexIndex[6] indices@[DW_OP_breg31(sp): 0]
                       Unresolved local var: float SinRot@[???]
                       Unresolved local var: float CosRot@[???]
                       Unresolved local var: float x1@[???]
                       Unresolved local var: float y1@[???]
                       Unresolved local var: float x2@[???]
                       Unresolved local var: float y2@[???]
                       Unresolved local var: float x3@[???]
                       Unresolved local var: float y3@[???]
                       Unresolved local var: float x4@[???]
                       Unresolved local var: float y4@[???]
                       Unresolved local var: CRGBA color@[???] */
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(Rotation);
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(Rotation);
  iVar1 = (int)Intensity16;
                    /* Begin: inline void Set4Vertices2D(RwIm2DVertex * maVertices, float x1, float
                       y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA *
                       TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA *
                       BottomRightrgba)
                       Unresolved local var: float fNearScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???]
                       Unresolved local var: RwIm2DVertex * pv@[???] */
  verts[1].s = 1.0;
  verts[1].t = 0.0;
  verts[2].s = 1.0;
  verts[2].t = 1.0;
  verts[3].s = 0.0;
  verts[3].t = 1.0;
  verts[0].z = m_f2DNearScreenZ;
  verts[0].rhw = m_fRecipNearClipPlane;
  fVar4 = fVar2 * SizeY;
  fVar2 = fVar2 * SizeX;
  fVar6 = fVar3 * SizeX + ScreenX;
  fVar7 = ScreenY - fVar3 * SizeY;
  fVar5 = fVar3 * SizeY + ScreenY;
  fVar3 = ScreenX - fVar3 * SizeX;
  verts[3].x = fVar6 - fVar4;
  verts[3].y = fVar7 - fVar2;
  verts[2].x = fVar4 + fVar6;
  verts[2].y = fVar5 - fVar2;
  verts[0].x = fVar3 - fVar4;
  verts[0].y = fVar2 + fVar7;
  verts[1].x = fVar4 + fVar3;
  verts[1].y = fVar2 + fVar5;
  verts[0].s = 0.0;
  verts[0].t = 0.0;
  verts[0].r = (uchar)((uint)(rgbaColor->super_RwRGBA_Base).field_0.field_0.red * iVar1 >> 8);
  verts[0].g = (uchar)((uint)(rgbaColor->super_RwRGBA_Base).field_0.field_0.green * iVar1 >> 8);
  verts[0].b = (uchar)((uint)(rgbaColor->super_RwRGBA_Base).field_0.field_0.blue * iVar1 >> 8);
  verts[0].a = Alpha;
  verts[1].z = verts[0].z;
  verts[1].rhw = verts[0].rhw;
  verts[1].r = verts[0].r;
  verts[1].g = verts[0].g;
  verts[1].b = verts[0].b;
  verts[1].a = Alpha;
  verts[2].z = verts[0].z;
  verts[2].rhw = verts[0].rhw;
  verts[2].r = verts[0].r;
  verts[2].g = verts[0].g;
  verts[2].b = verts[0].b;
  verts[2].a = Alpha;
  verts[3].z = verts[0].z;
  verts[3].rhw = verts[0].rhw;
  verts[3].r = verts[0].r;
  verts[3].g = verts[0].g;
  verts[3].b = verts[0].b;
  verts[3].a = Alpha;
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  local_70[4] = 2;
  local_70[5] = 3;
  local_70[0] = 0;
  local_70[1] = 1;
  local_70[2] = 2;
  local_70[3] = 0;
  RwIm2DRenderIndexedPrimitive_BUGFIX(rwPRIMTYPETRILIST,verts,4,local_70,6);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ecac4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7ecb08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5080, 4)` | Direct function call |
| 2 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ecb08` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7ecb14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5080, 4)` | Direct function call |
| 41 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ecb14` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7ecb18` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x7ecb2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 81 | `0x7ecb2c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ecb2c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ecb2c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ecb2c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ecb30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x7ecb30` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ecb30` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7ecb30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ecb30` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ecb34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x7ecb34` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ecb34` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ecb34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ecb34` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ecb3c` | **PIECE** | `(ram, 0xe20744, 8)` | `(ram, 0xe20748, 4), (ram, 0xe20744, 4)` | Concatenate two values into a larger one |
| 96 | `0x7ecb3c` | **COPY** | `(ram, 0xe20744, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 97 | `0x7ecb3c` | **COPY** | `(ram, 0xe20748, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x7ecb44` | **PIECE** | `(ram, 0xe20760, 8)` | `(ram, 0xe20764, 4), (ram, 0xe20760, 4)` | Concatenate two values into a larger one |
| 99 | `0x7ecb44` | **COPY** | `(ram, 0xe20760, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 100 | `0x7ecb44` | **COPY** | `(ram, 0xe20764, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 101 | `0x7ecb4c` | **PIECE** | `(ram, 0xe2077c, 8)` | `(ram, 0xe20780, 4), (ram, 0xe2077c, 4)` | Concatenate two values into a larger one |
| 102 | `0x7ecb4c` | **COPY** | `(ram, 0xe2077c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x7ecb4c` | **COPY** | `(ram, 0xe20780, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 104 | `0x7ecb58` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 105 | `0x7ecb5c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 106 | `0x7ecb60` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 107 | `0x7ecb64` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |
| 108 | `0x7ecb68` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 109 | `0x7ecb6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 110 | `0x7ecb70` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 111 | `0x7ecb74` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 112 | `0x7ecb78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 113 | `0x7ecb7c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 114 | `0x7ecb80` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 115 | `0x7ecb80` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x7ecb84` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 117 | `0x7ecb84` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x7ecb88` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 119 | `0x7ecb88` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x7ecb8c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 121 | `0x7ecb90` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 122 | `0x7ecb94` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 123 | `0x7ecb98` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 124 | `0x7ecb9c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 125 | `0x7ecba0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 126 | `0x7ecba4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 127 | `0x7ecba8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 128 | `0x7ecbc0` | **PIECE** | `(ram, 0xe20728, 8)` | `(ram, 0xe2072c, 4), (ram, 0xe20728, 4)` | Concatenate two values into a larger one |
| 129 | `0x7ecbc0` | **COPY** | `(ram, 0xe20728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 130 | `0x7ecbc0` | **COPY** | `(ram, 0xe2072c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x7ecbf0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000cd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x7ecbf0` | **INT_RIGHT** | `(unique, 0x100000cd, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x7ecbf4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x7ecbf4` | **INT_RIGHT** | `(unique, 0x100000d1, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x7ecbf8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000d5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x7ecbf8` | **INT_RIGHT** | `(unique, 0x100000d5, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x7ecc24` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 138 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(register, 0x5220, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(register, 0x50a0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(unique, 0x48f00, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(unique, 0x74700, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(unique, 0x74700, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(unique, 0x74700, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(unique, 0x100000d9, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(register, 0x5020, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(register, 0x5000, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(unique, 0x100000da, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(unique, 0x100000de, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(unique, 0x100000e2, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(unique, 0x100000e3, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(unique, 0x100000e4, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(unique, 0x100000e5, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(register, 0x5080, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(register, 0x5200, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(unique, 0x100000e6, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(unique, 0x100000ea, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(unique, 0x100000ee, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(unique, 0x100000ef, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(unique, 0x100000f0, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(unique, 0x100000f1, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(register, 0x50c0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(register, 0x50e0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(unique, 0x100000f2, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(unique, 0x100000f6, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(unique, 0x100000fa, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(unique, 0x100000fb, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(unique, 0x100000fc, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(unique, 0x100000fd, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7ecc24` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ecc24` | **COPY** | `(unique, 0x100000d9, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 177 | `0x7ecc24` | **COPY** | `(unique, 0x100000da, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 178 | `0x7ecc24` | **COPY** | `(unique, 0x100000de, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 179 | `0x7ecc24` | **COPY** | `(unique, 0x100000e2, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 180 | `0x7ecc24` | **COPY** | `(unique, 0x100000e3, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 181 | `0x7ecc24` | **COPY** | `(unique, 0x100000e4, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 182 | `0x7ecc24` | **COPY** | `(unique, 0x100000e5, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 183 | `0x7ecc24` | **COPY** | `(unique, 0x100000e6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 184 | `0x7ecc24` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 185 | `0x7ecc24` | **COPY** | `(unique, 0x100000ee, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 186 | `0x7ecc24` | **COPY** | `(unique, 0x100000ef, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 187 | `0x7ecc24` | **COPY** | `(unique, 0x100000f0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 188 | `0x7ecc24` | **COPY** | `(unique, 0x100000f1, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 189 | `0x7ecc24` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 190 | `0x7ecc24` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 191 | `0x7ecc24` | **COPY** | `(unique, 0x100000fa, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 192 | `0x7ecc24` | **COPY** | `(unique, 0x100000fb, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 193 | `0x7ecc24` | **COPY** | `(unique, 0x100000fc, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 194 | `0x7ecc24` | **COPY** | `(unique, 0x100000fd, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 195 | `0x7ecc4c` | **PIECE** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff9a, 2), (stack, 0xffffffffffffff98, 2)` | Concatenate two values into a larger one |
| 196 | `0x7ecc4c` | **COPY** | `(stack, 0xffffffffffffff98, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 197 | `0x7ecc4c` | **COPY** | `(stack, 0xffffffffffffff9a, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 198 | `0x7ecc50` | **PIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff94, 2)` | Concatenate two values into a larger one |
| 199 | `0x7ecc50` | **PIECE** | `(stack, 0xffffffffffffff92, 6)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff92, 2)` | Concatenate two values into a larger one |
| 200 | `0x7ecc50` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff90, 2)` | Concatenate two values into a larger one |
| 201 | `0x7ecc50` | **COPY** | `(stack, 0xffffffffffffff90, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 202 | `0x7ecc50` | **COPY** | `(stack, 0xffffffffffffff92, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 203 | `0x7ecc50` | **COPY** | `(stack, 0xffffffffffffff94, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 204 | `0x7ecc50` | **COPY** | `(stack, 0xffffffffffffff96, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 205 | `0x7ecc54` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000055, 8), (const,...` | Direct function call |
| 206 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7ecc54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7ecc54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ecc54` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7ecc54` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xe20714, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7ecc60` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 248 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7ecc60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7ecc60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7ecc60` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7ecc80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 289 | `0x7ecc80` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 290 | `0x7ecc80` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 291 | `0x7ecc80` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 292 | `0x7ecc80` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 293 | `0x7ecc80` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 294 | `0x7ecc80` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 295 | `0x7ecc80` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 296 | `0x7ecc80` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 297 | `0x7ecc80` | **COPY** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8)` | Direct copy/assignment of a value |
| 298 | `0x7ecc80` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 299 | `0x7ecc80` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 300 | `0x7ecc80` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 301 | `0x7ecc80` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 302 | `0x7ecc80` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 303 | `0x7ecc80` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 304 | `0x7ecc80` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 305 | `0x7ecc80` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 306 | `0x7ecc80` | **COPY** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8)` | Direct copy/assignment of a value |
| 307 | `0x7ecc80` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 308 | `0x7ecc80` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 309 | `0x7ecc80` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 310 | `0x7ecc80` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 311 | `0x7ecc80` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 312 | `0x7ecc80` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 313 | `0x7ecc80` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 314 | `0x7ecc80` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 315 | `0x7ecc80` | **COPY** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8)` | Direct copy/assignment of a value |
| 316 | `0x7ecc80` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 317 | `0x7ecc80` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 318 | `0x7ecc80` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 319 | `0x7ecc80` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 320 | `0x7ecc80` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 321 | `0x7ecc80` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 322 | `0x7ecc80` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 323 | `0x7ecc80` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 324 | `0x7ecc80` | **COPY** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8)` | Direct copy/assignment of a value |
| 325 | `0x7ecc80` | **COPY** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 326 | `0x7ecc80` | **COPY** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1197 | 1306 | 109 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1197 | 1198 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1198 | 1198 | 0 |
| fVar6 | (register, 0x5080, 4) | ? | — | 131 | 167 | 36 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 136 | 182 | 46 |
| fVar4 | (register, 0x5020, 4) | ? | — | 121 | 187 | 66 |
| fVar5 | (register, 0x5060, 4) | ? | — | 141 | 192 | 51 |
| fVar2 | (register, 0x5000, 4) | ? | — | 126 | 192 | 66 |
| fVar2 | (register, 0x5000, 4) | ? | — | 56 | 126 | 70 |
| fVar3 | (register, 0x5000, 4) | ? | — | 64 | 113 | 49 |
| fVar3 | (register, 0x5040, 4) | ? | — | 146 | 187 | 41 |
| ScreenY | (register, 0x5020, 4) | ? | — | 136 | 141 | 5 |
| ScreenX | (register, 0x5000, 4) | ? | — | 131 | 146 | 15 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 66 | 155 | 89 |
| SizeY | (register, 0x5060, 4) | ? | — | 113 | 121 | 8 |
| SizeX | (register, 0x5040, 4) | ? | — | 108 | 126 | 18 |
| Intensity16 | (register, 0x4008, 2) | ? | — | 66 | 66 | 0 |
| rgbaColor | (register, 0x4000, 8) | ? | — | 1273 | 1276 | 3 |
| Alpha | (register, 0x4010, 1) | ? | — | 1311 | 1329 | 18 |
| Rotation | (register, 0x5080, 4) | ? | — | 56 | 64 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenY | float | 1 |
| ScreenX | float | 1 |
| SizeY | float | 1 |
| SizeX | float | 1 |
| Intensity16 | typedef int16 sword | 1 |
| rgbaColor | RwRGBA * | 1 |
| Alpha | typedef uint8 uchar | 1 |
| Rotation | float | 1 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 55

## Decompiler AST

Nodes: 656 | Edges: 655

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ecac4 | — |
| stmt_0 | StmtNode | assignment | 0x7ecac4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7ecb08 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5080, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ecb08 | 2 |
| expr_5 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0x38, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ecb08 | 3 |
| expr_7 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ecb08 | 4 |
| expr_9 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0x38, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ecb08 | 5 |
| expr_11 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ecb08 | 6 |
| expr_13 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ecb08 | 7 |
| expr_15 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ecb08 | 8 |
| expr_17 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ecb08 | 9 |
| expr_19 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ecb08 | 10 |
| expr_21 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ecb08 | 11 |
| expr_23 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ecb08 | 12 |
| expr_25 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ecb08 | 13 |
| expr_27 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ecb08 | 14 |
| expr_29 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ecb08 | 15 |
| expr_31 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ecb08 | 16 |
| expr_33 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ecb08 | 17 |
| expr_35 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0x38, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ecb08 | 18 |
| expr_37 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ecb08 | 19 |
| expr_39 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ecb08 | 20 |
| expr_41 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ecb08 | 21 |
| expr_43 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ecb08 | 22 |
| expr_45 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ecb08 | 23 |
| expr_47 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ecb08 | 24 |
| expr_49 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ecb08 | 25 |
| expr_51 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ecb08 | 26 |
| expr_53 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ecb08 | 27 |
| expr_55 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0x38, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ecb08 | 28 |
| expr_57 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ecb08 | 29 |
| expr_59 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ecb08 | 30 |
| expr_61 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0x38, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ecb08 | 31 |
| expr_63 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0x38, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ecb08 | 32 |
| expr_65 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0x38, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ecb08 | 33 |
| expr_67 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0x38, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ecb08 | 34 |
| expr_69 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0x38, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ecb08 | 35 |
| expr_71 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0x38, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ecb08 | 36 |
| expr_73 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0x38, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ecb08 | 37 |
| expr_75 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0x38, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ecb08 | 38 |
| expr_77 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x38, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ecb08 | 39 |
| expr_79 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x38, 4) | — | — |
| stmt_80 | StmtNode | call | 0x7ecb14 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ecb14 | 41 |
| expr_83 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ecb14 | 42 |
| expr_85 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ecb14 | 43 |
| expr_87 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ecb14 | 44 |
| expr_89 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0x40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ecb14 | 45 |
| expr_91 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ecb14 | 46 |
| expr_93 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ecb14 | 47 |
| expr_95 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0x40, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ecb14 | 48 |
| expr_97 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ecb14 | 49 |
| expr_99 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0x40, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ecb14 | 50 |
| expr_101 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0x40, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ecb14 | 51 |
| expr_103 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0x40, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ecb14 | 52 |
| expr_105 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0x40, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ecb14 | 53 |
| expr_107 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0x40, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ecb14 | 54 |
| expr_109 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ecb14 | 55 |
| expr_111 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0x40, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ecb14 | 56 |
| expr_113 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0x40, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ecb14 | 57 |
| expr_115 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ecb14 | 58 |
| expr_117 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ecb14 | 59 |
| expr_119 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ecb14 | 60 |
| expr_121 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0x40, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ecb14 | 61 |
| expr_123 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0x40, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ecb14 | 62 |
| expr_125 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ecb14 | 63 |
| expr_127 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0x40, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ecb14 | 64 |
| expr_129 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0x40, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ecb14 | 65 |
| expr_131 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0x40, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ecb14 | 66 |
| expr_133 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0x40, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ecb14 | 67 |
| expr_135 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0x40, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ecb14 | 68 |
| expr_137 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0x40, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ecb14 | 69 |
| expr_139 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0x40, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ecb14 | 70 |
| expr_141 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0x40, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ecb14 | 71 |
| expr_143 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0x40, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ecb14 | 72 |
| expr_145 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0x40, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ecb14 | 73 |
| expr_147 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0x40, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ecb14 | 74 |
| expr_149 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0x40, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ecb14 | 75 |
| expr_151 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ecb14 | 76 |
| expr_153 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0x40, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ecb14 | 77 |
| expr_155 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x40, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ecb14 | 78 |
| expr_157 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x40, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ecb18 | 79 |
| expr_159 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_160 | StmtNode | load | 0x7ecb2c | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ecb2c | 81 |
| expr_163 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ecb2c | 82 |
| expr_165 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ecb2c | 83 |
| expr_167 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ecb2c | 84 |
| expr_169 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000008d, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | load | 0x7ecb30 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ecb30 | 86 |
| expr_173 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ecb30 | 87 |
| expr_175 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ecb30 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000106, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ecb30 | 89 |
| expr_179 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000095, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7ecb34 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ecb34 | 91 |
| expr_183 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ecb34 | 92 |
| expr_185 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ecb34 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010e, 8), (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ecb34 | 94 |
| expr_189 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000a5, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ecb3c | 95 |
| expr_191 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20748, 4), (ram, 0xe20744, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ecb3c | 96 |
| expr_193 | ExprNode | (ram, 0xe20744, 4) (const, 0x3f800000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ecb3c | 97 |
| expr_195 | ExprNode | (ram, 0xe20748, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ecb44 | 98 |
| expr_197 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20764, 4), (ram, 0xe20760, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ecb44 | 99 |
| expr_199 | ExprNode | (ram, 0xe20760, 4) (const, 0x3f800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ecb44 | 100 |
| expr_201 | ExprNode | (ram, 0xe20764, 4) (const, 0x3f800000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ecb4c | 101 |
| expr_203 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe20780, 4), (ram, 0xe2077c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ecb4c | 102 |
| expr_205 | ExprNode | (ram, 0xe2077c, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ecb4c | 103 |
| expr_207 | ExprNode | (ram, 0xe20780, 4) (const, 0x3f800000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ecb58 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (ram, 0xe20700, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ecb5c | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ecb60 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ecb64 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (ram, 0xe20708, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ecb68 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ecb6c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ecb70 | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ecb74 | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ecb78 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ecb7c | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ecb80 | 114 |
| expr_229 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ecb80 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ecb84 | 116 |
| expr_233 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ecb84 | 117 |
| expr_235 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ecb88 | 118 |
| expr_237 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ecb88 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ecb8c | 120 |
| expr_241 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ecb90 | 121 |
| expr_243 | ExprNode | (register, 0x50e0, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ecb94 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ecb98 | 123 |
| expr_247 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ecb9c | 124 |
| expr_249 | ExprNode | (register, 0x5220, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ecba0 | 125 |
| expr_251 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ecba4 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ecba8 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ecbc0 | 128 |
| expr_257 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe2072c, 4), (ram, 0xe20728, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ecbc0 | 129 |
| expr_259 | ExprNode | (ram, 0xe20728, 4) (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ecbc0 | 130 |
| expr_261 | ExprNode | (ram, 0xe2072c, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ecbf0 | 131 |
| expr_263 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000cd, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ecbf0 | 132 |
| expr_265 | ExprNode | (unique, 0x100000cd, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ecbf4 | 133 |
| expr_267 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000d1, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ecbf4 | 134 |
| expr_269 | ExprNode | (unique, 0x100000d1, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ecbf8 | 135 |
| expr_271 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000d5, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ecbf8 | 136 |
| expr_273 | ExprNode | (unique, 0x100000d5, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_274 | StmtNode | call | 0x7ecc24 | 137 |
| expr_275 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ecc24 | 138 |
| expr_277 | ExprNode | (ram, 0xe20714, 4) (register, 0x5220, 4), (const, 0x12c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ecc24 | 139 |
| expr_279 | ExprNode | (ram, 0xe20718, 4) (register, 0x50a0, 4), (const, 0x12c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ecc24 | 140 |
| expr_281 | ExprNode | (ram, 0xe2071c, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ecc24 | 141 |
| expr_283 | ExprNode | (ram, 0xe20720, 4) (unique, 0x48f00, 4), (const, 0x12c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ecc24 | 142 |
| expr_285 | ExprNode | (ram, 0xe20724, 1) (unique, 0x74700, 1), (const, 0x12c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ecc24 | 143 |
| expr_287 | ExprNode | (ram, 0xe20725, 1) (unique, 0x74700, 1), (const, 0x12c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ecc24 | 144 |
| expr_289 | ExprNode | (ram, 0xe20726, 1) (unique, 0x74700, 1), (const, 0x12c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ecc24 | 145 |
| expr_291 | ExprNode | (ram, 0xe20727, 1) (unique, 0x100000d9, 1), (const, 0x12c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ecc24 | 146 |
| expr_293 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0x12c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ecc24 | 147 |
| expr_295 | ExprNode | (ram, 0xe20730, 4) (register, 0x5020, 4), (const, 0x12c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ecc24 | 148 |
| expr_297 | ExprNode | (ram, 0xe20734, 4) (register, 0x5000, 4), (const, 0x12c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ecc24 | 149 |
| expr_299 | ExprNode | (ram, 0xe20738, 4) (unique, 0x100000da, 4), (const, 0x12c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ecc24 | 150 |
| expr_301 | ExprNode | (ram, 0xe2073c, 4) (unique, 0x100000de, 4), (const, 0x12c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ecc24 | 151 |
| expr_303 | ExprNode | (ram, 0xe20740, 1) (unique, 0x100000e2, 1), (const, 0x12c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ecc24 | 152 |
| expr_305 | ExprNode | (ram, 0xe20741, 1) (unique, 0x100000e3, 1), (const, 0x12c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ecc24 | 153 |
| expr_307 | ExprNode | (ram, 0xe20742, 1) (unique, 0x100000e4, 1), (const, 0x12c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ecc24 | 154 |
| expr_309 | ExprNode | (ram, 0xe20743, 1) (unique, 0x100000e5, 1), (const, 0x12c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ecc24 | 155 |
| expr_311 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0x12c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ecc24 | 156 |
| expr_313 | ExprNode | (ram, 0xe2074c, 4) (register, 0x5080, 4), (const, 0x12c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ecc24 | 157 |
| expr_315 | ExprNode | (ram, 0xe20750, 4) (register, 0x5200, 4), (const, 0x12c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ecc24 | 158 |
| expr_317 | ExprNode | (ram, 0xe20754, 4) (unique, 0x100000e6, 4), (const, 0x12c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ecc24 | 159 |
| expr_319 | ExprNode | (ram, 0xe20758, 4) (unique, 0x100000ea, 4), (const, 0x12c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ecc24 | 160 |
| expr_321 | ExprNode | (ram, 0xe2075c, 1) (unique, 0x100000ee, 1), (const, 0x12c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ecc24 | 161 |
| expr_323 | ExprNode | (ram, 0xe2075d, 1) (unique, 0x100000ef, 1), (const, 0x12c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ecc24 | 162 |
| expr_325 | ExprNode | (ram, 0xe2075e, 1) (unique, 0x100000f0, 1), (const, 0x12c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ecc24 | 163 |
| expr_327 | ExprNode | (ram, 0xe2075f, 1) (unique, 0x100000f1, 1), (const, 0x12c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ecc24 | 164 |
| expr_329 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0x12c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ecc24 | 165 |
| expr_331 | ExprNode | (ram, 0xe20768, 4) (register, 0x50c0, 4), (const, 0x12c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ecc24 | 166 |
| expr_333 | ExprNode | (ram, 0xe2076c, 4) (register, 0x50e0, 4), (const, 0x12c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ecc24 | 167 |
| expr_335 | ExprNode | (ram, 0xe20770, 4) (unique, 0x100000f2, 4), (const, 0x12c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ecc24 | 168 |
| expr_337 | ExprNode | (ram, 0xe20774, 4) (unique, 0x100000f6, 4), (const, 0x12c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ecc24 | 169 |
| expr_339 | ExprNode | (ram, 0xe20778, 1) (unique, 0x100000fa, 1), (const, 0x12c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ecc24 | 170 |
| expr_341 | ExprNode | (ram, 0xe20779, 1) (unique, 0x100000fb, 1), (const, 0x12c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ecc24 | 171 |
| expr_343 | ExprNode | (ram, 0xe2077a, 1) (unique, 0x100000fc, 1), (const, 0x12c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ecc24 | 172 |
| expr_345 | ExprNode | (ram, 0xe2077b, 1) (unique, 0x100000fd, 1), (const, 0x12c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ecc24 | 173 |
| expr_347 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0x12c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ecc24 | 174 |
| expr_349 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x12c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ecc24 | 175 |
| expr_351 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x12c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ecc24 | 176 |
| expr_353 | ExprNode | (unique, 0x100000d9, 1) (register, 0x4010, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ecc24 | 177 |
| expr_355 | ExprNode | (unique, 0x100000da, 4) (unique, 0x48f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ecc24 | 178 |
| expr_357 | ExprNode | (unique, 0x100000de, 4) (unique, 0x48f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ecc24 | 179 |
| expr_359 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x74700, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ecc24 | 180 |
| expr_361 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x74700, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ecc24 | 181 |
| expr_363 | ExprNode | (unique, 0x100000e4, 1) (unique, 0x74700, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ecc24 | 182 |
| expr_365 | ExprNode | (unique, 0x100000e5, 1) (register, 0x4010, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ecc24 | 183 |
| expr_367 | ExprNode | (unique, 0x100000e6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ecc24 | 184 |
| expr_369 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ecc24 | 185 |
| expr_371 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x74700, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ecc24 | 186 |
| expr_373 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x74700, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ecc24 | 187 |
| expr_375 | ExprNode | (unique, 0x100000f0, 1) (unique, 0x74700, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ecc24 | 188 |
| expr_377 | ExprNode | (unique, 0x100000f1, 1) (register, 0x4010, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ecc24 | 189 |
| expr_379 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ecc24 | 190 |
| expr_381 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ecc24 | 191 |
| expr_383 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x74700, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ecc24 | 192 |
| expr_385 | ExprNode | (unique, 0x100000fb, 1) (unique, 0x74700, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ecc24 | 193 |
| expr_387 | ExprNode | (unique, 0x100000fc, 1) (unique, 0x74700, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ecc24 | 194 |
| expr_389 | ExprNode | (unique, 0x100000fd, 1) (register, 0x4010, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ecc4c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff9a, 2), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x7ecc4c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff98, 2) (const, 0x2, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ecc4c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff9a, 2) (const, 0x3, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ecc50 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff96, 2), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x7ecc50 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff92, 6) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x7ecc50 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff92, 6), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x7ecc50 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 2) (const, 0x0, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ecc50 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff92, 2) (const, 0x1, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ecc50 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff94, 2) (const, 0x2, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ecc50 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff96, 2) (const, 0x0, 2) | — | — |
| stmt_410 | StmtNode | call | 0x7ecc54 | 205 |
| expr_411 | ExprNode | None (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000055, 8), (const, 0x... | — | — |
| stmt_412 | StmtNode | assignment | 0x7ecc54 | 206 |
| expr_413 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0x148, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ecc54 | 207 |
| expr_415 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0x148, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ecc54 | 208 |
| expr_417 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0x148, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ecc54 | 209 |
| expr_419 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0x148, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ecc54 | 210 |
| expr_421 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0x148, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ecc54 | 211 |
| expr_423 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0x148, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ecc54 | 212 |
| expr_425 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0x148, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ecc54 | 213 |
| expr_427 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0x148, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ecc54 | 214 |
| expr_429 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0x148, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ecc54 | 215 |
| expr_431 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0x148, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ecc54 | 216 |
| expr_433 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0x148, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ecc54 | 217 |
| expr_435 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0x148, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ecc54 | 218 |
| expr_437 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0x148, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ecc54 | 219 |
| expr_439 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0x148, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ecc54 | 220 |
| expr_441 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0x148, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ecc54 | 221 |
| expr_443 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0x148, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ecc54 | 222 |
| expr_445 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0x148, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ecc54 | 223 |
| expr_447 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0x148, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ecc54 | 224 |
| expr_449 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0x148, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ecc54 | 225 |
| expr_451 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0x148, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ecc54 | 226 |
| expr_453 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0x148, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ecc54 | 227 |
| expr_455 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0x148, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ecc54 | 228 |
| expr_457 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0x148, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ecc54 | 229 |
| expr_459 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0x148, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ecc54 | 230 |
| expr_461 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0x148, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ecc54 | 231 |
| expr_463 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0x148, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ecc54 | 232 |
| expr_465 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0x148, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ecc54 | 233 |
| expr_467 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0x148, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ecc54 | 234 |
| expr_469 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0x148, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ecc54 | 235 |
| expr_471 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0x148, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ecc54 | 236 |
| expr_473 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0x148, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ecc54 | 237 |
| expr_475 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0x148, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ecc54 | 238 |
| expr_477 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0x148, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ecc54 | 239 |
| expr_479 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0x148, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ecc54 | 240 |
| expr_481 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0x148, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ecc54 | 241 |
| expr_483 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0x148, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ecc54 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x148, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ecc54 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x148, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ecc54 | 244 |
| expr_489 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x148, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ecc54 | 245 |
| expr_491 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x148, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7ecc54 | 246 |
| expr_493 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xe20714, 8) | — | — |
| stmt_494 | StmtNode | call | 0x7ecc60 | 247 |
| expr_495 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x7ecc60 | 248 |
| expr_497 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0x14e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ecac4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x7ecb08 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5080, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5080, 4) | inferred |
| 2 | 0x7ecb08 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0x38, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0x38, 4) | inferred |
| 3 | 0x7ecb08 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0x38, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0x38, 4) | inferred |
| 4 | 0x7ecb08 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0x38, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0x38, 4) | inferred |
| 5 | 0x7ecb08 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0x38, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0x38, 4) | inferred |
| 6 | 0x7ecb08 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0x38, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0x38, 4) | inferred |
| 7 | 0x7ecb08 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0x38, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0x38, 4) | inferred |
| 8 | 0x7ecb08 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0x38, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0x38, 4) | inferred |
| 9 | 0x7ecb08 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0x38, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0x38, 4) | inferred |
| 10 | 0x7ecb08 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x38, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x38, 4) | inferred |
| 11 | 0x7ecb08 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0x38, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0x38, 4) | inferred |
| 12 | 0x7ecb08 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0x38, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0x38, 4) | inferred |
| 13 | 0x7ecb08 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0x38, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0x38, 4) | inferred |
| 14 | 0x7ecb08 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0x38, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0x38, 4) | inferred |
| 15 | 0x7ecb08 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0x38, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0x38, 4) | inferred |
| 16 | 0x7ecb08 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0x38, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0x38, 4) | inferred |
| 17 | 0x7ecb08 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0x38, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0x38, 4) | inferred |
| 18 | 0x7ecb08 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0x38, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0x38, 4) | inferred |
| 19 | 0x7ecb08 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x38, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x38, 4) | inferred |
| 20 | 0x7ecb08 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0x38, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0x38, 4) | inferred |
| 21 | 0x7ecb08 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0x38, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0x38, 4) | inferred |
| 22 | 0x7ecb08 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0x38, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0x38, 4) | inferred |
| 23 | 0x7ecb08 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0x38, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0x38, 4) | inferred |
| 24 | 0x7ecb08 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0x38, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0x38, 4) | inferred |
| 25 | 0x7ecb08 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0x38, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0x38, 4) | inferred |
| 26 | 0x7ecb08 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0x38, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0x38, 4) | inferred |
| 27 | 0x7ecb08 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0x38, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0x38, 4) | inferred |
| 28 | 0x7ecb08 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x38, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x38, 4) | inferred |
| 29 | 0x7ecb08 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0x38, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0x38, 4) | inferred |
| 30 | 0x7ecb08 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0x38, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0x38, 4) | inferred |
| 31 | 0x7ecb08 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0x38, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0x38, 4) | inferred |
| 32 | 0x7ecb08 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0x38, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0x38, 4) | inferred |
| 33 | 0x7ecb08 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0x38, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0x38, 4) | inferred |
| 34 | 0x7ecb08 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0x38, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0x38, 4) | inferred |
| 35 | 0x7ecb08 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0x38, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0x38, 4) | inferred |
| 36 | 0x7ecb08 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0x38, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0x38, 4) | inferred |
| 37 | 0x7ecb08 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x38, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x38, 4) | inferred |
| 38 | 0x7ecb08 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x38, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x38, 4) | inferred |
| 39 | 0x7ecb08 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x38, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x38, 4) | inferred |
| 40 | 0x7ecb14 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5080, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5080, 4) | inferred |
| 41 | 0x7ecb14 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0x40, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0x40, 4) | inferred |
| 42 | 0x7ecb14 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0x40, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0x40, 4) | inferred |
| 43 | 0x7ecb14 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0x40, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0x40, 4) | inferred |
| 44 | 0x7ecb14 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0x40, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0x40, 4) | inferred |
| 45 | 0x7ecb14 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0x40, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0x40, 4) | inferred |
| 46 | 0x7ecb14 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0x40, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0x40, 4) | inferred |
| 47 | 0x7ecb14 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0x40, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0x40, 4) | inferred |
| 48 | 0x7ecb14 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0x40, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0x40, 4) | inferred |
| 49 | 0x7ecb14 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x40, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x40, 4) | inferred |
| 50 | 0x7ecb14 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0x40, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0x40, 4) | inferred |
| 51 | 0x7ecb14 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0x40, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0x40, 4) | inferred |
| 52 | 0x7ecb14 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0x40, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0x40, 4) | inferred |
| 53 | 0x7ecb14 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0x40, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0x40, 4) | inferred |
| 54 | 0x7ecb14 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0x40, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0x40, 4) | inferred |
| 55 | 0x7ecb14 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0x40, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0x40, 4) | inferred |
| 56 | 0x7ecb14 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0x40, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0x40, 4) | inferred |
| 57 | 0x7ecb14 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0x40, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0x40, 4) | inferred |
| 58 | 0x7ecb14 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x40, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x40, 4) | inferred |
| 59 | 0x7ecb14 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0x40, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0x40, 4) | inferred |
| 60 | 0x7ecb14 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0x40, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0x40, 4) | inferred |
| 61 | 0x7ecb14 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0x40, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0x40, 4) | inferred |
| 62 | 0x7ecb14 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0x40, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0x40, 4) | inferred |
| 63 | 0x7ecb14 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0x40, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0x40, 4) | inferred |
| 64 | 0x7ecb14 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0x40, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0x40, 4) | inferred |
| 65 | 0x7ecb14 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0x40, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0x40, 4) | inferred |
| 66 | 0x7ecb14 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0x40, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0x40, 4) | inferred |
| 67 | 0x7ecb14 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x40, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x40, 4) | inferred |
| 68 | 0x7ecb14 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0x40, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0x40, 4) | inferred |
| 69 | 0x7ecb14 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0x40, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0x40, 4) | inferred |
| 70 | 0x7ecb14 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0x40, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0x40, 4) | inferred |
| 71 | 0x7ecb14 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0x40, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0x40, 4) | inferred |
| 72 | 0x7ecb14 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0x40, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0x40, 4) | inferred |
| 73 | 0x7ecb14 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0x40, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0x40, 4) | inferred |
| 74 | 0x7ecb14 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0x40, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0x40, 4) | inferred |
| 75 | 0x7ecb14 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0x40, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0x40, 4) | inferred |
| 76 | 0x7ecb14 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x40, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x40, 4) | inferred |
| 77 | 0x7ecb14 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x40, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x40, 4) | inferred |
| 78 | 0x7ecb14 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x40, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x40, 4) | inferred |
| 79 | 0x7ecb18 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 80 | 0x7ecb2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 81 | 0x7ecb2c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7ecb2c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7ecb2c | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7ecb2c | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 4)) | (unique, 0x100000fe, 8) | (unique, 0x1000008d, 8), (const, 0x0, 4) | inferred |
| 85 | 0x7ecb30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x7ecb30 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7ecb30 | (unique, 0x10000095, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7ecb30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x1, 8) | inferred |
| 89 | 0x7ecb30 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 4)) | (unique, 0x10000106, 8) | (unique, 0x10000095, 8), (const, 0x0, 4) | inferred |
| 90 | 0x7ecb34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x7ecb34 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7ecb34 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7ecb34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010e, 8), (const, 0x2, 8) | inferred |
| 94 | 0x7ecb34 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 4)) | (unique, 0x1000010e, 8) | (unique, 0x100000a5, 8), (const, 0x0, 4) | inferred |
| 95 | 0x7ecb3c | (ram, 0xe20744, 8) = piece((ram, 0xe20748, 4), (ram, 0xe20744, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20748, 4), (ram, 0xe20744, 4) | inferred |
| 96 | 0x7ecb3c | (ram, 0xe20744, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20744, 4) | (const, 0x3f800000, 4) | inferred |
| 97 | 0x7ecb3c | (ram, 0xe20748, 4) = copy((const, 0x0, 4)) | (ram, 0xe20748, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x7ecb44 | (ram, 0xe20760, 8) = piece((ram, 0xe20764, 4), (ram, 0xe20760, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20764, 4), (ram, 0xe20760, 4) | inferred |
| 99 | 0x7ecb44 | (ram, 0xe20760, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20760, 4) | (const, 0x3f800000, 4) | inferred |
| 100 | 0x7ecb44 | (ram, 0xe20764, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20764, 4) | (const, 0x3f800000, 4) | inferred |
| 101 | 0x7ecb4c | (ram, 0xe2077c, 8) = piece((ram, 0xe20780, 4), (ram, 0xe2077c, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe20780, 4), (ram, 0xe2077c, 4) | inferred |
| 102 | 0x7ecb4c | (ram, 0xe2077c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2077c, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x7ecb4c | (ram, 0xe20780, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20780, 4) | (const, 0x3f800000, 4) | inferred |
| 104 | 0x7ecb58 | (unique, 0x48f00, 4) = copy((ram, 0xe20700, 4)) | (unique, 0x48f00, 4) | (ram, 0xe20700, 4) | inferred |
| 105 | 0x7ecb5c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x7ecb60 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x7ecb64 | (unique, 0x48f00, 4) = copy((ram, 0xe20708, 4)) | (unique, 0x48f00, 4) | (ram, 0xe20708, 4) | inferred |
| 108 | 0x7ecb68 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 109 | 0x7ecb6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 110 | 0x7ecb70 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x7ecb74 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 112 | 0x7ecb78 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x7ecb7c | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x7ecb80 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 115 | 0x7ecb80 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 116 | 0x7ecb84 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (unique, 0x7cb00, 4) | inferred |
| 117 | 0x7ecb84 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 118 | 0x7ecb88 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (unique, 0x7cb00, 4) | inferred |
| 119 | 0x7ecb88 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 120 | 0x7ecb8c | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x7ecb90 | (register, 0x50e0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x7ecb94 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 123 | 0x7ecb98 | (register, 0x5200, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x7ecb9c | (register, 0x5220, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x7ecba0 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 126 | 0x7ecba4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 127 | 0x7ecba8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 128 | 0x7ecbc0 | (ram, 0xe20728, 8) = piece((ram, 0xe2072c, 4), (ram, 0xe20728, 4)) | (ram, 0xe20728, 8) | (ram, 0xe2072c, 4), (ram, 0xe20728, 4) | inferred |
| 129 | 0x7ecbc0 | (ram, 0xe20728, 4) = copy((const, 0x0, 4)) | (ram, 0xe20728, 4) | (const, 0x0, 4) | inferred |
| 130 | 0x7ecbc0 | (ram, 0xe2072c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2072c, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x7ecbf0 | (unique, 0x74700, 1) = subpiece((unique, 0x100000cd, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000cd, 4), (const, 0x0, 4) | inferred |
| 132 | 0x7ecbf0 | (unique, 0x100000cd, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000cd, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 133 | 0x7ecbf4 | (unique, 0x74700, 1) = subpiece((unique, 0x100000d1, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000d1, 4), (const, 0x0, 4) | inferred |
| 134 | 0x7ecbf4 | (unique, 0x100000d1, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000d1, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 135 | 0x7ecbf8 | (unique, 0x74700, 1) = subpiece((unique, 0x100000d5, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000d5, 4), (const, 0x0, 4) | inferred |
| 136 | 0x7ecbf8 | (unique, 0x100000d5, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000d5, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 137 | 0x7ecc24 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 138 | 0x7ecc24 | (ram, 0xe20714, 4) = indirect((register, 0x5220, 4), (const, 0x12c, 4)) | (ram, 0xe20714, 4) | (register, 0x5220, 4), (const, 0x12c, 4) | inferred |
| 139 | 0x7ecc24 | (ram, 0xe20718, 4) = indirect((register, 0x50a0, 4), (const, 0x12c, 4)) | (ram, 0xe20718, 4) | (register, 0x50a0, 4), (const, 0x12c, 4) | inferred |
| 140 | 0x7ecc24 | (ram, 0xe2071c, 4) = indirect((unique, 0x48f00, 4), (const, 0x12c, 4)) | (ram, 0xe2071c, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | inferred |
| 141 | 0x7ecc24 | (ram, 0xe20720, 4) = indirect((unique, 0x48f00, 4), (const, 0x12c, 4)) | (ram, 0xe20720, 4) | (unique, 0x48f00, 4), (const, 0x12c, 4) | inferred |
| 142 | 0x7ecc24 | (ram, 0xe20724, 1) = indirect((unique, 0x74700, 1), (const, 0x12c, 4)) | (ram, 0xe20724, 1) | (unique, 0x74700, 1), (const, 0x12c, 4) | inferred |
| 143 | 0x7ecc24 | (ram, 0xe20725, 1) = indirect((unique, 0x74700, 1), (const, 0x12c, 4)) | (ram, 0xe20725, 1) | (unique, 0x74700, 1), (const, 0x12c, 4) | inferred |
| 144 | 0x7ecc24 | (ram, 0xe20726, 1) = indirect((unique, 0x74700, 1), (const, 0x12c, 4)) | (ram, 0xe20726, 1) | (unique, 0x74700, 1), (const, 0x12c, 4) | inferred |
| 145 | 0x7ecc24 | (ram, 0xe20727, 1) = indirect((unique, 0x100000d9, 1), (const, 0x12c, 4)) | (ram, 0xe20727, 1) | (unique, 0x100000d9, 1), (const, 0x12c, 4) | inferred |
| 146 | 0x7ecc24 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x12c, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x12c, 4) | inferred |
| 147 | 0x7ecc24 | (ram, 0xe20730, 4) = indirect((register, 0x5020, 4), (const, 0x12c, 4)) | (ram, 0xe20730, 4) | (register, 0x5020, 4), (const, 0x12c, 4) | inferred |
| 148 | 0x7ecc24 | (ram, 0xe20734, 4) = indirect((register, 0x5000, 4), (const, 0x12c, 4)) | (ram, 0xe20734, 4) | (register, 0x5000, 4), (const, 0x12c, 4) | inferred |
| 149 | 0x7ecc24 | (ram, 0xe20738, 4) = indirect((unique, 0x100000da, 4), (const, 0x12c, 4)) | (ram, 0xe20738, 4) | (unique, 0x100000da, 4), (const, 0x12c, 4) | inferred |
| 150 | 0x7ecc24 | (ram, 0xe2073c, 4) = indirect((unique, 0x100000de, 4), (const, 0x12c, 4)) | (ram, 0xe2073c, 4) | (unique, 0x100000de, 4), (const, 0x12c, 4) | inferred |
| 151 | 0x7ecc24 | (ram, 0xe20740, 1) = indirect((unique, 0x100000e2, 1), (const, 0x12c, 4)) | (ram, 0xe20740, 1) | (unique, 0x100000e2, 1), (const, 0x12c, 4) | inferred |
| 152 | 0x7ecc24 | (ram, 0xe20741, 1) = indirect((unique, 0x100000e3, 1), (const, 0x12c, 4)) | (ram, 0xe20741, 1) | (unique, 0x100000e3, 1), (const, 0x12c, 4) | inferred |
| 153 | 0x7ecc24 | (ram, 0xe20742, 1) = indirect((unique, 0x100000e4, 1), (const, 0x12c, 4)) | (ram, 0xe20742, 1) | (unique, 0x100000e4, 1), (const, 0x12c, 4) | inferred |
| 154 | 0x7ecc24 | (ram, 0xe20743, 1) = indirect((unique, 0x100000e5, 1), (const, 0x12c, 4)) | (ram, 0xe20743, 1) | (unique, 0x100000e5, 1), (const, 0x12c, 4) | inferred |
| 155 | 0x7ecc24 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x12c, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x12c, 4) | inferred |
| 156 | 0x7ecc24 | (ram, 0xe2074c, 4) = indirect((register, 0x5080, 4), (const, 0x12c, 4)) | (ram, 0xe2074c, 4) | (register, 0x5080, 4), (const, 0x12c, 4) | inferred |
| 157 | 0x7ecc24 | (ram, 0xe20750, 4) = indirect((register, 0x5200, 4), (const, 0x12c, 4)) | (ram, 0xe20750, 4) | (register, 0x5200, 4), (const, 0x12c, 4) | inferred |
| 158 | 0x7ecc24 | (ram, 0xe20754, 4) = indirect((unique, 0x100000e6, 4), (const, 0x12c, 4)) | (ram, 0xe20754, 4) | (unique, 0x100000e6, 4), (const, 0x12c, 4) | inferred |
| 159 | 0x7ecc24 | (ram, 0xe20758, 4) = indirect((unique, 0x100000ea, 4), (const, 0x12c, 4)) | (ram, 0xe20758, 4) | (unique, 0x100000ea, 4), (const, 0x12c, 4) | inferred |
| 160 | 0x7ecc24 | (ram, 0xe2075c, 1) = indirect((unique, 0x100000ee, 1), (const, 0x12c, 4)) | (ram, 0xe2075c, 1) | (unique, 0x100000ee, 1), (const, 0x12c, 4) | inferred |
| 161 | 0x7ecc24 | (ram, 0xe2075d, 1) = indirect((unique, 0x100000ef, 1), (const, 0x12c, 4)) | (ram, 0xe2075d, 1) | (unique, 0x100000ef, 1), (const, 0x12c, 4) | inferred |
| 162 | 0x7ecc24 | (ram, 0xe2075e, 1) = indirect((unique, 0x100000f0, 1), (const, 0x12c, 4)) | (ram, 0xe2075e, 1) | (unique, 0x100000f0, 1), (const, 0x12c, 4) | inferred |
| 163 | 0x7ecc24 | (ram, 0xe2075f, 1) = indirect((unique, 0x100000f1, 1), (const, 0x12c, 4)) | (ram, 0xe2075f, 1) | (unique, 0x100000f1, 1), (const, 0x12c, 4) | inferred |
| 164 | 0x7ecc24 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x12c, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x12c, 4) | inferred |
| 165 | 0x7ecc24 | (ram, 0xe20768, 4) = indirect((register, 0x50c0, 4), (const, 0x12c, 4)) | (ram, 0xe20768, 4) | (register, 0x50c0, 4), (const, 0x12c, 4) | inferred |
| 166 | 0x7ecc24 | (ram, 0xe2076c, 4) = indirect((register, 0x50e0, 4), (const, 0x12c, 4)) | (ram, 0xe2076c, 4) | (register, 0x50e0, 4), (const, 0x12c, 4) | inferred |
| 167 | 0x7ecc24 | (ram, 0xe20770, 4) = indirect((unique, 0x100000f2, 4), (const, 0x12c, 4)) | (ram, 0xe20770, 4) | (unique, 0x100000f2, 4), (const, 0x12c, 4) | inferred |
| 168 | 0x7ecc24 | (ram, 0xe20774, 4) = indirect((unique, 0x100000f6, 4), (const, 0x12c, 4)) | (ram, 0xe20774, 4) | (unique, 0x100000f6, 4), (const, 0x12c, 4) | inferred |
| 169 | 0x7ecc24 | (ram, 0xe20778, 1) = indirect((unique, 0x100000fa, 1), (const, 0x12c, 4)) | (ram, 0xe20778, 1) | (unique, 0x100000fa, 1), (const, 0x12c, 4) | inferred |
| 170 | 0x7ecc24 | (ram, 0xe20779, 1) = indirect((unique, 0x100000fb, 1), (const, 0x12c, 4)) | (ram, 0xe20779, 1) | (unique, 0x100000fb, 1), (const, 0x12c, 4) | inferred |
| 171 | 0x7ecc24 | (ram, 0xe2077a, 1) = indirect((unique, 0x100000fc, 1), (const, 0x12c, 4)) | (ram, 0xe2077a, 1) | (unique, 0x100000fc, 1), (const, 0x12c, 4) | inferred |
| 172 | 0x7ecc24 | (ram, 0xe2077b, 1) = indirect((unique, 0x100000fd, 1), (const, 0x12c, 4)) | (ram, 0xe2077b, 1) | (unique, 0x100000fd, 1), (const, 0x12c, 4) | inferred |
| 173 | 0x7ecc24 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x12c, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x12c, 4) | inferred |
| 174 | 0x7ecc24 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x12c, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x12c, 4) | inferred |
| 175 | 0x7ecc24 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x12c, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x12c, 4) | inferred |
| 176 | 0x7ecc24 | (unique, 0x100000d9, 1) = copy((register, 0x4010, 1)) | (unique, 0x100000d9, 1) | (register, 0x4010, 1) | inferred |
| 177 | 0x7ecc24 | (unique, 0x100000da, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000da, 4) | (unique, 0x48f00, 4) | inferred |
| 178 | 0x7ecc24 | (unique, 0x100000de, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000de, 4) | (unique, 0x48f00, 4) | inferred |
| 179 | 0x7ecc24 | (unique, 0x100000e2, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000e2, 1) | (unique, 0x74700, 1) | inferred |
| 180 | 0x7ecc24 | (unique, 0x100000e3, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000e3, 1) | (unique, 0x74700, 1) | inferred |
| 181 | 0x7ecc24 | (unique, 0x100000e4, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000e4, 1) | (unique, 0x74700, 1) | inferred |
| 182 | 0x7ecc24 | (unique, 0x100000e5, 1) = copy((register, 0x4010, 1)) | (unique, 0x100000e5, 1) | (register, 0x4010, 1) | inferred |
| 183 | 0x7ecc24 | (unique, 0x100000e6, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000e6, 4) | (unique, 0x48f00, 4) | inferred |
| 184 | 0x7ecc24 | (unique, 0x100000ea, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000ea, 4) | (unique, 0x48f00, 4) | inferred |
| 185 | 0x7ecc24 | (unique, 0x100000ee, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000ee, 1) | (unique, 0x74700, 1) | inferred |
| 186 | 0x7ecc24 | (unique, 0x100000ef, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000ef, 1) | (unique, 0x74700, 1) | inferred |
| 187 | 0x7ecc24 | (unique, 0x100000f0, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000f0, 1) | (unique, 0x74700, 1) | inferred |
| 188 | 0x7ecc24 | (unique, 0x100000f1, 1) = copy((register, 0x4010, 1)) | (unique, 0x100000f1, 1) | (register, 0x4010, 1) | inferred |
| 189 | 0x7ecc24 | (unique, 0x100000f2, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000f2, 4) | (unique, 0x48f00, 4) | inferred |
| 190 | 0x7ecc24 | (unique, 0x100000f6, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000f6, 4) | (unique, 0x48f00, 4) | inferred |
| 191 | 0x7ecc24 | (unique, 0x100000fa, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000fa, 1) | (unique, 0x74700, 1) | inferred |
| 192 | 0x7ecc24 | (unique, 0x100000fb, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000fb, 1) | (unique, 0x74700, 1) | inferred |
| 193 | 0x7ecc24 | (unique, 0x100000fc, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000fc, 1) | (unique, 0x74700, 1) | inferred |
| 194 | 0x7ecc24 | (unique, 0x100000fd, 1) = copy((register, 0x4010, 1)) | (unique, 0x100000fd, 1) | (register, 0x4010, 1) | inferred |
| 195 | 0x7ecc4c | (stack, 0xffffffffffffff98, 4) = piece((stack, 0xffffffffffffff9a, 2), (stack, 0xffffffffffffff98, 2)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff9a, 2), (stack, 0xffffffffffffff98, 2) | inferred |
| 196 | 0x7ecc4c | (stack, 0xffffffffffffff98, 2) = copy((const, 0x2, 2)) | (stack, 0xffffffffffffff98, 2) | (const, 0x2, 2) | inferred |
| 197 | 0x7ecc4c | (stack, 0xffffffffffffff9a, 2) = copy((const, 0x3, 2)) | (stack, 0xffffffffffffff9a, 2) | (const, 0x3, 2) | inferred |
| 198 | 0x7ecc50 | (stack, 0xffffffffffffff94, 4) = piece((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff94, 2)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff94, 2) | inferred |
| 199 | 0x7ecc50 | (stack, 0xffffffffffffff92, 6) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff92, 2)) | (stack, 0xffffffffffffff92, 6) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff92, 2) | inferred |
| 200 | 0x7ecc50 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff90, 2)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff90, 2) | inferred |
| 201 | 0x7ecc50 | (stack, 0xffffffffffffff90, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff90, 2) | (const, 0x0, 2) | inferred |
| 202 | 0x7ecc50 | (stack, 0xffffffffffffff92, 2) = copy((const, 0x1, 2)) | (stack, 0xffffffffffffff92, 2) | (const, 0x1, 2) | inferred |
| 203 | 0x7ecc50 | (stack, 0xffffffffffffff94, 2) = copy((const, 0x2, 2)) | (stack, 0xffffffffffffff94, 2) | (const, 0x2, 2) | inferred |
| 204 | 0x7ecc50 | (stack, 0xffffffffffffff96, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffff96, 2) | (const, 0x0, 2) | inferred |
| 205 | 0x7ecc54 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x10000055, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x6, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000055, 8), (cons... | inferred |
| 206 | 0x7ecc54 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0x148, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0x148, 4) | inferred |
| 207 | 0x7ecc54 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0x148, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0x148, 4) | inferred |
| 208 | 0x7ecc54 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0x148, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0x148, 4) | inferred |
| 209 | 0x7ecc54 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0x148, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0x148, 4) | inferred |
| 210 | 0x7ecc54 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0x148, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0x148, 4) | inferred |
| 211 | 0x7ecc54 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0x148, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0x148, 4) | inferred |
| 212 | 0x7ecc54 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0x148, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0x148, 4) | inferred |
| 213 | 0x7ecc54 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0x148, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0x148, 4) | inferred |
| 214 | 0x7ecc54 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x148, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x148, 4) | inferred |
| 215 | 0x7ecc54 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0x148, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0x148, 4) | inferred |
| 216 | 0x7ecc54 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0x148, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0x148, 4) | inferred |
| 217 | 0x7ecc54 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0x148, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0x148, 4) | inferred |
| 218 | 0x7ecc54 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0x148, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0x148, 4) | inferred |
| 219 | 0x7ecc54 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0x148, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0x148, 4) | inferred |
| 220 | 0x7ecc54 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0x148, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0x148, 4) | inferred |
| 221 | 0x7ecc54 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0x148, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0x148, 4) | inferred |
| 222 | 0x7ecc54 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0x148, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0x148, 4) | inferred |
| 223 | 0x7ecc54 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x148, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x148, 4) | inferred |
| 224 | 0x7ecc54 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0x148, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0x148, 4) | inferred |
| 225 | 0x7ecc54 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0x148, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0x148, 4) | inferred |
| 226 | 0x7ecc54 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0x148, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0x148, 4) | inferred |
| 227 | 0x7ecc54 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0x148, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0x148, 4) | inferred |
| 228 | 0x7ecc54 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0x148, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0x148, 4) | inferred |
| 229 | 0x7ecc54 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0x148, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0x148, 4) | inferred |
| 230 | 0x7ecc54 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0x148, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0x148, 4) | inferred |
| 231 | 0x7ecc54 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0x148, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0x148, 4) | inferred |
| 232 | 0x7ecc54 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x148, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x148, 4) | inferred |
| 233 | 0x7ecc54 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0x148, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0x148, 4) | inferred |
| 234 | 0x7ecc54 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0x148, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0x148, 4) | inferred |
| 235 | 0x7ecc54 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0x148, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0x148, 4) | inferred |
| 236 | 0x7ecc54 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0x148, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0x148, 4) | inferred |
| 237 | 0x7ecc54 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0x148, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0x148, 4) | inferred |
| 238 | 0x7ecc54 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0x148, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0x148, 4) | inferred |
| 239 | 0x7ecc54 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0x148, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0x148, 4) | inferred |
| 240 | 0x7ecc54 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0x148, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0x148, 4) | inferred |
| 241 | 0x7ecc54 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x148, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x148, 4) | inferred |
| 242 | 0x7ecc54 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x148, 4) | inferred |
| 243 | 0x7ecc54 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x148, 4) | inferred |
| 244 | 0x7ecc54 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x148, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x148, 4) | inferred |
| 245 | 0x7ecc54 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x148, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x148, 4) | inferred |
| 246 | 0x7ecc54 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xe20714, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xe20714, 8) | inferred |
| 247 | 0x7ecc60 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 248 | 0x7ecc60 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0x14e, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0x14e, 4) | inferred |
| 249 | 0x7ecc60 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0x14e, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0x14e, 4) | inferred |
| 250 | 0x7ecc60 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0x14e, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0x14e, 4) | inferred |
| 251 | 0x7ecc60 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0x14e, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0x14e, 4) | inferred |
| 252 | 0x7ecc60 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0x14e, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0x14e, 4) | inferred |
| 253 | 0x7ecc60 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0x14e, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0x14e, 4) | inferred |
| 254 | 0x7ecc60 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0x14e, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0x14e, 4) | inferred |
| 255 | 0x7ecc60 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0x14e, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0x14e, 4) | inferred |
| 256 | 0x7ecc60 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0x14e, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0x14e, 4) | inferred |
| 257 | 0x7ecc60 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0x14e, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0x14e, 4) | inferred |
| 258 | 0x7ecc60 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0x14e, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0x14e, 4) | inferred |
| 259 | 0x7ecc60 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0x14e, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0x14e, 4) | inferred |
| 260 | 0x7ecc60 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0x14e, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0x14e, 4) | inferred |
| 261 | 0x7ecc60 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0x14e, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0x14e, 4) | inferred |
| 262 | 0x7ecc60 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0x14e, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0x14e, 4) | inferred |
| 263 | 0x7ecc60 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0x14e, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0x14e, 4) | inferred |
| 264 | 0x7ecc60 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0x14e, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0x14e, 4) | inferred |
| 265 | 0x7ecc60 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0x14e, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0x14e, 4) | inferred |
| 266 | 0x7ecc60 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0x14e, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0x14e, 4) | inferred |
| 267 | 0x7ecc60 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0x14e, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0x14e, 4) | inferred |
| 268 | 0x7ecc60 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0x14e, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0x14e, 4) | inferred |
| 269 | 0x7ecc60 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0x14e, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0x14e, 4) | inferred |
| 270 | 0x7ecc60 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0x14e, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0x14e, 4) | inferred |
| 271 | 0x7ecc60 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0x14e, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0x14e, 4) | inferred |
| 272 | 0x7ecc60 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0x14e, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0x14e, 4) | inferred |
| 273 | 0x7ecc60 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0x14e, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0x14e, 4) | inferred |
| 274 | 0x7ecc60 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0x14e, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0x14e, 4) | inferred |
| 275 | 0x7ecc60 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0x14e, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0x14e, 4) | inferred |
| 276 | 0x7ecc60 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0x14e, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0x14e, 4) | inferred |
| 277 | 0x7ecc60 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0x14e, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0x14e, 4) | inferred |
| 278 | 0x7ecc60 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0x14e, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0x14e, 4) | inferred |
| 279 | 0x7ecc60 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0x14e, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0x14e, 4) | inferred |
| 280 | 0x7ecc60 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0x14e, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0x14e, 4) | inferred |
| 281 | 0x7ecc60 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0x14e, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0x14e, 4) | inferred |
| 282 | 0x7ecc60 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0x14e, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0x14e, 4) | inferred |
| 283 | 0x7ecc60 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0x14e, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0x14e, 4) | inferred |
| 284 | 0x7ecc60 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x14e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x14e, 4) | inferred |
| 285 | 0x7ecc60 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x14e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x14e, 4) | inferred |
| 286 | 0x7ecc60 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x14e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x14e, 4) | inferred |
| 287 | 0x7ecc60 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x14e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x14e, 4) | inferred |
| 288 | 0x7ecc80 | return  |  | (const, 0x0, 8) | inferred |
| 289 | 0x7ecc80 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 290 | 0x7ecc80 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 291 | 0x7ecc80 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 292 | 0x7ecc80 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 293 | 0x7ecc80 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 294 | 0x7ecc80 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 295 | 0x7ecc80 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 296 | 0x7ecc80 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 297 | 0x7ecc80 | (ram, 0xe20728, 8) = copy((ram, 0xe20728, 8)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8) | inferred |
| 298 | 0x7ecc80 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 299 | 0x7ecc80 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 300 | 0x7ecc80 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 301 | 0x7ecc80 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 302 | 0x7ecc80 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 303 | 0x7ecc80 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 304 | 0x7ecc80 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 305 | 0x7ecc80 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 306 | 0x7ecc80 | (ram, 0xe20744, 8) = copy((ram, 0xe20744, 8)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8) | inferred |
| 307 | 0x7ecc80 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 308 | 0x7ecc80 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 309 | 0x7ecc80 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 310 | 0x7ecc80 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 311 | 0x7ecc80 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 312 | 0x7ecc80 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 313 | 0x7ecc80 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 314 | 0x7ecc80 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 315 | 0x7ecc80 | (ram, 0xe20760, 8) = copy((ram, 0xe20760, 8)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8) | inferred |
| 316 | 0x7ecc80 | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 317 | 0x7ecc80 | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 318 | 0x7ecc80 | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 319 | 0x7ecc80 | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 320 | 0x7ecc80 | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 321 | 0x7ecc80 | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 322 | 0x7ecc80 | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 323 | 0x7ecc80 | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 324 | 0x7ecc80 | (ram, 0xe2077c, 8) = copy((ram, 0xe2077c, 8)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8) | inferred |
| 325 | 0x7ecc80 | (ram, 0xe20700, 4) = copy((ram, 0xe20700, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4) | inferred |
| 326 | 0x7ecc80 | (ram, 0xe20708, 4) = copy((ram, 0xe20708, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecac4\n0x7ecc80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ecac4 | 0x7ecc80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ecac4\n0x7ecc83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ecac4 | 0x7ecc83 | 112 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScreenY | float |
| parameter | ScreenX | float |
| parameter | SizeY | float |
| parameter | SizeX | float |
| parameter | Intensity16 | typedef int16 sword |
| parameter | rgbaColor | RwRGBA * |
| parameter | Alpha | typedef uint8 uchar |
| parameter | Rotation | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite2D_Rotate_Dimension["RenderOneXLUSprite2D_Rotate_Dimension"]
    sinf_callee["sinf"]
    RenderOneXLUSprite2D_Rotate_Dimension -->|"call"| sinf_callee
    cosf_callee["cosf"]
    RenderOneXLUSprite2D_Rotate_Dimension -->|"call"| cosf_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderOneXLUSprite2D_Rotate_Dimension -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderOneXLUSprite2D_Rotate_Dimension -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderOneXLUSprite2D_Rotate_Dimension -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7ecb08` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7ecb14` | No | Yes | cosf |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ecc24` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ecc54` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ecc60` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886e10` | — | — | INDIRECTION | No | Yes |
| `0x90cde0` | — | — | DATA | No | Yes |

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

