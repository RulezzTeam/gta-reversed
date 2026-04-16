# Function: `Set4Vertices2D`

> **Qualified Name:** `CSprite::Set4Vertices2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ec9ec` |
| **Signature** | `void Set4Vertices2D(RwIm2DVertex * maVertices, float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x7ec9ec` .. `0x7ecac3` |

## Function Metadata

**Comment:**

Sprite.cpp:1988
DWARF DIE: 129b930
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ec9ec
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void Set4Vertices2D(RwIm2DVertex * maVertices, float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CRGBA * | CRGBA
 * TYPE: uchar | uchar
 * TYPE: RwIm2DVertex * | RwIm2DVertex
 */

/* Sprite.cpp:1988
   DWARF DIE: 129b930
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite::Set4Vertices2D
               (RwIm2DVertex *maVertices,float x1,float y1,float x2,float y2,float x3,float y3,
               float x4,float y4,CRGBA *TopLeftrgba,CRGBA *TopRightrgba,CRGBA *BottomLeftrgba,
               CRGBA *BottomRightrgba)

{
  uchar uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = m_fRecipNearClipPlane;
                    /* Unresolved local var: RwIm2DVertex * pv@[DW_OP_reg0(x0)]
                       Unresolved local var: float fNearScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???] */
  fVar2 = m_f2DNearScreenZ;
  maVertices->x = x3;
  maVertices->y = y3;
  maVertices->s = 0.0;
  maVertices->t = 0.0;
  maVertices->z = fVar2;
  maVertices->rhw = fVar3;
  maVertices->r = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices->g = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices->b = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  uVar1 = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = x4;
  maVertices[1].y = y4;
  maVertices[1].z = fVar2;
  maVertices[1].rhw = fVar3;
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
  maVertices->a = uVar1;
  maVertices[1].r = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  uVar1 = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = x2;
  maVertices[2].y = y2;
  maVertices[2].z = fVar2;
  maVertices[2].rhw = fVar3;
  maVertices[2].s = 1.0;
  maVertices[2].t = 1.0;
  maVertices[1].a = uVar1;
  maVertices[2].r = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  uVar1 = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].x = x1;
  maVertices[3].y = y1;
  maVertices[3].z = fVar2;
  maVertices[3].rhw = fVar3;
  maVertices[3].s = 0.0;
  maVertices[3].t = 1.0;
  maVertices[2].a = uVar1;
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
| 0 | `0x7ec9ec` | **COPY** | `(unique, 0x10000588, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ec9ec` | **COPY** | `(unique, 0x1000058c, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |
| 2 | `0x7eca04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 3 | `0x7eca04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 4 | `0x7eca04` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7eca04` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7eca04` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7eca04` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7eca04` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7eca04` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7eca08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x7eca08` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7eca08` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7eca08` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7eca08` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7eca08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x7eca0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4)` | Store value to memory address |
| 17 | `0x7eca0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4)` | Store value to memory address |
| 18 | `0x7eca0c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7eca0c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7eca0c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7eca0c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7eca0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7eca0c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7eca10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 25 | `0x7eca10` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7eca10` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7eca10` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7eca10` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7eca10` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x7eca14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 31 | `0x7eca14` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7eca14` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7eca14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7eca18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x7eca18` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7eca18` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7eca18` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7eca18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000598, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7eca18` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7eca1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 41 | `0x7eca1c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7eca1c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7eca1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7eca20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x7eca20` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7eca20` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7eca20` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7eca20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7eca20` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x7eca24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 51 | `0x7eca24` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7eca24` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7eca24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7eca28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x7eca28` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7eca28` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7eca28` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7eca28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7eca28` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7eca30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 61 | `0x7eca30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 62 | `0x7eca30` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7eca30` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7eca30` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7eca30` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7eca30` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7eca30` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7eca30` | **PTRADD** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7eca30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7eca34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4)` | Store value to memory address |
| 71 | `0x7eca34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4)` | Store value to memory address |
| 72 | `0x7eca34` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7eca34` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7eca34` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7eca34` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7eca34` | **PTRADD** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7eca34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7eca34` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7eca34` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7eca38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 81 | `0x7eca38` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7eca38` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7eca38` | **PTRADD** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x7eca38` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7eca38` | **PTRADD** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7eca38` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7eca38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x7eca3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 89 | `0x7eca3c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7eca3c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7eca3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7eca40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8)` | Load value from memory address |
| 93 | `0x7eca40` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7eca40` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7eca40` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7eca40` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7eca40` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x7eca48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 99 | `0x7eca48` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7eca48` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7eca48` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7eca48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7eca4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x7eca4c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7eca4c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7eca4c` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7eca4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7eca4c` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x7eca50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 110 | `0x7eca50` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7eca50` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7eca50` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7eca50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f8, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7eca54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x7eca54` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7eca54` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7eca54` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7eca54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7eca54` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x7eca58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 121 | `0x7eca58` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7eca58` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7eca58` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7eca58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000118, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7eca5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x7eca5c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7eca5c` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7eca5c` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7eca5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7eca5c` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x7eca60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5040, 4)` | Store value to memory address |
| 132 | `0x7eca60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 133 | `0x7eca60` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7eca60` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7eca60` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7eca60` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7eca60` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7eca60` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7eca60` | **PTRADD** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7eca60` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000148, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7eca64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4)` | Store value to memory address |
| 142 | `0x7eca64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4)` | Store value to memory address |
| 143 | `0x7eca64` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7eca64` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7eca64` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7eca64` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7eca64` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7eca64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7eca64` | **PTRADD** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7eca64` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000168, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7eca68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000550, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 152 | `0x7eca68` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7eca68` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7eca68` | **PTRADD** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7eca68` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000548, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7eca68` | **PTRADD** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7eca68` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000558, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7eca68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 159 | `0x7eca6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 160 | `0x7eca6c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7eca6c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7eca6c` | **PTRADD** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7eca6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000188, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7eca70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004d8, 8)` | Load value from memory address |
| 165 | `0x7eca70` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7eca70` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7eca70` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7eca70` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7eca70` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x7eca78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 171 | `0x7eca78` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7eca78` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7eca78` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7eca78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7eca7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x7eca7c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7eca7c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7eca7c` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7eca7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7eca7c` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x7eca80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 182 | `0x7eca80` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7eca80` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7eca80` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x7eca80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c0, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7eca84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x7eca84` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7eca84` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7eca84` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7eca84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7eca84` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x7eca88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 193 | `0x7eca88` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7eca88` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7eca88` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7eca88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e0, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7eca8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 198 | `0x7eca8c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7eca8c` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7eca8c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7eca8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7eca8c` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x7eca90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (register, 0x5000, 4)` | Store value to memory address |
| 204 | `0x7eca90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 205 | `0x7eca90` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7eca90` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7eca90` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7eca90` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7eca90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x7eca90` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7eca90` | **PTRADD** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7eca90` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000210, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7eca94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4)` | Store value to memory address |
| 214 | `0x7eca94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4)` | Store value to memory address |
| 215 | `0x7eca94` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7eca94` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7eca94` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7eca94` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7eca94` | **PTRADD** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7eca94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7eca94` | **PTRADD** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7eca94` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000230, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7eca98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x7eca98` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7eca98` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7eca98` | **PTRADD** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x7eca98` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(unique, 0x10000568, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7eca98` | **PTRADD** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x7eca98` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x10000578, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7eca98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 231 | `0x7eca9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 232 | `0x7eca9c` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7eca9c` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7eca9c` | **PTRADD** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x7eca9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000250, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7ecaa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 237 | `0x7ecaa0` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7ecaa0` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7ecaa0` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7ecaa0` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7ecaa0` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x7ecaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 243 | `0x7ecaa4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ecaa4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7ecaa4` | **PTRADD** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7ecaa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000268, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7ecaa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x7ecaa8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7ecaa8` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7ecaa8` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7ecaa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7ecaa8` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000468, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x7ecaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 254 | `0x7ecaac` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7ecaac` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ecaac` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x7ecaac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000288, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7ecab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x7ecab0` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7ecab0` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7ecab0` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7ecab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000600, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7ecab0` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x7ecab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 265 | `0x7ecab4` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7ecab4` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7ecab4` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x7ecab4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7ecab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x7ecab8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7ecab8` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7ecab8` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x100003a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7ecab8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000608, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7ecab8` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x7ecabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 276 | `0x7ecabc` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7ecabc` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7ecabc` | **PTRADD** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x7ecabc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c8, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7ecac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 281 | `0x7ecac0` | **COPY** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 282 | `0x7ecac0` | **COPY** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| y4 | (register, 0x50e0, 4) | ? | — | 53 | 53 | 0 |
| x4 | (register, 0x50c0, 4) | ? | — | 51 | 51 | 0 |
| TopRightrgba | (register, 0x4010, 8) | ? | — | 383 | 394 | 11 |
| TopLeftrgba | (register, 0x4008, 8) | ? | — | 408 | 419 | 11 |
| BottomRightrgba | (register, 0x4020, 8) | ? | — | 358 | 369 | 11 |
| BottomLeftrgba | (register, 0x4018, 8) | ? | — | 337 | 345 | 8 |
| fVar3 | (unique, 0x1000058c, 4) | ? | — | 25 | 514 | 489 |
| fVar2 | (unique, 0x10000588, 4) | ? | — | 23 | 513 | 490 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 45 | 64 | 19 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 86 | 103 | 17 |
| uVar1 | (unique, 0x4a100, 1) | ? | — | 125 | 141 | 16 |
| maVertices | (register, 0x4000, 8) | ? | — | 332 | 510 | 178 |
| y1 | (register, 0x5020, 4) | ? | — | 130 | 130 | 0 |
| x1 | (register, 0x5000, 4) | ? | — | 128 | 128 | 0 |
| y2 | (register, 0x5060, 4) | ? | — | 91 | 91 | 0 |
| x2 | (register, 0x5040, 4) | ? | — | 89 | 89 | 0 |
| y3 | (register, 0x50a0, 4) | ? | — | 15 | 15 | 0 |
| x3 | (register, 0x5080, 4) | ? | — | 13 | 13 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y4 | float | 1 |
| x4 | float | 1 |
| TopRightrgba | CRGBA * | 1 |
| TopLeftrgba | CRGBA * | 1 |
| BottomRightrgba | CRGBA * | 1 |
| BottomLeftrgba | CRGBA * | 1 |
| maVertices | RwIm2DVertex * | 1 |
| y1 | float | 1 |
| x1 | float | 1 |
| y2 | float | 1 |
| x2 | float | 1 |
| y3 | float | 1 |
| x3 | float | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 80

## Decompiler AST

Nodes: 568 | Edges: 567

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ec9ec | — |
| stmt_0 | StmtNode | assignment | 0x7ec9ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000588, 4) (ram, 0xe20700, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ec9ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000058c, 4) (ram, 0xe20708, 4) | — | — |
| stmt_4 | StmtNode | store | 0x7eca04 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5080, 4) | — | — |
| stmt_6 | StmtNode | store | 0x7eca04 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eca04 | 4 |
| expr_9 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xd, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eca04 | 5 |
| expr_11 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xf, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eca04 | 6 |
| expr_13 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xd, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eca04 | 7 |
| expr_15 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eca04 | 8 |
| expr_17 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7eca04 | 9 |
| expr_19 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7eca08 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eca08 | 11 |
| expr_23 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x13, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eca08 | 12 |
| expr_25 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x13, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eca08 | 13 |
| expr_27 | ExprNode | (unique, 0x10000518, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eca08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000520, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | store | 0x7eca08 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x7eca0c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4) | — | — |
| stmt_34 | StmtNode | store | 0x7eca0c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eca0c | 18 |
| expr_37 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x17, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7eca0c | 19 |
| expr_39 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x19, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eca0c | 20 |
| expr_41 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x17, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7eca0c | 21 |
| expr_43 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x19, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eca0c | 22 |
| expr_45 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eca0c | 23 |
| expr_47 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7eca10 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000498, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eca10 | 25 |
| expr_51 | ExprNode | (unique, 0x10000028, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eca10 | 26 |
| expr_53 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7eca10 | 27 |
| expr_55 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eca10 | 28 |
| expr_57 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000590, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eca10 | 29 |
| expr_59 | ExprNode | (unique, 0x10000590, 8) (unique, 0x100003b8, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x7eca14 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7eca14 | 31 |
| expr_63 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eca14 | 32 |
| expr_65 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7eca14 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7eca18 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7eca18 | 35 |
| expr_71 | ExprNode | (unique, 0x10000038, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eca18 | 36 |
| expr_73 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eca18 | 37 |
| expr_75 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7eca18 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000598, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eca18 | 39 |
| expr_79 | ExprNode | (unique, 0x10000598, 8) (unique, 0x100003c0, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x7eca1c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7eca1c | 41 |
| expr_83 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x25, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7eca1c | 42 |
| expr_85 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x25, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7eca1c | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_88 | StmtNode | load | 0x7eca20 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7eca20 | 45 |
| expr_91 | ExprNode | (unique, 0x10000050, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7eca20 | 46 |
| expr_93 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7eca20 | 47 |
| expr_95 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7eca20 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a0, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7eca20 | 49 |
| expr_99 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x100003d0, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | store | 0x7eca24 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7eca24 | 51 |
| expr_103 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x2b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7eca24 | 52 |
| expr_105 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x2b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7eca24 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7eca28 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7eca28 | 55 |
| expr_111 | ExprNode | (unique, 0x10000068, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7eca28 | 56 |
| expr_113 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7eca28 | 57 |
| expr_115 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7eca28 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a8, 8), (const, 0x3, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7eca28 | 59 |
| expr_119 | ExprNode | (unique, 0x100005a8, 8) (unique, 0x100003e0, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | store | 0x7eca30 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x50c0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x7eca30 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7eca30 | 62 |
| expr_125 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x33, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7eca30 | 63 |
| expr_127 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x35, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7eca30 | 64 |
| expr_129 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x33, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7eca30 | 65 |
| expr_131 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x35, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7eca30 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7eca30 | 67 |
| expr_135 | ExprNode | (unique, 0x10000080, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7eca30 | 68 |
| expr_137 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7eca30 | 69 |
| expr_139 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7eca34 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4) | — | — |
| stmt_142 | StmtNode | store | 0x7eca34 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7eca34 | 72 |
| expr_145 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x39, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7eca34 | 73 |
| expr_147 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x3b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7eca34 | 74 |
| expr_149 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x39, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7eca34 | 75 |
| expr_151 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x3b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7eca34 | 76 |
| expr_153 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7eca34 | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7eca34 | 78 |
| expr_157 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7eca34 | 79 |
| expr_159 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000a8, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | store | 0x7eca38 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0x3f800000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7eca38 | 81 |
| expr_163 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x3d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7eca38 | 82 |
| expr_165 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x3d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7eca38 | 83 |
| expr_167 | ExprNode | (unique, 0x10000528, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7eca38 | 84 |
| expr_169 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x14, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7eca38 | 85 |
| expr_171 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7eca38 | 86 |
| expr_173 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000538, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | store | 0x7eca38 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | store | 0x7eca3c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7eca3c | 89 |
| expr_179 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x40, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7eca3c | 90 |
| expr_181 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x40, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7eca3c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7eca40 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004b8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7eca40 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7eca40 | 94 |
| expr_189 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7eca40 | 95 |
| expr_191 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7eca40 | 96 |
| expr_193 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x100005b0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7eca40 | 97 |
| expr_195 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x100003f0, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | store | 0x7eca48 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7eca48 | 99 |
| expr_199 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x48, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7eca48 | 100 |
| expr_201 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x48, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7eca48 | 101 |
| expr_203 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7eca48 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | load | 0x7eca4c | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7eca4c | 104 |
| expr_209 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7eca4c | 105 |
| expr_211 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7eca4c | 106 |
| expr_213 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7eca4c | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b8, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7eca4c | 108 |
| expr_217 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x100003f8, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | store | 0x7eca50 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7eca50 | 110 |
| expr_221 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x4e, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7eca50 | 111 |
| expr_223 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x4e, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7eca50 | 112 |
| expr_225 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7eca50 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f8, 8), (const, 0x11, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7eca54 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7eca54 | 115 |
| expr_231 | ExprNode | (unique, 0x10000108, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7eca54 | 116 |
| expr_233 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7eca54 | 117 |
| expr_235 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7eca54 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005c0, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7eca54 | 119 |
| expr_239 | ExprNode | (unique, 0x100005c0, 8) (unique, 0x10000408, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x7eca58 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7eca58 | 121 |
| expr_243 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x54, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7eca58 | 122 |
| expr_245 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x54, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7eca58 | 123 |
| expr_247 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7eca58 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000118, 8), (const, 0x12, 8) | — | — |
| stmt_250 | StmtNode | load | 0x7eca5c | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7eca5c | 126 |
| expr_253 | ExprNode | (unique, 0x10000128, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7eca5c | 127 |
| expr_255 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7eca5c | 128 |
| expr_257 | ExprNode | (unique, 0x10000418, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7eca5c | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005c8, 8), (const, 0x3, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7eca5c | 130 |
| expr_261 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000418, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | store | 0x7eca60 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5040, 4) | — | — |
| stmt_264 | StmtNode | store | 0x7eca60 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7eca60 | 133 |
| expr_267 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x59, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7eca60 | 134 |
| expr_269 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x5b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7eca60 | 135 |
| expr_271 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x59, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7eca60 | 136 |
| expr_273 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x5b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7eca60 | 137 |
| expr_275 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7eca60 | 138 |
| expr_277 | ExprNode | (unique, 0x10000140, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7eca60 | 139 |
| expr_279 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7eca60 | 140 |
| expr_281 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000148, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | store | 0x7eca64 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7eca64 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7eca64 | 143 |
| expr_287 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x5f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7eca64 | 144 |
| expr_289 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x61, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7eca64 | 145 |
| expr_291 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x5f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7eca64 | 146 |
| expr_293 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x61, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7eca64 | 147 |
| expr_295 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7eca64 | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7eca64 | 149 |
| expr_299 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7eca64 | 150 |
| expr_301 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000168, 8), (const, 0xc, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7eca68 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000550, 8), (const, 0x3f800000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7eca68 | 152 |
| expr_305 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x64, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7eca68 | 153 |
| expr_307 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x64, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7eca68 | 154 |
| expr_309 | ExprNode | (unique, 0x10000548, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7eca68 | 155 |
| expr_311 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000548, 8), (const, 0x14, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7eca68 | 156 |
| expr_313 | ExprNode | (unique, 0x10000558, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7eca68 | 157 |
| expr_315 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000558, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | store | 0x7eca68 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x3f800000, 4) | — | — |
| stmt_318 | StmtNode | store | 0x7eca6c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7eca6c | 160 |
| expr_321 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x67, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7eca6c | 161 |
| expr_323 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x67, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7eca6c | 162 |
| expr_325 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7eca6c | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000188, 8), (const, 0x13, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7eca70 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004d8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7eca70 | 165 |
| expr_331 | ExprNode | (unique, 0x10000198, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7eca70 | 166 |
| expr_333 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7eca70 | 167 |
| expr_335 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7eca70 | 168 |
| expr_337 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100005d0, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7eca70 | 169 |
| expr_339 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x10000428, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | store | 0x7eca78 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7eca78 | 171 |
| expr_343 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x6f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7eca78 | 172 |
| expr_345 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x6f, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7eca78 | 173 |
| expr_347 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7eca78 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a0, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7eca7c | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7eca7c | 176 |
| expr_353 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7eca7c | 177 |
| expr_355 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7eca7c | 178 |
| expr_357 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7eca7c | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005d8, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7eca7c | 180 |
| expr_361 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000430, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | store | 0x7eca80 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7eca80 | 182 |
| expr_365 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x75, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7eca80 | 183 |
| expr_367 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x75, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7eca80 | 184 |
| expr_369 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7eca80 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c0, 8), (const, 0x11, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7eca84 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7eca84 | 187 |
| expr_375 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7eca84 | 188 |
| expr_377 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7eca84 | 189 |
| expr_379 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7eca84 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e0, 8), (const, 0x2, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7eca84 | 191 |
| expr_383 | ExprNode | (unique, 0x100005e0, 8) (unique, 0x10000440, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | store | 0x7eca88 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7eca88 | 193 |
| expr_387 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x7b, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7eca88 | 194 |
| expr_389 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x7b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7eca88 | 195 |
| expr_391 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7eca88 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e0, 8), (const, 0x12, 8) | — | — |
| stmt_394 | StmtNode | load | 0x7eca8c | 197 |
| expr_395 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7eca8c | 198 |
| expr_397 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7eca8c | 199 |
| expr_399 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7eca8c | 200 |
| expr_401 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7eca8c | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005e8, 8), (const, 0x3, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7eca8c | 202 |
| expr_405 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x10000450, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | store | 0x7eca90 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | store | 0x7eca90 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7eca90 | 205 |
| expr_411 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x80, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7eca90 | 206 |
| expr_413 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x82, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7eca90 | 207 |
| expr_415 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x80, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7eca90 | 208 |
| expr_417 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x82, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7eca90 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7eca90 | 210 |
| expr_421 | ExprNode | (unique, 0x10000208, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7eca90 | 211 |
| expr_423 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7eca90 | 212 |
| expr_425 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000210, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | store | 0x7eca94 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4) | — | — |
| stmt_428 | StmtNode | store | 0x7eca94 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7eca94 | 215 |
| expr_431 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x86, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7eca94 | 216 |
| expr_433 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x88, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7eca94 | 217 |
| expr_435 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x86, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7eca94 | 218 |
| expr_437 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x88, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7eca94 | 219 |
| expr_439 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7eca94 | 220 |
| expr_441 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7eca94 | 221 |
| expr_443 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7eca94 | 222 |
| expr_445 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000230, 8), (const, 0xc, 8) | — | — |
| stmt_446 | StmtNode | store | 0x7eca98 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7eca98 | 224 |
| expr_449 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x8a, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7eca98 | 225 |
| expr_451 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x8a, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7eca98 | 226 |
| expr_453 | ExprNode | (unique, 0x10000568, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7eca98 | 227 |
| expr_455 | ExprNode | (unique, 0x10000570, 8) (unique, 0x10000568, 8), (const, 0x14, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7eca98 | 228 |
| expr_457 | ExprNode | (unique, 0x10000578, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7eca98 | 229 |
| expr_459 | ExprNode | (unique, 0x10000580, 8) (unique, 0x10000578, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | store | 0x7eca98 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x3f800000, 4) | — | — |
| stmt_462 | StmtNode | store | 0x7eca9c | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7eca9c | 232 |
| expr_465 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x8d, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7eca9c | 233 |
| expr_467 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x8d, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7eca9c | 234 |
| expr_469 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7eca9c | 235 |
| expr_471 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000250, 8), (const, 0x13, 8) | — | — |
| stmt_472 | StmtNode | load | 0x7ecaa0 | 236 |
| expr_473 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004f8, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ecaa0 | 237 |
| expr_475 | ExprNode | (unique, 0x10000260, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ecaa0 | 238 |
| expr_477 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ecaa0 | 239 |
| expr_479 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ecaa0 | 240 |
| expr_481 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100005f0, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ecaa0 | 241 |
| expr_483 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000460, 8), (const, 0x0, 4) | — | — |
| stmt_484 | StmtNode | store | 0x7ecaa4 | 242 |
| expr_485 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ecaa4 | 243 |
| expr_487 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0x93, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ecaa4 | 244 |
| expr_489 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0x93, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ecaa4 | 245 |
| expr_491 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x7ecaa4 | 246 |
| expr_493 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000268, 8), (const, 0x10, 8) | — | — |
| stmt_494 | StmtNode | load | 0x7ecaa8 | 247 |
| expr_495 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_496 | StmtNode | assignment | 0x7ecaa8 | 248 |
| expr_497 | ExprNode | (unique, 0x10000278, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ec9ec | (unique, 0x10000588, 4) = copy((ram, 0xe20700, 4)) | (unique, 0x10000588, 4) | (ram, 0xe20700, 4) | inferred |
| 1 | 0x7ec9ec | (unique, 0x1000058c, 4) = copy((ram, 0xe20708, 4)) | (unique, 0x1000058c, 4) | (ram, 0xe20708, 4) | inferred |
| 2 | 0x7eca04 | *((unique, 0x10000000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5080, 4) | exact |
| 3 | 0x7eca04 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 4 | 0x7eca04 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xd, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xd, 4) | inferred |
| 5 | 0x7eca04 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xf, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xf, 4) | inferred |
| 6 | 0x7eca04 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xd, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xd, 4) | inferred |
| 7 | 0x7eca04 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xf, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xf, 4) | inferred |
| 8 | 0x7eca04 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7eca04 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x7eca08 | *((unique, 0x10000518, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (const, 0x0, 4) | exact |
| 11 | 0x7eca08 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x13, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x13, 4) | inferred |
| 12 | 0x7eca08 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x13, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x13, 4) | inferred |
| 13 | 0x7eca08 | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x7eca08 | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x7eca08 | *((unique, 0x10000520, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x0, 4) | exact |
| 16 | 0x7eca0c | *((unique, 0xef00, 8)) = (unique, 0x10000588, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4) | exact |
| 17 | 0x7eca0c | *((unique, 0x73e00, 8)) = (unique, 0x1000058c, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4) | exact |
| 18 | 0x7eca0c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x17, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x17, 4) | inferred |
| 19 | 0x7eca0c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x19, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x19, 4) | inferred |
| 20 | 0x7eca0c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x17, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x17, 4) | inferred |
| 21 | 0x7eca0c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x19, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x19, 4) | inferred |
| 22 | 0x7eca0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7eca0c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x7eca10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 25 | 0x7eca10 | (unique, 0x10000028, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7eca10 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7eca10 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7eca10 | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7eca10 | (unique, 0x10000590, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 4)) | (unique, 0x10000590, 8) | (unique, 0x100003b8, 8), (const, 0x0, 4) | inferred |
| 30 | 0x7eca14 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 31 | 0x7eca14 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x1f, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x1f, 4) | inferred |
| 32 | 0x7eca14 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x1f, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x1f, 4) | inferred |
| 33 | 0x7eca14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x7eca18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x7eca18 | (unique, 0x10000038, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7eca18 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7eca18 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7eca18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000598, 8), (const, 0x1, 8) | inferred |
| 39 | 0x7eca18 | (unique, 0x10000598, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 4)) | (unique, 0x10000598, 8) | (unique, 0x100003c0, 8), (const, 0x0, 4) | inferred |
| 40 | 0x7eca1c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 41 | 0x7eca1c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x25, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x25, 4) | inferred |
| 42 | 0x7eca1c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x25, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x25, 4) | inferred |
| 43 | 0x7eca1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 44 | 0x7eca20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x7eca20 | (unique, 0x10000050, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7eca20 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7eca20 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7eca20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a0, 8), (const, 0x2, 8) | inferred |
| 49 | 0x7eca20 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 4)) | (unique, 0x100005a0, 8) | (unique, 0x100003d0, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7eca24 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 51 | 0x7eca24 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x2b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x2b, 4) | inferred |
| 52 | 0x7eca24 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x2b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x2b, 4) | inferred |
| 53 | 0x7eca24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 54 | 0x7eca28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x7eca28 | (unique, 0x10000068, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7eca28 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7eca28 | (unique, 0x100003e0, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7eca28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a8, 8), (const, 0x3, 8) | inferred |
| 59 | 0x7eca28 | (unique, 0x100005a8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 4)) | (unique, 0x100005a8, 8) | (unique, 0x100003e0, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7eca30 | *((unique, 0x10000080, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (register, 0x50c0, 4) | exact |
| 61 | 0x7eca30 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 62 | 0x7eca30 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x33, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x33, 4) | inferred |
| 63 | 0x7eca30 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x35, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x35, 4) | inferred |
| 64 | 0x7eca30 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x33, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x33, 4) | inferred |
| 65 | 0x7eca30 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x35, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x35, 4) | inferred |
| 66 | 0x7eca30 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x7eca30 | (unique, 0x10000080, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7eca30 | (unique, 0x10000088, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x7eca30 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 70 | 0x7eca34 | *((unique, 0xef00, 8)) = (unique, 0x10000588, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4) | exact |
| 71 | 0x7eca34 | *((unique, 0x73e00, 8)) = (unique, 0x1000058c, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4) | exact |
| 72 | 0x7eca34 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x39, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x39, 4) | inferred |
| 73 | 0x7eca34 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x3b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x3b, 4) | inferred |
| 74 | 0x7eca34 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x39, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x39, 4) | inferred |
| 75 | 0x7eca34 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x3b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x3b, 4) | inferred |
| 76 | 0x7eca34 | (unique, 0x10000098, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 77 | 0x7eca34 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 78 | 0x7eca34 | (unique, 0x100000a8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 79 | 0x7eca34 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000a8, 8), (const, 0xc, 8) | inferred |
| 80 | 0x7eca38 | *((unique, 0x10000530, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000530, 8), (const, 0x3f800000, 4) | exact |
| 81 | 0x7eca38 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x3d, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x3d, 4) | inferred |
| 82 | 0x7eca38 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x3d, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x3d, 4) | inferred |
| 83 | 0x7eca38 | (unique, 0x10000528, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000528, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 84 | 0x7eca38 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x14, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x14, 8) | inferred |
| 85 | 0x7eca38 | (unique, 0x10000538, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 86 | 0x7eca38 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x18, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x18, 8) | inferred |
| 87 | 0x7eca38 | *((unique, 0x10000540, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000540, 8), (const, 0x0, 4) | exact |
| 88 | 0x7eca3c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 89 | 0x7eca3c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x40, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x40, 4) | inferred |
| 90 | 0x7eca3c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x40, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x40, 4) | inferred |
| 91 | 0x7eca3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 92 | 0x7eca40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004b8, 8) | exact |
| 93 | 0x7eca40 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7eca40 | (unique, 0x10000310, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7eca40 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7eca40 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100005b0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100005b0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7eca40 | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 4)) | (unique, 0x100005b0, 8) | (unique, 0x100003f0, 8), (const, 0x0, 4) | inferred |
| 98 | 0x7eca48 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 99 | 0x7eca48 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x48, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x48, 4) | inferred |
| 100 | 0x7eca48 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x48, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x48, 4) | inferred |
| 101 | 0x7eca48 | (unique, 0x100000d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 102 | 0x7eca48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8), (const, 0x10, 8) | inferred |
| 103 | 0x7eca4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x7eca4c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7eca4c | (unique, 0x10000318, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7eca4c | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7eca4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b8, 8), (const, 0x1, 8) | inferred |
| 108 | 0x7eca4c | (unique, 0x100005b8, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 4)) | (unique, 0x100005b8, 8) | (unique, 0x100003f8, 8), (const, 0x0, 4) | inferred |
| 109 | 0x7eca50 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 110 | 0x7eca50 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x4e, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x4e, 4) | inferred |
| 111 | 0x7eca50 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x4e, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x4e, 4) | inferred |
| 112 | 0x7eca50 | (unique, 0x100000f8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 113 | 0x7eca50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f8, 8), (const, 0x11, 8) | inferred |
| 114 | 0x7eca54 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x7eca54 | (unique, 0x10000108, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7eca54 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7eca54 | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7eca54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c0, 8), (const, 0x2, 8) | inferred |
| 119 | 0x7eca54 | (unique, 0x100005c0, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 4)) | (unique, 0x100005c0, 8) | (unique, 0x10000408, 8), (const, 0x0, 4) | inferred |
| 120 | 0x7eca58 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 121 | 0x7eca58 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x54, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x54, 4) | inferred |
| 122 | 0x7eca58 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x54, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x54, 4) | inferred |
| 123 | 0x7eca58 | (unique, 0x10000118, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 124 | 0x7eca58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000118, 8), (const, 0x12, 8) | inferred |
| 125 | 0x7eca5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x7eca5c | (unique, 0x10000128, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7eca5c | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7eca5c | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7eca5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c8, 8), (const, 0x3, 8) | inferred |
| 130 | 0x7eca5c | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 4)) | (unique, 0x100005c8, 8) | (unique, 0x10000418, 8), (const, 0x0, 4) | inferred |
| 131 | 0x7eca60 | *((unique, 0x10000140, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x5040, 4) | exact |
| 132 | 0x7eca60 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 133 | 0x7eca60 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x59, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x59, 4) | inferred |
| 134 | 0x7eca60 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x5b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x5b, 4) | inferred |
| 135 | 0x7eca60 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x59, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x59, 4) | inferred |
| 136 | 0x7eca60 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x5b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x5b, 4) | inferred |
| 137 | 0x7eca60 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 138 | 0x7eca60 | (unique, 0x10000140, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7eca60 | (unique, 0x10000148, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 140 | 0x7eca60 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000148, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7eca64 | *((unique, 0xef00, 8)) = (unique, 0x10000588, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4) | exact |
| 142 | 0x7eca64 | *((unique, 0x73e00, 8)) = (unique, 0x1000058c, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4) | exact |
| 143 | 0x7eca64 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x5f, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x5f, 4) | inferred |
| 144 | 0x7eca64 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x61, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x61, 4) | inferred |
| 145 | 0x7eca64 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x5f, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x5f, 4) | inferred |
| 146 | 0x7eca64 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x61, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x61, 4) | inferred |
| 147 | 0x7eca64 | (unique, 0x10000158, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 148 | 0x7eca64 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 149 | 0x7eca64 | (unique, 0x10000168, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 150 | 0x7eca64 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000168, 8), (const, 0xc, 8) | inferred |
| 151 | 0x7eca68 | *((unique, 0x10000550, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000550, 8), (const, 0x3f800000, 4) | exact |
| 152 | 0x7eca68 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x64, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x64, 4) | inferred |
| 153 | 0x7eca68 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x64, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x64, 4) | inferred |
| 154 | 0x7eca68 | (unique, 0x10000548, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000548, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 155 | 0x7eca68 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x14, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000548, 8), (const, 0x14, 8) | inferred |
| 156 | 0x7eca68 | (unique, 0x10000558, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 157 | 0x7eca68 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x18, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000558, 8), (const, 0x18, 8) | inferred |
| 158 | 0x7eca68 | *((unique, 0x10000560, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000560, 8), (const, 0x3f800000, 4) | exact |
| 159 | 0x7eca6c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 160 | 0x7eca6c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x67, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x67, 4) | inferred |
| 161 | 0x7eca6c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x67, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x67, 4) | inferred |
| 162 | 0x7eca6c | (unique, 0x10000188, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1c, 8) | inferred |
| 163 | 0x7eca6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000188, 8), (const, 0x13, 8) | inferred |
| 164 | 0x7eca70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004d8, 8) | exact |
| 165 | 0x7eca70 | (unique, 0x10000198, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7eca70 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7eca70 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7eca70 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100005d0, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7eca70 | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 4)) | (unique, 0x100005d0, 8) | (unique, 0x10000428, 8), (const, 0x0, 4) | inferred |
| 170 | 0x7eca78 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 171 | 0x7eca78 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x6f, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x6f, 4) | inferred |
| 172 | 0x7eca78 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x6f, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x6f, 4) | inferred |
| 173 | 0x7eca78 | (unique, 0x100001a0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 174 | 0x7eca78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a0, 8), (const, 0x10, 8) | inferred |
| 175 | 0x7eca7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x7eca7c | (unique, 0x100001b0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7eca7c | (unique, 0x10000350, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7eca7c | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7eca7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005d8, 8), (const, 0x1, 8) | inferred |
| 180 | 0x7eca7c | (unique, 0x100005d8, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 4)) | (unique, 0x100005d8, 8) | (unique, 0x10000430, 8), (const, 0x0, 4) | inferred |
| 181 | 0x7eca80 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 182 | 0x7eca80 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x75, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x75, 4) | inferred |
| 183 | 0x7eca80 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x75, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x75, 4) | inferred |
| 184 | 0x7eca80 | (unique, 0x100001c0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 185 | 0x7eca80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c0, 8), (const, 0x11, 8) | inferred |
| 186 | 0x7eca84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x7eca84 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7eca84 | (unique, 0x10000360, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7eca84 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7eca84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e0, 8), (const, 0x2, 8) | inferred |
| 191 | 0x7eca84 | (unique, 0x100005e0, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 4)) | (unique, 0x100005e0, 8) | (unique, 0x10000440, 8), (const, 0x0, 4) | inferred |
| 192 | 0x7eca88 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 193 | 0x7eca88 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x7b, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x7b, 4) | inferred |
| 194 | 0x7eca88 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x7b, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x7b, 4) | inferred |
| 195 | 0x7eca88 | (unique, 0x100001e0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 196 | 0x7eca88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e0, 8), (const, 0x12, 8) | inferred |
| 197 | 0x7eca8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 198 | 0x7eca8c | (unique, 0x100001f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7eca8c | (unique, 0x10000370, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7eca8c | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 201 | 0x7eca8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e8, 8), (const, 0x3, 8) | inferred |
| 202 | 0x7eca8c | (unique, 0x100005e8, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 4)) | (unique, 0x100005e8, 8) | (unique, 0x10000450, 8), (const, 0x0, 4) | inferred |
| 203 | 0x7eca90 | *((unique, 0x10000208, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (register, 0x5000, 4) | exact |
| 204 | 0x7eca90 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 205 | 0x7eca90 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x80, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x80, 4) | inferred |
| 206 | 0x7eca90 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x82, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x82, 4) | inferred |
| 207 | 0x7eca90 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x80, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x80, 4) | inferred |
| 208 | 0x7eca90 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x82, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x82, 4) | inferred |
| 209 | 0x7eca90 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 210 | 0x7eca90 | (unique, 0x10000208, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7eca90 | (unique, 0x10000210, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 212 | 0x7eca90 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000210, 8), (const, 0x4, 8) | inferred |
| 213 | 0x7eca94 | *((unique, 0xef00, 8)) = (unique, 0x10000588, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000588, 4) | exact |
| 214 | 0x7eca94 | *((unique, 0x73e00, 8)) = (unique, 0x1000058c, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000058c, 4) | exact |
| 215 | 0x7eca94 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x86, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x86, 4) | inferred |
| 216 | 0x7eca94 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x88, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x88, 4) | inferred |
| 217 | 0x7eca94 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x86, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x86, 4) | inferred |
| 218 | 0x7eca94 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x88, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x88, 4) | inferred |
| 219 | 0x7eca94 | (unique, 0x10000220, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 220 | 0x7eca94 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 221 | 0x7eca94 | (unique, 0x10000230, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 222 | 0x7eca94 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000230, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000230, 8), (const, 0xc, 8) | inferred |
| 223 | 0x7eca98 | *((unique, 0x10000570, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000570, 8), (const, 0x0, 4) | exact |
| 224 | 0x7eca98 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x8a, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x8a, 4) | inferred |
| 225 | 0x7eca98 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x8a, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x8a, 4) | inferred |
| 226 | 0x7eca98 | (unique, 0x10000568, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000568, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 227 | 0x7eca98 | (unique, 0x10000570, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x14, 8)) | (unique, 0x10000570, 8) | (unique, 0x10000568, 8), (const, 0x14, 8) | inferred |
| 228 | 0x7eca98 | (unique, 0x10000578, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 229 | 0x7eca98 | (unique, 0x10000580, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x18, 8)) | (unique, 0x10000580, 8) | (unique, 0x10000578, 8), (const, 0x18, 8) | inferred |
| 230 | 0x7eca98 | *((unique, 0x10000580, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000580, 8), (const, 0x3f800000, 4) | exact |
| 231 | 0x7eca9c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 232 | 0x7eca9c | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x8d, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x8d, 4) | inferred |
| 233 | 0x7eca9c | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x8d, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x8d, 4) | inferred |
| 234 | 0x7eca9c | (unique, 0x10000250, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1c, 8) | inferred |
| 235 | 0x7eca9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000250, 8), (const, 0x13, 8) | inferred |
| 236 | 0x7ecaa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 237 | 0x7ecaa0 | (unique, 0x10000260, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7ecaa0 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7ecaa0 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7ecaa0 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100005f0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100005f0, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7ecaa0 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 4)) | (unique, 0x100005f0, 8) | (unique, 0x10000460, 8), (const, 0x0, 4) | inferred |
| 242 | 0x7ecaa4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 243 | 0x7ecaa4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x93, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x93, 4) | inferred |
| 244 | 0x7ecaa4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x93, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x93, 4) | inferred |
| 245 | 0x7ecaa4 | (unique, 0x10000268, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 246 | 0x7ecaa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000268, 8), (const, 0x10, 8) | inferred |
| 247 | 0x7ecaa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x7ecaa8 | (unique, 0x10000278, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7ecaa8 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7ecaa8 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 251 | 0x7ecaa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f8, 8), (const, 0x1, 8) | inferred |
| 252 | 0x7ecaa8 | (unique, 0x100005f8, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x0, 4)) | (unique, 0x100005f8, 8) | (unique, 0x10000468, 8), (const, 0x0, 4) | inferred |
| 253 | 0x7ecaac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 254 | 0x7ecaac | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x99, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x99, 4) | inferred |
| 255 | 0x7ecaac | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x99, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x99, 4) | inferred |
| 256 | 0x7ecaac | (unique, 0x10000288, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 257 | 0x7ecaac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000288, 8), (const, 0x11, 8) | inferred |
| 258 | 0x7ecab0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x7ecab0 | (unique, 0x10000298, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 260 | 0x7ecab0 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7ecab0 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7ecab0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000600, 8), (const, 0x2, 8) | inferred |
| 263 | 0x7ecab0 | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 4)) | (unique, 0x10000600, 8) | (unique, 0x10000478, 8), (const, 0x0, 4) | inferred |
| 264 | 0x7ecab4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 265 | 0x7ecab4 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0x9f, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0x9f, 4) | inferred |
| 266 | 0x7ecab4 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0x9f, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0x9f, 4) | inferred |
| 267 | 0x7ecab4 | (unique, 0x100002a8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 268 | 0x7ecab4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a8, 8), (const, 0x12, 8) | inferred |
| 269 | 0x7ecab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x7ecab8 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7ecab8 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7ecab8 | (unique, 0x10000488, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x100003a8, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7ecab8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000608, 8), (const, 0x3, 8) | inferred |
| 274 | 0x7ecab8 | (unique, 0x10000608, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x0, 4)) | (unique, 0x10000608, 8) | (unique, 0x10000488, 8), (const, 0x0, 4) | inferred |
| 275 | 0x7ecabc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 276 | 0x7ecabc | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xa5, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xa5, 4) | inferred |
| 277 | 0x7ecabc | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xa5, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xa5, 4) | inferred |
| 278 | 0x7ecabc | (unique, 0x100002c8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1c, 8) | inferred |
| 279 | 0x7ecabc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c8, 8), (const, 0x13, 8) | inferred |
| 280 | 0x7ecac0 | return  |  | (const, 0x0, 8) | inferred |
| 281 | 0x7ecac0 | (ram, 0xe20700, 4) = copy((ram, 0xe20700, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4) | inferred |
| 282 | 0x7ecac0 | (ram, 0xe20708, 4) = copy((ram, 0xe20708, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec9ec\n0x7ecac0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ec9ec | 0x7ecac0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec9ec\n0x7ecac3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ec9ec | 0x7ecac3 | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y4 | float |
| parameter | x4 | float |
| parameter | TopRightrgba | CRGBA * |
| parameter | TopLeftrgba | CRGBA * |
| parameter | BottomRightrgba | CRGBA * |
| parameter | BottomLeftrgba | CRGBA * |
| parameter | maVertices | RwIm2DVertex * |
| parameter | y1 | float |
| parameter | x1 | float |
| parameter | y2 | float |
| parameter | x2 | float |
| parameter | y3 | float |
| parameter | x3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000518, 8) |
| global_write | addr: (unique, 0x10000520, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000530, 8) |
| global_write | addr: (unique, 0x10000540, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000550, 8) |
| global_write | addr: (unique, 0x10000560, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000208, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886e08` | — | — | INDIRECTION | No | Yes |
| `0x90cdc8` | — | — | DATA | No | Yes |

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

