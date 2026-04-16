# Function: `DrawRect`

> **Qualified Name:** `CSprite2d::DrawRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eecc0` |
| **Signature** | `void DrawRect(CRect * Rectangle, CRGBA * topleftrgba, CRGBA * toprightrgba, CRGBA * bottomleftrgba, CRGBA * bottomrightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x7eecc0` .. `0x7eee8b` |

## Function Metadata

**Comment:**

sprite2d.cpp:884
DWARF DIE: 12a18df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eecc0
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawRect(CRect * Rectangle, CRGBA * topleftrgba, CRGBA * toprightrgba, CRGBA * bottomleftrgba, CRGBA * bottomrightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: CRGBA * | CRGBA
 * TYPE: void * | void
 * TYPE: CRect * | CRect
 */

/* sprite2d.cpp:884
   DWARF DIE: 12a18df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite2d::DrawRect(CRect *Rectangle,CRGBA *topleftrgba,CRGBA *toprightrgba,
                        CRGBA *bottomleftrgba,CRGBA *bottomrightrgba)

{
  void *value;
  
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
  maVertices[0].r = (bottomleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (bottomleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (bottomleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (bottomleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = Rectangle->right;
  maVertices[1].y = Rectangle->bottom;
  maVertices[1].z = NearScreenZ;
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].s = 1.0009766;
  maVertices[1].t = 0.0009765625;
  maVertices[1].r = (bottomrightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (bottomrightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (bottomrightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (bottomrightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = Rectangle->left;
  maVertices[2].y = Rectangle->top;
  maVertices[2].s = 0.0009765625;
  maVertices[2].t = 1.0009766;
  maVertices[2].z = NearScreenZ;
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].r = (topleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (topleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (topleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = (topleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].x = Rectangle->right;
  maVertices[3].y = Rectangle->top;
  maVertices[3].z = NearScreenZ;
  maVertices[3].rhw = RecipNearClip;
  maVertices[3].s = 1.0009766;
  maVertices[3].t = 1.0009766;
  maVertices[3].r = (toprightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[3].g = (toprightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[3].b = (toprightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[3].a = (toprightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  if ((((toprightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha &
       (topleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha) == 0xff) &&
     (((bottomrightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha &
      (bottomleftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha) == 0xff)) {
    value = (void *)0x0;
  }
  else {
    value = (void *)0x1;
  }
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,value);
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eecf0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7eecf0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7eed08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 40 | `0x7eed08` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7eed20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x7eed20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7eed28` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 44 | `0x7eed28` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 45 | `0x7eed2c` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 46 | `0x7eed2c` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 47 | `0x7eed2c` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 48 | `0x7eed34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 49 | `0x7eed34` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7eed34` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7eed34` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7eed34` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7eed34` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7eed48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7eed48` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7eed48` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7eed48` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7eed48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7eed48` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7eed50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x7eed50` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7eed50` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7eed50` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7eed50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000485, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7eed50` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7eed58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x7eed58` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7eed58` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7eed58` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7eed58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7eed58` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x7eed60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x7eed60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7eed68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x7eed68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7eed6c` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 77 | `0x7eed6c` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 78 | `0x7eed70` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 79 | `0x7eed70` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 80 | `0x7eed70` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 81 | `0x7eed7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8)` | Load value from memory address |
| 82 | `0x7eed7c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7eed7c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7eed7c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7eed7c` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x10000495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7eed7c` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7eed8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x7eed8c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7eed8c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7eed8c` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7eed8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7eed8c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x7eed94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x7eed94` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7eed94` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7eed94` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7eed94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7eed94` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x7eed9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x7eed9c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7eed9c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7eed9c` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7eed9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ad, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7eed9c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x7eeda4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8)` | Load value from memory address |
| 106 | `0x7eeda4` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7eedac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x7eedac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7eedb0` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 110 | `0x7eedb0` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 111 | `0x7eedb0` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 112 | `0x7eedb4` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 113 | `0x7eedb4` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 114 | `0x7eedc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000415, 8)` | Load value from memory address |
| 115 | `0x7eedc0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7eedc0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7eedc0` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7eedc0` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7eedc0` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x7eedd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x7eedd0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7eedd0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7eedd0` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7eedd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004bd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7eedd0` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x7eedd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x7eedd8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7eedd8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7eedd8` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7eedd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7eedd8` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x7eede0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 133 | `0x7eede0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7eede0` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7eede0` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7eede0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004cd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7eede0` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x7eede8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x7eede8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7eedf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x7eedf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7eedf4` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 143 | `0x7eedf4` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 144 | `0x7eedf8` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 145 | `0x7eedf8` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 146 | `0x7eedf8` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 147 | `0x7eee00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000435, 8)` | Load value from memory address |
| 148 | `0x7eee00` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7eee00` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7eee00` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7eee00` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7eee00` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x7eee08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x7eee08` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7eee08` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7eee08` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7eee08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004dd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7eee08` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x7eee10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x7eee10` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7eee10` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7eee10` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7eee10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7eee10` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x7eee18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x7eee18` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7eee18` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7eee18` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7eee18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ed, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7eee18` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x7eee20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 172 | `0x7eee20` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7eee20` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7eee20` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7eee20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7eee20` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x7eee24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x7eee24` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7eee24` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7eee24` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7eee24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7eee24` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x7eee28` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 184 | `0x7eee34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000002b, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 185 | `0x7eee34` | **CBRANCH** | `` | `(ram, 0x7eee5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7eee38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x7eee38` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7eee38` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7eee38` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7eee38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000505, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7eee38` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x7eee3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x7eee3c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7eee3c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7eee3c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7eee3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000050d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7eee3c` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x7eee40` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 199 | `0x7eee4c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000002c, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 200 | `0x7eee4c` | **CBRANCH** | `` | `(ram, 0x7eee5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7eee54` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 202 | `0x7eee58` | **BRANCH** | `` | `(ram, 0x7eee64, 1)` | Unconditional jump to target address |
| 203 | `0x7eee60` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 204 | `0x7eee64` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 205 | `0x7eee64` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7eee64` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7eee64` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7eee64` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7eee88` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000002d, 8), (const,...` | Direct function call |
| 245 | `0x7eee88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 246 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7eee88` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 248 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7eee88` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 250 | `0x7eee88` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7eee88` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 252 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7eee88` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 254 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7eee88` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 256 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7eee88` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 258 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7eee88` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 260 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7eee88` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 262 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7eee88` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 264 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7eee88` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 266 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7eee88` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 268 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7eee88` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 270 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7eee88` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 272 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7eee88` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 274 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7eee88` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 276 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7eee88` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 278 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7eee88` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 280 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7eee88` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 282 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7eee88` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 284 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7eee88` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 286 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7eee88` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 288 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7eee88` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 290 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7eee88` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 292 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7eee88` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 294 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7eee88` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 296 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7eee88` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 298 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7eee88` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 300 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7eee88` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 302 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7eee88` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 304 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7eee88` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 306 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7eee88` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 308 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7eee88` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 310 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7eee88` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 312 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7eee88` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 314 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7eee88` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 316 | `0x7eee88` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7eee88` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 318 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7eee88` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 320 | `0x7eee88` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7eee88` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 322 | `0x7eee88` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| topleftrgba | (register, 0x4008, 8) | ? | — | 721 | 737 | 16 |
| value | (register, 0x4008, 8) | ? | — | 275 | 378 | 103 |
| value | (register, 0x4008, 8) | ? | — | 272 | 378 | 106 |
| value | (register, 0x4008, 8) | ? | — | 307 | 378 | 71 |
| Rectangle | (register, 0x4000, 8) | ? | — | 701 | 729 | 28 |
| bottomleftrgba | (register, 0x4018, 8) | ? | — | 703 | 741 | 38 |
| toprightrgba | (register, 0x4010, 8) | ? | — | 730 | 739 | 9 |
| bottomrightrgba | (register, 0x4020, 8) | ? | — | 712 | 743 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| topleftrgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |
| bottomleftrgba | CRGBA * | 1 |
| toprightrgba | CRGBA * | 1 |
| bottomrightrgba | CRGBA * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| value | (register, 0x4008, 8) | 0x7eee64 | CALL@0x7eee64 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 34

## Decompiler AST

Nodes: 652 | Edges: 651

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eecc0 | — |
| block_1 | BlockNode | B1 | 0x7eee38 | — |
| block_2 | BlockNode | B2 | 0x7eee5c | — |
| block_3 | BlockNode | B3 | 0x7eee50 | — |
| block_4 | BlockNode | B4 | 0x7eee64 | — |
| stmt_0 | StmtNode | call | 0x7eecf0 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eecf0 | 1 |
| expr_3 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7eecf0 | 2 |
| expr_5 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eecf0 | 3 |
| expr_7 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eecf0 | 4 |
| expr_9 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eecf0 | 5 |
| expr_11 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eecf0 | 6 |
| expr_13 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eecf0 | 7 |
| expr_15 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eecf0 | 8 |
| expr_17 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eecf0 | 9 |
| expr_19 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eecf0 | 10 |
| expr_21 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eecf0 | 11 |
| expr_23 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eecf0 | 12 |
| expr_25 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eecf0 | 13 |
| expr_27 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eecf0 | 14 |
| expr_29 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7eecf0 | 15 |
| expr_31 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7eecf0 | 16 |
| expr_33 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eecf0 | 17 |
| expr_35 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eecf0 | 18 |
| expr_37 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eecf0 | 19 |
| expr_39 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eecf0 | 20 |
| expr_41 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0x24, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7eecf0 | 21 |
| expr_43 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0x24, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eecf0 | 22 |
| expr_45 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0x24, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eecf0 | 23 |
| expr_47 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0x24, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eecf0 | 24 |
| expr_49 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0x24, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eecf0 | 25 |
| expr_51 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0x24, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eecf0 | 26 |
| expr_53 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0x24, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7eecf0 | 27 |
| expr_55 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0x24, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eecf0 | 28 |
| expr_57 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4), (const, 0x24, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eecf0 | 29 |
| expr_59 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4), (const, 0x24, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eecf0 | 30 |
| expr_61 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0x24, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7eecf0 | 31 |
| expr_63 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0x24, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eecf0 | 32 |
| expr_65 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1), (const, 0x24, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7eecf0 | 33 |
| expr_67 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1), (const, 0x24, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eecf0 | 34 |
| expr_69 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1), (const, 0x24, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7eecf0 | 35 |
| expr_71 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1), (const, 0x24, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eecf0 | 36 |
| expr_73 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0x24, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eecf0 | 37 |
| expr_75 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x24, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eecf0 | 38 |
| expr_77 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x24, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7eed08 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eed08 | 40 |
| expr_81 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7eed20 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7eed20 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7eed28 | 43 |
| expr_87 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7eed28 | 44 |
| expr_89 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eed2c | 45 |
| expr_91 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eed2c | 46 |
| expr_93 | ExprNode | (ram, 0xe20798, 4) (const, 0x3a800000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eed2c | 47 |
| expr_95 | ExprNode | (ram, 0xe2079c, 4) (const, 0x3a800000, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7eed34 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003d5, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eed34 | 49 |
| expr_99 | ExprNode | (unique, 0x10000045, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7eed34 | 50 |
| expr_101 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eed34 | 51 |
| expr_103 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7eed34 | 52 |
| expr_105 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x10000475, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eed34 | 53 |
| expr_107 | ExprNode | (unique, 0x10000475, 8) (unique, 0x100002b5, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7eed48 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7eed48 | 55 |
| expr_111 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7eed48 | 56 |
| expr_113 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eed48 | 57 |
| expr_115 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7eed48 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000047d, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7eed48 | 59 |
| expr_119 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x100002bd, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7eed50 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7eed50 | 61 |
| expr_123 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7eed50 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7eed50 | 63 |
| expr_127 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7eed50 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000485, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7eed50 | 65 |
| expr_131 | ExprNode | (unique, 0x10000485, 8) (unique, 0x100002cd, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7eed58 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7eed58 | 67 |
| expr_135 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7eed58 | 68 |
| expr_137 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7eed58 | 69 |
| expr_139 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7eed58 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000048d, 8), (const, 0x3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7eed58 | 71 |
| expr_143 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100002dd, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7eed60 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eed60 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7eed68 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7eed68 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7eed6c | 76 |
| expr_153 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7eed6c | 77 |
| expr_155 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eed70 | 78 |
| expr_157 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eed70 | 79 |
| expr_159 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7eed70 | 80 |
| expr_161 | ExprNode | (ram, 0xe207b8, 4) (const, 0x3a800000, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7eed7c | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003f5, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7eed7c | 82 |
| expr_165 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7eed7c | 83 |
| expr_167 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eed7c | 84 |
| expr_169 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7eed7c | 85 |
| expr_171 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x10000495, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7eed7c | 86 |
| expr_173 | ExprNode | (unique, 0x10000495, 8) (unique, 0x100002ed, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x7eed8c | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7eed8c | 88 |
| expr_177 | ExprNode | (unique, 0x10000095, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eed8c | 89 |
| expr_179 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eed8c | 90 |
| expr_181 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7eed8c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000049d, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7eed8c | 92 |
| expr_185 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x100002f5, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7eed94 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eed94 | 94 |
| expr_189 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7eed94 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7eed94 | 96 |
| expr_193 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7eed94 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a5, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7eed94 | 98 |
| expr_197 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x10000305, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7eed9c | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7eed9c | 100 |
| expr_201 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7eed9c | 101 |
| expr_203 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7eed9c | 102 |
| expr_205 | ExprNode | (unique, 0x10000315, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7eed9c | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ad, 8), (const, 0x3, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7eed9c | 104 |
| expr_209 | ExprNode | (unique, 0x100004ad, 8) (unique, 0x10000315, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | load | 0x7eeda4 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c5, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7eeda4 | 106 |
| expr_213 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7eedac | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7eedac | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7eedb0 | 109 |
| expr_219 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7eedb0 | 110 |
| expr_221 | ExprNode | (ram, 0xe207d0, 4) (const, 0x3a800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7eedb0 | 111 |
| expr_223 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eedb4 | 112 |
| expr_225 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7eedb4 | 113 |
| expr_227 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_228 | StmtNode | load | 0x7eedc0 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000415, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eedc0 | 115 |
| expr_231 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7eedc0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7eedc0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000325, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7eedc0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000415, 8) (unique, 0x100004b5, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eedc0 | 119 |
| expr_239 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x10000325, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7eedd0 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eedd0 | 121 |
| expr_243 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7eedd0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eedd0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7eedd0 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004bd, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7eedd0 | 125 |
| expr_251 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x1000032d, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7eedd8 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7eedd8 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7eedd8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7eedd8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7eedd8 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c5, 8), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7eedd8 | 131 |
| expr_263 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x1000033d, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | load | 0x7eede0 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7eede0 | 133 |
| expr_267 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eede0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eede0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eede0 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004cd, 8), (const, 0x3, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eede0 | 137 |
| expr_275 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x1000034d, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | load | 0x7eede8 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7eede8 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7eedf0 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7eedf0 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7eedf4 | 142 |
| expr_285 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eedf4 | 143 |
| expr_287 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7eedf8 | 144 |
| expr_289 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eedf8 | 145 |
| expr_291 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f802000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7eedf8 | 146 |
| expr_293 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f802000, 4) | — | — |
| stmt_294 | StmtNode | load | 0x7eee00 | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000435, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eee00 | 148 |
| expr_297 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7eee00 | 149 |
| expr_299 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eee00 | 150 |
| expr_301 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7eee00 | 151 |
| expr_303 | ExprNode | (unique, 0x10000435, 8) (unique, 0x100004d5, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7eee00 | 152 |
| expr_305 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x1000035d, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | load | 0x7eee08 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7eee08 | 154 |
| expr_309 | ExprNode | (unique, 0x10000125, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7eee08 | 155 |
| expr_311 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eee08 | 156 |
| expr_313 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7eee08 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004dd, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7eee08 | 158 |
| expr_317 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x10000365, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | load | 0x7eee10 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7eee10 | 160 |
| expr_321 | ExprNode | (unique, 0x10000135, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7eee10 | 161 |
| expr_323 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7eee10 | 162 |
| expr_325 | ExprNode | (unique, 0x10000375, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7eee10 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004e5, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7eee10 | 164 |
| expr_329 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x10000375, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | load | 0x7eee18 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7eee18 | 166 |
| expr_333 | ExprNode | (unique, 0x10000145, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7eee18 | 167 |
| expr_335 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7eee18 | 168 |
| expr_337 | ExprNode | (unique, 0x10000385, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7eee18 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ed, 8), (const, 0x3, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7eee18 | 170 |
| expr_341 | ExprNode | (unique, 0x100004ed, 8) (unique, 0x10000385, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | load | 0x7eee20 | 171 |
| expr_343 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7eee20 | 172 |
| expr_345 | ExprNode | (unique, 0x10000155, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7eee20 | 173 |
| expr_347 | ExprNode | (unique, 0x10000275, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eee20 | 174 |
| expr_349 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7eee20 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004f5, 8), (const, 0x3, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7eee20 | 176 |
| expr_353 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x10000395, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | load | 0x7eee24 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7eee24 | 178 |
| expr_357 | ExprNode | (unique, 0x10000165, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eee24 | 179 |
| expr_359 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eee24 | 180 |
| expr_361 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7eee24 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004fd, 8), (const, 0x3, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eee24 | 182 |
| expr_365 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100003a5, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7eee28 | 183 |
| expr_367 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eee34 | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000002b, 1), (const, 0xff, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x7eee34 | 185 |
| expr_371 | ExprNode | None (ram, 0x7eee5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | load | 0x7eee38 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eee38 | 187 |
| expr_375 | ExprNode | (unique, 0x10000175, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7eee38 | 188 |
| expr_377 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eee38 | 189 |
| expr_379 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eee38 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000505, 8), (const, 0x3, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eee38 | 191 |
| expr_383 | ExprNode | (unique, 0x10000505, 8) (unique, 0x100003b5, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | load | 0x7eee3c | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eee3c | 193 |
| expr_387 | ExprNode | (unique, 0x10000185, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7eee3c | 194 |
| expr_389 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7eee3c | 195 |
| expr_391 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eee3c | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000050d, 8), (const, 0x3, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7eee3c | 197 |
| expr_395 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x100003c5, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eee40 | 198 |
| expr_397 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7eee4c | 199 |
| expr_399 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000002c, 1), (const, 0xff, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x7eee4c | 200 |
| expr_401 | ExprNode | None (ram, 0x7eee5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eee54 | 201 |
| expr_403 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x7eee58 | 202 |
| expr_405 | ExprNode | None (ram, 0x7eee64, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7eee60 | 203 |
| expr_407 | ExprNode | (register, 0x4008, 8) (const, 0x1, 8) | — | — |
| stmt_408 | StmtNode | call | 0x7eee64 | 204 |
| expr_409 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7eee64 | 205 |
| expr_411 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7eee64 | 206 |
| expr_413 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4), (const, 0x113, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eee64 | 207 |
| expr_415 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4), (const, 0x113, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eee64 | 208 |
| expr_417 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0x113, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eee64 | 209 |
| expr_419 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0x113, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7eee64 | 210 |
| expr_421 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7eee64 | 211 |
| expr_423 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7eee64 | 212 |
| expr_425 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7eee64 | 213 |
| expr_427 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7eee64 | 214 |
| expr_429 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0x113, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7eee64 | 215 |
| expr_431 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4), (const, 0x113, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7eee64 | 216 |
| expr_433 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4), (const, 0x113, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7eee64 | 217 |
| expr_435 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0x113, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7eee64 | 218 |
| expr_437 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0x113, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7eee64 | 219 |
| expr_439 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7eee64 | 220 |
| expr_441 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7eee64 | 221 |
| expr_443 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7eee64 | 222 |
| expr_445 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7eee64 | 223 |
| expr_447 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0x113, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7eee64 | 224 |
| expr_449 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4), (const, 0x113, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7eee64 | 225 |
| expr_451 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4), (const, 0x113, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7eee64 | 226 |
| expr_453 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0x113, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7eee64 | 227 |
| expr_455 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0x113, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7eee64 | 228 |
| expr_457 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7eee64 | 229 |
| expr_459 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7eee64 | 230 |
| expr_461 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7eee64 | 231 |
| expr_463 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7eee64 | 232 |
| expr_465 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0x113, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7eee64 | 233 |
| expr_467 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4), (const, 0x113, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7eee64 | 234 |
| expr_469 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4), (const, 0x113, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7eee64 | 235 |
| expr_471 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0x113, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7eee64 | 236 |
| expr_473 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0x113, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7eee64 | 237 |
| expr_475 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7eee64 | 238 |
| expr_477 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7eee64 | 239 |
| expr_479 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7eee64 | 240 |
| expr_481 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1), (const, 0x113, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7eee64 | 241 |
| expr_483 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0x113, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7eee64 | 242 |
| expr_485 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x113, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7eee64 | 243 |
| expr_487 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x113, 4) | — | — |
| stmt_488 | StmtNode | call | 0x7eee88 | 244 |
| expr_489 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000002d, 8), (const, 0x... | — | — |
| stmt_490 | StmtNode | return | 0x7eee88 | 245 |
| expr_491 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x7eee88 | 246 |
| expr_493 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0x12e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eecf0 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 1 | 0x7eecf0 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0x24, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0x24, 4) | inferred |
| 2 | 0x7eecf0 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0x24, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0x24, 4) | inferred |
| 3 | 0x7eecf0 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x24, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x24, 4) | inferred |
| 4 | 0x7eecf0 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x24, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x24, 4) | inferred |
| 5 | 0x7eecf0 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0x24, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0x24, 4) | inferred |
| 6 | 0x7eecf0 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0x24, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0x24, 4) | inferred |
| 7 | 0x7eecf0 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0x24, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0x24, 4) | inferred |
| 8 | 0x7eecf0 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0x24, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0x24, 4) | inferred |
| 9 | 0x7eecf0 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x24, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x24, 4) | inferred |
| 10 | 0x7eecf0 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0x24, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0x24, 4) | inferred |
| 11 | 0x7eecf0 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0x24, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0x24, 4) | inferred |
| 12 | 0x7eecf0 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x24, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x24, 4) | inferred |
| 13 | 0x7eecf0 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x24, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x24, 4) | inferred |
| 14 | 0x7eecf0 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0x24, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0x24, 4) | inferred |
| 15 | 0x7eecf0 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0x24, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0x24, 4) | inferred |
| 16 | 0x7eecf0 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0x24, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0x24, 4) | inferred |
| 17 | 0x7eecf0 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0x24, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0x24, 4) | inferred |
| 18 | 0x7eecf0 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0x24, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0x24, 4) | inferred |
| 19 | 0x7eecf0 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0x24, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0x24, 4) | inferred |
| 20 | 0x7eecf0 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0x24, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0x24, 4) | inferred |
| 21 | 0x7eecf0 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x24, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x24, 4) | inferred |
| 22 | 0x7eecf0 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x24, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x24, 4) | inferred |
| 23 | 0x7eecf0 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0x24, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0x24, 4) | inferred |
| 24 | 0x7eecf0 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0x24, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0x24, 4) | inferred |
| 25 | 0x7eecf0 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0x24, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0x24, 4) | inferred |
| 26 | 0x7eecf0 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0x24, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0x24, 4) | inferred |
| 27 | 0x7eecf0 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0x24, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0x24, 4) | inferred |
| 28 | 0x7eecf0 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0x24, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0x24, 4) | inferred |
| 29 | 0x7eecf0 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0x24, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0x24, 4) | inferred |
| 30 | 0x7eecf0 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0x24, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0x24, 4) | inferred |
| 31 | 0x7eecf0 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0x24, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0x24, 4) | inferred |
| 32 | 0x7eecf0 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0x24, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0x24, 4) | inferred |
| 33 | 0x7eecf0 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0x24, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0x24, 4) | inferred |
| 34 | 0x7eecf0 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0x24, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0x24, 4) | inferred |
| 35 | 0x7eecf0 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0x24, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0x24, 4) | inferred |
| 36 | 0x7eecf0 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0x24, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0x24, 4) | inferred |
| 37 | 0x7eecf0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x24, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x24, 4) | inferred |
| 38 | 0x7eecf0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x24, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x24, 4) | inferred |
| 39 | 0x7eed08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 40 | 0x7eed08 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7eed20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x7eed20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 43 | 0x7eed28 | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 44 | 0x7eed28 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 45 | 0x7eed2c | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 46 | 0x7eed2c | (ram, 0xe20798, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe20798, 4) | (const, 0x3a800000, 4) | inferred |
| 47 | 0x7eed2c | (ram, 0xe2079c, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe2079c, 4) | (const, 0x3a800000, 4) | inferred |
| 48 | 0x7eed34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 49 | 0x7eed34 | (unique, 0x10000045, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7eed34 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7eed34 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7eed34 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x10000475, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7eed34 | (unique, 0x10000475, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 4)) | (unique, 0x10000475, 8) | (unique, 0x100002b5, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7eed48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7eed48 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7eed48 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7eed48 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7eed48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047d, 8), (const, 0x1, 8) | inferred |
| 59 | 0x7eed48 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 4)) | (unique, 0x1000047d, 8) | (unique, 0x100002bd, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7eed50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x7eed50 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7eed50 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7eed50 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7eed50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000485, 8), (const, 0x2, 8) | inferred |
| 65 | 0x7eed50 | (unique, 0x10000485, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 4)) | (unique, 0x10000485, 8) | (unique, 0x100002cd, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7eed58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x7eed58 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7eed58 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7eed58 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7eed58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048d, 8), (const, 0x3, 8) | inferred |
| 71 | 0x7eed58 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 4)) | (unique, 0x1000048d, 8) | (unique, 0x100002dd, 8), (const, 0x0, 4) | inferred |
| 72 | 0x7eed60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x7eed60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7eed68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x7eed68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 76 | 0x7eed6c | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 77 | 0x7eed6c | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 78 | 0x7eed70 | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 79 | 0x7eed70 | (ram, 0xe207b4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f802000, 4) | inferred |
| 80 | 0x7eed70 | (ram, 0xe207b8, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207b8, 4) | (const, 0x3a800000, 4) | inferred |
| 81 | 0x7eed7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003f5, 8) | exact |
| 82 | 0x7eed7c | (unique, 0x1000008d, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7eed7c | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7eed7c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7eed7c | (unique, 0x100003f5, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x0, 8)) | (unique, 0x100003f5, 8) | (unique, 0x10000495, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7eed7c | (unique, 0x10000495, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 4)) | (unique, 0x10000495, 8) | (unique, 0x100002ed, 8), (const, 0x0, 4) | inferred |
| 87 | 0x7eed8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x7eed8c | (unique, 0x10000095, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7eed8c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7eed8c | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7eed8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049d, 8), (const, 0x1, 8) | inferred |
| 92 | 0x7eed8c | (unique, 0x1000049d, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 4)) | (unique, 0x1000049d, 8) | (unique, 0x100002f5, 8), (const, 0x0, 4) | inferred |
| 93 | 0x7eed94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x7eed94 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7eed94 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7eed94 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7eed94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a5, 8), (const, 0x2, 8) | inferred |
| 98 | 0x7eed94 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 4)) | (unique, 0x100004a5, 8) | (unique, 0x10000305, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7eed9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x7eed9c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7eed9c | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7eed9c | (unique, 0x10000315, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7eed9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ad, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ad, 8), (const, 0x3, 8) | inferred |
| 104 | 0x7eed9c | (unique, 0x100004ad, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 4)) | (unique, 0x100004ad, 8) | (unique, 0x10000315, 8), (const, 0x0, 4) | inferred |
| 105 | 0x7eeda4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c5, 8) | exact |
| 106 | 0x7eeda4 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7eedac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x7eedac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 109 | 0x7eedb0 | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 110 | 0x7eedb0 | (ram, 0xe207d0, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207d0, 4) | (const, 0x3a800000, 4) | inferred |
| 111 | 0x7eedb0 | (ram, 0xe207d4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f802000, 4) | inferred |
| 112 | 0x7eedb4 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 113 | 0x7eedb4 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 114 | 0x7eedc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000415, 8) | exact |
| 115 | 0x7eedc0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7eedc0 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7eedc0 | (unique, 0x10000325, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7eedc0 | (unique, 0x10000415, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7eedc0 | (unique, 0x100004b5, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 4)) | (unique, 0x100004b5, 8) | (unique, 0x10000325, 8), (const, 0x0, 4) | inferred |
| 120 | 0x7eedd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x7eedd0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7eedd0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7eedd0 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7eedd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004bd, 8), (const, 0x1, 8) | inferred |
| 125 | 0x7eedd0 | (unique, 0x100004bd, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 4)) | (unique, 0x100004bd, 8) | (unique, 0x1000032d, 8), (const, 0x0, 4) | inferred |
| 126 | 0x7eedd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x7eedd8 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7eedd8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7eedd8 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7eedd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c5, 8), (const, 0x2, 8) | inferred |
| 131 | 0x7eedd8 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 4)) | (unique, 0x100004c5, 8) | (unique, 0x1000033d, 8), (const, 0x0, 4) | inferred |
| 132 | 0x7eede0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 133 | 0x7eede0 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7eede0 | (unique, 0x1000022d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7eede0 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7eede0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004cd, 8), (const, 0x3, 8) | inferred |
| 137 | 0x7eede0 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 4)) | (unique, 0x100004cd, 8) | (unique, 0x1000034d, 8), (const, 0x0, 4) | inferred |
| 138 | 0x7eede8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x7eede8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 140 | 0x7eedf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x7eedf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 142 | 0x7eedf4 | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 143 | 0x7eedf4 | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 144 | 0x7eedf8 | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 145 | 0x7eedf8 | (ram, 0xe207ec, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f802000, 4) | inferred |
| 146 | 0x7eedf8 | (ram, 0xe207f0, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f802000, 4) | inferred |
| 147 | 0x7eee00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000435, 8) | exact |
| 148 | 0x7eee00 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7eee00 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7eee00 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7eee00 | (unique, 0x10000435, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x100004d5, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7eee00 | (unique, 0x100004d5, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 4)) | (unique, 0x100004d5, 8) | (unique, 0x1000035d, 8), (const, 0x0, 4) | inferred |
| 153 | 0x7eee08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x7eee08 | (unique, 0x10000125, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7eee08 | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7eee08 | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7eee08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004dd, 8), (const, 0x1, 8) | inferred |
| 158 | 0x7eee08 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 4)) | (unique, 0x100004dd, 8) | (unique, 0x10000365, 8), (const, 0x0, 4) | inferred |
| 159 | 0x7eee10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x7eee10 | (unique, 0x10000135, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7eee10 | (unique, 0x10000255, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7eee10 | (unique, 0x10000375, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7eee10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e5, 8), (const, 0x2, 8) | inferred |
| 164 | 0x7eee10 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 4)) | (unique, 0x100004e5, 8) | (unique, 0x10000375, 8), (const, 0x0, 4) | inferred |
| 165 | 0x7eee18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x7eee18 | (unique, 0x10000145, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7eee18 | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7eee18 | (unique, 0x10000385, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7eee18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ed, 8), (const, 0x3, 8) | inferred |
| 170 | 0x7eee18 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 4)) | (unique, 0x100004ed, 8) | (unique, 0x10000385, 8), (const, 0x0, 4) | inferred |
| 171 | 0x7eee20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 172 | 0x7eee20 | (unique, 0x10000155, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7eee20 | (unique, 0x10000275, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7eee20 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7eee20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f5, 8), (const, 0x3, 8) | inferred |
| 176 | 0x7eee20 | (unique, 0x100004f5, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 4)) | (unique, 0x100004f5, 8) | (unique, 0x10000395, 8), (const, 0x0, 4) | inferred |
| 177 | 0x7eee24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x7eee24 | (unique, 0x10000165, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7eee24 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7eee24 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7eee24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fd, 8), (const, 0x3, 8) | inferred |
| 182 | 0x7eee24 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 4)) | (unique, 0x100004fd, 8) | (unique, 0x100003a5, 8), (const, 0x0, 4) | inferred |
| 183 | 0x7eee28 | (unique, 0x1000002b, 1) = int_and((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 184 | 0x7eee34 | (unique, 0x31300, 1) = int_equal((unique, 0x1000002b, 1), (const, 0xff, 1)) | (unique, 0x31300, 1) | (unique, 0x1000002b, 1), (const, 0xff, 1) | inferred |
| 185 | 0x7eee34 | if ((unique, 0x31300, 1)) goto (ram, 0x7eee5c, 1) |  | (ram, 0x7eee5c, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x7eee38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x7eee38 | (unique, 0x10000175, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7eee38 | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7eee38 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7eee38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000505, 8), (const, 0x3, 8) | inferred |
| 191 | 0x7eee38 | (unique, 0x10000505, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 4)) | (unique, 0x10000505, 8) | (unique, 0x100003b5, 8), (const, 0x0, 4) | inferred |
| 192 | 0x7eee3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x7eee3c | (unique, 0x10000185, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7eee3c | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7eee3c | (unique, 0x100003c5, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7eee3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000050d, 8), (const, 0x3, 8) | inferred |
| 197 | 0x7eee3c | (unique, 0x1000050d, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 4)) | (unique, 0x1000050d, 8) | (unique, 0x100003c5, 8), (const, 0x0, 4) | inferred |
| 198 | 0x7eee40 | (unique, 0x1000002c, 1) = int_and((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x1000002c, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 199 | 0x7eee4c | (unique, 0x31300, 1) = int_equal((unique, 0x1000002c, 1), (const, 0xff, 1)) | (unique, 0x31300, 1) | (unique, 0x1000002c, 1), (const, 0xff, 1) | inferred |
| 200 | 0x7eee4c | if ((unique, 0x31300, 1)) goto (ram, 0x7eee5c, 1) |  | (ram, 0x7eee5c, 1), (unique, 0x31300, 1) | inferred |
| 201 | 0x7eee54 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 202 | 0x7eee58 | branch((ram, 0x7eee64, 1)) |  | (ram, 0x7eee64, 1) | inferred |
| 203 | 0x7eee60 | (register, 0x4008, 8) = copy((const, 0x1, 8)) | (register, 0x4008, 8) | (const, 0x1, 8) | inferred |
| 204 | 0x7eee64 | (ram, 0x321f40, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 205 | 0x7eee64 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 206 | 0x7eee64 | (ram, 0xe20784, 4) = indirect((unique, 0x48f00, 4), (const, 0x113, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4), (const, 0x113, 4) | inferred |
| 207 | 0x7eee64 | (ram, 0xe20788, 4) = indirect((unique, 0x48f00, 4), (const, 0x113, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4), (const, 0x113, 4) | inferred |
| 208 | 0x7eee64 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x113, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x113, 4) | inferred |
| 209 | 0x7eee64 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x113, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x113, 4) | inferred |
| 210 | 0x7eee64 | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 211 | 0x7eee64 | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 212 | 0x7eee64 | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 213 | 0x7eee64 | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 214 | 0x7eee64 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x113, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x113, 4) | inferred |
| 215 | 0x7eee64 | (ram, 0xe207a0, 4) = indirect((unique, 0x48f00, 4), (const, 0x113, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4), (const, 0x113, 4) | inferred |
| 216 | 0x7eee64 | (ram, 0xe207a4, 4) = indirect((unique, 0x48f00, 4), (const, 0x113, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4), (const, 0x113, 4) | inferred |
| 217 | 0x7eee64 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x113, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x113, 4) | inferred |
| 218 | 0x7eee64 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x113, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x113, 4) | inferred |
| 219 | 0x7eee64 | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 220 | 0x7eee64 | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 221 | 0x7eee64 | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 222 | 0x7eee64 | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 223 | 0x7eee64 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0x113, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0x113, 4) | inferred |
| 224 | 0x7eee64 | (ram, 0xe207bc, 4) = indirect((unique, 0x48f00, 4), (const, 0x113, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4), (const, 0x113, 4) | inferred |
| 225 | 0x7eee64 | (ram, 0xe207c0, 4) = indirect((unique, 0x48f00, 4), (const, 0x113, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4), (const, 0x113, 4) | inferred |
| 226 | 0x7eee64 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x113, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x113, 4) | inferred |
| 227 | 0x7eee64 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x113, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x113, 4) | inferred |
| 228 | 0x7eee64 | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 229 | 0x7eee64 | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 230 | 0x7eee64 | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 231 | 0x7eee64 | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 232 | 0x7eee64 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0x113, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0x113, 4) | inferred |
| 233 | 0x7eee64 | (ram, 0xe207d8, 4) = indirect((unique, 0x48f00, 4), (const, 0x113, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4), (const, 0x113, 4) | inferred |
| 234 | 0x7eee64 | (ram, 0xe207dc, 4) = indirect((unique, 0x48f00, 4), (const, 0x113, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4), (const, 0x113, 4) | inferred |
| 235 | 0x7eee64 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0x113, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0x113, 4) | inferred |
| 236 | 0x7eee64 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0x113, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0x113, 4) | inferred |
| 237 | 0x7eee64 | (ram, 0xe207e8, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 238 | 0x7eee64 | (ram, 0xe207e9, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 239 | 0x7eee64 | (ram, 0xe207ea, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 240 | 0x7eee64 | (ram, 0xe207eb, 1) = indirect((unique, 0x4a100, 1), (const, 0x113, 4)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1), (const, 0x113, 4) | inferred |
| 241 | 0x7eee64 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0x113, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0x113, 4) | inferred |
| 242 | 0x7eee64 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x113, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x113, 4) | inferred |
| 243 | 0x7eee64 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x113, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x113, 4) | inferred |
| 244 | 0x7eee88 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x1000002d, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000002d, 8), (cons... | inferred |
| 245 | 0x7eee88 | return  |  | (const, 0x0, 8) | inferred |
| 246 | 0x7eee88 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0x12e, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0x12e, 4) | inferred |
| 247 | 0x7eee88 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 248 | 0x7eee88 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0x12e, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0x12e, 4) | inferred |
| 249 | 0x7eee88 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 250 | 0x7eee88 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0x12e, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0x12e, 4) | inferred |
| 251 | 0x7eee88 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 252 | 0x7eee88 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0x12e, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0x12e, 4) | inferred |
| 253 | 0x7eee88 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 254 | 0x7eee88 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0x12e, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0x12e, 4) | inferred |
| 255 | 0x7eee88 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 256 | 0x7eee88 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0x12e, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0x12e, 4) | inferred |
| 257 | 0x7eee88 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 258 | 0x7eee88 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0x12e, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0x12e, 4) | inferred |
| 259 | 0x7eee88 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 260 | 0x7eee88 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0x12e, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0x12e, 4) | inferred |
| 261 | 0x7eee88 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 262 | 0x7eee88 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0x12e, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0x12e, 4) | inferred |
| 263 | 0x7eee88 | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 264 | 0x7eee88 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0x12e, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0x12e, 4) | inferred |
| 265 | 0x7eee88 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 266 | 0x7eee88 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0x12e, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0x12e, 4) | inferred |
| 267 | 0x7eee88 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 268 | 0x7eee88 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0x12e, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0x12e, 4) | inferred |
| 269 | 0x7eee88 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 270 | 0x7eee88 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0x12e, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0x12e, 4) | inferred |
| 271 | 0x7eee88 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 272 | 0x7eee88 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0x12e, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0x12e, 4) | inferred |
| 273 | 0x7eee88 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 274 | 0x7eee88 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0x12e, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0x12e, 4) | inferred |
| 275 | 0x7eee88 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 276 | 0x7eee88 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0x12e, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0x12e, 4) | inferred |
| 277 | 0x7eee88 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 278 | 0x7eee88 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0x12e, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0x12e, 4) | inferred |
| 279 | 0x7eee88 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 280 | 0x7eee88 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0x12e, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0x12e, 4) | inferred |
| 281 | 0x7eee88 | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 282 | 0x7eee88 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0x12e, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0x12e, 4) | inferred |
| 283 | 0x7eee88 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 284 | 0x7eee88 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0x12e, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0x12e, 4) | inferred |
| 285 | 0x7eee88 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 286 | 0x7eee88 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0x12e, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0x12e, 4) | inferred |
| 287 | 0x7eee88 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 288 | 0x7eee88 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0x12e, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0x12e, 4) | inferred |
| 289 | 0x7eee88 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 290 | 0x7eee88 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0x12e, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0x12e, 4) | inferred |
| 291 | 0x7eee88 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 292 | 0x7eee88 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0x12e, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0x12e, 4) | inferred |
| 293 | 0x7eee88 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 294 | 0x7eee88 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0x12e, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0x12e, 4) | inferred |
| 295 | 0x7eee88 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 296 | 0x7eee88 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0x12e, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0x12e, 4) | inferred |
| 297 | 0x7eee88 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 298 | 0x7eee88 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0x12e, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0x12e, 4) | inferred |
| 299 | 0x7eee88 | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 300 | 0x7eee88 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0x12e, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0x12e, 4) | inferred |
| 301 | 0x7eee88 | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 302 | 0x7eee88 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0x12e, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0x12e, 4) | inferred |
| 303 | 0x7eee88 | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 304 | 0x7eee88 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0x12e, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0x12e, 4) | inferred |
| 305 | 0x7eee88 | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 306 | 0x7eee88 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0x12e, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0x12e, 4) | inferred |
| 307 | 0x7eee88 | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 308 | 0x7eee88 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0x12e, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0x12e, 4) | inferred |
| 309 | 0x7eee88 | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 310 | 0x7eee88 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0x12e, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0x12e, 4) | inferred |
| 311 | 0x7eee88 | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 312 | 0x7eee88 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0x12e, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0x12e, 4) | inferred |
| 313 | 0x7eee88 | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 314 | 0x7eee88 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0x12e, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0x12e, 4) | inferred |
| 315 | 0x7eee88 | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 316 | 0x7eee88 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0x12e, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0x12e, 4) | inferred |
| 317 | 0x7eee88 | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 318 | 0x7eee88 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x12e, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x12e, 4) | inferred |
| 319 | 0x7eee88 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 320 | 0x7eee88 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x12e, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x12e, 4) | inferred |
| 321 | 0x7eee88 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 322 | 0x7eee88 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7eecc0\n0x7eee34"]
    BB1["Block 1\n0x7eee38\n0x7eee4c"]
    BB2["Block 2\n0x7eee5c\n0x7eee60"]
    BB3["Block 3\n0x7eee50\n0x7eee58"]
    BB4["Block 4\n0x7eee64\n0x7eee88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eecc0 | 0x7eee34 | 0 | 2 |
| 1 | 0x7eee38 | 0x7eee4c | 1 | 2 |
| 2 | 0x7eee5c | 0x7eee60 | 2 | 1 |
| 3 | 0x7eee50 | 0x7eee58 | 1 | 1 |
| 4 | 0x7eee64 | 0x7eee88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7eecc0\n0x7eee37"]
    BB1["Block 1\n0x7eee38\n0x7eee4f"]
    BB2["Block 2\n0x7eee50\n0x7eee5b"]
    BB3["Block 3\n0x7eee5c\n0x7eee63"]
    BB4["Block 4\n0x7eee64\n0x7eee8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7eecc0 | 0x7eee37 | 94 |
| 1 | 0x7eee38 | 0x7eee4f | 6 |
| 2 | 0x7eee50 | 0x7eee5b | 3 |
| 3 | 0x7eee5c | 0x7eee63 | 2 |
| 4 | 0x7eee64 | 0x7eee8b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | topleftrgba | CRGBA * |
| parameter | Rectangle | CRect * |
| parameter | bottomleftrgba | CRGBA * |
| parameter | toprightrgba | CRGBA * |
| parameter | bottomrightrgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRect["DrawRect"]
    DrawRect_caller["DrawRect"]
    DrawRect_caller --> DrawRect
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRect -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRect -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawRect -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRect` | `CSprite2d` | `0x330620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eecf0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eee64` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7eee88` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493c0` | — | — | DATA | No | Yes |
| `0x33062c` | CSprite2d::DrawRect | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886f38` | — | — | INDIRECTION | No | Yes |
| `0x90d280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CSprite2d::DrawRect | CSprite2d | WRITE | Yes | Yes |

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

