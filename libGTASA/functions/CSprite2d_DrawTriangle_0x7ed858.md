# Function: `DrawTriangle`

> **Qualified Name:** `CSprite2d::DrawTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed858` |
| **Signature** | `void DrawTriangle(CSprite2d * this, float * pFloats, float * pTc, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x7ed858` .. `0x7ed9a3` |

## Function Metadata

**Comment:**

sprite2d.cpp:369
DWARF DIE: 12a01db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawTriangle(CSprite2d * this, float * pFloats, float * pTc, CRGBA * rgba)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ed858
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawTriangle(CSprite2d * this, float * pFloats, float * pTc, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: RwRaster * | RwRaster
 * TYPE: float * | float
 * TYPE: CRGBA * | CRGBA
 */

/* sprite2d.cpp:369
   DWARF DIE: 12a01db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawTriangle(CSprite2d * this, float * pFloats, float * pTc, CRGBA
   * rgba) */

void __thiscall CSprite2d::DrawTriangle(CSprite2d *this,float *pFloats,float *pTc,CRGBA *rgba)

{
  RwRaster *value;
  
                    /* Begin: inline void SetVertices(int32 number, float * pVert, float * pTc,
                       CRGBA * rgba) */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  maVertices[0].x = *pFloats;
  maVertices[0].z = NearScreenZ + 1.0;
  maVertices[0].y = pFloats[1];
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].s = *pTc;
  maVertices[0].t = pTc[1];
  maVertices[0].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = pFloats[2];
  maVertices[1].y = pFloats[3];
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].s = pTc[2];
  maVertices[1].t = pTc[3];
  maVertices[1].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = pFloats[4];
  maVertices[2].y = pFloats[5];
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].s = pTc[4];
  maVertices[2].t = pTc[5];
  maVertices[2].r = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = (rgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
                    /* Begin: inline void SetRenderState(CSprite2d * this) */
  if (this->mpTexture == (RwTexture *)0x0) {
    value = (RwRaster *)0x0;
  }
  else {
    value = this->mpTexture->raster;
  }
  maVertices[1].z = maVertices[0].z;
  maVertices[2].z = maVertices[0].z;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,value);
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,3);
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed870` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x7ed888` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe20868, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2 | `0x7ed890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7ed890` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7ed894` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ed8a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 6 | `0x7ed8a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7ed8a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7ed8b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 9 | `0x7ed8b0` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ed8b0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ed8b0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ed8b0` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ed8b0` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ed8b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7ed8b8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ed8b8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ed8b8` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ed8b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002eb, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ed8b8` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ed8c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x7ed8c0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ed8c0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ed8c0` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ed8c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ed8c0` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ed8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x7ed8c8` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ed8c8` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ed8c8` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ed8c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ed8c8` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ed8d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7ed8d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7ed8d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x7ed8d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7ed8e0` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ed8e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x7ed8e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7ed8f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x7ed8f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7ed8f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8)` | Load value from memory address |
| 42 | `0x7ed8f8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ed8f8` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ed8f8` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ed8f8` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ed8f8` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ed900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x7ed900` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7ed900` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ed900` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ed900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ed900` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ed908` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x7ed908` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ed908` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ed908` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ed908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000313, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ed908` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ed910` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x7ed910` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ed910` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ed910` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ed910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ed910` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ed918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x7ed918` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7ed920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x7ed920` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7ed928` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 70 | `0x7ed930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x7ed930` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7ed938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x7ed938` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7ed940` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 75 | `0x7ed940` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ed940` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ed940` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ed940` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ed940` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ed948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x7ed948` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ed948` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ed948` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ed948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ed948` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ed950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x7ed950` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7ed950` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ed950` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ed950` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000333, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ed950` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ed958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x7ed958` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ed958` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ed958` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ed958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ed958` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ed960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 99 | `0x7ed960` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ed964` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x7ed964` | **CBRANCH** | `` | `(ram, 0x7ed974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7ed968` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 103 | `0x7ed968` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ed970` | **BRANCH** | `` | `(ram, 0x7ed97c, 1)` | Unconditional jump to target address |
| 105 | `0x7ed978` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x7ed97c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 107 | `0x7ed97c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(register, 0x5000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20798, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe2079c, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(unique, 0x100002db, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207b4, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207b8, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(unique, 0x100002df, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207d0, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe207d4, 4)` | `(unique, 0x48f00, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ed97c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ed97c` | **COPY** | `(unique, 0x100002db, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 141 | `0x7ed97c` | **COPY** | `(unique, 0x100002df, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 142 | `0x7ed990` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000001b, 8), (const,...` | Direct function call |
| 143 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ed990` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20798, 4)` | `(ram, 0xe20798, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ed990` | **INDIRECT** | `(ram, 0xe2079c, 4)` | `(ram, 0xe2079c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ed990` | **INDIRECT** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ed990` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7ed990` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7ed9a0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 177 | `0x7ed9a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ed9a0` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 180 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ed9a0` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 182 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ed9a0` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 184 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7ed9a0` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 186 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7ed9a0` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 188 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ed9a0` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 190 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ed9a0` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 192 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ed9a0` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 194 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20798, 4)` | `(ram, 0xe20798, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ed9a0` | **COPY** | `(ram, 0xe20798, 4)` | `(ram, 0xe20798, 4)` | Direct copy/assignment of a value |
| 196 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe2079c, 4)` | `(ram, 0xe2079c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7ed9a0` | **COPY** | `(ram, 0xe2079c, 4)` | `(ram, 0xe2079c, 4)` | Direct copy/assignment of a value |
| 198 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7ed9a0` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 200 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7ed9a0` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 202 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7ed9a0` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 204 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7ed9a0` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 206 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7ed9a0` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 208 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7ed9a0` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 210 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7ed9a0` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 212 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ed9a0` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 214 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ed9a0` | **COPY** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4)` | Direct copy/assignment of a value |
| 216 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7ed9a0` | **COPY** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4)` | Direct copy/assignment of a value |
| 218 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7ed9a0` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 220 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7ed9a0` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 222 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7ed9a0` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 224 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7ed9a0` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 226 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7ed9a0` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 228 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7ed9a0` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 230 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7ed9a0` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 232 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7ed9a0` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 234 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ed9a0` | **COPY** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4)` | Direct copy/assignment of a value |
| 236 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7ed9a0` | **COPY** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4)` | Direct copy/assignment of a value |
| 238 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ed9a0` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 240 | `0x7ed9a0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ed9a0` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| this | (register, 0x4000, 8) | ? | — | 545 | 545 | 0 |
| value | (register, 0x4008, 8) | ? | — | 188 | 252 | 64 |
| value | (register, 0x4008, 8) | ? | — | 184 | 252 | 68 |
| value | (register, 0x4008, 8) | ? | — | 210 | 252 | 42 |
| pTc | (register, 0x4010, 8) | ? | — | 50 | 537 | 487 |
| pFloats | (register, 0x4008, 8) | ? | — | 14 | 535 | 521 |
| rgba | (register, 0x4018, 8) | ? | — | 516 | 543 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |
| pTc | float * | 1 |
| pFloats | float * | 1 |
| rgba | CRGBA * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| value | (register, 0x4008, 8) | 0x7ed97c | CALL@0x7ed97c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 489 | Edges: 488

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ed858 | — |
| block_1 | BlockNode | B1 | 0x7ed974 | — |
| block_2 | BlockNode | B2 | 0x7ed968 | — |
| block_3 | BlockNode | B3 | 0x7ed97c | — |
| stmt_0 | StmtNode | load | 0x7ed870 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ed888 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0xe20868, 4), (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7ed890 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ed890 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ed894 | 4 |
| expr_9 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_10 | StmtNode | load | 0x7ed8a0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7ed8a8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ed8a8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7ed8b0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ed8b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000033, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ed8b0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ed8b0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ed8b0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ed8b0 | 13 |
| expr_27 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100001d3, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x7ed8b8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ed8b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ed8b8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ed8b8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ed8b8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002eb, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ed8b8 | 19 |
| expr_39 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100001db, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x7ed8c0 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ed8c0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ed8c0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ed8c0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ed8c0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f3, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ed8c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | load | 0x7ed8c8 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ed8c8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ed8c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ed8c8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ed8c8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fb, 8), (const, 0x3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ed8c8 | 31 |
| expr_63 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100001fb, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x7ed8d0 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ed8d0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7ed8d8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ed8d8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ed8e0 | 36 |
| expr_73 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_74 | StmtNode | load | 0x7ed8e8 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ed8e8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7ed8f0 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ed8f0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7ed8f8 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000029b, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ed8f8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ed8f8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ed8f8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ed8f8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ed8f8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000303, 8) (unique, 0x1000020b, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | load | 0x7ed900 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ed900 | 48 |
| expr_97 | ExprNode | (unique, 0x10000093, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ed900 | 49 |
| expr_99 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ed900 | 50 |
| expr_101 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ed900 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030b, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ed900 | 52 |
| expr_105 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000213, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | load | 0x7ed908 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ed908 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ed908 | 55 |
| expr_111 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ed908 | 56 |
| expr_113 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ed908 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000313, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ed908 | 58 |
| expr_117 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000223, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x7ed910 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ed910 | 60 |
| expr_121 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ed910 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ed910 | 62 |
| expr_125 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ed910 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031b, 8), (const, 0x3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ed910 | 64 |
| expr_129 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000233, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x7ed918 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ed918 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x7ed920 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ed920 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ed928 | 69 |
| expr_139 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_140 | StmtNode | load | 0x7ed930 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ed930 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7ed938 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ed938 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7ed940 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ed940 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ed940 | 76 |
| expr_153 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ed940 | 77 |
| expr_155 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ed940 | 78 |
| expr_157 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ed940 | 79 |
| expr_159 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000243, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x7ed948 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ed948 | 81 |
| expr_163 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ed948 | 82 |
| expr_165 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ed948 | 83 |
| expr_167 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ed948 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032b, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ed948 | 85 |
| expr_171 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x1000024b, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | load | 0x7ed950 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ed950 | 87 |
| expr_175 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ed950 | 88 |
| expr_177 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ed950 | 89 |
| expr_179 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ed950 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000333, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ed950 | 91 |
| expr_183 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000025b, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | load | 0x7ed958 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ed958 | 93 |
| expr_187 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ed958 | 94 |
| expr_189 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ed958 | 95 |
| expr_191 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ed958 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033b, 8), (const, 0x3, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ed958 | 97 |
| expr_195 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x1000026b, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | load | 0x7ed960 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ed960 | 99 |
| expr_199 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ed964 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x7ed964 | 101 |
| expr_203 | ExprNode | None (ram, 0x7ed974, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | load | 0x7ed968 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ed968 | 103 |
| expr_207 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x7ed970 | 104 |
| expr_209 | ExprNode | None (ram, 0x7ed97c, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ed978 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | call | 0x7ed97c | 106 |
| expr_213 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ed97c | 107 |
| expr_215 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ed97c | 108 |
| expr_217 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ed97c | 109 |
| expr_219 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ed97c | 110 |
| expr_221 | ExprNode | (ram, 0xe2078c, 4) (register, 0x5000, 4), (const, 0xbc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ed97c | 111 |
| expr_223 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xbc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ed97c | 112 |
| expr_225 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ed97c | 113 |
| expr_227 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ed97c | 114 |
| expr_229 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ed97c | 115 |
| expr_231 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ed97c | 116 |
| expr_233 | ExprNode | (ram, 0xe20798, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ed97c | 117 |
| expr_235 | ExprNode | (ram, 0xe2079c, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ed97c | 118 |
| expr_237 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ed97c | 119 |
| expr_239 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ed97c | 120 |
| expr_241 | ExprNode | (ram, 0xe207a8, 4) (unique, 0x100002db, 4), (const, 0xbc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ed97c | 121 |
| expr_243 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xbc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ed97c | 122 |
| expr_245 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ed97c | 123 |
| expr_247 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ed97c | 124 |
| expr_249 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ed97c | 125 |
| expr_251 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ed97c | 126 |
| expr_253 | ExprNode | (ram, 0xe207b4, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ed97c | 127 |
| expr_255 | ExprNode | (ram, 0xe207b8, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ed97c | 128 |
| expr_257 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ed97c | 129 |
| expr_259 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ed97c | 130 |
| expr_261 | ExprNode | (ram, 0xe207c4, 4) (unique, 0x100002df, 4), (const, 0xbc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ed97c | 131 |
| expr_263 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xbc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ed97c | 132 |
| expr_265 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ed97c | 133 |
| expr_267 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ed97c | 134 |
| expr_269 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ed97c | 135 |
| expr_271 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0xbc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ed97c | 136 |
| expr_273 | ExprNode | (ram, 0xe207d0, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ed97c | 137 |
| expr_275 | ExprNode | (ram, 0xe207d4, 4) (unique, 0x48f00, 4), (const, 0xbc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ed97c | 138 |
| expr_277 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xbc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ed97c | 139 |
| expr_279 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xbc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ed97c | 140 |
| expr_281 | ExprNode | (unique, 0x100002db, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ed97c | 141 |
| expr_283 | ExprNode | (unique, 0x100002df, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | call | 0x7ed990 | 142 |
| expr_285 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000001b, 8), (const, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x7ed990 | 143 |
| expr_287 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xc5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ed990 | 144 |
| expr_289 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xc5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ed990 | 145 |
| expr_291 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xc5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ed990 | 146 |
| expr_293 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xc5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ed990 | 147 |
| expr_295 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xc5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ed990 | 148 |
| expr_297 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xc5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ed990 | 149 |
| expr_299 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xc5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ed990 | 150 |
| expr_301 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xc5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ed990 | 151 |
| expr_303 | ExprNode | (ram, 0xe20798, 4) (ram, 0xe20798, 4), (const, 0xc5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ed990 | 152 |
| expr_305 | ExprNode | (ram, 0xe2079c, 4) (ram, 0xe2079c, 4), (const, 0xc5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ed990 | 153 |
| expr_307 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xc5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ed990 | 154 |
| expr_309 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xc5, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ed990 | 155 |
| expr_311 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xc5, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ed990 | 156 |
| expr_313 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xc5, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ed990 | 157 |
| expr_315 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0xc5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ed990 | 158 |
| expr_317 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0xc5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ed990 | 159 |
| expr_319 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0xc5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ed990 | 160 |
| expr_321 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0xc5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ed990 | 161 |
| expr_323 | ExprNode | (ram, 0xe207b4, 4) (ram, 0xe207b4, 4), (const, 0xc5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ed990 | 162 |
| expr_325 | ExprNode | (ram, 0xe207b8, 4) (ram, 0xe207b8, 4), (const, 0xc5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ed990 | 163 |
| expr_327 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0xc5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ed990 | 164 |
| expr_329 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0xc5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ed990 | 165 |
| expr_331 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xc5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ed990 | 166 |
| expr_333 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xc5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ed990 | 167 |
| expr_335 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0xc5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ed990 | 168 |
| expr_337 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0xc5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ed990 | 169 |
| expr_339 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0xc5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ed990 | 170 |
| expr_341 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0xc5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ed990 | 171 |
| expr_343 | ExprNode | (ram, 0xe207d0, 4) (ram, 0xe207d0, 4), (const, 0xc5, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ed990 | 172 |
| expr_345 | ExprNode | (ram, 0xe207d4, 4) (ram, 0xe207d4, 4), (const, 0xc5, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ed990 | 173 |
| expr_347 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xc5, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ed990 | 174 |
| expr_349 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xc5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ed990 | 175 |
| expr_351 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xe20784, 8) | — | — |
| stmt_352 | StmtNode | call | 0x7ed9a0 | 176 |
| expr_353 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | return | 0x7ed9a0 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ed9a0 | 178 |
| expr_357 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xcf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ed9a0 | 179 |
| expr_359 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ed9a0 | 180 |
| expr_361 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xcf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ed9a0 | 181 |
| expr_363 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ed9a0 | 182 |
| expr_365 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xcf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ed9a0 | 183 |
| expr_367 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ed9a0 | 184 |
| expr_369 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xcf, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ed9a0 | 185 |
| expr_371 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ed9a0 | 186 |
| expr_373 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xcf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ed9a0 | 187 |
| expr_375 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ed9a0 | 188 |
| expr_377 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xcf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ed9a0 | 189 |
| expr_379 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ed9a0 | 190 |
| expr_381 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xcf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ed9a0 | 191 |
| expr_383 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ed9a0 | 192 |
| expr_385 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xcf, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ed9a0 | 193 |
| expr_387 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ed9a0 | 194 |
| expr_389 | ExprNode | (ram, 0xe20798, 4) (ram, 0xe20798, 4), (const, 0xcf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ed9a0 | 195 |
| expr_391 | ExprNode | (ram, 0xe20798, 4) (ram, 0xe20798, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ed9a0 | 196 |
| expr_393 | ExprNode | (ram, 0xe2079c, 4) (ram, 0xe2079c, 4), (const, 0xcf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ed9a0 | 197 |
| expr_395 | ExprNode | (ram, 0xe2079c, 4) (ram, 0xe2079c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ed9a0 | 198 |
| expr_397 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xcf, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ed9a0 | 199 |
| expr_399 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ed9a0 | 200 |
| expr_401 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xcf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ed9a0 | 201 |
| expr_403 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ed9a0 | 202 |
| expr_405 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xcf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ed9a0 | 203 |
| expr_407 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ed9a0 | 204 |
| expr_409 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xcf, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ed9a0 | 205 |
| expr_411 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ed9a0 | 206 |
| expr_413 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0xcf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ed9a0 | 207 |
| expr_415 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ed9a0 | 208 |
| expr_417 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0xcf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ed9a0 | 209 |
| expr_419 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ed9a0 | 210 |
| expr_421 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0xcf, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ed9a0 | 211 |
| expr_423 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ed9a0 | 212 |
| expr_425 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0xcf, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ed9a0 | 213 |
| expr_427 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ed9a0 | 214 |
| expr_429 | ExprNode | (ram, 0xe207b4, 4) (ram, 0xe207b4, 4), (const, 0xcf, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ed9a0 | 215 |
| expr_431 | ExprNode | (ram, 0xe207b4, 4) (ram, 0xe207b4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ed9a0 | 216 |
| expr_433 | ExprNode | (ram, 0xe207b8, 4) (ram, 0xe207b8, 4), (const, 0xcf, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ed9a0 | 217 |
| expr_435 | ExprNode | (ram, 0xe207b8, 4) (ram, 0xe207b8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ed9a0 | 218 |
| expr_437 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0xcf, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ed9a0 | 219 |
| expr_439 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ed9a0 | 220 |
| expr_441 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0xcf, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ed9a0 | 221 |
| expr_443 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ed9a0 | 222 |
| expr_445 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xcf, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ed9a0 | 223 |
| expr_447 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ed9a0 | 224 |
| expr_449 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xcf, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ed9a0 | 225 |
| expr_451 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ed9a0 | 226 |
| expr_453 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0xcf, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ed9a0 | 227 |
| expr_455 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ed9a0 | 228 |
| expr_457 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0xcf, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ed9a0 | 229 |
| expr_459 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ed9a0 | 230 |
| expr_461 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1), (const, 0xcf, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ed9a0 | 231 |
| expr_463 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ed9a0 | 232 |
| expr_465 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1), (const, 0xcf, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ed9a0 | 233 |
| expr_467 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ed9a0 | 234 |
| expr_469 | ExprNode | (ram, 0xe207d0, 4) (ram, 0xe207d0, 4), (const, 0xcf, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ed9a0 | 235 |
| expr_471 | ExprNode | (ram, 0xe207d0, 4) (ram, 0xe207d0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ed9a0 | 236 |
| expr_473 | ExprNode | (ram, 0xe207d4, 4) (ram, 0xe207d4, 4), (const, 0xcf, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ed9a0 | 237 |
| expr_475 | ExprNode | (ram, 0xe207d4, 4) (ram, 0xe207d4, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ed9a0 | 238 |
| expr_477 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xcf, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ed9a0 | 239 |
| expr_479 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ed9a0 | 240 |
| expr_481 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xcf, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ed9a0 | 241 |
| expr_483 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ed870 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x7ed888 | (register, 0x5000, 4) = float_add((ram, 0xe20868, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (ram, 0xe20868, 4), (const, 0x3f800000, 4) | inferred |
| 2 | 0x7ed890 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7ed890 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 4 | 0x7ed894 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 5 | 0x7ed8a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 6 | 0x7ed8a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7ed8a8 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 8 | 0x7ed8b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 9 | 0x7ed8b0 | (unique, 0x10000033, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7ed8b0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7ed8b0 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ed8b0 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ed8b0 | (unique, 0x100002e3, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 4)) | (unique, 0x100002e3, 8) | (unique, 0x100001d3, 8), (const, 0x0, 4) | inferred |
| 14 | 0x7ed8b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7ed8b8 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ed8b8 | (unique, 0x10000133, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7ed8b8 | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ed8b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002eb, 8), (const, 0x1, 8) | inferred |
| 19 | 0x7ed8b8 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 4)) | (unique, 0x100002eb, 8) | (unique, 0x100001db, 8), (const, 0x0, 4) | inferred |
| 20 | 0x7ed8c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x7ed8c0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7ed8c0 | (unique, 0x10000143, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7ed8c0 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ed8c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f3, 8), (const, 0x2, 8) | inferred |
| 25 | 0x7ed8c0 | (unique, 0x100002f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 4)) | (unique, 0x100002f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 4) | inferred |
| 26 | 0x7ed8c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x7ed8c8 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ed8c8 | (unique, 0x10000153, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7ed8c8 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ed8c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fb, 8), (const, 0x3, 8) | inferred |
| 31 | 0x7ed8c8 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 4)) | (unique, 0x100002fb, 8) | (unique, 0x100001fb, 8), (const, 0x0, 4) | inferred |
| 32 | 0x7ed8d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7ed8d0 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7ed8d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x7ed8d8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7ed8e0 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 37 | 0x7ed8e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x7ed8e8 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7ed8f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x7ed8f0 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 41 | 0x7ed8f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000029b, 8) | exact |
| 42 | 0x7ed8f8 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7ed8f8 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7ed8f8 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7ed8f8 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7ed8f8 | (unique, 0x10000303, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 4)) | (unique, 0x10000303, 8) | (unique, 0x1000020b, 8), (const, 0x0, 4) | inferred |
| 47 | 0x7ed900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x7ed900 | (unique, 0x10000093, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7ed900 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7ed900 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7ed900 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030b, 8), (const, 0x1, 8) | inferred |
| 52 | 0x7ed900 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 4)) | (unique, 0x1000030b, 8) | (unique, 0x10000213, 8), (const, 0x0, 4) | inferred |
| 53 | 0x7ed908 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x7ed908 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7ed908 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ed908 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7ed908 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000313, 8), (const, 0x2, 8) | inferred |
| 58 | 0x7ed908 | (unique, 0x10000313, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 4)) | (unique, 0x10000313, 8) | (unique, 0x10000223, 8), (const, 0x0, 4) | inferred |
| 59 | 0x7ed910 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x7ed910 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7ed910 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7ed910 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7ed910 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031b, 8), (const, 0x3, 8) | inferred |
| 64 | 0x7ed910 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 4)) | (unique, 0x1000031b, 8) | (unique, 0x10000233, 8), (const, 0x0, 4) | inferred |
| 65 | 0x7ed918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x7ed918 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 67 | 0x7ed920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x7ed920 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7ed928 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 70 | 0x7ed930 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x7ed930 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 72 | 0x7ed938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x7ed938 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 74 | 0x7ed940 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 75 | 0x7ed940 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7ed940 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ed940 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ed940 | (unique, 0x100002bb, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ed940 | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 4)) | (unique, 0x10000323, 8) | (unique, 0x10000243, 8), (const, 0x0, 4) | inferred |
| 80 | 0x7ed948 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x7ed948 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7ed948 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7ed948 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7ed948 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032b, 8), (const, 0x1, 8) | inferred |
| 85 | 0x7ed948 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 4)) | (unique, 0x1000032b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 4) | inferred |
| 86 | 0x7ed950 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x7ed950 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7ed950 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7ed950 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7ed950 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000333, 8), (const, 0x2, 8) | inferred |
| 91 | 0x7ed950 | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 4)) | (unique, 0x10000333, 8) | (unique, 0x1000025b, 8), (const, 0x0, 4) | inferred |
| 92 | 0x7ed958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x7ed958 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ed958 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ed958 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7ed958 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033b, 8), (const, 0x3, 8) | inferred |
| 97 | 0x7ed958 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 4)) | (unique, 0x1000033b, 8) | (unique, 0x1000026b, 8), (const, 0x0, 4) | inferred |
| 98 | 0x7ed960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 99 | 0x7ed960 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ed964 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ed964 | if ((unique, 0x31600, 1)) goto (ram, 0x7ed974, 1) |  | (ram, 0x7ed974, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x7ed968 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 103 | 0x7ed968 | (unique, 0x10000123, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7ed970 | branch((ram, 0x7ed97c, 1)) |  | (ram, 0x7ed97c, 1) | inferred |
| 105 | 0x7ed978 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x7ed97c | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 107 | 0x7ed97c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x7ed97c | (ram, 0xe20784, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 109 | 0x7ed97c | (ram, 0xe20788, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 110 | 0x7ed97c | (ram, 0xe2078c, 4) = indirect((register, 0x5000, 4), (const, 0xbc, 4)) | (ram, 0xe2078c, 4) | (register, 0x5000, 4), (const, 0xbc, 4) | inferred |
| 111 | 0x7ed97c | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xbc, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xbc, 4) | inferred |
| 112 | 0x7ed97c | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 113 | 0x7ed97c | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 114 | 0x7ed97c | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 115 | 0x7ed97c | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 116 | 0x7ed97c | (ram, 0xe20798, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe20798, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 117 | 0x7ed97c | (ram, 0xe2079c, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe2079c, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 118 | 0x7ed97c | (ram, 0xe207a0, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 119 | 0x7ed97c | (ram, 0xe207a4, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 120 | 0x7ed97c | (ram, 0xe207a8, 4) = indirect((unique, 0x100002db, 4), (const, 0xbc, 4)) | (ram, 0xe207a8, 4) | (unique, 0x100002db, 4), (const, 0xbc, 4) | inferred |
| 121 | 0x7ed97c | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xbc, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xbc, 4) | inferred |
| 122 | 0x7ed97c | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 123 | 0x7ed97c | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 124 | 0x7ed97c | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 125 | 0x7ed97c | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 126 | 0x7ed97c | (ram, 0xe207b4, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe207b4, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 127 | 0x7ed97c | (ram, 0xe207b8, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe207b8, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 128 | 0x7ed97c | (ram, 0xe207bc, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 129 | 0x7ed97c | (ram, 0xe207c0, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 130 | 0x7ed97c | (ram, 0xe207c4, 4) = indirect((unique, 0x100002df, 4), (const, 0xbc, 4)) | (ram, 0xe207c4, 4) | (unique, 0x100002df, 4), (const, 0xbc, 4) | inferred |
| 131 | 0x7ed97c | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xbc, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xbc, 4) | inferred |
| 132 | 0x7ed97c | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 133 | 0x7ed97c | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 134 | 0x7ed97c | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 135 | 0x7ed97c | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xbc, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0xbc, 4) | inferred |
| 136 | 0x7ed97c | (ram, 0xe207d0, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe207d0, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 137 | 0x7ed97c | (ram, 0xe207d4, 4) = indirect((unique, 0x48f00, 4), (const, 0xbc, 4)) | (ram, 0xe207d4, 4) | (unique, 0x48f00, 4), (const, 0xbc, 4) | inferred |
| 138 | 0x7ed97c | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xbc, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xbc, 4) | inferred |
| 139 | 0x7ed97c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xbc, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xbc, 4) | inferred |
| 140 | 0x7ed97c | (unique, 0x100002db, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002db, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x7ed97c | (unique, 0x100002df, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002df, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x7ed990 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x1000001b, 8), (const, 0x3, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x1000001b, 8), (cons... | inferred |
| 143 | 0x7ed990 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xc5, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xc5, 4) | inferred |
| 144 | 0x7ed990 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xc5, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xc5, 4) | inferred |
| 145 | 0x7ed990 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xc5, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xc5, 4) | inferred |
| 146 | 0x7ed990 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xc5, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xc5, 4) | inferred |
| 147 | 0x7ed990 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xc5, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xc5, 4) | inferred |
| 148 | 0x7ed990 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xc5, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xc5, 4) | inferred |
| 149 | 0x7ed990 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xc5, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xc5, 4) | inferred |
| 150 | 0x7ed990 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xc5, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xc5, 4) | inferred |
| 151 | 0x7ed990 | (ram, 0xe20798, 4) = indirect((ram, 0xe20798, 4), (const, 0xc5, 4)) | (ram, 0xe20798, 4) | (ram, 0xe20798, 4), (const, 0xc5, 4) | inferred |
| 152 | 0x7ed990 | (ram, 0xe2079c, 4) = indirect((ram, 0xe2079c, 4), (const, 0xc5, 4)) | (ram, 0xe2079c, 4) | (ram, 0xe2079c, 4), (const, 0xc5, 4) | inferred |
| 153 | 0x7ed990 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xc5, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xc5, 4) | inferred |
| 154 | 0x7ed990 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xc5, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xc5, 4) | inferred |
| 155 | 0x7ed990 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xc5, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xc5, 4) | inferred |
| 156 | 0x7ed990 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xc5, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xc5, 4) | inferred |
| 157 | 0x7ed990 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xc5, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xc5, 4) | inferred |
| 158 | 0x7ed990 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xc5, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xc5, 4) | inferred |
| 159 | 0x7ed990 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xc5, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xc5, 4) | inferred |
| 160 | 0x7ed990 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xc5, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xc5, 4) | inferred |
| 161 | 0x7ed990 | (ram, 0xe207b4, 4) = indirect((ram, 0xe207b4, 4), (const, 0xc5, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4), (const, 0xc5, 4) | inferred |
| 162 | 0x7ed990 | (ram, 0xe207b8, 4) = indirect((ram, 0xe207b8, 4), (const, 0xc5, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4), (const, 0xc5, 4) | inferred |
| 163 | 0x7ed990 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xc5, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xc5, 4) | inferred |
| 164 | 0x7ed990 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xc5, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xc5, 4) | inferred |
| 165 | 0x7ed990 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xc5, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xc5, 4) | inferred |
| 166 | 0x7ed990 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xc5, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xc5, 4) | inferred |
| 167 | 0x7ed990 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xc5, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xc5, 4) | inferred |
| 168 | 0x7ed990 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xc5, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xc5, 4) | inferred |
| 169 | 0x7ed990 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xc5, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xc5, 4) | inferred |
| 170 | 0x7ed990 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xc5, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xc5, 4) | inferred |
| 171 | 0x7ed990 | (ram, 0xe207d0, 4) = indirect((ram, 0xe207d0, 4), (const, 0xc5, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4), (const, 0xc5, 4) | inferred |
| 172 | 0x7ed990 | (ram, 0xe207d4, 4) = indirect((ram, 0xe207d4, 4), (const, 0xc5, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4), (const, 0xc5, 4) | inferred |
| 173 | 0x7ed990 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xc5, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xc5, 4) | inferred |
| 174 | 0x7ed990 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xc5, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xc5, 4) | inferred |
| 175 | 0x7ed990 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 176 | 0x7ed9a0 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 177 | 0x7ed9a0 | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x7ed9a0 | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xcf, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xcf, 4) | inferred |
| 179 | 0x7ed9a0 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 180 | 0x7ed9a0 | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xcf, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xcf, 4) | inferred |
| 181 | 0x7ed9a0 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 182 | 0x7ed9a0 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xcf, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xcf, 4) | inferred |
| 183 | 0x7ed9a0 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 184 | 0x7ed9a0 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xcf, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xcf, 4) | inferred |
| 185 | 0x7ed9a0 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 186 | 0x7ed9a0 | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xcf, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xcf, 4) | inferred |
| 187 | 0x7ed9a0 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 188 | 0x7ed9a0 | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xcf, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xcf, 4) | inferred |
| 189 | 0x7ed9a0 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 190 | 0x7ed9a0 | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xcf, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xcf, 4) | inferred |
| 191 | 0x7ed9a0 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 192 | 0x7ed9a0 | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xcf, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xcf, 4) | inferred |
| 193 | 0x7ed9a0 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 194 | 0x7ed9a0 | (ram, 0xe20798, 4) = indirect((ram, 0xe20798, 4), (const, 0xcf, 4)) | (ram, 0xe20798, 4) | (ram, 0xe20798, 4), (const, 0xcf, 4) | inferred |
| 195 | 0x7ed9a0 | (ram, 0xe20798, 4) = copy((ram, 0xe20798, 4)) | (ram, 0xe20798, 4) | (ram, 0xe20798, 4) | inferred |
| 196 | 0x7ed9a0 | (ram, 0xe2079c, 4) = indirect((ram, 0xe2079c, 4), (const, 0xcf, 4)) | (ram, 0xe2079c, 4) | (ram, 0xe2079c, 4), (const, 0xcf, 4) | inferred |
| 197 | 0x7ed9a0 | (ram, 0xe2079c, 4) = copy((ram, 0xe2079c, 4)) | (ram, 0xe2079c, 4) | (ram, 0xe2079c, 4) | inferred |
| 198 | 0x7ed9a0 | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xcf, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xcf, 4) | inferred |
| 199 | 0x7ed9a0 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 200 | 0x7ed9a0 | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xcf, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xcf, 4) | inferred |
| 201 | 0x7ed9a0 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 202 | 0x7ed9a0 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xcf, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xcf, 4) | inferred |
| 203 | 0x7ed9a0 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 204 | 0x7ed9a0 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xcf, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xcf, 4) | inferred |
| 205 | 0x7ed9a0 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 206 | 0x7ed9a0 | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xcf, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xcf, 4) | inferred |
| 207 | 0x7ed9a0 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 208 | 0x7ed9a0 | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xcf, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xcf, 4) | inferred |
| 209 | 0x7ed9a0 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 210 | 0x7ed9a0 | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xcf, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xcf, 4) | inferred |
| 211 | 0x7ed9a0 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 212 | 0x7ed9a0 | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xcf, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xcf, 4) | inferred |
| 213 | 0x7ed9a0 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 214 | 0x7ed9a0 | (ram, 0xe207b4, 4) = indirect((ram, 0xe207b4, 4), (const, 0xcf, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4), (const, 0xcf, 4) | inferred |
| 215 | 0x7ed9a0 | (ram, 0xe207b4, 4) = copy((ram, 0xe207b4, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4) | inferred |
| 216 | 0x7ed9a0 | (ram, 0xe207b8, 4) = indirect((ram, 0xe207b8, 4), (const, 0xcf, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4), (const, 0xcf, 4) | inferred |
| 217 | 0x7ed9a0 | (ram, 0xe207b8, 4) = copy((ram, 0xe207b8, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4) | inferred |
| 218 | 0x7ed9a0 | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xcf, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xcf, 4) | inferred |
| 219 | 0x7ed9a0 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 220 | 0x7ed9a0 | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xcf, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xcf, 4) | inferred |
| 221 | 0x7ed9a0 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 222 | 0x7ed9a0 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xcf, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xcf, 4) | inferred |
| 223 | 0x7ed9a0 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 224 | 0x7ed9a0 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xcf, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xcf, 4) | inferred |
| 225 | 0x7ed9a0 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 226 | 0x7ed9a0 | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xcf, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xcf, 4) | inferred |
| 227 | 0x7ed9a0 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 228 | 0x7ed9a0 | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xcf, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xcf, 4) | inferred |
| 229 | 0x7ed9a0 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 230 | 0x7ed9a0 | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xcf, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xcf, 4) | inferred |
| 231 | 0x7ed9a0 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 232 | 0x7ed9a0 | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xcf, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xcf, 4) | inferred |
| 233 | 0x7ed9a0 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 234 | 0x7ed9a0 | (ram, 0xe207d0, 4) = indirect((ram, 0xe207d0, 4), (const, 0xcf, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4), (const, 0xcf, 4) | inferred |
| 235 | 0x7ed9a0 | (ram, 0xe207d0, 4) = copy((ram, 0xe207d0, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4) | inferred |
| 236 | 0x7ed9a0 | (ram, 0xe207d4, 4) = indirect((ram, 0xe207d4, 4), (const, 0xcf, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4), (const, 0xcf, 4) | inferred |
| 237 | 0x7ed9a0 | (ram, 0xe207d4, 4) = copy((ram, 0xe207d4, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4) | inferred |
| 238 | 0x7ed9a0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xcf, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xcf, 4) | inferred |
| 239 | 0x7ed9a0 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 240 | 0x7ed9a0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xcf, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xcf, 4) | inferred |
| 241 | 0x7ed9a0 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed858\n0x7ed964"]
    BB1["Block 1\n0x7ed974\n0x7ed978"]
    BB2["Block 2\n0x7ed968\n0x7ed970"]
    BB3["Block 3\n0x7ed97c\n0x7ed9a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed858 | 0x7ed964 | 0 | 2 |
| 1 | 0x7ed974 | 0x7ed978 | 1 | 1 |
| 2 | 0x7ed968 | 0x7ed970 | 1 | 1 |
| 3 | 0x7ed97c | 0x7ed9a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed858\n0x7ed967"]
    BB1["Block 1\n0x7ed968\n0x7ed973"]
    BB2["Block 2\n0x7ed974\n0x7ed97b"]
    BB3["Block 3\n0x7ed97c\n0x7ed9a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ed858 | 0x7ed967 | 68 |
| 1 | 0x7ed968 | 0x7ed973 | 3 |
| 2 | 0x7ed974 | 0x7ed97b | 2 |
| 3 | 0x7ed97c | 0x7ed9a3 | 10 |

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
| parameter | pTc | float * |
| parameter | pFloats | float * |
| parameter | rgba | CRGBA * |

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
    DrawTriangle["DrawTriangle"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangle -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawTriangle -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawTriangle -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ed97c` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7ed990` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ed9a0` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886ea8` | — | — | INDIRECTION | No | Yes |
| `0x90d018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CSprite2d::DrawTriangle | CSprite2d | WRITE | Yes | Yes |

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

