# Function: `DrawWithBilinearOffset`

> **Qualified Name:** `CSprite2d::DrawWithBilinearOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eda38` |
| **Signature** | `void DrawWithBilinearOffset(CSprite2d * this, CRect * Rectangle, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x7eda38` .. `0x7edbfb` |

## Function Metadata

**Comment:**

sprite2d.cpp:383
DWARF DIE: 12a0308
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawWithBilinearOffset(CSprite2d * this, CRect * Rectangle, CRGBA * rgba)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eda38
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawWithBilinearOffset(CSprite2d * this, CRect * Rectangle, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: CRect * | CRect
 * TYPE: CRGBA * | CRGBA
 * TYPE: float | float
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: RwRaster * | RwRaster
 */

/* sprite2d.cpp:383
   DWARF DIE: 12a0308
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawWithBilinearOffset(CSprite2d * this, CRect * Rectangle, CRGBA
   * rgba) */

void __thiscall CSprite2d::DrawWithBilinearOffset(CSprite2d *this,CRect *Rectangle,CRGBA *rgba)

{
  RwRaster *pRVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: RwRaster * pRaster@[???] */
                    /* Begin: inline void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA
                       * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
                       Unresolved local var: float fScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???] */
  maVertices[0].x = Rectangle->left;
  pRVar1 = this->mpTexture->raster;
  maVertices[0].y = Rectangle->bottom;
  maVertices[0].z = NearScreenZ;
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = Rectangle->right;
  maVertices[1].y = Rectangle->bottom;
  maVertices[1].z = NearScreenZ;
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = Rectangle->left;
  maVertices[2].y = Rectangle->top;
  maVertices[2].z = NearScreenZ;
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].x = Rectangle->right;
  maVertices[3].y = Rectangle->top;
  maVertices[3].z = NearScreenZ;
  maVertices[3].rhw = RecipNearClip;
  maVertices[3].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[3].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[3].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[3].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  fVar2 = (float)pRVar1->width;
  fVar4 = (float)pRVar1->height;
  fVar3 = 1.0 / (fVar2 + fVar2);
  fVar2 = 1.0 / (fVar4 + fVar4);
                    /* Begin: inline void OffsetTexCoordForBilinearFiltering(float xsize, float
                       ysize)
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
  maVertices[0].s = fVar3 + 0.0009765625;
  maVertices[0].t = fVar2 + 0.0009765625;
  maVertices[1].s = fVar3 + 1.0009766;
  maVertices[2].t = fVar2 + 1.0009766;
  maVertices[1].t = maVertices[0].t;
  maVertices[2].s = maVertices[0].s;
  maVertices[3].t = maVertices[2].t;
  maVertices[3].s = maVertices[1].s;
                    /* Begin: inline void SetRenderState(CSprite2d * this) */
  if (this->mpTexture == (RwTexture *)0x0) {
    pRVar1 = (RwRaster *)0x0;
  }
  else {
    pRVar1 = this->mpTexture->raster;
  }
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,pRVar1);
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eda4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 1 | `0x7eda4c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7eda58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 3 | `0x7eda58` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7eda60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 5 | `0x7eda60` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7eda70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7eda70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7eda7c` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 9 | `0x7eda7c` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 10 | `0x7eda88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 11 | `0x7eda88` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7eda88` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7eda88` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7eda88` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7eda88` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x7eda9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7eda9c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7eda9c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7eda9c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7eda9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7eda9c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x7edaa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x7edaa8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7edaa8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7edaa8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7edaa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003da, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7edaa8` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x7edab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7edab0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7edab0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7edab0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7edab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7edab0` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7edab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x7edab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7edac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x7edac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7edac4` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 39 | `0x7edac4` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 40 | `0x7edad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 41 | `0x7edad4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7edad4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7edad4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7edad4` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7edad4` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7edae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x7edae4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7edae4` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7edae4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7edae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7edae4` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x7edaec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x7edaec` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7edaec` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7edaec` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7edaec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fa, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7edaec` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x7edaf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x7edaf4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7edaf4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7edaf4` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7edaf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000402, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7edaf4` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7edafc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 65 | `0x7edafc` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7edb04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x7edb04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7edb0c` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 69 | `0x7edb0c` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 70 | `0x7edb18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8)` | Load value from memory address |
| 71 | `0x7edb18` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7edb18` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7edb18` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7edb18` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7edb18` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x7edb28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x7edb28` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7edb28` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7edb28` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7edb28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000412, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7edb28` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x7edb30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x7edb30` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7edb30` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7edb30` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7edb30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7edb30` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x7edb38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x7edb38` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7edb38` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7edb38` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7edb38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000422, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7edb38` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x7edb40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x7edb40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7edb48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x7edb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7edb4c` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 99 | `0x7edb4c` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 100 | `0x7edb5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8)` | Load value from memory address |
| 101 | `0x7edb5c` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7edb5c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7edb5c` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7edb5c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7edb5c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x7edb70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x7edb70` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7edb70` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7edb70` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7edb70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000432, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7edb70` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x7edb78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x7edb78` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7edb78` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7edb78` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7edb78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7edb78` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x7edb80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x7edb80` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7edb80` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7edb80` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7edb80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000442, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7edb80` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x7edb88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 125 | `0x7edb88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x7edb88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7edb88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7edb8c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 129 | `0x7edb90` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 130 | `0x7edb94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 131 | `0x7edb98` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 132 | `0x7edb9c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 133 | `0x7edba0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 134 | `0x7edba4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3a800000, 4)` | Floating-point addition |
| 135 | `0x7edba8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3a800000, 4)` | Floating-point addition |
| 136 | `0x7edbac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f802000, 4)` | Floating-point addition |
| 137 | `0x7edbb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f802000, 4)` | Floating-point addition |
| 138 | `0x7edbb4` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 139 | `0x7edbb4` | **COPY** | `(ram, 0xe2079c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 140 | `0x7edbb4` | **COPY** | `(ram, 0xe20798, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 141 | `0x7edbb8` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 142 | `0x7edbb8` | **COPY** | `(ram, 0xe207b8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 143 | `0x7edbb8` | **COPY** | `(ram, 0xe207b4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 144 | `0x7edbbc` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 145 | `0x7edbbc` | **COPY** | `(ram, 0xe207d4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 146 | `0x7edbbc` | **COPY** | `(ram, 0xe207d0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 147 | `0x7edbc0` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 148 | `0x7edbc0` | **COPY** | `(ram, 0xe207f0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 149 | `0x7edbc0` | **COPY** | `(ram, 0xe207ec, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 150 | `0x7edbc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 151 | `0x7edbc4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7edbc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 153 | `0x7edbc8` | **CBRANCH** | `` | `(ram, 0x7edbd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7edbcc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 155 | `0x7edbcc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7edbd4` | **BRANCH** | `` | `(ram, 0x7edbe0, 1)` | Unconditional jump to target address |
| 157 | `0x7edbdc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x7edbe0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 159 | `0x7edbe0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7edbe0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7edbf8` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000032, 8), (const,...` | Direct function call |
| 199 | `0x7edbf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7edbf8` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 202 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7edbf8` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 204 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7edbf8` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 206 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7edbf8` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 208 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7edbf8` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 210 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7edbf8` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 212 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7edbf8` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 214 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7edbf8` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 216 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7edbf8` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 218 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7edbf8` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 220 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7edbf8` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 222 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7edbf8` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 224 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7edbf8` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 226 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7edbf8` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 228 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7edbf8` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 230 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7edbf8` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 232 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7edbf8` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 234 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7edbf8` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 236 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7edbf8` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 238 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7edbf8` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 240 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7edbf8` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 242 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7edbf8` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 244 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7edbf8` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 246 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7edbf8` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 248 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7edbf8` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 250 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7edbf8` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 252 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7edbf8` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 254 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7edbf8` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 256 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7edbf8` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 258 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7edbf8` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 260 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7edbf8` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 262 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7edbf8` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 264 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7edbf8` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 266 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7edbf8` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 268 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7edbf8` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 270 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7edbf8` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 272 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7edbf8` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 274 | `0x7edbf8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7edbf8` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 276 | `0x7edbf8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rectangle | (register, 0x4008, 8) | ? | — | 675 | 704 | 29 |
| rgba | (register, 0x4010, 8) | ? | — | 678 | 710 | 32 |
| fVar3 | (register, 0x5020, 4) | ? | — | 266 | 286 | 20 |
| fVar2 | (register, 0x5000, 4) | ? | — | 271 | 291 | 20 |
| fVar2 | (register, 0x5020, 4) | ? | — | 246 | 256 | 10 |
| fVar4 | (register, 0x5040, 4) | ? | — | 251 | 261 | 10 |
| this | (register, 0x4000, 8) | ? | — | 674 | 712 | 38 |
| pRVar1 | (register, 0x4008, 8) | ? | — | 321 | 374 | 53 |
| pRVar1 | (register, 0x4008, 8) | ? | — | 317 | 374 | 57 |
| pRVar1 | (register, 0x4008, 8) | ? | — | 337 | 374 | 37 |
| pRVar1 | (register, 0x4048, 8) | ? | — | 22 | 743 | 721 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rectangle | CRect * | 1 |
| rgba | CRGBA * | 1 |
| this | CSprite2d * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4008, 8) | 0x7edbe0 | CALL@0x7edbe0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 47

## Decompiler AST

Nodes: 559 | Edges: 558

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eda38 | — |
| block_1 | BlockNode | B1 | 0x7edbd8 | — |
| block_2 | BlockNode | B2 | 0x7edbcc | — |
| block_3 | BlockNode | B3 | 0x7edbe0 | — |
| stmt_0 | StmtNode | load | 0x7eda4c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eda4c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7eda58 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eda58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7eda60 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eda60 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7eda70 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eda70 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eda7c | 8 |
| expr_17 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eda7c | 9 |
| expr_19 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7eda88 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eda88 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eda88 | 12 |
| expr_25 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eda88 | 13 |
| expr_27 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eda88 | 14 |
| expr_29 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7eda88 | 15 |
| expr_31 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000026a, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7eda9c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eda9c | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eda9c | 18 |
| expr_37 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eda9c | 19 |
| expr_39 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eda9c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d2, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7eda9c | 21 |
| expr_43 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x10000272, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | load | 0x7edaa8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7edaa8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7edaa8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7edaa8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7edaa8 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003da, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7edaa8 | 27 |
| expr_55 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000282, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x7edab0 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7edab0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000082, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7edab0 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7edab0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7edab0 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e2, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7edab0 | 33 |
| expr_67 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x10000292, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x7edab8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7edab8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7edac0 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7edac0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7edac4 | 38 |
| expr_77 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7edac4 | 39 |
| expr_79 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7edad4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7edad4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7edad4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7edad4 | 43 |
| expr_87 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7edad4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7edad4 | 45 |
| expr_91 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100002a2, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x7edae4 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7edae4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7edae4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7edae4 | 49 |
| expr_99 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7edae4 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f2, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7edae4 | 51 |
| expr_103 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x7edaec | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7edaec | 53 |
| expr_107 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7edaec | 54 |
| expr_109 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7edaec | 55 |
| expr_111 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7edaec | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fa, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7edaec | 57 |
| expr_115 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100002ba, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | load | 0x7edaf4 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7edaf4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7edaf4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7edaf4 | 61 |
| expr_123 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7edaf4 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000402, 8), (const, 0x3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7edaf4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100002ca, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x7edafc | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7edafc | 65 |
| expr_131 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7edb04 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7edb04 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7edb0c | 68 |
| expr_137 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7edb0c | 69 |
| expr_139 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_140 | StmtNode | load | 0x7edb18 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000038a, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7edb18 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7edb18 | 72 |
| expr_145 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7edb18 | 73 |
| expr_147 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7edb18 | 74 |
| expr_149 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7edb18 | 75 |
| expr_151 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100002da, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | load | 0x7edb28 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7edb28 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7edb28 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7edb28 | 79 |
| expr_159 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7edb28 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000412, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7edb28 | 81 |
| expr_163 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002e2, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | load | 0x7edb30 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7edb30 | 83 |
| expr_167 | ExprNode | (unique, 0x10000102, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7edb30 | 84 |
| expr_169 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7edb30 | 85 |
| expr_171 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7edb30 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041a, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7edb30 | 87 |
| expr_175 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100002f2, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | load | 0x7edb38 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7edb38 | 89 |
| expr_179 | ExprNode | (unique, 0x10000112, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7edb38 | 90 |
| expr_181 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7edb38 | 91 |
| expr_183 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7edb38 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000422, 8), (const, 0x3, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7edb38 | 93 |
| expr_187 | ExprNode | (unique, 0x10000422, 8) (unique, 0x10000302, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x7edb40 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7edb40 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x7edb48 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7edb48 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7edb4c | 98 |
| expr_197 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7edb4c | 99 |
| expr_199 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_200 | StmtNode | load | 0x7edb5c | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003aa, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7edb5c | 101 |
| expr_203 | ExprNode | (unique, 0x10000132, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7edb5c | 102 |
| expr_205 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7edb5c | 103 |
| expr_207 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7edb5c | 104 |
| expr_209 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7edb5c | 105 |
| expr_211 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000312, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | load | 0x7edb70 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7edb70 | 107 |
| expr_215 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7edb70 | 108 |
| expr_217 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7edb70 | 109 |
| expr_219 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7edb70 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000432, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7edb70 | 111 |
| expr_223 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000031a, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | load | 0x7edb78 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7edb78 | 113 |
| expr_227 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7edb78 | 114 |
| expr_229 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7edb78 | 115 |
| expr_231 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7edb78 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000043a, 8), (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7edb78 | 117 |
| expr_235 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x1000032a, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x7edb80 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7edb80 | 119 |
| expr_239 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7edb80 | 120 |
| expr_241 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7edb80 | 121 |
| expr_243 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7edb80 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000442, 8), (const, 0x3, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7edb80 | 123 |
| expr_247 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000033a, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | load | 0x7edb88 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_250 | StmtNode | load | 0x7edb88 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7edb88 | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7edb88 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x1c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7edb8c | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7edb90 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7edb94 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7edb98 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7edb9c | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7edba0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7edba4 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x3a800000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7edba8 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3a800000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7edbac | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f802000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7edbb0 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f802000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7edbb4 | 138 |
| expr_277 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7edbb4 | 139 |
| expr_279 | ExprNode | (ram, 0xe2079c, 4) (register, 0x5060, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7edbb4 | 140 |
| expr_281 | ExprNode | (ram, 0xe20798, 4) (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7edbb8 | 141 |
| expr_283 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7edbb8 | 142 |
| expr_285 | ExprNode | (ram, 0xe207b8, 4) (register, 0x5060, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7edbb8 | 143 |
| expr_287 | ExprNode | (ram, 0xe207b4, 4) (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7edbbc | 144 |
| expr_289 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7edbbc | 145 |
| expr_291 | ExprNode | (ram, 0xe207d4, 4) (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7edbbc | 146 |
| expr_293 | ExprNode | (ram, 0xe207d0, 4) (register, 0x5040, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7edbc0 | 147 |
| expr_295 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7edbc0 | 148 |
| expr_297 | ExprNode | (ram, 0xe207f0, 4) (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7edbc0 | 149 |
| expr_299 | ExprNode | (ram, 0xe207ec, 4) (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | load | 0x7edbc4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7edbc4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7edbc8 | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x7edbc8 | 153 |
| expr_307 | ExprNode | None (ram, 0x7edbd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | load | 0x7edbcc | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7edbcc | 155 |
| expr_311 | ExprNode | (unique, 0x10000172, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x7edbd4 | 156 |
| expr_313 | ExprNode | None (ram, 0x7edbe0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7edbdc | 157 |
| expr_315 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | call | 0x7edbe0 | 158 |
| expr_317 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7edbe0 | 159 |
| expr_319 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7edbe0 | 160 |
| expr_321 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4), (const, 0x141, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7edbe0 | 161 |
| expr_323 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4), (const, 0x141, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7edbe0 | 162 |
| expr_325 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0x141, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7edbe0 | 163 |
| expr_327 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0x141, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7edbe0 | 164 |
| expr_329 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7edbe0 | 165 |
| expr_331 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7edbe0 | 166 |
| expr_333 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7edbe0 | 167 |
| expr_335 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7edbe0 | 168 |
| expr_337 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0x141, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7edbe0 | 169 |
| expr_339 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4), (const, 0x141, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7edbe0 | 170 |
| expr_341 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4), (const, 0x141, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7edbe0 | 171 |
| expr_343 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0x141, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7edbe0 | 172 |
| expr_345 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0x141, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7edbe0 | 173 |
| expr_347 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7edbe0 | 174 |
| expr_349 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7edbe0 | 175 |
| expr_351 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7edbe0 | 176 |
| expr_353 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7edbe0 | 177 |
| expr_355 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0x141, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7edbe0 | 178 |
| expr_357 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4), (const, 0x141, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7edbe0 | 179 |
| expr_359 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4), (const, 0x141, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7edbe0 | 180 |
| expr_361 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0x141, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7edbe0 | 181 |
| expr_363 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0x141, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7edbe0 | 182 |
| expr_365 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7edbe0 | 183 |
| expr_367 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7edbe0 | 184 |
| expr_369 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7edbe0 | 185 |
| expr_371 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7edbe0 | 186 |
| expr_373 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0x141, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7edbe0 | 187 |
| expr_375 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4), (const, 0x141, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7edbe0 | 188 |
| expr_377 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4), (const, 0x141, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7edbe0 | 189 |
| expr_379 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0x141, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7edbe0 | 190 |
| expr_381 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0x141, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7edbe0 | 191 |
| expr_383 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7edbe0 | 192 |
| expr_385 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7edbe0 | 193 |
| expr_387 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7edbe0 | 194 |
| expr_389 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1), (const, 0x141, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7edbe0 | 195 |
| expr_391 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0x141, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7edbe0 | 196 |
| expr_393 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x141, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7edbe0 | 197 |
| expr_395 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x141, 4) | — | — |
| stmt_396 | StmtNode | call | 0x7edbf8 | 198 |
| expr_397 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000032, 8), (const, 0x... | — | — |
| stmt_398 | StmtNode | return | 0x7edbf8 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7edbf8 | 200 |
| expr_401 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0x14e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7edbf8 | 201 |
| expr_403 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7edbf8 | 202 |
| expr_405 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0x14e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7edbf8 | 203 |
| expr_407 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7edbf8 | 204 |
| expr_409 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0x14e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7edbf8 | 205 |
| expr_411 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7edbf8 | 206 |
| expr_413 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0x14e, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7edbf8 | 207 |
| expr_415 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7edbf8 | 208 |
| expr_417 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0x14e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7edbf8 | 209 |
| expr_419 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7edbf8 | 210 |
| expr_421 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0x14e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7edbf8 | 211 |
| expr_423 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7edbf8 | 212 |
| expr_425 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0x14e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7edbf8 | 213 |
| expr_427 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7edbf8 | 214 |
| expr_429 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0x14e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7edbf8 | 215 |
| expr_431 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7edbf8 | 216 |
| expr_433 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0x14e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7edbf8 | 217 |
| expr_435 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7edbf8 | 218 |
| expr_437 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0x14e, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7edbf8 | 219 |
| expr_439 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7edbf8 | 220 |
| expr_441 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0x14e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7edbf8 | 221 |
| expr_443 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7edbf8 | 222 |
| expr_445 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0x14e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7edbf8 | 223 |
| expr_447 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7edbf8 | 224 |
| expr_449 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0x14e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7edbf8 | 225 |
| expr_451 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7edbf8 | 226 |
| expr_453 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0x14e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7edbf8 | 227 |
| expr_455 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7edbf8 | 228 |
| expr_457 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0x14e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7edbf8 | 229 |
| expr_459 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7edbf8 | 230 |
| expr_461 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0x14e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7edbf8 | 231 |
| expr_463 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7edbf8 | 232 |
| expr_465 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0x14e, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7edbf8 | 233 |
| expr_467 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7edbf8 | 234 |
| expr_469 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0x14e, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7edbf8 | 235 |
| expr_471 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7edbf8 | 236 |
| expr_473 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0x14e, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7edbf8 | 237 |
| expr_475 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7edbf8 | 238 |
| expr_477 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0x14e, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7edbf8 | 239 |
| expr_479 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7edbf8 | 240 |
| expr_481 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0x14e, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7edbf8 | 241 |
| expr_483 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7edbf8 | 242 |
| expr_485 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0x14e, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7edbf8 | 243 |
| expr_487 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7edbf8 | 244 |
| expr_489 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0x14e, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7edbf8 | 245 |
| expr_491 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1) | — | — |
| stmt_492 | StmtNode | assignment | 0x7edbf8 | 246 |
| expr_493 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0x14e, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7edbf8 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eda4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 1 | 0x7eda4c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7eda58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 3 | 0x7eda58 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7eda60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 5 | 0x7eda60 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7eda70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7eda70 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 8 | 0x7eda7c | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 9 | 0x7eda7c | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 10 | 0x7eda88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 11 | 0x7eda88 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7eda88 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7eda88 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7eda88 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7eda88 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 4)) | (unique, 0x100003ca, 8) | (unique, 0x1000026a, 8), (const, 0x0, 4) | inferred |
| 16 | 0x7eda9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7eda9c | (unique, 0x10000062, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7eda9c | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7eda9c | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7eda9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d2, 8), (const, 0x1, 8) | inferred |
| 21 | 0x7eda9c | (unique, 0x100003d2, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 4)) | (unique, 0x100003d2, 8) | (unique, 0x10000272, 8), (const, 0x0, 4) | inferred |
| 22 | 0x7edaa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x7edaa8 | (unique, 0x10000072, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7edaa8 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7edaa8 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7edaa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003da, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7edaa8 | (unique, 0x100003da, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 4)) | (unique, 0x100003da, 8) | (unique, 0x10000282, 8), (const, 0x0, 4) | inferred |
| 28 | 0x7edab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7edab0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7edab0 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7edab0 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7edab0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e2, 8), (const, 0x3, 8) | inferred |
| 33 | 0x7edab0 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 4)) | (unique, 0x100003e2, 8) | (unique, 0x10000292, 8), (const, 0x0, 4) | inferred |
| 34 | 0x7edab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x7edab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7edac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x7edac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 38 | 0x7edac4 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 39 | 0x7edac4 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 40 | 0x7edad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 41 | 0x7edad4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7edad4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7edad4 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7edad4 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7edad4 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 4)) | (unique, 0x100003ea, 8) | (unique, 0x100002a2, 8), (const, 0x0, 4) | inferred |
| 46 | 0x7edae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x7edae4 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7edae4 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7edae4 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7edae4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f2, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7edae4 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 4)) | (unique, 0x100003f2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 4) | inferred |
| 52 | 0x7edaec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x7edaec | (unique, 0x100000ba, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7edaec | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7edaec | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7edaec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fa, 8), (const, 0x2, 8) | inferred |
| 57 | 0x7edaec | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 4)) | (unique, 0x100003fa, 8) | (unique, 0x100002ba, 8), (const, 0x0, 4) | inferred |
| 58 | 0x7edaf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x7edaf4 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7edaf4 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7edaf4 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7edaf4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000402, 8), (const, 0x3, 8) | inferred |
| 63 | 0x7edaf4 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 4)) | (unique, 0x10000402, 8) | (unique, 0x100002ca, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7edafc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 65 | 0x7edafc | (unique, 0x100000da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7edb04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x7edb04 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7edb0c | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 69 | 0x7edb0c | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 70 | 0x7edb18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000038a, 8) | exact |
| 71 | 0x7edb18 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7edb18 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7edb18 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7edb18 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7edb18 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 4)) | (unique, 0x1000040a, 8) | (unique, 0x100002da, 8), (const, 0x0, 4) | inferred |
| 76 | 0x7edb28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x7edb28 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7edb28 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7edb28 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7edb28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000412, 8), (const, 0x1, 8) | inferred |
| 81 | 0x7edb28 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 4)) | (unique, 0x10000412, 8) | (unique, 0x100002e2, 8), (const, 0x0, 4) | inferred |
| 82 | 0x7edb30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x7edb30 | (unique, 0x10000102, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7edb30 | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7edb30 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7edb30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041a, 8), (const, 0x2, 8) | inferred |
| 87 | 0x7edb30 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 4)) | (unique, 0x1000041a, 8) | (unique, 0x100002f2, 8), (const, 0x0, 4) | inferred |
| 88 | 0x7edb38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x7edb38 | (unique, 0x10000112, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7edb38 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7edb38 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7edb38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000422, 8), (const, 0x3, 8) | inferred |
| 93 | 0x7edb38 | (unique, 0x10000422, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 4)) | (unique, 0x10000422, 8) | (unique, 0x10000302, 8), (const, 0x0, 4) | inferred |
| 94 | 0x7edb40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x7edb40 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 96 | 0x7edb48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x7edb48 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 98 | 0x7edb4c | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 99 | 0x7edb4c | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 100 | 0x7edb5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003aa, 8) | exact |
| 101 | 0x7edb5c | (unique, 0x10000132, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7edb5c | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7edb5c | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7edb5c | (unique, 0x100003aa, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7edb5c | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 4)) | (unique, 0x1000042a, 8) | (unique, 0x10000312, 8), (const, 0x0, 4) | inferred |
| 106 | 0x7edb70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x7edb70 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7edb70 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7edb70 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7edb70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000432, 8), (const, 0x1, 8) | inferred |
| 111 | 0x7edb70 | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 4)) | (unique, 0x10000432, 8) | (unique, 0x1000031a, 8), (const, 0x0, 4) | inferred |
| 112 | 0x7edb78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x7edb78 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7edb78 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7edb78 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7edb78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043a, 8), (const, 0x2, 8) | inferred |
| 117 | 0x7edb78 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 4)) | (unique, 0x1000043a, 8) | (unique, 0x1000032a, 8), (const, 0x0, 4) | inferred |
| 118 | 0x7edb80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x7edb80 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7edb80 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7edb80 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7edb80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000442, 8), (const, 0x3, 8) | inferred |
| 123 | 0x7edb80 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 4)) | (unique, 0x10000442, 8) | (unique, 0x1000033a, 8), (const, 0x0, 4) | inferred |
| 124 | 0x7edb88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 125 | 0x7edb88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x7edb88 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 127 | 0x7edb88 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x1c, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x1c, 8) | inferred |
| 128 | 0x7edb8c | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 129 | 0x7edb90 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 130 | 0x7edb94 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x7edb98 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 132 | 0x7edb9c | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x7edba0 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 134 | 0x7edba4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0x3a800000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3a800000, 4) | inferred |
| 135 | 0x7edba8 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0x3a800000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3a800000, 4) | inferred |
| 136 | 0x7edbac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f802000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f802000, 4) | inferred |
| 137 | 0x7edbb0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f802000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f802000, 4) | inferred |
| 138 | 0x7edbb4 | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 139 | 0x7edbb4 | (ram, 0xe2079c, 4) = copy((register, 0x5060, 4)) | (ram, 0xe2079c, 4) | (register, 0x5060, 4) | inferred |
| 140 | 0x7edbb4 | (ram, 0xe20798, 4) = copy((register, 0x5040, 4)) | (ram, 0xe20798, 4) | (register, 0x5040, 4) | inferred |
| 141 | 0x7edbb8 | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 142 | 0x7edbb8 | (ram, 0xe207b8, 4) = copy((register, 0x5060, 4)) | (ram, 0xe207b8, 4) | (register, 0x5060, 4) | inferred |
| 143 | 0x7edbb8 | (ram, 0xe207b4, 4) = copy((register, 0x5020, 4)) | (ram, 0xe207b4, 4) | (register, 0x5020, 4) | inferred |
| 144 | 0x7edbbc | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 145 | 0x7edbbc | (ram, 0xe207d4, 4) = copy((register, 0x5000, 4)) | (ram, 0xe207d4, 4) | (register, 0x5000, 4) | inferred |
| 146 | 0x7edbbc | (ram, 0xe207d0, 4) = copy((register, 0x5040, 4)) | (ram, 0xe207d0, 4) | (register, 0x5040, 4) | inferred |
| 147 | 0x7edbc0 | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 148 | 0x7edbc0 | (ram, 0xe207f0, 4) = copy((register, 0x5000, 4)) | (ram, 0xe207f0, 4) | (register, 0x5000, 4) | inferred |
| 149 | 0x7edbc0 | (ram, 0xe207ec, 4) = copy((register, 0x5020, 4)) | (ram, 0xe207ec, 4) | (register, 0x5020, 4) | inferred |
| 150 | 0x7edbc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 151 | 0x7edbc4 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7edbc8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7edbc8 | if ((unique, 0x31600, 1)) goto (ram, 0x7edbd8, 1) |  | (ram, 0x7edbd8, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x7edbcc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 155 | 0x7edbcc | (unique, 0x10000172, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7edbd4 | branch((ram, 0x7edbe0, 1)) |  | (ram, 0x7edbe0, 1) | inferred |
| 157 | 0x7edbdc | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x7edbe0 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 159 | 0x7edbe0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 160 | 0x7edbe0 | (ram, 0xe20784, 4) = indirect((unique, 0x48f00, 4), (const, 0x141, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4), (const, 0x141, 4) | inferred |
| 161 | 0x7edbe0 | (ram, 0xe20788, 4) = indirect((unique, 0x48f00, 4), (const, 0x141, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4), (const, 0x141, 4) | inferred |
| 162 | 0x7edbe0 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x141, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x141, 4) | inferred |
| 163 | 0x7edbe0 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x141, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x141, 4) | inferred |
| 164 | 0x7edbe0 | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 165 | 0x7edbe0 | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 166 | 0x7edbe0 | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 167 | 0x7edbe0 | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 168 | 0x7edbe0 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x141, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x141, 4) | inferred |
| 169 | 0x7edbe0 | (ram, 0xe207a0, 4) = indirect((unique, 0x48f00, 4), (const, 0x141, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4), (const, 0x141, 4) | inferred |
| 170 | 0x7edbe0 | (ram, 0xe207a4, 4) = indirect((unique, 0x48f00, 4), (const, 0x141, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4), (const, 0x141, 4) | inferred |
| 171 | 0x7edbe0 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x141, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x141, 4) | inferred |
| 172 | 0x7edbe0 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x141, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x141, 4) | inferred |
| 173 | 0x7edbe0 | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 174 | 0x7edbe0 | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 175 | 0x7edbe0 | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 176 | 0x7edbe0 | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 177 | 0x7edbe0 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0x141, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0x141, 4) | inferred |
| 178 | 0x7edbe0 | (ram, 0xe207bc, 4) = indirect((unique, 0x48f00, 4), (const, 0x141, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4), (const, 0x141, 4) | inferred |
| 179 | 0x7edbe0 | (ram, 0xe207c0, 4) = indirect((unique, 0x48f00, 4), (const, 0x141, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4), (const, 0x141, 4) | inferred |
| 180 | 0x7edbe0 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x141, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x141, 4) | inferred |
| 181 | 0x7edbe0 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x141, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x141, 4) | inferred |
| 182 | 0x7edbe0 | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 183 | 0x7edbe0 | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 184 | 0x7edbe0 | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 185 | 0x7edbe0 | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 186 | 0x7edbe0 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0x141, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0x141, 4) | inferred |
| 187 | 0x7edbe0 | (ram, 0xe207d8, 4) = indirect((unique, 0x48f00, 4), (const, 0x141, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4), (const, 0x141, 4) | inferred |
| 188 | 0x7edbe0 | (ram, 0xe207dc, 4) = indirect((unique, 0x48f00, 4), (const, 0x141, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4), (const, 0x141, 4) | inferred |
| 189 | 0x7edbe0 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0x141, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0x141, 4) | inferred |
| 190 | 0x7edbe0 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0x141, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0x141, 4) | inferred |
| 191 | 0x7edbe0 | (ram, 0xe207e8, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 192 | 0x7edbe0 | (ram, 0xe207e9, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 193 | 0x7edbe0 | (ram, 0xe207ea, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 194 | 0x7edbe0 | (ram, 0xe207eb, 1) = indirect((unique, 0x4a100, 1), (const, 0x141, 4)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1), (const, 0x141, 4) | inferred |
| 195 | 0x7edbe0 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0x141, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0x141, 4) | inferred |
| 196 | 0x7edbe0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x141, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x141, 4) | inferred |
| 197 | 0x7edbe0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x141, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x141, 4) | inferred |
| 198 | 0x7edbf8 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000032, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000032, 8), (cons... | inferred |
| 199 | 0x7edbf8 | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x7edbf8 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0x14e, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0x14e, 4) | inferred |
| 201 | 0x7edbf8 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 202 | 0x7edbf8 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0x14e, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0x14e, 4) | inferred |
| 203 | 0x7edbf8 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 204 | 0x7edbf8 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x14e, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x14e, 4) | inferred |
| 205 | 0x7edbf8 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 206 | 0x7edbf8 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x14e, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x14e, 4) | inferred |
| 207 | 0x7edbf8 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 208 | 0x7edbf8 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0x14e, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0x14e, 4) | inferred |
| 209 | 0x7edbf8 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 210 | 0x7edbf8 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0x14e, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0x14e, 4) | inferred |
| 211 | 0x7edbf8 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 212 | 0x7edbf8 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0x14e, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0x14e, 4) | inferred |
| 213 | 0x7edbf8 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 214 | 0x7edbf8 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0x14e, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0x14e, 4) | inferred |
| 215 | 0x7edbf8 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 216 | 0x7edbf8 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x14e, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x14e, 4) | inferred |
| 217 | 0x7edbf8 | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 218 | 0x7edbf8 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0x14e, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0x14e, 4) | inferred |
| 219 | 0x7edbf8 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 220 | 0x7edbf8 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0x14e, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0x14e, 4) | inferred |
| 221 | 0x7edbf8 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 222 | 0x7edbf8 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x14e, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x14e, 4) | inferred |
| 223 | 0x7edbf8 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 224 | 0x7edbf8 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x14e, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x14e, 4) | inferred |
| 225 | 0x7edbf8 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 226 | 0x7edbf8 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0x14e, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0x14e, 4) | inferred |
| 227 | 0x7edbf8 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 228 | 0x7edbf8 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0x14e, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0x14e, 4) | inferred |
| 229 | 0x7edbf8 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 230 | 0x7edbf8 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0x14e, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0x14e, 4) | inferred |
| 231 | 0x7edbf8 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 232 | 0x7edbf8 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0x14e, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0x14e, 4) | inferred |
| 233 | 0x7edbf8 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 234 | 0x7edbf8 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0x14e, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0x14e, 4) | inferred |
| 235 | 0x7edbf8 | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 236 | 0x7edbf8 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0x14e, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0x14e, 4) | inferred |
| 237 | 0x7edbf8 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 238 | 0x7edbf8 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0x14e, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0x14e, 4) | inferred |
| 239 | 0x7edbf8 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 240 | 0x7edbf8 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x14e, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x14e, 4) | inferred |
| 241 | 0x7edbf8 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 242 | 0x7edbf8 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x14e, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x14e, 4) | inferred |
| 243 | 0x7edbf8 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 244 | 0x7edbf8 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0x14e, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0x14e, 4) | inferred |
| 245 | 0x7edbf8 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 246 | 0x7edbf8 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0x14e, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0x14e, 4) | inferred |
| 247 | 0x7edbf8 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 248 | 0x7edbf8 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0x14e, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0x14e, 4) | inferred |
| 249 | 0x7edbf8 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 250 | 0x7edbf8 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0x14e, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0x14e, 4) | inferred |
| 251 | 0x7edbf8 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 252 | 0x7edbf8 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0x14e, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0x14e, 4) | inferred |
| 253 | 0x7edbf8 | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 254 | 0x7edbf8 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0x14e, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0x14e, 4) | inferred |
| 255 | 0x7edbf8 | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 256 | 0x7edbf8 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0x14e, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0x14e, 4) | inferred |
| 257 | 0x7edbf8 | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 258 | 0x7edbf8 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0x14e, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0x14e, 4) | inferred |
| 259 | 0x7edbf8 | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 260 | 0x7edbf8 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0x14e, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0x14e, 4) | inferred |
| 261 | 0x7edbf8 | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 262 | 0x7edbf8 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0x14e, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0x14e, 4) | inferred |
| 263 | 0x7edbf8 | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 264 | 0x7edbf8 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0x14e, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0x14e, 4) | inferred |
| 265 | 0x7edbf8 | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 266 | 0x7edbf8 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0x14e, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0x14e, 4) | inferred |
| 267 | 0x7edbf8 | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 268 | 0x7edbf8 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0x14e, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0x14e, 4) | inferred |
| 269 | 0x7edbf8 | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 270 | 0x7edbf8 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0x14e, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0x14e, 4) | inferred |
| 271 | 0x7edbf8 | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 272 | 0x7edbf8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x14e, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x14e, 4) | inferred |
| 273 | 0x7edbf8 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 274 | 0x7edbf8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x14e, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x14e, 4) | inferred |
| 275 | 0x7edbf8 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 276 | 0x7edbf8 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7eda38\n0x7edbc8"]
    BB1["Block 1\n0x7edbd8\n0x7edbdc"]
    BB2["Block 2\n0x7edbcc\n0x7edbd4"]
    BB3["Block 3\n0x7edbe0\n0x7edbf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eda38 | 0x7edbc8 | 0 | 2 |
| 1 | 0x7edbd8 | 0x7edbdc | 1 | 1 |
| 2 | 0x7edbcc | 0x7edbd4 | 1 | 1 |
| 3 | 0x7edbe0 | 0x7edbf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7eda38\n0x7edbcb"]
    BB1["Block 1\n0x7edbcc\n0x7edbd7"]
    BB2["Block 2\n0x7edbd8\n0x7edbdf"]
    BB3["Block 3\n0x7edbe0\n0x7edbfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7eda38 | 0x7edbcb | 101 |
| 1 | 0x7edbcc | 0x7edbd7 | 3 |
| 2 | 0x7edbd8 | 0x7edbdf | 2 |
| 3 | 0x7edbe0 | 0x7edbfb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rectangle | CRect * |
| parameter | rgba | CRGBA * |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawWithBilinearOffset["DrawWithBilinearOffset"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawWithBilinearOffset -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawWithBilinearOffset -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7edbe0` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7edbf8` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886eb8` | — | — | INDIRECTION | No | Yes |
| `0x90d050` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CSprite2d::DrawWithBilinearOffset | CSprite2d | WRITE | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

