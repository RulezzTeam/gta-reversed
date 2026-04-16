# Function: `DrawTxRect`

> **Qualified Name:** `CSprite2d::DrawTxRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eeb84` |
| **Signature** | `void DrawTxRect(CRect * Rectangle, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x7eeb84` .. `0x7eecbf` |

## Function Metadata

**Comment:**

sprite2d.cpp:877
DWARF DIE: 12a185c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eeb84
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawTxRect(CRect * Rectangle, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 */

/* sprite2d.cpp:877
   DWARF DIE: 12a185c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::DrawTxRect(CRect *Rectangle,CRGBA *rgba)

{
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
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eeb98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 1 | `0x7eeb98` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7eebb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7eebb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7eebb8` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 5 | `0x7eebb8` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 6 | `0x7eebbc` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 7 | `0x7eebbc` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7eebbc` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 9 | `0x7eebc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 10 | `0x7eebc4` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7eebc4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7eebc4` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7eebc4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7eebc4` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7eebd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7eebd8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7eebd8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7eebd8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7eebd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000389, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7eebd8` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7eebe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7eebe4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7eebe4` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7eebe4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7eebe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000391, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7eebe4` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7eebec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x7eebec` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7eebec` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7eebec` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7eebec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000399, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7eebec` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7eebf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7eebf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7eebfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7eebfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7eec00` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 38 | `0x7eec00` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 39 | `0x7eec04` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 40 | `0x7eec04` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 41 | `0x7eec04` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 42 | `0x7eec10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 43 | `0x7eec10` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7eec10` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7eec10` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7eec10` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7eec10` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x7eec20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x7eec20` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7eec20` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7eec20` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7eec20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7eec20` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7eec28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7eec28` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7eec28` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7eec28` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7eec28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7eec28` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7eec30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x7eec30` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7eec30` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7eec30` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7eec30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7eec30` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7eec38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 67 | `0x7eec38` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7eec40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x7eec40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7eec44` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 71 | `0x7eec44` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 72 | `0x7eec44` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 73 | `0x7eec48` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 74 | `0x7eec48` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 75 | `0x7eec54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 76 | `0x7eec54` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7eec54` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7eec54` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7eec54` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7eec54` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000291, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x7eec64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x7eec64` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7eec64` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7eec64` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7eec64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7eec64` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7eec6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x7eec6c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7eec6c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7eec6c` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7eec6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7eec6c` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x7eec74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x7eec74` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7eec74` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7eec74` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7eec74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7eec74` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x7eec7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x7eec7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7eec84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x7eec84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7eec88` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 104 | `0x7eec88` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 105 | `0x7eec8c` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 106 | `0x7eec8c` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 107 | `0x7eec8c` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 108 | `0x7eec98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 109 | `0x7eec98` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7eec98` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7eec98` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7eec98` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x100003e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7eec98` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x7eeca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x7eeca0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7eeca0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7eeca0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7eeca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7eeca0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x7eeca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x7eeca8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7eeca8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7eeca8` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7eeca8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7eeca8` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x7eecb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x7eecb0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7eecb0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7eecb0` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7eecb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7eecb0` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x7eecbc` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000019, 8), (const,...` | Direct function call |
| 133 | `0x7eecbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7eecbc` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 136 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7eecbc` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 138 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7eecbc` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 140 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7eecbc` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 142 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7eecbc` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 144 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7eecbc` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 146 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7eecbc` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 148 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7eecbc` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 150 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7eecbc` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 152 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7eecbc` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 154 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7eecbc` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 156 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7eecbc` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 158 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7eecbc` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 160 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7eecbc` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 162 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7eecbc` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 164 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7eecbc` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 166 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7eecbc` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 168 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7eecbc` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 170 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7eecbc` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 172 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7eecbc` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 174 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7eecbc` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 176 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7eecbc` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 178 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7eecbc` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 180 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7eecbc` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 182 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7eecbc` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 184 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7eecbc` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 186 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7eecbc` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 188 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7eecbc` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 190 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7eecbc` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 192 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7eecbc` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 194 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7eecbc` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 196 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7eecbc` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 198 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7eecbc` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 200 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7eecbc` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 202 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7eecbc` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 204 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7eecbc` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 206 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7eecbc` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 208 | `0x7eecbc` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7eecbc` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 210 | `0x7eecbc` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rgba | (register, 0x4008, 8) | ? | — | 412 | 444 | 32 |
| Rectangle | (register, 0x4000, 8) | ? | — | 410 | 438 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 24

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eeb84 | — |
| stmt_0 | StmtNode | load | 0x7eeb98 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eeb98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7eebb0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eebb0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eebb8 | 4 |
| expr_9 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eebb8 | 5 |
| expr_11 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eebbc | 6 |
| expr_13 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eebbc | 7 |
| expr_15 | ExprNode | (ram, 0xe20798, 4) (const, 0x3a800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eebbc | 8 |
| expr_17 | ExprNode | (ram, 0xe2079c, 4) (const, 0x3a800000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7eebc4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eebc4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eebc4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eebc4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eebc4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eebc4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000221, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7eebd8 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7eebd8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eebd8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eebd8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eebd8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000389, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eebd8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000229, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7eebe4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eebe4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eebe4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eebe4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eebe4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000391, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eebe4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000239, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7eebec | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eebec | 28 |
| expr_57 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eebec | 29 |
| expr_59 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eebec | 30 |
| expr_61 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7eebec | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000399, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eebec | 32 |
| expr_65 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000249, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7eebf4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eebf4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7eebfc | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eebfc | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eec00 | 37 |
| expr_75 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eec00 | 38 |
| expr_77 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eec04 | 39 |
| expr_79 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eec04 | 40 |
| expr_81 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7eec04 | 41 |
| expr_83 | ExprNode | (ram, 0xe207b8, 4) (const, 0x3a800000, 4) | — | — |
| stmt_84 | StmtNode | load | 0x7eec10 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7eec10 | 43 |
| expr_87 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7eec10 | 44 |
| expr_89 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eec10 | 45 |
| expr_91 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eec10 | 46 |
| expr_93 | ExprNode | (unique, 0x10000321, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eec10 | 47 |
| expr_95 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000259, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7eec20 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eec20 | 49 |
| expr_99 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7eec20 | 50 |
| expr_101 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eec20 | 51 |
| expr_103 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7eec20 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a9, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eec20 | 53 |
| expr_107 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000261, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7eec28 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7eec28 | 55 |
| expr_111 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7eec28 | 56 |
| expr_113 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eec28 | 57 |
| expr_115 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7eec28 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b1, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7eec28 | 59 |
| expr_119 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000271, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7eec30 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7eec30 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7eec30 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7eec30 | 63 |
| expr_127 | ExprNode | (unique, 0x10000281, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7eec30 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b9, 8), (const, 0x3, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7eec30 | 65 |
| expr_131 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000281, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7eec38 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7eec38 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7eec40 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7eec40 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7eec44 | 70 |
| expr_141 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7eec44 | 71 |
| expr_143 | ExprNode | (ram, 0xe207d0, 4) (const, 0x3a800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7eec44 | 72 |
| expr_145 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eec48 | 73 |
| expr_147 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7eec48 | 74 |
| expr_149 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_150 | StmtNode | load | 0x7eec54 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000341, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7eec54 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7eec54 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eec54 | 78 |
| expr_157 | ExprNode | (unique, 0x10000291, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eec54 | 79 |
| expr_159 | ExprNode | (unique, 0x10000341, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7eec54 | 80 |
| expr_161 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000291, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7eec64 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7eec64 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7eec64 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eec64 | 84 |
| expr_169 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7eec64 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c9, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7eec64 | 86 |
| expr_173 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000299, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x7eec6c | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7eec6c | 88 |
| expr_177 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eec6c | 89 |
| expr_179 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eec6c | 90 |
| expr_181 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7eec6c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d1, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7eec6c | 92 |
| expr_185 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100002a9, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7eec74 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eec74 | 94 |
| expr_189 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7eec74 | 95 |
| expr_191 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7eec74 | 96 |
| expr_193 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7eec74 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d9, 8), (const, 0x3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7eec74 | 98 |
| expr_197 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100002b9, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7eec7c | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7eec7c | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7eec84 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7eec84 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7eec88 | 103 |
| expr_207 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7eec88 | 104 |
| expr_209 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7eec8c | 105 |
| expr_211 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7eec8c | 106 |
| expr_213 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f802000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7eec8c | 107 |
| expr_215 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f802000, 4) | — | — |
| stmt_216 | StmtNode | load | 0x7eec98 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7eec98 | 109 |
| expr_219 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7eec98 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7eec98 | 111 |
| expr_223 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eec98 | 112 |
| expr_225 | ExprNode | (unique, 0x10000361, 8) (unique, 0x100003e1, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7eec98 | 113 |
| expr_227 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100002c9, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | load | 0x7eeca0 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eeca0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000111, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7eeca0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7eeca0 | 117 |
| expr_235 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7eeca0 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e9, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eeca0 | 119 |
| expr_239 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x100002d1, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7eeca8 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eeca8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000121, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7eeca8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eeca8 | 123 |
| expr_247 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7eeca8 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f1, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7eeca8 | 125 |
| expr_251 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100002e1, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7eecb0 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7eecb0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7eecb0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7eecb0 | 129 |
| expr_259 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7eecb0 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f9, 8), (const, 0x3, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7eecb0 | 131 |
| expr_263 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100002f1, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x7eecbc | 132 |
| expr_265 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000019, 8), (const, 0x... | — | — |
| stmt_266 | StmtNode | return | 0x7eecbc | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eecbc | 134 |
| expr_269 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eecbc | 135 |
| expr_271 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eecbc | 136 |
| expr_273 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eecbc | 137 |
| expr_275 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7eecbc | 138 |
| expr_277 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xcf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7eecbc | 139 |
| expr_279 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7eecbc | 140 |
| expr_281 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xcf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7eecbc | 141 |
| expr_283 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7eecbc | 142 |
| expr_285 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eecbc | 143 |
| expr_287 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7eecbc | 144 |
| expr_289 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eecbc | 145 |
| expr_291 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7eecbc | 146 |
| expr_293 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7eecbc | 147 |
| expr_295 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eecbc | 148 |
| expr_297 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7eecbc | 149 |
| expr_299 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eecbc | 150 |
| expr_301 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xcf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7eecbc | 151 |
| expr_303 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7eecbc | 152 |
| expr_305 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7eecbc | 153 |
| expr_307 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7eecbc | 154 |
| expr_309 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7eecbc | 155 |
| expr_311 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eecbc | 156 |
| expr_313 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xcf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7eecbc | 157 |
| expr_315 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7eecbc | 158 |
| expr_317 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xcf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7eecbc | 159 |
| expr_319 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7eecbc | 160 |
| expr_321 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7eecbc | 161 |
| expr_323 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7eecbc | 162 |
| expr_325 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7eecbc | 163 |
| expr_327 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7eecbc | 164 |
| expr_329 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7eecbc | 165 |
| expr_331 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7eecbc | 166 |
| expr_333 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7eecbc | 167 |
| expr_335 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7eecbc | 168 |
| expr_337 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xcf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7eecbc | 169 |
| expr_339 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7eecbc | 170 |
| expr_341 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7eecbc | 171 |
| expr_343 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7eecbc | 172 |
| expr_345 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7eecbc | 173 |
| expr_347 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eecbc | 174 |
| expr_349 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xcf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7eecbc | 175 |
| expr_351 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7eecbc | 176 |
| expr_353 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xcf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7eecbc | 177 |
| expr_355 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7eecbc | 178 |
| expr_357 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eecbc | 179 |
| expr_359 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eecbc | 180 |
| expr_361 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7eecbc | 181 |
| expr_363 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eecbc | 182 |
| expr_365 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7eecbc | 183 |
| expr_367 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eecbc | 184 |
| expr_369 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7eecbc | 185 |
| expr_371 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7eecbc | 186 |
| expr_373 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xcf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eecbc | 187 |
| expr_375 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7eecbc | 188 |
| expr_377 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eecbc | 189 |
| expr_379 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eecbc | 190 |
| expr_381 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4), (const, 0xcf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eecbc | 191 |
| expr_383 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7eecbc | 192 |
| expr_385 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xcf, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eecbc | 193 |
| expr_387 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7eecbc | 194 |
| expr_389 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xcf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7eecbc | 195 |
| expr_391 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eecbc | 196 |
| expr_393 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7eecbc | 197 |
| expr_395 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eecbc | 198 |
| expr_397 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7eecbc | 199 |
| expr_399 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7eecbc | 200 |
| expr_401 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eecbc | 201 |
| expr_403 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7eecbc | 202 |
| expr_405 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1), (const, 0xcf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7eecbc | 203 |
| expr_407 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7eecbc | 204 |
| expr_409 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xcf, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7eecbc | 205 |
| expr_411 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7eecbc | 206 |
| expr_413 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xcf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eecbc | 207 |
| expr_415 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eecbc | 208 |
| expr_417 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xcf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eecbc | 209 |
| expr_419 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7eecbc | 210 |
| expr_421 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xe20784, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eeb98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 1 | 0x7eeb98 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7eebb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7eebb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x7eebb8 | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 5 | 0x7eebb8 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 6 | 0x7eebbc | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 7 | 0x7eebbc | (ram, 0xe20798, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe20798, 4) | (const, 0x3a800000, 4) | inferred |
| 8 | 0x7eebbc | (ram, 0xe2079c, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe2079c, 4) | (const, 0x3a800000, 4) | inferred |
| 9 | 0x7eebc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 10 | 0x7eebc4 | (unique, 0x10000031, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7eebc4 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7eebc4 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7eebc4 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7eebc4 | (unique, 0x10000381, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 4)) | (unique, 0x10000381, 8) | (unique, 0x10000221, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7eebd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7eebd8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7eebd8 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7eebd8 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7eebd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000389, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7eebd8 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 4)) | (unique, 0x10000389, 8) | (unique, 0x10000229, 8), (const, 0x0, 4) | inferred |
| 21 | 0x7eebe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7eebe4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7eebe4 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7eebe4 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7eebe4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000391, 8), (const, 0x2, 8) | inferred |
| 26 | 0x7eebe4 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 4)) | (unique, 0x10000391, 8) | (unique, 0x10000239, 8), (const, 0x0, 4) | inferred |
| 27 | 0x7eebec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x7eebec | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7eebec | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7eebec | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7eebec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000399, 8), (const, 0x3, 8) | inferred |
| 32 | 0x7eebec | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 4)) | (unique, 0x10000399, 8) | (unique, 0x10000249, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7eebf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7eebf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7eebfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7eebfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 37 | 0x7eec00 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 38 | 0x7eec00 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 39 | 0x7eec04 | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 40 | 0x7eec04 | (ram, 0xe207b4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f802000, 4) | inferred |
| 41 | 0x7eec04 | (ram, 0xe207b8, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207b8, 4) | (const, 0x3a800000, 4) | inferred |
| 42 | 0x7eec10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 43 | 0x7eec10 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7eec10 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7eec10 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7eec10 | (unique, 0x10000321, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7eec10 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 4)) | (unique, 0x100003a1, 8) | (unique, 0x10000259, 8), (const, 0x0, 4) | inferred |
| 48 | 0x7eec20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x7eec20 | (unique, 0x10000081, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7eec20 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7eec20 | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7eec20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a9, 8), (const, 0x1, 8) | inferred |
| 53 | 0x7eec20 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 4)) | (unique, 0x100003a9, 8) | (unique, 0x10000261, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7eec28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7eec28 | (unique, 0x10000091, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7eec28 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7eec28 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7eec28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b1, 8), (const, 0x2, 8) | inferred |
| 59 | 0x7eec28 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 4)) | (unique, 0x100003b1, 8) | (unique, 0x10000271, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7eec30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x7eec30 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7eec30 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7eec30 | (unique, 0x10000281, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7eec30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b9, 8), (const, 0x3, 8) | inferred |
| 65 | 0x7eec30 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 4)) | (unique, 0x100003b9, 8) | (unique, 0x10000281, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7eec38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 67 | 0x7eec38 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7eec40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x7eec40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7eec44 | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 71 | 0x7eec44 | (ram, 0xe207d0, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207d0, 4) | (const, 0x3a800000, 4) | inferred |
| 72 | 0x7eec44 | (ram, 0xe207d4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f802000, 4) | inferred |
| 73 | 0x7eec48 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 74 | 0x7eec48 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 75 | 0x7eec54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 76 | 0x7eec54 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7eec54 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7eec54 | (unique, 0x10000291, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7eec54 | (unique, 0x10000341, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7eec54 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x0, 4)) | (unique, 0x100003c1, 8) | (unique, 0x10000291, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7eec64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x7eec64 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7eec64 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7eec64 | (unique, 0x10000299, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7eec64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c9, 8), (const, 0x1, 8) | inferred |
| 86 | 0x7eec64 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 4)) | (unique, 0x100003c9, 8) | (unique, 0x10000299, 8), (const, 0x0, 4) | inferred |
| 87 | 0x7eec6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x7eec6c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7eec6c | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7eec6c | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7eec6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d1, 8), (const, 0x2, 8) | inferred |
| 92 | 0x7eec6c | (unique, 0x100003d1, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 4)) | (unique, 0x100003d1, 8) | (unique, 0x100002a9, 8), (const, 0x0, 4) | inferred |
| 93 | 0x7eec74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x7eec74 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7eec74 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7eec74 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7eec74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d9, 8), (const, 0x3, 8) | inferred |
| 98 | 0x7eec74 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 4)) | (unique, 0x100003d9, 8) | (unique, 0x100002b9, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7eec7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x7eec7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7eec84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x7eec84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7eec88 | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 104 | 0x7eec88 | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 105 | 0x7eec8c | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 106 | 0x7eec8c | (ram, 0xe207ec, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f802000, 4) | inferred |
| 107 | 0x7eec8c | (ram, 0xe207f0, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f802000, 4) | inferred |
| 108 | 0x7eec98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 109 | 0x7eec98 | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7eec98 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7eec98 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7eec98 | (unique, 0x10000361, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x100003e1, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7eec98 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 4)) | (unique, 0x100003e1, 8) | (unique, 0x100002c9, 8), (const, 0x0, 4) | inferred |
| 114 | 0x7eeca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x7eeca0 | (unique, 0x10000111, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7eeca0 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7eeca0 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7eeca0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e9, 8), (const, 0x1, 8) | inferred |
| 119 | 0x7eeca0 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 4)) | (unique, 0x100003e9, 8) | (unique, 0x100002d1, 8), (const, 0x0, 4) | inferred |
| 120 | 0x7eeca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x7eeca8 | (unique, 0x10000121, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7eeca8 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7eeca8 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7eeca8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f1, 8), (const, 0x2, 8) | inferred |
| 125 | 0x7eeca8 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 4)) | (unique, 0x100003f1, 8) | (unique, 0x100002e1, 8), (const, 0x0, 4) | inferred |
| 126 | 0x7eecb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x7eecb0 | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7eecb0 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7eecb0 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7eecb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f9, 8), (const, 0x3, 8) | inferred |
| 131 | 0x7eecb0 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 4)) | (unique, 0x100003f9, 8) | (unique, 0x100002f1, 8), (const, 0x0, 4) | inferred |
| 132 | 0x7eecbc | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000019, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000019, 8), (cons... | inferred |
| 133 | 0x7eecbc | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x7eecbc | (ram, 0xe20784, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 135 | 0x7eecbc | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 136 | 0x7eecbc | (ram, 0xe20788, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 137 | 0x7eecbc | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 138 | 0x7eecbc | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xcf, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xcf, 4) | inferred |
| 139 | 0x7eecbc | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 140 | 0x7eecbc | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xcf, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xcf, 4) | inferred |
| 141 | 0x7eecbc | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 142 | 0x7eecbc | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 143 | 0x7eecbc | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 144 | 0x7eecbc | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 145 | 0x7eecbc | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 146 | 0x7eecbc | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 147 | 0x7eecbc | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 148 | 0x7eecbc | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 149 | 0x7eecbc | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 150 | 0x7eecbc | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xcf, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xcf, 4) | inferred |
| 151 | 0x7eecbc | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 152 | 0x7eecbc | (ram, 0xe207a0, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 153 | 0x7eecbc | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 154 | 0x7eecbc | (ram, 0xe207a4, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 155 | 0x7eecbc | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 156 | 0x7eecbc | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xcf, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xcf, 4) | inferred |
| 157 | 0x7eecbc | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 158 | 0x7eecbc | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xcf, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xcf, 4) | inferred |
| 159 | 0x7eecbc | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 160 | 0x7eecbc | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 161 | 0x7eecbc | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 162 | 0x7eecbc | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 163 | 0x7eecbc | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 164 | 0x7eecbc | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 165 | 0x7eecbc | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 166 | 0x7eecbc | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 167 | 0x7eecbc | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 168 | 0x7eecbc | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xcf, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xcf, 4) | inferred |
| 169 | 0x7eecbc | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 170 | 0x7eecbc | (ram, 0xe207bc, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 171 | 0x7eecbc | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 172 | 0x7eecbc | (ram, 0xe207c0, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 173 | 0x7eecbc | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 174 | 0x7eecbc | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xcf, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xcf, 4) | inferred |
| 175 | 0x7eecbc | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 176 | 0x7eecbc | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xcf, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xcf, 4) | inferred |
| 177 | 0x7eecbc | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 178 | 0x7eecbc | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 179 | 0x7eecbc | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 180 | 0x7eecbc | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 181 | 0x7eecbc | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 182 | 0x7eecbc | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 183 | 0x7eecbc | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 184 | 0x7eecbc | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 185 | 0x7eecbc | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 186 | 0x7eecbc | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xcf, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xcf, 4) | inferred |
| 187 | 0x7eecbc | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 188 | 0x7eecbc | (ram, 0xe207d8, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 189 | 0x7eecbc | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 190 | 0x7eecbc | (ram, 0xe207dc, 4) = indirect((unique, 0x48f00, 4), (const, 0xcf, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4), (const, 0xcf, 4) | inferred |
| 191 | 0x7eecbc | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 192 | 0x7eecbc | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xcf, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xcf, 4) | inferred |
| 193 | 0x7eecbc | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 194 | 0x7eecbc | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xcf, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xcf, 4) | inferred |
| 195 | 0x7eecbc | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 196 | 0x7eecbc | (ram, 0xe207e8, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 197 | 0x7eecbc | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 198 | 0x7eecbc | (ram, 0xe207e9, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 199 | 0x7eecbc | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 200 | 0x7eecbc | (ram, 0xe207ea, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 201 | 0x7eecbc | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 202 | 0x7eecbc | (ram, 0xe207eb, 1) = indirect((unique, 0x4a100, 1), (const, 0xcf, 4)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1), (const, 0xcf, 4) | inferred |
| 203 | 0x7eecbc | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 204 | 0x7eecbc | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xcf, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xcf, 4) | inferred |
| 205 | 0x7eecbc | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 206 | 0x7eecbc | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xcf, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xcf, 4) | inferred |
| 207 | 0x7eecbc | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 208 | 0x7eecbc | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xcf, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xcf, 4) | inferred |
| 209 | 0x7eecbc | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 210 | 0x7eecbc | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7eeb84\n0x7eecbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eeb84 | 0x7eecbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7eeb84\n0x7eecbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7eeb84 | 0x7eecbf | 79 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgba | CRGBA * |
| parameter | Rectangle | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawTxRect["DrawTxRect"]
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawTxRect -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7eecbc` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886f30` | — | — | INDIRECTION | No | Yes |
| `0x90d268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CSprite2d::DrawTxRect | CSprite2d | DATA | Yes | Yes |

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

