# Function: `SetVertices`

> **Qualified Name:** `CSprite2d::SetVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7edda8` |
| **Signature** | `void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x7edda8` .. `0x7edeab` |

## Function Metadata

**Comment:**

sprite2d.cpp:674
DWARF DIE: 12a066a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7edda8
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba, float tu1, float tv1, float tu2, float tv2, float tu3, float tv3, float tu4, float tv4)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRect * | CRect
 * TYPE: CRGBA * | CRGBA
 * TYPE: float | float
 */

/* sprite2d.cpp:674
   DWARF DIE: 12a066a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::SetVertices
               (CRect *Rectangle,CRGBA *TopLeftrgba,CRGBA *TopRightrgba,CRGBA *BottomLeftrgba,
               CRGBA *BottomRightrgba,float tu1,float tv1,float tu2,float tv2,float tu3,float tv3,
               float tu4,float tv4)

{
                    /* Unresolved local var: float fNearScreenZ@[???] */
  maVertices[0].x = Rectangle->left;
  maVertices[0].s = tu1;
  maVertices[0].t = tv1;
  maVertices[0].y = Rectangle->bottom;
  maVertices[0].z = NearScreenZ;
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].r = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = Rectangle->right;
  maVertices[1].z = NearScreenZ;
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].s = tu2;
  maVertices[1].t = tv2;
  maVertices[1].y = Rectangle->bottom;
  maVertices[1].r = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = Rectangle->left;
  maVertices[2].z = NearScreenZ;
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].s = tu3;
  maVertices[2].t = tv3;
  maVertices[2].y = Rectangle->top;
  maVertices[2].r = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].x = Rectangle->right;
  maVertices[3].z = NearScreenZ;
  maVertices[3].rhw = RecipNearClip;
  maVertices[3].s = tu4;
  maVertices[3].t = tv4;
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
| 0 | `0x7eddb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x7eddb4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7eddc8` | **COPY** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 3 | `0x7eddcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x7eddcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7eddd4` | **COPY** | `(ram, 0xe20798, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 6 | `0x7eddd4` | **COPY** | `(ram, 0xe2079c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 7 | `0x7eddd8` | **COPY** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 8 | `0x7edddc` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 9 | `0x7edddc` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 10 | `0x7edde0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 11 | `0x7edde0` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7edde0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7edde0` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7edde0` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7edde0` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x7edde4` | **COPY** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 17 | `0x7edde8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7edde8` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7edde8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7edde8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7edde8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000368, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7edde8` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7eddec` | **COPY** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 24 | `0x7eddf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x7eddf0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7eddf0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7eddf0` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7eddf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000370, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7eddf0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x7eddf4` | **COPY** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 31 | `0x7eddf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x7eddf8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7eddf8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7eddf8` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7eddf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000378, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7eddf8` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x7eddfc` | **COPY** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 38 | `0x7ede00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x7ede00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ede04` | **COPY** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 41 | `0x7ede08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x7ede08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ede0c` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 44 | `0x7ede0c` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 45 | `0x7ede10` | **COPY** | `(ram, 0xe207b4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 46 | `0x7ede10` | **COPY** | `(ram, 0xe207b8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 47 | `0x7ede14` | **COPY** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 48 | `0x7ede18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 49 | `0x7ede18` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ede18` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ede18` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ede18` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ede18` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ede1c` | **COPY** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 55 | `0x7ede20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x7ede20` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ede20` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ede20` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ede20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000388, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ede20` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ede24` | **COPY** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 62 | `0x7ede28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x7ede28` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ede28` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ede28` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ede28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000390, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ede28` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ede2c` | **COPY** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 69 | `0x7ede30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x7ede30` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ede30` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ede30` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ede30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000398, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ede30` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ede34` | **COPY** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 76 | `0x7ede38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 77 | `0x7ede38` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ede3c` | **COPY** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 79 | `0x7ede40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x7ede40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ede44` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 82 | `0x7ede44` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 83 | `0x7ede48` | **COPY** | `(ram, 0xe207d0, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 84 | `0x7ede48` | **COPY** | `(ram, 0xe207d4, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 85 | `0x7ede4c` | **COPY** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 86 | `0x7ede50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 87 | `0x7ede50` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7ede50` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ede50` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ede50` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ede50` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ede54` | **COPY** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 93 | `0x7ede58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x7ede58` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ede58` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ede58` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ede58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ede58` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ede5c` | **COPY** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 100 | `0x7ede60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x7ede60` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ede60` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ede60` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ede60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7ede60` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ede64` | **COPY** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 107 | `0x7ede68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x7ede68` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ede68` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ede68` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7ede68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ede68` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ede6c` | **COPY** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 114 | `0x7ede70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x7ede70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ede74` | **COPY** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 117 | `0x7ede78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x7ede78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ede7c` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 120 | `0x7ede7c` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 121 | `0x7ede80` | **COPY** | `(ram, 0xe207ec, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 122 | `0x7ede80` | **COPY** | `(ram, 0xe207f0, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 123 | `0x7ede84` | **COPY** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 124 | `0x7ede88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 125 | `0x7ede88` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ede88` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ede88` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ede88` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ede88` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ede8c` | **COPY** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 131 | `0x7ede90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x7ede90` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ede90` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ede90` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ede90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7ede90` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ede94` | **COPY** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 138 | `0x7ede98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x7ede98` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ede98` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ede98` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7ede98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ede98` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x7ede9c` | **COPY** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 145 | `0x7edea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x7edea0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7edea0` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7edea0` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7edea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7edea0` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x7edea4` | **COPY** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 152 | `0x7edea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x7edea8` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 154 | `0x7edea8` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 155 | `0x7edea8` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 156 | `0x7edea8` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 157 | `0x7edea8` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 158 | `0x7edea8` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 159 | `0x7edea8` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 160 | `0x7edea8` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 161 | `0x7edea8` | **COPY** | `(ram, 0xe20798, 4)` | `(ram, 0xe20798, 4)` | Direct copy/assignment of a value |
| 162 | `0x7edea8` | **COPY** | `(ram, 0xe2079c, 4)` | `(ram, 0xe2079c, 4)` | Direct copy/assignment of a value |
| 163 | `0x7edea8` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 164 | `0x7edea8` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 165 | `0x7edea8` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 166 | `0x7edea8` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 167 | `0x7edea8` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 168 | `0x7edea8` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 169 | `0x7edea8` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 170 | `0x7edea8` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 171 | `0x7edea8` | **COPY** | `(ram, 0xe207b4, 4)` | `(ram, 0xe207b4, 4)` | Direct copy/assignment of a value |
| 172 | `0x7edea8` | **COPY** | `(ram, 0xe207b8, 4)` | `(ram, 0xe207b8, 4)` | Direct copy/assignment of a value |
| 173 | `0x7edea8` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 174 | `0x7edea8` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 175 | `0x7edea8` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 176 | `0x7edea8` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 177 | `0x7edea8` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 178 | `0x7edea8` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 179 | `0x7edea8` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 180 | `0x7edea8` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 181 | `0x7edea8` | **COPY** | `(ram, 0xe207d0, 4)` | `(ram, 0xe207d0, 4)` | Direct copy/assignment of a value |
| 182 | `0x7edea8` | **COPY** | `(ram, 0xe207d4, 4)` | `(ram, 0xe207d4, 4)` | Direct copy/assignment of a value |
| 183 | `0x7edea8` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 184 | `0x7edea8` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 185 | `0x7edea8` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 186 | `0x7edea8` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 187 | `0x7edea8` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 188 | `0x7edea8` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 189 | `0x7edea8` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 190 | `0x7edea8` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 191 | `0x7edea8` | **COPY** | `(ram, 0xe207ec, 4)` | `(ram, 0xe207ec, 4)` | Direct copy/assignment of a value |
| 192 | `0x7edea8` | **COPY** | `(ram, 0xe207f0, 4)` | `(ram, 0xe207f0, 4)` | Direct copy/assignment of a value |
| 193 | `0x7edea8` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 194 | `0x7edea8` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rectangle | (register, 0x4000, 8) | ? | — | 341 | 369 | 28 |
| TopRightrgba | (register, 0x4010, 8) | ? | — | 370 | 375 | 5 |
| TopLeftrgba | (register, 0x4008, 8) | ? | — | 361 | 366 | 5 |
| BottomRightrgba | (register, 0x4020, 8) | ? | — | 352 | 357 | 5 |
| BottomLeftrgba | (register, 0x4018, 8) | ? | — | 343 | 348 | 5 |
| tv1 | (register, 0x5020, 4) | ? | — | 26 | 26 | 0 |
| tu1 | (register, 0x5000, 4) | ? | — | 24 | 24 | 0 |
| tv2 | (register, 0x5060, 4) | ? | — | 76 | 76 | 0 |
| tu2 | (register, 0x5040, 4) | ? | — | 74 | 74 | 0 |
| tv3 | (register, 0x50a0, 4) | ? | — | 120 | 120 | 0 |
| tu3 | (register, 0x5080, 4) | ? | — | 118 | 118 | 0 |
| tv4 | (register, 0x50e0, 4) | ? | — | 164 | 164 | 0 |
| tu4 | (register, 0x50c0, 4) | ? | — | 162 | 162 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rectangle | CRect * | 1 |
| TopRightrgba | CRGBA * | 1 |
| TopLeftrgba | CRGBA * | 1 |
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

### SSA Def-Use Graph

Nodes: 13 | Edges: 32

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7edda8 | — |
| stmt_0 | StmtNode | load | 0x7eddb4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eddb4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7eddc8 | 2 |
| expr_5 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7eddcc | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eddcc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eddd4 | 5 |
| expr_11 | ExprNode | (ram, 0xe20798, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eddd4 | 6 |
| expr_13 | ExprNode | (ram, 0xe2079c, 4) (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eddd8 | 7 |
| expr_15 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7edddc | 8 |
| expr_17 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7edddc | 9 |
| expr_19 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_20 | StmtNode | load | 0x7edde0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7edde0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000010, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7edde0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7edde0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7edde0 | 14 |
| expr_29 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7edde0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000200, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7edde4 | 16 |
| expr_33 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7edde8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7edde8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000018, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7edde8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7edde8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7edde8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000368, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7edde8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000208, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7eddec | 23 |
| expr_47 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7eddf0 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7eddf0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000028, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7eddf0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7eddf0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eddf0 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000370, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eddf0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000218, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eddf4 | 30 |
| expr_61 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7eddf8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eddf8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000038, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7eddf8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7eddf8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7eddf8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000378, 8), (const, 0x3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7eddf8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000228, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eddfc | 37 |
| expr_75 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7ede00 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ede00 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ede04 | 40 |
| expr_81 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x7ede08 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ede08 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ede0c | 43 |
| expr_87 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ede0c | 44 |
| expr_89 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ede10 | 45 |
| expr_91 | ExprNode | (ram, 0xe207b4, 4) (register, 0x5040, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ede10 | 46 |
| expr_93 | ExprNode | (ram, 0xe207b8, 4) (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ede14 | 47 |
| expr_95 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7ede18 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ede18 | 49 |
| expr_99 | ExprNode | (unique, 0x10000058, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ede18 | 50 |
| expr_101 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ede18 | 51 |
| expr_103 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ede18 | 52 |
| expr_105 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ede18 | 53 |
| expr_107 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000238, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ede1c | 54 |
| expr_109 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x7ede20 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ede20 | 56 |
| expr_113 | ExprNode | (unique, 0x10000060, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ede20 | 57 |
| expr_115 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ede20 | 58 |
| expr_117 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ede20 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000388, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ede20 | 60 |
| expr_121 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000240, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ede24 | 61 |
| expr_123 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7ede28 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ede28 | 63 |
| expr_127 | ExprNode | (unique, 0x10000070, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ede28 | 64 |
| expr_129 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ede28 | 65 |
| expr_131 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ede28 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000390, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ede28 | 67 |
| expr_135 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000250, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ede2c | 68 |
| expr_137 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | load | 0x7ede30 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ede30 | 70 |
| expr_141 | ExprNode | (unique, 0x10000080, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ede30 | 71 |
| expr_143 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ede30 | 72 |
| expr_145 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ede30 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000398, 8), (const, 0x3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ede30 | 74 |
| expr_149 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000260, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ede34 | 75 |
| expr_151 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7ede38 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ede38 | 77 |
| expr_155 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ede3c | 78 |
| expr_157 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | load | 0x7ede40 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ede40 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ede44 | 81 |
| expr_163 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ede44 | 82 |
| expr_165 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ede48 | 83 |
| expr_167 | ExprNode | (ram, 0xe207d0, 4) (register, 0x5080, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ede48 | 84 |
| expr_169 | ExprNode | (ram, 0xe207d4, 4) (register, 0x50a0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ede4c | 85 |
| expr_171 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | load | 0x7ede50 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ede50 | 87 |
| expr_175 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ede50 | 88 |
| expr_177 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ede50 | 89 |
| expr_179 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ede50 | 90 |
| expr_181 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100003a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ede50 | 91 |
| expr_183 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000270, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ede54 | 92 |
| expr_185 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | load | 0x7ede58 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ede58 | 94 |
| expr_189 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ede58 | 95 |
| expr_191 | ExprNode | (unique, 0x10000198, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ede58 | 96 |
| expr_193 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ede58 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a8, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ede58 | 98 |
| expr_197 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000278, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ede5c | 99 |
| expr_199 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | load | 0x7ede60 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ede60 | 101 |
| expr_203 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ede60 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ede60 | 103 |
| expr_207 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ede60 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b0, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ede60 | 105 |
| expr_211 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000288, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ede64 | 106 |
| expr_213 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | load | 0x7ede68 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ede68 | 108 |
| expr_217 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ede68 | 109 |
| expr_219 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ede68 | 110 |
| expr_221 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ede68 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b8, 8), (const, 0x3, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ede68 | 112 |
| expr_225 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000298, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ede6c | 113 |
| expr_227 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_228 | StmtNode | load | 0x7ede70 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ede70 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ede74 | 116 |
| expr_233 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | load | 0x7ede78 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ede78 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ede7c | 119 |
| expr_239 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ede7c | 120 |
| expr_241 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ede80 | 121 |
| expr_243 | ExprNode | (ram, 0xe207ec, 4) (register, 0x50c0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ede80 | 122 |
| expr_245 | ExprNode | (ram, 0xe207f0, 4) (register, 0x50e0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ede84 | 123 |
| expr_247 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | load | 0x7ede88 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ede88 | 125 |
| expr_251 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ede88 | 126 |
| expr_253 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ede88 | 127 |
| expr_255 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ede88 | 128 |
| expr_257 | ExprNode | (unique, 0x10000340, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ede88 | 129 |
| expr_259 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100002a8, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ede8c | 130 |
| expr_261 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | load | 0x7ede90 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ede90 | 132 |
| expr_265 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ede90 | 133 |
| expr_267 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ede90 | 134 |
| expr_269 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ede90 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c8, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ede90 | 136 |
| expr_273 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100002b0, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ede94 | 137 |
| expr_275 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | load | 0x7ede98 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ede98 | 139 |
| expr_279 | ExprNode | (unique, 0x10000100, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ede98 | 140 |
| expr_281 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ede98 | 141 |
| expr_283 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ede98 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d0, 8), (const, 0x2, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ede98 | 143 |
| expr_287 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ede9c | 144 |
| expr_289 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1) | — | — |
| stmt_290 | StmtNode | load | 0x7edea0 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7edea0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000110, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7edea0 | 147 |
| expr_295 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7edea0 | 148 |
| expr_297 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7edea0 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d8, 8), (const, 0x3, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7edea0 | 150 |
| expr_301 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100002d0, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7edea4 | 151 |
| expr_303 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | return | 0x7edea8 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7edea8 | 153 |
| expr_307 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7edea8 | 154 |
| expr_309 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7edea8 | 155 |
| expr_311 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7edea8 | 156 |
| expr_313 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7edea8 | 157 |
| expr_315 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7edea8 | 158 |
| expr_317 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x7edea8 | 159 |
| expr_319 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7edea8 | 160 |
| expr_321 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x7edea8 | 161 |
| expr_323 | ExprNode | (ram, 0xe20798, 4) (ram, 0xe20798, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7edea8 | 162 |
| expr_325 | ExprNode | (ram, 0xe2079c, 4) (ram, 0xe2079c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7edea8 | 163 |
| expr_327 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7edea8 | 164 |
| expr_329 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7edea8 | 165 |
| expr_331 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7edea8 | 166 |
| expr_333 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7edea8 | 167 |
| expr_335 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7edea8 | 168 |
| expr_337 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7edea8 | 169 |
| expr_339 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x7edea8 | 170 |
| expr_341 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7edea8 | 171 |
| expr_343 | ExprNode | (ram, 0xe207b4, 4) (ram, 0xe207b4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7edea8 | 172 |
| expr_345 | ExprNode | (ram, 0xe207b8, 4) (ram, 0xe207b8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7edea8 | 173 |
| expr_347 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7edea8 | 174 |
| expr_349 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7edea8 | 175 |
| expr_351 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7edea8 | 176 |
| expr_353 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7edea8 | 177 |
| expr_355 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7edea8 | 178 |
| expr_357 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7edea8 | 179 |
| expr_359 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7edea8 | 180 |
| expr_361 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7edea8 | 181 |
| expr_363 | ExprNode | (ram, 0xe207d0, 4) (ram, 0xe207d0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7edea8 | 182 |
| expr_365 | ExprNode | (ram, 0xe207d4, 4) (ram, 0xe207d4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7edea8 | 183 |
| expr_367 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7edea8 | 184 |
| expr_369 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7edea8 | 185 |
| expr_371 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7edea8 | 186 |
| expr_373 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7edea8 | 187 |
| expr_375 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7edea8 | 188 |
| expr_377 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7edea8 | 189 |
| expr_379 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7edea8 | 190 |
| expr_381 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7edea8 | 191 |
| expr_383 | ExprNode | (ram, 0xe207ec, 4) (ram, 0xe207ec, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7edea8 | 192 |
| expr_385 | ExprNode | (ram, 0xe207f0, 4) (ram, 0xe207f0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7edea8 | 193 |
| expr_387 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7edea8 | 194 |
| expr_389 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eddb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x7eddb4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7eddc8 | (ram, 0xe20784, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x7eddcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x7eddcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x7eddd4 | (ram, 0xe20798, 4) = copy((register, 0x5000, 4)) | (ram, 0xe20798, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x7eddd4 | (ram, 0xe2079c, 4) = copy((register, 0x5020, 4)) | (ram, 0xe2079c, 4) | (register, 0x5020, 4) | inferred |
| 7 | 0x7eddd8 | (ram, 0xe20788, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x7edddc | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 9 | 0x7edddc | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 10 | 0x7edde0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 11 | 0x7edde0 | (unique, 0x10000010, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7edde0 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7edde0 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7edde0 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7edde0 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 4)) | (unique, 0x10000360, 8) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 16 | 0x7edde4 | (ram, 0xe20794, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x7edde8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7edde8 | (unique, 0x10000018, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7edde8 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7edde8 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7edde8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000368, 8), (const, 0x1, 8) | inferred |
| 22 | 0x7edde8 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 4)) | (unique, 0x10000368, 8) | (unique, 0x10000208, 8), (const, 0x0, 4) | inferred |
| 23 | 0x7eddec | (ram, 0xe20795, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x7eddf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x7eddf0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7eddf0 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7eddf0 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7eddf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000370, 8), (const, 0x2, 8) | inferred |
| 29 | 0x7eddf0 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 4)) | (unique, 0x10000370, 8) | (unique, 0x10000218, 8), (const, 0x0, 4) | inferred |
| 30 | 0x7eddf4 | (ram, 0xe20796, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x7eddf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x7eddf8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7eddf8 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7eddf8 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7eddf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000378, 8), (const, 0x3, 8) | inferred |
| 36 | 0x7eddf8 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 4)) | (unique, 0x10000378, 8) | (unique, 0x10000228, 8), (const, 0x0, 4) | inferred |
| 37 | 0x7eddfc | (ram, 0xe20797, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x7ede00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x7ede00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7ede04 | (ram, 0xe207a0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x7ede08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x7ede08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 43 | 0x7ede0c | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 44 | 0x7ede0c | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 45 | 0x7ede10 | (ram, 0xe207b4, 4) = copy((register, 0x5040, 4)) | (ram, 0xe207b4, 4) | (register, 0x5040, 4) | inferred |
| 46 | 0x7ede10 | (ram, 0xe207b8, 4) = copy((register, 0x5060, 4)) | (ram, 0xe207b8, 4) | (register, 0x5060, 4) | inferred |
| 47 | 0x7ede14 | (ram, 0xe207a4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4) | inferred |
| 48 | 0x7ede18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 49 | 0x7ede18 | (unique, 0x10000058, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7ede18 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7ede18 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7ede18 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7ede18 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 4)) | (unique, 0x10000380, 8) | (unique, 0x10000238, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7ede1c | (ram, 0xe207b0, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x7ede20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x7ede20 | (unique, 0x10000060, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7ede20 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ede20 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7ede20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000388, 8), (const, 0x1, 8) | inferred |
| 60 | 0x7ede20 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 4)) | (unique, 0x10000388, 8) | (unique, 0x10000240, 8), (const, 0x0, 4) | inferred |
| 61 | 0x7ede24 | (ram, 0xe207b1, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x7ede28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x7ede28 | (unique, 0x10000070, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7ede28 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7ede28 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7ede28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000390, 8), (const, 0x2, 8) | inferred |
| 67 | 0x7ede28 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 4)) | (unique, 0x10000390, 8) | (unique, 0x10000250, 8), (const, 0x0, 4) | inferred |
| 68 | 0x7ede2c | (ram, 0xe207b2, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x7ede30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x7ede30 | (unique, 0x10000080, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7ede30 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7ede30 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7ede30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000398, 8), (const, 0x3, 8) | inferred |
| 74 | 0x7ede30 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 4)) | (unique, 0x10000398, 8) | (unique, 0x10000260, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7ede34 | (ram, 0xe207b3, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1) | inferred |
| 76 | 0x7ede38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 77 | 0x7ede38 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ede3c | (ram, 0xe207bc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4) | inferred |
| 79 | 0x7ede40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x7ede40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 81 | 0x7ede44 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 82 | 0x7ede44 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 83 | 0x7ede48 | (ram, 0xe207d0, 4) = copy((register, 0x5080, 4)) | (ram, 0xe207d0, 4) | (register, 0x5080, 4) | inferred |
| 84 | 0x7ede48 | (ram, 0xe207d4, 4) = copy((register, 0x50a0, 4)) | (ram, 0xe207d4, 4) | (register, 0x50a0, 4) | inferred |
| 85 | 0x7ede4c | (ram, 0xe207c0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4) | inferred |
| 86 | 0x7ede50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 87 | 0x7ede50 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7ede50 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7ede50 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7ede50 | (unique, 0x10000320, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7ede50 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 4)) | (unique, 0x100003a0, 8) | (unique, 0x10000270, 8), (const, 0x0, 4) | inferred |
| 92 | 0x7ede54 | (ram, 0xe207cc, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x7ede58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x7ede58 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ede58 | (unique, 0x10000198, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7ede58 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ede58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a8, 8), (const, 0x1, 8) | inferred |
| 98 | 0x7ede58 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 4)) | (unique, 0x100003a8, 8) | (unique, 0x10000278, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7ede5c | (ram, 0xe207cd, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x7ede60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x7ede60 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7ede60 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7ede60 | (unique, 0x10000288, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7ede60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b0, 8), (const, 0x2, 8) | inferred |
| 105 | 0x7ede60 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 4)) | (unique, 0x100003b0, 8) | (unique, 0x10000288, 8), (const, 0x0, 4) | inferred |
| 106 | 0x7ede64 | (ram, 0xe207ce, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1) | inferred |
| 107 | 0x7ede68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x7ede68 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7ede68 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7ede68 | (unique, 0x10000298, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7ede68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b8, 8), (const, 0x3, 8) | inferred |
| 112 | 0x7ede68 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 4)) | (unique, 0x100003b8, 8) | (unique, 0x10000298, 8), (const, 0x0, 4) | inferred |
| 113 | 0x7ede6c | (ram, 0xe207cf, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1) | inferred |
| 114 | 0x7ede70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x7ede70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7ede74 | (ram, 0xe207d8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x7ede78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x7ede78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 119 | 0x7ede7c | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 120 | 0x7ede7c | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 121 | 0x7ede80 | (ram, 0xe207ec, 4) = copy((register, 0x50c0, 4)) | (ram, 0xe207ec, 4) | (register, 0x50c0, 4) | inferred |
| 122 | 0x7ede80 | (ram, 0xe207f0, 4) = copy((register, 0x50e0, 4)) | (ram, 0xe207f0, 4) | (register, 0x50e0, 4) | inferred |
| 123 | 0x7ede84 | (ram, 0xe207dc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4) | inferred |
| 124 | 0x7ede88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 125 | 0x7ede88 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7ede88 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7ede88 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7ede88 | (unique, 0x10000340, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7ede88 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 4)) | (unique, 0x100003c0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 4) | inferred |
| 130 | 0x7ede8c | (ram, 0xe207e8, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x7ede90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x7ede90 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7ede90 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7ede90 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7ede90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c8, 8), (const, 0x1, 8) | inferred |
| 136 | 0x7ede90 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 4)) | (unique, 0x100003c8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 4) | inferred |
| 137 | 0x7ede94 | (ram, 0xe207e9, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x7ede98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x7ede98 | (unique, 0x10000100, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7ede98 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7ede98 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7ede98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d0, 8), (const, 0x2, 8) | inferred |
| 143 | 0x7ede98 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 4)) | (unique, 0x100003d0, 8) | (unique, 0x100002c0, 8), (const, 0x0, 4) | inferred |
| 144 | 0x7ede9c | (ram, 0xe207ea, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1) | inferred |
| 145 | 0x7edea0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x7edea0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7edea0 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7edea0 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7edea0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d8, 8), (const, 0x3, 8) | inferred |
| 150 | 0x7edea0 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 4)) | (unique, 0x100003d8, 8) | (unique, 0x100002d0, 8), (const, 0x0, 4) | inferred |
| 151 | 0x7edea4 | (ram, 0xe207eb, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1) | inferred |
| 152 | 0x7edea8 | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x7edea8 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 154 | 0x7edea8 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 155 | 0x7edea8 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 156 | 0x7edea8 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 157 | 0x7edea8 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 158 | 0x7edea8 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 159 | 0x7edea8 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 160 | 0x7edea8 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 161 | 0x7edea8 | (ram, 0xe20798, 4) = copy((ram, 0xe20798, 4)) | (ram, 0xe20798, 4) | (ram, 0xe20798, 4) | inferred |
| 162 | 0x7edea8 | (ram, 0xe2079c, 4) = copy((ram, 0xe2079c, 4)) | (ram, 0xe2079c, 4) | (ram, 0xe2079c, 4) | inferred |
| 163 | 0x7edea8 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 164 | 0x7edea8 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 165 | 0x7edea8 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 166 | 0x7edea8 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 167 | 0x7edea8 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 168 | 0x7edea8 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 169 | 0x7edea8 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 170 | 0x7edea8 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 171 | 0x7edea8 | (ram, 0xe207b4, 4) = copy((ram, 0xe207b4, 4)) | (ram, 0xe207b4, 4) | (ram, 0xe207b4, 4) | inferred |
| 172 | 0x7edea8 | (ram, 0xe207b8, 4) = copy((ram, 0xe207b8, 4)) | (ram, 0xe207b8, 4) | (ram, 0xe207b8, 4) | inferred |
| 173 | 0x7edea8 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 174 | 0x7edea8 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 175 | 0x7edea8 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 176 | 0x7edea8 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 177 | 0x7edea8 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 178 | 0x7edea8 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 179 | 0x7edea8 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 180 | 0x7edea8 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 181 | 0x7edea8 | (ram, 0xe207d0, 4) = copy((ram, 0xe207d0, 4)) | (ram, 0xe207d0, 4) | (ram, 0xe207d0, 4) | inferred |
| 182 | 0x7edea8 | (ram, 0xe207d4, 4) = copy((ram, 0xe207d4, 4)) | (ram, 0xe207d4, 4) | (ram, 0xe207d4, 4) | inferred |
| 183 | 0x7edea8 | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 184 | 0x7edea8 | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 185 | 0x7edea8 | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 186 | 0x7edea8 | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 187 | 0x7edea8 | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 188 | 0x7edea8 | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 189 | 0x7edea8 | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 190 | 0x7edea8 | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 191 | 0x7edea8 | (ram, 0xe207ec, 4) = copy((ram, 0xe207ec, 4)) | (ram, 0xe207ec, 4) | (ram, 0xe207ec, 4) | inferred |
| 192 | 0x7edea8 | (ram, 0xe207f0, 4) = copy((ram, 0xe207f0, 4)) | (ram, 0xe207f0, 4) | (ram, 0xe207f0, 4) | inferred |
| 193 | 0x7edea8 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 194 | 0x7edea8 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7edda8\n0x7edea8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7edda8 | 0x7edea8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7edda8\n0x7edeab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7edda8 | 0x7edeab | 65 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rectangle | CRect * |
| parameter | TopRightrgba | CRGBA * |
| parameter | TopLeftrgba | CRGBA * |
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
| `0x886ed0` | — | — | INDIRECTION | No | Yes |
| `0x90d0a8` | — | — | DATA | No | Yes |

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

