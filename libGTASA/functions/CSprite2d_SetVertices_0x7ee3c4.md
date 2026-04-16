# Function: `SetVertices`

> **Qualified Name:** `CSprite2d::SetVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee3c4` |
| **Signature** | `void SetVertices(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x7ee3c4` .. `0x7ee4a3` |

## Function Metadata

**Comment:**

sprite2d.cpp:626
DWARF DIE: 12a0f65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ee3c4
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetVertices(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CRGBA * | CRGBA
 */

/* sprite2d.cpp:626
   DWARF DIE: 12a0f65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::SetVertices
               (float x1,float y1,float x2,float y2,float x3,float y3,float x4,float y4,
               CRGBA *TopLeftrgba,CRGBA *TopRightrgba,CRGBA *BottomLeftrgba,CRGBA *BottomRightrgba)

{
                    /* Unresolved local var: float fNearScreenZ@[???] */
  maVertices[0].x = x3;
  maVertices[0].y = y3;
  maVertices[0].s = 0.0;
  maVertices[0].t = 0.0;
  maVertices[0].z = NearScreenZ;
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].r = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].x = x4;
  maVertices[1].y = y4;
  maVertices[1].z = NearScreenZ;
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
  maVertices[0].a = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].r = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].x = x1;
  maVertices[2].y = y1;
  maVertices[2].z = NearScreenZ;
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].s = 0.0;
  maVertices[2].t = 1.0;
  maVertices[1].a = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].r = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[3].x = x2;
  maVertices[3].y = y2;
  maVertices[3].z = NearScreenZ;
  maVertices[3].rhw = RecipNearClip;
  maVertices[3].s = 1.0;
  maVertices[3].t = 1.0;
  maVertices[2].a = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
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
| 0 | `0x7ee3e0` | **COPY** | `(ram, 0xe20784, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1 | `0x7ee3e0` | **COPY** | `(ram, 0xe20788, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ee3e8` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 3 | `0x7ee3e8` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7ee3e8` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ee3ec` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 6 | `0x7ee3ec` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ee3f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 8 | `0x7ee3f0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ee3f0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ee3f0` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ee3f0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ee3f0` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ee3f4` | **COPY** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 14 | `0x7ee3f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7ee3f8` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ee3f8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ee3f8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7ee3f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000328, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ee3f8` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ee3fc` | **COPY** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 21 | `0x7ee400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7ee400` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ee400` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ee400` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ee400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000330, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ee400` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ee404` | **COPY** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 28 | `0x7ee408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7ee408` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ee408` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ee408` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7ee408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000338, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ee408` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ee410` | **COPY** | `(ram, 0xe207a0, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7ee410` | **COPY** | `(ram, 0xe207a4, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ee414` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ee414` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 38 | `0x7ee418` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 39 | `0x7ee418` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 40 | `0x7ee418` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7ee41c` | **COPY** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 42 | `0x7ee420` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 43 | `0x7ee420` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ee420` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ee420` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ee420` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ee420` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ee428` | **COPY** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 49 | `0x7ee42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x7ee42c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ee42c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ee42c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ee42c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000348, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ee42c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ee430` | **COPY** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 56 | `0x7ee434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x7ee434` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ee434` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ee434` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ee434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000350, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ee434` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ee438` | **COPY** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 63 | `0x7ee43c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x7ee43c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ee43c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ee43c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ee43c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000358, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ee43c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ee440` | **COPY** | `(ram, 0xe207bc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 70 | `0x7ee440` | **COPY** | `(ram, 0xe207c0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 71 | `0x7ee444` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 72 | `0x7ee444` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 73 | `0x7ee448` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 74 | `0x7ee448` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x7ee448` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 76 | `0x7ee44c` | **COPY** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 77 | `0x7ee450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002e0, 8)` | Load value from memory address |
| 78 | `0x7ee450` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ee450` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ee450` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ee450` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ee450` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ee458` | **COPY** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 84 | `0x7ee45c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x7ee45c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ee45c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ee45c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7ee45c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000368, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ee45c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x7ee460` | **COPY** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 91 | `0x7ee464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x7ee464` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ee464` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ee464` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ee464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000370, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ee464` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ee468` | **COPY** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 98 | `0x7ee46c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x7ee46c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ee46c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ee46c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ee46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000378, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ee46c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ee470` | **COPY** | `(ram, 0xe207d8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 105 | `0x7ee470` | **COPY** | `(ram, 0xe207dc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 106 | `0x7ee474` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 107 | `0x7ee474` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 108 | `0x7ee478` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 109 | `0x7ee478` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 110 | `0x7ee478` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 111 | `0x7ee47c` | **COPY** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 112 | `0x7ee480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 113 | `0x7ee480` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ee480` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ee480` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ee480` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7ee480` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x7ee484` | **COPY** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 119 | `0x7ee488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x7ee488` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ee488` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ee488` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ee488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000388, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7ee488` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ee48c` | **COPY** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 126 | `0x7ee490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x7ee490` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ee490` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7ee490` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ee490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000390, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ee490` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ee494` | **COPY** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 133 | `0x7ee498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x7ee498` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ee498` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7ee498` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ee498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000398, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ee498` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ee49c` | **COPY** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 140 | `0x7ee4a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 141 | `0x7ee4a0` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 142 | `0x7ee4a0` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 143 | `0x7ee4a0` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 144 | `0x7ee4a0` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 145 | `0x7ee4a0` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 146 | `0x7ee4a0` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 147 | `0x7ee4a0` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 148 | `0x7ee4a0` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 149 | `0x7ee4a0` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 150 | `0x7ee4a0` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 151 | `0x7ee4a0` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 152 | `0x7ee4a0` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 153 | `0x7ee4a0` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 154 | `0x7ee4a0` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 155 | `0x7ee4a0` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 156 | `0x7ee4a0` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 157 | `0x7ee4a0` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 158 | `0x7ee4a0` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 159 | `0x7ee4a0` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 160 | `0x7ee4a0` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 161 | `0x7ee4a0` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 162 | `0x7ee4a0` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 163 | `0x7ee4a0` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 164 | `0x7ee4a0` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 165 | `0x7ee4a0` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 166 | `0x7ee4a0` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 167 | `0x7ee4a0` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 168 | `0x7ee4a0` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 169 | `0x7ee4a0` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 170 | `0x7ee4a0` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 171 | `0x7ee4a0` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 172 | `0x7ee4a0` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 173 | `0x7ee4a0` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 174 | `0x7ee4a0` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 175 | `0x7ee4a0` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 176 | `0x7ee4a0` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 177 | `0x7ee4a0` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 178 | `0x7ee4a0` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x3 | (register, 0x5080, 4) | ? | — | 13 | 13 | 0 |
| y2 | (register, 0x5060, 4) | ? | — | 133 | 133 | 0 |
| x4 | (register, 0x50c0, 4) | ? | — | 54 | 54 | 0 |
| y3 | (register, 0x50a0, 4) | ? | — | 15 | 15 | 0 |
| TopLeftrgba | (register, 0x4000, 8) | ? | — | 313 | 318 | 5 |
| y4 | (register, 0x50e0, 4) | ? | — | 56 | 56 | 0 |
| BottomLeftrgba | (register, 0x4010, 8) | ? | — | 299 | 304 | 5 |
| TopRightrgba | (register, 0x4008, 8) | ? | — | 320 | 325 | 5 |
| BottomRightrgba | (register, 0x4018, 8) | ? | — | 306 | 311 | 5 |
| x1 | (register, 0x5000, 4) | ? | — | 92 | 92 | 0 |
| x2 | (register, 0x5040, 4) | ? | — | 131 | 131 | 0 |
| y1 | (register, 0x5020, 4) | ? | — | 94 | 94 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x3 | float | 1 |
| y2 | float | 1 |
| x4 | float | 1 |
| y3 | float | 1 |
| TopLeftrgba | CRGBA * | 1 |
| y4 | float | 1 |
| BottomLeftrgba | CRGBA * | 1 |
| TopRightrgba | CRGBA * | 1 |
| BottomRightrgba | CRGBA * | 1 |
| x1 | float | 1 |
| x2 | float | 1 |
| y1 | float | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 24

## Decompiler AST

Nodes: 360 | Edges: 359

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ee3c4 | — |
| stmt_0 | StmtNode | assignment | 0x7ee3e0 | 0 |
| expr_1 | ExprNode | (ram, 0xe20784, 4) (register, 0x5080, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ee3e0 | 1 |
| expr_3 | ExprNode | (ram, 0xe20788, 4) (register, 0x50a0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ee3e8 | 2 |
| expr_5 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ee3e8 | 3 |
| expr_7 | ExprNode | (ram, 0xe20798, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ee3e8 | 4 |
| expr_9 | ExprNode | (ram, 0xe2079c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ee3ec | 5 |
| expr_11 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ee3ec | 6 |
| expr_13 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7ee3f0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ee3f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000000, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ee3f0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ee3f0 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ee3f0 | 11 |
| expr_23 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ee3f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100001c0, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ee3f4 | 13 |
| expr_27 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7ee3f8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ee3f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000008, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ee3f8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ee3f8 | 17 |
| expr_35 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ee3f8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000328, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ee3f8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100001c8, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ee3fc | 20 |
| expr_41 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7ee400 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ee400 | 22 |
| expr_45 | ExprNode | (unique, 0x10000018, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ee400 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ee400 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ee400 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000330, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ee400 | 26 |
| expr_53 | ExprNode | (unique, 0x10000330, 8) (unique, 0x100001d8, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ee404 | 27 |
| expr_55 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7ee408 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ee408 | 29 |
| expr_59 | ExprNode | (unique, 0x10000028, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ee408 | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ee408 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ee408 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000338, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ee408 | 33 |
| expr_67 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ee410 | 34 |
| expr_69 | ExprNode | (ram, 0xe207a0, 4) (register, 0x50c0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ee410 | 35 |
| expr_71 | ExprNode | (ram, 0xe207a4, 4) (register, 0x50e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ee414 | 36 |
| expr_73 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ee414 | 37 |
| expr_75 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ee418 | 38 |
| expr_77 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ee418 | 39 |
| expr_79 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ee418 | 40 |
| expr_81 | ExprNode | (ram, 0xe207b8, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ee41c | 41 |
| expr_83 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | load | 0x7ee420 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ee420 | 43 |
| expr_87 | ExprNode | (unique, 0x10000038, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ee420 | 44 |
| expr_89 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ee420 | 45 |
| expr_91 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ee420 | 46 |
| expr_93 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ee420 | 47 |
| expr_95 | ExprNode | (unique, 0x10000340, 8) (unique, 0x100001f8, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ee428 | 48 |
| expr_97 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x7ee42c | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ee42c | 50 |
| expr_101 | ExprNode | (unique, 0x10000040, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ee42c | 51 |
| expr_103 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ee42c | 52 |
| expr_105 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ee42c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000348, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ee42c | 54 |
| expr_109 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000200, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ee430 | 55 |
| expr_111 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | load | 0x7ee434 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ee434 | 57 |
| expr_115 | ExprNode | (unique, 0x10000050, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ee434 | 58 |
| expr_117 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ee434 | 59 |
| expr_119 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ee434 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000350, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ee434 | 61 |
| expr_123 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000210, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ee438 | 62 |
| expr_125 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | load | 0x7ee43c | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ee43c | 64 |
| expr_129 | ExprNode | (unique, 0x10000060, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ee43c | 65 |
| expr_131 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ee43c | 66 |
| expr_133 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ee43c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000358, 8), (const, 0x3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ee43c | 68 |
| expr_137 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000220, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ee440 | 69 |
| expr_139 | ExprNode | (ram, 0xe207bc, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ee440 | 70 |
| expr_141 | ExprNode | (ram, 0xe207c0, 4) (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ee444 | 71 |
| expr_143 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ee444 | 72 |
| expr_145 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ee448 | 73 |
| expr_147 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ee448 | 74 |
| expr_149 | ExprNode | (ram, 0xe207d0, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ee448 | 75 |
| expr_151 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ee44c | 76 |
| expr_153 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | load | 0x7ee450 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002e0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ee450 | 78 |
| expr_157 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ee450 | 79 |
| expr_159 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ee450 | 80 |
| expr_161 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ee450 | 81 |
| expr_163 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ee450 | 82 |
| expr_165 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000230, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ee458 | 83 |
| expr_167 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | load | 0x7ee45c | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ee45c | 85 |
| expr_171 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ee45c | 86 |
| expr_173 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ee45c | 87 |
| expr_175 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ee45c | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000368, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ee45c | 89 |
| expr_179 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000238, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ee460 | 90 |
| expr_181 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | load | 0x7ee464 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ee464 | 92 |
| expr_185 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ee464 | 93 |
| expr_187 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ee464 | 94 |
| expr_189 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ee464 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000370, 8), (const, 0x2, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ee464 | 96 |
| expr_193 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000248, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ee468 | 97 |
| expr_195 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | load | 0x7ee46c | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ee46c | 99 |
| expr_199 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ee46c | 100 |
| expr_201 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ee46c | 101 |
| expr_203 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ee46c | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000378, 8), (const, 0x3, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ee46c | 103 |
| expr_207 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000258, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ee470 | 104 |
| expr_209 | ExprNode | (ram, 0xe207d8, 4) (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ee470 | 105 |
| expr_211 | ExprNode | (ram, 0xe207dc, 4) (register, 0x5060, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ee474 | 106 |
| expr_213 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ee474 | 107 |
| expr_215 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ee478 | 108 |
| expr_217 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ee478 | 109 |
| expr_219 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ee478 | 110 |
| expr_221 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ee47c | 111 |
| expr_223 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | load | 0x7ee480 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ee480 | 113 |
| expr_227 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ee480 | 114 |
| expr_229 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ee480 | 115 |
| expr_231 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ee480 | 116 |
| expr_233 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ee480 | 117 |
| expr_235 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000268, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ee484 | 118 |
| expr_237 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_238 | StmtNode | load | 0x7ee488 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ee488 | 120 |
| expr_241 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ee488 | 121 |
| expr_243 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ee488 | 122 |
| expr_245 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ee488 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000388, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ee488 | 124 |
| expr_249 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000270, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ee48c | 125 |
| expr_251 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | load | 0x7ee490 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ee490 | 127 |
| expr_255 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ee490 | 128 |
| expr_257 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ee490 | 129 |
| expr_259 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ee490 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000390, 8), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ee490 | 131 |
| expr_263 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000280, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ee494 | 132 |
| expr_265 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | load | 0x7ee498 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ee498 | 134 |
| expr_269 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ee498 | 135 |
| expr_271 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ee498 | 136 |
| expr_273 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ee498 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000398, 8), (const, 0x3, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ee498 | 138 |
| expr_277 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000290, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ee49c | 139 |
| expr_279 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_280 | StmtNode | return | 0x7ee4a0 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ee4a0 | 141 |
| expr_283 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ee4a0 | 142 |
| expr_285 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ee4a0 | 143 |
| expr_287 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ee4a0 | 144 |
| expr_289 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ee4a0 | 145 |
| expr_291 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ee4a0 | 146 |
| expr_293 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ee4a0 | 147 |
| expr_295 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ee4a0 | 148 |
| expr_297 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ee4a0 | 149 |
| expr_299 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ee4a0 | 150 |
| expr_301 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ee4a0 | 151 |
| expr_303 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ee4a0 | 152 |
| expr_305 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ee4a0 | 153 |
| expr_307 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ee4a0 | 154 |
| expr_309 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ee4a0 | 155 |
| expr_311 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ee4a0 | 156 |
| expr_313 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ee4a0 | 157 |
| expr_315 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ee4a0 | 158 |
| expr_317 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ee4a0 | 159 |
| expr_319 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ee4a0 | 160 |
| expr_321 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ee4a0 | 161 |
| expr_323 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ee4a0 | 162 |
| expr_325 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ee4a0 | 163 |
| expr_327 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ee4a0 | 164 |
| expr_329 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ee4a0 | 165 |
| expr_331 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ee4a0 | 166 |
| expr_333 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ee4a0 | 167 |
| expr_335 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ee4a0 | 168 |
| expr_337 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ee4a0 | 169 |
| expr_339 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ee4a0 | 170 |
| expr_341 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ee4a0 | 171 |
| expr_343 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ee4a0 | 172 |
| expr_345 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ee4a0 | 173 |
| expr_347 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ee4a0 | 174 |
| expr_349 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ee4a0 | 175 |
| expr_351 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ee4a0 | 176 |
| expr_353 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ee4a0 | 177 |
| expr_355 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ee4a0 | 178 |
| expr_357 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ee3e0 | (ram, 0xe20784, 4) = copy((register, 0x5080, 4)) | (ram, 0xe20784, 4) | (register, 0x5080, 4) | inferred |
| 1 | 0x7ee3e0 | (ram, 0xe20788, 4) = copy((register, 0x50a0, 4)) | (ram, 0xe20788, 4) | (register, 0x50a0, 4) | inferred |
| 2 | 0x7ee3e8 | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 3 | 0x7ee3e8 | (ram, 0xe20798, 4) = copy((const, 0x0, 4)) | (ram, 0xe20798, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7ee3e8 | (ram, 0xe2079c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2079c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7ee3ec | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 6 | 0x7ee3ec | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 7 | 0x7ee3f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 8 | 0x7ee3f0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7ee3f0 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7ee3f0 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7ee3f0 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ee3f0 | (unique, 0x10000320, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 4)) | (unique, 0x10000320, 8) | (unique, 0x100001c0, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7ee3f4 | (ram, 0xe20794, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x7ee3f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7ee3f8 | (unique, 0x10000008, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ee3f8 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7ee3f8 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ee3f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000328, 8), (const, 0x1, 8) | inferred |
| 19 | 0x7ee3f8 | (unique, 0x10000328, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 4)) | (unique, 0x10000328, 8) | (unique, 0x100001c8, 8), (const, 0x0, 4) | inferred |
| 20 | 0x7ee3fc | (ram, 0xe20795, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x7ee400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7ee400 | (unique, 0x10000018, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7ee400 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7ee400 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ee400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000330, 8), (const, 0x2, 8) | inferred |
| 26 | 0x7ee400 | (unique, 0x10000330, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 4)) | (unique, 0x10000330, 8) | (unique, 0x100001d8, 8), (const, 0x0, 4) | inferred |
| 27 | 0x7ee404 | (ram, 0xe20796, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x7ee408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7ee408 | (unique, 0x10000028, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ee408 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7ee408 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7ee408 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000338, 8), (const, 0x3, 8) | inferred |
| 33 | 0x7ee408 | (unique, 0x10000338, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 4)) | (unique, 0x10000338, 8) | (unique, 0x100001e8, 8), (const, 0x0, 4) | inferred |
| 34 | 0x7ee410 | (ram, 0xe207a0, 4) = copy((register, 0x50c0, 4)) | (ram, 0xe207a0, 4) | (register, 0x50c0, 4) | inferred |
| 35 | 0x7ee410 | (ram, 0xe207a4, 4) = copy((register, 0x50e0, 4)) | (ram, 0xe207a4, 4) | (register, 0x50e0, 4) | inferred |
| 36 | 0x7ee414 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 37 | 0x7ee414 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 38 | 0x7ee418 | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 39 | 0x7ee418 | (ram, 0xe207b4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f800000, 4) | inferred |
| 40 | 0x7ee418 | (ram, 0xe207b8, 4) = copy((const, 0x0, 4)) | (ram, 0xe207b8, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7ee41c | (ram, 0xe20797, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x7ee420 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 43 | 0x7ee420 | (unique, 0x10000038, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7ee420 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7ee420 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7ee420 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7ee420 | (unique, 0x10000340, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 4)) | (unique, 0x10000340, 8) | (unique, 0x100001f8, 8), (const, 0x0, 4) | inferred |
| 48 | 0x7ee428 | (ram, 0xe207b0, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x7ee42c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x7ee42c | (unique, 0x10000040, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7ee42c | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7ee42c | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7ee42c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000348, 8), (const, 0x1, 8) | inferred |
| 54 | 0x7ee42c | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 4)) | (unique, 0x10000348, 8) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 55 | 0x7ee430 | (ram, 0xe207b1, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x7ee434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x7ee434 | (unique, 0x10000050, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7ee434 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000050, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7ee434 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7ee434 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000350, 8), (const, 0x2, 8) | inferred |
| 61 | 0x7ee434 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 4)) | (unique, 0x10000350, 8) | (unique, 0x10000210, 8), (const, 0x0, 4) | inferred |
| 62 | 0x7ee438 | (ram, 0xe207b2, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x7ee43c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x7ee43c | (unique, 0x10000060, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7ee43c | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7ee43c | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7ee43c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000358, 8), (const, 0x3, 8) | inferred |
| 68 | 0x7ee43c | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 4)) | (unique, 0x10000358, 8) | (unique, 0x10000220, 8), (const, 0x0, 4) | inferred |
| 69 | 0x7ee440 | (ram, 0xe207bc, 4) = copy((register, 0x5000, 4)) | (ram, 0xe207bc, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x7ee440 | (ram, 0xe207c0, 4) = copy((register, 0x5020, 4)) | (ram, 0xe207c0, 4) | (register, 0x5020, 4) | inferred |
| 71 | 0x7ee444 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 72 | 0x7ee444 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 73 | 0x7ee448 | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 74 | 0x7ee448 | (ram, 0xe207d0, 4) = copy((const, 0x0, 4)) | (ram, 0xe207d0, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x7ee448 | (ram, 0xe207d4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f800000, 4) | inferred |
| 76 | 0x7ee44c | (ram, 0xe207b3, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1) | inferred |
| 77 | 0x7ee450 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002e0, 8) | exact |
| 78 | 0x7ee450 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ee450 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7ee450 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7ee450 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7ee450 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 4)) | (unique, 0x10000360, 8) | (unique, 0x10000230, 8), (const, 0x0, 4) | inferred |
| 83 | 0x7ee458 | (ram, 0xe207cc, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x7ee45c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x7ee45c | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7ee45c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7ee45c | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7ee45c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000368, 8), (const, 0x1, 8) | inferred |
| 89 | 0x7ee45c | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 4)) | (unique, 0x10000368, 8) | (unique, 0x10000238, 8), (const, 0x0, 4) | inferred |
| 90 | 0x7ee460 | (ram, 0xe207cd, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x7ee464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x7ee464 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7ee464 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ee464 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ee464 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000370, 8), (const, 0x2, 8) | inferred |
| 96 | 0x7ee464 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 4)) | (unique, 0x10000370, 8) | (unique, 0x10000248, 8), (const, 0x0, 4) | inferred |
| 97 | 0x7ee468 | (ram, 0xe207ce, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1) | inferred |
| 98 | 0x7ee46c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x7ee46c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ee46c | (unique, 0x10000178, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ee46c | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7ee46c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000378, 8), (const, 0x3, 8) | inferred |
| 103 | 0x7ee46c | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 4)) | (unique, 0x10000378, 8) | (unique, 0x10000258, 8), (const, 0x0, 4) | inferred |
| 104 | 0x7ee470 | (ram, 0xe207d8, 4) = copy((register, 0x5040, 4)) | (ram, 0xe207d8, 4) | (register, 0x5040, 4) | inferred |
| 105 | 0x7ee470 | (ram, 0xe207dc, 4) = copy((register, 0x5060, 4)) | (ram, 0xe207dc, 4) | (register, 0x5060, 4) | inferred |
| 106 | 0x7ee474 | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 107 | 0x7ee474 | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 108 | 0x7ee478 | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 109 | 0x7ee478 | (ram, 0xe207ec, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f800000, 4) | inferred |
| 110 | 0x7ee478 | (ram, 0xe207f0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f800000, 4) | inferred |
| 111 | 0x7ee47c | (ram, 0xe207cf, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1) | inferred |
| 112 | 0x7ee480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 113 | 0x7ee480 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7ee480 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7ee480 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7ee480 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7ee480 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 4)) | (unique, 0x10000380, 8) | (unique, 0x10000268, 8), (const, 0x0, 4) | inferred |
| 118 | 0x7ee484 | (ram, 0xe207e8, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1) | inferred |
| 119 | 0x7ee488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x7ee488 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7ee488 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7ee488 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7ee488 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000388, 8), (const, 0x1, 8) | inferred |
| 124 | 0x7ee488 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 4)) | (unique, 0x10000388, 8) | (unique, 0x10000270, 8), (const, 0x0, 4) | inferred |
| 125 | 0x7ee48c | (ram, 0xe207e9, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1) | inferred |
| 126 | 0x7ee490 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x7ee490 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7ee490 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7ee490 | (unique, 0x10000280, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7ee490 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000390, 8), (const, 0x2, 8) | inferred |
| 131 | 0x7ee490 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 4)) | (unique, 0x10000390, 8) | (unique, 0x10000280, 8), (const, 0x0, 4) | inferred |
| 132 | 0x7ee494 | (ram, 0xe207ea, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1) | inferred |
| 133 | 0x7ee498 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x7ee498 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7ee498 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7ee498 | (unique, 0x10000290, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7ee498 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000398, 8), (const, 0x3, 8) | inferred |
| 138 | 0x7ee498 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 4)) | (unique, 0x10000398, 8) | (unique, 0x10000290, 8), (const, 0x0, 4) | inferred |
| 139 | 0x7ee49c | (ram, 0xe207eb, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1) | inferred |
| 140 | 0x7ee4a0 | return  |  | (const, 0x0, 8) | inferred |
| 141 | 0x7ee4a0 | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 142 | 0x7ee4a0 | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 143 | 0x7ee4a0 | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 144 | 0x7ee4a0 | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 145 | 0x7ee4a0 | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 146 | 0x7ee4a0 | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 147 | 0x7ee4a0 | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 148 | 0x7ee4a0 | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 149 | 0x7ee4a0 | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 150 | 0x7ee4a0 | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 151 | 0x7ee4a0 | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 152 | 0x7ee4a0 | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 153 | 0x7ee4a0 | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 154 | 0x7ee4a0 | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 155 | 0x7ee4a0 | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 156 | 0x7ee4a0 | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 157 | 0x7ee4a0 | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 158 | 0x7ee4a0 | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 159 | 0x7ee4a0 | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 160 | 0x7ee4a0 | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 161 | 0x7ee4a0 | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 162 | 0x7ee4a0 | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 163 | 0x7ee4a0 | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 164 | 0x7ee4a0 | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 165 | 0x7ee4a0 | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 166 | 0x7ee4a0 | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 167 | 0x7ee4a0 | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 168 | 0x7ee4a0 | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 169 | 0x7ee4a0 | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 170 | 0x7ee4a0 | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 171 | 0x7ee4a0 | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 172 | 0x7ee4a0 | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 173 | 0x7ee4a0 | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 174 | 0x7ee4a0 | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 175 | 0x7ee4a0 | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 176 | 0x7ee4a0 | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 177 | 0x7ee4a0 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 178 | 0x7ee4a0 | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee3c4\n0x7ee4a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee3c4 | 0x7ee4a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ee3c4\n0x7ee4a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ee3c4 | 0x7ee4a3 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x3 | float |
| parameter | y2 | float |
| parameter | x4 | float |
| parameter | y3 | float |
| parameter | TopLeftrgba | CRGBA * |
| parameter | y4 | float |
| parameter | BottomLeftrgba | CRGBA * |
| parameter | TopRightrgba | CRGBA * |
| parameter | BottomRightrgba | CRGBA * |
| parameter | x1 | float |
| parameter | x2 | float |
| parameter | y1 | float |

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
| `0x886f00` | — | — | INDIRECTION | No | Yes |
| `0x90d198` | — | — | DATA | No | Yes |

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

