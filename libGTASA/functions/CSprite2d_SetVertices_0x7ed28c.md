# Function: `SetVertices`

> **Qualified Name:** `CSprite2d::SetVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed28c` |
| **Signature** | `void SetVertices(RwIm2DVertex * pVerts, CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x7ed28c` .. `0x7ed38b` |

## Function Metadata

**Comment:**

sprite2d.cpp:783
DWARF DIE: 129fe54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ed28c
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetVertices(RwIm2DVertex * pVerts, CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRGBA * | CRGBA
 * TYPE: float | float
 * TYPE: CRect * | CRect
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 */

/* sprite2d.cpp:783
   DWARF DIE: 129fe54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::SetVertices
               (RwIm2DVertex *pVerts,CRect *Rectangle,CRGBA *TopLeftrgba,CRGBA *TopRightrgba,
               CRGBA *BottomLeftrgba,CRGBA *BottomRightrgba,float tu1,float tv1,float tu2,float tv2,
               float tu3,float tv3,float tu4,float tv4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float fNearScreenZ@[???] */
  fVar3 = NearScreenZ;
  pVerts->x = Rectangle->left;
  pVerts->y = Rectangle->bottom;
  pVerts->z = fVar3;
  fVar2 = RecipNearClip;
  pVerts->s = tu1;
  pVerts->t = tv1;
  pVerts->rhw = fVar2;
  pVerts->r = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  pVerts->g = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  pVerts->b = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  pVerts->a = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  pVerts[1].x = Rectangle->right;
  fVar1 = Rectangle->bottom;
  pVerts[1].z = fVar3;
  pVerts[1].rhw = fVar2;
  pVerts[1].s = tu2;
  pVerts[1].t = tv2;
  pVerts[1].y = fVar1;
  pVerts[1].r = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  pVerts[1].g = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  pVerts[1].b = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  pVerts[1].a = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  pVerts[2].x = Rectangle->right;
  fVar1 = Rectangle->top;
  pVerts[2].z = fVar3;
  pVerts[2].rhw = fVar2;
  pVerts[2].s = tu4;
  pVerts[2].t = tv4;
  pVerts[2].y = fVar1;
  pVerts[2].r = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  pVerts[2].g = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  pVerts[2].b = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  pVerts[2].a = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  pVerts[3].x = Rectangle->left;
  pVerts[3].y = Rectangle->top;
  pVerts[3].z = fVar3;
  fVar1 = RecipNearClip;
  pVerts[3].s = tu3;
  pVerts[3].t = tv3;
  pVerts[3].rhw = fVar1;
  pVerts[3].r = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  pVerts[3].g = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  pVerts[3].b = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  pVerts[3].a = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed28c` | **COPY** | `(unique, 0x10000598, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ed290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 2 | `0x7ed290` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ed2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4 | `0x7ed2a0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7ed2a0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ed2a0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ed2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x7ed2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ed2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 10 | `0x7ed2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000598, 4)` | Store value to memory address |
| 11 | `0x7ed2ac` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ed2ac` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ed2ac` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7ed2ac` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7ed2ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ed2ac` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ed2ac` | **COPY** | `(unique, 0x10000590, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 18 | `0x7ed2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x7ed2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 20 | `0x7ed2b4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7ed2b4` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ed2b4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7ed2b4` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7ed2b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ed2b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ed2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000590, 4)` | Store value to memory address |
| 27 | `0x7ed2b8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7ed2b8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7ed2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ed2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000510, 8)` | Load value from memory address |
| 31 | `0x7ed2bc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ed2bc` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ed2bc` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ed2bc` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ed2bc` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ed2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 37 | `0x7ed2c0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7ed2c0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7ed2c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ed2c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x7ed2c4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ed2c4` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ed2c4` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ed2c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ed2c4` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ed2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 47 | `0x7ed2c8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7ed2c8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ed2c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ed2cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x7ed2cc` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ed2cc` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ed2cc` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ed2cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ac, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ed2cc` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ed2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 57 | `0x7ed2d0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ed2d0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ed2d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ed2d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x7ed2d4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ed2d4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ed2d4` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ed2d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ed2d4` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ed2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 67 | `0x7ed2d8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ed2d8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ed2d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7ed2dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x7ed2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ed2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x7ed2e0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ed2e0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ed2e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7ed2e0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ed2e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x7ed2e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ed2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000598, 4)` | Store value to memory address |
| 80 | `0x7ed2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000590, 4)` | Store value to memory address |
| 81 | `0x7ed2e8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ed2e8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7ed2e8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ed2e8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ed2e8` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7ed2e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ed2e8` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7ed2e8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ed2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 90 | `0x7ed2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 91 | `0x7ed2ec` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7ed2ec` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7ed2ec` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7ed2ec` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7ed2ec` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7ed2ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000d8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ed2ec` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7ed2ec` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ed2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 100 | `0x7ed2f0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7ed2f0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7ed2f0` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7ed2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ed2f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000530, 8)` | Load value from memory address |
| 105 | `0x7ed2f4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ed2f4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ed2f4` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ed2f4` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x100005bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ed2f4` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ed2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 111 | `0x7ed2f8` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7ed2f8` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7ed2f8` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7ed2f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000110, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ed2fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x7ed2fc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7ed2fc` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7ed2fc` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ed2fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ed2fc` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ed300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 122 | `0x7ed300` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ed300` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ed300` | **PTRADD** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7ed300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000130, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ed304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x7ed304` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ed304` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ed304` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ed304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005cc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ed304` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ed308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 133 | `0x7ed308` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7ed308` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ed308` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7ed308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000150, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ed30c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x7ed30c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ed30c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ed30c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ed30c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7ed30c` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ed310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 144 | `0x7ed310` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ed310` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ed310` | **PTRADD** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7ed310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000170, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7ed314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x7ed314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7ed318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 151 | `0x7ed318` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ed318` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ed318` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7ed318` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7ed31c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x7ed31c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7ed320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000598, 4)` | Store value to memory address |
| 158 | `0x7ed320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000590, 4)` | Store value to memory address |
| 159 | `0x7ed320` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ed320` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ed320` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ed320` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ed320` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7ed320` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7ed320` | **PTRADD** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7ed320` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7ed324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 168 | `0x7ed324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 169 | `0x7ed324` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ed324` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ed324` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ed324` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ed324` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7ed324` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7ed324` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x7ed324` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7ed328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 178 | `0x7ed328` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ed328` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ed328` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7ed328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7ed32c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000550, 8)` | Load value from memory address |
| 183 | `0x7ed32c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7ed32c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7ed32c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7ed32c` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7ed32c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x7ed330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 189 | `0x7ed330` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ed330` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ed330` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7ed330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7ed334` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x7ed334` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7ed334` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7ed334` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7ed334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ed334` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x7ed338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 200 | `0x7ed338` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7ed338` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7ed338` | **PTRADD** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7ed338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000218, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7ed33c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x7ed33c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7ed33c` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7ed33c` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7ed33c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7ed33c` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x7ed340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 211 | `0x7ed340` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ed340` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7ed340` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7ed340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000238, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7ed344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x7ed344` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7ed344` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7ed344` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7ed344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7ed344` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x7ed348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 222 | `0x7ed348` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7ed348` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7ed348` | **PTRADD** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7ed348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000258, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7ed34c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 227 | `0x7ed34c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7ed350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 229 | `0x7ed350` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7ed350` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7ed350` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7ed350` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7ed354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x7ed354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7ed358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 236 | `0x7ed358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000598, 4)` | Store value to memory address |
| 237 | `0x7ed358` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ed358` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7ed358` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ed358` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ed358` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x7ed358` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000288, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7ed358` | **PTRADD** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x7ed358` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000298, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7ed358` | **COPY** | `(unique, 0x10000594, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 246 | `0x7ed360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 247 | `0x7ed360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 248 | `0x7ed360` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7ed360` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ed360` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7ed360` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ed360` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7ed360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7ed360` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7ed360` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7ed364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000594, 4)` | Store value to memory address |
| 257 | `0x7ed364` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ed364` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7ed364` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7ed364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7ed368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000570, 8)` | Load value from memory address |
| 262 | `0x7ed368` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7ed368` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7ed368` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7ed368` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7ed368` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x7ed36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 268 | `0x7ed36c` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7ed36c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7ed36c` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7ed36c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7ed370` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x7ed370` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7ed370` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7ed370` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7ed370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000604, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7ed370` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0x7ed374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 279 | `0x7ed374` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7ed374` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7ed374` | **PTRADD** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7ed374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000300, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7ed378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 284 | `0x7ed378` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7ed378` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7ed378` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7ed378` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000060c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7ed378` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x7ed37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 290 | `0x7ed37c` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7ed37c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7ed37c` | **PTRADD** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7ed37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000320, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7ed380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 295 | `0x7ed380` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7ed380` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7ed380` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7ed380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000614, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7ed380` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x7ed384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 301 | `0x7ed384` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7ed384` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7ed384` | **PTRADD** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x7ed384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000340, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7ed388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 306 | `0x7ed388` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 307 | `0x7ed388` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BottomRightrgba | (register, 0x4028, 8) | ? | — | 415 | 426 | 11 |
| BottomLeftrgba | (register, 0x4020, 8) | ? | — | 390 | 398 | 8 |
| tv1 | (register, 0x5020, 4) | ? | — | 29 | 29 | 0 |
| tu1 | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| fVar3 | (unique, 0x10000598, 4) | ? | — | 22 | 562 | 540 |
| tv2 | (register, 0x5060, 4) | ? | — | 73 | 73 | 0 |
| tu2 | (register, 0x5040, 4) | ? | — | 71 | 71 | 0 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 62 | 75 | 13 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 106 | 119 | 13 |
| fVar1 | (unique, 0x10000594, 4) | ? | — | 166 | 561 | 395 |
| tv3 | (register, 0x50a0, 4) | ? | — | 164 | 164 | 0 |
| fVar2 | (unique, 0x10000590, 4) | ? | — | 31 | 560 | 529 |
| tu3 | (register, 0x5080, 4) | ? | — | 162 | 162 | 0 |
| tv4 | (register, 0x50e0, 4) | ? | — | 117 | 117 | 0 |
| tu4 | (register, 0x50c0, 4) | ? | — | 115 | 115 | 0 |
| Rectangle | (register, 0x4008, 8) | ? | — | 382 | 462 | 80 |
| pVerts | (register, 0x4000, 8) | ? | — | 383 | 486 | 103 |
| TopRightrgba | (register, 0x4018, 8) | ? | — | 444 | 455 | 11 |
| TopLeftrgba | (register, 0x4010, 8) | ? | — | 473 | 484 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BottomRightrgba | CRGBA * | 1 |
| BottomLeftrgba | CRGBA * | 1 |
| tv1 | float | 1 |
| tu1 | float | 1 |
| tv2 | float | 1 |
| tu2 | float | 1 |
| tv3 | float | 1 |
| tu3 | float | 1 |
| tv4 | float | 1 |
| tu4 | float | 1 |
| Rectangle | CRect * | 1 |
| pVerts | RwIm2DVertex * | 1 |
| TopRightrgba | CRGBA * | 1 |
| TopLeftrgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 87

## Decompiler AST

Nodes: 618 | Edges: 617

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ed28c | — |
| stmt_0 | StmtNode | assignment | 0x7ed28c | 0 |
| expr_1 | ExprNode | (unique, 0x10000598, 4) (ram, 0xe20868, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7ed290 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ed290 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7ed2a0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ed2a0 | 4 |
| expr_9 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ed2a0 | 5 |
| expr_11 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ed2a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7ed2a4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ed2a4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | store | 0x7ed2ac | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | store | 0x7ed2ac | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000598, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ed2ac | 11 |
| expr_23 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ed2ac | 12 |
| expr_25 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x16, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ed2ac | 13 |
| expr_27 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ed2ac | 14 |
| expr_29 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x16, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ed2ac | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ed2ac | 16 |
| expr_33 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ed2ac | 17 |
| expr_35 | ExprNode | (unique, 0x10000590, 4) (ram, 0xe20864, 4) | — | — |
| stmt_36 | StmtNode | store | 0x7ed2b4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x7ed2b4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ed2b4 | 20 |
| expr_41 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x1b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ed2b4 | 21 |
| expr_43 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x1d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ed2b4 | 22 |
| expr_45 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x1b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ed2b4 | 23 |
| expr_47 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x1d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ed2b4 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ed2b4 | 25 |
| expr_51 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7ed2b8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000590, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ed2b8 | 27 |
| expr_55 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ed2b8 | 28 |
| expr_57 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ed2b8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7ed2bc | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000510, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ed2bc | 31 |
| expr_63 | ExprNode | (unique, 0x10000040, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ed2bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ed2bc | 33 |
| expr_67 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ed2bc | 34 |
| expr_69 | ExprNode | (unique, 0x10000510, 8) (unique, 0x1000059c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ed2bc | 35 |
| expr_71 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x10000430, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x7ed2c0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ed2c0 | 37 |
| expr_75 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x25, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ed2c0 | 38 |
| expr_77 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x25, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ed2c0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7ed2c4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ed2c4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000050, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ed2c4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ed2c4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ed2c4 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a4, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ed2c4 | 45 |
| expr_91 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x10000438, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x7ed2c8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ed2c8 | 47 |
| expr_95 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x2b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ed2c8 | 48 |
| expr_97 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x2b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ed2c8 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7ed2cc | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ed2cc | 51 |
| expr_103 | ExprNode | (unique, 0x10000068, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ed2cc | 52 |
| expr_105 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ed2cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ed2cc | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005ac, 8), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ed2cc | 55 |
| expr_111 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x10000448, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | store | 0x7ed2d0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ed2d0 | 57 |
| expr_115 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x31, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ed2d0 | 58 |
| expr_117 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x31, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ed2d0 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7ed2d4 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ed2d4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000080, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ed2d4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ed2d4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ed2d4 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b4, 8), (const, 0x3, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ed2d4 | 65 |
| expr_131 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x10000458, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x7ed2d8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ed2d8 | 67 |
| expr_135 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x37, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ed2d8 | 68 |
| expr_137 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x37, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ed2d8 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7ed2dc | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ed2dc | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7ed2e0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ed2e0 | 73 |
| expr_147 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x3c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ed2e0 | 74 |
| expr_149 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x3c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ed2e0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ed2e0 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x7ed2e4 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ed2e4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7ed2e8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000598, 4) | — | — |
| stmt_160 | StmtNode | store | 0x7ed2e8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000590, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ed2e8 | 81 |
| expr_163 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x43, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ed2e8 | 82 |
| expr_165 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x45, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ed2e8 | 83 |
| expr_167 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x43, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ed2e8 | 84 |
| expr_169 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x45, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ed2e8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ed2e8 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ed2e8 | 87 |
| expr_175 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ed2e8 | 88 |
| expr_177 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000c8, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | store | 0x7ed2ec | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | store | 0x7ed2ec | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ed2ec | 91 |
| expr_183 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x47, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ed2ec | 92 |
| expr_185 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x49, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ed2ec | 93 |
| expr_187 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x47, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ed2ec | 94 |
| expr_189 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x49, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ed2ec | 95 |
| expr_191 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ed2ec | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000d8, 8), (const, 0x14, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ed2ec | 97 |
| expr_195 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ed2ec | 98 |
| expr_197 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000e8, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | store | 0x7ed2f0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ed2f0 | 100 |
| expr_201 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x4b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ed2f0 | 101 |
| expr_203 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x4b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ed2f0 | 102 |
| expr_205 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ed2f0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f8, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7ed2f4 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000530, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ed2f4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000108, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ed2f4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ed2f4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ed2f4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000530, 8) (unique, 0x100005bc, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ed2f4 | 109 |
| expr_219 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x10000468, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | store | 0x7ed2f8 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ed2f8 | 111 |
| expr_223 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x51, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ed2f8 | 112 |
| expr_225 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x51, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ed2f8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ed2f8 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000110, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7ed2fc | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ed2fc | 116 |
| expr_233 | ExprNode | (unique, 0x10000120, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ed2fc | 117 |
| expr_235 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ed2fc | 118 |
| expr_237 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ed2fc | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005c4, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ed2fc | 120 |
| expr_241 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x10000470, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | store | 0x7ed300 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ed300 | 122 |
| expr_245 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x57, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ed300 | 123 |
| expr_247 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x57, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ed300 | 124 |
| expr_249 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ed300 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000130, 8), (const, 0x11, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7ed304 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ed304 | 127 |
| expr_255 | ExprNode | (unique, 0x10000140, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ed304 | 128 |
| expr_257 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ed304 | 129 |
| expr_259 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ed304 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005cc, 8), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ed304 | 131 |
| expr_263 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x10000480, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | store | 0x7ed308 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ed308 | 133 |
| expr_267 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x5d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ed308 | 134 |
| expr_269 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x5d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ed308 | 135 |
| expr_271 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ed308 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000150, 8), (const, 0x12, 8) | — | — |
| stmt_274 | StmtNode | load | 0x7ed30c | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ed30c | 138 |
| expr_277 | ExprNode | (unique, 0x10000160, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ed30c | 139 |
| expr_279 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ed30c | 140 |
| expr_281 | ExprNode | (unique, 0x10000490, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ed30c | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d4, 8), (const, 0x3, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ed30c | 142 |
| expr_285 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x10000490, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | store | 0x7ed310 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ed310 | 144 |
| expr_289 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x63, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ed310 | 145 |
| expr_291 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x63, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ed310 | 146 |
| expr_293 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ed310 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000170, 8), (const, 0x13, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7ed314 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ed314 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | store | 0x7ed318 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ed318 | 151 |
| expr_303 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x68, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ed318 | 152 |
| expr_305 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x68, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ed318 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ed318 | 154 |
| expr_309 | ExprNode | (unique, 0x10000190, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7ed31c | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ed31c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | store | 0x7ed320 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000598, 4) | — | — |
| stmt_316 | StmtNode | store | 0x7ed320 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000590, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ed320 | 159 |
| expr_319 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x6f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ed320 | 160 |
| expr_321 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x71, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ed320 | 161 |
| expr_323 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x6f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ed320 | 162 |
| expr_325 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x71, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ed320 | 163 |
| expr_327 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ed320 | 164 |
| expr_329 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a0, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ed320 | 165 |
| expr_331 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ed320 | 166 |
| expr_333 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001b0, 8), (const, 0xc, 8) | — | — |
| stmt_334 | StmtNode | store | 0x7ed324 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | — | — |
| stmt_336 | StmtNode | store | 0x7ed324 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ed324 | 169 |
| expr_339 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x73, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ed324 | 170 |
| expr_341 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x75, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ed324 | 171 |
| expr_343 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x73, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ed324 | 172 |
| expr_345 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x75, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ed324 | 173 |
| expr_347 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ed324 | 174 |
| expr_349 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c0, 8), (const, 0x14, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ed324 | 175 |
| expr_351 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ed324 | 176 |
| expr_353 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001d0, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | store | 0x7ed328 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ed328 | 178 |
| expr_357 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x77, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ed328 | 179 |
| expr_359 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x77, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ed328 | 180 |
| expr_361 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ed328 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e0, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | load | 0x7ed32c | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000550, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ed32c | 183 |
| expr_367 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ed32c | 184 |
| expr_369 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ed32c | 185 |
| expr_371 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ed32c | 186 |
| expr_373 | ExprNode | (unique, 0x10000550, 8) (unique, 0x100005dc, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ed32c | 187 |
| expr_375 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100004a0, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | store | 0x7ed330 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ed330 | 189 |
| expr_379 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x7d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ed330 | 190 |
| expr_381 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x7d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ed330 | 191 |
| expr_383 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ed330 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f8, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | load | 0x7ed334 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ed334 | 194 |
| expr_389 | ExprNode | (unique, 0x10000208, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ed334 | 195 |
| expr_391 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ed334 | 196 |
| expr_393 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x100003c8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ed334 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e4, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ed334 | 198 |
| expr_397 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100004a8, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | store | 0x7ed338 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ed338 | 200 |
| expr_401 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x83, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ed338 | 201 |
| expr_403 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x83, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ed338 | 202 |
| expr_405 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ed338 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000218, 8), (const, 0x11, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7ed33c | 204 |
| expr_409 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ed33c | 205 |
| expr_411 | ExprNode | (unique, 0x10000228, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ed33c | 206 |
| expr_413 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ed33c | 207 |
| expr_415 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ed33c | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005ec, 8), (const, 0x2, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ed33c | 209 |
| expr_419 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100004b8, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | store | 0x7ed340 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ed340 | 211 |
| expr_423 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x89, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ed340 | 212 |
| expr_425 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x89, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ed340 | 213 |
| expr_427 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ed340 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000238, 8), (const, 0x12, 8) | — | — |
| stmt_430 | StmtNode | load | 0x7ed344 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ed344 | 216 |
| expr_433 | ExprNode | (unique, 0x10000248, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ed344 | 217 |
| expr_435 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ed344 | 218 |
| expr_437 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100003e8, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ed344 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005f4, 8), (const, 0x3, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ed344 | 220 |
| expr_441 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100004c8, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | store | 0x7ed348 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ed348 | 222 |
| expr_445 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x8f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ed348 | 223 |
| expr_447 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x8f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ed348 | 224 |
| expr_449 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ed348 | 225 |
| expr_451 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000258, 8), (const, 0x13, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7ed34c | 226 |
| expr_453 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ed34c | 227 |
| expr_455 | ExprNode | (unique, 0x10000268, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | store | 0x7ed350 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x48f00, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ed350 | 229 |
| expr_459 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x94, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ed350 | 230 |
| expr_461 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x94, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ed350 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ed350 | 232 |
| expr_465 | ExprNode | (unique, 0x10000278, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | load | 0x7ed354 | 233 |
| expr_467 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ed354 | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_470 | StmtNode | store | 0x7ed358 | 235 |
| expr_471 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_472 | StmtNode | store | 0x7ed358 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000598, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ed358 | 237 |
| expr_475 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x9b, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ed358 | 238 |
| expr_477 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x9d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ed358 | 239 |
| expr_479 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x9b, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ed358 | 240 |
| expr_481 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x9d, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ed358 | 241 |
| expr_483 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ed358 | 242 |
| expr_485 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000288, 8), (const, 0x4, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ed358 | 243 |
| expr_487 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ed358 | 244 |
| expr_489 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000298, 8), (const, 0x8, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ed358 | 245 |
| expr_491 | ExprNode | (unique, 0x10000594, 4) (ram, 0xe20864, 4) | — | — |
| stmt_492 | StmtNode | store | 0x7ed360 | 246 |
| expr_493 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_494 | StmtNode | store | 0x7ed360 | 247 |
| expr_495 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7ed360 | 248 |
| expr_497 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xa2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ed28c | (unique, 0x10000598, 4) = copy((ram, 0xe20868, 4)) | (unique, 0x10000598, 4) | (ram, 0xe20868, 4) | inferred |
| 1 | 0x7ed290 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 2 | 0x7ed290 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ed2a0 | *((unique, 0x10000008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | exact |
| 4 | 0x7ed2a0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xb, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xb, 4) | inferred |
| 5 | 0x7ed2a0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xb, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xb, 4) | inferred |
| 6 | 0x7ed2a0 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7ed2a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x7ed2a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 9 | 0x7ed2ac | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 10 | 0x7ed2ac | *((unique, 0x73e00, 8)) = (unique, 0x10000598, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000598, 4) | exact |
| 11 | 0x7ed2ac | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x14, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x14, 4) | inferred |
| 12 | 0x7ed2ac | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x16, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x16, 4) | inferred |
| 13 | 0x7ed2ac | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x14, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x14, 4) | inferred |
| 14 | 0x7ed2ac | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x16, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x16, 4) | inferred |
| 15 | 0x7ed2ac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x7ed2ac | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7ed2ac | (unique, 0x10000590, 4) = copy((ram, 0xe20864, 4)) | (unique, 0x10000590, 4) | (ram, 0xe20864, 4) | inferred |
| 18 | 0x7ed2b4 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 19 | 0x7ed2b4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 20 | 0x7ed2b4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1b, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1b, 4) | inferred |
| 21 | 0x7ed2b4 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1d, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1d, 4) | inferred |
| 22 | 0x7ed2b4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1b, 4) | inferred |
| 23 | 0x7ed2b4 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1d, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1d, 4) | inferred |
| 24 | 0x7ed2b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 25 | 0x7ed2b4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x7ed2b8 | *((unique, 0xc000, 8)) = (unique, 0x10000590, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000590, 4) | exact |
| 27 | 0x7ed2b8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1f, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1f, 4) | inferred |
| 28 | 0x7ed2b8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1f, 4) | inferred |
| 29 | 0x7ed2b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 30 | 0x7ed2bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000510, 8) | exact |
| 31 | 0x7ed2bc | (unique, 0x10000040, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7ed2bc | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7ed2bc | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7ed2bc | (unique, 0x10000510, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7ed2bc | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 4)) | (unique, 0x1000059c, 8) | (unique, 0x10000430, 8), (const, 0x0, 4) | inferred |
| 36 | 0x7ed2c0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 37 | 0x7ed2c0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x25, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x25, 4) | inferred |
| 38 | 0x7ed2c0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x25, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x25, 4) | inferred |
| 39 | 0x7ed2c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7ed2c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x7ed2c4 | (unique, 0x10000050, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7ed2c4 | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7ed2c4 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7ed2c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a4, 8), (const, 0x1, 8) | inferred |
| 45 | 0x7ed2c4 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 4)) | (unique, 0x100005a4, 8) | (unique, 0x10000438, 8), (const, 0x0, 4) | inferred |
| 46 | 0x7ed2c8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 47 | 0x7ed2c8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x2b, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x2b, 4) | inferred |
| 48 | 0x7ed2c8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x2b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x2b, 4) | inferred |
| 49 | 0x7ed2c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 50 | 0x7ed2cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x7ed2cc | (unique, 0x10000068, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7ed2cc | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7ed2cc | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7ed2cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ac, 8), (const, 0x2, 8) | inferred |
| 55 | 0x7ed2cc | (unique, 0x100005ac, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 4)) | (unique, 0x100005ac, 8) | (unique, 0x10000448, 8), (const, 0x0, 4) | inferred |
| 56 | 0x7ed2d0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 57 | 0x7ed2d0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x31, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x31, 4) | inferred |
| 58 | 0x7ed2d0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x31, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x31, 4) | inferred |
| 59 | 0x7ed2d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 60 | 0x7ed2d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x7ed2d4 | (unique, 0x10000080, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7ed2d4 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7ed2d4 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7ed2d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b4, 8), (const, 0x3, 8) | inferred |
| 65 | 0x7ed2d4 | (unique, 0x100005b4, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 4)) | (unique, 0x100005b4, 8) | (unique, 0x10000458, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7ed2d8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 67 | 0x7ed2d8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x37, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x37, 4) | inferred |
| 68 | 0x7ed2d8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x37, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x37, 4) | inferred |
| 69 | 0x7ed2d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 70 | 0x7ed2dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x7ed2dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7ed2e0 | *((unique, 0x100000a8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x7ed2e0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x3c, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x3c, 4) | inferred |
| 74 | 0x7ed2e0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x3c, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x3c, 4) | inferred |
| 75 | 0x7ed2e0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 76 | 0x7ed2e0 | (unique, 0x100000a8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ed2e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x7ed2e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 79 | 0x7ed2e8 | *((unique, 0xef00, 8)) = (unique, 0x10000598, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000598, 4) | exact |
| 80 | 0x7ed2e8 | *((unique, 0x73e00, 8)) = (unique, 0x10000590, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000590, 4) | exact |
| 81 | 0x7ed2e8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x43, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x43, 4) | inferred |
| 82 | 0x7ed2e8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x45, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x45, 4) | inferred |
| 83 | 0x7ed2e8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x43, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x43, 4) | inferred |
| 84 | 0x7ed2e8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x45, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x45, 4) | inferred |
| 85 | 0x7ed2e8 | (unique, 0x100000b8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 86 | 0x7ed2e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 87 | 0x7ed2e8 | (unique, 0x100000c8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 88 | 0x7ed2e8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000c8, 8), (const, 0xc, 8) | inferred |
| 89 | 0x7ed2ec | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 90 | 0x7ed2ec | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 91 | 0x7ed2ec | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x47, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x47, 4) | inferred |
| 92 | 0x7ed2ec | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x49, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x49, 4) | inferred |
| 93 | 0x7ed2ec | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x47, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x47, 4) | inferred |
| 94 | 0x7ed2ec | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x49, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x49, 4) | inferred |
| 95 | 0x7ed2ec | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 96 | 0x7ed2ec | (unique, 0xef00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100000d8, 8), (const, 0x14, 8) | inferred |
| 97 | 0x7ed2ec | (unique, 0x100000e8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 98 | 0x7ed2ec | (unique, 0x282500, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x100000e8, 8), (const, 0x18, 8) | inferred |
| 99 | 0x7ed2f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 100 | 0x7ed2f0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x4b, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x4b, 4) | inferred |
| 101 | 0x7ed2f0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x4b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x4b, 4) | inferred |
| 102 | 0x7ed2f0 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 103 | 0x7ed2f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f8, 8), (const, 0x4, 8) | inferred |
| 104 | 0x7ed2f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000530, 8) | exact |
| 105 | 0x7ed2f4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7ed2f4 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7ed2f4 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7ed2f4 | (unique, 0x10000530, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x100005bc, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7ed2f4 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 4)) | (unique, 0x100005bc, 8) | (unique, 0x10000468, 8), (const, 0x0, 4) | inferred |
| 110 | 0x7ed2f8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 111 | 0x7ed2f8 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x51, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x51, 4) | inferred |
| 112 | 0x7ed2f8 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x51, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x51, 4) | inferred |
| 113 | 0x7ed2f8 | (unique, 0x10000110, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 114 | 0x7ed2f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000110, 8), (const, 0x10, 8) | inferred |
| 115 | 0x7ed2fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x7ed2fc | (unique, 0x10000120, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7ed2fc | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7ed2fc | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7ed2fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c4, 8), (const, 0x1, 8) | inferred |
| 120 | 0x7ed2fc | (unique, 0x100005c4, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 4)) | (unique, 0x100005c4, 8) | (unique, 0x10000470, 8), (const, 0x0, 4) | inferred |
| 121 | 0x7ed300 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 122 | 0x7ed300 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x57, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x57, 4) | inferred |
| 123 | 0x7ed300 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x57, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x57, 4) | inferred |
| 124 | 0x7ed300 | (unique, 0x10000130, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 125 | 0x7ed300 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000130, 8), (const, 0x11, 8) | inferred |
| 126 | 0x7ed304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x7ed304 | (unique, 0x10000140, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7ed304 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7ed304 | (unique, 0x10000480, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7ed304 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005cc, 8), (const, 0x2, 8) | inferred |
| 131 | 0x7ed304 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 4)) | (unique, 0x100005cc, 8) | (unique, 0x10000480, 8), (const, 0x0, 4) | inferred |
| 132 | 0x7ed308 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 133 | 0x7ed308 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x5d, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x5d, 4) | inferred |
| 134 | 0x7ed308 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x5d, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x5d, 4) | inferred |
| 135 | 0x7ed308 | (unique, 0x10000150, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 136 | 0x7ed308 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000150, 8), (const, 0x12, 8) | inferred |
| 137 | 0x7ed30c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x7ed30c | (unique, 0x10000160, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7ed30c | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7ed30c | (unique, 0x10000490, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7ed30c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d4, 8), (const, 0x3, 8) | inferred |
| 142 | 0x7ed30c | (unique, 0x100005d4, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 4)) | (unique, 0x100005d4, 8) | (unique, 0x10000490, 8), (const, 0x0, 4) | inferred |
| 143 | 0x7ed310 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 144 | 0x7ed310 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x63, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x63, 4) | inferred |
| 145 | 0x7ed310 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x63, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x63, 4) | inferred |
| 146 | 0x7ed310 | (unique, 0x10000170, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 147 | 0x7ed310 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000170, 8), (const, 0x13, 8) | inferred |
| 148 | 0x7ed314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x7ed314 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 150 | 0x7ed318 | *((unique, 0x10000190, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x48f00, 4) | exact |
| 151 | 0x7ed318 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x68, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x68, 4) | inferred |
| 152 | 0x7ed318 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x68, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x68, 4) | inferred |
| 153 | 0x7ed318 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 154 | 0x7ed318 | (unique, 0x10000190, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7ed31c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x7ed31c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 157 | 0x7ed320 | *((unique, 0xef00, 8)) = (unique, 0x10000598, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000598, 4) | exact |
| 158 | 0x7ed320 | *((unique, 0x73e00, 8)) = (unique, 0x10000590, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000590, 4) | exact |
| 159 | 0x7ed320 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x6f, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x6f, 4) | inferred |
| 160 | 0x7ed320 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x71, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x71, 4) | inferred |
| 161 | 0x7ed320 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x6f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x6f, 4) | inferred |
| 162 | 0x7ed320 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x71, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x71, 4) | inferred |
| 163 | 0x7ed320 | (unique, 0x100001a0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 164 | 0x7ed320 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a0, 8), (const, 0x8, 8) | inferred |
| 165 | 0x7ed320 | (unique, 0x100001b0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 166 | 0x7ed320 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001b0, 8), (const, 0xc, 8) | inferred |
| 167 | 0x7ed324 | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 168 | 0x7ed324 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 169 | 0x7ed324 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x73, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x73, 4) | inferred |
| 170 | 0x7ed324 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x75, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x75, 4) | inferred |
| 171 | 0x7ed324 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x73, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x73, 4) | inferred |
| 172 | 0x7ed324 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x75, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x75, 4) | inferred |
| 173 | 0x7ed324 | (unique, 0x100001c0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 174 | 0x7ed324 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c0, 8), (const, 0x14, 8) | inferred |
| 175 | 0x7ed324 | (unique, 0x100001d0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 176 | 0x7ed324 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x100001d0, 8), (const, 0x18, 8) | inferred |
| 177 | 0x7ed328 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 178 | 0x7ed328 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x77, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x77, 4) | inferred |
| 179 | 0x7ed328 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x77, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x77, 4) | inferred |
| 180 | 0x7ed328 | (unique, 0x100001e0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 181 | 0x7ed328 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e0, 8), (const, 0x4, 8) | inferred |
| 182 | 0x7ed32c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000550, 8) | exact |
| 183 | 0x7ed32c | (unique, 0x100001f0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7ed32c | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7ed32c | (unique, 0x100004a0, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7ed32c | (unique, 0x10000550, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7ed32c | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 4)) | (unique, 0x100005dc, 8) | (unique, 0x100004a0, 8), (const, 0x0, 4) | inferred |
| 188 | 0x7ed330 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 189 | 0x7ed330 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x7d, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x7d, 4) | inferred |
| 190 | 0x7ed330 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x7d, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x7d, 4) | inferred |
| 191 | 0x7ed330 | (unique, 0x100001f8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 192 | 0x7ed330 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f8, 8), (const, 0x10, 8) | inferred |
| 193 | 0x7ed334 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x7ed334 | (unique, 0x10000208, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7ed334 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7ed334 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7ed334 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e4, 8), (const, 0x1, 8) | inferred |
| 198 | 0x7ed334 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 4)) | (unique, 0x100005e4, 8) | (unique, 0x100004a8, 8), (const, 0x0, 4) | inferred |
| 199 | 0x7ed338 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 200 | 0x7ed338 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x83, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x83, 4) | inferred |
| 201 | 0x7ed338 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x83, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x83, 4) | inferred |
| 202 | 0x7ed338 | (unique, 0x10000218, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 203 | 0x7ed338 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000218, 8), (const, 0x11, 8) | inferred |
| 204 | 0x7ed33c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x7ed33c | (unique, 0x10000228, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7ed33c | (unique, 0x100003d8, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7ed33c | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7ed33c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ec, 8), (const, 0x2, 8) | inferred |
| 209 | 0x7ed33c | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 4)) | (unique, 0x100005ec, 8) | (unique, 0x100004b8, 8), (const, 0x0, 4) | inferred |
| 210 | 0x7ed340 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 211 | 0x7ed340 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x89, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x89, 4) | inferred |
| 212 | 0x7ed340 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x89, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x89, 4) | inferred |
| 213 | 0x7ed340 | (unique, 0x10000238, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 214 | 0x7ed340 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000238, 8), (const, 0x12, 8) | inferred |
| 215 | 0x7ed344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x7ed344 | (unique, 0x10000248, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7ed344 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7ed344 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7ed344 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f4, 8), (const, 0x3, 8) | inferred |
| 220 | 0x7ed344 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 4)) | (unique, 0x100005f4, 8) | (unique, 0x100004c8, 8), (const, 0x0, 4) | inferred |
| 221 | 0x7ed348 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 222 | 0x7ed348 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x8f, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x8f, 4) | inferred |
| 223 | 0x7ed348 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x8f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x8f, 4) | inferred |
| 224 | 0x7ed348 | (unique, 0x10000258, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 225 | 0x7ed348 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000258, 8), (const, 0x13, 8) | inferred |
| 226 | 0x7ed34c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 227 | 0x7ed34c | (unique, 0x10000268, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7ed350 | *((unique, 0x10000278, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x48f00, 4) | exact |
| 229 | 0x7ed350 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x94, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x94, 4) | inferred |
| 230 | 0x7ed350 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x94, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x94, 4) | inferred |
| 231 | 0x7ed350 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 232 | 0x7ed350 | (unique, 0x10000278, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7ed354 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x7ed354 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 235 | 0x7ed358 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 236 | 0x7ed358 | *((unique, 0x73e00, 8)) = (unique, 0x10000598, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000598, 4) | exact |
| 237 | 0x7ed358 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x9b, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x9b, 4) | inferred |
| 238 | 0x7ed358 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x9d, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x9d, 4) | inferred |
| 239 | 0x7ed358 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x9b, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x9b, 4) | inferred |
| 240 | 0x7ed358 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x9d, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x9d, 4) | inferred |
| 241 | 0x7ed358 | (unique, 0x10000288, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 242 | 0x7ed358 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000288, 8), (const, 0x4, 8) | inferred |
| 243 | 0x7ed358 | (unique, 0x10000298, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 244 | 0x7ed358 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000298, 8), (const, 0x8, 8) | inferred |
| 245 | 0x7ed358 | (unique, 0x10000594, 4) = copy((ram, 0xe20864, 4)) | (unique, 0x10000594, 4) | (ram, 0xe20864, 4) | inferred |
| 246 | 0x7ed360 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 247 | 0x7ed360 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 248 | 0x7ed360 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xa2, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xa2, 4) | inferred |
| 249 | 0x7ed360 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xa4, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xa4, 4) | inferred |
| 250 | 0x7ed360 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xa2, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xa2, 4) | inferred |
| 251 | 0x7ed360 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xa4, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xa4, 4) | inferred |
| 252 | 0x7ed360 | (unique, 0x100002a8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 253 | 0x7ed360 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a8, 8), (const, 0x14, 8) | inferred |
| 254 | 0x7ed360 | (unique, 0x100002b8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 255 | 0x7ed360 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (unique, 0x100002b8, 8), (const, 0x18, 8) | inferred |
| 256 | 0x7ed364 | *((unique, 0xc000, 8)) = (unique, 0x10000594, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000594, 4) | exact |
| 257 | 0x7ed364 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xa6, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xa6, 4) | inferred |
| 258 | 0x7ed364 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xa6, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xa6, 4) | inferred |
| 259 | 0x7ed364 | (unique, 0x100002c8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 260 | 0x7ed364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c8, 8), (const, 0xc, 8) | inferred |
| 261 | 0x7ed368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000570, 8) | exact |
| 262 | 0x7ed368 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 263 | 0x7ed368 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7ed368 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7ed368 | (unique, 0x10000570, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7ed368 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 4)) | (unique, 0x100005fc, 8) | (unique, 0x100004d8, 8), (const, 0x0, 4) | inferred |
| 267 | 0x7ed36c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 268 | 0x7ed36c | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xac, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xac, 4) | inferred |
| 269 | 0x7ed36c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xac, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xac, 4) | inferred |
| 270 | 0x7ed36c | (unique, 0x100002e0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 271 | 0x7ed36c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e0, 8), (const, 0x10, 8) | inferred |
| 272 | 0x7ed370 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x7ed370 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7ed370 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7ed370 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7ed370 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000604, 8), (const, 0x1, 8) | inferred |
| 277 | 0x7ed370 | (unique, 0x10000604, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 4)) | (unique, 0x10000604, 8) | (unique, 0x100004e0, 8), (const, 0x0, 4) | inferred |
| 278 | 0x7ed374 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 279 | 0x7ed374 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xb2, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xb2, 4) | inferred |
| 280 | 0x7ed374 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xb2, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xb2, 4) | inferred |
| 281 | 0x7ed374 | (unique, 0x10000300, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 282 | 0x7ed374 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000300, 8), (const, 0x11, 8) | inferred |
| 283 | 0x7ed378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 284 | 0x7ed378 | (unique, 0x10000310, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 285 | 0x7ed378 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7ed378 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7ed378 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000060c, 8), (const, 0x2, 8) | inferred |
| 288 | 0x7ed378 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 4)) | (unique, 0x1000060c, 8) | (unique, 0x100004f0, 8), (const, 0x0, 4) | inferred |
| 289 | 0x7ed37c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 290 | 0x7ed37c | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xb8, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xb8, 4) | inferred |
| 291 | 0x7ed37c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xb8, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xb8, 4) | inferred |
| 292 | 0x7ed37c | (unique, 0x10000320, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 293 | 0x7ed37c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000320, 8), (const, 0x12, 8) | inferred |
| 294 | 0x7ed380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 295 | 0x7ed380 | (unique, 0x10000330, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 296 | 0x7ed380 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 297 | 0x7ed380 | (unique, 0x10000500, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7ed380 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000614, 8), (const, 0x3, 8) | inferred |
| 299 | 0x7ed380 | (unique, 0x10000614, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x0, 4)) | (unique, 0x10000614, 8) | (unique, 0x10000500, 8), (const, 0x0, 4) | inferred |
| 300 | 0x7ed384 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 301 | 0x7ed384 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xbe, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xbe, 4) | inferred |
| 302 | 0x7ed384 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xbe, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xbe, 4) | inferred |
| 303 | 0x7ed384 | (unique, 0x10000340, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 304 | 0x7ed384 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000340, 8), (const, 0x13, 8) | inferred |
| 305 | 0x7ed388 | return  |  | (const, 0x0, 8) | inferred |
| 306 | 0x7ed388 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 307 | 0x7ed388 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed28c\n0x7ed388"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed28c | 0x7ed388 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed28c\n0x7ed38b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ed28c | 0x7ed38b | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BottomRightrgba | CRGBA * |
| parameter | BottomLeftrgba | CRGBA * |
| parameter | tv1 | float |
| parameter | tu1 | float |
| parameter | tv2 | float |
| parameter | tu2 | float |
| parameter | tv3 | float |
| parameter | tu3 | float |
| parameter | tv4 | float |
| parameter | tu4 | float |
| parameter | Rectangle | CRect * |
| parameter | pVerts | RwIm2DVertex * |
| parameter | TopRightrgba | CRGBA * |
| parameter | TopLeftrgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886e68` | — | — | INDIRECTION | No | Yes |
| `0x90cf40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CSprite2d::SetVertices | CSprite2d | DATA | Yes | Yes |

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

