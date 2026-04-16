# Function: `DrawRectXLU`

> **Qualified Name:** `CSprite2d::DrawRectXLU`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eee8c` |
| **Signature** | `void DrawRectXLU(CRect * Rectangle, CRGBA * topleftrgba, CRGBA * toprightrgba, CRGBA * bottomleftrgba, CRGBA * bottomrightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x7eee8c` .. `0x7ef00b` |

## Function Metadata

**Comment:**

sprite2d.cpp:902
DWARF DIE: 12a199a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eee8c
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawRectXLU(CRect * Rectangle, CRGBA * topleftrgba, CRGBA * toprightrgba, CRGBA * bottomleftrgba, CRGBA * bottomrightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: CRect * | CRect
 * TYPE: CRGBA * | CRGBA
 */

/* sprite2d.cpp:902
   DWARF DIE: 12a199a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite2d::DrawRectXLU
               (CRect *Rectangle,CRGBA *topleftrgba,CRGBA *toprightrgba,CRGBA *bottomleftrgba,
               CRGBA *bottomrightrgba)

{
                    /* Begin: inline void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA
                       * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
                       Unresolved local var: float fScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???] */
  maVertices[0].x = Rectangle->left;
  maVertices[0].y = Rectangle->bottom;
  maVertices[0].s = 0.0009765625;
  maVertices[0].t = 0.0009765625;
  maVertices[0].z = NearScreenZ;
  maVertices[0].rhw = RecipNearClip;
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
  maVertices[2].z = NearScreenZ;
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].s = 0.0009765625;
  maVertices[2].t = 1.0009766;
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
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eeeac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 1 | `0x7eeeac` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7eeec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7eeec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7eeecc` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 5 | `0x7eeecc` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x7eeecc` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7eeed0` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 8 | `0x7eeed0` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 9 | `0x7eeed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 10 | `0x7eeed8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7eeed8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7eeed8` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7eeed8` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x100003a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7eeed8` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x7eeeec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x7eeeec` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7eeeec` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7eeeec` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7eeeec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ad, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7eeeec` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x7eeef4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7eeef4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7eeef4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7eeef4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7eeef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7eeef4` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7eeefc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x7eeefc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7eeefc` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7eeefc` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7eeefc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7eeefc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7eef04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x7eef04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7eef0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x7eef0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7eef10` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 38 | `0x7eef10` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 39 | `0x7eef14` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 40 | `0x7eef14` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 41 | `0x7eef14` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 42 | `0x7eef20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 43 | `0x7eef20` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7eef20` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7eef20` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7eef20` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7eef20` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x7eef30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x7eef30` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7eef30` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7eef30` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7eef30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cd, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7eef30` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7eef38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7eef38` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7eef38` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7eef38` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7eef38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7eef38` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7eef40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x7eef40` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7eef40` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7eef40` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7eef40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003dd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7eef40` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7eef48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 67 | `0x7eef48` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7eef50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x7eef50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7eef54` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 71 | `0x7eef54` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 72 | `0x7eef58` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 73 | `0x7eef58` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 74 | `0x7eef58` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 75 | `0x7eef64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 76 | `0x7eef64` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7eef64` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7eef64` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7eef64` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100003e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7eef64` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x7eef74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x7eef74` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7eef74` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7eef74` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7eef74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ed, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7eef74` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7eef7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x7eef7c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7eef7c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7eef7c` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7eef7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7eef7c` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x7eef84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x7eef84` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7eef84` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7eef84` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7eef84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003fd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7eef84` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x7eef90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x7eef90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7eef98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x7eef98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7eef9c` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 104 | `0x7eef9c` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 105 | `0x7eefa0` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 106 | `0x7eefa0` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 107 | `0x7eefa0` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 108 | `0x7eefac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 109 | `0x7eefac` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7eefac` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7eefac` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7eefac` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x10000405, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7eefac` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x7eefb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x7eefb4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7eefb4` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7eefb4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7eefb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7eefb4` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x7eefbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x7eefbc` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7eefbc` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7eefbc` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7eefbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000415, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7eefbc` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x7eefc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x7eefc4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7eefc4` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7eefc4` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7eefc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7eefc4` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x7eefcc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 133 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7eefcc` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7eefd8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 172 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7eefd8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7eefe4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 211 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7eefe4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7eeff0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 250 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7eeff0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7ef008` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000003d, 8), (const,...` | Direct function call |
| 289 | `0x7ef008` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 290 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7ef008` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 292 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7ef008` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 294 | `0x7ef008` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7ef008` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 296 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7ef008` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 298 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7ef008` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 300 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7ef008` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 302 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7ef008` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 304 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7ef008` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 306 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7ef008` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 308 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7ef008` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 310 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7ef008` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 312 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7ef008` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 314 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7ef008` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 316 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7ef008` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 318 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7ef008` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 320 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7ef008` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 322 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7ef008` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 324 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7ef008` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 326 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7ef008` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 328 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7ef008` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 330 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7ef008` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 332 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7ef008` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 334 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7ef008` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 336 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7ef008` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 338 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7ef008` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 340 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7ef008` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 342 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7ef008` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 344 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7ef008` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 346 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7ef008` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 348 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7ef008` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 350 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7ef008` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 352 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7ef008` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 354 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7ef008` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 356 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7ef008` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 358 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7ef008` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 360 | `0x7ef008` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7ef008` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 362 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7ef008` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 364 | `0x7ef008` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7ef008` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 366 | `0x7ef008` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rectangle | (register, 0x4000, 8) | ? | — | 708 | 736 | 28 |
| toprightrgba | (register, 0x4010, 8) | ? | — | 737 | 742 | 5 |
| topleftrgba | (register, 0x4008, 8) | ? | — | 728 | 733 | 5 |
| bottomrightrgba | (register, 0x4020, 8) | ? | — | 719 | 724 | 5 |
| bottomleftrgba | (register, 0x4018, 8) | ? | — | 710 | 715 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rectangle | CRect * | 1 |
| toprightrgba | CRGBA * | 1 |
| topleftrgba | CRGBA * | 1 |
| bottomrightrgba | CRGBA * | 1 |
| bottomleftrgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 736 | Edges: 735

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eee8c | — |
| stmt_0 | StmtNode | load | 0x7eeeac | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eeeac | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7eeec4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eeec4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eeecc | 4 |
| expr_9 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eeecc | 5 |
| expr_11 | ExprNode | (ram, 0xe20798, 4) (const, 0x3a800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eeecc | 6 |
| expr_13 | ExprNode | (ram, 0xe2079c, 4) (const, 0x3a800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eeed0 | 7 |
| expr_15 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eeed0 | 8 |
| expr_17 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7eeed8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eeed8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eeed8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eeed8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eeed8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eeed8 | 14 |
| expr_29 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000245, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7eeeec | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7eeeec | 16 |
| expr_33 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eeeec | 17 |
| expr_35 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eeeec | 18 |
| expr_37 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eeeec | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ad, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eeeec | 20 |
| expr_41 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x1000024d, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7eeef4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eeef4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eeef4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eeef4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eeef4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b5, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eeef4 | 26 |
| expr_53 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000025d, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x7eeefc | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eeefc | 28 |
| expr_57 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eeefc | 29 |
| expr_59 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eeefc | 30 |
| expr_61 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7eeefc | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003bd, 8), (const, 0x3, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eeefc | 32 |
| expr_65 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x1000026d, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x7eef04 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eef04 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7eef0c | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eef0c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eef10 | 37 |
| expr_75 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eef10 | 38 |
| expr_77 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eef14 | 39 |
| expr_79 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eef14 | 40 |
| expr_81 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7eef14 | 41 |
| expr_83 | ExprNode | (ram, 0xe207b8, 4) (const, 0x3a800000, 4) | — | — |
| stmt_84 | StmtNode | load | 0x7eef20 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000345, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7eef20 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7eef20 | 44 |
| expr_89 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eef20 | 45 |
| expr_91 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eef20 | 46 |
| expr_93 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eef20 | 47 |
| expr_95 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x1000027d, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7eef30 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eef30 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7eef30 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eef30 | 51 |
| expr_103 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7eef30 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cd, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eef30 | 53 |
| expr_107 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000285, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7eef38 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7eef38 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7eef38 | 56 |
| expr_113 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eef38 | 57 |
| expr_115 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7eef38 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d5, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7eef38 | 59 |
| expr_119 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x10000295, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | load | 0x7eef40 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7eef40 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7eef40 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7eef40 | 63 |
| expr_127 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7eef40 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003dd, 8), (const, 0x3, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7eef40 | 65 |
| expr_131 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100002a5, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7eef48 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7eef48 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7eef50 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7eef50 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7eef54 | 70 |
| expr_141 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7eef54 | 71 |
| expr_143 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7eef58 | 72 |
| expr_145 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eef58 | 73 |
| expr_147 | ExprNode | (ram, 0xe207d0, 4) (const, 0x3a800000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7eef58 | 74 |
| expr_149 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_150 | StmtNode | load | 0x7eef64 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7eef64 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7eef64 | 77 |
| expr_155 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eef64 | 78 |
| expr_157 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eef64 | 79 |
| expr_159 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7eef64 | 80 |
| expr_161 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100002b5, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7eef74 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7eef74 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7eef74 | 83 |
| expr_167 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eef74 | 84 |
| expr_169 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7eef74 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ed, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7eef74 | 86 |
| expr_173 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100002bd, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x7eef7c | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7eef7c | 88 |
| expr_177 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eef7c | 89 |
| expr_179 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eef7c | 90 |
| expr_181 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7eef7c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f5, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7eef7c | 92 |
| expr_185 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100002cd, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7eef84 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eef84 | 94 |
| expr_189 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7eef84 | 95 |
| expr_191 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7eef84 | 96 |
| expr_193 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7eef84 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003fd, 8), (const, 0x3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7eef84 | 98 |
| expr_197 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100002dd, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x7eef90 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7eef90 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7eef98 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7eef98 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7eef9c | 103 |
| expr_207 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7eef9c | 104 |
| expr_209 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7eefa0 | 105 |
| expr_211 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7eefa0 | 106 |
| expr_213 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f802000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7eefa0 | 107 |
| expr_215 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f802000, 4) | — | — |
| stmt_216 | StmtNode | load | 0x7eefac | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7eefac | 109 |
| expr_219 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7eefac | 110 |
| expr_221 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7eefac | 111 |
| expr_223 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eefac | 112 |
| expr_225 | ExprNode | (unique, 0x10000385, 8) (unique, 0x10000405, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7eefac | 113 |
| expr_227 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100002ed, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | load | 0x7eefb4 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eefb4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000135, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7eefb4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7eefb4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7eefb4 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040d, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eefb4 | 119 |
| expr_239 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x100002f5, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7eefbc | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eefbc | 121 |
| expr_243 | ExprNode | (unique, 0x10000145, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7eefbc | 122 |
| expr_245 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eefbc | 123 |
| expr_247 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7eefbc | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000415, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7eefbc | 125 |
| expr_251 | ExprNode | (unique, 0x10000415, 8) (unique, 0x10000305, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7eefc4 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7eefc4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000155, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7eefc4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7eefc4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000315, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7eefc4 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041d, 8), (const, 0x3, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7eefc4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000315, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x7eefcc | 132 |
| expr_265 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7eefcc | 133 |
| expr_267 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4), (const, 0xdf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eefcc | 134 |
| expr_269 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4), (const, 0xdf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eefcc | 135 |
| expr_271 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xdf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eefcc | 136 |
| expr_273 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xdf, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eefcc | 137 |
| expr_275 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7eefcc | 138 |
| expr_277 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7eefcc | 139 |
| expr_279 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7eefcc | 140 |
| expr_281 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7eefcc | 141 |
| expr_283 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xdf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7eefcc | 142 |
| expr_285 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4), (const, 0xdf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eefcc | 143 |
| expr_287 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4), (const, 0xdf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7eefcc | 144 |
| expr_289 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xdf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eefcc | 145 |
| expr_291 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xdf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7eefcc | 146 |
| expr_293 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7eefcc | 147 |
| expr_295 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eefcc | 148 |
| expr_297 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7eefcc | 149 |
| expr_299 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eefcc | 150 |
| expr_301 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xdf, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7eefcc | 151 |
| expr_303 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4), (const, 0xdf, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7eefcc | 152 |
| expr_305 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4), (const, 0xdf, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7eefcc | 153 |
| expr_307 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xdf, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7eefcc | 154 |
| expr_309 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xdf, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7eefcc | 155 |
| expr_311 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eefcc | 156 |
| expr_313 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7eefcc | 157 |
| expr_315 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7eefcc | 158 |
| expr_317 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7eefcc | 159 |
| expr_319 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xdf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7eefcc | 160 |
| expr_321 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4), (const, 0xdf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7eefcc | 161 |
| expr_323 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4), (const, 0xdf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7eefcc | 162 |
| expr_325 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xdf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7eefcc | 163 |
| expr_327 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xdf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7eefcc | 164 |
| expr_329 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7eefcc | 165 |
| expr_331 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7eefcc | 166 |
| expr_333 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7eefcc | 167 |
| expr_335 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1), (const, 0xdf, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7eefcc | 168 |
| expr_337 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xdf, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7eefcc | 169 |
| expr_339 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xdf, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7eefcc | 170 |
| expr_341 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xdf, 4) | — | — |
| stmt_342 | StmtNode | call | 0x7eefd8 | 171 |
| expr_343 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7eefd8 | 172 |
| expr_345 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xe5, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7eefd8 | 173 |
| expr_347 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xe5, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eefd8 | 174 |
| expr_349 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xe5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7eefd8 | 175 |
| expr_351 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xe5, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7eefd8 | 176 |
| expr_353 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xe5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7eefd8 | 177 |
| expr_355 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xe5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7eefd8 | 178 |
| expr_357 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xe5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eefd8 | 179 |
| expr_359 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xe5, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eefd8 | 180 |
| expr_361 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xe5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7eefd8 | 181 |
| expr_363 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xe5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eefd8 | 182 |
| expr_365 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xe5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7eefd8 | 183 |
| expr_367 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xe5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eefd8 | 184 |
| expr_369 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xe5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7eefd8 | 185 |
| expr_371 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0xe5, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7eefd8 | 186 |
| expr_373 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0xe5, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eefd8 | 187 |
| expr_375 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0xe5, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7eefd8 | 188 |
| expr_377 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0xe5, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eefd8 | 189 |
| expr_379 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xe5, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eefd8 | 190 |
| expr_381 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0xe5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eefd8 | 191 |
| expr_383 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0xe5, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7eefd8 | 192 |
| expr_385 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xe5, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eefd8 | 193 |
| expr_387 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xe5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7eefd8 | 194 |
| expr_389 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0xe5, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7eefd8 | 195 |
| expr_391 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0xe5, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eefd8 | 196 |
| expr_393 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0xe5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7eefd8 | 197 |
| expr_395 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0xe5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eefd8 | 198 |
| expr_397 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xe5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7eefd8 | 199 |
| expr_399 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4), (const, 0xe5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7eefd8 | 200 |
| expr_401 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4), (const, 0xe5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eefd8 | 201 |
| expr_403 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xe5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7eefd8 | 202 |
| expr_405 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xe5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7eefd8 | 203 |
| expr_407 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1), (const, 0xe5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7eefd8 | 204 |
| expr_409 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1), (const, 0xe5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7eefd8 | 205 |
| expr_411 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1), (const, 0xe5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7eefd8 | 206 |
| expr_413 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1), (const, 0xe5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eefd8 | 207 |
| expr_415 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xe5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eefd8 | 208 |
| expr_417 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xe5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eefd8 | 209 |
| expr_419 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xe5, 4) | — | — |
| stmt_420 | StmtNode | call | 0x7eefe4 | 210 |
| expr_421 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7eefe4 | 211 |
| expr_423 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xe9, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7eefe4 | 212 |
| expr_425 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xe9, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7eefe4 | 213 |
| expr_427 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xe9, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7eefe4 | 214 |
| expr_429 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xe9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7eefe4 | 215 |
| expr_431 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xe9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7eefe4 | 216 |
| expr_433 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xe9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7eefe4 | 217 |
| expr_435 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xe9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7eefe4 | 218 |
| expr_437 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xe9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7eefe4 | 219 |
| expr_439 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xe9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7eefe4 | 220 |
| expr_441 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xe9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7eefe4 | 221 |
| expr_443 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xe9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7eefe4 | 222 |
| expr_445 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xe9, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7eefe4 | 223 |
| expr_447 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xe9, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7eefe4 | 224 |
| expr_449 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0xe9, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7eefe4 | 225 |
| expr_451 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0xe9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7eefe4 | 226 |
| expr_453 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0xe9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7eefe4 | 227 |
| expr_455 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0xe9, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7eefe4 | 228 |
| expr_457 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xe9, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7eefe4 | 229 |
| expr_459 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0xe9, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7eefe4 | 230 |
| expr_461 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0xe9, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7eefe4 | 231 |
| expr_463 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xe9, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7eefe4 | 232 |
| expr_465 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xe9, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7eefe4 | 233 |
| expr_467 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0xe9, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7eefe4 | 234 |
| expr_469 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0xe9, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7eefe4 | 235 |
| expr_471 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0xe9, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7eefe4 | 236 |
| expr_473 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0xe9, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7eefe4 | 237 |
| expr_475 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xe9, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7eefe4 | 238 |
| expr_477 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4), (const, 0xe9, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7eefe4 | 239 |
| expr_479 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4), (const, 0xe9, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7eefe4 | 240 |
| expr_481 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xe9, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7eefe4 | 241 |
| expr_483 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xe9, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7eefe4 | 242 |
| expr_485 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1), (const, 0xe9, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7eefe4 | 243 |
| expr_487 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1), (const, 0xe9, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7eefe4 | 244 |
| expr_489 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1), (const, 0xe9, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7eefe4 | 245 |
| expr_491 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1), (const, 0xe9, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7eefe4 | 246 |
| expr_493 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xe9, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7eefe4 | 247 |
| expr_495 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xe9, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7eefe4 | 248 |
| expr_497 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xe9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eeeac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 1 | 0x7eeeac | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7eeec4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7eeec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x7eeecc | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 5 | 0x7eeecc | (ram, 0xe20798, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe20798, 4) | (const, 0x3a800000, 4) | inferred |
| 6 | 0x7eeecc | (ram, 0xe2079c, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe2079c, 4) | (const, 0x3a800000, 4) | inferred |
| 7 | 0x7eeed0 | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 8 | 0x7eeed0 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 9 | 0x7eeed8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 10 | 0x7eeed8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7eeed8 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7eeed8 | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7eeed8 | (unique, 0x10000325, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x100003a5, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7eeed8 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 4)) | (unique, 0x100003a5, 8) | (unique, 0x10000245, 8), (const, 0x0, 4) | inferred |
| 15 | 0x7eeeec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x7eeeec | (unique, 0x1000005d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7eeeec | (unique, 0x1000016d, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7eeeec | (unique, 0x1000024d, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7eeeec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ad, 8), (const, 0x1, 8) | inferred |
| 20 | 0x7eeeec | (unique, 0x100003ad, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 4)) | (unique, 0x100003ad, 8) | (unique, 0x1000024d, 8), (const, 0x0, 4) | inferred |
| 21 | 0x7eeef4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7eeef4 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7eeef4 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7eeef4 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7eeef4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b5, 8), (const, 0x2, 8) | inferred |
| 26 | 0x7eeef4 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 4)) | (unique, 0x100003b5, 8) | (unique, 0x1000025d, 8), (const, 0x0, 4) | inferred |
| 27 | 0x7eeefc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x7eeefc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7eeefc | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7eeefc | (unique, 0x1000026d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7eeefc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bd, 8), (const, 0x3, 8) | inferred |
| 32 | 0x7eeefc | (unique, 0x100003bd, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 4)) | (unique, 0x100003bd, 8) | (unique, 0x1000026d, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7eef04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x7eef04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7eef0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x7eef0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 37 | 0x7eef10 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 38 | 0x7eef10 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 39 | 0x7eef14 | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 40 | 0x7eef14 | (ram, 0xe207b4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f802000, 4) | inferred |
| 41 | 0x7eef14 | (ram, 0xe207b8, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207b8, 4) | (const, 0x3a800000, 4) | inferred |
| 42 | 0x7eef20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 43 | 0x7eef20 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7eef20 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7eef20 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7eef20 | (unique, 0x10000345, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7eef20 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 4)) | (unique, 0x100003c5, 8) | (unique, 0x1000027d, 8), (const, 0x0, 4) | inferred |
| 48 | 0x7eef30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x7eef30 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7eef30 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7eef30 | (unique, 0x10000285, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7eef30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cd, 8), (const, 0x1, 8) | inferred |
| 53 | 0x7eef30 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 4)) | (unique, 0x100003cd, 8) | (unique, 0x10000285, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7eef38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7eef38 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7eef38 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7eef38 | (unique, 0x10000295, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7eef38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d5, 8), (const, 0x2, 8) | inferred |
| 59 | 0x7eef38 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 4)) | (unique, 0x100003d5, 8) | (unique, 0x10000295, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7eef40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x7eef40 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7eef40 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7eef40 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7eef40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003dd, 8), (const, 0x3, 8) | inferred |
| 65 | 0x7eef40 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 4)) | (unique, 0x100003dd, 8) | (unique, 0x100002a5, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7eef48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 67 | 0x7eef48 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7eef50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x7eef50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7eef54 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 71 | 0x7eef54 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 72 | 0x7eef58 | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 73 | 0x7eef58 | (ram, 0xe207d0, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207d0, 4) | (const, 0x3a800000, 4) | inferred |
| 74 | 0x7eef58 | (ram, 0xe207d4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f802000, 4) | inferred |
| 75 | 0x7eef64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 76 | 0x7eef64 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7eef64 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7eef64 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7eef64 | (unique, 0x10000365, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100003e5, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7eef64 | (unique, 0x100003e5, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 4)) | (unique, 0x100003e5, 8) | (unique, 0x100002b5, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7eef74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x7eef74 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7eef74 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7eef74 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7eef74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ed, 8), (const, 0x1, 8) | inferred |
| 86 | 0x7eef74 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 4)) | (unique, 0x100003ed, 8) | (unique, 0x100002bd, 8), (const, 0x0, 4) | inferred |
| 87 | 0x7eef7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x7eef7c | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7eef7c | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7eef7c | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7eef7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f5, 8), (const, 0x2, 8) | inferred |
| 92 | 0x7eef7c | (unique, 0x100003f5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 4)) | (unique, 0x100003f5, 8) | (unique, 0x100002cd, 8), (const, 0x0, 4) | inferred |
| 93 | 0x7eef84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x7eef84 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7eef84 | (unique, 0x100001fd, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7eef84 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7eef84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003fd, 8), (const, 0x3, 8) | inferred |
| 98 | 0x7eef84 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 4)) | (unique, 0x100003fd, 8) | (unique, 0x100002dd, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7eef90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x7eef90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7eef98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x7eef98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7eef9c | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 104 | 0x7eef9c | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 105 | 0x7eefa0 | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 106 | 0x7eefa0 | (ram, 0xe207ec, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f802000, 4) | inferred |
| 107 | 0x7eefa0 | (ram, 0xe207f0, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f802000, 4) | inferred |
| 108 | 0x7eefac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 109 | 0x7eefac | (unique, 0x1000012d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7eefac | (unique, 0x1000020d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7eefac | (unique, 0x100002ed, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7eefac | (unique, 0x10000385, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x10000405, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7eefac | (unique, 0x10000405, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 4)) | (unique, 0x10000405, 8) | (unique, 0x100002ed, 8), (const, 0x0, 4) | inferred |
| 114 | 0x7eefb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x7eefb4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7eefb4 | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7eefb4 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7eefb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040d, 8), (const, 0x1, 8) | inferred |
| 119 | 0x7eefb4 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 4)) | (unique, 0x1000040d, 8) | (unique, 0x100002f5, 8), (const, 0x0, 4) | inferred |
| 120 | 0x7eefbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x7eefbc | (unique, 0x10000145, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7eefbc | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7eefbc | (unique, 0x10000305, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7eefbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000415, 8), (const, 0x2, 8) | inferred |
| 125 | 0x7eefbc | (unique, 0x10000415, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 4)) | (unique, 0x10000415, 8) | (unique, 0x10000305, 8), (const, 0x0, 4) | inferred |
| 126 | 0x7eefc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x7eefc4 | (unique, 0x10000155, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7eefc4 | (unique, 0x10000235, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7eefc4 | (unique, 0x10000315, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7eefc4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041d, 8), (const, 0x3, 8) | inferred |
| 131 | 0x7eefc4 | (unique, 0x1000041d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 4)) | (unique, 0x1000041d, 8) | (unique, 0x10000315, 8), (const, 0x0, 4) | inferred |
| 132 | 0x7eefcc | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 133 | 0x7eefcc | (ram, 0xe20784, 4) = indirect((unique, 0x48f00, 4), (const, 0xdf, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4), (const, 0xdf, 4) | inferred |
| 134 | 0x7eefcc | (ram, 0xe20788, 4) = indirect((unique, 0x48f00, 4), (const, 0xdf, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4), (const, 0xdf, 4) | inferred |
| 135 | 0x7eefcc | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xdf, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xdf, 4) | inferred |
| 136 | 0x7eefcc | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xdf, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xdf, 4) | inferred |
| 137 | 0x7eefcc | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 138 | 0x7eefcc | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 139 | 0x7eefcc | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 140 | 0x7eefcc | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 141 | 0x7eefcc | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xdf, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xdf, 4) | inferred |
| 142 | 0x7eefcc | (ram, 0xe207a0, 4) = indirect((unique, 0x48f00, 4), (const, 0xdf, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4), (const, 0xdf, 4) | inferred |
| 143 | 0x7eefcc | (ram, 0xe207a4, 4) = indirect((unique, 0x48f00, 4), (const, 0xdf, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4), (const, 0xdf, 4) | inferred |
| 144 | 0x7eefcc | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xdf, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xdf, 4) | inferred |
| 145 | 0x7eefcc | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xdf, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xdf, 4) | inferred |
| 146 | 0x7eefcc | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 147 | 0x7eefcc | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 148 | 0x7eefcc | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 149 | 0x7eefcc | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 150 | 0x7eefcc | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xdf, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xdf, 4) | inferred |
| 151 | 0x7eefcc | (ram, 0xe207bc, 4) = indirect((unique, 0x48f00, 4), (const, 0xdf, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4), (const, 0xdf, 4) | inferred |
| 152 | 0x7eefcc | (ram, 0xe207c0, 4) = indirect((unique, 0x48f00, 4), (const, 0xdf, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4), (const, 0xdf, 4) | inferred |
| 153 | 0x7eefcc | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xdf, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xdf, 4) | inferred |
| 154 | 0x7eefcc | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xdf, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xdf, 4) | inferred |
| 155 | 0x7eefcc | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 156 | 0x7eefcc | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 157 | 0x7eefcc | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 158 | 0x7eefcc | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 159 | 0x7eefcc | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xdf, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xdf, 4) | inferred |
| 160 | 0x7eefcc | (ram, 0xe207d8, 4) = indirect((unique, 0x48f00, 4), (const, 0xdf, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4), (const, 0xdf, 4) | inferred |
| 161 | 0x7eefcc | (ram, 0xe207dc, 4) = indirect((unique, 0x48f00, 4), (const, 0xdf, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4), (const, 0xdf, 4) | inferred |
| 162 | 0x7eefcc | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xdf, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xdf, 4) | inferred |
| 163 | 0x7eefcc | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xdf, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xdf, 4) | inferred |
| 164 | 0x7eefcc | (ram, 0xe207e8, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 165 | 0x7eefcc | (ram, 0xe207e9, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 166 | 0x7eefcc | (ram, 0xe207ea, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 167 | 0x7eefcc | (ram, 0xe207eb, 1) = indirect((unique, 0x4a100, 1), (const, 0xdf, 4)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1), (const, 0xdf, 4) | inferred |
| 168 | 0x7eefcc | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xdf, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xdf, 4) | inferred |
| 169 | 0x7eefcc | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xdf, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xdf, 4) | inferred |
| 170 | 0x7eefcc | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xdf, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xdf, 4) | inferred |
| 171 | 0x7eefd8 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 172 | 0x7eefd8 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xe5, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xe5, 4) | inferred |
| 173 | 0x7eefd8 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xe5, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xe5, 4) | inferred |
| 174 | 0x7eefd8 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xe5, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xe5, 4) | inferred |
| 175 | 0x7eefd8 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xe5, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xe5, 4) | inferred |
| 176 | 0x7eefd8 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xe5, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xe5, 4) | inferred |
| 177 | 0x7eefd8 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xe5, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xe5, 4) | inferred |
| 178 | 0x7eefd8 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xe5, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xe5, 4) | inferred |
| 179 | 0x7eefd8 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xe5, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xe5, 4) | inferred |
| 180 | 0x7eefd8 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xe5, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xe5, 4) | inferred |
| 181 | 0x7eefd8 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xe5, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xe5, 4) | inferred |
| 182 | 0x7eefd8 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xe5, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xe5, 4) | inferred |
| 183 | 0x7eefd8 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xe5, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xe5, 4) | inferred |
| 184 | 0x7eefd8 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xe5, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xe5, 4) | inferred |
| 185 | 0x7eefd8 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xe5, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xe5, 4) | inferred |
| 186 | 0x7eefd8 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xe5, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xe5, 4) | inferred |
| 187 | 0x7eefd8 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xe5, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xe5, 4) | inferred |
| 188 | 0x7eefd8 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xe5, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xe5, 4) | inferred |
| 189 | 0x7eefd8 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xe5, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xe5, 4) | inferred |
| 190 | 0x7eefd8 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xe5, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xe5, 4) | inferred |
| 191 | 0x7eefd8 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xe5, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xe5, 4) | inferred |
| 192 | 0x7eefd8 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xe5, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xe5, 4) | inferred |
| 193 | 0x7eefd8 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xe5, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xe5, 4) | inferred |
| 194 | 0x7eefd8 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xe5, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xe5, 4) | inferred |
| 195 | 0x7eefd8 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xe5, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xe5, 4) | inferred |
| 196 | 0x7eefd8 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xe5, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xe5, 4) | inferred |
| 197 | 0x7eefd8 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xe5, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xe5, 4) | inferred |
| 198 | 0x7eefd8 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xe5, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xe5, 4) | inferred |
| 199 | 0x7eefd8 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xe5, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xe5, 4) | inferred |
| 200 | 0x7eefd8 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xe5, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xe5, 4) | inferred |
| 201 | 0x7eefd8 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xe5, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xe5, 4) | inferred |
| 202 | 0x7eefd8 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xe5, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xe5, 4) | inferred |
| 203 | 0x7eefd8 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xe5, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xe5, 4) | inferred |
| 204 | 0x7eefd8 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xe5, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xe5, 4) | inferred |
| 205 | 0x7eefd8 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xe5, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xe5, 4) | inferred |
| 206 | 0x7eefd8 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xe5, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xe5, 4) | inferred |
| 207 | 0x7eefd8 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xe5, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xe5, 4) | inferred |
| 208 | 0x7eefd8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xe5, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xe5, 4) | inferred |
| 209 | 0x7eefd8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xe5, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xe5, 4) | inferred |
| 210 | 0x7eefe4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 211 | 0x7eefe4 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xe9, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xe9, 4) | inferred |
| 212 | 0x7eefe4 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xe9, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xe9, 4) | inferred |
| 213 | 0x7eefe4 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xe9, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xe9, 4) | inferred |
| 214 | 0x7eefe4 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xe9, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xe9, 4) | inferred |
| 215 | 0x7eefe4 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xe9, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xe9, 4) | inferred |
| 216 | 0x7eefe4 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xe9, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xe9, 4) | inferred |
| 217 | 0x7eefe4 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xe9, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xe9, 4) | inferred |
| 218 | 0x7eefe4 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xe9, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xe9, 4) | inferred |
| 219 | 0x7eefe4 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xe9, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xe9, 4) | inferred |
| 220 | 0x7eefe4 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xe9, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xe9, 4) | inferred |
| 221 | 0x7eefe4 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xe9, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xe9, 4) | inferred |
| 222 | 0x7eefe4 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xe9, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xe9, 4) | inferred |
| 223 | 0x7eefe4 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xe9, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xe9, 4) | inferred |
| 224 | 0x7eefe4 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xe9, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xe9, 4) | inferred |
| 225 | 0x7eefe4 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xe9, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xe9, 4) | inferred |
| 226 | 0x7eefe4 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xe9, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xe9, 4) | inferred |
| 227 | 0x7eefe4 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xe9, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xe9, 4) | inferred |
| 228 | 0x7eefe4 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xe9, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xe9, 4) | inferred |
| 229 | 0x7eefe4 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xe9, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xe9, 4) | inferred |
| 230 | 0x7eefe4 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xe9, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xe9, 4) | inferred |
| 231 | 0x7eefe4 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xe9, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xe9, 4) | inferred |
| 232 | 0x7eefe4 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xe9, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xe9, 4) | inferred |
| 233 | 0x7eefe4 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xe9, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xe9, 4) | inferred |
| 234 | 0x7eefe4 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xe9, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xe9, 4) | inferred |
| 235 | 0x7eefe4 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xe9, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xe9, 4) | inferred |
| 236 | 0x7eefe4 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xe9, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xe9, 4) | inferred |
| 237 | 0x7eefe4 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xe9, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xe9, 4) | inferred |
| 238 | 0x7eefe4 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xe9, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xe9, 4) | inferred |
| 239 | 0x7eefe4 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xe9, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xe9, 4) | inferred |
| 240 | 0x7eefe4 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xe9, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xe9, 4) | inferred |
| 241 | 0x7eefe4 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xe9, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xe9, 4) | inferred |
| 242 | 0x7eefe4 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xe9, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xe9, 4) | inferred |
| 243 | 0x7eefe4 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xe9, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xe9, 4) | inferred |
| 244 | 0x7eefe4 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xe9, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xe9, 4) | inferred |
| 245 | 0x7eefe4 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xe9, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xe9, 4) | inferred |
| 246 | 0x7eefe4 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xe9, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xe9, 4) | inferred |
| 247 | 0x7eefe4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xe9, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xe9, 4) | inferred |
| 248 | 0x7eefe4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xe9, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xe9, 4) | inferred |
| 249 | 0x7eeff0 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 250 | 0x7eeff0 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xef, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xef, 4) | inferred |
| 251 | 0x7eeff0 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xef, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xef, 4) | inferred |
| 252 | 0x7eeff0 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xef, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xef, 4) | inferred |
| 253 | 0x7eeff0 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xef, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xef, 4) | inferred |
| 254 | 0x7eeff0 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xef, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xef, 4) | inferred |
| 255 | 0x7eeff0 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xef, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xef, 4) | inferred |
| 256 | 0x7eeff0 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xef, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xef, 4) | inferred |
| 257 | 0x7eeff0 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xef, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xef, 4) | inferred |
| 258 | 0x7eeff0 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xef, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xef, 4) | inferred |
| 259 | 0x7eeff0 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xef, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xef, 4) | inferred |
| 260 | 0x7eeff0 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xef, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xef, 4) | inferred |
| 261 | 0x7eeff0 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xef, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xef, 4) | inferred |
| 262 | 0x7eeff0 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xef, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xef, 4) | inferred |
| 263 | 0x7eeff0 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xef, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xef, 4) | inferred |
| 264 | 0x7eeff0 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xef, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xef, 4) | inferred |
| 265 | 0x7eeff0 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xef, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xef, 4) | inferred |
| 266 | 0x7eeff0 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xef, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xef, 4) | inferred |
| 267 | 0x7eeff0 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xef, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xef, 4) | inferred |
| 268 | 0x7eeff0 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xef, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xef, 4) | inferred |
| 269 | 0x7eeff0 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xef, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xef, 4) | inferred |
| 270 | 0x7eeff0 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xef, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xef, 4) | inferred |
| 271 | 0x7eeff0 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xef, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xef, 4) | inferred |
| 272 | 0x7eeff0 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xef, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xef, 4) | inferred |
| 273 | 0x7eeff0 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xef, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xef, 4) | inferred |
| 274 | 0x7eeff0 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xef, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xef, 4) | inferred |
| 275 | 0x7eeff0 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xef, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xef, 4) | inferred |
| 276 | 0x7eeff0 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xef, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xef, 4) | inferred |
| 277 | 0x7eeff0 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xef, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xef, 4) | inferred |
| 278 | 0x7eeff0 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xef, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xef, 4) | inferred |
| 279 | 0x7eeff0 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xef, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xef, 4) | inferred |
| 280 | 0x7eeff0 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xef, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xef, 4) | inferred |
| 281 | 0x7eeff0 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xef, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xef, 4) | inferred |
| 282 | 0x7eeff0 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xef, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xef, 4) | inferred |
| 283 | 0x7eeff0 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xef, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xef, 4) | inferred |
| 284 | 0x7eeff0 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xef, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xef, 4) | inferred |
| 285 | 0x7eeff0 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xef, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xef, 4) | inferred |
| 286 | 0x7eeff0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xef, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xef, 4) | inferred |
| 287 | 0x7eeff0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xef, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xef, 4) | inferred |
| 288 | 0x7ef008 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x1000003d, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000003d, 8), (cons... | inferred |
| 289 | 0x7ef008 | return  |  | (const, 0x0, 8) | inferred |
| 290 | 0x7ef008 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xfc, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xfc, 4) | inferred |
| 291 | 0x7ef008 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 292 | 0x7ef008 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xfc, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xfc, 4) | inferred |
| 293 | 0x7ef008 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 294 | 0x7ef008 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xfc, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xfc, 4) | inferred |
| 295 | 0x7ef008 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 296 | 0x7ef008 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xfc, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xfc, 4) | inferred |
| 297 | 0x7ef008 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 298 | 0x7ef008 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xfc, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xfc, 4) | inferred |
| 299 | 0x7ef008 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 300 | 0x7ef008 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xfc, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xfc, 4) | inferred |
| 301 | 0x7ef008 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 302 | 0x7ef008 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xfc, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xfc, 4) | inferred |
| 303 | 0x7ef008 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 304 | 0x7ef008 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xfc, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xfc, 4) | inferred |
| 305 | 0x7ef008 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 306 | 0x7ef008 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xfc, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xfc, 4) | inferred |
| 307 | 0x7ef008 | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 308 | 0x7ef008 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xfc, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xfc, 4) | inferred |
| 309 | 0x7ef008 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 310 | 0x7ef008 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xfc, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xfc, 4) | inferred |
| 311 | 0x7ef008 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 312 | 0x7ef008 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xfc, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xfc, 4) | inferred |
| 313 | 0x7ef008 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 314 | 0x7ef008 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xfc, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xfc, 4) | inferred |
| 315 | 0x7ef008 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 316 | 0x7ef008 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xfc, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xfc, 4) | inferred |
| 317 | 0x7ef008 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 318 | 0x7ef008 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xfc, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xfc, 4) | inferred |
| 319 | 0x7ef008 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 320 | 0x7ef008 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xfc, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xfc, 4) | inferred |
| 321 | 0x7ef008 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 322 | 0x7ef008 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xfc, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xfc, 4) | inferred |
| 323 | 0x7ef008 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 324 | 0x7ef008 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xfc, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xfc, 4) | inferred |
| 325 | 0x7ef008 | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 326 | 0x7ef008 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xfc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xfc, 4) | inferred |
| 327 | 0x7ef008 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 328 | 0x7ef008 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xfc, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xfc, 4) | inferred |
| 329 | 0x7ef008 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 330 | 0x7ef008 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xfc, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xfc, 4) | inferred |
| 331 | 0x7ef008 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 332 | 0x7ef008 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xfc, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xfc, 4) | inferred |
| 333 | 0x7ef008 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 334 | 0x7ef008 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xfc, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xfc, 4) | inferred |
| 335 | 0x7ef008 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 336 | 0x7ef008 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xfc, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xfc, 4) | inferred |
| 337 | 0x7ef008 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 338 | 0x7ef008 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xfc, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xfc, 4) | inferred |
| 339 | 0x7ef008 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 340 | 0x7ef008 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xfc, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xfc, 4) | inferred |
| 341 | 0x7ef008 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 342 | 0x7ef008 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xfc, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xfc, 4) | inferred |
| 343 | 0x7ef008 | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 344 | 0x7ef008 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xfc, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xfc, 4) | inferred |
| 345 | 0x7ef008 | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 346 | 0x7ef008 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xfc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xfc, 4) | inferred |
| 347 | 0x7ef008 | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 348 | 0x7ef008 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xfc, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xfc, 4) | inferred |
| 349 | 0x7ef008 | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 350 | 0x7ef008 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xfc, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xfc, 4) | inferred |
| 351 | 0x7ef008 | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 352 | 0x7ef008 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xfc, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xfc, 4) | inferred |
| 353 | 0x7ef008 | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 354 | 0x7ef008 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xfc, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xfc, 4) | inferred |
| 355 | 0x7ef008 | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 356 | 0x7ef008 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xfc, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xfc, 4) | inferred |
| 357 | 0x7ef008 | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 358 | 0x7ef008 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xfc, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xfc, 4) | inferred |
| 359 | 0x7ef008 | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 360 | 0x7ef008 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xfc, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xfc, 4) | inferred |
| 361 | 0x7ef008 | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 362 | 0x7ef008 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xfc, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xfc, 4) | inferred |
| 363 | 0x7ef008 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 364 | 0x7ef008 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xfc, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xfc, 4) | inferred |
| 365 | 0x7ef008 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 366 | 0x7ef008 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7eee8c\n0x7ef008"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eee8c | 0x7ef008 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7eee8c\n0x7ef00b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7eee8c | 0x7ef00b | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rectangle | CRect * |
| parameter | toprightrgba | CRGBA * |
| parameter | topleftrgba | CRGBA * |
| parameter | bottomrightrgba | CRGBA * |
| parameter | bottomleftrgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRectXLU["DrawRectXLU"]
    DrawRectXLU_caller["DrawRectXLU"]
    DrawRectXLU_caller --> DrawRectXLU
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRectXLU -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRectXLU -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRectXLU -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawRectXLU -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawRectXLU -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRectXLU` | `CSprite2d` | `0x32b130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eefcc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eefd8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eefe4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7eeff0` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7ef008` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946948` | — | — | DATA | No | Yes |
| `0x32b13c` | CSprite2d::DrawRectXLU | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886f40` | — | — | INDIRECTION | No | Yes |
| `0x90d2a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSprite2d::DrawRectXLU | CSprite2d | WRITE | Yes | Yes |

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

