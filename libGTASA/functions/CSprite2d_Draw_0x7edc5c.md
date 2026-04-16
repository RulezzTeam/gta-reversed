# Function: `Draw`

> **Qualified Name:** `CSprite2d::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7edc5c` |
| **Signature** | `void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x7edc5c` .. `0x7edda7` |

## Function Metadata

**Comment:**

sprite2d.cpp:393
DWARF DIE: 12a04f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7edc5c
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: float | float
 * TYPE: CRect * | CRect
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: RwRaster * | RwRaster
 * TYPE: CRGBA * | CRGBA
 */

/* sprite2d.cpp:393
   DWARF DIE: 12a04f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba, float tu1,
   float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4) */

void __thiscall
CSprite2d::Draw(CSprite2d *this,CRect *Rectangle,CRGBA *rgba,float tu1,float tv1,float tu2,float tv2
               ,float tu3,float tv3,float tu4,float tv4)

{
  RwRaster *value;
  
                    /* Begin: inline void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA
                       * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba, float tu1,
                       float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)
                       Unresolved local var: float fNearScreenZ@[???] */
  maVertices[0].x = Rectangle->left;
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
                    /* Begin: inline void SetRenderState(CSprite2d * this) */
  if (this->mpTexture == (RwTexture *)0x0) {
    value = (RwRaster *)0x0;
  }
  else {
    value = this->mpTexture->raster;
  }
  maVertices[0].s = tu1;
  maVertices[0].t = tv1;
  maVertices[1].s = tu2;
  maVertices[1].t = tv2;
  maVertices[2].s = tu3;
  maVertices[2].t = tv3;
  maVertices[3].s = tu4;
  maVertices[3].t = tv4;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value);
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7edc70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 1 | `0x7edc70` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7edc88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7edc88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7edc98` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 5 | `0x7edc98` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 6 | `0x7edc9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000313, 8)` | Load value from memory address |
| 7 | `0x7edc9c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7edc9c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7edc9c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7edc9c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7edc9c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7edca4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7edca4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7edca4` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7edca4` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7edca4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7edca4` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7edcac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7edcac` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7edcac` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7edcac` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7edcac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7edcac` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x7edcb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x7edcb4` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7edcb4` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7edcb4` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7edcb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7edcb4` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x7edcbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7edcbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7edcc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7edcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7edcc8` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 35 | `0x7edcc8` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 36 | `0x7edcd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 37 | `0x7edcd4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7edcd4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7edcd4` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7edcd4` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7edcd4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x7edcdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x7edcdc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7edcdc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7edcdc` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7edcdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003db, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7edcdc` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x10000273, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x7edce4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x7edce4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7edce4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7edce4` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7edce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7edce4` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7edcec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7edcec` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7edcec` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7edcec` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7edcec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003eb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7edcec` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7edcf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 61 | `0x7edcf4` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7edcfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7edcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7edd00` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 65 | `0x7edd00` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 66 | `0x7edd0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000353, 8)` | Load value from memory address |
| 67 | `0x7edd0c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7edd0c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7edd0c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7edd0c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7edd0c` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x7edd14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x7edd14` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7edd14` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7edd14` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7edd14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7edd14` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100002ab, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x7edd1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x7edd1c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7edd1c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7edd1c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7edd1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000403, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7edd1c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x7edd24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x7edd24` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7edd24` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7edd24` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7edd24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7edd24` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x7edd2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x7edd2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7edd34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x7edd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7edd38` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 95 | `0x7edd38` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 96 | `0x7edd44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000373, 8)` | Load value from memory address |
| 97 | `0x7edd44` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7edd44` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7edd44` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7edd44` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x10000413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7edd44` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x7edd4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x7edd4c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7edd4c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7edd4c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7edd4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7edd4c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x7edd54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x7edd54` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7edd54` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7edd54` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7edd54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000423, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7edd54` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x7edd5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x7edd5c` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7edd5c` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7edd5c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7edd5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7edd5c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x7edd64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000143, 8)` | Load value from memory address |
| 121 | `0x7edd64` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7edd68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x7edd68` | **CBRANCH** | `` | `(ram, 0x7edd78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7edd6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 125 | `0x7edd6c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7edd74` | **BRANCH** | `` | `(ram, 0x7edd80, 1)` | Unconditional jump to target address |
| 127 | `0x7edd7c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x7edd80` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 129 | `0x7edd80` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7edd80` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20798, 4)` | `(unique, 0x10000393, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7edd80` | **INDIRECT** | `(ram, 0xe2079c, 4)` | `(unique, 0x10000397, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207b4, 4)` | `(unique, 0x1000039b, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207b8, 4)` | `(unique, 0x1000039f, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207d0, 4)` | `(unique, 0x100003a3, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207d4, 4)` | `(unique, 0x100003a7, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207ec, 4)` | `(unique, 0x100003ab, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7edd80` | **INDIRECT** | `(ram, 0xe207f0, 4)` | `(unique, 0x100003af, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7edd80` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7edd80` | **COPY** | `(unique, 0x10000393, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 173 | `0x7edd80` | **COPY** | `(unique, 0x10000397, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 174 | `0x7edd80` | **COPY** | `(unique, 0x1000039b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 175 | `0x7edd80` | **COPY** | `(unique, 0x1000039f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 176 | `0x7edd80` | **COPY** | `(unique, 0x100003a3, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 177 | `0x7edd80` | **COPY** | `(unique, 0x100003a7, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 178 | `0x7edd80` | **COPY** | `(unique, 0x100003ab, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 179 | `0x7edd80` | **COPY** | `(unique, 0x100003af, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 180 | `0x7edd94` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000001b, 8), (const,...` | Direct function call |
| 181 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7edd94` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20798, 4)` | `(ram, 0xe20798, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7edd94` | **INDIRECT** | `(ram, 0xe2079c, 4)` | `(ram, 0xe2079c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207ec, 4)` | `(ram, 0xe207ec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7edd94` | **INDIRECT** | `(ram, 0xe207f0, 4)` | `(ram, 0xe207f0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7edd94` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7edd94` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7edda4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 225 | `0x7edda4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 226 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7edda4` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 228 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7edda4` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 230 | `0x7edda4` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7edda4` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 232 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7edda4` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 234 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7edda4` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 236 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7edda4` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 238 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7edda4` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 240 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7edda4` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 242 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20798, 4)` | `(ram, 0xe20798, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7edda4` | **COPY** | `(ram, 0xe20798, 4)` | `(ram, 0xe20798, 4)` | Direct copy/assignment of a value |
| 244 | `0x7edda4` | **INDIRECT** | `(ram, 0xe2079c, 4)` | `(ram, 0xe2079c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7edda4` | **COPY** | `(ram, 0xe2079c, 4)` | `(ram, 0xe2079c, 4)` | Direct copy/assignment of a value |
| 246 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7edda4` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 248 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7edda4` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 250 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7edda4` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 252 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7edda4` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 254 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7edda4` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 256 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7edda4` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 258 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7edda4` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 260 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7edda4` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 262 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7edda4` | **COPY** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4)` | Direct copy/assignment of a value |
| 264 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7edda4` | **COPY** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4)` | Direct copy/assignment of a value |
| 266 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7edda4` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 268 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7edda4` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 270 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7edda4` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 272 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7edda4` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 274 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7edda4` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 276 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7edda4` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 278 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7edda4` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 280 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7edda4` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 282 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7edda4` | **COPY** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4)` | Direct copy/assignment of a value |
| 284 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7edda4` | **COPY** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4)` | Direct copy/assignment of a value |
| 286 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7edda4` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 288 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7edda4` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 290 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7edda4` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 292 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7edda4` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 294 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7edda4` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 296 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7edda4` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 298 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7edda4` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 300 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7edda4` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 302 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207ec, 4)` | `(ram, 0xe207ec, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7edda4` | **COPY** | `(ram, 0xe207ec, 4)` | `(ram, 0xe207ec, 4)` | Direct copy/assignment of a value |
| 304 | `0x7edda4` | **INDIRECT** | `(ram, 0xe207f0, 4)` | `(ram, 0xe207f0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7edda4` | **COPY** | `(ram, 0xe207f0, 4)` | `(ram, 0xe207f0, 4)` | Direct copy/assignment of a value |
| 306 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7edda4` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 308 | `0x7edda4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7edda4` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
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
| tu4 | (register, 0x50c0, 4) | ? | — | 698 | 698 | 0 |
| tv3 | (register, 0x50a0, 4) | ? | — | 697 | 697 | 0 |
| tv4 | (register, 0x50e0, 4) | ? | — | 699 | 699 | 0 |
| Rectangle | (register, 0x4008, 8) | ? | — | 582 | 610 | 28 |
| this | (register, 0x4000, 8) | ? | — | 618 | 618 | 0 |
| tu1 | (register, 0x5000, 4) | ? | — | 692 | 692 | 0 |
| value | (register, 0x4008, 8) | ? | — | 207 | 273 | 66 |
| value | (register, 0x4008, 8) | ? | — | 203 | 273 | 70 |
| value | (register, 0x4008, 8) | ? | — | 227 | 273 | 46 |
| rgba | (register, 0x4010, 8) | ? | — | 584 | 616 | 32 |
| tu2 | (register, 0x5040, 4) | ? | — | 694 | 694 | 0 |
| tv1 | (register, 0x5020, 4) | ? | — | 693 | 693 | 0 |
| tu3 | (register, 0x5080, 4) | ? | — | 696 | 696 | 0 |
| tv2 | (register, 0x5060, 4) | ? | — | 695 | 695 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tu4 | float | 1 |
| tv3 | float | 1 |
| tv4 | float | 1 |
| Rectangle | CRect * | 1 |
| this | CSprite2d * | 1 |
| tu1 | float | 1 |
| rgba | CRGBA * | 1 |
| tu2 | float | 1 |
| tv1 | float | 1 |
| tu3 | float | 1 |
| tv2 | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| value | (register, 0x4008, 8) | 0x7edd80 | CALL@0x7edd80 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 625 | Edges: 624

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7edc5c | — |
| block_1 | BlockNode | B1 | 0x7edd78 | — |
| block_2 | BlockNode | B2 | 0x7edd6c | — |
| block_3 | BlockNode | B3 | 0x7edd80 | — |
| stmt_0 | StmtNode | load | 0x7edc70 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7edc70 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7edc88 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7edc88 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7edc98 | 4 |
| expr_9 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7edc98 | 5 |
| expr_11 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_12 | StmtNode | load | 0x7edc9c | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000313, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7edc9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7edc9c | 8 |
| expr_17 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7edc9c | 9 |
| expr_19 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7edc9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100003b3, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7edc9c | 11 |
| expr_23 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x10000233, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7edca4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7edca4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7edca4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7edca4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7edca4 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003bb, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7edca4 | 17 |
| expr_35 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x1000023b, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x7edcac | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7edcac | 19 |
| expr_39 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7edcac | 20 |
| expr_41 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7edcac | 21 |
| expr_43 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7edcac | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c3, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7edcac | 23 |
| expr_47 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000024b, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x7edcb4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7edcb4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7edcb4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7edcb4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7edcb4 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cb, 8), (const, 0x3, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7edcb4 | 29 |
| expr_59 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x1000025b, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | load | 0x7edcbc | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7edcbc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7edcc4 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7edcc4 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7edcc8 | 34 |
| expr_69 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7edcc8 | 35 |
| expr_71 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_72 | StmtNode | load | 0x7edcd4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7edcd4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7edcd4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7edcd4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7edcd4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7edcd4 | 41 |
| expr_83 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x1000026b, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | load | 0x7edcdc | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7edcdc | 43 |
| expr_87 | ExprNode | (unique, 0x10000083, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7edcdc | 44 |
| expr_89 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7edcdc | 45 |
| expr_91 | ExprNode | (unique, 0x10000273, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7edcdc | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003db, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7edcdc | 47 |
| expr_95 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000273, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7edce4 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7edce4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000093, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7edce4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7edce4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7edce4 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e3, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7edce4 | 53 |
| expr_107 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x10000283, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7edcec | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7edcec | 55 |
| expr_111 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7edcec | 56 |
| expr_113 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7edcec | 57 |
| expr_115 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7edcec | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003eb, 8), (const, 0x3, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7edcec | 59 |
| expr_119 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x10000293, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7edcf4 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7edcf4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7edcfc | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7edcfc | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7edd00 | 64 |
| expr_129 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7edd00 | 65 |
| expr_131 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7edd0c | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000353, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7edd0c | 67 |
| expr_135 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7edd0c | 68 |
| expr_137 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7edd0c | 69 |
| expr_139 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7edd0c | 70 |
| expr_141 | ExprNode | (unique, 0x10000353, 8) (unique, 0x100003f3, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7edd0c | 71 |
| expr_143 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100002a3, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7edd14 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7edd14 | 73 |
| expr_147 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7edd14 | 74 |
| expr_149 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7edd14 | 75 |
| expr_151 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7edd14 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fb, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7edd14 | 77 |
| expr_155 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100002ab, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x7edd1c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7edd1c | 79 |
| expr_159 | ExprNode | (unique, 0x100000db, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7edd1c | 80 |
| expr_161 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7edd1c | 81 |
| expr_163 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7edd1c | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000403, 8), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7edd1c | 83 |
| expr_167 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100002bb, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | load | 0x7edd24 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7edd24 | 85 |
| expr_171 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7edd24 | 86 |
| expr_173 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7edd24 | 87 |
| expr_175 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7edd24 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040b, 8), (const, 0x3, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7edd24 | 89 |
| expr_179 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100002cb, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7edd2c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7edd2c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7edd34 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7edd34 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7edd38 | 94 |
| expr_189 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7edd38 | 95 |
| expr_191 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_192 | StmtNode | load | 0x7edd44 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000373, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7edd44 | 97 |
| expr_195 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7edd44 | 98 |
| expr_197 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7edd44 | 99 |
| expr_199 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7edd44 | 100 |
| expr_201 | ExprNode | (unique, 0x10000373, 8) (unique, 0x10000413, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7edd44 | 101 |
| expr_203 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100002db, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | load | 0x7edd4c | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7edd4c | 103 |
| expr_207 | ExprNode | (unique, 0x10000113, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7edd4c | 104 |
| expr_209 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7edd4c | 105 |
| expr_211 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7edd4c | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041b, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7edd4c | 107 |
| expr_215 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x100002e3, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | load | 0x7edd54 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7edd54 | 109 |
| expr_219 | ExprNode | (unique, 0x10000123, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7edd54 | 110 |
| expr_221 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7edd54 | 111 |
| expr_223 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7edd54 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000423, 8), (const, 0x2, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7edd54 | 113 |
| expr_227 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100002f3, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | load | 0x7edd5c | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7edd5c | 115 |
| expr_231 | ExprNode | (unique, 0x10000133, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7edd5c | 116 |
| expr_233 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7edd5c | 117 |
| expr_235 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7edd5c | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000042b, 8), (const, 0x3, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7edd5c | 119 |
| expr_239 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000303, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7edd64 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000143, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7edd64 | 121 |
| expr_243 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7edd68 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x7edd68 | 123 |
| expr_247 | ExprNode | None (ram, 0x7edd78, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | load | 0x7edd6c | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7edd6c | 125 |
| expr_251 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x7edd74 | 126 |
| expr_253 | ExprNode | None (ram, 0x7edd80, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7edd7c | 127 |
| expr_255 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x7edd80 | 128 |
| expr_257 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7edd80 | 129 |
| expr_259 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7edd80 | 130 |
| expr_261 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7edd80 | 131 |
| expr_263 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7edd80 | 132 |
| expr_265 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xcf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7edd80 | 133 |
| expr_267 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xcf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7edd80 | 134 |
| expr_269 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7edd80 | 135 |
| expr_271 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7edd80 | 136 |
| expr_273 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7edd80 | 137 |
| expr_275 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7edd80 | 138 |
| expr_277 | ExprNode | (ram, 0xe20798, 4) (unique, 0x10000393, 4), (const, 0xcf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7edd80 | 139 |
| expr_279 | ExprNode | (ram, 0xe2079c, 4) (unique, 0x10000397, 4), (const, 0xcf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7edd80 | 140 |
| expr_281 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7edd80 | 141 |
| expr_283 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7edd80 | 142 |
| expr_285 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xcf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7edd80 | 143 |
| expr_287 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xcf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7edd80 | 144 |
| expr_289 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7edd80 | 145 |
| expr_291 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7edd80 | 146 |
| expr_293 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7edd80 | 147 |
| expr_295 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7edd80 | 148 |
| expr_297 | ExprNode | (ram, 0xe207b4, 4) (unique, 0x1000039b, 4), (const, 0xcf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7edd80 | 149 |
| expr_299 | ExprNode | (ram, 0xe207b8, 4) (unique, 0x1000039f, 4), (const, 0xcf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7edd80 | 150 |
| expr_301 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7edd80 | 151 |
| expr_303 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7edd80 | 152 |
| expr_305 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xcf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7edd80 | 153 |
| expr_307 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xcf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7edd80 | 154 |
| expr_309 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7edd80 | 155 |
| expr_311 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7edd80 | 156 |
| expr_313 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7edd80 | 157 |
| expr_315 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7edd80 | 158 |
| expr_317 | ExprNode | (ram, 0xe207d0, 4) (unique, 0x100003a3, 4), (const, 0xcf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7edd80 | 159 |
| expr_319 | ExprNode | (ram, 0xe207d4, 4) (unique, 0x100003a7, 4), (const, 0xcf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7edd80 | 160 |
| expr_321 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7edd80 | 161 |
| expr_323 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7edd80 | 162 |
| expr_325 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xcf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7edd80 | 163 |
| expr_327 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xcf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7edd80 | 164 |
| expr_329 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7edd80 | 165 |
| expr_331 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7edd80 | 166 |
| expr_333 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7edd80 | 167 |
| expr_335 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7edd80 | 168 |
| expr_337 | ExprNode | (ram, 0xe207ec, 4) (unique, 0x100003ab, 4), (const, 0xcf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7edd80 | 169 |
| expr_339 | ExprNode | (ram, 0xe207f0, 4) (unique, 0x100003af, 4), (const, 0xcf, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7edd80 | 170 |
| expr_341 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xcf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7edd80 | 171 |
| expr_343 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xcf, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7edd80 | 172 |
| expr_345 | ExprNode | (unique, 0x10000393, 4) (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7edd80 | 173 |
| expr_347 | ExprNode | (unique, 0x10000397, 4) (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7edd80 | 174 |
| expr_349 | ExprNode | (unique, 0x1000039b, 4) (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7edd80 | 175 |
| expr_351 | ExprNode | (unique, 0x1000039f, 4) (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7edd80 | 176 |
| expr_353 | ExprNode | (unique, 0x100003a3, 4) (register, 0x5080, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7edd80 | 177 |
| expr_355 | ExprNode | (unique, 0x100003a7, 4) (register, 0x50a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7edd80 | 178 |
| expr_357 | ExprNode | (unique, 0x100003ab, 4) (register, 0x50c0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7edd80 | 179 |
| expr_359 | ExprNode | (unique, 0x100003af, 4) (register, 0x50e0, 4) | — | — |
| stmt_360 | StmtNode | call | 0x7edd94 | 180 |
| expr_361 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000001b, 8), (const, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x7edd94 | 181 |
| expr_363 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xd6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7edd94 | 182 |
| expr_365 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xd6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7edd94 | 183 |
| expr_367 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xd6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7edd94 | 184 |
| expr_369 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xd6, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7edd94 | 185 |
| expr_371 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xd6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7edd94 | 186 |
| expr_373 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xd6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7edd94 | 187 |
| expr_375 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xd6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7edd94 | 188 |
| expr_377 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xd6, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7edd94 | 189 |
| expr_379 | ExprNode | (ram, 0xe20798, 4) (ram, 0xe20798, 4), (const, 0xd6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7edd94 | 190 |
| expr_381 | ExprNode | (ram, 0xe2079c, 4) (ram, 0xe2079c, 4), (const, 0xd6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7edd94 | 191 |
| expr_383 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xd6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7edd94 | 192 |
| expr_385 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xd6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7edd94 | 193 |
| expr_387 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xd6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7edd94 | 194 |
| expr_389 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xd6, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7edd94 | 195 |
| expr_391 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0xd6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7edd94 | 196 |
| expr_393 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0xd6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7edd94 | 197 |
| expr_395 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0xd6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7edd94 | 198 |
| expr_397 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0xd6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7edd94 | 199 |
| expr_399 | ExprNode | (ram, 0xe207b4, 4) (ram, 0xe207b4, 4), (const, 0xd6, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7edd94 | 200 |
| expr_401 | ExprNode | (ram, 0xe207b8, 4) (ram, 0xe207b8, 4), (const, 0xd6, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7edd94 | 201 |
| expr_403 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0xd6, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7edd94 | 202 |
| expr_405 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0xd6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7edd94 | 203 |
| expr_407 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xd6, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7edd94 | 204 |
| expr_409 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xd6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7edd94 | 205 |
| expr_411 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0xd6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7edd94 | 206 |
| expr_413 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0xd6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7edd94 | 207 |
| expr_415 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0xd6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7edd94 | 208 |
| expr_417 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0xd6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7edd94 | 209 |
| expr_419 | ExprNode | (ram, 0xe207d0, 4) (ram, 0xe207d0, 4), (const, 0xd6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7edd94 | 210 |
| expr_421 | ExprNode | (ram, 0xe207d4, 4) (ram, 0xe207d4, 4), (const, 0xd6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7edd94 | 211 |
| expr_423 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4), (const, 0xd6, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7edd94 | 212 |
| expr_425 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4), (const, 0xd6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7edd94 | 213 |
| expr_427 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xd6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7edd94 | 214 |
| expr_429 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xd6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7edd94 | 215 |
| expr_431 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1), (const, 0xd6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7edd94 | 216 |
| expr_433 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1), (const, 0xd6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7edd94 | 217 |
| expr_435 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1), (const, 0xd6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7edd94 | 218 |
| expr_437 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1), (const, 0xd6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7edd94 | 219 |
| expr_439 | ExprNode | (ram, 0xe207ec, 4) (ram, 0xe207ec, 4), (const, 0xd6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7edd94 | 220 |
| expr_441 | ExprNode | (ram, 0xe207f0, 4) (ram, 0xe207f0, 4), (const, 0xd6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7edd94 | 221 |
| expr_443 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xd6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7edd94 | 222 |
| expr_445 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xd6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7edd94 | 223 |
| expr_447 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xe20784, 8) | — | — |
| stmt_448 | StmtNode | call | 0x7edda4 | 224 |
| expr_449 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | return | 0x7edda4 | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7edda4 | 226 |
| expr_453 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xe0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7edda4 | 227 |
| expr_455 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7edda4 | 228 |
| expr_457 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xe0, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7edda4 | 229 |
| expr_459 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7edda4 | 230 |
| expr_461 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xe0, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7edda4 | 231 |
| expr_463 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7edda4 | 232 |
| expr_465 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xe0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7edda4 | 233 |
| expr_467 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7edda4 | 234 |
| expr_469 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xe0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7edda4 | 235 |
| expr_471 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x7edda4 | 236 |
| expr_473 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xe0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7edda4 | 237 |
| expr_475 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7edda4 | 238 |
| expr_477 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xe0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7edda4 | 239 |
| expr_479 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x7edda4 | 240 |
| expr_481 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xe0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7edda4 | 241 |
| expr_483 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x7edda4 | 242 |
| expr_485 | ExprNode | (ram, 0xe20798, 4) (ram, 0xe20798, 4), (const, 0xe0, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7edda4 | 243 |
| expr_487 | ExprNode | (ram, 0xe20798, 4) (ram, 0xe20798, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7edda4 | 244 |
| expr_489 | ExprNode | (ram, 0xe2079c, 4) (ram, 0xe2079c, 4), (const, 0xe0, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7edda4 | 245 |
| expr_491 | ExprNode | (ram, 0xe2079c, 4) (ram, 0xe2079c, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7edda4 | 246 |
| expr_493 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xe0, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7edda4 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7edc70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 1 | 0x7edc70 | (unique, 0x10000023, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7edc88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7edc88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 4 | 0x7edc98 | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 5 | 0x7edc98 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 6 | 0x7edc9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000313, 8) | exact |
| 7 | 0x7edc9c | (unique, 0x10000033, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7edc9c | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7edc9c | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7edc9c | (unique, 0x10000313, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7edc9c | (unique, 0x100003b3, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 4)) | (unique, 0x100003b3, 8) | (unique, 0x10000233, 8), (const, 0x0, 4) | inferred |
| 12 | 0x7edca4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7edca4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7edca4 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7edca4 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7edca4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bb, 8), (const, 0x1, 8) | inferred |
| 17 | 0x7edca4 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 4)) | (unique, 0x100003bb, 8) | (unique, 0x1000023b, 8), (const, 0x0, 4) | inferred |
| 18 | 0x7edcac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7edcac | (unique, 0x1000004b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7edcac | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7edcac | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7edcac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c3, 8), (const, 0x2, 8) | inferred |
| 23 | 0x7edcac | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 4)) | (unique, 0x100003c3, 8) | (unique, 0x1000024b, 8), (const, 0x0, 4) | inferred |
| 24 | 0x7edcb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x7edcb4 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7edcb4 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7edcb4 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7edcb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cb, 8), (const, 0x3, 8) | inferred |
| 29 | 0x7edcb4 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 4)) | (unique, 0x100003cb, 8) | (unique, 0x1000025b, 8), (const, 0x0, 4) | inferred |
| 30 | 0x7edcbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7edcbc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7edcc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7edcc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 34 | 0x7edcc8 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 35 | 0x7edcc8 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 36 | 0x7edcd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 37 | 0x7edcd4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7edcd4 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7edcd4 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7edcd4 | (unique, 0x10000333, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7edcd4 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 4)) | (unique, 0x100003d3, 8) | (unique, 0x1000026b, 8), (const, 0x0, 4) | inferred |
| 42 | 0x7edcdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x7edcdc | (unique, 0x10000083, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7edcdc | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7edcdc | (unique, 0x10000273, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7edcdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003db, 8), (const, 0x1, 8) | inferred |
| 47 | 0x7edcdc | (unique, 0x100003db, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x0, 4)) | (unique, 0x100003db, 8) | (unique, 0x10000273, 8), (const, 0x0, 4) | inferred |
| 48 | 0x7edce4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x7edce4 | (unique, 0x10000093, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7edce4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7edce4 | (unique, 0x10000283, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7edce4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e3, 8), (const, 0x2, 8) | inferred |
| 53 | 0x7edce4 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 4)) | (unique, 0x100003e3, 8) | (unique, 0x10000283, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7edcec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7edcec | (unique, 0x100000a3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7edcec | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7edcec | (unique, 0x10000293, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7edcec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003eb, 8), (const, 0x3, 8) | inferred |
| 59 | 0x7edcec | (unique, 0x100003eb, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 4)) | (unique, 0x100003eb, 8) | (unique, 0x10000293, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7edcf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 61 | 0x7edcf4 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7edcfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7edcfc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 64 | 0x7edd00 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 65 | 0x7edd00 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 66 | 0x7edd0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000353, 8) | exact |
| 67 | 0x7edd0c | (unique, 0x100000c3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7edd0c | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7edd0c | (unique, 0x100002a3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7edd0c | (unique, 0x10000353, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7edd0c | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 4)) | (unique, 0x100003f3, 8) | (unique, 0x100002a3, 8), (const, 0x0, 4) | inferred |
| 72 | 0x7edd14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x7edd14 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7edd14 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7edd14 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7edd14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fb, 8), (const, 0x1, 8) | inferred |
| 77 | 0x7edd14 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x0, 4)) | (unique, 0x100003fb, 8) | (unique, 0x100002ab, 8), (const, 0x0, 4) | inferred |
| 78 | 0x7edd1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x7edd1c | (unique, 0x100000db, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7edd1c | (unique, 0x100001db, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7edd1c | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7edd1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000403, 8), (const, 0x2, 8) | inferred |
| 83 | 0x7edd1c | (unique, 0x10000403, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 4)) | (unique, 0x10000403, 8) | (unique, 0x100002bb, 8), (const, 0x0, 4) | inferred |
| 84 | 0x7edd24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x7edd24 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7edd24 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7edd24 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7edd24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040b, 8), (const, 0x3, 8) | inferred |
| 89 | 0x7edd24 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 4)) | (unique, 0x1000040b, 8) | (unique, 0x100002cb, 8), (const, 0x0, 4) | inferred |
| 90 | 0x7edd2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x7edd2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 92 | 0x7edd34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x7edd34 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 94 | 0x7edd38 | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 95 | 0x7edd38 | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 96 | 0x7edd44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000373, 8) | exact |
| 97 | 0x7edd44 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7edd44 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7edd44 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7edd44 | (unique, 0x10000373, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x10000413, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7edd44 | (unique, 0x10000413, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 4)) | (unique, 0x10000413, 8) | (unique, 0x100002db, 8), (const, 0x0, 4) | inferred |
| 102 | 0x7edd4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x7edd4c | (unique, 0x10000113, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7edd4c | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7edd4c | (unique, 0x100002e3, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7edd4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041b, 8), (const, 0x1, 8) | inferred |
| 107 | 0x7edd4c | (unique, 0x1000041b, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 4)) | (unique, 0x1000041b, 8) | (unique, 0x100002e3, 8), (const, 0x0, 4) | inferred |
| 108 | 0x7edd54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x7edd54 | (unique, 0x10000123, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7edd54 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7edd54 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7edd54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000423, 8), (const, 0x2, 8) | inferred |
| 113 | 0x7edd54 | (unique, 0x10000423, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 4)) | (unique, 0x10000423, 8) | (unique, 0x100002f3, 8), (const, 0x0, 4) | inferred |
| 114 | 0x7edd5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x7edd5c | (unique, 0x10000133, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7edd5c | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7edd5c | (unique, 0x10000303, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7edd5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042b, 8), (const, 0x3, 8) | inferred |
| 119 | 0x7edd5c | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 4)) | (unique, 0x1000042b, 8) | (unique, 0x10000303, 8), (const, 0x0, 4) | inferred |
| 120 | 0x7edd64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000143, 8) | exact |
| 121 | 0x7edd64 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7edd68 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7edd68 | if ((unique, 0x31600, 1)) goto (ram, 0x7edd78, 1) |  | (ram, 0x7edd78, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x7edd6c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 125 | 0x7edd6c | (unique, 0x1000014b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7edd74 | branch((ram, 0x7edd80, 1)) |  | (ram, 0x7edd80, 1) | inferred |
| 127 | 0x7edd7c | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x7edd80 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 129 | 0x7edd80 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 130 | 0x7edd80 | (ram, 0xe20784, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 131 | 0x7edd80 | (ram, 0xe20788, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 132 | 0x7edd80 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xcf, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xcf, 4) | inferred |
| 133 | 0x7edd80 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xcf, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xcf, 4) | inferred |
| 134 | 0x7edd80 | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 135 | 0x7edd80 | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 136 | 0x7edd80 | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 137 | 0x7edd80 | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 138 | 0x7edd80 | (ram, 0xe20798, 4) = indirect((unique, 0x10000393, 4), (const, 0xcf, 4)) | (ram, 0xe20798, 4) | (unique, 0x10000393, 4), (const, 0xcf, 4) | inferred |
| 139 | 0x7edd80 | (ram, 0xe2079c, 4) = indirect((unique, 0x10000397, 4), (const, 0xcf, 4)) | (ram, 0xe2079c, 4) | (unique, 0x10000397, 4), (const, 0xcf, 4) | inferred |
| 140 | 0x7edd80 | (ram, 0xe207a0, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 141 | 0x7edd80 | (ram, 0xe207a4, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 142 | 0x7edd80 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xcf, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xcf, 4) | inferred |
| 143 | 0x7edd80 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xcf, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xcf, 4) | inferred |
| 144 | 0x7edd80 | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 145 | 0x7edd80 | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 146 | 0x7edd80 | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 147 | 0x7edd80 | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 148 | 0x7edd80 | (ram, 0xe207b4, 4) = indirect((unique, 0x1000039b, 4), (const, 0xcf, 4)) | (ram, 0xe207b4, 4) | (unique, 0x1000039b, 4), (const, 0xcf, 4) | inferred |
| 149 | 0x7edd80 | (ram, 0xe207b8, 4) = indirect((unique, 0x1000039f, 4), (const, 0xcf, 4)) | (ram, 0xe207b8, 4) | (unique, 0x1000039f, 4), (const, 0xcf, 4) | inferred |
| 150 | 0x7edd80 | (ram, 0xe207bc, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 151 | 0x7edd80 | (ram, 0xe207c0, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 152 | 0x7edd80 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xcf, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xcf, 4) | inferred |
| 153 | 0x7edd80 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xcf, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xcf, 4) | inferred |
| 154 | 0x7edd80 | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 155 | 0x7edd80 | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 156 | 0x7edd80 | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 157 | 0x7edd80 | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 158 | 0x7edd80 | (ram, 0xe207d0, 4) = indirect((unique, 0x100003a3, 4), (const, 0xcf, 4)) | (ram, 0xe207d0, 4) | (unique, 0x100003a3, 4), (const, 0xcf, 4) | inferred |
| 159 | 0x7edd80 | (ram, 0xe207d4, 4) = indirect((unique, 0x100003a7, 4), (const, 0xcf, 4)) | (ram, 0xe207d4, 4) | (unique, 0x100003a7, 4), (const, 0xcf, 4) | inferred |
| 160 | 0x7edd80 | (ram, 0xe207d8, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 161 | 0x7edd80 | (ram, 0xe207dc, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 162 | 0x7edd80 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xcf, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xcf, 4) | inferred |
| 163 | 0x7edd80 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xcf, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xcf, 4) | inferred |
| 164 | 0x7edd80 | (ram, 0xe207e8, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 165 | 0x7edd80 | (ram, 0xe207e9, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 166 | 0x7edd80 | (ram, 0xe207ea, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 167 | 0x7edd80 | (ram, 0xe207eb, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 168 | 0x7edd80 | (ram, 0xe207ec, 4) = indirect((unique, 0x100003ab, 4), (const, 0xcf, 4)) | (ram, 0xe207ec, 4) | (unique, 0x100003ab, 4), (const, 0xcf, 4) | inferred |
| 169 | 0x7edd80 | (ram, 0xe207f0, 4) = indirect((unique, 0x100003af, 4), (const, 0xcf, 4)) | (ram, 0xe207f0, 4) | (unique, 0x100003af, 4), (const, 0xcf, 4) | inferred |
| 170 | 0x7edd80 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xcf, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xcf, 4) | inferred |
| 171 | 0x7edd80 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xcf, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xcf, 4) | inferred |
| 172 | 0x7edd80 | (unique, 0x10000393, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000393, 4) | (register, 0x5000, 4) | inferred |
| 173 | 0x7edd80 | (unique, 0x10000397, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000397, 4) | (register, 0x5020, 4) | inferred |
| 174 | 0x7edd80 | (unique, 0x1000039b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000039b, 4) | (register, 0x5040, 4) | inferred |
| 175 | 0x7edd80 | (unique, 0x1000039f, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000039f, 4) | (register, 0x5060, 4) | inferred |
| 176 | 0x7edd80 | (unique, 0x100003a3, 4) = copy((register, 0x5080, 4)) | (unique, 0x100003a3, 4) | (register, 0x5080, 4) | inferred |
| 177 | 0x7edd80 | (unique, 0x100003a7, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100003a7, 4) | (register, 0x50a0, 4) | inferred |
| 178 | 0x7edd80 | (unique, 0x100003ab, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100003ab, 4) | (register, 0x50c0, 4) | inferred |
| 179 | 0x7edd80 | (unique, 0x100003af, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100003af, 4) | (register, 0x50e0, 4) | inferred |
| 180 | 0x7edd94 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x1000001b, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000001b, 8), (cons... | inferred |
| 181 | 0x7edd94 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xd6, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xd6, 4) | inferred |
| 182 | 0x7edd94 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xd6, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xd6, 4) | inferred |
| 183 | 0x7edd94 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xd6, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xd6, 4) | inferred |
| 184 | 0x7edd94 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xd6, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xd6, 4) | inferred |
| 185 | 0x7edd94 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xd6, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xd6, 4) | inferred |
| 186 | 0x7edd94 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xd6, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xd6, 4) | inferred |
| 187 | 0x7edd94 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xd6, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xd6, 4) | inferred |
| 188 | 0x7edd94 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xd6, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xd6, 4) | inferred |
| 189 | 0x7edd94 | (ram, 0xe20798, 4) = indirect((ram, 0xe20798, 4), (const, 0xd6, 4)) | (ram, 0xe20798, 4) | (ram, 0xe20798, 4), (const, 0xd6, 4) | inferred |
| 190 | 0x7edd94 | (ram, 0xe2079c, 4) = indirect((ram, 0xe2079c, 4), (const, 0xd6, 4)) | (ram, 0xe2079c, 4) | (ram, 0xe2079c, 4), (const, 0xd6, 4) | inferred |
| 191 | 0x7edd94 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xd6, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xd6, 4) | inferred |
| 192 | 0x7edd94 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xd6, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xd6, 4) | inferred |
| 193 | 0x7edd94 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xd6, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xd6, 4) | inferred |
| 194 | 0x7edd94 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xd6, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xd6, 4) | inferred |
| 195 | 0x7edd94 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xd6, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xd6, 4) | inferred |
| 196 | 0x7edd94 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xd6, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xd6, 4) | inferred |
| 197 | 0x7edd94 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xd6, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xd6, 4) | inferred |
| 198 | 0x7edd94 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xd6, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xd6, 4) | inferred |
| 199 | 0x7edd94 | (ram, 0xe207b4, 4) = indirect((ram, 0xe207b4, 4), (const, 0xd6, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4), (const, 0xd6, 4) | inferred |
| 200 | 0x7edd94 | (ram, 0xe207b8, 4) = indirect((ram, 0xe207b8, 4), (const, 0xd6, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4), (const, 0xd6, 4) | inferred |
| 201 | 0x7edd94 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xd6, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xd6, 4) | inferred |
| 202 | 0x7edd94 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xd6, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xd6, 4) | inferred |
| 203 | 0x7edd94 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xd6, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xd6, 4) | inferred |
| 204 | 0x7edd94 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xd6, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xd6, 4) | inferred |
| 205 | 0x7edd94 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xd6, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xd6, 4) | inferred |
| 206 | 0x7edd94 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xd6, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xd6, 4) | inferred |
| 207 | 0x7edd94 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xd6, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xd6, 4) | inferred |
| 208 | 0x7edd94 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xd6, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xd6, 4) | inferred |
| 209 | 0x7edd94 | (ram, 0xe207d0, 4) = indirect((ram, 0xe207d0, 4), (const, 0xd6, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4), (const, 0xd6, 4) | inferred |
| 210 | 0x7edd94 | (ram, 0xe207d4, 4) = indirect((ram, 0xe207d4, 4), (const, 0xd6, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4), (const, 0xd6, 4) | inferred |
| 211 | 0x7edd94 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xd6, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xd6, 4) | inferred |
| 212 | 0x7edd94 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xd6, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xd6, 4) | inferred |
| 213 | 0x7edd94 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xd6, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xd6, 4) | inferred |
| 214 | 0x7edd94 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xd6, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xd6, 4) | inferred |
| 215 | 0x7edd94 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xd6, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xd6, 4) | inferred |
| 216 | 0x7edd94 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xd6, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xd6, 4) | inferred |
| 217 | 0x7edd94 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xd6, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xd6, 4) | inferred |
| 218 | 0x7edd94 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xd6, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xd6, 4) | inferred |
| 219 | 0x7edd94 | (ram, 0xe207ec, 4) = indirect((ram, 0xe207ec, 4), (const, 0xd6, 4)) | (ram, 0xe207ec, 4) | (ram, 0xe207ec, 4), (const, 0xd6, 4) | inferred |
| 220 | 0x7edd94 | (ram, 0xe207f0, 4) = indirect((ram, 0xe207f0, 4), (const, 0xd6, 4)) | (ram, 0xe207f0, 4) | (ram, 0xe207f0, 4), (const, 0xd6, 4) | inferred |
| 221 | 0x7edd94 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xd6, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xd6, 4) | inferred |
| 222 | 0x7edd94 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xd6, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xd6, 4) | inferred |
| 223 | 0x7edd94 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 224 | 0x7edda4 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 225 | 0x7edda4 | return  |  | (const, 0x0, 8) | inferred |
| 226 | 0x7edda4 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xe0, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xe0, 4) | inferred |
| 227 | 0x7edda4 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 228 | 0x7edda4 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xe0, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xe0, 4) | inferred |
| 229 | 0x7edda4 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 230 | 0x7edda4 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xe0, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xe0, 4) | inferred |
| 231 | 0x7edda4 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 232 | 0x7edda4 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xe0, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xe0, 4) | inferred |
| 233 | 0x7edda4 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 234 | 0x7edda4 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xe0, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xe0, 4) | inferred |
| 235 | 0x7edda4 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 236 | 0x7edda4 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xe0, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xe0, 4) | inferred |
| 237 | 0x7edda4 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 238 | 0x7edda4 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xe0, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xe0, 4) | inferred |
| 239 | 0x7edda4 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 240 | 0x7edda4 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xe0, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xe0, 4) | inferred |
| 241 | 0x7edda4 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 242 | 0x7edda4 | (ram, 0xe20798, 4) = indirect((ram, 0xe20798, 4), (const, 0xe0, 4)) | (ram, 0xe20798, 4) | (ram, 0xe20798, 4), (const, 0xe0, 4) | inferred |
| 243 | 0x7edda4 | (ram, 0xe20798, 4) = copy((ram, 0xe20798, 4)) | (ram, 0xe20798, 4) | (ram, 0xe20798, 4) | inferred |
| 244 | 0x7edda4 | (ram, 0xe2079c, 4) = indirect((ram, 0xe2079c, 4), (const, 0xe0, 4)) | (ram, 0xe2079c, 4) | (ram, 0xe2079c, 4), (const, 0xe0, 4) | inferred |
| 245 | 0x7edda4 | (ram, 0xe2079c, 4) = copy((ram, 0xe2079c, 4)) | (ram, 0xe2079c, 4) | (ram, 0xe2079c, 4) | inferred |
| 246 | 0x7edda4 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xe0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xe0, 4) | inferred |
| 247 | 0x7edda4 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 248 | 0x7edda4 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xe0, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xe0, 4) | inferred |
| 249 | 0x7edda4 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 250 | 0x7edda4 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xe0, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xe0, 4) | inferred |
| 251 | 0x7edda4 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 252 | 0x7edda4 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xe0, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xe0, 4) | inferred |
| 253 | 0x7edda4 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 254 | 0x7edda4 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xe0, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xe0, 4) | inferred |
| 255 | 0x7edda4 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 256 | 0x7edda4 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xe0, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xe0, 4) | inferred |
| 257 | 0x7edda4 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 258 | 0x7edda4 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xe0, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xe0, 4) | inferred |
| 259 | 0x7edda4 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 260 | 0x7edda4 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xe0, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xe0, 4) | inferred |
| 261 | 0x7edda4 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 262 | 0x7edda4 | (ram, 0xe207b4, 4) = indirect((ram, 0xe207b4, 4), (const, 0xe0, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4), (const, 0xe0, 4) | inferred |
| 263 | 0x7edda4 | (ram, 0xe207b4, 4) = copy((ram, 0xe207b4, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4) | inferred |
| 264 | 0x7edda4 | (ram, 0xe207b8, 4) = indirect((ram, 0xe207b8, 4), (const, 0xe0, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4), (const, 0xe0, 4) | inferred |
| 265 | 0x7edda4 | (ram, 0xe207b8, 4) = copy((ram, 0xe207b8, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4) | inferred |
| 266 | 0x7edda4 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xe0, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xe0, 4) | inferred |
| 267 | 0x7edda4 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 268 | 0x7edda4 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xe0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xe0, 4) | inferred |
| 269 | 0x7edda4 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 270 | 0x7edda4 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xe0, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xe0, 4) | inferred |
| 271 | 0x7edda4 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 272 | 0x7edda4 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xe0, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xe0, 4) | inferred |
| 273 | 0x7edda4 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 274 | 0x7edda4 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xe0, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xe0, 4) | inferred |
| 275 | 0x7edda4 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 276 | 0x7edda4 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xe0, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xe0, 4) | inferred |
| 277 | 0x7edda4 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 278 | 0x7edda4 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xe0, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xe0, 4) | inferred |
| 279 | 0x7edda4 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 280 | 0x7edda4 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xe0, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xe0, 4) | inferred |
| 281 | 0x7edda4 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 282 | 0x7edda4 | (ram, 0xe207d0, 4) = indirect((ram, 0xe207d0, 4), (const, 0xe0, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4), (const, 0xe0, 4) | inferred |
| 283 | 0x7edda4 | (ram, 0xe207d0, 4) = copy((ram, 0xe207d0, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4) | inferred |
| 284 | 0x7edda4 | (ram, 0xe207d4, 4) = indirect((ram, 0xe207d4, 4), (const, 0xe0, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4), (const, 0xe0, 4) | inferred |
| 285 | 0x7edda4 | (ram, 0xe207d4, 4) = copy((ram, 0xe207d4, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4) | inferred |
| 286 | 0x7edda4 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xe0, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xe0, 4) | inferred |
| 287 | 0x7edda4 | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 288 | 0x7edda4 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xe0, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xe0, 4) | inferred |
| 289 | 0x7edda4 | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 290 | 0x7edda4 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xe0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xe0, 4) | inferred |
| 291 | 0x7edda4 | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 292 | 0x7edda4 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xe0, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xe0, 4) | inferred |
| 293 | 0x7edda4 | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 294 | 0x7edda4 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xe0, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xe0, 4) | inferred |
| 295 | 0x7edda4 | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 296 | 0x7edda4 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xe0, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xe0, 4) | inferred |
| 297 | 0x7edda4 | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 298 | 0x7edda4 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xe0, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xe0, 4) | inferred |
| 299 | 0x7edda4 | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 300 | 0x7edda4 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xe0, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xe0, 4) | inferred |
| 301 | 0x7edda4 | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 302 | 0x7edda4 | (ram, 0xe207ec, 4) = indirect((ram, 0xe207ec, 4), (const, 0xe0, 4)) | (ram, 0xe207ec, 4) | (ram, 0xe207ec, 4), (const, 0xe0, 4) | inferred |
| 303 | 0x7edda4 | (ram, 0xe207ec, 4) = copy((ram, 0xe207ec, 4)) | (ram, 0xe207ec, 4) | (ram, 0xe207ec, 4) | inferred |
| 304 | 0x7edda4 | (ram, 0xe207f0, 4) = indirect((ram, 0xe207f0, 4), (const, 0xe0, 4)) | (ram, 0xe207f0, 4) | (ram, 0xe207f0, 4), (const, 0xe0, 4) | inferred |
| 305 | 0x7edda4 | (ram, 0xe207f0, 4) = copy((ram, 0xe207f0, 4)) | (ram, 0xe207f0, 4) | (ram, 0xe207f0, 4) | inferred |
| 306 | 0x7edda4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xe0, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xe0, 4) | inferred |
| 307 | 0x7edda4 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 308 | 0x7edda4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xe0, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xe0, 4) | inferred |
| 309 | 0x7edda4 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7edc5c\n0x7edd68"]
    BB1["Block 1\n0x7edd78\n0x7edd7c"]
    BB2["Block 2\n0x7edd6c\n0x7edd74"]
    BB3["Block 3\n0x7edd80\n0x7edda4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7edc5c | 0x7edd68 | 0 | 2 |
| 1 | 0x7edd78 | 0x7edd7c | 1 | 1 |
| 2 | 0x7edd6c | 0x7edd74 | 1 | 1 |
| 3 | 0x7edd80 | 0x7edda4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7edc5c\n0x7edd6b"]
    BB1["Block 1\n0x7edd6c\n0x7edd77"]
    BB2["Block 2\n0x7edd78\n0x7edd7f"]
    BB3["Block 3\n0x7edd80\n0x7edda7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7edc5c | 0x7edd6b | 68 |
| 1 | 0x7edd6c | 0x7edd77 | 3 |
| 2 | 0x7edd78 | 0x7edd7f | 2 |
| 3 | 0x7edd80 | 0x7edda7 | 10 |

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
| parameter | tu4 | float |
| parameter | tv3 | float |
| parameter | tv4 | float |
| parameter | Rectangle | CRect * |
| parameter | this | CSprite2d * |
| parameter | tu1 | float |
| parameter | rgba | CRGBA * |
| parameter | tu2 | float |
| parameter | tv1 | float |
| parameter | tu3 | float |
| parameter | tv2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_caller["Draw"]
    Draw_caller --> Draw
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Draw -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CSprite2d` | `0x327030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7edd80` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7edd94` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7edda4` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448c8` | — | — | DATA | No | Yes |
| `0x32703c` | CSprite2d::Draw | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886ec8` | — | — | INDIRECTION | No | Yes |
| `0x90d088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CSprite2d::Draw | CSprite2d | WRITE | Yes | Yes |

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

