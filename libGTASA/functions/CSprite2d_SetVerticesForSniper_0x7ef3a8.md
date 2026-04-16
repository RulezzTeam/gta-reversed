# Function: `SetVerticesForSniper`

> **Qualified Name:** `CSprite2d::SetVerticesForSniper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef3a8` |
| **Signature** | `void SetVerticesForSniper(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7ef3a8` .. `0x7ef4cf` |

## Function Metadata

**Comment:**

sprite2d.cpp:1018
DWARF DIE: 12a1cc3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ef3a8
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetVerticesForSniper(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 */

/* sprite2d.cpp:1018
   DWARF DIE: 12a1cc3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::SetVerticesForSniper
               (CRect *Rectangle,CRGBA *TopLeftrgba,CRGBA *TopRightrgba,CRGBA *BottomLeftrgba,
               CRGBA *BottomRightrgba)

{
                    /* Unresolved local var: float fRecipCameraZ@[???]
                       Unresolved local var: float fScreenZ@[???] */
  maVertices[0].z = NearScreenZ + 1e-06;
  maVertices[0].s = 0.0;
  maVertices[0].t = 0.0;
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].x = Rectangle->left;
  maVertices[0].y = Rectangle->bottom;
  maVertices[0].r = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = Rectangle->right;
  maVertices[1].z = maVertices[0].z;
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
  maVertices[1].y = Rectangle->bottom;
  maVertices[1].r = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = Rectangle->left;
  maVertices[2].z = maVertices[0].z;
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].s = 0.0;
  maVertices[2].t = 1.0;
  maVertices[2].y = Rectangle->top;
  maVertices[2].r = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].x = Rectangle->right;
  maVertices[3].z = maVertices[0].z;
  maVertices[3].rhw = RecipNearClip;
  maVertices[3].s = 1.0;
  maVertices[3].t = 1.0;
  maVertices[3].y = Rectangle->top;
  maVertices[3].r = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[3].g = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[3].b = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[3].a = (TopRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef3c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x7ef3c8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ef3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7ef3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ef3d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe20868, 4), (const, 0x358637bd, 4)` | Floating-point addition |
| 5 | `0x7ef3dc` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 6 | `0x7ef3dc` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ef3dc` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7ef3e0` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 9 | `0x7ef3e4` | **COPY** | `(ram, 0xe2078c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x7ef3e8` | **COPY** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 11 | `0x7ef3e8` | **COPY** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 12 | `0x7ef3ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 13 | `0x7ef3ec` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ef3ec` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ef3ec` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ef3ec` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ef3ec` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ef3f4` | **COPY** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 19 | `0x7ef3f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x7ef3f8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ef3f8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ef3f8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ef3f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000368, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ef3f8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ef3fc` | **COPY** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 26 | `0x7ef400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x7ef400` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ef400` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ef400` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ef400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000370, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ef400` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ef404` | **COPY** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 33 | `0x7ef408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x7ef408` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ef408` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ef408` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ef408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000378, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ef408` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x7ef40c` | **COPY** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 40 | `0x7ef410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x7ef410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ef414` | **COPY** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x7ef418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7ef418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ef41c` | **COPY** | `(ram, 0xe207a8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 46 | `0x7ef420` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 47 | `0x7ef424` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 48 | `0x7ef424` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 49 | `0x7ef424` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7ef428` | **COPY** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 51 | `0x7ef42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 52 | `0x7ef42c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ef42c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ef42c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ef42c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ef42c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ef434` | **COPY** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 58 | `0x7ef438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x7ef438` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ef438` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ef438` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ef438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000388, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ef438` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ef43c` | **COPY** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 65 | `0x7ef440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x7ef440` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ef440` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ef440` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ef440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000390, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7ef440` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ef444` | **COPY** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 72 | `0x7ef448` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x7ef448` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ef448` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ef448` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ef448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000398, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ef448` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ef44c` | **COPY** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 79 | `0x7ef450` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 80 | `0x7ef450` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ef454` | **COPY** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 82 | `0x7ef458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x7ef458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ef45c` | **COPY** | `(ram, 0xe207c4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 85 | `0x7ef460` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 86 | `0x7ef464` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 87 | `0x7ef464` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x7ef464` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 89 | `0x7ef468` | **COPY** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 90 | `0x7ef46c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 91 | `0x7ef46c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ef46c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ef46c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ef46c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ef46c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ef474` | **COPY** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 97 | `0x7ef478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x7ef478` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ef478` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ef478` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ef478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ef478` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ef47c` | **COPY** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 104 | `0x7ef480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x7ef480` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ef480` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ef480` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ef480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ef480` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ef484` | **COPY** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 111 | `0x7ef488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x7ef488` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ef488` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ef488` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ef488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ef488` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x7ef48c` | **COPY** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 118 | `0x7ef490` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x7ef490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ef494` | **COPY** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 121 | `0x7ef498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x7ef498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ef49c` | **COPY** | `(ram, 0xe207e0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 124 | `0x7ef4a0` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 125 | `0x7ef4a4` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 126 | `0x7ef4a4` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 127 | `0x7ef4a4` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 128 | `0x7ef4a8` | **COPY** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 129 | `0x7ef4ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 130 | `0x7ef4ac` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ef4ac` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ef4ac` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ef4ac` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ef4ac` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ef4b0` | **COPY** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 136 | `0x7ef4b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x7ef4b4` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ef4b4` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ef4b4` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ef4b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ef4b4` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x7ef4b8` | **COPY** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 143 | `0x7ef4bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x7ef4bc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7ef4bc` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ef4bc` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7ef4bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7ef4bc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x7ef4c0` | **COPY** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 150 | `0x7ef4c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 151 | `0x7ef4c4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7ef4c4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7ef4c4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7ef4c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7ef4c4` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x7ef4c8` | **COPY** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 157 | `0x7ef4cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 158 | `0x7ef4cc` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 159 | `0x7ef4cc` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 160 | `0x7ef4cc` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 161 | `0x7ef4cc` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 162 | `0x7ef4cc` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 163 | `0x7ef4cc` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 164 | `0x7ef4cc` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 165 | `0x7ef4cc` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 166 | `0x7ef4cc` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 167 | `0x7ef4cc` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 168 | `0x7ef4cc` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 169 | `0x7ef4cc` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 170 | `0x7ef4cc` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 171 | `0x7ef4cc` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 172 | `0x7ef4cc` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 173 | `0x7ef4cc` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 174 | `0x7ef4cc` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 175 | `0x7ef4cc` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 176 | `0x7ef4cc` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 177 | `0x7ef4cc` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 178 | `0x7ef4cc` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 179 | `0x7ef4cc` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 180 | `0x7ef4cc` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 181 | `0x7ef4cc` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 182 | `0x7ef4cc` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 183 | `0x7ef4cc` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 184 | `0x7ef4cc` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 185 | `0x7ef4cc` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 186 | `0x7ef4cc` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 187 | `0x7ef4cc` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 188 | `0x7ef4cc` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 189 | `0x7ef4cc` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 190 | `0x7ef4cc` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 191 | `0x7ef4cc` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 192 | `0x7ef4cc` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 193 | `0x7ef4cc` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 194 | `0x7ef4cc` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 195 | `0x7ef4cc` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TopLeftrgba | (register, 0x4008, 8) | ? | — | 363 | 368 | 5 |
| Rectangle | (register, 0x4000, 8) | ? | — | 343 | 371 | 28 |
| BottomLeftrgba | (register, 0x4018, 8) | ? | — | 345 | 350 | 5 |
| TopRightrgba | (register, 0x4010, 8) | ? | — | 372 | 377 | 5 |
| BottomRightrgba | (register, 0x4020, 8) | ? | — | 354 | 359 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TopLeftrgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |
| BottomLeftrgba | CRGBA * | 1 |
| TopRightrgba | CRGBA * | 1 |
| BottomRightrgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 394 | Edges: 393

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ef3a8 | — |
| stmt_0 | StmtNode | load | 0x7ef3c8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ef3c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7ef3d4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ef3d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ef3d8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0xe20868, 4), (const, 0x358637bd, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ef3dc | 5 |
| expr_11 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ef3dc | 6 |
| expr_13 | ExprNode | (ram, 0xe20798, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ef3dc | 7 |
| expr_15 | ExprNode | (ram, 0xe2079c, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ef3e0 | 8 |
| expr_17 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ef3e4 | 9 |
| expr_19 | ExprNode | (ram, 0xe2078c, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ef3e8 | 10 |
| expr_21 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ef3e8 | 11 |
| expr_23 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7ef3ec | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ef3ec | 13 |
| expr_27 | ExprNode | (unique, 0x10000010, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ef3ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ef3ec | 15 |
| expr_31 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ef3ec | 16 |
| expr_33 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ef3ec | 17 |
| expr_35 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000200, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ef3f4 | 18 |
| expr_37 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | load | 0x7ef3f8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ef3f8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000018, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ef3f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ef3f8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ef3f8 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000368, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ef3f8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ef3fc | 25 |
| expr_51 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x7ef400 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ef400 | 27 |
| expr_55 | ExprNode | (unique, 0x10000028, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ef400 | 28 |
| expr_57 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ef400 | 29 |
| expr_59 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ef400 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000370, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ef400 | 31 |
| expr_63 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000218, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ef404 | 32 |
| expr_65 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7ef408 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ef408 | 34 |
| expr_69 | ExprNode | (unique, 0x10000038, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ef408 | 35 |
| expr_71 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ef408 | 36 |
| expr_73 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ef408 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000378, 8), (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ef408 | 38 |
| expr_77 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000228, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ef40c | 39 |
| expr_79 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7ef410 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ef410 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ef414 | 42 |
| expr_85 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7ef418 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ef418 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ef41c | 45 |
| expr_91 | ExprNode | (ram, 0xe207a8, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ef420 | 46 |
| expr_93 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ef424 | 47 |
| expr_95 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ef424 | 48 |
| expr_97 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ef424 | 49 |
| expr_99 | ExprNode | (ram, 0xe207b8, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ef428 | 50 |
| expr_101 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | load | 0x7ef42c | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ef42c | 52 |
| expr_105 | ExprNode | (unique, 0x10000058, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ef42c | 53 |
| expr_107 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ef42c | 54 |
| expr_109 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ef42c | 55 |
| expr_111 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ef42c | 56 |
| expr_113 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000238, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ef434 | 57 |
| expr_115 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7ef438 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ef438 | 59 |
| expr_119 | ExprNode | (unique, 0x10000060, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ef438 | 60 |
| expr_121 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ef438 | 61 |
| expr_123 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ef438 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000388, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ef438 | 63 |
| expr_127 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000240, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ef43c | 64 |
| expr_129 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | load | 0x7ef440 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ef440 | 66 |
| expr_133 | ExprNode | (unique, 0x10000070, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ef440 | 67 |
| expr_135 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ef440 | 68 |
| expr_137 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ef440 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000390, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ef440 | 70 |
| expr_141 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000250, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ef444 | 71 |
| expr_143 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x7ef448 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ef448 | 73 |
| expr_147 | ExprNode | (unique, 0x10000080, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ef448 | 74 |
| expr_149 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ef448 | 75 |
| expr_151 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ef448 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000398, 8), (const, 0x3, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ef448 | 77 |
| expr_155 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000260, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ef44c | 78 |
| expr_157 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | load | 0x7ef450 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ef450 | 80 |
| expr_161 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ef454 | 81 |
| expr_163 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | load | 0x7ef458 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ef458 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ef45c | 84 |
| expr_169 | ExprNode | (ram, 0xe207c4, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ef460 | 85 |
| expr_171 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ef464 | 86 |
| expr_173 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ef464 | 87 |
| expr_175 | ExprNode | (ram, 0xe207d0, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ef464 | 88 |
| expr_177 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ef468 | 89 |
| expr_179 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7ef46c | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ef46c | 91 |
| expr_183 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ef46c | 92 |
| expr_185 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ef46c | 93 |
| expr_187 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ef46c | 94 |
| expr_189 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ef46c | 95 |
| expr_191 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000270, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ef474 | 96 |
| expr_193 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | load | 0x7ef478 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ef478 | 98 |
| expr_197 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ef478 | 99 |
| expr_199 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ef478 | 100 |
| expr_201 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ef478 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a8, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ef478 | 102 |
| expr_205 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000278, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ef47c | 103 |
| expr_207 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | load | 0x7ef480 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ef480 | 105 |
| expr_211 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ef480 | 106 |
| expr_213 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ef480 | 107 |
| expr_215 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ef480 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b0, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ef480 | 109 |
| expr_219 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000288, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ef484 | 110 |
| expr_221 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | load | 0x7ef488 | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ef488 | 112 |
| expr_225 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ef488 | 113 |
| expr_227 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ef488 | 114 |
| expr_229 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ef488 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b8, 8), (const, 0x3, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ef488 | 116 |
| expr_233 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000298, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ef48c | 117 |
| expr_235 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | load | 0x7ef490 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ef490 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ef494 | 120 |
| expr_241 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | load | 0x7ef498 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ef498 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ef49c | 123 |
| expr_247 | ExprNode | (ram, 0xe207e0, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ef4a0 | 124 |
| expr_249 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ef4a4 | 125 |
| expr_251 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ef4a4 | 126 |
| expr_253 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ef4a4 | 127 |
| expr_255 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ef4a8 | 128 |
| expr_257 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | load | 0x7ef4ac | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ef4ac | 130 |
| expr_261 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ef4ac | 131 |
| expr_263 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ef4ac | 132 |
| expr_265 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ef4ac | 133 |
| expr_267 | ExprNode | (unique, 0x10000340, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ef4ac | 134 |
| expr_269 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100002a8, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ef4b0 | 135 |
| expr_271 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_272 | StmtNode | load | 0x7ef4b4 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ef4b4 | 137 |
| expr_275 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ef4b4 | 138 |
| expr_277 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ef4b4 | 139 |
| expr_279 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ef4b4 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c8, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ef4b4 | 141 |
| expr_283 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100002b0, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ef4b8 | 142 |
| expr_285 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | load | 0x7ef4bc | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ef4bc | 144 |
| expr_289 | ExprNode | (unique, 0x10000100, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ef4bc | 145 |
| expr_291 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ef4bc | 146 |
| expr_293 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ef4bc | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d0, 8), (const, 0x2, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ef4bc | 148 |
| expr_297 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ef4c0 | 149 |
| expr_299 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1) | — | — |
| stmt_300 | StmtNode | load | 0x7ef4c4 | 150 |
| expr_301 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ef4c4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000110, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ef4c4 | 152 |
| expr_305 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ef4c4 | 153 |
| expr_307 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ef4c4 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d8, 8), (const, 0x3, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ef4c4 | 155 |
| expr_311 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100002d0, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ef4c8 | 156 |
| expr_313 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_314 | StmtNode | return | 0x7ef4cc | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ef4cc | 158 |
| expr_317 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ef4cc | 159 |
| expr_319 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ef4cc | 160 |
| expr_321 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ef4cc | 161 |
| expr_323 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ef4cc | 162 |
| expr_325 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ef4cc | 163 |
| expr_327 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ef4cc | 164 |
| expr_329 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ef4cc | 165 |
| expr_331 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ef4cc | 166 |
| expr_333 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ef4cc | 167 |
| expr_335 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ef4cc | 168 |
| expr_337 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ef4cc | 169 |
| expr_339 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ef4cc | 170 |
| expr_341 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ef4cc | 171 |
| expr_343 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ef4cc | 172 |
| expr_345 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ef4cc | 173 |
| expr_347 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ef4cc | 174 |
| expr_349 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ef4cc | 175 |
| expr_351 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ef4cc | 176 |
| expr_353 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ef4cc | 177 |
| expr_355 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ef4cc | 178 |
| expr_357 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ef4cc | 179 |
| expr_359 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ef4cc | 180 |
| expr_361 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ef4cc | 181 |
| expr_363 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ef4cc | 182 |
| expr_365 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ef4cc | 183 |
| expr_367 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ef4cc | 184 |
| expr_369 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ef4cc | 185 |
| expr_371 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ef4cc | 186 |
| expr_373 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ef4cc | 187 |
| expr_375 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ef4cc | 188 |
| expr_377 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ef4cc | 189 |
| expr_379 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ef4cc | 190 |
| expr_381 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ef4cc | 191 |
| expr_383 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ef4cc | 192 |
| expr_385 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ef4cc | 193 |
| expr_387 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ef4cc | 194 |
| expr_389 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ef4cc | 195 |
| expr_391 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ef3c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x7ef3c8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ef3d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7ef3d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x7ef3d8 | (register, 0x5000, 4) = float_add((ram, 0xe20868, 4), (const, 0x358637bd, 4)) | (register, 0x5000, 4) | (ram, 0xe20868, 4), (const, 0x358637bd, 4) | inferred |
| 5 | 0x7ef3dc | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 6 | 0x7ef3dc | (ram, 0xe20798, 4) = copy((const, 0x0, 4)) | (ram, 0xe20798, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7ef3dc | (ram, 0xe2079c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2079c, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7ef3e0 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 9 | 0x7ef3e4 | (ram, 0xe2078c, 4) = copy((register, 0x5000, 4)) | (ram, 0xe2078c, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x7ef3e8 | (ram, 0xe20784, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x7ef3e8 | (ram, 0xe20788, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x7ef3ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 13 | 0x7ef3ec | (unique, 0x10000010, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ef3ec | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ef3ec | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ef3ec | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7ef3ec | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 4)) | (unique, 0x10000360, 8) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 18 | 0x7ef3f4 | (ram, 0xe20794, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x7ef3f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x7ef3f8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ef3f8 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7ef3f8 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7ef3f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000368, 8), (const, 0x1, 8) | inferred |
| 24 | 0x7ef3f8 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 4)) | (unique, 0x10000368, 8) | (unique, 0x10000208, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7ef3fc | (ram, 0xe20795, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x7ef400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x7ef400 | (unique, 0x10000028, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ef400 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7ef400 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ef400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000370, 8), (const, 0x2, 8) | inferred |
| 31 | 0x7ef400 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 4)) | (unique, 0x10000370, 8) | (unique, 0x10000218, 8), (const, 0x0, 4) | inferred |
| 32 | 0x7ef404 | (ram, 0xe20796, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x7ef408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x7ef408 | (unique, 0x10000038, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7ef408 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7ef408 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7ef408 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000378, 8), (const, 0x3, 8) | inferred |
| 38 | 0x7ef408 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 4)) | (unique, 0x10000378, 8) | (unique, 0x10000228, 8), (const, 0x0, 4) | inferred |
| 39 | 0x7ef40c | (ram, 0xe20797, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x7ef410 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x7ef410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7ef414 | (ram, 0xe207a0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x7ef418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7ef418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 45 | 0x7ef41c | (ram, 0xe207a8, 4) = copy((register, 0x5000, 4)) | (ram, 0xe207a8, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x7ef420 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 47 | 0x7ef424 | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 48 | 0x7ef424 | (ram, 0xe207b4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f800000, 4) | inferred |
| 49 | 0x7ef424 | (ram, 0xe207b8, 4) = copy((const, 0x0, 4)) | (ram, 0xe207b8, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x7ef428 | (ram, 0xe207a4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4) | inferred |
| 51 | 0x7ef42c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 52 | 0x7ef42c | (unique, 0x10000058, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7ef42c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7ef42c | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7ef42c | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ef42c | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 4)) | (unique, 0x10000380, 8) | (unique, 0x10000238, 8), (const, 0x0, 4) | inferred |
| 57 | 0x7ef434 | (ram, 0xe207b0, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1) | inferred |
| 58 | 0x7ef438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x7ef438 | (unique, 0x10000060, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7ef438 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7ef438 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7ef438 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000388, 8), (const, 0x1, 8) | inferred |
| 63 | 0x7ef438 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 4)) | (unique, 0x10000388, 8) | (unique, 0x10000240, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7ef43c | (ram, 0xe207b1, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1) | inferred |
| 65 | 0x7ef440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x7ef440 | (unique, 0x10000070, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7ef440 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7ef440 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7ef440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000390, 8), (const, 0x2, 8) | inferred |
| 70 | 0x7ef440 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 4)) | (unique, 0x10000390, 8) | (unique, 0x10000250, 8), (const, 0x0, 4) | inferred |
| 71 | 0x7ef444 | (ram, 0xe207b2, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1) | inferred |
| 72 | 0x7ef448 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x7ef448 | (unique, 0x10000080, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7ef448 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7ef448 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7ef448 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000398, 8), (const, 0x3, 8) | inferred |
| 77 | 0x7ef448 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 4)) | (unique, 0x10000398, 8) | (unique, 0x10000260, 8), (const, 0x0, 4) | inferred |
| 78 | 0x7ef44c | (ram, 0xe207b3, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x7ef450 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 80 | 0x7ef450 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7ef454 | (ram, 0xe207bc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4) | inferred |
| 82 | 0x7ef458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x7ef458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 84 | 0x7ef45c | (ram, 0xe207c4, 4) = copy((register, 0x5000, 4)) | (ram, 0xe207c4, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x7ef460 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 86 | 0x7ef464 | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 87 | 0x7ef464 | (ram, 0xe207d0, 4) = copy((const, 0x0, 4)) | (ram, 0xe207d0, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x7ef464 | (ram, 0xe207d4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f800000, 4) | inferred |
| 89 | 0x7ef468 | (ram, 0xe207c0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4) | inferred |
| 90 | 0x7ef46c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 91 | 0x7ef46c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7ef46c | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7ef46c | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ef46c | (unique, 0x10000320, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ef46c | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 4)) | (unique, 0x100003a0, 8) | (unique, 0x10000270, 8), (const, 0x0, 4) | inferred |
| 96 | 0x7ef474 | (ram, 0xe207cc, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1) | inferred |
| 97 | 0x7ef478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x7ef478 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7ef478 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ef478 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ef478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a8, 8), (const, 0x1, 8) | inferred |
| 102 | 0x7ef478 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 4)) | (unique, 0x100003a8, 8) | (unique, 0x10000278, 8), (const, 0x0, 4) | inferred |
| 103 | 0x7ef47c | (ram, 0xe207cd, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x7ef480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x7ef480 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7ef480 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7ef480 | (unique, 0x10000288, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7ef480 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b0, 8), (const, 0x2, 8) | inferred |
| 109 | 0x7ef480 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 4)) | (unique, 0x100003b0, 8) | (unique, 0x10000288, 8), (const, 0x0, 4) | inferred |
| 110 | 0x7ef484 | (ram, 0xe207ce, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x7ef488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x7ef488 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7ef488 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7ef488 | (unique, 0x10000298, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7ef488 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b8, 8), (const, 0x3, 8) | inferred |
| 116 | 0x7ef488 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 4)) | (unique, 0x100003b8, 8) | (unique, 0x10000298, 8), (const, 0x0, 4) | inferred |
| 117 | 0x7ef48c | (ram, 0xe207cf, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1) | inferred |
| 118 | 0x7ef490 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x7ef490 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 120 | 0x7ef494 | (ram, 0xe207d8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4) | inferred |
| 121 | 0x7ef498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x7ef498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 123 | 0x7ef49c | (ram, 0xe207e0, 4) = copy((register, 0x5000, 4)) | (ram, 0xe207e0, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x7ef4a0 | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 125 | 0x7ef4a4 | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 126 | 0x7ef4a4 | (ram, 0xe207ec, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f800000, 4) | inferred |
| 127 | 0x7ef4a4 | (ram, 0xe207f0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f800000, 4) | inferred |
| 128 | 0x7ef4a8 | (ram, 0xe207dc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4) | inferred |
| 129 | 0x7ef4ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 130 | 0x7ef4ac | (unique, 0x100000e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7ef4ac | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7ef4ac | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7ef4ac | (unique, 0x10000340, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7ef4ac | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 4)) | (unique, 0x100003c0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 4) | inferred |
| 135 | 0x7ef4b0 | (ram, 0xe207e8, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1) | inferred |
| 136 | 0x7ef4b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x7ef4b4 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7ef4b4 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7ef4b4 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7ef4b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c8, 8), (const, 0x1, 8) | inferred |
| 141 | 0x7ef4b4 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 4)) | (unique, 0x100003c8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 4) | inferred |
| 142 | 0x7ef4b8 | (ram, 0xe207e9, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1) | inferred |
| 143 | 0x7ef4bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x7ef4bc | (unique, 0x10000100, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7ef4bc | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7ef4bc | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7ef4bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d0, 8), (const, 0x2, 8) | inferred |
| 148 | 0x7ef4bc | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 4)) | (unique, 0x100003d0, 8) | (unique, 0x100002c0, 8), (const, 0x0, 4) | inferred |
| 149 | 0x7ef4c0 | (ram, 0xe207ea, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1) | inferred |
| 150 | 0x7ef4c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 151 | 0x7ef4c4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7ef4c4 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7ef4c4 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7ef4c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d8, 8), (const, 0x3, 8) | inferred |
| 155 | 0x7ef4c4 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 4)) | (unique, 0x100003d8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 4) | inferred |
| 156 | 0x7ef4c8 | (ram, 0xe207eb, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1) | inferred |
| 157 | 0x7ef4cc | return  |  | (const, 0x0, 8) | inferred |
| 158 | 0x7ef4cc | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 159 | 0x7ef4cc | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 160 | 0x7ef4cc | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 161 | 0x7ef4cc | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 162 | 0x7ef4cc | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 163 | 0x7ef4cc | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 164 | 0x7ef4cc | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 165 | 0x7ef4cc | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 166 | 0x7ef4cc | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 167 | 0x7ef4cc | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 168 | 0x7ef4cc | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 169 | 0x7ef4cc | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 170 | 0x7ef4cc | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 171 | 0x7ef4cc | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 172 | 0x7ef4cc | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 173 | 0x7ef4cc | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 174 | 0x7ef4cc | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 175 | 0x7ef4cc | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 176 | 0x7ef4cc | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 177 | 0x7ef4cc | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 178 | 0x7ef4cc | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 179 | 0x7ef4cc | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 180 | 0x7ef4cc | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 181 | 0x7ef4cc | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 182 | 0x7ef4cc | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 183 | 0x7ef4cc | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 184 | 0x7ef4cc | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 185 | 0x7ef4cc | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 186 | 0x7ef4cc | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 187 | 0x7ef4cc | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 188 | 0x7ef4cc | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 189 | 0x7ef4cc | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 190 | 0x7ef4cc | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 191 | 0x7ef4cc | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 192 | 0x7ef4cc | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 193 | 0x7ef4cc | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 194 | 0x7ef4cc | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 195 | 0x7ef4cc | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef3a8\n0x7ef4cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef3a8 | 0x7ef4cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef3a8\n0x7ef4cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ef3a8 | 0x7ef4cf | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TopLeftrgba | CRGBA * |
| parameter | Rectangle | CRect * |
| parameter | BottomLeftrgba | CRGBA * |
| parameter | TopRightrgba | CRGBA * |
| parameter | BottomRightrgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886f58` | — | — | INDIRECTION | No | Yes |
| `0x90d330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CSprite2d::SetVerticesForSniper | CSprite2d | DATA | Yes | Yes |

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

