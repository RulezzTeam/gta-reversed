# Function: `SetVertices`

> **Qualified Name:** `CSprite2d::SetVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed590` |
| **Signature** | `void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x7ed590` .. `0x7ed6bf` |

## Function Metadata

**Comment:**

sprite2d.cpp:573
DWARF DIE: 12a0065
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ed590
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRect * | CRect
 * TYPE: CRGBA * | CRGBA
 */

/* sprite2d.cpp:573
   DWARF DIE: 12a0065
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::SetVertices
               (CRect *Rectangle,CRGBA *TopLeftrgba,CRGBA *TopRightrgba,CRGBA *BottomLeftrgba,
               CRGBA *BottomRightrgba)

{
                    /* Unresolved local var: float fScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???] */
  maVertices[0].x = Rectangle->left;
  maVertices[0].s = 0.0009765625;
  maVertices[0].t = 0.0009765625;
  maVertices[0].z = NearScreenZ;
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].y = Rectangle->bottom;
  maVertices[0].r = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (BottomLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = Rectangle->right;
  maVertices[1].z = NearScreenZ;
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].s = 1.0009766;
  maVertices[1].t = 0.0009765625;
  maVertices[1].y = Rectangle->bottom;
  maVertices[1].r = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (BottomRightrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = Rectangle->left;
  maVertices[2].z = NearScreenZ;
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].s = 0.0009765625;
  maVertices[2].t = 1.0009766;
  maVertices[2].y = Rectangle->top;
  maVertices[2].r = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = (TopLeftrgba->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].x = Rectangle->right;
  maVertices[3].z = NearScreenZ;
  maVertices[3].rhw = RecipNearClip;
  maVertices[3].s = 1.0009766;
  maVertices[3].t = 1.0009766;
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
| 0 | `0x7ed5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000010, 8)` | Load value from memory address |
| 1 | `0x7ed5a4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ed5b8` | **COPY** | `(ram, 0xe20784, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 3 | `0x7ed5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x7ed5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ed5c4` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 6 | `0x7ed5c4` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 7 | `0x7ed5c4` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7ed5c8` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 9 | `0x7ed5c8` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 10 | `0x7ed5cc` | **COPY** | `(ram, 0xe20788, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 11 | `0x7ed5d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 12 | `0x7ed5d0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ed5d0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ed5d0` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ed5d0` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ed5d0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ed5e0` | **COPY** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 18 | `0x7ed5e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7ed5e4` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ed5e4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ed5e4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ed5e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000378, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ed5e4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x7ed5e8` | **COPY** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 25 | `0x7ed5ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x7ed5ec` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ed5ec` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ed5ec` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ed5ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000380, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ed5ec` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ed5f0` | **COPY** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 32 | `0x7ed5f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x7ed5f4` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ed5f4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ed5f4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ed5f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000388, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ed5f4` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ed5f8` | **COPY** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 39 | `0x7ed5fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x7ed5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ed600` | **COPY** | `(ram, 0xe207a0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 42 | `0x7ed604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x7ed604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ed608` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 45 | `0x7ed608` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 46 | `0x7ed60c` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 47 | `0x7ed60c` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 48 | `0x7ed60c` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 49 | `0x7ed614` | **COPY** | `(ram, 0xe207a4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 50 | `0x7ed618` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000310, 8)` | Load value from memory address |
| 51 | `0x7ed618` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ed618` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7ed618` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ed618` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ed618` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ed624` | **COPY** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 57 | `0x7ed628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x7ed628` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7ed628` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7ed628` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7ed628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000398, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7ed628` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x7ed62c` | **COPY** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 64 | `0x7ed630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x7ed630` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ed630` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ed630` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ed630` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ed630` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x7ed634` | **COPY** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 71 | `0x7ed638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x7ed638` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ed638` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ed638` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ed638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7ed638` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ed63c` | **COPY** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 78 | `0x7ed640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 79 | `0x7ed640` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ed644` | **COPY** | `(ram, 0xe207bc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 81 | `0x7ed648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x7ed648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ed64c` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 84 | `0x7ed64c` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 85 | `0x7ed650` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 86 | `0x7ed650` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x3a800000, 4)` | Direct copy/assignment of a value |
| 87 | `0x7ed650` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 88 | `0x7ed658` | **COPY** | `(ram, 0xe207c0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 89 | `0x7ed65c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 90 | `0x7ed65c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7ed65c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7ed65c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ed65c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ed65c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ed668` | **COPY** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 96 | `0x7ed66c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x7ed66c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ed66c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ed66c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ed66c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ed66c` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ed670` | **COPY** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 103 | `0x7ed674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x7ed674` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7ed674` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ed674` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ed674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ed674` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ed678` | **COPY** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 110 | `0x7ed67c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x7ed67c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ed67c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ed67c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ed67c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ed67c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ed680` | **COPY** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 117 | `0x7ed684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x7ed684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ed688` | **COPY** | `(ram, 0xe207d8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 120 | `0x7ed68c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x7ed68c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ed690` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 123 | `0x7ed690` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 124 | `0x7ed694` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 125 | `0x7ed694` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 126 | `0x7ed694` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f802000, 4)` | Direct copy/assignment of a value |
| 127 | `0x7ed698` | **COPY** | `(ram, 0xe207dc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 128 | `0x7ed69c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 129 | `0x7ed69c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7ed69c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7ed69c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7ed69c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ed69c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ed6a0` | **COPY** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 135 | `0x7ed6a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x7ed6a4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ed6a4` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ed6a4` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ed6a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ed6a4` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ed6a8` | **COPY** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 142 | `0x7ed6ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x7ed6ac` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7ed6ac` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7ed6ac` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ed6ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7ed6ac` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x7ed6b0` | **COPY** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 149 | `0x7ed6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x7ed6b4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7ed6b4` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7ed6b4` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7ed6b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7ed6b4` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x7ed6b8` | **COPY** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 156 | `0x7ed6bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 157 | `0x7ed6bc` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 158 | `0x7ed6bc` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 159 | `0x7ed6bc` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 160 | `0x7ed6bc` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 161 | `0x7ed6bc` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 162 | `0x7ed6bc` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 163 | `0x7ed6bc` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 164 | `0x7ed6bc` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 165 | `0x7ed6bc` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 166 | `0x7ed6bc` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 167 | `0x7ed6bc` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 168 | `0x7ed6bc` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 169 | `0x7ed6bc` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 170 | `0x7ed6bc` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 171 | `0x7ed6bc` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 172 | `0x7ed6bc` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 173 | `0x7ed6bc` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 174 | `0x7ed6bc` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 175 | `0x7ed6bc` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 176 | `0x7ed6bc` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 177 | `0x7ed6bc` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 178 | `0x7ed6bc` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 179 | `0x7ed6bc` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 180 | `0x7ed6bc` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 181 | `0x7ed6bc` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 182 | `0x7ed6bc` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 183 | `0x7ed6bc` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 184 | `0x7ed6bc` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 185 | `0x7ed6bc` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 186 | `0x7ed6bc` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 187 | `0x7ed6bc` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 188 | `0x7ed6bc` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 189 | `0x7ed6bc` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 190 | `0x7ed6bc` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 191 | `0x7ed6bc` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 192 | `0x7ed6bc` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 193 | `0x7ed6bc` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 194 | `0x7ed6bc` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rectangle | (register, 0x4000, 8) | ? | — | 352 | 380 | 28 |
| TopRightrgba | (register, 0x4010, 8) | ? | — | 381 | 386 | 5 |
| TopLeftrgba | (register, 0x4008, 8) | ? | — | 372 | 377 | 5 |
| BottomRightrgba | (register, 0x4020, 8) | ? | — | 363 | 368 | 5 |
| BottomLeftrgba | (register, 0x4018, 8) | ? | — | 354 | 359 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rectangle | CRect * | 1 |
| TopRightrgba | CRGBA * | 1 |
| TopLeftrgba | CRGBA * | 1 |
| BottomRightrgba | CRGBA * | 1 |
| BottomLeftrgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 24

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ed590 | — |
| stmt_0 | StmtNode | load | 0x7ed5a4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ed5a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ed5b8 | 2 |
| expr_5 | ExprNode | (ram, 0xe20784, 4) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7ed5bc | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ed5bc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ed5c4 | 5 |
| expr_11 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ed5c4 | 6 |
| expr_13 | ExprNode | (ram, 0xe20798, 4) (const, 0x3a800000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ed5c4 | 7 |
| expr_15 | ExprNode | (ram, 0xe2079c, 4) (const, 0x3a800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ed5c8 | 8 |
| expr_17 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ed5c8 | 9 |
| expr_19 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ed5cc | 10 |
| expr_21 | ExprNode | (ram, 0xe20788, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7ed5d0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ed5d0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ed5d0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000020, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ed5d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ed5d0 | 15 |
| expr_31 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000370, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ed5d0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000210, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ed5e0 | 17 |
| expr_35 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7ed5e4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ed5e4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000028, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ed5e4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ed5e4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ed5e4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000378, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ed5e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000378, 8) (unique, 0x10000218, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ed5e8 | 24 |
| expr_49 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | load | 0x7ed5ec | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ed5ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000038, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ed5ec | 27 |
| expr_55 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ed5ec | 28 |
| expr_57 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ed5ec | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000380, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ed5ec | 30 |
| expr_61 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000228, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ed5f0 | 31 |
| expr_63 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7ed5f4 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ed5f4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000048, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ed5f4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ed5f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ed5f4 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000388, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ed5f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000238, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ed5f8 | 38 |
| expr_77 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7ed5fc | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ed5fc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ed600 | 41 |
| expr_83 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | load | 0x7ed604 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ed604 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ed608 | 44 |
| expr_89 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ed608 | 45 |
| expr_91 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ed60c | 46 |
| expr_93 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ed60c | 47 |
| expr_95 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ed60c | 48 |
| expr_97 | ExprNode | (ram, 0xe207b8, 4) (const, 0x3a800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ed614 | 49 |
| expr_99 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7ed618 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000310, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ed618 | 51 |
| expr_103 | ExprNode | (unique, 0x10000068, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ed618 | 52 |
| expr_105 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ed618 | 53 |
| expr_107 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ed618 | 54 |
| expr_109 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ed618 | 55 |
| expr_111 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000248, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ed624 | 56 |
| expr_113 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | load | 0x7ed628 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ed628 | 58 |
| expr_117 | ExprNode | (unique, 0x10000070, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ed628 | 59 |
| expr_119 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ed628 | 60 |
| expr_121 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ed628 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000398, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ed628 | 62 |
| expr_125 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000250, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ed62c | 63 |
| expr_127 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7ed630 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ed630 | 65 |
| expr_131 | ExprNode | (unique, 0x10000080, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ed630 | 66 |
| expr_133 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ed630 | 67 |
| expr_135 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ed630 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a0, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ed630 | 69 |
| expr_139 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x10000260, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ed634 | 70 |
| expr_141 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | load | 0x7ed638 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ed638 | 72 |
| expr_145 | ExprNode | (unique, 0x10000090, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ed638 | 73 |
| expr_147 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ed638 | 74 |
| expr_149 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ed638 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a8, 8), (const, 0x3, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ed638 | 76 |
| expr_153 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000270, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ed63c | 77 |
| expr_155 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | load | 0x7ed640 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ed640 | 79 |
| expr_159 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ed644 | 80 |
| expr_161 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7ed648 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ed648 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ed64c | 83 |
| expr_167 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ed64c | 84 |
| expr_169 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ed650 | 85 |
| expr_171 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ed650 | 86 |
| expr_173 | ExprNode | (ram, 0xe207d0, 4) (const, 0x3a800000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ed650 | 87 |
| expr_175 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f802000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ed658 | 88 |
| expr_177 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | load | 0x7ed65c | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000330, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ed65c | 90 |
| expr_181 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ed65c | 91 |
| expr_183 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ed65c | 92 |
| expr_185 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ed65c | 93 |
| expr_187 | ExprNode | (unique, 0x10000330, 8) (unique, 0x100003b0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ed65c | 94 |
| expr_189 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x10000280, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ed668 | 95 |
| expr_191 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_192 | StmtNode | load | 0x7ed66c | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ed66c | 97 |
| expr_195 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ed66c | 98 |
| expr_197 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ed66c | 99 |
| expr_199 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ed66c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b8, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ed66c | 101 |
| expr_203 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x10000288, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ed670 | 102 |
| expr_205 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | load | 0x7ed674 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ed674 | 104 |
| expr_209 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ed674 | 105 |
| expr_211 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ed674 | 106 |
| expr_213 | ExprNode | (unique, 0x10000298, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ed674 | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c0, 8), (const, 0x2, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ed674 | 108 |
| expr_217 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000298, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ed678 | 109 |
| expr_219 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | load | 0x7ed67c | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ed67c | 111 |
| expr_223 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ed67c | 112 |
| expr_225 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ed67c | 113 |
| expr_227 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ed67c | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c8, 8), (const, 0x3, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ed67c | 115 |
| expr_231 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100002a8, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ed680 | 116 |
| expr_233 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_234 | StmtNode | load | 0x7ed684 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ed684 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ed688 | 119 |
| expr_239 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7ed68c | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ed68c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ed690 | 122 |
| expr_245 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ed690 | 123 |
| expr_247 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ed694 | 124 |
| expr_249 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ed694 | 125 |
| expr_251 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f802000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ed694 | 126 |
| expr_253 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f802000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ed698 | 127 |
| expr_255 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | load | 0x7ed69c | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ed69c | 129 |
| expr_259 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ed69c | 130 |
| expr_261 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ed69c | 131 |
| expr_263 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ed69c | 132 |
| expr_265 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100003d0, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ed69c | 133 |
| expr_267 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100002b8, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ed6a0 | 134 |
| expr_269 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_270 | StmtNode | load | 0x7ed6a4 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ed6a4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000100, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ed6a4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ed6a4 | 138 |
| expr_277 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ed6a4 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d8, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ed6a4 | 140 |
| expr_281 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100002c0, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ed6a8 | 141 |
| expr_283 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_284 | StmtNode | load | 0x7ed6ac | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ed6ac | 143 |
| expr_287 | ExprNode | (unique, 0x10000110, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ed6ac | 144 |
| expr_289 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ed6ac | 145 |
| expr_291 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ed6ac | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e0, 8), (const, 0x2, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ed6ac | 147 |
| expr_295 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x100002d0, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ed6b0 | 148 |
| expr_297 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1) | — | — |
| stmt_298 | StmtNode | load | 0x7ed6b4 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ed6b4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000120, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ed6b4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ed6b4 | 152 |
| expr_305 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ed6b4 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e8, 8), (const, 0x3, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ed6b4 | 154 |
| expr_309 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100002e0, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ed6b8 | 155 |
| expr_311 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_312 | StmtNode | return | 0x7ed6bc | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ed6bc | 157 |
| expr_315 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ed6bc | 158 |
| expr_317 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ed6bc | 159 |
| expr_319 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ed6bc | 160 |
| expr_321 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ed6bc | 161 |
| expr_323 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ed6bc | 162 |
| expr_325 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ed6bc | 163 |
| expr_327 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ed6bc | 164 |
| expr_329 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ed6bc | 165 |
| expr_331 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ed6bc | 166 |
| expr_333 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ed6bc | 167 |
| expr_335 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ed6bc | 168 |
| expr_337 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ed6bc | 169 |
| expr_339 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ed6bc | 170 |
| expr_341 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ed6bc | 171 |
| expr_343 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ed6bc | 172 |
| expr_345 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ed6bc | 173 |
| expr_347 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ed6bc | 174 |
| expr_349 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ed6bc | 175 |
| expr_351 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ed6bc | 176 |
| expr_353 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ed6bc | 177 |
| expr_355 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ed6bc | 178 |
| expr_357 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ed6bc | 179 |
| expr_359 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ed6bc | 180 |
| expr_361 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ed6bc | 181 |
| expr_363 | ExprNode | (ram, 0xe207ce, 1) (ram, 0xe207ce, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ed6bc | 182 |
| expr_365 | ExprNode | (ram, 0xe207cf, 1) (ram, 0xe207cf, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ed6bc | 183 |
| expr_367 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ed6bc | 184 |
| expr_369 | ExprNode | (ram, 0xe207d8, 4) (ram, 0xe207d8, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ed6bc | 185 |
| expr_371 | ExprNode | (ram, 0xe207dc, 4) (ram, 0xe207dc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ed6bc | 186 |
| expr_373 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ed6bc | 187 |
| expr_375 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ed6bc | 188 |
| expr_377 | ExprNode | (ram, 0xe207e8, 1) (ram, 0xe207e8, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ed6bc | 189 |
| expr_379 | ExprNode | (ram, 0xe207e9, 1) (ram, 0xe207e9, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ed6bc | 190 |
| expr_381 | ExprNode | (ram, 0xe207ea, 1) (ram, 0xe207ea, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ed6bc | 191 |
| expr_383 | ExprNode | (ram, 0xe207eb, 1) (ram, 0xe207eb, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ed6bc | 192 |
| expr_385 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ed6bc | 193 |
| expr_387 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ed6bc | 194 |
| expr_389 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ed5a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000010, 8) | exact |
| 1 | 0x7ed5a4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ed5b8 | (ram, 0xe20784, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe20784, 4) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x7ed5bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x7ed5bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 5 | 0x7ed5c4 | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 6 | 0x7ed5c4 | (ram, 0xe20798, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe20798, 4) | (const, 0x3a800000, 4) | inferred |
| 7 | 0x7ed5c4 | (ram, 0xe2079c, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe2079c, 4) | (const, 0x3a800000, 4) | inferred |
| 8 | 0x7ed5c8 | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 9 | 0x7ed5c8 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 10 | 0x7ed5cc | (ram, 0xe20788, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe20788, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x7ed5d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 12 | 0x7ed5d0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ed5d0 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000020, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ed5d0 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ed5d0 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000370, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7ed5d0 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 4)) | (unique, 0x10000370, 8) | (unique, 0x10000210, 8), (const, 0x0, 4) | inferred |
| 17 | 0x7ed5e0 | (ram, 0xe20794, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x7ed5e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7ed5e4 | (unique, 0x10000028, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ed5e4 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000028, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ed5e4 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7ed5e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000378, 8), (const, 0x1, 8) | inferred |
| 23 | 0x7ed5e4 | (unique, 0x10000378, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 4)) | (unique, 0x10000378, 8) | (unique, 0x10000218, 8), (const, 0x0, 4) | inferred |
| 24 | 0x7ed5e8 | (ram, 0xe20795, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x7ed5ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x7ed5ec | (unique, 0x10000038, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7ed5ec | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000038, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ed5ec | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7ed5ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000380, 8), (const, 0x2, 8) | inferred |
| 30 | 0x7ed5ec | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 4)) | (unique, 0x10000380, 8) | (unique, 0x10000228, 8), (const, 0x0, 4) | inferred |
| 31 | 0x7ed5f0 | (ram, 0xe20796, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x7ed5f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x7ed5f4 | (unique, 0x10000048, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7ed5f4 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7ed5f4 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7ed5f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000388, 8), (const, 0x3, 8) | inferred |
| 37 | 0x7ed5f4 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 4)) | (unique, 0x10000388, 8) | (unique, 0x10000238, 8), (const, 0x0, 4) | inferred |
| 38 | 0x7ed5f8 | (ram, 0xe20797, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x7ed5fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x7ed5fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7ed600 | (ram, 0xe207a0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207a0, 4) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x7ed604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x7ed604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 44 | 0x7ed608 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 45 | 0x7ed608 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 46 | 0x7ed60c | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 47 | 0x7ed60c | (ram, 0xe207b4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f802000, 4) | inferred |
| 48 | 0x7ed60c | (ram, 0xe207b8, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207b8, 4) | (const, 0x3a800000, 4) | inferred |
| 49 | 0x7ed614 | (ram, 0xe207a4, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207a4, 4) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x7ed618 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000310, 8) | exact |
| 51 | 0x7ed618 | (unique, 0x10000068, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7ed618 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7ed618 | (unique, 0x10000248, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7ed618 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7ed618 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 4)) | (unique, 0x10000390, 8) | (unique, 0x10000248, 8), (const, 0x0, 4) | inferred |
| 56 | 0x7ed624 | (ram, 0xe207b0, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x7ed628 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x7ed628 | (unique, 0x10000070, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7ed628 | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7ed628 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7ed628 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000398, 8), (const, 0x1, 8) | inferred |
| 62 | 0x7ed628 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 4)) | (unique, 0x10000398, 8) | (unique, 0x10000250, 8), (const, 0x0, 4) | inferred |
| 63 | 0x7ed62c | (ram, 0xe207b1, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x7ed630 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x7ed630 | (unique, 0x10000080, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7ed630 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7ed630 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7ed630 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a0, 8), (const, 0x2, 8) | inferred |
| 69 | 0x7ed630 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 4)) | (unique, 0x100003a0, 8) | (unique, 0x10000260, 8), (const, 0x0, 4) | inferred |
| 70 | 0x7ed634 | (ram, 0xe207b2, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1) | inferred |
| 71 | 0x7ed638 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x7ed638 | (unique, 0x10000090, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7ed638 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7ed638 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7ed638 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a8, 8), (const, 0x3, 8) | inferred |
| 76 | 0x7ed638 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 4)) | (unique, 0x100003a8, 8) | (unique, 0x10000270, 8), (const, 0x0, 4) | inferred |
| 77 | 0x7ed63c | (ram, 0xe207b3, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x7ed640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 79 | 0x7ed640 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7ed644 | (ram, 0xe207bc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207bc, 4) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x7ed648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x7ed648 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 83 | 0x7ed64c | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 84 | 0x7ed64c | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 85 | 0x7ed650 | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 86 | 0x7ed650 | (ram, 0xe207d0, 4) = copy((const, 0x3a800000, 4)) | (ram, 0xe207d0, 4) | (const, 0x3a800000, 4) | inferred |
| 87 | 0x7ed650 | (ram, 0xe207d4, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f802000, 4) | inferred |
| 88 | 0x7ed658 | (ram, 0xe207c0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207c0, 4) | (unique, 0x48f00, 4) | inferred |
| 89 | 0x7ed65c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 90 | 0x7ed65c | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7ed65c | (unique, 0x100001a0, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7ed65c | (unique, 0x10000280, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7ed65c | (unique, 0x10000330, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ed65c | (unique, 0x100003b0, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 4)) | (unique, 0x100003b0, 8) | (unique, 0x10000280, 8), (const, 0x0, 4) | inferred |
| 95 | 0x7ed668 | (ram, 0xe207cc, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1) | inferred |
| 96 | 0x7ed66c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x7ed66c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7ed66c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7ed66c | (unique, 0x10000288, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ed66c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b8, 8), (const, 0x1, 8) | inferred |
| 101 | 0x7ed66c | (unique, 0x100003b8, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 4)) | (unique, 0x100003b8, 8) | (unique, 0x10000288, 8), (const, 0x0, 4) | inferred |
| 102 | 0x7ed670 | (ram, 0xe207cd, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1) | inferred |
| 103 | 0x7ed674 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x7ed674 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7ed674 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7ed674 | (unique, 0x10000298, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7ed674 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c0, 8), (const, 0x2, 8) | inferred |
| 108 | 0x7ed674 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 4)) | (unique, 0x100003c0, 8) | (unique, 0x10000298, 8), (const, 0x0, 4) | inferred |
| 109 | 0x7ed678 | (ram, 0xe207ce, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x7ed67c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x7ed67c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ed67c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7ed67c | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7ed67c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c8, 8), (const, 0x3, 8) | inferred |
| 115 | 0x7ed67c | (unique, 0x100003c8, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 4)) | (unique, 0x100003c8, 8) | (unique, 0x100002a8, 8), (const, 0x0, 4) | inferred |
| 116 | 0x7ed680 | (ram, 0xe207cf, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1) | inferred |
| 117 | 0x7ed684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x7ed684 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 119 | 0x7ed688 | (ram, 0xe207d8, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207d8, 4) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x7ed68c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x7ed68c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 122 | 0x7ed690 | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 123 | 0x7ed690 | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 124 | 0x7ed694 | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 125 | 0x7ed694 | (ram, 0xe207ec, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f802000, 4) | inferred |
| 126 | 0x7ed694 | (ram, 0xe207f0, 4) = copy((const, 0x3f802000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f802000, 4) | inferred |
| 127 | 0x7ed698 | (ram, 0xe207dc, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xe207dc, 4) | (unique, 0x48f00, 4) | inferred |
| 128 | 0x7ed69c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 129 | 0x7ed69c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7ed69c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7ed69c | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7ed69c | (unique, 0x10000350, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7ed69c | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 4)) | (unique, 0x100003d0, 8) | (unique, 0x100002b8, 8), (const, 0x0, 4) | inferred |
| 134 | 0x7ed6a0 | (ram, 0xe207e8, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1) | inferred |
| 135 | 0x7ed6a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x7ed6a4 | (unique, 0x10000100, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7ed6a4 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7ed6a4 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7ed6a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d8, 8), (const, 0x1, 8) | inferred |
| 140 | 0x7ed6a4 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 4)) | (unique, 0x100003d8, 8) | (unique, 0x100002c0, 8), (const, 0x0, 4) | inferred |
| 141 | 0x7ed6a8 | (ram, 0xe207e9, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1) | inferred |
| 142 | 0x7ed6ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x7ed6ac | (unique, 0x10000110, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7ed6ac | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7ed6ac | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7ed6ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e0, 8), (const, 0x2, 8) | inferred |
| 147 | 0x7ed6ac | (unique, 0x100003e0, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 4)) | (unique, 0x100003e0, 8) | (unique, 0x100002d0, 8), (const, 0x0, 4) | inferred |
| 148 | 0x7ed6b0 | (ram, 0xe207ea, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1) | inferred |
| 149 | 0x7ed6b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x7ed6b4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7ed6b4 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7ed6b4 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7ed6b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e8, 8), (const, 0x3, 8) | inferred |
| 154 | 0x7ed6b4 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 4)) | (unique, 0x100003e8, 8) | (unique, 0x100002e0, 8), (const, 0x0, 4) | inferred |
| 155 | 0x7ed6b8 | (ram, 0xe207eb, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1) | inferred |
| 156 | 0x7ed6bc | return  |  | (const, 0x0, 8) | inferred |
| 157 | 0x7ed6bc | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 158 | 0x7ed6bc | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 159 | 0x7ed6bc | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 160 | 0x7ed6bc | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 161 | 0x7ed6bc | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 162 | 0x7ed6bc | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 163 | 0x7ed6bc | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 164 | 0x7ed6bc | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 165 | 0x7ed6bc | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 166 | 0x7ed6bc | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 167 | 0x7ed6bc | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 168 | 0x7ed6bc | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 169 | 0x7ed6bc | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 170 | 0x7ed6bc | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 171 | 0x7ed6bc | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 172 | 0x7ed6bc | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 173 | 0x7ed6bc | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 174 | 0x7ed6bc | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 175 | 0x7ed6bc | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 176 | 0x7ed6bc | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 177 | 0x7ed6bc | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 178 | 0x7ed6bc | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 179 | 0x7ed6bc | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 180 | 0x7ed6bc | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 181 | 0x7ed6bc | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 182 | 0x7ed6bc | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 183 | 0x7ed6bc | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 184 | 0x7ed6bc | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 185 | 0x7ed6bc | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 186 | 0x7ed6bc | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 187 | 0x7ed6bc | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 188 | 0x7ed6bc | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 189 | 0x7ed6bc | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 190 | 0x7ed6bc | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 191 | 0x7ed6bc | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 192 | 0x7ed6bc | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 193 | 0x7ed6bc | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 194 | 0x7ed6bc | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed590\n0x7ed6bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed590 | 0x7ed6bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed590\n0x7ed6bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ed590 | 0x7ed6bf | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rectangle | CRect * |
| parameter | TopRightrgba | CRGBA * |
| parameter | TopLeftrgba | CRGBA * |
| parameter | BottomRightrgba | CRGBA * |
| parameter | BottomLeftrgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVertices["SetVertices"]
    SetVertices_caller["SetVertices"]
    SetVertices_caller --> SetVertices
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetVertices` | `CSprite2d` | `0x32a260` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9461e0` | — | — | DATA | No | Yes |
| `0x32a26c` | CSprite2d::SetVertices | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886e90` | — | — | INDIRECTION | No | Yes |
| `0x90cfc8` | — | — | DATA | No | Yes |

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

