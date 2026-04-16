# Function: `Draw2DPolygon`

> **Qualified Name:** `CSprite2d::Draw2DPolygon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee4a4` |
| **Signature** | `void Draw2DPolygon(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x7ee4a4` .. `0x7ee5e3` |

## Function Metadata

**Comment:**

sprite2d.cpp:473
DWARF DIE: 12a0fde
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ee4a4
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void Draw2DPolygon(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: float | float
 * TYPE: CRGBA * | CRGBA
 */

/* sprite2d.cpp:473
   DWARF DIE: 12a0fde
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite2d::Draw2DPolygon
               (float x1,float y1,float x2,float y2,float x3,float y3,float x4,float y4,CRGBA *rgba)

{
  maVertices[0].s = 0.0;
  maVertices[0].t = 0.0;
                    /* Begin: inline void SetVertices(float x1, float y1, float x2, float y2, float
                       x3, float y3, float x4, float y4, CRGBA * TopLeftrgba, CRGBA * TopRightrgba,
                       CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
                       Unresolved local var: float fNearScreenZ@[???] */
  maVertices[0].z = NearScreenZ;
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].z = NearScreenZ;
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
  maVertices[1].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].z = NearScreenZ;
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].s = 0.0;
  maVertices[2].t = 1.0;
  maVertices[2].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].z = NearScreenZ;
  maVertices[3].rhw = RecipNearClip;
  maVertices[3].s = 1.0;
  maVertices[3].t = 1.0;
  maVertices[3].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[3].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[3].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[3].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[0].x = x3;
  maVertices[0].y = y3;
  maVertices[1].x = x4;
  maVertices[1].y = y4;
  maVertices[2].x = x1;
  maVertices[2].y = y1;
  maVertices[3].x = x2;
  maVertices[3].y = y2;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,
                   (void *)(ulong)((rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha !=
                                  0xff));
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ee4d8` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 1 | `0x7ee4d8` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ee4d8` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7ee4e4` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 4 | `0x7ee4e4` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ee4e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 6 | `0x7ee4e8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ee4e8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ee4e8` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ee4e8` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ee4e8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ee4f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x7ee4f4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ee4f4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ee4f4` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ee4f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ee4f4` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ee4fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7ee4fc` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ee4fc` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(unique, 0x10000049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ee4fc` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ee4fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ee4fc` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x10000229, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ee504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x7ee504` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ee504` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ee504` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ee504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ee504` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ee50c` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 30 | `0x7ee50c` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 31 | `0x7ee510` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 32 | `0x7ee510` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 33 | `0x7ee510` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x7ee518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 35 | `0x7ee518` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ee518` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ee518` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ee518` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x100003c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7ee518` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ee524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x7ee524` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ee524` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ee524` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ee524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ee524` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ee52c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x7ee52c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ee52c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7ee52c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ee52c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ee52c` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ee534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x7ee534` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ee534` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ee534` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ee534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e1, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ee534` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ee53c` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 59 | `0x7ee53c` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 60 | `0x7ee540` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 61 | `0x7ee540` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7ee540` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 63 | `0x7ee548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 64 | `0x7ee548` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ee548` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ee548` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ee548` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ee548` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ee554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x7ee554` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ee554` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ee554` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ee554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ee554` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x10000289, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ee55c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x7ee55c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ee55c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ee55c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ee55c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ee55c` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ee564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x7ee564` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ee564` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ee564` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ee564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000401, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ee564` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ee56c` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 88 | `0x7ee56c` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 89 | `0x7ee570` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 90 | `0x7ee570` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 91 | `0x7ee570` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 92 | `0x7ee578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 93 | `0x7ee578` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ee578` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ee578` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ee578` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ee578` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ee580` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x7ee580` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ee580` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ee580` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ee580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000411, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ee580` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ee588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x7ee588` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ee588` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ee588` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ee588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000419, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ee588` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ee590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x7ee590` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ee590` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ee590` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ee590` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000421, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ee590` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ee598` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 117 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x10000389, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x1000038d, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ee598` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x10000391, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x10000395, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x10000399, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x1000039d, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(unique, 0x100003a1, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(unique, 0x100003a5, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ee598` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ee598` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ee598` | **COPY** | `(unique, 0x10000389, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 156 | `0x7ee598` | **COPY** | `(unique, 0x1000038d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 157 | `0x7ee598` | **COPY** | `(unique, 0x10000391, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 158 | `0x7ee598` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 159 | `0x7ee598` | **COPY** | `(unique, 0x10000399, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 160 | `0x7ee598` | **COPY** | `(unique, 0x1000039d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 161 | `0x7ee598` | **COPY** | `(unique, 0x100003a1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 162 | `0x7ee598` | **COPY** | `(unique, 0x100003a5, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 163 | `0x7ee5a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8)` | Direct function call |
| 164 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7ee5a4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7ee5a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x7ee5a8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7ee5a8` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7ee5a8` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7ee5a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000429, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7ee5a8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x7ee5b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 209 | `0x7ee5c4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 210 | `0x7ee5c4` | **INT_ZEXT** | `(unique, 0x10000431, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7ee5c4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7ee5c4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000431, 8)` | Type cast without changing bit representation |
| 250 | `0x7ee5e0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000029, 8), (const,...` | Direct function call |
| 251 | `0x7ee5e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 252 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7ee5e0` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 254 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ee5e0` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 256 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7ee5e0` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 258 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ee5e0` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 260 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ee5e0` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 262 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7ee5e0` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 264 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7ee5e0` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 266 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7ee5e0` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 268 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7ee5e0` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 270 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7ee5e0` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 272 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7ee5e0` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 274 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7ee5e0` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 276 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7ee5e0` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 278 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7ee5e0` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 280 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7ee5e0` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 282 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7ee5e0` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 284 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7ee5e0` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 286 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7ee5e0` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 288 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7ee5e0` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 290 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7ee5e0` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 292 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7ee5e0` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 294 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7ee5e0` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 296 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7ee5e0` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 298 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7ee5e0` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 300 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7ee5e0` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 302 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7ee5e0` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 304 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7ee5e0` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 306 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7ee5e0` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 308 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7ee5e0` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 310 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7ee5e0` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 312 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7ee5e0` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 314 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7ee5e0` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 316 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7ee5e0` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 318 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7ee5e0` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 320 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7ee5e0` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 322 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7ee5e0` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 324 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7ee5e0` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 326 | `0x7ee5e0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7ee5e0` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 328 | `0x7ee5e0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x4 | (register, 0x50c0, 4) | ? | — | 781 | 781 | 0 |
| y3 | (register, 0x50a0, 4) | ? | — | 780 | 780 | 0 |
| rgba | (register, 0x4000, 8) | ? | — | 660 | 688 | 28 |
| y4 | (register, 0x50e0, 4) | ? | — | 782 | 782 | 0 |
| x1 | (register, 0x5000, 4) | ? | — | 783 | 783 | 0 |
| x2 | (register, 0x5040, 4) | ? | — | 785 | 785 | 0 |
| y1 | (register, 0x5020, 4) | ? | — | 784 | 784 | 0 |
| x3 | (register, 0x5080, 4) | ? | — | 779 | 779 | 0 |
| y2 | (register, 0x5060, 4) | ? | — | 786 | 786 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x4 | float | 1 |
| y3 | float | 1 |
| rgba | CRGBA * | 1 |
| y4 | float | 1 |
| x1 | float | 1 |
| x2 | float | 1 |
| y1 | float | 1 |
| x3 | float | 1 |
| y2 | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 660 | Edges: 659

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ee4a4 | — |
| stmt_0 | StmtNode | assignment | 0x7ee4d8 | 0 |
| expr_1 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ee4d8 | 1 |
| expr_3 | ExprNode | (ram, 0xe20798, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ee4d8 | 2 |
| expr_5 | ExprNode | (ram, 0xe2079c, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ee4e4 | 3 |
| expr_7 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ee4e4 | 4 |
| expr_9 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_10 | StmtNode | load | 0x7ee4e8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ee4e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ee4e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ee4e8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000121, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ee4e8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ee4e8 | 10 |
| expr_21 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x10000211, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7ee4f4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ee4f4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ee4f4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ee4f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ee4f4 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ee4f4 | 16 |
| expr_33 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000219, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7ee4fc | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ee4fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ee4fc | 19 |
| expr_39 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000049, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ee4fc | 20 |
| expr_41 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ee4fc | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b9, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ee4fc | 22 |
| expr_45 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x10000229, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x7ee504 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ee504 | 24 |
| expr_49 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ee504 | 25 |
| expr_51 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000059, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ee504 | 26 |
| expr_53 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ee504 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c1, 8), (const, 0x3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ee504 | 28 |
| expr_57 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000239, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ee50c | 29 |
| expr_59 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ee50c | 30 |
| expr_61 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ee510 | 31 |
| expr_63 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ee510 | 32 |
| expr_65 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ee510 | 33 |
| expr_67 | ExprNode | (ram, 0xe207b8, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x7ee518 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000321, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ee518 | 35 |
| expr_71 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ee518 | 36 |
| expr_73 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ee518 | 37 |
| expr_75 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ee518 | 38 |
| expr_77 | ExprNode | (unique, 0x10000321, 8) (unique, 0x100003c9, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ee518 | 39 |
| expr_79 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000249, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7ee524 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ee524 | 41 |
| expr_83 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ee524 | 42 |
| expr_85 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ee524 | 43 |
| expr_87 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ee524 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d1, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ee524 | 45 |
| expr_91 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000251, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x7ee52c | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ee52c | 47 |
| expr_95 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ee52c | 48 |
| expr_97 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ee52c | 49 |
| expr_99 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ee52c | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d9, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ee52c | 51 |
| expr_103 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x10000261, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x7ee534 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ee534 | 53 |
| expr_107 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ee534 | 54 |
| expr_109 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ee534 | 55 |
| expr_111 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ee534 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e1, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ee534 | 57 |
| expr_115 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x10000271, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ee53c | 58 |
| expr_117 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ee53c | 59 |
| expr_119 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ee540 | 60 |
| expr_121 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ee540 | 61 |
| expr_123 | ExprNode | (ram, 0xe207d0, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ee540 | 62 |
| expr_125 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_126 | StmtNode | load | 0x7ee548 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000341, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ee548 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ee548 | 65 |
| expr_131 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ee548 | 66 |
| expr_133 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ee548 | 67 |
| expr_135 | ExprNode | (unique, 0x10000341, 8) (unique, 0x100003e9, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ee548 | 68 |
| expr_137 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000281, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x7ee554 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ee554 | 70 |
| expr_141 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ee554 | 71 |
| expr_143 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ee554 | 72 |
| expr_145 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ee554 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ee554 | 74 |
| expr_149 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x10000289, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x7ee55c | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ee55c | 76 |
| expr_153 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ee55c | 77 |
| expr_155 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ee55c | 78 |
| expr_157 | ExprNode | (unique, 0x10000299, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ee55c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f9, 8), (const, 0x2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ee55c | 80 |
| expr_161 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x10000299, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7ee564 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ee564 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ee564 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ee564 | 84 |
| expr_169 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ee564 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000401, 8), (const, 0x3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ee564 | 86 |
| expr_173 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100002a9, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ee56c | 87 |
| expr_175 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ee56c | 88 |
| expr_177 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ee570 | 89 |
| expr_179 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ee570 | 90 |
| expr_181 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ee570 | 91 |
| expr_183 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_184 | StmtNode | load | 0x7ee578 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ee578 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ee578 | 94 |
| expr_189 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ee578 | 95 |
| expr_191 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ee578 | 96 |
| expr_193 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000409, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ee578 | 97 |
| expr_195 | ExprNode | (unique, 0x10000409, 8) (unique, 0x100002b9, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | load | 0x7ee580 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ee580 | 99 |
| expr_199 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ee580 | 100 |
| expr_201 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ee580 | 101 |
| expr_203 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ee580 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000411, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ee580 | 103 |
| expr_207 | ExprNode | (unique, 0x10000411, 8) (unique, 0x100002c1, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | load | 0x7ee588 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ee588 | 105 |
| expr_211 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ee588 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ee588 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ee588 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000419, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ee588 | 109 |
| expr_219 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100002d1, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x7ee590 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ee590 | 111 |
| expr_223 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ee590 | 112 |
| expr_225 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ee590 | 113 |
| expr_227 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ee590 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000421, 8), (const, 0x3, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ee590 | 115 |
| expr_231 | ExprNode | (unique, 0x10000421, 8) (unique, 0x100002e1, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x7ee598 | 116 |
| expr_233 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ee598 | 117 |
| expr_235 | ExprNode | (ram, 0xe20784, 4) (unique, 0x10000389, 4), (const, 0xbd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ee598 | 118 |
| expr_237 | ExprNode | (ram, 0xe20788, 4) (unique, 0x1000038d, 4), (const, 0xbd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ee598 | 119 |
| expr_239 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xbd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ee598 | 120 |
| expr_241 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xbd, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ee598 | 121 |
| expr_243 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ee598 | 122 |
| expr_245 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ee598 | 123 |
| expr_247 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ee598 | 124 |
| expr_249 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ee598 | 125 |
| expr_251 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xbd, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ee598 | 126 |
| expr_253 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x10000391, 4), (const, 0xbd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ee598 | 127 |
| expr_255 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x10000395, 4), (const, 0xbd, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ee598 | 128 |
| expr_257 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xbd, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ee598 | 129 |
| expr_259 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xbd, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ee598 | 130 |
| expr_261 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ee598 | 131 |
| expr_263 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ee598 | 132 |
| expr_265 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ee598 | 133 |
| expr_267 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ee598 | 134 |
| expr_269 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xbd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ee598 | 135 |
| expr_271 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x10000399, 4), (const, 0xbd, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ee598 | 136 |
| expr_273 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x1000039d, 4), (const, 0xbd, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ee598 | 137 |
| expr_275 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xbd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ee598 | 138 |
| expr_277 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xbd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ee598 | 139 |
| expr_279 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ee598 | 140 |
| expr_281 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ee598 | 141 |
| expr_283 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ee598 | 142 |
| expr_285 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ee598 | 143 |
| expr_287 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xbd, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ee598 | 144 |
| expr_289 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x100003a1, 4), (const, 0xbd, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ee598 | 145 |
| expr_291 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x100003a5, 4), (const, 0xbd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ee598 | 146 |
| expr_293 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xbd, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ee598 | 147 |
| expr_295 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xbd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ee598 | 148 |
| expr_297 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ee598 | 149 |
| expr_299 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ee598 | 150 |
| expr_301 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ee598 | 151 |
| expr_303 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1), (const, 0xbd, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ee598 | 152 |
| expr_305 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xbd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ee598 | 153 |
| expr_307 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xbd, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ee598 | 154 |
| expr_309 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xbd, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ee598 | 155 |
| expr_311 | ExprNode | (unique, 0x10000389, 4) (register, 0x5080, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ee598 | 156 |
| expr_313 | ExprNode | (unique, 0x1000038d, 4) (register, 0x50a0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ee598 | 157 |
| expr_315 | ExprNode | (unique, 0x10000391, 4) (register, 0x50c0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ee598 | 158 |
| expr_317 | ExprNode | (unique, 0x10000395, 4) (register, 0x50e0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ee598 | 159 |
| expr_319 | ExprNode | (unique, 0x10000399, 4) (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ee598 | 160 |
| expr_321 | ExprNode | (unique, 0x1000039d, 4) (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ee598 | 161 |
| expr_323 | ExprNode | (unique, 0x100003a1, 4) (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ee598 | 162 |
| expr_325 | ExprNode | (unique, 0x100003a5, 4) (register, 0x5060, 4) | — | — |
| stmt_326 | StmtNode | call | 0x7ee5a4 | 163 |
| expr_327 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ee5a4 | 164 |
| expr_329 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xc3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ee5a4 | 165 |
| expr_331 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xc3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ee5a4 | 166 |
| expr_333 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xc3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ee5a4 | 167 |
| expr_335 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xc3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ee5a4 | 168 |
| expr_337 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xc3, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ee5a4 | 169 |
| expr_339 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xc3, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ee5a4 | 170 |
| expr_341 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xc3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ee5a4 | 171 |
| expr_343 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xc3, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ee5a4 | 172 |
| expr_345 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xc3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ee5a4 | 173 |
| expr_347 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xc3, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ee5a4 | 174 |
| expr_349 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xc3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ee5a4 | 175 |
| expr_351 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xc3, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ee5a4 | 176 |
| expr_353 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xc3, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ee5a4 | 177 |
| expr_355 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0xc3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ee5a4 | 178 |
| expr_357 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0xc3, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ee5a4 | 179 |
| expr_359 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0xc3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ee5a4 | 180 |
| expr_361 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0xc3, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ee5a4 | 181 |
| expr_363 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xc3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ee5a4 | 182 |
| expr_365 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0xc3, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ee5a4 | 183 |
| expr_367 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0xc3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ee5a4 | 184 |
| expr_369 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xc3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ee5a4 | 185 |
| expr_371 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xc3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ee5a4 | 186 |
| expr_373 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0xc3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ee5a4 | 187 |
| expr_375 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0xc3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ee5a4 | 188 |
| expr_377 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0xc3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ee5a4 | 189 |
| expr_379 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0xc3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ee5a4 | 190 |
| expr_381 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xc3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ee5a4 | 191 |
| expr_383 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4), (const, 0xc3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ee5a4 | 192 |
| expr_385 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4), (const, 0xc3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ee5a4 | 193 |
| expr_387 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xc3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ee5a4 | 194 |
| expr_389 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xc3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ee5a4 | 195 |
| expr_391 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1), (const, 0xc3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ee5a4 | 196 |
| expr_393 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1), (const, 0xc3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ee5a4 | 197 |
| expr_395 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1), (const, 0xc3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ee5a4 | 198 |
| expr_397 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1), (const, 0xc3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ee5a4 | 199 |
| expr_399 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xc3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ee5a4 | 200 |
| expr_401 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xc3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ee5a4 | 201 |
| expr_403 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xc3, 4) | — | — |
| stmt_404 | StmtNode | load | 0x7ee5a8 | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ee5a8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ee5a8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ee5a8 | 205 |
| expr_411 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ee5a8 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000429, 8), (const, 0x3, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ee5a8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000429, 8) (unique, 0x100002f1, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ee5b0 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_418 | StmtNode | call | 0x7ee5c4 | 209 |
| expr_419 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ee5c4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000431, 8) (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ee5c4 | 211 |
| expr_423 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xd8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ee5c4 | 212 |
| expr_425 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xd8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ee5c4 | 213 |
| expr_427 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xd8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ee5c4 | 214 |
| expr_429 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xd8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ee5c4 | 215 |
| expr_431 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xd8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ee5c4 | 216 |
| expr_433 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xd8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ee5c4 | 217 |
| expr_435 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xd8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ee5c4 | 218 |
| expr_437 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xd8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ee5c4 | 219 |
| expr_439 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xd8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ee5c4 | 220 |
| expr_441 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xd8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ee5c4 | 221 |
| expr_443 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xd8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ee5c4 | 222 |
| expr_445 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xd8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ee5c4 | 223 |
| expr_447 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xd8, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ee5c4 | 224 |
| expr_449 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0xd8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ee5c4 | 225 |
| expr_451 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0xd8, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ee5c4 | 226 |
| expr_453 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0xd8, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ee5c4 | 227 |
| expr_455 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0xd8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ee5c4 | 228 |
| expr_457 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xd8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ee5c4 | 229 |
| expr_459 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0xd8, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ee5c4 | 230 |
| expr_461 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0xd8, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ee5c4 | 231 |
| expr_463 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xd8, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ee5c4 | 232 |
| expr_465 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xd8, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ee5c4 | 233 |
| expr_467 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0xd8, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ee5c4 | 234 |
| expr_469 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0xd8, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ee5c4 | 235 |
| expr_471 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0xd8, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ee5c4 | 236 |
| expr_473 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0xd8, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ee5c4 | 237 |
| expr_475 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xd8, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ee5c4 | 238 |
| expr_477 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4), (const, 0xd8, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ee5c4 | 239 |
| expr_479 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4), (const, 0xd8, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ee5c4 | 240 |
| expr_481 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xd8, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ee5c4 | 241 |
| expr_483 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xd8, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ee5c4 | 242 |
| expr_485 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1), (const, 0xd8, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ee5c4 | 243 |
| expr_487 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1), (const, 0xd8, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ee5c4 | 244 |
| expr_489 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1), (const, 0xd8, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ee5c4 | 245 |
| expr_491 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1), (const, 0xd8, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7ee5c4 | 246 |
| expr_493 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xd8, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7ee5c4 | 247 |
| expr_495 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xd8, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7ee5c4 | 248 |
| expr_497 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xd8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ee4d8 | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 1 | 0x7ee4d8 | (ram, 0xe20798, 4) = copy((const, 0x0, 4)) | (ram, 0xe20798, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7ee4d8 | (ram, 0xe2079c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2079c, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7ee4e4 | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 4 | 0x7ee4e4 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 5 | 0x7ee4e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 6 | 0x7ee4e8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7ee4e8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7ee4e8 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000121, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7ee4e8 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7ee4e8 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 4)) | (unique, 0x100003a9, 8) | (unique, 0x10000211, 8), (const, 0x0, 4) | inferred |
| 11 | 0x7ee4f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x7ee4f4 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ee4f4 | (unique, 0x10000129, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ee4f4 | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ee4f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x7ee4f4 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 4)) | (unique, 0x100003b1, 8) | (unique, 0x10000219, 8), (const, 0x0, 4) | inferred |
| 17 | 0x7ee4fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7ee4fc | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ee4fc | (unique, 0x10000139, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000049, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ee4fc | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ee4fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b9, 8), (const, 0x2, 8) | inferred |
| 22 | 0x7ee4fc | (unique, 0x100003b9, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x0, 4)) | (unique, 0x100003b9, 8) | (unique, 0x10000229, 8), (const, 0x0, 4) | inferred |
| 23 | 0x7ee504 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x7ee504 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ee504 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7ee504 | (unique, 0x10000239, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7ee504 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c1, 8), (const, 0x3, 8) | inferred |
| 28 | 0x7ee504 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 4)) | (unique, 0x100003c1, 8) | (unique, 0x10000239, 8), (const, 0x0, 4) | inferred |
| 29 | 0x7ee50c | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 30 | 0x7ee50c | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 31 | 0x7ee510 | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 32 | 0x7ee510 | (ram, 0xe207b4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f800000, 4) | inferred |
| 33 | 0x7ee510 | (ram, 0xe207b8, 4) = copy((const, 0x0, 4)) | (ram, 0xe207b8, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x7ee518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 35 | 0x7ee518 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7ee518 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7ee518 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7ee518 | (unique, 0x10000321, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (unique, 0x100003c9, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7ee518 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 4)) | (unique, 0x100003c9, 8) | (unique, 0x10000249, 8), (const, 0x0, 4) | inferred |
| 40 | 0x7ee524 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x7ee524 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7ee524 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7ee524 | (unique, 0x10000251, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7ee524 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d1, 8), (const, 0x1, 8) | inferred |
| 45 | 0x7ee524 | (unique, 0x100003d1, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 4)) | (unique, 0x100003d1, 8) | (unique, 0x10000251, 8), (const, 0x0, 4) | inferred |
| 46 | 0x7ee52c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x7ee52c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7ee52c | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7ee52c | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7ee52c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d9, 8), (const, 0x2, 8) | inferred |
| 51 | 0x7ee52c | (unique, 0x100003d9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 4)) | (unique, 0x100003d9, 8) | (unique, 0x10000261, 8), (const, 0x0, 4) | inferred |
| 52 | 0x7ee534 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x7ee534 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7ee534 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000091, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7ee534 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ee534 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e1, 8), (const, 0x3, 8) | inferred |
| 57 | 0x7ee534 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 4)) | (unique, 0x100003e1, 8) | (unique, 0x10000271, 8), (const, 0x0, 4) | inferred |
| 58 | 0x7ee53c | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 59 | 0x7ee53c | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 60 | 0x7ee540 | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 61 | 0x7ee540 | (ram, 0xe207d0, 4) = copy((const, 0x0, 4)) | (ram, 0xe207d0, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x7ee540 | (ram, 0xe207d4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f800000, 4) | inferred |
| 63 | 0x7ee548 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 64 | 0x7ee548 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7ee548 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7ee548 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7ee548 | (unique, 0x10000341, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7ee548 | (unique, 0x100003e9, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 4)) | (unique, 0x100003e9, 8) | (unique, 0x10000281, 8), (const, 0x0, 4) | inferred |
| 69 | 0x7ee554 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x7ee554 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7ee554 | (unique, 0x10000199, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7ee554 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7ee554 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x7ee554 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x0, 4)) | (unique, 0x100003f1, 8) | (unique, 0x10000289, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7ee55c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x7ee55c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ee55c | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ee55c | (unique, 0x10000299, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ee55c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f9, 8), (const, 0x2, 8) | inferred |
| 80 | 0x7ee55c | (unique, 0x100003f9, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 4)) | (unique, 0x100003f9, 8) | (unique, 0x10000299, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7ee564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x7ee564 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7ee564 | (unique, 0x100001b9, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7ee564 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7ee564 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000401, 8), (const, 0x3, 8) | inferred |
| 86 | 0x7ee564 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 4)) | (unique, 0x10000401, 8) | (unique, 0x100002a9, 8), (const, 0x0, 4) | inferred |
| 87 | 0x7ee56c | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 88 | 0x7ee56c | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 89 | 0x7ee570 | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 90 | 0x7ee570 | (ram, 0xe207ec, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f800000, 4) | inferred |
| 91 | 0x7ee570 | (ram, 0xe207f0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f800000, 4) | inferred |
| 92 | 0x7ee578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 93 | 0x7ee578 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ee578 | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ee578 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7ee578 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000409, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ee578 | (unique, 0x10000409, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 4)) | (unique, 0x10000409, 8) | (unique, 0x100002b9, 8), (const, 0x0, 4) | inferred |
| 98 | 0x7ee580 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x7ee580 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ee580 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ee580 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7ee580 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000411, 8), (const, 0x1, 8) | inferred |
| 103 | 0x7ee580 | (unique, 0x10000411, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 4)) | (unique, 0x10000411, 8) | (unique, 0x100002c1, 8), (const, 0x0, 4) | inferred |
| 104 | 0x7ee588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x7ee588 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7ee588 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7ee588 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7ee588 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000419, 8), (const, 0x2, 8) | inferred |
| 109 | 0x7ee588 | (unique, 0x10000419, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 4)) | (unique, 0x10000419, 8) | (unique, 0x100002d1, 8), (const, 0x0, 4) | inferred |
| 110 | 0x7ee590 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x7ee590 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ee590 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7ee590 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7ee590 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000421, 8), (const, 0x3, 8) | inferred |
| 115 | 0x7ee590 | (unique, 0x10000421, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 4)) | (unique, 0x10000421, 8) | (unique, 0x100002e1, 8), (const, 0x0, 4) | inferred |
| 116 | 0x7ee598 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 117 | 0x7ee598 | (ram, 0xe20784, 4) = indirect((unique, 0x10000389, 4), (const, 0xbd, 4)) | (ram, 0xe20784, 4) | (unique, 0x10000389, 4), (const, 0xbd, 4) | inferred |
| 118 | 0x7ee598 | (ram, 0xe20788, 4) = indirect((unique, 0x1000038d, 4), (const, 0xbd, 4)) | (ram, 0xe20788, 4) | (unique, 0x1000038d, 4), (const, 0xbd, 4) | inferred |
| 119 | 0x7ee598 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xbd, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xbd, 4) | inferred |
| 120 | 0x7ee598 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xbd, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xbd, 4) | inferred |
| 121 | 0x7ee598 | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 122 | 0x7ee598 | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 123 | 0x7ee598 | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 124 | 0x7ee598 | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 125 | 0x7ee598 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xbd, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xbd, 4) | inferred |
| 126 | 0x7ee598 | (ram, 0xe207a0, 4) = indirect((unique, 0x10000391, 4), (const, 0xbd, 4)) | (ram, 0xe207a0, 4) | (unique, 0x10000391, 4), (const, 0xbd, 4) | inferred |
| 127 | 0x7ee598 | (ram, 0xe207a4, 4) = indirect((unique, 0x10000395, 4), (const, 0xbd, 4)) | (ram, 0xe207a4, 4) | (unique, 0x10000395, 4), (const, 0xbd, 4) | inferred |
| 128 | 0x7ee598 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xbd, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xbd, 4) | inferred |
| 129 | 0x7ee598 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xbd, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xbd, 4) | inferred |
| 130 | 0x7ee598 | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 131 | 0x7ee598 | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 132 | 0x7ee598 | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 133 | 0x7ee598 | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 134 | 0x7ee598 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xbd, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xbd, 4) | inferred |
| 135 | 0x7ee598 | (ram, 0xe207bc, 4) = indirect((unique, 0x10000399, 4), (const, 0xbd, 4)) | (ram, 0xe207bc, 4) | (unique, 0x10000399, 4), (const, 0xbd, 4) | inferred |
| 136 | 0x7ee598 | (ram, 0xe207c0, 4) = indirect((unique, 0x1000039d, 4), (const, 0xbd, 4)) | (ram, 0xe207c0, 4) | (unique, 0x1000039d, 4), (const, 0xbd, 4) | inferred |
| 137 | 0x7ee598 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xbd, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xbd, 4) | inferred |
| 138 | 0x7ee598 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xbd, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xbd, 4) | inferred |
| 139 | 0x7ee598 | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 140 | 0x7ee598 | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 141 | 0x7ee598 | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 142 | 0x7ee598 | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 143 | 0x7ee598 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xbd, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xbd, 4) | inferred |
| 144 | 0x7ee598 | (ram, 0xe207d8, 4) = indirect((unique, 0x100003a1, 4), (const, 0xbd, 4)) | (ram, 0xe207d8, 4) | (unique, 0x100003a1, 4), (const, 0xbd, 4) | inferred |
| 145 | 0x7ee598 | (ram, 0xe207dc, 4) = indirect((unique, 0x100003a5, 4), (const, 0xbd, 4)) | (ram, 0xe207dc, 4) | (unique, 0x100003a5, 4), (const, 0xbd, 4) | inferred |
| 146 | 0x7ee598 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xbd, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xbd, 4) | inferred |
| 147 | 0x7ee598 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xbd, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xbd, 4) | inferred |
| 148 | 0x7ee598 | (ram, 0xe207e8, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 149 | 0x7ee598 | (ram, 0xe207e9, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 150 | 0x7ee598 | (ram, 0xe207ea, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 151 | 0x7ee598 | (ram, 0xe207eb, 1) = indirect((unique, 0x4a100, 1), (const, 0xbd, 4)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1), (const, 0xbd, 4) | inferred |
| 152 | 0x7ee598 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xbd, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xbd, 4) | inferred |
| 153 | 0x7ee598 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xbd, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xbd, 4) | inferred |
| 154 | 0x7ee598 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xbd, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xbd, 4) | inferred |
| 155 | 0x7ee598 | (unique, 0x10000389, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000389, 4) | (register, 0x5080, 4) | inferred |
| 156 | 0x7ee598 | (unique, 0x1000038d, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000038d, 4) | (register, 0x50a0, 4) | inferred |
| 157 | 0x7ee598 | (unique, 0x10000391, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000391, 4) | (register, 0x50c0, 4) | inferred |
| 158 | 0x7ee598 | (unique, 0x10000395, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000395, 4) | (register, 0x50e0, 4) | inferred |
| 159 | 0x7ee598 | (unique, 0x10000399, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000399, 4) | (register, 0x5000, 4) | inferred |
| 160 | 0x7ee598 | (unique, 0x1000039d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000039d, 4) | (register, 0x5020, 4) | inferred |
| 161 | 0x7ee598 | (unique, 0x100003a1, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003a1, 4) | (register, 0x5040, 4) | inferred |
| 162 | 0x7ee598 | (unique, 0x100003a5, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003a5, 4) | (register, 0x5060, 4) | inferred |
| 163 | 0x7ee5a4 | (ram, 0x321f40, 8)((const, 0x7, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (const, 0x1, 8) | inferred |
| 164 | 0x7ee5a4 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xc3, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xc3, 4) | inferred |
| 165 | 0x7ee5a4 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xc3, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xc3, 4) | inferred |
| 166 | 0x7ee5a4 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xc3, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xc3, 4) | inferred |
| 167 | 0x7ee5a4 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xc3, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xc3, 4) | inferred |
| 168 | 0x7ee5a4 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xc3, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xc3, 4) | inferred |
| 169 | 0x7ee5a4 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xc3, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xc3, 4) | inferred |
| 170 | 0x7ee5a4 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xc3, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xc3, 4) | inferred |
| 171 | 0x7ee5a4 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xc3, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xc3, 4) | inferred |
| 172 | 0x7ee5a4 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xc3, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xc3, 4) | inferred |
| 173 | 0x7ee5a4 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xc3, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xc3, 4) | inferred |
| 174 | 0x7ee5a4 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xc3, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xc3, 4) | inferred |
| 175 | 0x7ee5a4 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xc3, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xc3, 4) | inferred |
| 176 | 0x7ee5a4 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xc3, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xc3, 4) | inferred |
| 177 | 0x7ee5a4 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xc3, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xc3, 4) | inferred |
| 178 | 0x7ee5a4 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xc3, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xc3, 4) | inferred |
| 179 | 0x7ee5a4 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xc3, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xc3, 4) | inferred |
| 180 | 0x7ee5a4 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xc3, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xc3, 4) | inferred |
| 181 | 0x7ee5a4 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xc3, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xc3, 4) | inferred |
| 182 | 0x7ee5a4 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xc3, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xc3, 4) | inferred |
| 183 | 0x7ee5a4 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xc3, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xc3, 4) | inferred |
| 184 | 0x7ee5a4 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xc3, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xc3, 4) | inferred |
| 185 | 0x7ee5a4 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xc3, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xc3, 4) | inferred |
| 186 | 0x7ee5a4 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xc3, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xc3, 4) | inferred |
| 187 | 0x7ee5a4 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xc3, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xc3, 4) | inferred |
| 188 | 0x7ee5a4 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xc3, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xc3, 4) | inferred |
| 189 | 0x7ee5a4 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xc3, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xc3, 4) | inferred |
| 190 | 0x7ee5a4 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xc3, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xc3, 4) | inferred |
| 191 | 0x7ee5a4 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xc3, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xc3, 4) | inferred |
| 192 | 0x7ee5a4 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xc3, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xc3, 4) | inferred |
| 193 | 0x7ee5a4 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xc3, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xc3, 4) | inferred |
| 194 | 0x7ee5a4 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xc3, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xc3, 4) | inferred |
| 195 | 0x7ee5a4 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xc3, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xc3, 4) | inferred |
| 196 | 0x7ee5a4 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xc3, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xc3, 4) | inferred |
| 197 | 0x7ee5a4 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xc3, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xc3, 4) | inferred |
| 198 | 0x7ee5a4 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xc3, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xc3, 4) | inferred |
| 199 | 0x7ee5a4 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xc3, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xc3, 4) | inferred |
| 200 | 0x7ee5a4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xc3, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xc3, 4) | inferred |
| 201 | 0x7ee5a4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xc3, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xc3, 4) | inferred |
| 202 | 0x7ee5a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x7ee5a8 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7ee5a8 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 205 | 0x7ee5a8 | (unique, 0x100002f1, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7ee5a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000429, 8), (const, 0x3, 8) | inferred |
| 207 | 0x7ee5a8 | (unique, 0x10000429, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 4)) | (unique, 0x10000429, 8) | (unique, 0x100002f1, 8), (const, 0x0, 4) | inferred |
| 208 | 0x7ee5b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 209 | 0x7ee5c4 | (ram, 0x321f40, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 210 | 0x7ee5c4 | (unique, 0x10000431, 8) = int_zext((register, 0x108, 1)) | (unique, 0x10000431, 8) | (register, 0x108, 1) | inferred |
| 211 | 0x7ee5c4 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xd8, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xd8, 4) | inferred |
| 212 | 0x7ee5c4 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xd8, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xd8, 4) | inferred |
| 213 | 0x7ee5c4 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xd8, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xd8, 4) | inferred |
| 214 | 0x7ee5c4 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xd8, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xd8, 4) | inferred |
| 215 | 0x7ee5c4 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xd8, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xd8, 4) | inferred |
| 216 | 0x7ee5c4 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xd8, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xd8, 4) | inferred |
| 217 | 0x7ee5c4 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xd8, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xd8, 4) | inferred |
| 218 | 0x7ee5c4 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xd8, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xd8, 4) | inferred |
| 219 | 0x7ee5c4 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xd8, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xd8, 4) | inferred |
| 220 | 0x7ee5c4 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xd8, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xd8, 4) | inferred |
| 221 | 0x7ee5c4 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xd8, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xd8, 4) | inferred |
| 222 | 0x7ee5c4 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xd8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xd8, 4) | inferred |
| 223 | 0x7ee5c4 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xd8, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xd8, 4) | inferred |
| 224 | 0x7ee5c4 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xd8, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xd8, 4) | inferred |
| 225 | 0x7ee5c4 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xd8, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xd8, 4) | inferred |
| 226 | 0x7ee5c4 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xd8, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xd8, 4) | inferred |
| 227 | 0x7ee5c4 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xd8, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xd8, 4) | inferred |
| 228 | 0x7ee5c4 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xd8, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xd8, 4) | inferred |
| 229 | 0x7ee5c4 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xd8, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xd8, 4) | inferred |
| 230 | 0x7ee5c4 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xd8, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xd8, 4) | inferred |
| 231 | 0x7ee5c4 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xd8, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xd8, 4) | inferred |
| 232 | 0x7ee5c4 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xd8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xd8, 4) | inferred |
| 233 | 0x7ee5c4 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xd8, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xd8, 4) | inferred |
| 234 | 0x7ee5c4 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xd8, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xd8, 4) | inferred |
| 235 | 0x7ee5c4 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xd8, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xd8, 4) | inferred |
| 236 | 0x7ee5c4 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xd8, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xd8, 4) | inferred |
| 237 | 0x7ee5c4 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xd8, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xd8, 4) | inferred |
| 238 | 0x7ee5c4 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xd8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xd8, 4) | inferred |
| 239 | 0x7ee5c4 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xd8, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xd8, 4) | inferred |
| 240 | 0x7ee5c4 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xd8, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xd8, 4) | inferred |
| 241 | 0x7ee5c4 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xd8, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xd8, 4) | inferred |
| 242 | 0x7ee5c4 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xd8, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xd8, 4) | inferred |
| 243 | 0x7ee5c4 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xd8, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xd8, 4) | inferred |
| 244 | 0x7ee5c4 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xd8, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xd8, 4) | inferred |
| 245 | 0x7ee5c4 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xd8, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xd8, 4) | inferred |
| 246 | 0x7ee5c4 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xd8, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xd8, 4) | inferred |
| 247 | 0x7ee5c4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xd8, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xd8, 4) | inferred |
| 248 | 0x7ee5c4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xd8, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xd8, 4) | inferred |
| 249 | 0x7ee5c4 | (register, 0x4008, 8) = cast((unique, 0x10000431, 8)) | (register, 0x4008, 8) | (unique, 0x10000431, 8) | inferred |
| 250 | 0x7ee5e0 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000029, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000029, 8), (cons... | inferred |
| 251 | 0x7ee5e0 | return  |  | (const, 0x0, 8) | inferred |
| 252 | 0x7ee5e0 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xe7, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xe7, 4) | inferred |
| 253 | 0x7ee5e0 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 254 | 0x7ee5e0 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xe7, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xe7, 4) | inferred |
| 255 | 0x7ee5e0 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 256 | 0x7ee5e0 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xe7, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xe7, 4) | inferred |
| 257 | 0x7ee5e0 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 258 | 0x7ee5e0 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xe7, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xe7, 4) | inferred |
| 259 | 0x7ee5e0 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 260 | 0x7ee5e0 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xe7, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xe7, 4) | inferred |
| 261 | 0x7ee5e0 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 262 | 0x7ee5e0 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xe7, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xe7, 4) | inferred |
| 263 | 0x7ee5e0 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 264 | 0x7ee5e0 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xe7, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xe7, 4) | inferred |
| 265 | 0x7ee5e0 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 266 | 0x7ee5e0 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xe7, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xe7, 4) | inferred |
| 267 | 0x7ee5e0 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 268 | 0x7ee5e0 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xe7, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xe7, 4) | inferred |
| 269 | 0x7ee5e0 | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 270 | 0x7ee5e0 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xe7, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xe7, 4) | inferred |
| 271 | 0x7ee5e0 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 272 | 0x7ee5e0 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xe7, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xe7, 4) | inferred |
| 273 | 0x7ee5e0 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 274 | 0x7ee5e0 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xe7, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xe7, 4) | inferred |
| 275 | 0x7ee5e0 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 276 | 0x7ee5e0 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xe7, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xe7, 4) | inferred |
| 277 | 0x7ee5e0 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 278 | 0x7ee5e0 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xe7, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xe7, 4) | inferred |
| 279 | 0x7ee5e0 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 280 | 0x7ee5e0 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xe7, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xe7, 4) | inferred |
| 281 | 0x7ee5e0 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 282 | 0x7ee5e0 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xe7, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xe7, 4) | inferred |
| 283 | 0x7ee5e0 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 284 | 0x7ee5e0 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xe7, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xe7, 4) | inferred |
| 285 | 0x7ee5e0 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 286 | 0x7ee5e0 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xe7, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xe7, 4) | inferred |
| 287 | 0x7ee5e0 | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 288 | 0x7ee5e0 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xe7, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xe7, 4) | inferred |
| 289 | 0x7ee5e0 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 290 | 0x7ee5e0 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xe7, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xe7, 4) | inferred |
| 291 | 0x7ee5e0 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 292 | 0x7ee5e0 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xe7, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xe7, 4) | inferred |
| 293 | 0x7ee5e0 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 294 | 0x7ee5e0 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xe7, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xe7, 4) | inferred |
| 295 | 0x7ee5e0 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 296 | 0x7ee5e0 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xe7, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xe7, 4) | inferred |
| 297 | 0x7ee5e0 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 298 | 0x7ee5e0 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xe7, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xe7, 4) | inferred |
| 299 | 0x7ee5e0 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 300 | 0x7ee5e0 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xe7, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xe7, 4) | inferred |
| 301 | 0x7ee5e0 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 302 | 0x7ee5e0 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xe7, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xe7, 4) | inferred |
| 303 | 0x7ee5e0 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 304 | 0x7ee5e0 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xe7, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xe7, 4) | inferred |
| 305 | 0x7ee5e0 | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 306 | 0x7ee5e0 | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xe7, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xe7, 4) | inferred |
| 307 | 0x7ee5e0 | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 308 | 0x7ee5e0 | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xe7, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xe7, 4) | inferred |
| 309 | 0x7ee5e0 | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 310 | 0x7ee5e0 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xe7, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xe7, 4) | inferred |
| 311 | 0x7ee5e0 | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 312 | 0x7ee5e0 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xe7, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xe7, 4) | inferred |
| 313 | 0x7ee5e0 | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 314 | 0x7ee5e0 | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xe7, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xe7, 4) | inferred |
| 315 | 0x7ee5e0 | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 316 | 0x7ee5e0 | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xe7, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xe7, 4) | inferred |
| 317 | 0x7ee5e0 | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 318 | 0x7ee5e0 | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xe7, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xe7, 4) | inferred |
| 319 | 0x7ee5e0 | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 320 | 0x7ee5e0 | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xe7, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xe7, 4) | inferred |
| 321 | 0x7ee5e0 | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 322 | 0x7ee5e0 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xe7, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xe7, 4) | inferred |
| 323 | 0x7ee5e0 | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 324 | 0x7ee5e0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xe7, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xe7, 4) | inferred |
| 325 | 0x7ee5e0 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 326 | 0x7ee5e0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xe7, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xe7, 4) | inferred |
| 327 | 0x7ee5e0 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 328 | 0x7ee5e0 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee4a4\n0x7ee5e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee4a4 | 0x7ee5e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee4a4\n0x7ee5b7"]
    BB1["Block 1\n0x7ee5b8\n0x7ee5bf"]
    BB2["Block 2\n0x7ee5c0\n0x7ee5c3"]
    BB3["Block 3\n0x7ee5c4\n0x7ee5e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ee4a4 | 0x7ee5b7 | 69 |
| 1 | 0x7ee5b8 | 0x7ee5bf | 2 |
| 2 | 0x7ee5c0 | 0x7ee5c3 | 1 |
| 3 | 0x7ee5c4 | 0x7ee5e3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x4 | float |
| parameter | y3 | float |
| parameter | rgba | CRGBA * |
| parameter | y4 | float |
| parameter | x1 | float |
| parameter | x2 | float |
| parameter | y1 | float |
| parameter | x3 | float |
| parameter | y2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw2DPolygon["Draw2DPolygon"]
    Draw2DPolygon_caller["Draw2DPolygon"]
    Draw2DPolygon_caller --> Draw2DPolygon
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw2DPolygon -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw2DPolygon -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw2DPolygon -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Draw2DPolygon -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw2DPolygon` | `CSprite2d` | `0x330960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ee598` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ee5a4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ee5c4` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7ee5e0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949560` | — | — | DATA | No | Yes |
| `0x33096c` | CSprite2d::Draw2DPolygon | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886f08` | — | — | INDIRECTION | No | Yes |
| `0x90d1b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSprite2d::Draw2DPolygon | CSprite2d | WRITE | Yes | Yes |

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

