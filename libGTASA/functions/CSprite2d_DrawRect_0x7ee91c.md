# Function: `DrawRect`

> **Qualified Name:** `CSprite2d::DrawRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee91c` |
| **Signature** | `void DrawRect(CRect * Rectangle, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x7ee91c` .. `0x7eeaaf` |

## Function Metadata

**Comment:**

sprite2d.cpp:855
DWARF DIE: 12a1718
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ee91c
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawRect(CRect * Rectangle, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 */

/* sprite2d.cpp:855
   DWARF DIE: 12a1718
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite2d::DrawRect(CRect *Rectangle,CRGBA *rgba)

{
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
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
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,
                   (void *)(ulong)((rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha !=
                                  0xff));
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ee938` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7ee938` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ee938` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ee938` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ee950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 40 | `0x7ee950` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ee968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x7ee968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ee970` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 44 | `0x7ee970` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 45 | `0x7ee974` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 46 | `0x7ee974` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 47 | `0x7ee974` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 48 | `0x7ee97c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 49 | `0x7ee97c` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ee97c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ee97c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ee97c` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(unique, 0x100003d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ee97c` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ee990` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7ee990` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ee990` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ee990` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ee990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ee990` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000269, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ee99c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x7ee99c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ee99c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ee99c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ee99c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ee99c` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ee9a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x7ee9a4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ee9a4` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ee9a4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7ee9a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ee9a4` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ee9ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x7ee9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ee9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x7ee9b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ee9b8` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 77 | `0x7ee9b8` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 78 | `0x7ee9bc` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 79 | `0x7ee9bc` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 80 | `0x7ee9bc` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 81 | `0x7ee9c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 82 | `0x7ee9c8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ee9c8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ee9c8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ee9c8` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ee9c8` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ee9d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x7ee9d8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ee9d8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ee9d8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ee9d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000401, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ee9d8` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100002a1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ee9e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x7ee9e0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ee9e0` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ee9e0` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ee9e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000409, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ee9e0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ee9e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x7ee9e8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ee9e8` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ee9e8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ee9e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000411, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ee9e8` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x7ee9f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 106 | `0x7ee9f0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ee9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x7ee9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ee9fc` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 110 | `0x7ee9fc` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 111 | `0x7ee9fc` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 112 | `0x7eea00` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 113 | `0x7eea00` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 114 | `0x7eea0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 115 | `0x7eea0c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7eea0c` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7eea0c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7eea0c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7eea0c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x7eea1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x7eea1c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7eea1c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7eea1c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7eea1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000421, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7eea1c` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x7eea24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x7eea24` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7eea24` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7eea24` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100001f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7eea24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000429, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7eea24` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x7eea2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x7eea2c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7eea2c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7eea2c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7eea2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000431, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7eea2c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x7eea34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x7eea34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7eea3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x7eea3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7eea40` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 143 | `0x7eea40` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 144 | `0x7eea44` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 145 | `0x7eea44` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 146 | `0x7eea44` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 147 | `0x7eea4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 148 | `0x7eea4c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7eea4c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7eea4c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7eea4c` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7eea4c` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x7eea54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x7eea54` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7eea54` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7eea54` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7eea54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000441, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7eea54` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x7eea5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x7eea5c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7eea5c` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7eea5c` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7eea5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000449, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7eea5c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000321, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x7eea64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x7eea64` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7eea64` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7eea64` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7eea64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000451, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7eea64` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x7eea6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x7eea6c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7eea6c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7eea6c` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7eea6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000459, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7eea6c` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x7eea70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 178 | `0x7eea84` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 179 | `0x7eea84` | **INT_ZEXT** | `(unique, 0x10000461, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7eea84` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7eea84` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7eea84` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7eea84` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 219 | `0x7eea98` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000039, 8), (const,...` | Direct function call |
| 220 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7eea98` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7eea98` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7eea98` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7eea98` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7eeaac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8)` | Direct function call |
| 260 | `0x7eeaac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 261 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7eeaac` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 263 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7eeaac` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 265 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7eeaac` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 267 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7eeaac` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 269 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7eeaac` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 271 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7eeaac` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 273 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7eeaac` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 275 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7eeaac` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 277 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7eeaac` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 279 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7eeaac` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 281 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7eeaac` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 283 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7eeaac` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 285 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7eeaac` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 287 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7eeaac` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 289 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7eeaac` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 291 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7eeaac` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 293 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7eeaac` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 295 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7eeaac` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 297 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7eeaac` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 299 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7eeaac` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 301 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7eeaac` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 303 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7eeaac` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 305 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7eeaac` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 307 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7eeaac` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 309 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7eeaac` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 311 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7eeaac` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 313 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7eeaac` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 315 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7eeaac` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 317 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7eeaac` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 319 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7eeaac` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 321 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7eeaac` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 323 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7eeaac` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 325 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7eeaac` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 327 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7eeaac` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 329 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7eeaac` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 331 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7eeaac` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 333 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7eeaac` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 335 | `0x7eeaac` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7eeaac` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rgba | (register, 0x4008, 8) | ? | — | 695 | 729 | 34 |
| Rectangle | (register, 0x4000, 8) | ? | — | 693 | 721 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 25

## Decompiler AST

Nodes: 676 | Edges: 675

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ee91c | — |
| stmt_0 | StmtNode | call | 0x7ee938 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ee938 | 1 |
| expr_3 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ee938 | 2 |
| expr_5 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ee938 | 3 |
| expr_7 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ee938 | 4 |
| expr_9 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ee938 | 5 |
| expr_11 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ee938 | 6 |
| expr_13 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ee938 | 7 |
| expr_15 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ee938 | 8 |
| expr_17 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ee938 | 9 |
| expr_19 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ee938 | 10 |
| expr_21 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ee938 | 11 |
| expr_23 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ee938 | 12 |
| expr_25 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ee938 | 13 |
| expr_27 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ee938 | 14 |
| expr_29 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ee938 | 15 |
| expr_31 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0x18, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ee938 | 16 |
| expr_33 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ee938 | 17 |
| expr_35 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0x18, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ee938 | 18 |
| expr_37 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0x18, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ee938 | 19 |
| expr_39 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ee938 | 20 |
| expr_41 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0x18, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ee938 | 21 |
| expr_43 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0x18, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ee938 | 22 |
| expr_45 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0x18, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ee938 | 23 |
| expr_47 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ee938 | 24 |
| expr_49 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ee938 | 25 |
| expr_51 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0x18, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ee938 | 26 |
| expr_53 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0x18, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ee938 | 27 |
| expr_55 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0x18, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ee938 | 28 |
| expr_57 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4), (const, 0x18, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ee938 | 29 |
| expr_59 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4), (const, 0x18, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ee938 | 30 |
| expr_61 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0x18, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ee938 | 31 |
| expr_63 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0x18, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ee938 | 32 |
| expr_65 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1), (const, 0x18, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ee938 | 33 |
| expr_67 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1), (const, 0x18, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ee938 | 34 |
| expr_69 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1), (const, 0x18, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ee938 | 35 |
| expr_71 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1), (const, 0x18, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ee938 | 36 |
| expr_73 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0x18, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ee938 | 37 |
| expr_75 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x18, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ee938 | 38 |
| expr_77 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x18, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7ee950 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ee950 | 40 |
| expr_81 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7ee968 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ee968 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ee970 | 43 |
| expr_87 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ee970 | 44 |
| expr_89 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ee974 | 45 |
| expr_91 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ee974 | 46 |
| expr_93 | ExprNode | (ram, 0xe20798, 4) (const, 0x3a800000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ee974 | 47 |
| expr_95 | ExprNode | (ram, 0xe2079c, 4) (const, 0x3a800000, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7ee97c | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000351, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ee97c | 49 |
| expr_99 | ExprNode | (unique, 0x10000051, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ee97c | 50 |
| expr_101 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ee97c | 51 |
| expr_103 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ee97c | 52 |
| expr_105 | ExprNode | (unique, 0x10000351, 8) (unique, 0x100003d9, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ee97c | 53 |
| expr_107 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000261, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7ee990 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ee990 | 55 |
| expr_111 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ee990 | 56 |
| expr_113 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ee990 | 57 |
| expr_115 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ee990 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e1, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ee990 | 59 |
| expr_119 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000269, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7ee99c | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ee99c | 61 |
| expr_123 | ExprNode | (unique, 0x10000069, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ee99c | 62 |
| expr_125 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ee99c | 63 |
| expr_127 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ee99c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e9, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ee99c | 65 |
| expr_131 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000279, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7ee9a4 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ee9a4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ee9a4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ee9a4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ee9a4 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f1, 8), (const, 0x3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ee9a4 | 71 |
| expr_143 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000289, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7ee9ac | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ee9ac | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7ee9b4 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ee9b4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ee9b8 | 76 |
| expr_153 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ee9b8 | 77 |
| expr_155 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ee9bc | 78 |
| expr_157 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ee9bc | 79 |
| expr_159 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ee9bc | 80 |
| expr_161 | ExprNode | (ram, 0xe207b8, 4) (const, 0x3a800000, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7ee9c8 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ee9c8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ee9c8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ee9c8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ee9c8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000371, 8) (unique, 0x100003f9, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ee9c8 | 86 |
| expr_173 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000299, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x7ee9d8 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ee9d8 | 88 |
| expr_177 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ee9d8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ee9d8 | 90 |
| expr_181 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ee9d8 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000401, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ee9d8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100002a1, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7ee9e0 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ee9e0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ee9e0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ee9e0 | 96 |
| expr_193 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ee9e0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000409, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ee9e0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000409, 8) (unique, 0x100002b1, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7ee9e8 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ee9e8 | 100 |
| expr_201 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ee9e8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ee9e8 | 102 |
| expr_205 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ee9e8 | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000411, 8), (const, 0x3, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ee9e8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000411, 8) (unique, 0x100002c1, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | load | 0x7ee9f0 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ee9f0 | 106 |
| expr_213 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7ee9f8 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ee9f8 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ee9fc | 109 |
| expr_219 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ee9fc | 110 |
| expr_221 | ExprNode | (ram, 0xe207d0, 4) (const, 0x3a800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ee9fc | 111 |
| expr_223 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eea00 | 112 |
| expr_225 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7eea00 | 113 |
| expr_227 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_228 | StmtNode | load | 0x7eea0c | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000391, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eea0c | 115 |
| expr_231 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7eea0c | 116 |
| expr_233 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7eea0c | 117 |
| expr_235 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7eea0c | 118 |
| expr_237 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eea0c | 119 |
| expr_239 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100002d1, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7eea1c | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eea1c | 121 |
| expr_243 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7eea1c | 122 |
| expr_245 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eea1c | 123 |
| expr_247 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7eea1c | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000421, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7eea1c | 125 |
| expr_251 | ExprNode | (unique, 0x10000421, 8) (unique, 0x100002d9, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7eea24 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7eea24 | 127 |
| expr_255 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7eea24 | 128 |
| expr_257 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100000f9, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7eea24 | 129 |
| expr_259 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100001f9, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7eea24 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000429, 8), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7eea24 | 131 |
| expr_263 | ExprNode | (unique, 0x10000429, 8) (unique, 0x100002e9, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | load | 0x7eea2c | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7eea2c | 133 |
| expr_267 | ExprNode | (unique, 0x10000109, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eea2c | 134 |
| expr_269 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eea2c | 135 |
| expr_271 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eea2c | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000431, 8), (const, 0x3, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eea2c | 137 |
| expr_275 | ExprNode | (unique, 0x10000431, 8) (unique, 0x100002f9, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | load | 0x7eea34 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7eea34 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7eea3c | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7eea3c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7eea40 | 142 |
| expr_285 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eea40 | 143 |
| expr_287 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7eea44 | 144 |
| expr_289 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eea44 | 145 |
| expr_291 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f802000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7eea44 | 146 |
| expr_293 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f802000, 4) | — | — |
| stmt_294 | StmtNode | load | 0x7eea4c | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003b1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eea4c | 148 |
| expr_297 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7eea4c | 149 |
| expr_299 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eea4c | 150 |
| expr_301 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7eea4c | 151 |
| expr_303 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000439, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7eea4c | 152 |
| expr_305 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000309, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | load | 0x7eea54 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7eea54 | 154 |
| expr_309 | ExprNode | (unique, 0x10000131, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7eea54 | 155 |
| expr_311 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eea54 | 156 |
| expr_313 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7eea54 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000441, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7eea54 | 158 |
| expr_317 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000311, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | load | 0x7eea5c | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7eea5c | 160 |
| expr_321 | ExprNode | (unique, 0x10000141, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7eea5c | 161 |
| expr_323 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7eea5c | 162 |
| expr_325 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7eea5c | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000449, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7eea5c | 164 |
| expr_329 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000321, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | load | 0x7eea64 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7eea64 | 166 |
| expr_333 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7eea64 | 167 |
| expr_335 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7eea64 | 168 |
| expr_337 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7eea64 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000451, 8), (const, 0x3, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7eea64 | 170 |
| expr_341 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000331, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | load | 0x7eea6c | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7eea6c | 172 |
| expr_345 | ExprNode | (unique, 0x10000161, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7eea6c | 173 |
| expr_347 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eea6c | 174 |
| expr_349 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7eea6c | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000459, 8), (const, 0x3, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7eea6c | 176 |
| expr_353 | ExprNode | (unique, 0x10000459, 8) (unique, 0x10000341, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7eea70 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_356 | StmtNode | call | 0x7eea84 | 178 |
| expr_357 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eea84 | 179 |
| expr_359 | ExprNode | (unique, 0x10000461, 8) (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eea84 | 180 |
| expr_361 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4), (const, 0xf9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7eea84 | 181 |
| expr_363 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4), (const, 0xf9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eea84 | 182 |
| expr_365 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xf9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7eea84 | 183 |
| expr_367 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xf9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eea84 | 184 |
| expr_369 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7eea84 | 185 |
| expr_371 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7eea84 | 186 |
| expr_373 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eea84 | 187 |
| expr_375 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7eea84 | 188 |
| expr_377 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xf9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eea84 | 189 |
| expr_379 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4), (const, 0xf9, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eea84 | 190 |
| expr_381 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4), (const, 0xf9, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eea84 | 191 |
| expr_383 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xf9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7eea84 | 192 |
| expr_385 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xf9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eea84 | 193 |
| expr_387 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7eea84 | 194 |
| expr_389 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7eea84 | 195 |
| expr_391 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eea84 | 196 |
| expr_393 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7eea84 | 197 |
| expr_395 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xf9, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eea84 | 198 |
| expr_397 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4), (const, 0xf9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7eea84 | 199 |
| expr_399 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4), (const, 0xf9, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7eea84 | 200 |
| expr_401 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xf9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eea84 | 201 |
| expr_403 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xf9, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7eea84 | 202 |
| expr_405 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7eea84 | 203 |
| expr_407 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7eea84 | 204 |
| expr_409 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7eea84 | 205 |
| expr_411 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7eea84 | 206 |
| expr_413 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xf9, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eea84 | 207 |
| expr_415 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4), (const, 0xf9, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eea84 | 208 |
| expr_417 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4), (const, 0xf9, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eea84 | 209 |
| expr_419 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xf9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7eea84 | 210 |
| expr_421 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xf9, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7eea84 | 211 |
| expr_423 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7eea84 | 212 |
| expr_425 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7eea84 | 213 |
| expr_427 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7eea84 | 214 |
| expr_429 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1), (const, 0xf9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7eea84 | 215 |
| expr_431 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xf9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7eea84 | 216 |
| expr_433 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xf9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7eea84 | 217 |
| expr_435 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xf9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7eea84 | 218 |
| expr_437 | ExprNode | (register, 0x4008, 8) (unique, 0x10000461, 8) | — | — |
| stmt_438 | StmtNode | call | 0x7eea98 | 219 |
| expr_439 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000039, 8), (const, 0x... | — | — |
| stmt_440 | StmtNode | assignment | 0x7eea98 | 220 |
| expr_441 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0x100, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7eea98 | 221 |
| expr_443 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0x100, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7eea98 | 222 |
| expr_445 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0x100, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7eea98 | 223 |
| expr_447 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0x100, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7eea98 | 224 |
| expr_449 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0x100, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7eea98 | 225 |
| expr_451 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0x100, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7eea98 | 226 |
| expr_453 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0x100, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7eea98 | 227 |
| expr_455 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0x100, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7eea98 | 228 |
| expr_457 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0x100, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7eea98 | 229 |
| expr_459 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0x100, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7eea98 | 230 |
| expr_461 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0x100, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7eea98 | 231 |
| expr_463 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0x100, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7eea98 | 232 |
| expr_465 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0x100, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7eea98 | 233 |
| expr_467 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0x100, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7eea98 | 234 |
| expr_469 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0x100, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7eea98 | 235 |
| expr_471 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0x100, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7eea98 | 236 |
| expr_473 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0x100, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7eea98 | 237 |
| expr_475 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0x100, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7eea98 | 238 |
| expr_477 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0x100, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7eea98 | 239 |
| expr_479 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0x100, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7eea98 | 240 |
| expr_481 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0x100, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7eea98 | 241 |
| expr_483 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0x100, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7eea98 | 242 |
| expr_485 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0x100, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7eea98 | 243 |
| expr_487 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0x100, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7eea98 | 244 |
| expr_489 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0x100, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7eea98 | 245 |
| expr_491 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0x100, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7eea98 | 246 |
| expr_493 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0x100, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7eea98 | 247 |
| expr_495 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4), (const, 0x100, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7eea98 | 248 |
| expr_497 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4), (const, 0x100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ee938 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 1 | 0x7ee938 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0x18, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0x18, 4) | inferred |
| 2 | 0x7ee938 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0x18, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0x18, 4) | inferred |
| 3 | 0x7ee938 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x18, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x18, 4) | inferred |
| 4 | 0x7ee938 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x18, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x18, 4) | inferred |
| 5 | 0x7ee938 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0x18, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0x18, 4) | inferred |
| 6 | 0x7ee938 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0x18, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0x18, 4) | inferred |
| 7 | 0x7ee938 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0x18, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0x18, 4) | inferred |
| 8 | 0x7ee938 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0x18, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0x18, 4) | inferred |
| 9 | 0x7ee938 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x18, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x18, 4) | inferred |
| 10 | 0x7ee938 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0x18, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0x18, 4) | inferred |
| 11 | 0x7ee938 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0x18, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0x18, 4) | inferred |
| 12 | 0x7ee938 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x18, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x18, 4) | inferred |
| 13 | 0x7ee938 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x18, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x18, 4) | inferred |
| 14 | 0x7ee938 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0x18, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0x18, 4) | inferred |
| 15 | 0x7ee938 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0x18, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0x18, 4) | inferred |
| 16 | 0x7ee938 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0x18, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0x18, 4) | inferred |
| 17 | 0x7ee938 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0x18, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0x18, 4) | inferred |
| 18 | 0x7ee938 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0x18, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0x18, 4) | inferred |
| 19 | 0x7ee938 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0x18, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0x18, 4) | inferred |
| 20 | 0x7ee938 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0x18, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0x18, 4) | inferred |
| 21 | 0x7ee938 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x18, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x18, 4) | inferred |
| 22 | 0x7ee938 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x18, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x18, 4) | inferred |
| 23 | 0x7ee938 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0x18, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0x18, 4) | inferred |
| 24 | 0x7ee938 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0x18, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0x18, 4) | inferred |
| 25 | 0x7ee938 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0x18, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0x18, 4) | inferred |
| 26 | 0x7ee938 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0x18, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0x18, 4) | inferred |
| 27 | 0x7ee938 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0x18, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0x18, 4) | inferred |
| 28 | 0x7ee938 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0x18, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0x18, 4) | inferred |
| 29 | 0x7ee938 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0x18, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0x18, 4) | inferred |
| 30 | 0x7ee938 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0x18, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0x18, 4) | inferred |
| 31 | 0x7ee938 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0x18, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0x18, 4) | inferred |
| 32 | 0x7ee938 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0x18, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0x18, 4) | inferred |
| 33 | 0x7ee938 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0x18, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0x18, 4) | inferred |
| 34 | 0x7ee938 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0x18, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0x18, 4) | inferred |
| 35 | 0x7ee938 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0x18, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0x18, 4) | inferred |
| 36 | 0x7ee938 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0x18, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0x18, 4) | inferred |
| 37 | 0x7ee938 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x18, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x18, 4) | inferred |
| 38 | 0x7ee938 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x18, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x18, 4) | inferred |
| 39 | 0x7ee950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 40 | 0x7ee950 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7ee968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x7ee968 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 43 | 0x7ee970 | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 44 | 0x7ee970 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 45 | 0x7ee974 | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 46 | 0x7ee974 | (ram, 0xe20798, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe20798, 4) | (const, 0x3a800000, 4) | inferred |
| 47 | 0x7ee974 | (ram, 0xe2079c, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe2079c, 4) | (const, 0x3a800000, 4) | inferred |
| 48 | 0x7ee97c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 49 | 0x7ee97c | (unique, 0x10000051, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7ee97c | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7ee97c | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7ee97c | (unique, 0x10000351, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (unique, 0x100003d9, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7ee97c | (unique, 0x100003d9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 4)) | (unique, 0x100003d9, 8) | (unique, 0x10000261, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7ee990 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7ee990 | (unique, 0x10000059, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ee990 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7ee990 | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ee990 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x7ee990 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x0, 4)) | (unique, 0x100003e1, 8) | (unique, 0x10000269, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7ee99c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x7ee99c | (unique, 0x10000069, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7ee99c | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7ee99c | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7ee99c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e9, 8), (const, 0x2, 8) | inferred |
| 65 | 0x7ee99c | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 4)) | (unique, 0x100003e9, 8) | (unique, 0x10000279, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7ee9a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x7ee9a4 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7ee9a4 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7ee9a4 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7ee9a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f1, 8), (const, 0x3, 8) | inferred |
| 71 | 0x7ee9a4 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 4)) | (unique, 0x100003f1, 8) | (unique, 0x10000289, 8), (const, 0x0, 4) | inferred |
| 72 | 0x7ee9ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x7ee9ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7ee9b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x7ee9b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 76 | 0x7ee9b8 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 77 | 0x7ee9b8 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 78 | 0x7ee9bc | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 79 | 0x7ee9bc | (ram, 0xe207b4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f802000, 4) | inferred |
| 80 | 0x7ee9bc | (ram, 0xe207b8, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207b8, 4) | (const, 0x3a800000, 4) | inferred |
| 81 | 0x7ee9c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 82 | 0x7ee9c8 | (unique, 0x10000099, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7ee9c8 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7ee9c8 | (unique, 0x10000299, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7ee9c8 | (unique, 0x10000371, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7ee9c8 | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 4)) | (unique, 0x100003f9, 8) | (unique, 0x10000299, 8), (const, 0x0, 4) | inferred |
| 87 | 0x7ee9d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x7ee9d8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7ee9d8 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7ee9d8 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7ee9d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000401, 8), (const, 0x1, 8) | inferred |
| 92 | 0x7ee9d8 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x0, 4)) | (unique, 0x10000401, 8) | (unique, 0x100002a1, 8), (const, 0x0, 4) | inferred |
| 93 | 0x7ee9e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x7ee9e0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ee9e0 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7ee9e0 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ee9e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000409, 8), (const, 0x2, 8) | inferred |
| 98 | 0x7ee9e0 | (unique, 0x10000409, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 4)) | (unique, 0x10000409, 8) | (unique, 0x100002b1, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7ee9e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x7ee9e8 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ee9e8 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7ee9e8 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7ee9e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000411, 8), (const, 0x3, 8) | inferred |
| 104 | 0x7ee9e8 | (unique, 0x10000411, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 4)) | (unique, 0x10000411, 8) | (unique, 0x100002c1, 8), (const, 0x0, 4) | inferred |
| 105 | 0x7ee9f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 106 | 0x7ee9f0 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7ee9f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x7ee9f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 109 | 0x7ee9fc | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 110 | 0x7ee9fc | (ram, 0xe207d0, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207d0, 4) | (const, 0x3a800000, 4) | inferred |
| 111 | 0x7ee9fc | (ram, 0xe207d4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f802000, 4) | inferred |
| 112 | 0x7eea00 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 113 | 0x7eea00 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 114 | 0x7eea0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 115 | 0x7eea0c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7eea0c | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7eea0c | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7eea0c | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7eea0c | (unique, 0x10000419, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 4)) | (unique, 0x10000419, 8) | (unique, 0x100002d1, 8), (const, 0x0, 4) | inferred |
| 120 | 0x7eea1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x7eea1c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7eea1c | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7eea1c | (unique, 0x100002d9, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7eea1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000421, 8), (const, 0x1, 8) | inferred |
| 125 | 0x7eea1c | (unique, 0x10000421, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 4)) | (unique, 0x10000421, 8) | (unique, 0x100002d9, 8), (const, 0x0, 4) | inferred |
| 126 | 0x7eea24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x7eea24 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7eea24 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7eea24 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100001f9, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7eea24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000429, 8), (const, 0x2, 8) | inferred |
| 131 | 0x7eea24 | (unique, 0x10000429, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 4)) | (unique, 0x10000429, 8) | (unique, 0x100002e9, 8), (const, 0x0, 4) | inferred |
| 132 | 0x7eea2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x7eea2c | (unique, 0x10000109, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7eea2c | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7eea2c | (unique, 0x100002f9, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7eea2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000431, 8), (const, 0x3, 8) | inferred |
| 137 | 0x7eea2c | (unique, 0x10000431, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 4)) | (unique, 0x10000431, 8) | (unique, 0x100002f9, 8), (const, 0x0, 4) | inferred |
| 138 | 0x7eea34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x7eea34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 140 | 0x7eea3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x7eea3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 142 | 0x7eea40 | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 143 | 0x7eea40 | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 144 | 0x7eea44 | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 145 | 0x7eea44 | (ram, 0xe207ec, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f802000, 4) | inferred |
| 146 | 0x7eea44 | (ram, 0xe207f0, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f802000, 4) | inferred |
| 147 | 0x7eea4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 148 | 0x7eea4c | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7eea4c | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7eea4c | (unique, 0x10000309, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7eea4c | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7eea4c | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 4)) | (unique, 0x10000439, 8) | (unique, 0x10000309, 8), (const, 0x0, 4) | inferred |
| 153 | 0x7eea54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x7eea54 | (unique, 0x10000131, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7eea54 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7eea54 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7eea54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000441, 8), (const, 0x1, 8) | inferred |
| 158 | 0x7eea54 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 4)) | (unique, 0x10000441, 8) | (unique, 0x10000311, 8), (const, 0x0, 4) | inferred |
| 159 | 0x7eea5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x7eea5c | (unique, 0x10000141, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7eea5c | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7eea5c | (unique, 0x10000321, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7eea5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000449, 8), (const, 0x2, 8) | inferred |
| 164 | 0x7eea5c | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x0, 4)) | (unique, 0x10000449, 8) | (unique, 0x10000321, 8), (const, 0x0, 4) | inferred |
| 165 | 0x7eea64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x7eea64 | (unique, 0x10000151, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7eea64 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7eea64 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7eea64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000451, 8), (const, 0x3, 8) | inferred |
| 170 | 0x7eea64 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 4)) | (unique, 0x10000451, 8) | (unique, 0x10000331, 8), (const, 0x0, 4) | inferred |
| 171 | 0x7eea6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x7eea6c | (unique, 0x10000161, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7eea6c | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7eea6c | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7eea6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000459, 8), (const, 0x3, 8) | inferred |
| 176 | 0x7eea6c | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 4)) | (unique, 0x10000459, 8) | (unique, 0x10000341, 8), (const, 0x0, 4) | inferred |
| 177 | 0x7eea70 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 178 | 0x7eea84 | (ram, 0x321f40, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 179 | 0x7eea84 | (unique, 0x10000461, 8) = int_zext((register, 0x108, 1)) | (unique, 0x10000461, 8) | (register, 0x108, 1) | inferred |
| 180 | 0x7eea84 | (ram, 0xe20784, 4) = indirect((unique, 0x48f00, 4), (const, 0xf9, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | inferred |
| 181 | 0x7eea84 | (ram, 0xe20788, 4) = indirect((unique, 0x48f00, 4), (const, 0xf9, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | inferred |
| 182 | 0x7eea84 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xf9, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xf9, 4) | inferred |
| 183 | 0x7eea84 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xf9, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xf9, 4) | inferred |
| 184 | 0x7eea84 | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 185 | 0x7eea84 | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 186 | 0x7eea84 | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 187 | 0x7eea84 | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 188 | 0x7eea84 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xf9, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xf9, 4) | inferred |
| 189 | 0x7eea84 | (ram, 0xe207a0, 4) = indirect((unique, 0x48f00, 4), (const, 0xf9, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | inferred |
| 190 | 0x7eea84 | (ram, 0xe207a4, 4) = indirect((unique, 0x48f00, 4), (const, 0xf9, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | inferred |
| 191 | 0x7eea84 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xf9, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xf9, 4) | inferred |
| 192 | 0x7eea84 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xf9, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xf9, 4) | inferred |
| 193 | 0x7eea84 | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 194 | 0x7eea84 | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 195 | 0x7eea84 | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 196 | 0x7eea84 | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 197 | 0x7eea84 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xf9, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xf9, 4) | inferred |
| 198 | 0x7eea84 | (ram, 0xe207bc, 4) = indirect((unique, 0x48f00, 4), (const, 0xf9, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | inferred |
| 199 | 0x7eea84 | (ram, 0xe207c0, 4) = indirect((unique, 0x48f00, 4), (const, 0xf9, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | inferred |
| 200 | 0x7eea84 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xf9, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xf9, 4) | inferred |
| 201 | 0x7eea84 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xf9, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xf9, 4) | inferred |
| 202 | 0x7eea84 | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 203 | 0x7eea84 | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 204 | 0x7eea84 | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 205 | 0x7eea84 | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 206 | 0x7eea84 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xf9, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xf9, 4) | inferred |
| 207 | 0x7eea84 | (ram, 0xe207d8, 4) = indirect((unique, 0x48f00, 4), (const, 0xf9, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | inferred |
| 208 | 0x7eea84 | (ram, 0xe207dc, 4) = indirect((unique, 0x48f00, 4), (const, 0xf9, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | inferred |
| 209 | 0x7eea84 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xf9, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xf9, 4) | inferred |
| 210 | 0x7eea84 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xf9, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xf9, 4) | inferred |
| 211 | 0x7eea84 | (ram, 0xe207e8, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 212 | 0x7eea84 | (ram, 0xe207e9, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 213 | 0x7eea84 | (ram, 0xe207ea, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 214 | 0x7eea84 | (ram, 0xe207eb, 1) = indirect((unique, 0x4a100, 1), (const, 0xf9, 4)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1), (const, 0xf9, 4) | inferred |
| 215 | 0x7eea84 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xf9, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xf9, 4) | inferred |
| 216 | 0x7eea84 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xf9, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xf9, 4) | inferred |
| 217 | 0x7eea84 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xf9, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xf9, 4) | inferred |
| 218 | 0x7eea84 | (register, 0x4008, 8) = cast((unique, 0x10000461, 8)) | (register, 0x4008, 8) | (unique, 0x10000461, 8) | inferred |
| 219 | 0x7eea98 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000039, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000039, 8), (cons... | inferred |
| 220 | 0x7eea98 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0x100, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0x100, 4) | inferred |
| 221 | 0x7eea98 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0x100, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0x100, 4) | inferred |
| 222 | 0x7eea98 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x100, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x100, 4) | inferred |
| 223 | 0x7eea98 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x100, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x100, 4) | inferred |
| 224 | 0x7eea98 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0x100, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0x100, 4) | inferred |
| 225 | 0x7eea98 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0x100, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0x100, 4) | inferred |
| 226 | 0x7eea98 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0x100, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0x100, 4) | inferred |
| 227 | 0x7eea98 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0x100, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0x100, 4) | inferred |
| 228 | 0x7eea98 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x100, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x100, 4) | inferred |
| 229 | 0x7eea98 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0x100, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0x100, 4) | inferred |
| 230 | 0x7eea98 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0x100, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0x100, 4) | inferred |
| 231 | 0x7eea98 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x100, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x100, 4) | inferred |
| 232 | 0x7eea98 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x100, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x100, 4) | inferred |
| 233 | 0x7eea98 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0x100, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0x100, 4) | inferred |
| 234 | 0x7eea98 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0x100, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0x100, 4) | inferred |
| 235 | 0x7eea98 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0x100, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0x100, 4) | inferred |
| 236 | 0x7eea98 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0x100, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0x100, 4) | inferred |
| 237 | 0x7eea98 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0x100, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0x100, 4) | inferred |
| 238 | 0x7eea98 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0x100, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0x100, 4) | inferred |
| 239 | 0x7eea98 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0x100, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0x100, 4) | inferred |
| 240 | 0x7eea98 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x100, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x100, 4) | inferred |
| 241 | 0x7eea98 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x100, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x100, 4) | inferred |
| 242 | 0x7eea98 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0x100, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0x100, 4) | inferred |
| 243 | 0x7eea98 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0x100, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0x100, 4) | inferred |
| 244 | 0x7eea98 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0x100, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0x100, 4) | inferred |
| 245 | 0x7eea98 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0x100, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0x100, 4) | inferred |
| 246 | 0x7eea98 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0x100, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0x100, 4) | inferred |
| 247 | 0x7eea98 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0x100, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0x100, 4) | inferred |
| 248 | 0x7eea98 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0x100, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0x100, 4) | inferred |
| 249 | 0x7eea98 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0x100, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0x100, 4) | inferred |
| 250 | 0x7eea98 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0x100, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0x100, 4) | inferred |
| 251 | 0x7eea98 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0x100, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0x100, 4) | inferred |
| 252 | 0x7eea98 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0x100, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0x100, 4) | inferred |
| 253 | 0x7eea98 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0x100, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0x100, 4) | inferred |
| 254 | 0x7eea98 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0x100, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0x100, 4) | inferred |
| 255 | 0x7eea98 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0x100, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0x100, 4) | inferred |
| 256 | 0x7eea98 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x100, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x100, 4) | inferred |
| 257 | 0x7eea98 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x100, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x100, 4) | inferred |
| 258 | 0x7eea98 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 259 | 0x7eeaac | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x0, 8) | inferred |
| 260 | 0x7eeaac | return  |  | (const, 0x0, 8) | inferred |
| 261 | 0x7eeaac | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0x112, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0x112, 4) | inferred |
| 262 | 0x7eeaac | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 263 | 0x7eeaac | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0x112, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0x112, 4) | inferred |
| 264 | 0x7eeaac | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 265 | 0x7eeaac | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x112, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x112, 4) | inferred |
| 266 | 0x7eeaac | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 267 | 0x7eeaac | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x112, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x112, 4) | inferred |
| 268 | 0x7eeaac | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 269 | 0x7eeaac | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0x112, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0x112, 4) | inferred |
| 270 | 0x7eeaac | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 271 | 0x7eeaac | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0x112, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0x112, 4) | inferred |
| 272 | 0x7eeaac | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 273 | 0x7eeaac | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0x112, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0x112, 4) | inferred |
| 274 | 0x7eeaac | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 275 | 0x7eeaac | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0x112, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0x112, 4) | inferred |
| 276 | 0x7eeaac | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 277 | 0x7eeaac | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x112, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x112, 4) | inferred |
| 278 | 0x7eeaac | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 279 | 0x7eeaac | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0x112, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0x112, 4) | inferred |
| 280 | 0x7eeaac | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 281 | 0x7eeaac | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0x112, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0x112, 4) | inferred |
| 282 | 0x7eeaac | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 283 | 0x7eeaac | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x112, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x112, 4) | inferred |
| 284 | 0x7eeaac | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 285 | 0x7eeaac | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x112, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x112, 4) | inferred |
| 286 | 0x7eeaac | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 287 | 0x7eeaac | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0x112, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0x112, 4) | inferred |
| 288 | 0x7eeaac | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 289 | 0x7eeaac | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0x112, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0x112, 4) | inferred |
| 290 | 0x7eeaac | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 291 | 0x7eeaac | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0x112, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0x112, 4) | inferred |
| 292 | 0x7eeaac | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 293 | 0x7eeaac | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0x112, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0x112, 4) | inferred |
| 294 | 0x7eeaac | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 295 | 0x7eeaac | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0x112, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0x112, 4) | inferred |
| 296 | 0x7eeaac | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 297 | 0x7eeaac | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0x112, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0x112, 4) | inferred |
| 298 | 0x7eeaac | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 299 | 0x7eeaac | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0x112, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0x112, 4) | inferred |
| 300 | 0x7eeaac | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 301 | 0x7eeaac | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x112, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x112, 4) | inferred |
| 302 | 0x7eeaac | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 303 | 0x7eeaac | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x112, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x112, 4) | inferred |
| 304 | 0x7eeaac | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 305 | 0x7eeaac | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0x112, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0x112, 4) | inferred |
| 306 | 0x7eeaac | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 307 | 0x7eeaac | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0x112, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0x112, 4) | inferred |
| 308 | 0x7eeaac | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 309 | 0x7eeaac | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0x112, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0x112, 4) | inferred |
| 310 | 0x7eeaac | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 311 | 0x7eeaac | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0x112, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0x112, 4) | inferred |
| 312 | 0x7eeaac | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 313 | 0x7eeaac | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0x112, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0x112, 4) | inferred |
| 314 | 0x7eeaac | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 315 | 0x7eeaac | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0x112, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0x112, 4) | inferred |
| 316 | 0x7eeaac | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 317 | 0x7eeaac | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0x112, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0x112, 4) | inferred |
| 318 | 0x7eeaac | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 319 | 0x7eeaac | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0x112, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0x112, 4) | inferred |
| 320 | 0x7eeaac | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 321 | 0x7eeaac | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0x112, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0x112, 4) | inferred |
| 322 | 0x7eeaac | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 323 | 0x7eeaac | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0x112, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0x112, 4) | inferred |
| 324 | 0x7eeaac | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 325 | 0x7eeaac | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0x112, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0x112, 4) | inferred |
| 326 | 0x7eeaac | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 327 | 0x7eeaac | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0x112, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0x112, 4) | inferred |
| 328 | 0x7eeaac | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 329 | 0x7eeaac | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0x112, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0x112, 4) | inferred |
| 330 | 0x7eeaac | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 331 | 0x7eeaac | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0x112, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0x112, 4) | inferred |
| 332 | 0x7eeaac | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 333 | 0x7eeaac | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x112, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x112, 4) | inferred |
| 334 | 0x7eeaac | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 335 | 0x7eeaac | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x112, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x112, 4) | inferred |
| 336 | 0x7eeaac | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee91c\n0x7eeaac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee91c | 0x7eeaac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee91c\n0x7eea77"]
    BB1["Block 1\n0x7eea78\n0x7eea7f"]
    BB2["Block 2\n0x7eea80\n0x7eea83"]
    BB3["Block 3\n0x7eea84\n0x7eeaaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ee91c | 0x7eea77 | 87 |
| 1 | 0x7eea78 | 0x7eea7f | 2 |
| 2 | 0x7eea80 | 0x7eea83 | 1 |
| 3 | 0x7eea84 | 0x7eeaaf | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgba | CRGBA * |
| parameter | Rectangle | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRect["DrawRect"]
    DrawRect_caller["DrawRect"]
    DrawRect_caller --> DrawRect
    DrawBarChart_caller["DrawBarChart"]
    DrawBarChart_caller --> DrawRect
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRect -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRect -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawRect -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRect -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRect` | `CSprite2d` | `0x31c8a0` |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ee938` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eea84` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7eea98` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eeaac` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f500` | — | — | DATA | No | Yes |
| `0x31c8ac` | CSprite2d::DrawRect | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886f18` | — | — | INDIRECTION | No | Yes |
| `0x90d218` | — | — | DATA | No | Yes |
| `0x7ee6a4` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee6dc` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee724` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee780` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee7b0` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee7e0` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee810` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSprite2d::DrawRect | CSprite2d | WRITE | Yes | Yes |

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

