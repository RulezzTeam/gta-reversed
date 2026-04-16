# Function: `Set4Vertices2D`

> **Qualified Name:** `CSprite::Set4Vertices2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ec414` |
| **Signature** | `void Set4Vertices2D(RwIm2DVertex * maVertices, CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x7ec414` .. `0x7ec51b` |

## Function Metadata

**Comment:**

Sprite.cpp:1920
DWARF DIE: 129b529
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ec414
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void Set4Vertices2D(RwIm2DVertex * maVertices, CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRGBA * | CRGBA
 * TYPE: float | float
 * TYPE: CRect * | CRect
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 */

/* Sprite.cpp:1920
   DWARF DIE: 129b529
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite::Set4Vertices2D
               (RwIm2DVertex *maVertices,CRect *Rectangle,CRGBA *TopLeftrgba,CRGBA *TopRightrgba,
               CRGBA *BottomLeftrgba,CRGBA *BottomRightrgba)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = m_fRecipNearClipPlane;
                    /* Unresolved local var: RwIm2DVertex * pv@[DW_OP_reg0(x0)]
                       Unresolved local var: float fScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???] */
  fVar2 = m_f2DNearScreenZ;
  maVertices->x = Rectangle->left;
  fVar1 = Rectangle->bottom;
  maVertices->s = 0.0;
  maVertices->t = 0.0;
  maVertices->z = fVar2;
  maVertices->rhw = fVar3;
  maVertices->y = fVar1;
  maVertices->r = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices->g = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices->b = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices->a = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = Rectangle->right;
  fVar1 = Rectangle->bottom;
  maVertices[1].z = fVar2;
  maVertices[1].rhw = fVar3;
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
  maVertices[1].y = fVar1;
  maVertices[1].r = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = Rectangle->right;
  fVar1 = Rectangle->top;
  maVertices[2].z = fVar2;
  maVertices[2].rhw = fVar3;
  maVertices[2].s = 1.0;
  maVertices[2].t = 1.0;
  maVertices[2].y = fVar1;
  maVertices[2].r = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].x = Rectangle->left;
  fVar1 = Rectangle->top;
  maVertices[3].z = fVar2;
  maVertices[3].rhw = fVar3;
  maVertices[3].s = 0.0;
  maVertices[3].t = 1.0;
  maVertices[3].y = fVar1;
  maVertices[3].r = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[3].g = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[3].b = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[3].a = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ec414` | **COPY** | `(unique, 0x100005c8, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ec414` | **COPY** | `(unique, 0x100005cc, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ec420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 3 | `0x7ec420` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ec434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x7ec434` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7ec434` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7ec434` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ec438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7ec438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ec43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x7ec43c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7ec43c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7ec43c` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ec43c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ec43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7ec440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4)` | Store value to memory address |
| 17 | `0x7ec440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4)` | Store value to memory address |
| 18 | `0x7ec440` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7ec440` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7ec440` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7ec440` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7ec440` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ec440` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ec444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 25 | `0x7ec444` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7ec444` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7ec444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ec448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8)` | Load value from memory address |
| 29 | `0x7ec448` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ec448` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ec448` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ec448` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ec448` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ec44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 35 | `0x7ec44c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7ec44c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7ec44c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ec450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x7ec450` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ec450` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ec450` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ec450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ec450` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ec454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 45 | `0x7ec454` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7ec454` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7ec454` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ec458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x7ec458` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ec458` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ec458` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ec458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ec458` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ec45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 55 | `0x7ec45c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ec45c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ec45c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ec460` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x7ec460` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ec460` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ec460` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ec460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ec460` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ec464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 65 | `0x7ec464` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ec464` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ec464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ec468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x7ec468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7ec46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x7ec46c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ec46c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ec46c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7ec46c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ec470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x7ec470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ec474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4)` | Store value to memory address |
| 78 | `0x7ec474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4)` | Store value to memory address |
| 79 | `0x7ec474` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ec474` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ec474` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ec474` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7ec474` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7ec474` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ec474` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7ec474` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ec478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 88 | `0x7ec478` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7ec478` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7ec478` | **PTRADD** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7ec478` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000568, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ec478` | **PTRADD** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7ec478` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ec478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x7ec480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 96 | `0x7ec480` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7ec480` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7ec480` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7ec480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ec484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 101 | `0x7ec484` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ec484` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ec484` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ec484` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7ec484` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ec488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 107 | `0x7ec488` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7ec488` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7ec488` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7ec488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ec48c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x7ec48c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ec48c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ec48c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ec48c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ec48c` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x7ec490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 118 | `0x7ec490` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7ec490` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7ec490` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7ec490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000118, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ec494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x7ec494` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7ec494` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ec494` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ec494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000600, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ec494` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ec498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 129 | `0x7ec498` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7ec498` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7ec498` | **PTRADD** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7ec498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000138, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ec49c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x7ec49c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ec49c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7ec49c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ec49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000608, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ec49c` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ec4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 140 | `0x7ec4a0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ec4a0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ec4a0` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7ec4a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7ec4a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x7ec4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ec4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 147 | `0x7ec4a8` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ec4a8` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ec4a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7ec4a8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7ec4ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x7ec4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7ec4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4)` | Store value to memory address |
| 154 | `0x7ec4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4)` | Store value to memory address |
| 155 | `0x7ec4b0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ec4b0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ec4b0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ec4b0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ec4b0` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x7ec4b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000188, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7ec4b0` | **PTRADD** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7ec4b0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000198, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7ec4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 164 | `0x7ec4b4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ec4b4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ec4b4` | **PTRADD** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x7ec4b4` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x10000588, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7ec4b4` | **PTRADD** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7ec4b4` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7ec4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 171 | `0x7ec4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 172 | `0x7ec4bc` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ec4bc` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ec4bc` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7ec4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7ec4c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 177 | `0x7ec4c0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7ec4c0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7ec4c0` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7ec4c0` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000610, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7ec4c0` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x7ec4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 183 | `0x7ec4c4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ec4c4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7ec4c4` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7ec4c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7ec4c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x7ec4c8` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7ec4c8` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7ec4c8` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7ec4c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000618, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7ec4c8` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x7ec4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 194 | `0x7ec4cc` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ec4cc` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7ec4cc` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7ec4cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f0, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7ec4d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x7ec4d0` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7ec4d0` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7ec4d0` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7ec4d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000620, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7ec4d0` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x7ec4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 205 | `0x7ec4d4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7ec4d4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7ec4d4` | **PTRADD** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7ec4d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000210, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7ec4d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x7ec4d8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7ec4d8` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7ec4d8` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7ec4d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000628, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7ec4d8` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x7ec4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 216 | `0x7ec4dc` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7ec4dc` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ec4dc` | **PTRADD** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7ec4dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000230, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7ec4e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 221 | `0x7ec4e0` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7ec4e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000250, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 223 | `0x7ec4e4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7ec4e4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7ec4e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7ec4e4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7ec4e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x7ec4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7ec4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4)` | Store value to memory address |
| 230 | `0x7ec4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4)` | Store value to memory address |
| 231 | `0x7ec4ec` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7ec4ec` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7ec4ec` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ec4ec` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7ec4ec` | **PTRADD** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x7ec4ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7ec4ec` | **PTRADD** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7ec4ec` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000270, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7ec4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8), (const, 0x0, 4)` | Store value to memory address |
| 240 | `0x7ec4f0` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7ec4f0` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7ec4f0` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7ec4f0` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7ec4f0` | **PTRADD** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x7ec4f0` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x100005b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7ec4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 247 | `0x7ec4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 248 | `0x7ec4f4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7ec4f4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ec4f4` | **PTRADD** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x7ec4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7ec4f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 253 | `0x7ec4f8` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7ec4f8` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7ec4f8` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7ec4f8` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000630, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7ec4f8` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x7ec4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 259 | `0x7ec4fc` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7ec4fc` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7ec4fc` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x7ec4fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7ec500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 264 | `0x7ec500` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7ec500` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7ec500` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7ec500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000638, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7ec500` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x7ec504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 270 | `0x7ec504` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7ec504` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7ec504` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x7ec504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c8, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7ec508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 275 | `0x7ec508` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7ec508` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7ec508` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7ec508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000640, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7ec508` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 280 | `0x7ec50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 281 | `0x7ec50c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7ec50c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7ec50c` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x7ec50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7ec510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 286 | `0x7ec510` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7ec510` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7ec510` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7ec510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000648, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7ec510` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 291 | `0x7ec514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 292 | `0x7ec514` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7ec514` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7ec514` | **PTRADD** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x7ec514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000308, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7ec518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 297 | `0x7ec518` | **COPY** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 298 | `0x7ec518` | **COPY** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |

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
| TopRightrgba | (register, 0x4018, 8) | ? | — | 429 | 440 | 11 |
| TopLeftrgba | (register, 0x4010, 8) | ? | — | 456 | 467 | 11 |
| fVar3 | (unique, 0x100005cc, 4) | ? | — | 32 | 562 | 530 |
| BottomRightrgba | (register, 0x4028, 8) | ? | — | 402 | 413 | 11 |
| fVar2 | (unique, 0x100005c8, 4) | ? | — | 30 | 561 | 531 |
| BottomLeftrgba | (register, 0x4020, 8) | ? | — | 379 | 387 | 8 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 21 | 34 | 13 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 65 | 78 | 13 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 109 | 123 | 14 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 154 | 165 | 11 |
| Rectangle | (register, 0x4008, 8) | ? | — | 372 | 447 | 75 |
| maVertices | (register, 0x4000, 8) | ? | — | 373 | 558 | 185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TopRightrgba | CRGBA * | 1 |
| TopLeftrgba | CRGBA * | 1 |
| BottomRightrgba | CRGBA * | 1 |
| BottomLeftrgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |
| maVertices | RwIm2DVertex * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 82

## Decompiler AST

Nodes: 600 | Edges: 599

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ec414 | — |
| stmt_0 | StmtNode | assignment | 0x7ec414 | 0 |
| expr_1 | ExprNode | (unique, 0x100005c8, 4) (ram, 0xe20700, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ec414 | 1 |
| expr_3 | ExprNode | (unique, 0x100005cc, 4) (ram, 0xe20708, 4) | — | — |
| stmt_4 | StmtNode | load | 0x7ec420 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ec420 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7ec434 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ec434 | 5 |
| expr_11 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x13, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ec434 | 6 |
| expr_13 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x13, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ec434 | 7 |
| expr_15 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7ec438 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ec438 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7ec43c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ec43c | 11 |
| expr_23 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x1a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ec43c | 12 |
| expr_25 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x1a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ec43c | 13 |
| expr_27 | ExprNode | (unique, 0x10000558, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ec43c | 14 |
| expr_29 | ExprNode | (unique, 0x10000560, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7ec43c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x7ec440 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4) | — | — |
| stmt_34 | StmtNode | store | 0x7ec440 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ec440 | 18 |
| expr_37 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ec440 | 19 |
| expr_39 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x20, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ec440 | 20 |
| expr_41 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ec440 | 21 |
| expr_43 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x20, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ec440 | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ec440 | 23 |
| expr_47 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7ec444 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ec444 | 25 |
| expr_51 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x22, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ec444 | 26 |
| expr_53 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x22, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ec444 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7ec448 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004d8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ec448 | 29 |
| expr_59 | ExprNode | (unique, 0x10000038, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ec448 | 30 |
| expr_61 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ec448 | 31 |
| expr_63 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ec448 | 32 |
| expr_65 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100005d0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ec448 | 33 |
| expr_67 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x100003f8, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x7ec44c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ec44c | 35 |
| expr_71 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x28, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ec44c | 36 |
| expr_73 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x28, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ec44c | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7ec450 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ec450 | 39 |
| expr_79 | ExprNode | (unique, 0x10000048, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ec450 | 40 |
| expr_81 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ec450 | 41 |
| expr_83 | ExprNode | (unique, 0x10000400, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ec450 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d8, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ec450 | 43 |
| expr_87 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000400, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | store | 0x7ec454 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ec454 | 45 |
| expr_91 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x2e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ec454 | 46 |
| expr_93 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x2e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ec454 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7ec458 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ec458 | 49 |
| expr_99 | ExprNode | (unique, 0x10000060, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ec458 | 50 |
| expr_101 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ec458 | 51 |
| expr_103 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ec458 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e0, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ec458 | 53 |
| expr_107 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000410, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x7ec45c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ec45c | 55 |
| expr_111 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x34, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ec45c | 56 |
| expr_113 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x34, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ec45c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7ec460 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ec460 | 59 |
| expr_119 | ExprNode | (unique, 0x10000078, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ec460 | 60 |
| expr_121 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ec460 | 61 |
| expr_123 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ec460 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e8, 8), (const, 0x3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ec460 | 63 |
| expr_127 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x10000420, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x7ec464 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ec464 | 65 |
| expr_131 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x3a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ec464 | 66 |
| expr_133 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x3a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ec464 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_136 | StmtNode | load | 0x7ec468 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ec468 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7ec46c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ec46c | 71 |
| expr_143 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x3f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ec46c | 72 |
| expr_145 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x3f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ec46c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ec46c | 74 |
| expr_149 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7ec470 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ec470 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | store | 0x7ec474 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4) | — | — |
| stmt_156 | StmtNode | store | 0x7ec474 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ec474 | 79 |
| expr_159 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x46, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ec474 | 80 |
| expr_161 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x48, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ec474 | 81 |
| expr_163 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x46, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ec474 | 82 |
| expr_165 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x48, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ec474 | 83 |
| expr_167 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ec474 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ec474 | 85 |
| expr_171 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ec474 | 86 |
| expr_173 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000c0, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | store | 0x7ec478 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x3f800000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ec478 | 88 |
| expr_177 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x4a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ec478 | 89 |
| expr_179 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x4a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ec478 | 90 |
| expr_181 | ExprNode | (unique, 0x10000568, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ec478 | 91 |
| expr_183 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000568, 8), (const, 0x14, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ec478 | 92 |
| expr_185 | ExprNode | (unique, 0x10000578, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ec478 | 93 |
| expr_187 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000578, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | store | 0x7ec478 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | store | 0x7ec480 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ec480 | 96 |
| expr_193 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x4e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ec480 | 97 |
| expr_195 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x4e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ec480 | 98 |
| expr_197 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ec480 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7ec484 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004f8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ec484 | 101 |
| expr_203 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ec484 | 102 |
| expr_205 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ec484 | 103 |
| expr_207 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ec484 | 104 |
| expr_209 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100005f0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ec484 | 105 |
| expr_211 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000430, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | store | 0x7ec488 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ec488 | 107 |
| expr_215 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x54, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ec488 | 108 |
| expr_217 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x54, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ec488 | 109 |
| expr_219 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ec488 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7ec48c | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ec48c | 112 |
| expr_225 | ExprNode | (unique, 0x10000108, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ec48c | 113 |
| expr_227 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ec48c | 114 |
| expr_229 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ec48c | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005f8, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ec48c | 116 |
| expr_233 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x10000438, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | store | 0x7ec490 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ec490 | 118 |
| expr_237 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x5a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ec490 | 119 |
| expr_239 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x5a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ec490 | 120 |
| expr_241 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ec490 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000118, 8), (const, 0x11, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7ec494 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ec494 | 123 |
| expr_247 | ExprNode | (unique, 0x10000128, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ec494 | 124 |
| expr_249 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ec494 | 125 |
| expr_251 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ec494 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000600, 8), (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ec494 | 127 |
| expr_255 | ExprNode | (unique, 0x10000600, 8) (unique, 0x10000448, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | store | 0x7ec498 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ec498 | 129 |
| expr_259 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x60, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ec498 | 130 |
| expr_261 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x60, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ec498 | 131 |
| expr_263 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ec498 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000138, 8), (const, 0x12, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7ec49c | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ec49c | 134 |
| expr_269 | ExprNode | (unique, 0x10000148, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ec49c | 135 |
| expr_271 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ec49c | 136 |
| expr_273 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ec49c | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000608, 8), (const, 0x3, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ec49c | 138 |
| expr_277 | ExprNode | (unique, 0x10000608, 8) (unique, 0x10000458, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | store | 0x7ec4a0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ec4a0 | 140 |
| expr_281 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x66, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ec4a0 | 141 |
| expr_283 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x66, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ec4a0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ec4a0 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x13, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7ec4a4 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ec4a4 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | store | 0x7ec4a8 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ec4a8 | 147 |
| expr_295 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x6b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ec4a8 | 148 |
| expr_297 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x6b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ec4a8 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ec4a8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000178, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x7ec4ac | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ec4ac | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x7ec4b0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4) | — | — |
| stmt_308 | StmtNode | store | 0x7ec4b0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ec4b0 | 155 |
| expr_311 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x72, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ec4b0 | 156 |
| expr_313 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x74, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ec4b0 | 157 |
| expr_315 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x72, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ec4b0 | 158 |
| expr_317 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x74, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ec4b0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ec4b0 | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000188, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ec4b0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ec4b0 | 162 |
| expr_325 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000198, 8), (const, 0xc, 8) | — | — |
| stmt_326 | StmtNode | store | 0x7ec4b4 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x3f800000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ec4b4 | 164 |
| expr_329 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x77, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ec4b4 | 165 |
| expr_331 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x77, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ec4b4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000588, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ec4b4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000590, 8) (unique, 0x10000588, 8), (const, 0x14, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ec4b4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000598, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ec4b4 | 169 |
| expr_339 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x10000598, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | store | 0x7ec4b4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x3f800000, 4) | — | — |
| stmt_342 | StmtNode | store | 0x7ec4bc | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ec4bc | 172 |
| expr_345 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x7b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ec4bc | 173 |
| expr_347 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x7b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ec4bc | 174 |
| expr_349 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ec4bc | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b8, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | load | 0x7ec4c0 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000518, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ec4c0 | 177 |
| expr_355 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ec4c0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000388, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ec4c0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ec4c0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000610, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ec4c0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000468, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | store | 0x7ec4c4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ec4c4 | 183 |
| expr_367 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x81, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ec4c4 | 184 |
| expr_369 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x81, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ec4c4 | 185 |
| expr_371 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ec4c4 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d0, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | load | 0x7ec4c8 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ec4c8 | 188 |
| expr_377 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ec4c8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ec4c8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ec4c8 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000618, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ec4c8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000618, 8) (unique, 0x10000470, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | store | 0x7ec4cc | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ec4cc | 194 |
| expr_389 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x87, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ec4cc | 195 |
| expr_391 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x87, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ec4cc | 196 |
| expr_393 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ec4cc | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f0, 8), (const, 0x11, 8) | — | — |
| stmt_396 | StmtNode | load | 0x7ec4d0 | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ec4d0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000200, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ec4d0 | 200 |
| expr_401 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ec4d0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ec4d0 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000620, 8), (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ec4d0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000620, 8) (unique, 0x10000480, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | store | 0x7ec4d4 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ec4d4 | 205 |
| expr_411 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x8d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ec4d4 | 206 |
| expr_413 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x8d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ec4d4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ec4d4 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000210, 8), (const, 0x12, 8) | — | — |
| stmt_418 | StmtNode | load | 0x7ec4d8 | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ec4d8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000220, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ec4d8 | 211 |
| expr_423 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ec4d8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000490, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ec4d8 | 213 |
| expr_427 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000628, 8), (const, 0x3, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ec4d8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000628, 8) (unique, 0x10000490, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | store | 0x7ec4dc | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ec4dc | 216 |
| expr_433 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x93, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ec4dc | 217 |
| expr_435 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x93, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ec4dc | 218 |
| expr_437 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ec4dc | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000230, 8), (const, 0x13, 8) | — | — |
| stmt_440 | StmtNode | load | 0x7ec4e0 | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ec4e0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000240, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | store | 0x7ec4e4 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000250, 8), (unique, 0x48f00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ec4e4 | 223 |
| expr_447 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x98, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ec4e4 | 224 |
| expr_449 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x98, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ec4e4 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ec4e4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000250, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | load | 0x7ec4e8 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ec4e8 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | store | 0x7ec4ec | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4) | — | — |
| stmt_460 | StmtNode | store | 0x7ec4ec | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ec4ec | 231 |
| expr_463 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x9f, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ec4ec | 232 |
| expr_465 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xa1, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ec4ec | 233 |
| expr_467 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x9f, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ec4ec | 234 |
| expr_469 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xa1, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ec4ec | 235 |
| expr_471 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ec4ec | 236 |
| expr_473 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ec4ec | 237 |
| expr_475 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ec4ec | 238 |
| expr_477 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000270, 8), (const, 0xc, 8) | — | — |
| stmt_478 | StmtNode | store | 0x7ec4f0 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b0, 8), (const, 0x0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ec4f0 | 240 |
| expr_481 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xa3, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ec4f0 | 241 |
| expr_483 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xa3, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ec4f0 | 242 |
| expr_485 | ExprNode | (unique, 0x100005a8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ec4f0 | 243 |
| expr_487 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x100005a8, 8), (const, 0x14, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ec4f0 | 244 |
| expr_489 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ec4f0 | 245 |
| expr_491 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x100005b8, 8), (const, 0x18, 8) | — | — |
| stmt_492 | StmtNode | store | 0x7ec4f0 | 246 |
| expr_493 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x3f800000, 4) | — | — |
| stmt_494 | StmtNode | store | 0x7ec4f4 | 247 |
| expr_495 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x7ec4f4 | 248 |
| expr_497 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xa5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ec414 | (unique, 0x100005c8, 4) = copy((ram, 0xe20700, 4)) | (unique, 0x100005c8, 4) | (ram, 0xe20700, 4) | inferred |
| 1 | 0x7ec414 | (unique, 0x100005cc, 4) = copy((ram, 0xe20708, 4)) | (unique, 0x100005cc, 4) | (ram, 0xe20708, 4) | inferred |
| 2 | 0x7ec420 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 3 | 0x7ec420 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7ec434 | *((unique, 0x10000008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x7ec434 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x13, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x13, 4) | inferred |
| 6 | 0x7ec434 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x13, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x13, 4) | inferred |
| 7 | 0x7ec434 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7ec438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7ec438 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 10 | 0x7ec43c | *((unique, 0x10000558, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000558, 8), (const, 0x0, 4) | exact |
| 11 | 0x7ec43c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1a, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1a, 4) | inferred |
| 12 | 0x7ec43c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1a, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1a, 4) | inferred |
| 13 | 0x7ec43c | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x7ec43c | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x7ec43c | *((unique, 0x10000560, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x0, 4) | exact |
| 16 | 0x7ec440 | *((unique, 0xef00, 8)) = (unique, 0x100005c8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4) | exact |
| 17 | 0x7ec440 | *((unique, 0x73e00, 8)) = (unique, 0x100005cc, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4) | exact |
| 18 | 0x7ec440 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1e, 4) | inferred |
| 19 | 0x7ec440 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x20, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x20, 4) | inferred |
| 20 | 0x7ec440 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1e, 4) | inferred |
| 21 | 0x7ec440 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x20, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x20, 4) | inferred |
| 22 | 0x7ec440 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7ec440 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x7ec444 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 25 | 0x7ec444 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x22, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x22, 4) | inferred |
| 26 | 0x7ec444 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x22, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x22, 4) | inferred |
| 27 | 0x7ec444 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7ec448 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004d8, 8) | exact |
| 29 | 0x7ec448 | (unique, 0x10000038, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ec448 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7ec448 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7ec448 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7ec448 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 4)) | (unique, 0x100005d0, 8) | (unique, 0x100003f8, 8), (const, 0x0, 4) | inferred |
| 34 | 0x7ec44c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 35 | 0x7ec44c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x28, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x28, 4) | inferred |
| 36 | 0x7ec44c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x28, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x28, 4) | inferred |
| 37 | 0x7ec44c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x7ec450 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x7ec450 | (unique, 0x10000048, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7ec450 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7ec450 | (unique, 0x10000400, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7ec450 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d8, 8), (const, 0x1, 8) | inferred |
| 43 | 0x7ec450 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 4)) | (unique, 0x100005d8, 8) | (unique, 0x10000400, 8), (const, 0x0, 4) | inferred |
| 44 | 0x7ec454 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 45 | 0x7ec454 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x2e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x2e, 4) | inferred |
| 46 | 0x7ec454 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x2e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x2e, 4) | inferred |
| 47 | 0x7ec454 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 48 | 0x7ec458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x7ec458 | (unique, 0x10000060, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7ec458 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7ec458 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7ec458 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e0, 8), (const, 0x2, 8) | inferred |
| 53 | 0x7ec458 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 4)) | (unique, 0x100005e0, 8) | (unique, 0x10000410, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7ec45c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 55 | 0x7ec45c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x34, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x34, 4) | inferred |
| 56 | 0x7ec45c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x34, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x34, 4) | inferred |
| 57 | 0x7ec45c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 58 | 0x7ec460 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x7ec460 | (unique, 0x10000078, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7ec460 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7ec460 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7ec460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e8, 8), (const, 0x3, 8) | inferred |
| 63 | 0x7ec460 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 4)) | (unique, 0x100005e8, 8) | (unique, 0x10000420, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7ec464 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 65 | 0x7ec464 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x3a, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x3a, 4) | inferred |
| 66 | 0x7ec464 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x3a, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x3a, 4) | inferred |
| 67 | 0x7ec464 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 68 | 0x7ec468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x7ec468 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 70 | 0x7ec46c | *((unique, 0x100000a0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x7ec46c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x3f, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x3f, 4) | inferred |
| 72 | 0x7ec46c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x3f, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x3f, 4) | inferred |
| 73 | 0x7ec46c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x7ec46c | (unique, 0x100000a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7ec470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x7ec470 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 77 | 0x7ec474 | *((unique, 0xef00, 8)) = (unique, 0x100005c8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4) | exact |
| 78 | 0x7ec474 | *((unique, 0x73e00, 8)) = (unique, 0x100005cc, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4) | exact |
| 79 | 0x7ec474 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x46, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x46, 4) | inferred |
| 80 | 0x7ec474 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x48, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x48, 4) | inferred |
| 81 | 0x7ec474 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x46, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x46, 4) | inferred |
| 82 | 0x7ec474 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x48, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x48, 4) | inferred |
| 83 | 0x7ec474 | (unique, 0x100000b0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 84 | 0x7ec474 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 85 | 0x7ec474 | (unique, 0x100000c0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 86 | 0x7ec474 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000c0, 8), (const, 0xc, 8) | inferred |
| 87 | 0x7ec478 | *((unique, 0x10000570, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x3f800000, 4) | exact |
| 88 | 0x7ec478 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x4a, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x4a, 4) | inferred |
| 89 | 0x7ec478 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x4a, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x4a, 4) | inferred |
| 90 | 0x7ec478 | (unique, 0x10000568, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000568, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 91 | 0x7ec478 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x14, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000568, 8), (const, 0x14, 8) | inferred |
| 92 | 0x7ec478 | (unique, 0x10000578, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 93 | 0x7ec478 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x18, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x18, 8) | inferred |
| 94 | 0x7ec478 | *((unique, 0x10000580, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x0, 4) | exact |
| 95 | 0x7ec480 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 96 | 0x7ec480 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x4e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x4e, 4) | inferred |
| 97 | 0x7ec480 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x4e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x4e, 4) | inferred |
| 98 | 0x7ec480 | (unique, 0x100000e0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 99 | 0x7ec480 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7ec484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 101 | 0x7ec484 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7ec484 | (unique, 0x10000350, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7ec484 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7ec484 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100005f0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7ec484 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 4)) | (unique, 0x100005f0, 8) | (unique, 0x10000430, 8), (const, 0x0, 4) | inferred |
| 106 | 0x7ec488 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 107 | 0x7ec488 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x54, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x54, 4) | inferred |
| 108 | 0x7ec488 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x54, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x54, 4) | inferred |
| 109 | 0x7ec488 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 110 | 0x7ec488 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (const, 0x10, 8) | inferred |
| 111 | 0x7ec48c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x7ec48c | (unique, 0x10000108, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7ec48c | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7ec48c | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7ec48c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f8, 8), (const, 0x1, 8) | inferred |
| 116 | 0x7ec48c | (unique, 0x100005f8, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 4)) | (unique, 0x100005f8, 8) | (unique, 0x10000438, 8), (const, 0x0, 4) | inferred |
| 117 | 0x7ec490 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 118 | 0x7ec490 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x5a, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x5a, 4) | inferred |
| 119 | 0x7ec490 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x5a, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x5a, 4) | inferred |
| 120 | 0x7ec490 | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 121 | 0x7ec490 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000118, 8), (const, 0x11, 8) | inferred |
| 122 | 0x7ec494 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x7ec494 | (unique, 0x10000128, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7ec494 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7ec494 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7ec494 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000600, 8), (const, 0x2, 8) | inferred |
| 127 | 0x7ec494 | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 4)) | (unique, 0x10000600, 8) | (unique, 0x10000448, 8), (const, 0x0, 4) | inferred |
| 128 | 0x7ec498 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 129 | 0x7ec498 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x60, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x60, 4) | inferred |
| 130 | 0x7ec498 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x60, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x60, 4) | inferred |
| 131 | 0x7ec498 | (unique, 0x10000138, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 132 | 0x7ec498 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000138, 8), (const, 0x12, 8) | inferred |
| 133 | 0x7ec49c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x7ec49c | (unique, 0x10000148, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7ec49c | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7ec49c | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7ec49c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000608, 8), (const, 0x3, 8) | inferred |
| 138 | 0x7ec49c | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 4)) | (unique, 0x10000608, 8) | (unique, 0x10000458, 8), (const, 0x0, 4) | inferred |
| 139 | 0x7ec4a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 140 | 0x7ec4a0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x66, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x66, 4) | inferred |
| 141 | 0x7ec4a0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x66, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x66, 4) | inferred |
| 142 | 0x7ec4a0 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 143 | 0x7ec4a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x13, 8) | inferred |
| 144 | 0x7ec4a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x7ec4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 146 | 0x7ec4a8 | *((unique, 0x10000178, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (unique, 0x48f00, 4) | exact |
| 147 | 0x7ec4a8 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x6b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x6b, 4) | inferred |
| 148 | 0x7ec4a8 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x6b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x6b, 4) | inferred |
| 149 | 0x7ec4a8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 150 | 0x7ec4a8 | (unique, 0x10000178, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7ec4ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x7ec4ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 153 | 0x7ec4b0 | *((unique, 0xef00, 8)) = (unique, 0x100005c8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4) | exact |
| 154 | 0x7ec4b0 | *((unique, 0x73e00, 8)) = (unique, 0x100005cc, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4) | exact |
| 155 | 0x7ec4b0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x72, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x72, 4) | inferred |
| 156 | 0x7ec4b0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x74, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x74, 4) | inferred |
| 157 | 0x7ec4b0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x72, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x72, 4) | inferred |
| 158 | 0x7ec4b0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x74, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x74, 4) | inferred |
| 159 | 0x7ec4b0 | (unique, 0x10000188, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 160 | 0x7ec4b0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000188, 8), (const, 0x8, 8) | inferred |
| 161 | 0x7ec4b0 | (unique, 0x10000198, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 162 | 0x7ec4b0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000198, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000198, 8), (const, 0xc, 8) | inferred |
| 163 | 0x7ec4b4 | *((unique, 0x10000590, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000590, 8), (const, 0x3f800000, 4) | exact |
| 164 | 0x7ec4b4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x77, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x77, 4) | inferred |
| 165 | 0x7ec4b4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x77, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x77, 4) | inferred |
| 166 | 0x7ec4b4 | (unique, 0x10000588, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 167 | 0x7ec4b4 | (unique, 0x10000590, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x14, 8)) | (unique, 0x10000590, 8) | (unique, 0x10000588, 8), (const, 0x14, 8) | inferred |
| 168 | 0x7ec4b4 | (unique, 0x10000598, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000598, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 169 | 0x7ec4b4 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x18, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x18, 8) | inferred |
| 170 | 0x7ec4b4 | *((unique, 0x100005a0, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005a0, 8), (const, 0x3f800000, 4) | exact |
| 171 | 0x7ec4bc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 172 | 0x7ec4bc | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x7b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x7b, 4) | inferred |
| 173 | 0x7ec4bc | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x7b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x7b, 4) | inferred |
| 174 | 0x7ec4bc | (unique, 0x100001b8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 175 | 0x7ec4bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b8, 8), (const, 0x4, 8) | inferred |
| 176 | 0x7ec4c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 177 | 0x7ec4c0 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7ec4c0 | (unique, 0x10000388, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7ec4c0 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7ec4c0 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000610, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7ec4c0 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 4)) | (unique, 0x10000610, 8) | (unique, 0x10000468, 8), (const, 0x0, 4) | inferred |
| 182 | 0x7ec4c4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 183 | 0x7ec4c4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x81, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x81, 4) | inferred |
| 184 | 0x7ec4c4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x81, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x81, 4) | inferred |
| 185 | 0x7ec4c4 | (unique, 0x100001d0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 186 | 0x7ec4c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d0, 8), (const, 0x10, 8) | inferred |
| 187 | 0x7ec4c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x7ec4c8 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7ec4c8 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7ec4c8 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7ec4c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000618, 8), (const, 0x1, 8) | inferred |
| 192 | 0x7ec4c8 | (unique, 0x10000618, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 4)) | (unique, 0x10000618, 8) | (unique, 0x10000470, 8), (const, 0x0, 4) | inferred |
| 193 | 0x7ec4cc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 194 | 0x7ec4cc | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x87, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x87, 4) | inferred |
| 195 | 0x7ec4cc | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x87, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x87, 4) | inferred |
| 196 | 0x7ec4cc | (unique, 0x100001f0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 197 | 0x7ec4cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f0, 8), (const, 0x11, 8) | inferred |
| 198 | 0x7ec4d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x7ec4d0 | (unique, 0x10000200, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7ec4d0 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7ec4d0 | (unique, 0x10000480, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7ec4d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000620, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000620, 8), (const, 0x2, 8) | inferred |
| 203 | 0x7ec4d0 | (unique, 0x10000620, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 4)) | (unique, 0x10000620, 8) | (unique, 0x10000480, 8), (const, 0x0, 4) | inferred |
| 204 | 0x7ec4d4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 205 | 0x7ec4d4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x8d, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x8d, 4) | inferred |
| 206 | 0x7ec4d4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x8d, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x8d, 4) | inferred |
| 207 | 0x7ec4d4 | (unique, 0x10000210, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 208 | 0x7ec4d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000210, 8), (const, 0x12, 8) | inferred |
| 209 | 0x7ec4d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x7ec4d8 | (unique, 0x10000220, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7ec4d8 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7ec4d8 | (unique, 0x10000490, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7ec4d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000628, 8), (const, 0x3, 8) | inferred |
| 214 | 0x7ec4d8 | (unique, 0x10000628, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 4)) | (unique, 0x10000628, 8) | (unique, 0x10000490, 8), (const, 0x0, 4) | inferred |
| 215 | 0x7ec4dc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 216 | 0x7ec4dc | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x93, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x93, 4) | inferred |
| 217 | 0x7ec4dc | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x93, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x93, 4) | inferred |
| 218 | 0x7ec4dc | (unique, 0x10000230, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 219 | 0x7ec4dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000230, 8), (const, 0x13, 8) | inferred |
| 220 | 0x7ec4e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 221 | 0x7ec4e0 | (unique, 0x10000240, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7ec4e4 | *((unique, 0x10000250, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000250, 8), (unique, 0x48f00, 4) | exact |
| 223 | 0x7ec4e4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x98, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x98, 4) | inferred |
| 224 | 0x7ec4e4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x98, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x98, 4) | inferred |
| 225 | 0x7ec4e4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 226 | 0x7ec4e4 | (unique, 0x10000250, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7ec4e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x7ec4e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7ec4ec | *((unique, 0xef00, 8)) = (unique, 0x100005c8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100005c8, 4) | exact |
| 230 | 0x7ec4ec | *((unique, 0x73e00, 8)) = (unique, 0x100005cc, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100005cc, 4) | exact |
| 231 | 0x7ec4ec | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x9f, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x9f, 4) | inferred |
| 232 | 0x7ec4ec | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xa1, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xa1, 4) | inferred |
| 233 | 0x7ec4ec | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x9f, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x9f, 4) | inferred |
| 234 | 0x7ec4ec | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xa1, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xa1, 4) | inferred |
| 235 | 0x7ec4ec | (unique, 0x10000260, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 236 | 0x7ec4ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 237 | 0x7ec4ec | (unique, 0x10000270, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 238 | 0x7ec4ec | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000270, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000270, 8), (const, 0xc, 8) | inferred |
| 239 | 0x7ec4f0 | *((unique, 0x100005b0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b0, 8), (const, 0x0, 4) | exact |
| 240 | 0x7ec4f0 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xa3, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xa3, 4) | inferred |
| 241 | 0x7ec4f0 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xa3, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xa3, 4) | inferred |
| 242 | 0x7ec4f0 | (unique, 0x100005a8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 243 | 0x7ec4f0 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x14, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (const, 0x14, 8) | inferred |
| 244 | 0x7ec4f0 | (unique, 0x100005b8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 245 | 0x7ec4f0 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x18, 8)) | (unique, 0x100005c0, 8) | (unique, 0x100005b8, 8), (const, 0x18, 8) | inferred |
| 246 | 0x7ec4f0 | *((unique, 0x100005c0, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100005c0, 8), (const, 0x3f800000, 4) | exact |
| 247 | 0x7ec4f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 248 | 0x7ec4f4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xa5, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xa5, 4) | inferred |
| 249 | 0x7ec4f4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xa5, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xa5, 4) | inferred |
| 250 | 0x7ec4f4 | (unique, 0x10000290, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 251 | 0x7ec4f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0x4, 8) | inferred |
| 252 | 0x7ec4f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 253 | 0x7ec4f8 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7ec4f8 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7ec4f8 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7ec4f8 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000630, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000630, 8), (const, 0x0, 8) | inferred |
| 257 | 0x7ec4f8 | (unique, 0x10000630, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 4)) | (unique, 0x10000630, 8) | (unique, 0x100004a0, 8), (const, 0x0, 4) | inferred |
| 258 | 0x7ec4fc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 259 | 0x7ec4fc | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xab, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xab, 4) | inferred |
| 260 | 0x7ec4fc | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xab, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xab, 4) | inferred |
| 261 | 0x7ec4fc | (unique, 0x100002a8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 262 | 0x7ec4fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a8, 8), (const, 0x10, 8) | inferred |
| 263 | 0x7ec500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 264 | 0x7ec500 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7ec500 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7ec500 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7ec500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000638, 8), (const, 0x1, 8) | inferred |
| 268 | 0x7ec500 | (unique, 0x10000638, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 4)) | (unique, 0x10000638, 8) | (unique, 0x100004a8, 8), (const, 0x0, 4) | inferred |
| 269 | 0x7ec504 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 270 | 0x7ec504 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xb1, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xb1, 4) | inferred |
| 271 | 0x7ec504 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xb1, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xb1, 4) | inferred |
| 272 | 0x7ec504 | (unique, 0x100002c8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 273 | 0x7ec504 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c8, 8), (const, 0x11, 8) | inferred |
| 274 | 0x7ec508 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 275 | 0x7ec508 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7ec508 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7ec508 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7ec508 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000640, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000640, 8), (const, 0x2, 8) | inferred |
| 279 | 0x7ec508 | (unique, 0x10000640, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 4)) | (unique, 0x10000640, 8) | (unique, 0x100004b8, 8), (const, 0x0, 4) | inferred |
| 280 | 0x7ec50c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 281 | 0x7ec50c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xb7, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xb7, 4) | inferred |
| 282 | 0x7ec50c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xb7, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xb7, 4) | inferred |
| 283 | 0x7ec50c | (unique, 0x100002e8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 284 | 0x7ec50c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e8, 8), (const, 0x12, 8) | inferred |
| 285 | 0x7ec510 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 286 | 0x7ec510 | (unique, 0x100002f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7ec510 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 288 | 0x7ec510 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 289 | 0x7ec510 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000648, 8), (const, 0x3, 8) | inferred |
| 290 | 0x7ec510 | (unique, 0x10000648, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x0, 4)) | (unique, 0x10000648, 8) | (unique, 0x100004c8, 8), (const, 0x0, 4) | inferred |
| 291 | 0x7ec514 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 292 | 0x7ec514 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xbd, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xbd, 4) | inferred |
| 293 | 0x7ec514 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xbd, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xbd, 4) | inferred |
| 294 | 0x7ec514 | (unique, 0x10000308, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 295 | 0x7ec514 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000308, 8), (const, 0x13, 8) | inferred |
| 296 | 0x7ec518 | return  |  | (const, 0x0, 8) | inferred |
| 297 | 0x7ec518 | (ram, 0xe20700, 4) = copy((ram, 0xe20700, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4) | inferred |
| 298 | 0x7ec518 | (ram, 0xe20708, 4) = copy((ram, 0xe20708, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec414\n0x7ec518"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ec414 | 0x7ec518 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec414\n0x7ec51b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ec414 | 0x7ec51b | 66 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TopRightrgba | CRGBA * |
| parameter | TopLeftrgba | CRGBA * |
| parameter | BottomRightrgba | CRGBA * |
| parameter | BottomLeftrgba | CRGBA * |
| parameter | Rectangle | CRect * |
| parameter | maVertices | RwIm2DVertex * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0x10000558, 8) |
| global_write | addr: (unique, 0x10000560, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000570, 8) |
| global_write | addr: (unique, 0x10000580, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000590, 8) |
| global_write | addr: (unique, 0x100005a0, 8) |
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
| `0x886df0` | — | — | INDIRECTION | No | Yes |
| `0x90cd58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CSprite::Set4Vertices2D | CSprite | DATA | Yes | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

