# Function: `DrawAnyRect`

> **Qualified Name:** `CSprite2d::DrawAnyRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ef00c` |
| **Signature** | `void DrawAnyRect(float X1, float Y1, float X2, float Y2, float X3, float Y3, float X4, float Y4, CRGBA * RGBA1, CRGBA * RGBA2, CRGBA * RGBA3, CRGBA * RGBA4)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x7ef00c` .. `0x7ef14f` |

## Function Metadata

**Comment:**

sprite2d.cpp:913
DWARF DIE: 12a1a4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ef00c
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawAnyRect(float X1, float Y1, float X2, float Y2, float X3, float Y3, float X4, float Y4, CRGBA * RGBA1, CRGBA * RGBA2, CRGBA * RGBA3, CRGBA * RGBA4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: float | float
 * TYPE: void * | void
 * TYPE: CRGBA * | CRGBA
 */

/* sprite2d.cpp:913
   DWARF DIE: 12a1a4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite2d::DrawAnyRect
               (float X1,float Y1,float X2,float Y2,float X3,float Y3,float X4,float Y4,CRGBA *RGBA1
               ,CRGBA *RGBA2,CRGBA *RGBA3,CRGBA *RGBA4)

{
  void *value;
  
  maVertices[0].s = 0.0;
  maVertices[0].t = 0.0;
                    /* Begin: inline void SetVertices(float x1, float y1, float x2, float y2, float
                       x3, float y3, float x4, float y4, CRGBA * TopLeftrgba, CRGBA * TopRightrgba,
                       CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
                       Unresolved local var: float fNearScreenZ@[???] */
  maVertices[0].z = NearScreenZ;
  maVertices[0].rhw = RecipNearClip;
  maVertices[0].r = (RGBA3->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (RGBA3->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (RGBA3->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (RGBA3->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].z = NearScreenZ;
  maVertices[1].rhw = RecipNearClip;
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
  maVertices[1].r = (RGBA4->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = (RGBA4->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = (RGBA4->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = (RGBA4->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].z = NearScreenZ;
  maVertices[2].rhw = RecipNearClip;
  maVertices[2].s = 0.0;
  maVertices[2].t = 1.0;
  maVertices[2].r = (RGBA1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = (RGBA1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = (RGBA1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = (RGBA1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].z = NearScreenZ;
  maVertices[3].rhw = RecipNearClip;
  maVertices[3].s = 1.0;
  maVertices[3].t = 1.0;
  maVertices[3].r = (RGBA2->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[3].g = (RGBA2->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[3].b = (RGBA2->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[3].a = (RGBA2->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  if ((((RGBA2->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha &
       (RGBA1->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha) == 0xff) &&
     (((RGBA4->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha &
      (RGBA3->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha) == 0xff)) {
    value = (void *)0x0;
  }
  else {
    value = (void *)0x1;
  }
  maVertices[0].x = X3;
  maVertices[0].y = Y3;
  maVertices[1].x = X4;
  maVertices[1].y = Y4;
  maVertices[2].x = X1;
  maVertices[2].y = Y1;
  maVertices[3].x = X2;
  maVertices[3].y = Y2;
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,value);
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef03c` | **PIECE** | `(ram, 0xe20798, 8)` | `(ram, 0xe2079c, 4), (ram, 0xe20798, 4)` | Concatenate two values into a larger one |
| 1 | `0x7ef03c` | **COPY** | `(ram, 0xe20798, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7ef03c` | **COPY** | `(ram, 0xe2079c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7ef040` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 4 | `0x7ef040` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 5 | `0x7ef044` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8)` | Load value from memory address |
| 6 | `0x7ef044` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ef044` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000001c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ef044` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ef044` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ef044` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ef04c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x7ef04c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ef04c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ef04c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ef04c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000444, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ef04c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ef054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7ef054` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7ef054` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7ef054` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7ef054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7ef054` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7ef05c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x7ef05c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7ef05c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ef05c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ef05c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ef05c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ef064` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 30 | `0x7ef064` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 31 | `0x7ef068` | **PIECE** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b8, 4), (ram, 0xe207b4, 4)` | Concatenate two values into a larger one |
| 32 | `0x7ef068` | **COPY** | `(ram, 0xe207b4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 33 | `0x7ef068` | **COPY** | `(ram, 0xe207b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x7ef070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8)` | Load value from memory address |
| 35 | `0x7ef070` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7ef070` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7ef070` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7ef070` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000045c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7ef070` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ef07c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x7ef07c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ef07c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ef07c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ef07c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000464, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ef07c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ef084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x7ef084` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ef084` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7ef084` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ef084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ef084` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ef08c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x7ef08c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7ef08c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7ef08c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7ef08c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000474, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7ef08c` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x7ef094` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 59 | `0x7ef094` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 60 | `0x7ef098` | **PIECE** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d4, 4), (ram, 0xe207d0, 4)` | Concatenate two values into a larger one |
| 61 | `0x7ef098` | **COPY** | `(ram, 0xe207d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7ef098` | **COPY** | `(ram, 0xe207d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 63 | `0x7ef0a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8)` | Load value from memory address |
| 64 | `0x7ef0a0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7ef0a0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7ef0a0` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ef0a0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7ef0a0` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x100002cc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7ef0ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x7ef0ac` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ef0ac` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7ef0ac` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ef0ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000484, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7ef0ac` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x100002d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ef0b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x7ef0b4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ef0b4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7ef0b4` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7ef0b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7ef0b4` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ef0bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x7ef0bc` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ef0bc` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ef0bc` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ef0bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000494, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ef0bc` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x100002f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7ef0c4` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 88 | `0x7ef0c4` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 89 | `0x7ef0c8` | **PIECE** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207f0, 4), (ram, 0xe207ec, 4)` | Concatenate two values into a larger one |
| 90 | `0x7ef0c8` | **COPY** | `(ram, 0xe207ec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 91 | `0x7ef0c8` | **COPY** | `(ram, 0xe207f0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 92 | `0x7ef0d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003dc, 8)` | Load value from memory address |
| 93 | `0x7ef0d0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7ef0d0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ef0d0` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ef0d0` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7ef0d0` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ef0d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x7ef0d8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ef0d8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ef0d8` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ef0d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ef0d8` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ef0e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x7ef0e0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ef0e0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ef0e0` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7ef0e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ac, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ef0e0` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ef0e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x7ef0e8` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7ef0e8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7ef0e8` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7ef0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7ef0e8` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x7ef0f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x7ef0f0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7ef0f0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ef0f0` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ef0f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004bc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ef0f0` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ef0f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x7ef0f4` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7ef0f4` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7ef0f4` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ef0f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ef0f4` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ef0f8` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 129 | `0x7ef104` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000012, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 130 | `0x7ef104` | **CBRANCH** | `` | `(ram, 0x7ef12c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7ef108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x7ef108` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7ef108` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ef108` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ef108` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004cc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7ef108` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ef10c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x7ef10c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7ef10c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7ef10c` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ef10c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7ef10c` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ef110` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 144 | `0x7ef11c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000013, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 145 | `0x7ef11c` | **CBRANCH** | `` | `(ram, 0x7ef12c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x7ef124` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 147 | `0x7ef128` | **BRANCH** | `` | `(ram, 0x7ef134, 1)` | Unconditional jump to target address |
| 148 | `0x7ef130` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 149 | `0x7ef134` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 150 | `0x7ef134` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(unique, 0x1000041c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(unique, 0x10000420, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ef134` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(unique, 0x10000424, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(unique, 0x10000428, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(unique, 0x1000042c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(unique, 0x10000430, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(unique, 0x10000434, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(unique, 0x10000438, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(unique, 0x4a100, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7ef134` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7ef134` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ef134` | **COPY** | `(unique, 0x1000041c, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 190 | `0x7ef134` | **COPY** | `(unique, 0x10000420, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 191 | `0x7ef134` | **COPY** | `(unique, 0x10000424, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 192 | `0x7ef134` | **COPY** | `(unique, 0x10000428, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 193 | `0x7ef134` | **COPY** | `(unique, 0x1000042c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 194 | `0x7ef134` | **COPY** | `(unique, 0x10000430, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 195 | `0x7ef134` | **COPY** | `(unique, 0x10000434, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 196 | `0x7ef134` | **COPY** | `(unique, 0x10000438, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 197 | `0x7ef14c` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000014, 8), (const,...` | Direct function call |
| 198 | `0x7ef14c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7ef14c` | **COPY** | `(ram, 0xe20784, 4)` | `(ram, 0xe20784, 4)` | Direct copy/assignment of a value |
| 201 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7ef14c` | **COPY** | `(ram, 0xe20788, 4)` | `(ram, 0xe20788, 4)` | Direct copy/assignment of a value |
| 203 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7ef14c` | **COPY** | `(ram, 0xe2078c, 4)` | `(ram, 0xe2078c, 4)` | Direct copy/assignment of a value |
| 205 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7ef14c` | **COPY** | `(ram, 0xe20790, 4)` | `(ram, 0xe20790, 4)` | Direct copy/assignment of a value |
| 207 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7ef14c` | **COPY** | `(ram, 0xe20794, 1)` | `(ram, 0xe20794, 1)` | Direct copy/assignment of a value |
| 209 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7ef14c` | **COPY** | `(ram, 0xe20795, 1)` | `(ram, 0xe20795, 1)` | Direct copy/assignment of a value |
| 211 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7ef14c` | **COPY** | `(ram, 0xe20796, 1)` | `(ram, 0xe20796, 1)` | Direct copy/assignment of a value |
| 213 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7ef14c` | **COPY** | `(ram, 0xe20797, 1)` | `(ram, 0xe20797, 1)` | Direct copy/assignment of a value |
| 215 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7ef14c` | **COPY** | `(ram, 0xe20798, 8)` | `(ram, 0xe20798, 8)` | Direct copy/assignment of a value |
| 217 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7ef14c` | **COPY** | `(ram, 0xe207a0, 4)` | `(ram, 0xe207a0, 4)` | Direct copy/assignment of a value |
| 219 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7ef14c` | **COPY** | `(ram, 0xe207a4, 4)` | `(ram, 0xe207a4, 4)` | Direct copy/assignment of a value |
| 221 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7ef14c` | **COPY** | `(ram, 0xe207a8, 4)` | `(ram, 0xe207a8, 4)` | Direct copy/assignment of a value |
| 223 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7ef14c` | **COPY** | `(ram, 0xe207ac, 4)` | `(ram, 0xe207ac, 4)` | Direct copy/assignment of a value |
| 225 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7ef14c` | **COPY** | `(ram, 0xe207b0, 1)` | `(ram, 0xe207b0, 1)` | Direct copy/assignment of a value |
| 227 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7ef14c` | **COPY** | `(ram, 0xe207b1, 1)` | `(ram, 0xe207b1, 1)` | Direct copy/assignment of a value |
| 229 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7ef14c` | **COPY** | `(ram, 0xe207b2, 1)` | `(ram, 0xe207b2, 1)` | Direct copy/assignment of a value |
| 231 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7ef14c` | **COPY** | `(ram, 0xe207b3, 1)` | `(ram, 0xe207b3, 1)` | Direct copy/assignment of a value |
| 233 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7ef14c` | **COPY** | `(ram, 0xe207b4, 8)` | `(ram, 0xe207b4, 8)` | Direct copy/assignment of a value |
| 235 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7ef14c` | **COPY** | `(ram, 0xe207bc, 4)` | `(ram, 0xe207bc, 4)` | Direct copy/assignment of a value |
| 237 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7ef14c` | **COPY** | `(ram, 0xe207c0, 4)` | `(ram, 0xe207c0, 4)` | Direct copy/assignment of a value |
| 239 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7ef14c` | **COPY** | `(ram, 0xe207c4, 4)` | `(ram, 0xe207c4, 4)` | Direct copy/assignment of a value |
| 241 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7ef14c` | **COPY** | `(ram, 0xe207c8, 4)` | `(ram, 0xe207c8, 4)` | Direct copy/assignment of a value |
| 243 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7ef14c` | **COPY** | `(ram, 0xe207cc, 1)` | `(ram, 0xe207cc, 1)` | Direct copy/assignment of a value |
| 245 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7ef14c` | **COPY** | `(ram, 0xe207cd, 1)` | `(ram, 0xe207cd, 1)` | Direct copy/assignment of a value |
| 247 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7ef14c` | **COPY** | `(ram, 0xe207ce, 1)` | `(ram, 0xe207ce, 1)` | Direct copy/assignment of a value |
| 249 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7ef14c` | **COPY** | `(ram, 0xe207cf, 1)` | `(ram, 0xe207cf, 1)` | Direct copy/assignment of a value |
| 251 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7ef14c` | **COPY** | `(ram, 0xe207d0, 8)` | `(ram, 0xe207d0, 8)` | Direct copy/assignment of a value |
| 253 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7ef14c` | **COPY** | `(ram, 0xe207d8, 4)` | `(ram, 0xe207d8, 4)` | Direct copy/assignment of a value |
| 255 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7ef14c` | **COPY** | `(ram, 0xe207dc, 4)` | `(ram, 0xe207dc, 4)` | Direct copy/assignment of a value |
| 257 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7ef14c` | **COPY** | `(ram, 0xe207e0, 4)` | `(ram, 0xe207e0, 4)` | Direct copy/assignment of a value |
| 259 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7ef14c` | **COPY** | `(ram, 0xe207e4, 4)` | `(ram, 0xe207e4, 4)` | Direct copy/assignment of a value |
| 261 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7ef14c` | **COPY** | `(ram, 0xe207e8, 1)` | `(ram, 0xe207e8, 1)` | Direct copy/assignment of a value |
| 263 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7ef14c` | **COPY** | `(ram, 0xe207e9, 1)` | `(ram, 0xe207e9, 1)` | Direct copy/assignment of a value |
| 265 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7ef14c` | **COPY** | `(ram, 0xe207ea, 1)` | `(ram, 0xe207ea, 1)` | Direct copy/assignment of a value |
| 267 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7ef14c` | **COPY** | `(ram, 0xe207eb, 1)` | `(ram, 0xe207eb, 1)` | Direct copy/assignment of a value |
| 269 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7ef14c` | **COPY** | `(ram, 0xe207ec, 8)` | `(ram, 0xe207ec, 8)` | Direct copy/assignment of a value |
| 271 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7ef14c` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 273 | `0x7ef14c` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7ef14c` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |
| 275 | `0x7ef14c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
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
| Y1 | (register, 0x5020, 4) | ? | — | 679 | 679 | 0 |
| X1 | (register, 0x5000, 4) | ? | — | 678 | 678 | 0 |
| value | (register, 0x4008, 8) | ? | — | 210 | 278 | 68 |
| value | (register, 0x4008, 8) | ? | — | 207 | 278 | 71 |
| value | (register, 0x4008, 8) | ? | — | 228 | 278 | 50 |
| Y2 | (register, 0x5060, 4) | ? | — | 681 | 681 | 0 |
| X2 | (register, 0x5040, 4) | ? | — | 680 | 680 | 0 |
| Y3 | (register, 0x50a0, 4) | ? | — | 675 | 675 | 0 |
| X3 | (register, 0x5080, 4) | ? | — | 674 | 674 | 0 |
| Y4 | (register, 0x50e0, 4) | ? | — | 677 | 677 | 0 |
| X4 | (register, 0x50c0, 4) | ? | — | 676 | 676 | 0 |
| RGBA2 | (register, 0x4008, 8) | ? | — | 555 | 564 | 9 |
| RGBA1 | (register, 0x4000, 8) | ? | — | 548 | 562 | 14 |
| RGBA4 | (register, 0x4018, 8) | ? | — | 541 | 568 | 27 |
| RGBA3 | (register, 0x4010, 8) | ? | — | 534 | 566 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y1 | float | 1 |
| X1 | float | 1 |
| Y2 | float | 1 |
| X2 | float | 1 |
| Y3 | float | 1 |
| X3 | float | 1 |
| Y4 | float | 1 |
| X4 | float | 1 |
| RGBA2 | CRGBA * | 1 |
| RGBA1 | CRGBA * | 1 |
| RGBA4 | CRGBA * | 1 |
| RGBA3 | CRGBA * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| value | (register, 0x4008, 8) | 0x7ef134 | CALL@0x7ef134 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 558 | Edges: 557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ef00c | — |
| block_1 | BlockNode | B1 | 0x7ef108 | — |
| block_2 | BlockNode | B2 | 0x7ef12c | — |
| block_3 | BlockNode | B3 | 0x7ef120 | — |
| block_4 | BlockNode | B4 | 0x7ef134 | — |
| stmt_0 | StmtNode | assignment | 0x7ef03c | 0 |
| expr_1 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ef03c | 1 |
| expr_3 | ExprNode | (ram, 0xe20798, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ef03c | 2 |
| expr_5 | ExprNode | (ram, 0xe2079c, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ef040 | 3 |
| expr_7 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe20868, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ef040 | 4 |
| expr_9 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20864, 4) | — | — |
| stmt_10 | StmtNode | load | 0x7ef044 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000037c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ef044 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ef044 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ef044 | 8 |
| expr_17 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ef044 | 9 |
| expr_19 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ef044 | 10 |
| expr_21 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x1000025c, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7ef04c | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ef04c | 12 |
| expr_25 | ExprNode | (unique, 0x10000024, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ef04c | 13 |
| expr_27 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ef04c | 14 |
| expr_29 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ef04c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000444, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ef04c | 16 |
| expr_33 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000264, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7ef054 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ef054 | 18 |
| expr_37 | ExprNode | (unique, 0x10000034, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ef054 | 19 |
| expr_39 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ef054 | 20 |
| expr_41 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ef054 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044c, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ef054 | 22 |
| expr_45 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000274, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x7ef05c | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ef05c | 24 |
| expr_49 | ExprNode | (unique, 0x10000044, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ef05c | 25 |
| expr_51 | ExprNode | (unique, 0x10000164, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ef05c | 26 |
| expr_53 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ef05c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000454, 8), (const, 0x3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ef05c | 28 |
| expr_57 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000284, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ef064 | 29 |
| expr_59 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe20868, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ef064 | 30 |
| expr_61 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe20864, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ef068 | 31 |
| expr_63 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ef068 | 32 |
| expr_65 | ExprNode | (ram, 0xe207b4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ef068 | 33 |
| expr_67 | ExprNode | (ram, 0xe207b8, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x7ef070 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000039c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ef070 | 35 |
| expr_71 | ExprNode | (unique, 0x10000054, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ef070 | 36 |
| expr_73 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ef070 | 37 |
| expr_75 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ef070 | 38 |
| expr_77 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000045c, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ef070 | 39 |
| expr_79 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000294, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x7ef07c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ef07c | 41 |
| expr_83 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ef07c | 42 |
| expr_85 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ef07c | 43 |
| expr_87 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ef07c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000464, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ef07c | 45 |
| expr_91 | ExprNode | (unique, 0x10000464, 8) (unique, 0x1000029c, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x7ef084 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ef084 | 47 |
| expr_95 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ef084 | 48 |
| expr_97 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ef084 | 49 |
| expr_99 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ef084 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046c, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ef084 | 51 |
| expr_103 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x100002ac, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | load | 0x7ef08c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ef08c | 53 |
| expr_107 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ef08c | 54 |
| expr_109 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ef08c | 55 |
| expr_111 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ef08c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000474, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ef08c | 57 |
| expr_115 | ExprNode | (unique, 0x10000474, 8) (unique, 0x100002bc, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ef094 | 58 |
| expr_117 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe20868, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ef094 | 59 |
| expr_119 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ef098 | 60 |
| expr_121 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ef098 | 61 |
| expr_123 | ExprNode | (ram, 0xe207d0, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ef098 | 62 |
| expr_125 | ExprNode | (ram, 0xe207d4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_126 | StmtNode | load | 0x7ef0a0 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003bc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ef0a0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ef0a0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ef0a0 | 66 |
| expr_133 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ef0a0 | 67 |
| expr_135 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ef0a0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100002cc, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x7ef0ac | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ef0ac | 70 |
| expr_141 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ef0ac | 71 |
| expr_143 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ef0ac | 72 |
| expr_145 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ef0ac | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000484, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ef0ac | 74 |
| expr_149 | ExprNode | (unique, 0x10000484, 8) (unique, 0x100002d4, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x7ef0b4 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ef0b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ef0b4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ef0b4 | 78 |
| expr_157 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ef0b4 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000048c, 8), (const, 0x2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ef0b4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x100002e4, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | load | 0x7ef0bc | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ef0bc | 82 |
| expr_165 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ef0bc | 83 |
| expr_167 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ef0bc | 84 |
| expr_169 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ef0bc | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000494, 8), (const, 0x3, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ef0bc | 86 |
| expr_173 | ExprNode | (unique, 0x10000494, 8) (unique, 0x100002f4, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ef0c4 | 87 |
| expr_175 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe20868, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ef0c4 | 88 |
| expr_177 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe20864, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ef0c8 | 89 |
| expr_179 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ef0c8 | 90 |
| expr_181 | ExprNode | (ram, 0xe207ec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ef0c8 | 91 |
| expr_183 | ExprNode | (ram, 0xe207f0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_184 | StmtNode | load | 0x7ef0d0 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003dc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ef0d0 | 93 |
| expr_187 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ef0d0 | 94 |
| expr_189 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ef0d0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ef0d0 | 96 |
| expr_193 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x1000049c, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ef0d0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000304, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | load | 0x7ef0d8 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ef0d8 | 99 |
| expr_199 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ef0d8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ef0d8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ef0d8 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a4, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ef0d8 | 103 |
| expr_207 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x1000030c, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | load | 0x7ef0e0 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ef0e0 | 105 |
| expr_211 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ef0e0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ef0e0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ef0e0 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ac, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ef0e0 | 109 |
| expr_219 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x1000031c, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x7ef0e8 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ef0e8 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ef0e8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ef0e8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ef0e8 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004b4, 8), (const, 0x3, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ef0e8 | 115 |
| expr_231 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x1000032c, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | load | 0x7ef0f0 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ef0f0 | 117 |
| expr_235 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ef0f0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ef0f0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ef0f0 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004bc, 8), (const, 0x3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ef0f0 | 121 |
| expr_243 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x1000033c, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x7ef0f4 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ef0f4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ef0f4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ef0f4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ef0f4 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c4, 8), (const, 0x3, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ef0f4 | 127 |
| expr_255 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x1000034c, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ef0f8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ef104 | 129 |
| expr_259 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000012, 1), (const, 0xff, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x7ef104 | 130 |
| expr_261 | ExprNode | None (ram, 0x7ef12c, 1), (unique, 0x31300, 1) | — | — |
| stmt_262 | StmtNode | load | 0x7ef108 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ef108 | 132 |
| expr_265 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ef108 | 133 |
| expr_267 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ef108 | 134 |
| expr_269 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ef108 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004cc, 8), (const, 0x3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ef108 | 136 |
| expr_273 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x1000035c, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | load | 0x7ef10c | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ef10c | 138 |
| expr_277 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ef10c | 139 |
| expr_279 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ef10c | 140 |
| expr_281 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ef10c | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004d4, 8), (const, 0x3, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ef10c | 142 |
| expr_285 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x1000036c, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ef110 | 143 |
| expr_287 | ExprNode | (unique, 0x10000013, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ef11c | 144 |
| expr_289 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000013, 1), (const, 0xff, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x7ef11c | 145 |
| expr_291 | ExprNode | None (ram, 0x7ef12c, 1), (unique, 0x31300, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ef124 | 146 |
| expr_293 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x7ef128 | 147 |
| expr_295 | ExprNode | None (ram, 0x7ef134, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ef130 | 148 |
| expr_297 | ExprNode | (register, 0x4008, 8) (const, 0x1, 8) | — | — |
| stmt_298 | StmtNode | call | 0x7ef134 | 149 |
| expr_299 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ef134 | 150 |
| expr_301 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ef134 | 151 |
| expr_303 | ExprNode | (ram, 0xe20784, 4) (unique, 0x1000041c, 4), (const, 0xd2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ef134 | 152 |
| expr_305 | ExprNode | (ram, 0xe20788, 4) (unique, 0x10000420, 4), (const, 0xd2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ef134 | 153 |
| expr_307 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xd2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ef134 | 154 |
| expr_309 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xd2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ef134 | 155 |
| expr_311 | ExprNode | (ram, 0xe20794, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ef134 | 156 |
| expr_313 | ExprNode | (ram, 0xe20795, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ef134 | 157 |
| expr_315 | ExprNode | (ram, 0xe20796, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ef134 | 158 |
| expr_317 | ExprNode | (ram, 0xe20797, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ef134 | 159 |
| expr_319 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xd2, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ef134 | 160 |
| expr_321 | ExprNode | (ram, 0xe207a0, 4) (unique, 0x10000424, 4), (const, 0xd2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ef134 | 161 |
| expr_323 | ExprNode | (ram, 0xe207a4, 4) (unique, 0x10000428, 4), (const, 0xd2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ef134 | 162 |
| expr_325 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xd2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ef134 | 163 |
| expr_327 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xd2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ef134 | 164 |
| expr_329 | ExprNode | (ram, 0xe207b0, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ef134 | 165 |
| expr_331 | ExprNode | (ram, 0xe207b1, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ef134 | 166 |
| expr_333 | ExprNode | (ram, 0xe207b2, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ef134 | 167 |
| expr_335 | ExprNode | (ram, 0xe207b3, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ef134 | 168 |
| expr_337 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xd2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ef134 | 169 |
| expr_339 | ExprNode | (ram, 0xe207bc, 4) (unique, 0x1000042c, 4), (const, 0xd2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ef134 | 170 |
| expr_341 | ExprNode | (ram, 0xe207c0, 4) (unique, 0x10000430, 4), (const, 0xd2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ef134 | 171 |
| expr_343 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xd2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ef134 | 172 |
| expr_345 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xd2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ef134 | 173 |
| expr_347 | ExprNode | (ram, 0xe207cc, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ef134 | 174 |
| expr_349 | ExprNode | (ram, 0xe207cd, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ef134 | 175 |
| expr_351 | ExprNode | (ram, 0xe207ce, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ef134 | 176 |
| expr_353 | ExprNode | (ram, 0xe207cf, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ef134 | 177 |
| expr_355 | ExprNode | (ram, 0xe207d0, 8) (ram, 0xe207d0, 8), (const, 0xd2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ef134 | 178 |
| expr_357 | ExprNode | (ram, 0xe207d8, 4) (unique, 0x10000434, 4), (const, 0xd2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ef134 | 179 |
| expr_359 | ExprNode | (ram, 0xe207dc, 4) (unique, 0x10000438, 4), (const, 0xd2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ef134 | 180 |
| expr_361 | ExprNode | (ram, 0xe207e0, 4) (ram, 0xe207e0, 4), (const, 0xd2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ef134 | 181 |
| expr_363 | ExprNode | (ram, 0xe207e4, 4) (ram, 0xe207e4, 4), (const, 0xd2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ef134 | 182 |
| expr_365 | ExprNode | (ram, 0xe207e8, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ef134 | 183 |
| expr_367 | ExprNode | (ram, 0xe207e9, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ef134 | 184 |
| expr_369 | ExprNode | (ram, 0xe207ea, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ef134 | 185 |
| expr_371 | ExprNode | (ram, 0xe207eb, 1) (unique, 0x4a100, 1), (const, 0xd2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ef134 | 186 |
| expr_373 | ExprNode | (ram, 0xe207ec, 8) (ram, 0xe207ec, 8), (const, 0xd2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ef134 | 187 |
| expr_375 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0xd2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ef134 | 188 |
| expr_377 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0xd2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ef134 | 189 |
| expr_379 | ExprNode | (unique, 0x1000041c, 4) (register, 0x5080, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ef134 | 190 |
| expr_381 | ExprNode | (unique, 0x10000420, 4) (register, 0x50a0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ef134 | 191 |
| expr_383 | ExprNode | (unique, 0x10000424, 4) (register, 0x50c0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ef134 | 192 |
| expr_385 | ExprNode | (unique, 0x10000428, 4) (register, 0x50e0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ef134 | 193 |
| expr_387 | ExprNode | (unique, 0x1000042c, 4) (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ef134 | 194 |
| expr_389 | ExprNode | (unique, 0x10000430, 4) (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ef134 | 195 |
| expr_391 | ExprNode | (unique, 0x10000434, 4) (register, 0x5040, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ef134 | 196 |
| expr_393 | ExprNode | (unique, 0x10000438, 4) (register, 0x5060, 4) | — | — |
| stmt_394 | StmtNode | call | 0x7ef14c | 197 |
| expr_395 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000014, 8), (const, 0x... | — | — |
| stmt_396 | StmtNode | return | 0x7ef14c | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ef14c | 199 |
| expr_399 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4), (const, 0xdf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ef14c | 200 |
| expr_401 | ExprNode | (ram, 0xe20784, 4) (ram, 0xe20784, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ef14c | 201 |
| expr_403 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4), (const, 0xdf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ef14c | 202 |
| expr_405 | ExprNode | (ram, 0xe20788, 4) (ram, 0xe20788, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ef14c | 203 |
| expr_407 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4), (const, 0xdf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ef14c | 204 |
| expr_409 | ExprNode | (ram, 0xe2078c, 4) (ram, 0xe2078c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ef14c | 205 |
| expr_411 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4), (const, 0xdf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ef14c | 206 |
| expr_413 | ExprNode | (ram, 0xe20790, 4) (ram, 0xe20790, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ef14c | 207 |
| expr_415 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1), (const, 0xdf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ef14c | 208 |
| expr_417 | ExprNode | (ram, 0xe20794, 1) (ram, 0xe20794, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ef14c | 209 |
| expr_419 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1), (const, 0xdf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ef14c | 210 |
| expr_421 | ExprNode | (ram, 0xe20795, 1) (ram, 0xe20795, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ef14c | 211 |
| expr_423 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1), (const, 0xdf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ef14c | 212 |
| expr_425 | ExprNode | (ram, 0xe20796, 1) (ram, 0xe20796, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ef14c | 213 |
| expr_427 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1), (const, 0xdf, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ef14c | 214 |
| expr_429 | ExprNode | (ram, 0xe20797, 1) (ram, 0xe20797, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ef14c | 215 |
| expr_431 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8), (const, 0xdf, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ef14c | 216 |
| expr_433 | ExprNode | (ram, 0xe20798, 8) (ram, 0xe20798, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ef14c | 217 |
| expr_435 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4), (const, 0xdf, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ef14c | 218 |
| expr_437 | ExprNode | (ram, 0xe207a0, 4) (ram, 0xe207a0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ef14c | 219 |
| expr_439 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4), (const, 0xdf, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ef14c | 220 |
| expr_441 | ExprNode | (ram, 0xe207a4, 4) (ram, 0xe207a4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ef14c | 221 |
| expr_443 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4), (const, 0xdf, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ef14c | 222 |
| expr_445 | ExprNode | (ram, 0xe207a8, 4) (ram, 0xe207a8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ef14c | 223 |
| expr_447 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4), (const, 0xdf, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ef14c | 224 |
| expr_449 | ExprNode | (ram, 0xe207ac, 4) (ram, 0xe207ac, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ef14c | 225 |
| expr_451 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1), (const, 0xdf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ef14c | 226 |
| expr_453 | ExprNode | (ram, 0xe207b0, 1) (ram, 0xe207b0, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ef14c | 227 |
| expr_455 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1), (const, 0xdf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ef14c | 228 |
| expr_457 | ExprNode | (ram, 0xe207b1, 1) (ram, 0xe207b1, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ef14c | 229 |
| expr_459 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1), (const, 0xdf, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ef14c | 230 |
| expr_461 | ExprNode | (ram, 0xe207b2, 1) (ram, 0xe207b2, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ef14c | 231 |
| expr_463 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1), (const, 0xdf, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ef14c | 232 |
| expr_465 | ExprNode | (ram, 0xe207b3, 1) (ram, 0xe207b3, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ef14c | 233 |
| expr_467 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8), (const, 0xdf, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ef14c | 234 |
| expr_469 | ExprNode | (ram, 0xe207b4, 8) (ram, 0xe207b4, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ef14c | 235 |
| expr_471 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4), (const, 0xdf, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ef14c | 236 |
| expr_473 | ExprNode | (ram, 0xe207bc, 4) (ram, 0xe207bc, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ef14c | 237 |
| expr_475 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4), (const, 0xdf, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ef14c | 238 |
| expr_477 | ExprNode | (ram, 0xe207c0, 4) (ram, 0xe207c0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ef14c | 239 |
| expr_479 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4), (const, 0xdf, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ef14c | 240 |
| expr_481 | ExprNode | (ram, 0xe207c4, 4) (ram, 0xe207c4, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7ef14c | 241 |
| expr_483 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4), (const, 0xdf, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7ef14c | 242 |
| expr_485 | ExprNode | (ram, 0xe207c8, 4) (ram, 0xe207c8, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7ef14c | 243 |
| expr_487 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1), (const, 0xdf, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7ef14c | 244 |
| expr_489 | ExprNode | (ram, 0xe207cc, 1) (ram, 0xe207cc, 1) | — | — |
| stmt_490 | StmtNode | assignment | 0x7ef14c | 245 |
| expr_491 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1), (const, 0xdf, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x7ef14c | 246 |
| expr_493 | ExprNode | (ram, 0xe207cd, 1) (ram, 0xe207cd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ef03c | (ram, 0xe20798, 8) = piece((ram, 0xe2079c, 4), (ram, 0xe20798, 4)) | (ram, 0xe20798, 8) | (ram, 0xe2079c, 4), (ram, 0xe20798, 4) | inferred |
| 1 | 0x7ef03c | (ram, 0xe20798, 4) = copy((const, 0x0, 4)) | (ram, 0xe20798, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7ef03c | (ram, 0xe2079c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2079c, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7ef040 | (ram, 0xe2078c, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe20868, 4) | inferred |
| 4 | 0x7ef040 | (ram, 0xe20790, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20864, 4) | inferred |
| 5 | 0x7ef044 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000037c, 8) | exact |
| 6 | 0x7ef044 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7ef044 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000001c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000001c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7ef044 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7ef044 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7ef044 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 4)) | (unique, 0x1000043c, 8) | (unique, 0x1000025c, 8), (const, 0x0, 4) | inferred |
| 11 | 0x7ef04c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x7ef04c | (unique, 0x10000024, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ef04c | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ef04c | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7ef04c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000444, 8), (const, 0x1, 8) | inferred |
| 16 | 0x7ef04c | (unique, 0x10000444, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 4)) | (unique, 0x10000444, 8) | (unique, 0x10000264, 8), (const, 0x0, 4) | inferred |
| 17 | 0x7ef054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7ef054 | (unique, 0x10000034, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7ef054 | (unique, 0x10000154, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7ef054 | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7ef054 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044c, 8), (const, 0x2, 8) | inferred |
| 22 | 0x7ef054 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 4)) | (unique, 0x1000044c, 8) | (unique, 0x10000274, 8), (const, 0x0, 4) | inferred |
| 23 | 0x7ef05c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x7ef05c | (unique, 0x10000044, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7ef05c | (unique, 0x10000164, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7ef05c | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7ef05c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8), (const, 0x3, 8) | inferred |
| 28 | 0x7ef05c | (unique, 0x10000454, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 4)) | (unique, 0x10000454, 8) | (unique, 0x10000284, 8), (const, 0x0, 4) | inferred |
| 29 | 0x7ef064 | (ram, 0xe207a8, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe20868, 4) | inferred |
| 30 | 0x7ef064 | (ram, 0xe207ac, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe20864, 4) | inferred |
| 31 | 0x7ef068 | (ram, 0xe207b4, 8) = piece((ram, 0xe207b8, 4), (ram, 0xe207b4, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b8, 4), (ram, 0xe207b4, 4) | inferred |
| 32 | 0x7ef068 | (ram, 0xe207b4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207b4, 4) | (const, 0x3f800000, 4) | inferred |
| 33 | 0x7ef068 | (ram, 0xe207b8, 4) = copy((const, 0x0, 4)) | (ram, 0xe207b8, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x7ef070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000039c, 8) | exact |
| 35 | 0x7ef070 | (unique, 0x10000054, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7ef070 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7ef070 | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7ef070 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000045c, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7ef070 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 4)) | (unique, 0x1000045c, 8) | (unique, 0x10000294, 8), (const, 0x0, 4) | inferred |
| 40 | 0x7ef07c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x7ef07c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7ef07c | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7ef07c | (unique, 0x1000029c, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7ef07c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000464, 8), (const, 0x1, 8) | inferred |
| 45 | 0x7ef07c | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 4)) | (unique, 0x10000464, 8) | (unique, 0x1000029c, 8), (const, 0x0, 4) | inferred |
| 46 | 0x7ef084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x7ef084 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7ef084 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7ef084 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7ef084 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046c, 8), (const, 0x2, 8) | inferred |
| 51 | 0x7ef084 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 4)) | (unique, 0x1000046c, 8) | (unique, 0x100002ac, 8), (const, 0x0, 4) | inferred |
| 52 | 0x7ef08c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x7ef08c | (unique, 0x1000007c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7ef08c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7ef08c | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7ef08c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000474, 8), (const, 0x3, 8) | inferred |
| 57 | 0x7ef08c | (unique, 0x10000474, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 4)) | (unique, 0x10000474, 8) | (unique, 0x100002bc, 8), (const, 0x0, 4) | inferred |
| 58 | 0x7ef094 | (ram, 0xe207c4, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe20868, 4) | inferred |
| 59 | 0x7ef094 | (ram, 0xe207c8, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe20864, 4) | inferred |
| 60 | 0x7ef098 | (ram, 0xe207d0, 8) = piece((ram, 0xe207d4, 4), (ram, 0xe207d0, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d4, 4), (ram, 0xe207d0, 4) | inferred |
| 61 | 0x7ef098 | (ram, 0xe207d0, 4) = copy((const, 0x0, 4)) | (ram, 0xe207d0, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x7ef098 | (ram, 0xe207d4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207d4, 4) | (const, 0x3f800000, 4) | inferred |
| 63 | 0x7ef0a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003bc, 8) | exact |
| 64 | 0x7ef0a0 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7ef0a0 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7ef0a0 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7ef0a0 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7ef0a0 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x0, 4)) | (unique, 0x1000047c, 8) | (unique, 0x100002cc, 8), (const, 0x0, 4) | inferred |
| 69 | 0x7ef0ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x7ef0ac | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7ef0ac | (unique, 0x100001b4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7ef0ac | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7ef0ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000484, 8), (const, 0x1, 8) | inferred |
| 74 | 0x7ef0ac | (unique, 0x10000484, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x0, 4)) | (unique, 0x10000484, 8) | (unique, 0x100002d4, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7ef0b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x7ef0b4 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7ef0b4 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7ef0b4 | (unique, 0x100002e4, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7ef0b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048c, 8), (const, 0x2, 8) | inferred |
| 80 | 0x7ef0b4 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 4)) | (unique, 0x1000048c, 8) | (unique, 0x100002e4, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7ef0bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x7ef0bc | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7ef0bc | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7ef0bc | (unique, 0x100002f4, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7ef0bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000494, 8), (const, 0x3, 8) | inferred |
| 86 | 0x7ef0bc | (unique, 0x10000494, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x0, 4)) | (unique, 0x10000494, 8) | (unique, 0x100002f4, 8), (const, 0x0, 4) | inferred |
| 87 | 0x7ef0c4 | (ram, 0xe207e0, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe20868, 4) | inferred |
| 88 | 0x7ef0c4 | (ram, 0xe207e4, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe20864, 4) | inferred |
| 89 | 0x7ef0c8 | (ram, 0xe207ec, 8) = piece((ram, 0xe207f0, 4), (ram, 0xe207ec, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207f0, 4), (ram, 0xe207ec, 4) | inferred |
| 90 | 0x7ef0c8 | (ram, 0xe207ec, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207ec, 4) | (const, 0x3f800000, 4) | inferred |
| 91 | 0x7ef0c8 | (ram, 0xe207f0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe207f0, 4) | (const, 0x3f800000, 4) | inferred |
| 92 | 0x7ef0d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003dc, 8) | exact |
| 93 | 0x7ef0d0 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7ef0d0 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7ef0d0 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7ef0d0 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x1000049c, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7ef0d0 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 4)) | (unique, 0x1000049c, 8) | (unique, 0x10000304, 8), (const, 0x0, 4) | inferred |
| 98 | 0x7ef0d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x7ef0d8 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ef0d8 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ef0d8 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7ef0d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a4, 8), (const, 0x1, 8) | inferred |
| 103 | 0x7ef0d8 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 4)) | (unique, 0x100004a4, 8) | (unique, 0x1000030c, 8), (const, 0x0, 4) | inferred |
| 104 | 0x7ef0e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x7ef0e0 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7ef0e0 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7ef0e0 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7ef0e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ac, 8), (const, 0x2, 8) | inferred |
| 109 | 0x7ef0e0 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 4)) | (unique, 0x100004ac, 8) | (unique, 0x1000031c, 8), (const, 0x0, 4) | inferred |
| 110 | 0x7ef0e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x7ef0e8 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7ef0e8 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7ef0e8 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7ef0e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b4, 8), (const, 0x3, 8) | inferred |
| 115 | 0x7ef0e8 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 4)) | (unique, 0x100004b4, 8) | (unique, 0x1000032c, 8), (const, 0x0, 4) | inferred |
| 116 | 0x7ef0f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x7ef0f0 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7ef0f0 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7ef0f0 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7ef0f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004bc, 8), (const, 0x3, 8) | inferred |
| 121 | 0x7ef0f0 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 4)) | (unique, 0x100004bc, 8) | (unique, 0x1000033c, 8), (const, 0x0, 4) | inferred |
| 122 | 0x7ef0f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x7ef0f4 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7ef0f4 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7ef0f4 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7ef0f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c4, 8), (const, 0x3, 8) | inferred |
| 127 | 0x7ef0f4 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 4)) | (unique, 0x100004c4, 8) | (unique, 0x1000034c, 8), (const, 0x0, 4) | inferred |
| 128 | 0x7ef0f8 | (unique, 0x10000012, 1) = int_and((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 129 | 0x7ef104 | (unique, 0x31300, 1) = int_equal((unique, 0x10000012, 1), (const, 0xff, 1)) | (unique, 0x31300, 1) | (unique, 0x10000012, 1), (const, 0xff, 1) | inferred |
| 130 | 0x7ef104 | if ((unique, 0x31300, 1)) goto (ram, 0x7ef12c, 1) |  | (ram, 0x7ef12c, 1), (unique, 0x31300, 1) | inferred |
| 131 | 0x7ef108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x7ef108 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7ef108 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7ef108 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7ef108 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004cc, 8), (const, 0x3, 8) | inferred |
| 136 | 0x7ef108 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 4)) | (unique, 0x100004cc, 8) | (unique, 0x1000035c, 8), (const, 0x0, 4) | inferred |
| 137 | 0x7ef10c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x7ef10c | (unique, 0x1000012c, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 139 | 0x7ef10c | (unique, 0x1000024c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7ef10c | (unique, 0x1000036c, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7ef10c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d4, 8), (const, 0x3, 8) | inferred |
| 142 | 0x7ef10c | (unique, 0x100004d4, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 4)) | (unique, 0x100004d4, 8) | (unique, 0x1000036c, 8), (const, 0x0, 4) | inferred |
| 143 | 0x7ef110 | (unique, 0x10000013, 1) = int_and((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x10000013, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 144 | 0x7ef11c | (unique, 0x31300, 1) = int_equal((unique, 0x10000013, 1), (const, 0xff, 1)) | (unique, 0x31300, 1) | (unique, 0x10000013, 1), (const, 0xff, 1) | inferred |
| 145 | 0x7ef11c | if ((unique, 0x31300, 1)) goto (ram, 0x7ef12c, 1) |  | (ram, 0x7ef12c, 1), (unique, 0x31300, 1) | inferred |
| 146 | 0x7ef124 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 147 | 0x7ef128 | branch((ram, 0x7ef134, 1)) |  | (ram, 0x7ef134, 1) | inferred |
| 148 | 0x7ef130 | (register, 0x4008, 8) = copy((const, 0x1, 8)) | (register, 0x4008, 8) | (const, 0x1, 8) | inferred |
| 149 | 0x7ef134 | (ram, 0x321f40, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 150 | 0x7ef134 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 151 | 0x7ef134 | (ram, 0xe20784, 4) = indirect((unique, 0x1000041c, 4), (const, 0xd2, 4)) | (ram, 0xe20784, 4) | (unique, 0x1000041c, 4), (const, 0xd2, 4) | inferred |
| 152 | 0x7ef134 | (ram, 0xe20788, 4) = indirect((unique, 0x10000420, 4), (const, 0xd2, 4)) | (ram, 0xe20788, 4) | (unique, 0x10000420, 4), (const, 0xd2, 4) | inferred |
| 153 | 0x7ef134 | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xd2, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xd2, 4) | inferred |
| 154 | 0x7ef134 | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xd2, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xd2, 4) | inferred |
| 155 | 0x7ef134 | (ram, 0xe20794, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe20794, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 156 | 0x7ef134 | (ram, 0xe20795, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe20795, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 157 | 0x7ef134 | (ram, 0xe20796, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe20796, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 158 | 0x7ef134 | (ram, 0xe20797, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe20797, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 159 | 0x7ef134 | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xd2, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xd2, 4) | inferred |
| 160 | 0x7ef134 | (ram, 0xe207a0, 4) = indirect((unique, 0x10000424, 4), (const, 0xd2, 4)) | (ram, 0xe207a0, 4) | (unique, 0x10000424, 4), (const, 0xd2, 4) | inferred |
| 161 | 0x7ef134 | (ram, 0xe207a4, 4) = indirect((unique, 0x10000428, 4), (const, 0xd2, 4)) | (ram, 0xe207a4, 4) | (unique, 0x10000428, 4), (const, 0xd2, 4) | inferred |
| 162 | 0x7ef134 | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xd2, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xd2, 4) | inferred |
| 163 | 0x7ef134 | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xd2, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xd2, 4) | inferred |
| 164 | 0x7ef134 | (ram, 0xe207b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207b0, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 165 | 0x7ef134 | (ram, 0xe207b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207b1, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 166 | 0x7ef134 | (ram, 0xe207b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207b2, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 167 | 0x7ef134 | (ram, 0xe207b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207b3, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 168 | 0x7ef134 | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xd2, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xd2, 4) | inferred |
| 169 | 0x7ef134 | (ram, 0xe207bc, 4) = indirect((unique, 0x1000042c, 4), (const, 0xd2, 4)) | (ram, 0xe207bc, 4) | (unique, 0x1000042c, 4), (const, 0xd2, 4) | inferred |
| 170 | 0x7ef134 | (ram, 0xe207c0, 4) = indirect((unique, 0x10000430, 4), (const, 0xd2, 4)) | (ram, 0xe207c0, 4) | (unique, 0x10000430, 4), (const, 0xd2, 4) | inferred |
| 171 | 0x7ef134 | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xd2, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xd2, 4) | inferred |
| 172 | 0x7ef134 | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xd2, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xd2, 4) | inferred |
| 173 | 0x7ef134 | (ram, 0xe207cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207cc, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 174 | 0x7ef134 | (ram, 0xe207cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207cd, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 175 | 0x7ef134 | (ram, 0xe207ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207ce, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 176 | 0x7ef134 | (ram, 0xe207cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207cf, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 177 | 0x7ef134 | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xd2, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xd2, 4) | inferred |
| 178 | 0x7ef134 | (ram, 0xe207d8, 4) = indirect((unique, 0x10000434, 4), (const, 0xd2, 4)) | (ram, 0xe207d8, 4) | (unique, 0x10000434, 4), (const, 0xd2, 4) | inferred |
| 179 | 0x7ef134 | (ram, 0xe207dc, 4) = indirect((unique, 0x10000438, 4), (const, 0xd2, 4)) | (ram, 0xe207dc, 4) | (unique, 0x10000438, 4), (const, 0xd2, 4) | inferred |
| 180 | 0x7ef134 | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xd2, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xd2, 4) | inferred |
| 181 | 0x7ef134 | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xd2, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xd2, 4) | inferred |
| 182 | 0x7ef134 | (ram, 0xe207e8, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207e8, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 183 | 0x7ef134 | (ram, 0xe207e9, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207e9, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 184 | 0x7ef134 | (ram, 0xe207ea, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207ea, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 185 | 0x7ef134 | (ram, 0xe207eb, 1) = indirect((unique, 0x4a100, 1), (const, 0xd2, 4)) | (ram, 0xe207eb, 1) | (unique, 0x4a100, 1), (const, 0xd2, 4) | inferred |
| 186 | 0x7ef134 | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xd2, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xd2, 4) | inferred |
| 187 | 0x7ef134 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xd2, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xd2, 4) | inferred |
| 188 | 0x7ef134 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xd2, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xd2, 4) | inferred |
| 189 | 0x7ef134 | (unique, 0x1000041c, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000041c, 4) | (register, 0x5080, 4) | inferred |
| 190 | 0x7ef134 | (unique, 0x10000420, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000420, 4) | (register, 0x50a0, 4) | inferred |
| 191 | 0x7ef134 | (unique, 0x10000424, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000424, 4) | (register, 0x50c0, 4) | inferred |
| 192 | 0x7ef134 | (unique, 0x10000428, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000428, 4) | (register, 0x50e0, 4) | inferred |
| 193 | 0x7ef134 | (unique, 0x1000042c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000042c, 4) | (register, 0x5000, 4) | inferred |
| 194 | 0x7ef134 | (unique, 0x10000430, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000430, 4) | (register, 0x5020, 4) | inferred |
| 195 | 0x7ef134 | (unique, 0x10000434, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000434, 4) | (register, 0x5040, 4) | inferred |
| 196 | 0x7ef134 | (unique, 0x10000438, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000438, 4) | (register, 0x5060, 4) | inferred |
| 197 | 0x7ef14c | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000014, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000014, 8), (cons... | inferred |
| 198 | 0x7ef14c | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x7ef14c | (ram, 0xe20784, 4) = indirect((ram, 0xe20784, 4), (const, 0xdf, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4), (const, 0xdf, 4) | inferred |
| 200 | 0x7ef14c | (ram, 0xe20784, 4) = copy((ram, 0xe20784, 4)) | (ram, 0xe20784, 4) | (ram, 0xe20784, 4) | inferred |
| 201 | 0x7ef14c | (ram, 0xe20788, 4) = indirect((ram, 0xe20788, 4), (const, 0xdf, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4), (const, 0xdf, 4) | inferred |
| 202 | 0x7ef14c | (ram, 0xe20788, 4) = copy((ram, 0xe20788, 4)) | (ram, 0xe20788, 4) | (ram, 0xe20788, 4) | inferred |
| 203 | 0x7ef14c | (ram, 0xe2078c, 4) = indirect((ram, 0xe2078c, 4), (const, 0xdf, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4), (const, 0xdf, 4) | inferred |
| 204 | 0x7ef14c | (ram, 0xe2078c, 4) = copy((ram, 0xe2078c, 4)) | (ram, 0xe2078c, 4) | (ram, 0xe2078c, 4) | inferred |
| 205 | 0x7ef14c | (ram, 0xe20790, 4) = indirect((ram, 0xe20790, 4), (const, 0xdf, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4), (const, 0xdf, 4) | inferred |
| 206 | 0x7ef14c | (ram, 0xe20790, 4) = copy((ram, 0xe20790, 4)) | (ram, 0xe20790, 4) | (ram, 0xe20790, 4) | inferred |
| 207 | 0x7ef14c | (ram, 0xe20794, 1) = indirect((ram, 0xe20794, 1), (const, 0xdf, 4)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1), (const, 0xdf, 4) | inferred |
| 208 | 0x7ef14c | (ram, 0xe20794, 1) = copy((ram, 0xe20794, 1)) | (ram, 0xe20794, 1) | (ram, 0xe20794, 1) | inferred |
| 209 | 0x7ef14c | (ram, 0xe20795, 1) = indirect((ram, 0xe20795, 1), (const, 0xdf, 4)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1), (const, 0xdf, 4) | inferred |
| 210 | 0x7ef14c | (ram, 0xe20795, 1) = copy((ram, 0xe20795, 1)) | (ram, 0xe20795, 1) | (ram, 0xe20795, 1) | inferred |
| 211 | 0x7ef14c | (ram, 0xe20796, 1) = indirect((ram, 0xe20796, 1), (const, 0xdf, 4)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1), (const, 0xdf, 4) | inferred |
| 212 | 0x7ef14c | (ram, 0xe20796, 1) = copy((ram, 0xe20796, 1)) | (ram, 0xe20796, 1) | (ram, 0xe20796, 1) | inferred |
| 213 | 0x7ef14c | (ram, 0xe20797, 1) = indirect((ram, 0xe20797, 1), (const, 0xdf, 4)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1), (const, 0xdf, 4) | inferred |
| 214 | 0x7ef14c | (ram, 0xe20797, 1) = copy((ram, 0xe20797, 1)) | (ram, 0xe20797, 1) | (ram, 0xe20797, 1) | inferred |
| 215 | 0x7ef14c | (ram, 0xe20798, 8) = indirect((ram, 0xe20798, 8), (const, 0xdf, 4)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8), (const, 0xdf, 4) | inferred |
| 216 | 0x7ef14c | (ram, 0xe20798, 8) = copy((ram, 0xe20798, 8)) | (ram, 0xe20798, 8) | (ram, 0xe20798, 8) | inferred |
| 217 | 0x7ef14c | (ram, 0xe207a0, 4) = indirect((ram, 0xe207a0, 4), (const, 0xdf, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4), (const, 0xdf, 4) | inferred |
| 218 | 0x7ef14c | (ram, 0xe207a0, 4) = copy((ram, 0xe207a0, 4)) | (ram, 0xe207a0, 4) | (ram, 0xe207a0, 4) | inferred |
| 219 | 0x7ef14c | (ram, 0xe207a4, 4) = indirect((ram, 0xe207a4, 4), (const, 0xdf, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4), (const, 0xdf, 4) | inferred |
| 220 | 0x7ef14c | (ram, 0xe207a4, 4) = copy((ram, 0xe207a4, 4)) | (ram, 0xe207a4, 4) | (ram, 0xe207a4, 4) | inferred |
| 221 | 0x7ef14c | (ram, 0xe207a8, 4) = indirect((ram, 0xe207a8, 4), (const, 0xdf, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4), (const, 0xdf, 4) | inferred |
| 222 | 0x7ef14c | (ram, 0xe207a8, 4) = copy((ram, 0xe207a8, 4)) | (ram, 0xe207a8, 4) | (ram, 0xe207a8, 4) | inferred |
| 223 | 0x7ef14c | (ram, 0xe207ac, 4) = indirect((ram, 0xe207ac, 4), (const, 0xdf, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4), (const, 0xdf, 4) | inferred |
| 224 | 0x7ef14c | (ram, 0xe207ac, 4) = copy((ram, 0xe207ac, 4)) | (ram, 0xe207ac, 4) | (ram, 0xe207ac, 4) | inferred |
| 225 | 0x7ef14c | (ram, 0xe207b0, 1) = indirect((ram, 0xe207b0, 1), (const, 0xdf, 4)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1), (const, 0xdf, 4) | inferred |
| 226 | 0x7ef14c | (ram, 0xe207b0, 1) = copy((ram, 0xe207b0, 1)) | (ram, 0xe207b0, 1) | (ram, 0xe207b0, 1) | inferred |
| 227 | 0x7ef14c | (ram, 0xe207b1, 1) = indirect((ram, 0xe207b1, 1), (const, 0xdf, 4)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1), (const, 0xdf, 4) | inferred |
| 228 | 0x7ef14c | (ram, 0xe207b1, 1) = copy((ram, 0xe207b1, 1)) | (ram, 0xe207b1, 1) | (ram, 0xe207b1, 1) | inferred |
| 229 | 0x7ef14c | (ram, 0xe207b2, 1) = indirect((ram, 0xe207b2, 1), (const, 0xdf, 4)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1), (const, 0xdf, 4) | inferred |
| 230 | 0x7ef14c | (ram, 0xe207b2, 1) = copy((ram, 0xe207b2, 1)) | (ram, 0xe207b2, 1) | (ram, 0xe207b2, 1) | inferred |
| 231 | 0x7ef14c | (ram, 0xe207b3, 1) = indirect((ram, 0xe207b3, 1), (const, 0xdf, 4)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1), (const, 0xdf, 4) | inferred |
| 232 | 0x7ef14c | (ram, 0xe207b3, 1) = copy((ram, 0xe207b3, 1)) | (ram, 0xe207b3, 1) | (ram, 0xe207b3, 1) | inferred |
| 233 | 0x7ef14c | (ram, 0xe207b4, 8) = indirect((ram, 0xe207b4, 8), (const, 0xdf, 4)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8), (const, 0xdf, 4) | inferred |
| 234 | 0x7ef14c | (ram, 0xe207b4, 8) = copy((ram, 0xe207b4, 8)) | (ram, 0xe207b4, 8) | (ram, 0xe207b4, 8) | inferred |
| 235 | 0x7ef14c | (ram, 0xe207bc, 4) = indirect((ram, 0xe207bc, 4), (const, 0xdf, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4), (const, 0xdf, 4) | inferred |
| 236 | 0x7ef14c | (ram, 0xe207bc, 4) = copy((ram, 0xe207bc, 4)) | (ram, 0xe207bc, 4) | (ram, 0xe207bc, 4) | inferred |
| 237 | 0x7ef14c | (ram, 0xe207c0, 4) = indirect((ram, 0xe207c0, 4), (const, 0xdf, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4), (const, 0xdf, 4) | inferred |
| 238 | 0x7ef14c | (ram, 0xe207c0, 4) = copy((ram, 0xe207c0, 4)) | (ram, 0xe207c0, 4) | (ram, 0xe207c0, 4) | inferred |
| 239 | 0x7ef14c | (ram, 0xe207c4, 4) = indirect((ram, 0xe207c4, 4), (const, 0xdf, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4), (const, 0xdf, 4) | inferred |
| 240 | 0x7ef14c | (ram, 0xe207c4, 4) = copy((ram, 0xe207c4, 4)) | (ram, 0xe207c4, 4) | (ram, 0xe207c4, 4) | inferred |
| 241 | 0x7ef14c | (ram, 0xe207c8, 4) = indirect((ram, 0xe207c8, 4), (const, 0xdf, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4), (const, 0xdf, 4) | inferred |
| 242 | 0x7ef14c | (ram, 0xe207c8, 4) = copy((ram, 0xe207c8, 4)) | (ram, 0xe207c8, 4) | (ram, 0xe207c8, 4) | inferred |
| 243 | 0x7ef14c | (ram, 0xe207cc, 1) = indirect((ram, 0xe207cc, 1), (const, 0xdf, 4)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1), (const, 0xdf, 4) | inferred |
| 244 | 0x7ef14c | (ram, 0xe207cc, 1) = copy((ram, 0xe207cc, 1)) | (ram, 0xe207cc, 1) | (ram, 0xe207cc, 1) | inferred |
| 245 | 0x7ef14c | (ram, 0xe207cd, 1) = indirect((ram, 0xe207cd, 1), (const, 0xdf, 4)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1), (const, 0xdf, 4) | inferred |
| 246 | 0x7ef14c | (ram, 0xe207cd, 1) = copy((ram, 0xe207cd, 1)) | (ram, 0xe207cd, 1) | (ram, 0xe207cd, 1) | inferred |
| 247 | 0x7ef14c | (ram, 0xe207ce, 1) = indirect((ram, 0xe207ce, 1), (const, 0xdf, 4)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1), (const, 0xdf, 4) | inferred |
| 248 | 0x7ef14c | (ram, 0xe207ce, 1) = copy((ram, 0xe207ce, 1)) | (ram, 0xe207ce, 1) | (ram, 0xe207ce, 1) | inferred |
| 249 | 0x7ef14c | (ram, 0xe207cf, 1) = indirect((ram, 0xe207cf, 1), (const, 0xdf, 4)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1), (const, 0xdf, 4) | inferred |
| 250 | 0x7ef14c | (ram, 0xe207cf, 1) = copy((ram, 0xe207cf, 1)) | (ram, 0xe207cf, 1) | (ram, 0xe207cf, 1) | inferred |
| 251 | 0x7ef14c | (ram, 0xe207d0, 8) = indirect((ram, 0xe207d0, 8), (const, 0xdf, 4)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8), (const, 0xdf, 4) | inferred |
| 252 | 0x7ef14c | (ram, 0xe207d0, 8) = copy((ram, 0xe207d0, 8)) | (ram, 0xe207d0, 8) | (ram, 0xe207d0, 8) | inferred |
| 253 | 0x7ef14c | (ram, 0xe207d8, 4) = indirect((ram, 0xe207d8, 4), (const, 0xdf, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4), (const, 0xdf, 4) | inferred |
| 254 | 0x7ef14c | (ram, 0xe207d8, 4) = copy((ram, 0xe207d8, 4)) | (ram, 0xe207d8, 4) | (ram, 0xe207d8, 4) | inferred |
| 255 | 0x7ef14c | (ram, 0xe207dc, 4) = indirect((ram, 0xe207dc, 4), (const, 0xdf, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4), (const, 0xdf, 4) | inferred |
| 256 | 0x7ef14c | (ram, 0xe207dc, 4) = copy((ram, 0xe207dc, 4)) | (ram, 0xe207dc, 4) | (ram, 0xe207dc, 4) | inferred |
| 257 | 0x7ef14c | (ram, 0xe207e0, 4) = indirect((ram, 0xe207e0, 4), (const, 0xdf, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4), (const, 0xdf, 4) | inferred |
| 258 | 0x7ef14c | (ram, 0xe207e0, 4) = copy((ram, 0xe207e0, 4)) | (ram, 0xe207e0, 4) | (ram, 0xe207e0, 4) | inferred |
| 259 | 0x7ef14c | (ram, 0xe207e4, 4) = indirect((ram, 0xe207e4, 4), (const, 0xdf, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4), (const, 0xdf, 4) | inferred |
| 260 | 0x7ef14c | (ram, 0xe207e4, 4) = copy((ram, 0xe207e4, 4)) | (ram, 0xe207e4, 4) | (ram, 0xe207e4, 4) | inferred |
| 261 | 0x7ef14c | (ram, 0xe207e8, 1) = indirect((ram, 0xe207e8, 1), (const, 0xdf, 4)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1), (const, 0xdf, 4) | inferred |
| 262 | 0x7ef14c | (ram, 0xe207e8, 1) = copy((ram, 0xe207e8, 1)) | (ram, 0xe207e8, 1) | (ram, 0xe207e8, 1) | inferred |
| 263 | 0x7ef14c | (ram, 0xe207e9, 1) = indirect((ram, 0xe207e9, 1), (const, 0xdf, 4)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1), (const, 0xdf, 4) | inferred |
| 264 | 0x7ef14c | (ram, 0xe207e9, 1) = copy((ram, 0xe207e9, 1)) | (ram, 0xe207e9, 1) | (ram, 0xe207e9, 1) | inferred |
| 265 | 0x7ef14c | (ram, 0xe207ea, 1) = indirect((ram, 0xe207ea, 1), (const, 0xdf, 4)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1), (const, 0xdf, 4) | inferred |
| 266 | 0x7ef14c | (ram, 0xe207ea, 1) = copy((ram, 0xe207ea, 1)) | (ram, 0xe207ea, 1) | (ram, 0xe207ea, 1) | inferred |
| 267 | 0x7ef14c | (ram, 0xe207eb, 1) = indirect((ram, 0xe207eb, 1), (const, 0xdf, 4)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1), (const, 0xdf, 4) | inferred |
| 268 | 0x7ef14c | (ram, 0xe207eb, 1) = copy((ram, 0xe207eb, 1)) | (ram, 0xe207eb, 1) | (ram, 0xe207eb, 1) | inferred |
| 269 | 0x7ef14c | (ram, 0xe207ec, 8) = indirect((ram, 0xe207ec, 8), (const, 0xdf, 4)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8), (const, 0xdf, 4) | inferred |
| 270 | 0x7ef14c | (ram, 0xe207ec, 8) = copy((ram, 0xe207ec, 8)) | (ram, 0xe207ec, 8) | (ram, 0xe207ec, 8) | inferred |
| 271 | 0x7ef14c | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0xdf, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0xdf, 4) | inferred |
| 272 | 0x7ef14c | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 273 | 0x7ef14c | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0xdf, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0xdf, 4) | inferred |
| 274 | 0x7ef14c | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |
| 275 | 0x7ef14c | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef00c\n0x7ef104"]
    BB1["Block 1\n0x7ef108\n0x7ef11c"]
    BB2["Block 2\n0x7ef12c\n0x7ef130"]
    BB3["Block 3\n0x7ef120\n0x7ef128"]
    BB4["Block 4\n0x7ef134\n0x7ef14c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ef00c | 0x7ef104 | 0 | 2 |
| 1 | 0x7ef108 | 0x7ef11c | 1 | 2 |
| 2 | 0x7ef12c | 0x7ef130 | 2 | 1 |
| 3 | 0x7ef120 | 0x7ef128 | 1 | 1 |
| 4 | 0x7ef134 | 0x7ef14c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7ef00c\n0x7ef107"]
    BB1["Block 1\n0x7ef108\n0x7ef11f"]
    BB2["Block 2\n0x7ef120\n0x7ef12b"]
    BB3["Block 3\n0x7ef12c\n0x7ef133"]
    BB4["Block 4\n0x7ef134\n0x7ef14f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ef00c | 0x7ef107 | 63 |
| 1 | 0x7ef108 | 0x7ef11f | 6 |
| 2 | 0x7ef120 | 0x7ef12b | 3 |
| 3 | 0x7ef12c | 0x7ef133 | 2 |
| 4 | 0x7ef134 | 0x7ef14f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y1 | float |
| parameter | X1 | float |
| parameter | Y2 | float |
| parameter | X2 | float |
| parameter | Y3 | float |
| parameter | X3 | float |
| parameter | Y4 | float |
| parameter | X4 | float |
| parameter | RGBA2 | CRGBA * |
| parameter | RGBA1 | CRGBA * |
| parameter | RGBA4 | CRGBA * |
| parameter | RGBA3 | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAnyRect["DrawAnyRect"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawAnyRect -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawAnyRect -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ef134` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7ef14c` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886f48` | — | — | INDIRECTION | No | Yes |
| `0x90d2c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CSprite2d::DrawAnyRect | CSprite2d | WRITE | Yes | Yes |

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

