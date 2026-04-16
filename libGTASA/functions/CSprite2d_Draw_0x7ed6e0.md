# Function: `Draw`

> **Qualified Name:** `CSprite2d::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed6e0` |
| **Signature** | `void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x7ed6e0` .. `0x7ed857` |

## Function Metadata

**Comment:**

sprite2d.cpp:360
DWARF DIE: 12a00cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ed6e0
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 * TYPE: RwRaster * | RwRaster
 */

/* sprite2d.cpp:360
   DWARF DIE: 12a00cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba) */

void __thiscall CSprite2d::Draw(CSprite2d *this,CRect *Rectangle,CRGBA *rgba)

{
  RwRaster *value;
  
                    /* Begin: inline void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA
                       * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
                       Unresolved local var: float fScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???] */
  maVertices[0].x = Rectangle->left;
  maVertices[0].y = Rectangle->bottom;
  maVertices[0].z = NearScreenZ;
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].s = 0.0009765625;
  maVertices[0].t = 0.0009765625;
  maVertices[0].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = Rectangle->right;
  maVertices[1].y = Rectangle->bottom;
  maVertices[1].z = NearScreenZ;
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].s = 1.0009766;
  maVertices[1].t = 0.0009765625;
  maVertices[1].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = Rectangle->left;
  maVertices[2].y = Rectangle->top;
  maVertices[2].s = 0.0009765625;
  maVertices[2].t = 1.0009766;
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
  maVertices[3].s = 1.0009766;
  maVertices[3].t = 1.0009766;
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
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value);
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed6fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 1 | `0x7ed6fc` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ed714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7ed714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ed71c` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ed71c` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ed720` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 7 | `0x7ed720` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7ed720` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 9 | `0x7ed728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 10 | `0x7ed728` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ed728` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ed728` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ed728` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ed728` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ed73c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7ed73c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ed73c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ed73c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ed73c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ab, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ed73c` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ed744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7ed744` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ed744` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ed744` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ed744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ed744` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ed74c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x7ed74c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ed74c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ed74c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ed74c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ed74c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ed754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7ed754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ed75c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7ed75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ed760` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 38 | `0x7ed760` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 39 | `0x7ed764` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 40 | `0x7ed764` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 41 | `0x7ed764` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 42 | `0x7ed770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000343, 8)` | Load value from memory address |
| 43 | `0x7ed770` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ed770` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ed770` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ed770` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ed770` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ed780` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x7ed780` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ed780` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ed780` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ed780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ed780` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ed788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7ed788` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ed788` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ed788` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ed788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ed788` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ed790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x7ed790` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ed790` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ed790` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ed790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003db, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ed790` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ed798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 67 | `0x7ed798` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ed7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x7ed7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7ed7a4` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 71 | `0x7ed7a4` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 72 | `0x7ed7a4` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 73 | `0x7ed7a8` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 74 | `0x7ed7a8` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 75 | `0x7ed7b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 76 | `0x7ed7b4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ed7b4` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ed7b4` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ed7b4` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ed7b4` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ed7c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x7ed7c4` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ed7c4` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ed7c4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ed7c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003eb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ed7c4` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ed7cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x7ed7cc` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ed7cc` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ed7cc` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ed7cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ed7cc` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100002cb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ed7d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x7ed7d4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ed7d4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ed7d4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ed7d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ed7d4` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100002db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ed7dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x7ed7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ed7e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x7ed7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ed7e8` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 104 | `0x7ed7e8` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 105 | `0x7ed7ec` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 106 | `0x7ed7ec` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 107 | `0x7ed7ec` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 108 | `0x7ed7f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 109 | `0x7ed7f4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ed7f4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ed7f4` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ed7f4` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ed7f4` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ed7fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x7ed7fc` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ed7fc` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7ed7fc` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7ed7fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ed7fc` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ed804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x7ed804` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ed804` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ed804` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7ed804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000413, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ed804` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ed80c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x7ed80c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ed80c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ed80c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ed80c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ed80c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ed814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 133 | `0x7ed814` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ed818` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x7ed818` | **CBRANCH** | `` | `(ram, 0x7ed828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7ed81c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8)` | Load value from memory address |
| 137 | `0x7ed81c` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ed824` | **BRANCH** | `` | `(ram, 0x7ed830, 1)` | Unconditional jump to target address |
| 139 | `0x7ed82c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x7ed830` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 141 | `0x7ed830` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ed830` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7ed830` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ed830` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ed844` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000002b, 8), (const,...` | Direct function call |
| 181 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ed844` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7ed844` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ed844` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7ed844` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7ed854` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 221 | `0x7ed854` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7ed854` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 224 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7ed854` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 226 | `0x7ed854` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7ed854` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 228 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7ed854` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 230 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7ed854` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 232 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7ed854` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 234 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ed854` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 236 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ed854` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 238 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ed854` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 240 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ed854` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 242 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7ed854` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 244 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ed854` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 246 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7ed854` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 248 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7ed854` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 250 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7ed854` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 252 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ed854` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 254 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ed854` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 256 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ed854` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 258 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ed854` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 260 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ed854` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 262 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ed854` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 264 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7ed854` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 266 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7ed854` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 268 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7ed854` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 270 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7ed854` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 272 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7ed854` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 274 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7ed854` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 276 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7ed854` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 278 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7ed854` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 280 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7ed854` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 282 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7ed854` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 284 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7ed854` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 286 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7ed854` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 288 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7ed854` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 290 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7ed854` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 292 | `0x7ed854` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7ed854` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 294 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7ed854` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 296 | `0x7ed854` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7ed854` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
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
| this | (register, 0x4000, 8) | ? | — | 596 | 596 | 0 |
| rgba | (register, 0x4010, 8) | ? | — | 562 | 594 | 32 |
| Rectangle | (register, 0x4008, 8) | ? | — | 560 | 588 | 28 |
| value | (register, 0x4008, 8) | ? | — | 220 | 286 | 66 |
| value | (register, 0x4008, 8) | ? | — | 216 | 286 | 70 |
| value | (register, 0x4008, 8) | ? | — | 240 | 286 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |
| rgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| value | (register, 0x4008, 8) | 0x7ed830 | CALL@0x7ed830 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 31

## Decompiler AST

Nodes: 601 | Edges: 600

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ed6e0 | — |
| block_1 | BlockNode | B1 | 0x7ed828 | — |
| block_2 | BlockNode | B2 | 0x7ed81c | — |
| block_3 | BlockNode | B3 | 0x7ed830 | — |
| stmt_0 | StmtNode | load | 0x7ed6fc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ed6fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7ed714 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ed714 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ed71c | 4 |
| expr_9 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ed71c | 5 |
| expr_11 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ed720 | 6 |
| expr_13 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ed720 | 7 |
| expr_15 | ExprNode | (ram, 0xe20798, 4) (const, 0x3a800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ed720 | 8 |
| expr_17 | ExprNode | (ram, 0xe2079c, 4) (const, 0x3a800000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7ed728 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000323, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ed728 | 10 |
| expr_21 | ExprNode | (unique, 0x10000043, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ed728 | 11 |
| expr_23 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ed728 | 12 |
| expr_25 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ed728 | 13 |
| expr_27 | ExprNode | (unique, 0x10000323, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ed728 | 14 |
| expr_29 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x10000243, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7ed73c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ed73c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ed73c | 17 |
| expr_35 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ed73c | 18 |
| expr_37 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ed73c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ab, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ed73c | 20 |
| expr_41 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x1000024b, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7ed744 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ed744 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ed744 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ed744 | 24 |
| expr_49 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ed744 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b3, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ed744 | 26 |
| expr_53 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x1000025b, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7ed74c | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ed74c | 28 |
| expr_57 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ed74c | 29 |
| expr_59 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ed74c | 30 |
| expr_61 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ed74c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003bb, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ed74c | 32 |
| expr_65 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x1000026b, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7ed754 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ed754 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7ed75c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ed75c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ed760 | 37 |
| expr_75 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ed760 | 38 |
| expr_77 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ed764 | 39 |
| expr_79 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ed764 | 40 |
| expr_81 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ed764 | 41 |
| expr_83 | ExprNode | (ram, 0xe207b8, 4) (const, 0x3a800000, 4) | — | — |
| stmt_84 | StmtNode | load | 0x7ed770 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000343, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ed770 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ed770 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ed770 | 45 |
| expr_91 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ed770 | 46 |
| expr_93 | ExprNode | (unique, 0x10000343, 8) (unique, 0x100003c3, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ed770 | 47 |
| expr_95 | ExprNode | (unique, 0x100003c3, 8) (unique, 0x1000027b, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7ed780 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ed780 | 49 |
| expr_99 | ExprNode | (unique, 0x10000093, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ed780 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ed780 | 51 |
| expr_103 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ed780 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cb, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ed780 | 53 |
| expr_107 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x10000283, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7ed788 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ed788 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ed788 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ed788 | 57 |
| expr_115 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ed788 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d3, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ed788 | 59 |
| expr_119 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x10000293, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7ed790 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ed790 | 61 |
| expr_123 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ed790 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ed790 | 63 |
| expr_127 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ed790 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003db, 8), (const, 0x3, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ed790 | 65 |
| expr_131 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100002a3, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7ed798 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ed798 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7ed7a0 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ed7a0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ed7a4 | 70 |
| expr_141 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ed7a4 | 71 |
| expr_143 | ExprNode | (ram, 0xe207d0, 4) (const, 0x3a800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ed7a4 | 72 |
| expr_145 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ed7a8 | 73 |
| expr_147 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ed7a8 | 74 |
| expr_149 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_150 | StmtNode | load | 0x7ed7b4 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ed7b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ed7b4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ed7b4 | 78 |
| expr_157 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ed7b4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000363, 8) (unique, 0x100003e3, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ed7b4 | 80 |
| expr_161 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100002b3, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7ed7c4 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ed7c4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000db, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ed7c4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ed7c4 | 84 |
| expr_169 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ed7c4 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003eb, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ed7c4 | 86 |
| expr_173 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100002bb, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x7ed7cc | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ed7cc | 88 |
| expr_177 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ed7cc | 89 |
| expr_179 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ed7cc | 90 |
| expr_181 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ed7cc | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f3, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ed7cc | 92 |
| expr_185 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100002cb, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7ed7d4 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ed7d4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ed7d4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ed7d4 | 96 |
| expr_193 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ed7d4 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fb, 8), (const, 0x3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ed7d4 | 98 |
| expr_197 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100002db, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7ed7dc | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ed7dc | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7ed7e4 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ed7e4 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ed7e8 | 103 |
| expr_207 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ed7e8 | 104 |
| expr_209 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ed7ec | 105 |
| expr_211 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ed7ec | 106 |
| expr_213 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f802000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ed7ec | 107 |
| expr_215 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f802000, 4) | — | — |
| stmt_216 | StmtNode | load | 0x7ed7f4 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ed7f4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ed7f4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ed7f4 | 111 |
| expr_223 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ed7f4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000383, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ed7f4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100002eb, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | load | 0x7ed7fc | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ed7fc | 115 |
| expr_231 | ExprNode | (unique, 0x10000123, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ed7fc | 116 |
| expr_233 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000123, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ed7fc | 117 |
| expr_235 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ed7fc | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040b, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ed7fc | 119 |
| expr_239 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100002f3, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7ed804 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ed804 | 121 |
| expr_243 | ExprNode | (unique, 0x10000133, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ed804 | 122 |
| expr_245 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ed804 | 123 |
| expr_247 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ed804 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000413, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ed804 | 125 |
| expr_251 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000303, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7ed80c | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ed80c | 127 |
| expr_255 | ExprNode | (unique, 0x10000143, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ed80c | 128 |
| expr_257 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ed80c | 129 |
| expr_259 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ed80c | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041b, 8), (const, 0x3, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ed80c | 131 |
| expr_263 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000313, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | load | 0x7ed814 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ed814 | 133 |
| expr_267 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ed818 | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x7ed818 | 135 |
| expr_271 | ExprNode | None (ram, 0x7ed828, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | load | 0x7ed81c | 136 |
| expr_273 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000015b, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ed81c | 137 |
| expr_275 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x7ed824 | 138 |
| expr_277 | ExprNode | None (ram, 0x7ed830, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ed82c | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | call | 0x7ed830 | 140 |
| expr_281 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ed830 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ed830 | 142 |
| expr_285 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ed830 | 143 |
| expr_287 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ed830 | 144 |
| expr_289 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xdc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ed830 | 145 |
| expr_291 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xdc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ed830 | 146 |
| expr_293 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ed830 | 147 |
| expr_295 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ed830 | 148 |
| expr_297 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ed830 | 149 |
| expr_299 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ed830 | 150 |
| expr_301 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xdc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ed830 | 151 |
| expr_303 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ed830 | 152 |
| expr_305 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ed830 | 153 |
| expr_307 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xdc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ed830 | 154 |
| expr_309 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xdc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ed830 | 155 |
| expr_311 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ed830 | 156 |
| expr_313 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ed830 | 157 |
| expr_315 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ed830 | 158 |
| expr_317 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ed830 | 159 |
| expr_319 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xdc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ed830 | 160 |
| expr_321 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ed830 | 161 |
| expr_323 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ed830 | 162 |
| expr_325 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xdc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ed830 | 163 |
| expr_327 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xdc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ed830 | 164 |
| expr_329 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ed830 | 165 |
| expr_331 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ed830 | 166 |
| expr_333 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ed830 | 167 |
| expr_335 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ed830 | 168 |
| expr_337 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xdc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ed830 | 169 |
| expr_339 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ed830 | 170 |
| expr_341 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4), (const, 0xdc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ed830 | 171 |
| expr_343 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xdc, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ed830 | 172 |
| expr_345 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xdc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ed830 | 173 |
| expr_347 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ed830 | 174 |
| expr_349 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ed830 | 175 |
| expr_351 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ed830 | 176 |
| expr_353 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1), (const, 0xdc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ed830 | 177 |
| expr_355 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xdc, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ed830 | 178 |
| expr_357 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xdc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ed830 | 179 |
| expr_359 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xdc, 4) | — | — |
| stmt_360 | StmtNode | call | 0x7ed844 | 180 |
| expr_361 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000002b, 8), (const, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x7ed844 | 181 |
| expr_363 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xe3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ed844 | 182 |
| expr_365 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xe3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ed844 | 183 |
| expr_367 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xe3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ed844 | 184 |
| expr_369 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xe3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ed844 | 185 |
| expr_371 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xe3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ed844 | 186 |
| expr_373 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xe3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ed844 | 187 |
| expr_375 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xe3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ed844 | 188 |
| expr_377 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xe3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ed844 | 189 |
| expr_379 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xe3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ed844 | 190 |
| expr_381 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xe3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ed844 | 191 |
| expr_383 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xe3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ed844 | 192 |
| expr_385 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xe3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ed844 | 193 |
| expr_387 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xe3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ed844 | 194 |
| expr_389 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0xe3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ed844 | 195 |
| expr_391 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0xe3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ed844 | 196 |
| expr_393 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0xe3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ed844 | 197 |
| expr_395 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0xe3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ed844 | 198 |
| expr_397 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xe3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ed844 | 199 |
| expr_399 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0xe3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ed844 | 200 |
| expr_401 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0xe3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ed844 | 201 |
| expr_403 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xe3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ed844 | 202 |
| expr_405 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xe3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ed844 | 203 |
| expr_407 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0xe3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ed844 | 204 |
| expr_409 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0xe3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ed844 | 205 |
| expr_411 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0xe3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ed844 | 206 |
| expr_413 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0xe3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ed844 | 207 |
| expr_415 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xe3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ed844 | 208 |
| expr_417 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4), (const, 0xe3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ed844 | 209 |
| expr_419 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4), (const, 0xe3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ed844 | 210 |
| expr_421 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xe3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ed844 | 211 |
| expr_423 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xe3, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ed844 | 212 |
| expr_425 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1), (const, 0xe3, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ed844 | 213 |
| expr_427 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1), (const, 0xe3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ed844 | 214 |
| expr_429 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1), (const, 0xe3, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ed844 | 215 |
| expr_431 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1), (const, 0xe3, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ed844 | 216 |
| expr_433 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xe3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ed844 | 217 |
| expr_435 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xe3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ed844 | 218 |
| expr_437 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xe3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ed844 | 219 |
| expr_439 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xe20784, 8) | — | — |
| stmt_440 | StmtNode | call | 0x7ed854 | 220 |
| expr_441 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | return | 0x7ed854 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ed854 | 222 |
| expr_445 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xed, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ed854 | 223 |
| expr_447 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ed854 | 224 |
| expr_449 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xed, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ed854 | 225 |
| expr_451 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ed854 | 226 |
| expr_453 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xed, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ed854 | 227 |
| expr_455 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ed854 | 228 |
| expr_457 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xed, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ed854 | 229 |
| expr_459 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ed854 | 230 |
| expr_461 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xed, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ed854 | 231 |
| expr_463 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ed854 | 232 |
| expr_465 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xed, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ed854 | 233 |
| expr_467 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ed854 | 234 |
| expr_469 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xed, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ed854 | 235 |
| expr_471 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ed854 | 236 |
| expr_473 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xed, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ed854 | 237 |
| expr_475 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ed854 | 238 |
| expr_477 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xed, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ed854 | 239 |
| expr_479 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ed854 | 240 |
| expr_481 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xed, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ed854 | 241 |
| expr_483 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ed854 | 242 |
| expr_485 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xed, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ed854 | 243 |
| expr_487 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ed854 | 244 |
| expr_489 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xed, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ed854 | 245 |
| expr_491 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7ed854 | 246 |
| expr_493 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xed, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7ed854 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ed6fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 1 | 0x7ed6fc | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ed714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7ed714 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 4 | 0x7ed71c | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 5 | 0x7ed71c | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 6 | 0x7ed720 | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 7 | 0x7ed720 | (ram, 0xe20798, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe20798, 4) | (const, 0x3a800000, 4) | inferred |
| 8 | 0x7ed720 | (ram, 0xe2079c, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe2079c, 4) | (const, 0x3a800000, 4) | inferred |
| 9 | 0x7ed728 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000323, 8) | exact |
| 10 | 0x7ed728 | (unique, 0x10000043, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7ed728 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ed728 | (unique, 0x10000243, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ed728 | (unique, 0x10000323, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ed728 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 4)) | (unique, 0x100003a3, 8) | (unique, 0x10000243, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7ed73c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7ed73c | (unique, 0x1000004b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7ed73c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ed73c | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ed73c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ab, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7ed73c | (unique, 0x100003ab, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 4)) | (unique, 0x100003ab, 8) | (unique, 0x1000024b, 8), (const, 0x0, 4) | inferred |
| 21 | 0x7ed744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7ed744 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7ed744 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ed744 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ed744 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b3, 8), (const, 0x2, 8) | inferred |
| 26 | 0x7ed744 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 4)) | (unique, 0x100003b3, 8) | (unique, 0x1000025b, 8), (const, 0x0, 4) | inferred |
| 27 | 0x7ed74c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x7ed74c | (unique, 0x1000006b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7ed74c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ed74c | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7ed74c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bb, 8), (const, 0x3, 8) | inferred |
| 32 | 0x7ed74c | (unique, 0x100003bb, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 4)) | (unique, 0x100003bb, 8) | (unique, 0x1000026b, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7ed754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7ed754 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7ed75c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7ed75c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 37 | 0x7ed760 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 38 | 0x7ed760 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 39 | 0x7ed764 | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 40 | 0x7ed764 | (ram, 0xe207b4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f802000, 4) | inferred |
| 41 | 0x7ed764 | (ram, 0xe207b8, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207b8, 4) | (const, 0x3a800000, 4) | inferred |
| 42 | 0x7ed770 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000343, 8) | exact |
| 43 | 0x7ed770 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7ed770 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7ed770 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7ed770 | (unique, 0x10000343, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7ed770 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 4)) | (unique, 0x100003c3, 8) | (unique, 0x1000027b, 8), (const, 0x0, 4) | inferred |
| 48 | 0x7ed780 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x7ed780 | (unique, 0x10000093, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7ed780 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7ed780 | (unique, 0x10000283, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7ed780 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cb, 8), (const, 0x1, 8) | inferred |
| 53 | 0x7ed780 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 4)) | (unique, 0x100003cb, 8) | (unique, 0x10000283, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7ed788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7ed788 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ed788 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7ed788 | (unique, 0x10000293, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ed788 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d3, 8), (const, 0x2, 8) | inferred |
| 59 | 0x7ed788 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 4)) | (unique, 0x100003d3, 8) | (unique, 0x10000293, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7ed790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x7ed790 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7ed790 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7ed790 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7ed790 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003db, 8), (const, 0x3, 8) | inferred |
| 65 | 0x7ed790 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 4)) | (unique, 0x100003db, 8) | (unique, 0x100002a3, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7ed798 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 67 | 0x7ed798 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7ed7a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x7ed7a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7ed7a4 | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 71 | 0x7ed7a4 | (ram, 0xe207d0, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207d0, 4) | (const, 0x3a800000, 4) | inferred |
| 72 | 0x7ed7a4 | (ram, 0xe207d4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f802000, 4) | inferred |
| 73 | 0x7ed7a8 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 74 | 0x7ed7a8 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 75 | 0x7ed7b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 76 | 0x7ed7b4 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ed7b4 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ed7b4 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ed7b4 | (unique, 0x10000363, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7ed7b4 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 4)) | (unique, 0x100003e3, 8) | (unique, 0x100002b3, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7ed7c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x7ed7c4 | (unique, 0x100000db, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7ed7c4 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7ed7c4 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7ed7c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003eb, 8), (const, 0x1, 8) | inferred |
| 86 | 0x7ed7c4 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 4)) | (unique, 0x100003eb, 8) | (unique, 0x100002bb, 8), (const, 0x0, 4) | inferred |
| 87 | 0x7ed7cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x7ed7cc | (unique, 0x100000eb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7ed7cc | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7ed7cc | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7ed7cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f3, 8), (const, 0x2, 8) | inferred |
| 92 | 0x7ed7cc | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x0, 4)) | (unique, 0x100003f3, 8) | (unique, 0x100002cb, 8), (const, 0x0, 4) | inferred |
| 93 | 0x7ed7d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x7ed7d4 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ed7d4 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7ed7d4 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ed7d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fb, 8), (const, 0x3, 8) | inferred |
| 98 | 0x7ed7d4 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x0, 4)) | (unique, 0x100003fb, 8) | (unique, 0x100002db, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7ed7dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x7ed7dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7ed7e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x7ed7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7ed7e8 | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 104 | 0x7ed7e8 | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 105 | 0x7ed7ec | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 106 | 0x7ed7ec | (ram, 0xe207ec, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f802000, 4) | inferred |
| 107 | 0x7ed7ec | (ram, 0xe207f0, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f802000, 4) | inferred |
| 108 | 0x7ed7f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 109 | 0x7ed7f4 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7ed7f4 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7ed7f4 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ed7f4 | (unique, 0x10000383, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7ed7f4 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 4)) | (unique, 0x10000403, 8) | (unique, 0x100002eb, 8), (const, 0x0, 4) | inferred |
| 114 | 0x7ed7fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x7ed7fc | (unique, 0x10000123, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7ed7fc | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000123, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7ed7fc | (unique, 0x100002f3, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7ed7fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040b, 8), (const, 0x1, 8) | inferred |
| 119 | 0x7ed7fc | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 4)) | (unique, 0x1000040b, 8) | (unique, 0x100002f3, 8), (const, 0x0, 4) | inferred |
| 120 | 0x7ed804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x7ed804 | (unique, 0x10000133, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7ed804 | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7ed804 | (unique, 0x10000303, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7ed804 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000413, 8), (const, 0x2, 8) | inferred |
| 125 | 0x7ed804 | (unique, 0x10000413, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 4)) | (unique, 0x10000413, 8) | (unique, 0x10000303, 8), (const, 0x0, 4) | inferred |
| 126 | 0x7ed80c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x7ed80c | (unique, 0x10000143, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7ed80c | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7ed80c | (unique, 0x10000313, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7ed80c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041b, 8), (const, 0x3, 8) | inferred |
| 131 | 0x7ed80c | (unique, 0x1000041b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 4)) | (unique, 0x1000041b, 8) | (unique, 0x10000313, 8), (const, 0x0, 4) | inferred |
| 132 | 0x7ed814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 133 | 0x7ed814 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7ed818 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7ed818 | if ((unique, 0x31600, 1)) goto (ram, 0x7ed828, 1) |  | (ram, 0x7ed828, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x7ed81c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000015b, 8) | exact |
| 137 | 0x7ed81c | (unique, 0x1000015b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7ed824 | branch((ram, 0x7ed830, 1)) |  | (ram, 0x7ed830, 1) | inferred |
| 139 | 0x7ed82c | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x7ed830 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 141 | 0x7ed830 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 142 | 0x7ed830 | (ram, 0xe20784, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 143 | 0x7ed830 | (ram, 0xe20788, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 144 | 0x7ed830 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xdc, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xdc, 4) | inferred |
| 145 | 0x7ed830 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xdc, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xdc, 4) | inferred |
| 146 | 0x7ed830 | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 147 | 0x7ed830 | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 148 | 0x7ed830 | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 149 | 0x7ed830 | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 150 | 0x7ed830 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xdc, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xdc, 4) | inferred |
| 151 | 0x7ed830 | (ram, 0xe207a0, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 152 | 0x7ed830 | (ram, 0xe207a4, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 153 | 0x7ed830 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xdc, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xdc, 4) | inferred |
| 154 | 0x7ed830 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xdc, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xdc, 4) | inferred |
| 155 | 0x7ed830 | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 156 | 0x7ed830 | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 157 | 0x7ed830 | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 158 | 0x7ed830 | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 159 | 0x7ed830 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xdc, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xdc, 4) | inferred |
| 160 | 0x7ed830 | (ram, 0xe207bc, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 161 | 0x7ed830 | (ram, 0xe207c0, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 162 | 0x7ed830 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xdc, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xdc, 4) | inferred |
| 163 | 0x7ed830 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xdc, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xdc, 4) | inferred |
| 164 | 0x7ed830 | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 165 | 0x7ed830 | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 166 | 0x7ed830 | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 167 | 0x7ed830 | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 168 | 0x7ed830 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xdc, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xdc, 4) | inferred |
| 169 | 0x7ed830 | (ram, 0xe207d8, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 170 | 0x7ed830 | (ram, 0xe207dc, 4) = indirect((unique, 0x48f00, 4), (const, 0xdc, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4), (const, 0xdc, 4) | inferred |
| 171 | 0x7ed830 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xdc, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xdc, 4) | inferred |
| 172 | 0x7ed830 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xdc, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xdc, 4) | inferred |
| 173 | 0x7ed830 | (ram, 0xe207e8, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 174 | 0x7ed830 | (ram, 0xe207e9, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 175 | 0x7ed830 | (ram, 0xe207ea, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 176 | 0x7ed830 | (ram, 0xe207eb, 1) = indirect((unique, 0x4a100, 1), (const, 0xdc, 4)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1), (const, 0xdc, 4) | inferred |
| 177 | 0x7ed830 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xdc, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xdc, 4) | inferred |
| 178 | 0x7ed830 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xdc, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xdc, 4) | inferred |
| 179 | 0x7ed830 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xdc, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xdc, 4) | inferred |
| 180 | 0x7ed844 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x1000002b, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000002b, 8), (cons... | inferred |
| 181 | 0x7ed844 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xe3, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xe3, 4) | inferred |
| 182 | 0x7ed844 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xe3, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xe3, 4) | inferred |
| 183 | 0x7ed844 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xe3, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xe3, 4) | inferred |
| 184 | 0x7ed844 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xe3, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xe3, 4) | inferred |
| 185 | 0x7ed844 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xe3, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xe3, 4) | inferred |
| 186 | 0x7ed844 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xe3, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xe3, 4) | inferred |
| 187 | 0x7ed844 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xe3, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xe3, 4) | inferred |
| 188 | 0x7ed844 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xe3, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xe3, 4) | inferred |
| 189 | 0x7ed844 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xe3, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xe3, 4) | inferred |
| 190 | 0x7ed844 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xe3, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xe3, 4) | inferred |
| 191 | 0x7ed844 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xe3, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xe3, 4) | inferred |
| 192 | 0x7ed844 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xe3, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xe3, 4) | inferred |
| 193 | 0x7ed844 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xe3, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xe3, 4) | inferred |
| 194 | 0x7ed844 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xe3, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xe3, 4) | inferred |
| 195 | 0x7ed844 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xe3, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xe3, 4) | inferred |
| 196 | 0x7ed844 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xe3, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xe3, 4) | inferred |
| 197 | 0x7ed844 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xe3, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xe3, 4) | inferred |
| 198 | 0x7ed844 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xe3, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xe3, 4) | inferred |
| 199 | 0x7ed844 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xe3, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xe3, 4) | inferred |
| 200 | 0x7ed844 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xe3, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xe3, 4) | inferred |
| 201 | 0x7ed844 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xe3, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xe3, 4) | inferred |
| 202 | 0x7ed844 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xe3, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xe3, 4) | inferred |
| 203 | 0x7ed844 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xe3, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xe3, 4) | inferred |
| 204 | 0x7ed844 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xe3, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xe3, 4) | inferred |
| 205 | 0x7ed844 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xe3, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xe3, 4) | inferred |
| 206 | 0x7ed844 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xe3, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xe3, 4) | inferred |
| 207 | 0x7ed844 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xe3, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xe3, 4) | inferred |
| 208 | 0x7ed844 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xe3, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xe3, 4) | inferred |
| 209 | 0x7ed844 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xe3, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xe3, 4) | inferred |
| 210 | 0x7ed844 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xe3, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xe3, 4) | inferred |
| 211 | 0x7ed844 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xe3, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xe3, 4) | inferred |
| 212 | 0x7ed844 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xe3, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xe3, 4) | inferred |
| 213 | 0x7ed844 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xe3, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xe3, 4) | inferred |
| 214 | 0x7ed844 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xe3, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xe3, 4) | inferred |
| 215 | 0x7ed844 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xe3, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xe3, 4) | inferred |
| 216 | 0x7ed844 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xe3, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xe3, 4) | inferred |
| 217 | 0x7ed844 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xe3, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xe3, 4) | inferred |
| 218 | 0x7ed844 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xe3, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xe3, 4) | inferred |
| 219 | 0x7ed844 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 220 | 0x7ed854 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 221 | 0x7ed854 | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x7ed854 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xed, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xed, 4) | inferred |
| 223 | 0x7ed854 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 224 | 0x7ed854 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xed, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xed, 4) | inferred |
| 225 | 0x7ed854 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 226 | 0x7ed854 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xed, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xed, 4) | inferred |
| 227 | 0x7ed854 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 228 | 0x7ed854 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xed, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xed, 4) | inferred |
| 229 | 0x7ed854 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 230 | 0x7ed854 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xed, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xed, 4) | inferred |
| 231 | 0x7ed854 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 232 | 0x7ed854 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xed, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xed, 4) | inferred |
| 233 | 0x7ed854 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 234 | 0x7ed854 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xed, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xed, 4) | inferred |
| 235 | 0x7ed854 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 236 | 0x7ed854 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xed, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xed, 4) | inferred |
| 237 | 0x7ed854 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 238 | 0x7ed854 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xed, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xed, 4) | inferred |
| 239 | 0x7ed854 | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 240 | 0x7ed854 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xed, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xed, 4) | inferred |
| 241 | 0x7ed854 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 242 | 0x7ed854 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xed, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xed, 4) | inferred |
| 243 | 0x7ed854 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 244 | 0x7ed854 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xed, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xed, 4) | inferred |
| 245 | 0x7ed854 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 246 | 0x7ed854 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xed, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xed, 4) | inferred |
| 247 | 0x7ed854 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 248 | 0x7ed854 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xed, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xed, 4) | inferred |
| 249 | 0x7ed854 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 250 | 0x7ed854 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xed, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xed, 4) | inferred |
| 251 | 0x7ed854 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 252 | 0x7ed854 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xed, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xed, 4) | inferred |
| 253 | 0x7ed854 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 254 | 0x7ed854 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xed, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xed, 4) | inferred |
| 255 | 0x7ed854 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 256 | 0x7ed854 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xed, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xed, 4) | inferred |
| 257 | 0x7ed854 | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 258 | 0x7ed854 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xed, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xed, 4) | inferred |
| 259 | 0x7ed854 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 260 | 0x7ed854 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xed, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xed, 4) | inferred |
| 261 | 0x7ed854 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 262 | 0x7ed854 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xed, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xed, 4) | inferred |
| 263 | 0x7ed854 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 264 | 0x7ed854 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xed, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xed, 4) | inferred |
| 265 | 0x7ed854 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 266 | 0x7ed854 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xed, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xed, 4) | inferred |
| 267 | 0x7ed854 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 268 | 0x7ed854 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xed, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xed, 4) | inferred |
| 269 | 0x7ed854 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 270 | 0x7ed854 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xed, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xed, 4) | inferred |
| 271 | 0x7ed854 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 272 | 0x7ed854 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xed, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xed, 4) | inferred |
| 273 | 0x7ed854 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 274 | 0x7ed854 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xed, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xed, 4) | inferred |
| 275 | 0x7ed854 | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 276 | 0x7ed854 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xed, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xed, 4) | inferred |
| 277 | 0x7ed854 | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 278 | 0x7ed854 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xed, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xed, 4) | inferred |
| 279 | 0x7ed854 | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 280 | 0x7ed854 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xed, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xed, 4) | inferred |
| 281 | 0x7ed854 | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 282 | 0x7ed854 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xed, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xed, 4) | inferred |
| 283 | 0x7ed854 | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 284 | 0x7ed854 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xed, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xed, 4) | inferred |
| 285 | 0x7ed854 | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 286 | 0x7ed854 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xed, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xed, 4) | inferred |
| 287 | 0x7ed854 | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 288 | 0x7ed854 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xed, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xed, 4) | inferred |
| 289 | 0x7ed854 | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 290 | 0x7ed854 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xed, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xed, 4) | inferred |
| 291 | 0x7ed854 | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 292 | 0x7ed854 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xed, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xed, 4) | inferred |
| 293 | 0x7ed854 | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 294 | 0x7ed854 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xed, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xed, 4) | inferred |
| 295 | 0x7ed854 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 296 | 0x7ed854 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xed, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xed, 4) | inferred |
| 297 | 0x7ed854 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed6e0\n0x7ed818"]
    BB1["Block 1\n0x7ed828\n0x7ed82c"]
    BB2["Block 2\n0x7ed81c\n0x7ed824"]
    BB3["Block 3\n0x7ed830\n0x7ed854"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed6e0 | 0x7ed818 | 0 | 2 |
| 1 | 0x7ed828 | 0x7ed82c | 1 | 1 |
| 2 | 0x7ed81c | 0x7ed824 | 1 | 1 |
| 3 | 0x7ed830 | 0x7ed854 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed6e0\n0x7ed81b"]
    BB1["Block 1\n0x7ed81c\n0x7ed827"]
    BB2["Block 2\n0x7ed828\n0x7ed82f"]
    BB3["Block 3\n0x7ed830\n0x7ed857"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ed6e0 | 0x7ed81b | 79 |
| 1 | 0x7ed81c | 0x7ed827 | 3 |
| 2 | 0x7ed828 | 0x7ed82f | 2 |
| 3 | 0x7ed830 | 0x7ed857 | 10 |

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
| parameter | this | CSprite2d * |
| parameter | rgba | CRGBA * |
| parameter | Rectangle | CRect * |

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
| `Draw` | `CSprite2d` | `0x32d540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ed830` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7ed844` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ed854` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b50` | — | — | DATA | No | Yes |
| `0x32d54c` | CSprite2d::Draw | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886ea0` | — | — | INDIRECTION | No | Yes |
| `0x90cff8` | — | — | DATA | No | Yes |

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

