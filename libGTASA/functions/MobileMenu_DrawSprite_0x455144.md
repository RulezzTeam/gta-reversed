# Function: `DrawSprite`

> **Qualified Name:** `MobileMenu::DrawSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455144` |
| **Signature** | `void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x455144` .. `0x45525b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:6068
DWARF DIE: 2cc273
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x455144
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: RwTexture * | RwTexture
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: uchar * | uchar
 */

/* MobileMenu.cpp:6068
   DWARF DIE: 2cc273
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileMenu::DrawSprite(RwTexture *texture,CRGBA col,CVector2D ul,CVector2D lr)

{
  uchar *puVar1;
  
  puVar1 = (uchar *)(ulong)(uint)col.super_RwRGBA.super_RwRGBA_Base.field_0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,texture->raster);
  maVertices[0].z = 1.0;
  maVertices[0].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[0].s = 0.0;
  maVertices[0].t = 0.0;
  maVertices[0].r = *puVar1;
  maVertices[0].g = puVar1[1];
  maVertices[0].b = puVar1[2];
  maVertices[0].a = puVar1[3];
  maVertices[1].z = 1.0;
  maVertices[1].rhw = 1.0;
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
  maVertices[1].r = *puVar1;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[1].g = puVar1[1];
  maVertices[1].b = puVar1[2];
  maVertices[1].a = puVar1[3];
  maVertices[2].s = 0.0;
  maVertices[2].t = 1.0;
  maVertices[2].z = 1.0;
  maVertices[2].rhw = 1.0;
  maVertices[2].r = *puVar1;
  maVertices[2].g = puVar1[1];
  maVertices[2].b = puVar1[2];
  maVertices[2].a = puVar1[3];
  maVertices[3].z = 1.0;
  maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[3].s = 1.0;
  maVertices[3].t = 1.0;
  maVertices[3].r = *puVar1;
  maVertices[3].g = puVar1[1];
  maVertices[3].b = puVar1[2];
  maVertices[3].a = puVar1[3];
  maVertices[0].x = ul.x;
  maVertices[0].y = ul.y;
  maVertices[1].x = lr.x;
  maVertices[1].y = ul.y;
  maVertices[2].x = ul.x;
  maVertices[2].y = lr.y;
  maVertices[3].x = lr.x;
  maVertices[3].y = lr.y;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455144` | **INT_ZEXT** | `(unique, 0x10000066, 8)` | `(unique, 0x10000062, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x455144` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x455144` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x455144` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x455144` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x455144` | **CAST** | `(unique, 0x10000062, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x455144` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 7 | `0x455158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 8 | `0x455158` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x455178` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8)` | Direct function call |
| 10 | `0x455178` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x455178` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x455178` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x455178` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x455178` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x455178` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x455178` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x455178` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x455178` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x455178` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x455178` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x455178` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x455178` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x455178` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x455178` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x455178` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x455178` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x455178` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x455178` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x455178` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x455178` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x455178` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x455178` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x455178` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x455178` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x455178` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x455178` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x455178` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x455178` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x455178` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x455178` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x455178` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x455194` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 43 | `0x455194` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 44 | `0x455194` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 45 | `0x455198` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 46 | `0x455198` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x455198` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x45519c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 49 | `0x4551a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4551a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x4551b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4551b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x4551b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4551b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x4551c0` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 56 | `0x4551c0` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 57 | `0x4551c0` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 58 | `0x4551c4` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 59 | `0x4551c4` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 60 | `0x4551c4` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x4551cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 62 | `0x4551d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4551d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x4551e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4551e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x4551e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4551e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x4551ec` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 69 | `0x4551ec` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x4551ec` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 71 | `0x4551f4` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 72 | `0x4551f4` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 73 | `0x4551f4` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 74 | `0x4551fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 75 | `0x455204` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x455204` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x45520c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x45520c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x455214` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x455214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x45521c` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 82 | `0x45521c` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 83 | `0x45521c` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 84 | `0x455220` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 85 | `0x455220` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 86 | `0x455220` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 87 | `0x455228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 88 | `0x455230` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x455230` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x455238` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x455238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x455240` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x455240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x455258` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000032, 8), (const,...` | Direct function call |
| 95 | `0x455258` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x455258` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x10000042, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x455258` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 98 | `0x455258` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x10000046, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x455258` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 100 | `0x455258` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x455258` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 102 | `0x455258` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x455258` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 104 | `0x455258` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x455258` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 106 | `0x455258` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x455258` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 108 | `0x455258` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x455258` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 110 | `0x455258` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x455258` | **COPY** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8)` | Direct copy/assignment of a value |
| 112 | `0x455258` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x1000004a, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x455258` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 114 | `0x455258` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x1000004e, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x455258` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 116 | `0x455258` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x455258` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 118 | `0x455258` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x455258` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 120 | `0x455258` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x455258` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 122 | `0x455258` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x455258` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 124 | `0x455258` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x455258` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 126 | `0x455258` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x455258` | **COPY** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8)` | Direct copy/assignment of a value |
| 128 | `0x455258` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000052, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x455258` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 130 | `0x455258` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000056, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x455258` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 132 | `0x455258` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x455258` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 134 | `0x455258` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x455258` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 136 | `0x455258` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x455258` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 138 | `0x455258` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x455258` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 140 | `0x455258` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x455258` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 142 | `0x455258` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x455258` | **COPY** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8)` | Direct copy/assignment of a value |
| 144 | `0x455258` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x1000005a, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x455258` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 146 | `0x455258` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x1000005e, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x455258` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 148 | `0x455258` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x455258` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 150 | `0x455258` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x455258` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 152 | `0x455258` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x455258` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 154 | `0x455258` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x455258` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 156 | `0x455258` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(unique, 0x4a100, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x455258` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 158 | `0x455258` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x455258` | **COPY** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8)` | Direct copy/assignment of a value |
| 160 | `0x455258` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x455258` | **COPY** | `(unique, 0x10000042, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 162 | `0x455258` | **COPY** | `(unique, 0x10000046, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 163 | `0x455258` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 164 | `0x455258` | **COPY** | `(unique, 0x1000004e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 165 | `0x455258` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 166 | `0x455258` | **COPY** | `(unique, 0x10000056, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 167 | `0x455258` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 168 | `0x455258` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| col | (register, 0x4008, 4) | ? | — | 551 | 551 | 0 |
| texture | (register, 0x4000, 8) | ? | — | 518 | 518 | 0 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 225 | 226 | 1 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 227 | 228 | 1 |
| puVar1 | (register, 0x4008, 8) | ? | — | 62 | 552 | 490 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| col | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| texture | RwTexture * | 1 |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 23

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x455144 | — |
| stmt_0 | StmtNode | assignment | 0x455144 | 0 |
| expr_1 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000062, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x455144 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x455144 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x455144 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x455144 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x455144 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x455144 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (unique, 0x10000066, 8) | — | — |
| stmt_14 | StmtNode | load | 0x455158 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x455158 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x455178 | 9 |
| expr_19 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x455178 | 10 |
| expr_21 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x455178 | 11 |
| expr_23 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x455178 | 12 |
| expr_25 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x455178 | 13 |
| expr_27 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x455178 | 14 |
| expr_29 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x455178 | 15 |
| expr_31 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x29, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x455178 | 16 |
| expr_33 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x455178 | 17 |
| expr_35 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x29, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x455178 | 18 |
| expr_37 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x29, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x455178 | 19 |
| expr_39 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x29, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x455178 | 20 |
| expr_41 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x29, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x455178 | 21 |
| expr_43 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x29, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x455178 | 22 |
| expr_45 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x29, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x455178 | 23 |
| expr_47 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x29, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x455178 | 24 |
| expr_49 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x29, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x455178 | 25 |
| expr_51 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x29, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x455178 | 26 |
| expr_53 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x29, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x455178 | 27 |
| expr_55 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x29, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x455178 | 28 |
| expr_57 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x29, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x455178 | 29 |
| expr_59 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x29, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x455178 | 30 |
| expr_61 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x29, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x455178 | 31 |
| expr_63 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x29, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x455178 | 32 |
| expr_65 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x29, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x455178 | 33 |
| expr_67 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x29, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x455178 | 34 |
| expr_69 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x29, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x455178 | 35 |
| expr_71 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x29, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x455178 | 36 |
| expr_73 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x29, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x455178 | 37 |
| expr_75 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x29, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x455178 | 38 |
| expr_77 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x29, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x455178 | 39 |
| expr_79 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x29, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x455178 | 40 |
| expr_81 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x29, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x455178 | 41 |
| expr_83 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x29, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x455194 | 42 |
| expr_85 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be874, 4), (ram, 0x9be870, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x455194 | 43 |
| expr_87 | ExprNode | (ram, 0x9be870, 4) (const, 0x3f800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x455194 | 44 |
| expr_89 | ExprNode | (ram, 0x9be874, 4) (const, 0x3f800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x455198 | 45 |
| expr_91 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x455198 | 46 |
| expr_93 | ExprNode | (ram, 0x9be87c, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x455198 | 47 |
| expr_95 | ExprNode | (ram, 0x9be880, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x45519c | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4551a8 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4551a8 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4551b0 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4551b0 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4551b8 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4551b8 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4551c0 | 55 |
| expr_111 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4551c0 | 56 |
| expr_113 | ExprNode | (ram, 0x9be88c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4551c0 | 57 |
| expr_115 | ExprNode | (ram, 0x9be890, 4) (const, 0x3f800000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4551c4 | 58 |
| expr_117 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4551c4 | 59 |
| expr_119 | ExprNode | (ram, 0x9be898, 4) (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4551c4 | 60 |
| expr_121 | ExprNode | (ram, 0x9be89c, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4551cc | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4551d8 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4551d8 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4551e0 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4551e0 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4551e8 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4551e8 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4551ec | 68 |
| expr_137 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4551ec | 69 |
| expr_139 | ExprNode | (ram, 0x9be8b4, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4551ec | 70 |
| expr_141 | ExprNode | (ram, 0x9be8b8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4551f4 | 71 |
| expr_143 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4551f4 | 72 |
| expr_145 | ExprNode | (ram, 0x9be8a8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4551f4 | 73 |
| expr_147 | ExprNode | (ram, 0x9be8ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_148 | StmtNode | load | 0x4551fc | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x455204 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | load | 0x455204 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x45520c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | load | 0x45520c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x455214 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x455214 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x45521c | 81 |
| expr_163 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x45521c | 82 |
| expr_165 | ExprNode | (ram, 0x9be8c4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x45521c | 83 |
| expr_167 | ExprNode | (ram, 0x9be8c8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x455220 | 84 |
| expr_169 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x455220 | 85 |
| expr_171 | ExprNode | (ram, 0x9be8d0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x455220 | 86 |
| expr_173 | ExprNode | (ram, 0x9be8d4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_174 | StmtNode | load | 0x455228 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x455230 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x455230 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x455238 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x455238 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x455240 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | load | 0x455240 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | call | 0x455258 | 94 |
| expr_189 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000032, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | return | 0x455258 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x455258 | 96 |
| expr_193 | ExprNode | (ram, 0x9be868, 4) (unique, 0x10000042, 4), (const, 0xd8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x455258 | 97 |
| expr_195 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x455258 | 98 |
| expr_197 | ExprNode | (ram, 0x9be86c, 4) (unique, 0x10000046, 4), (const, 0xd8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x455258 | 99 |
| expr_199 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x455258 | 100 |
| expr_201 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0xd8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x455258 | 101 |
| expr_203 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x455258 | 102 |
| expr_205 | ExprNode | (ram, 0x9be878, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x455258 | 103 |
| expr_207 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x455258 | 104 |
| expr_209 | ExprNode | (ram, 0x9be879, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x455258 | 105 |
| expr_211 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x455258 | 106 |
| expr_213 | ExprNode | (ram, 0x9be87a, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x455258 | 107 |
| expr_215 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x455258 | 108 |
| expr_217 | ExprNode | (ram, 0x9be87b, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x455258 | 109 |
| expr_219 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x455258 | 110 |
| expr_221 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0xd8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x455258 | 111 |
| expr_223 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x455258 | 112 |
| expr_225 | ExprNode | (ram, 0x9be884, 4) (unique, 0x1000004a, 4), (const, 0xd8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x455258 | 113 |
| expr_227 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x455258 | 114 |
| expr_229 | ExprNode | (ram, 0x9be888, 4) (unique, 0x1000004e, 4), (const, 0xd8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x455258 | 115 |
| expr_231 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x455258 | 116 |
| expr_233 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0xd8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x455258 | 117 |
| expr_235 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x455258 | 118 |
| expr_237 | ExprNode | (ram, 0x9be894, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x455258 | 119 |
| expr_239 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x455258 | 120 |
| expr_241 | ExprNode | (ram, 0x9be895, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x455258 | 121 |
| expr_243 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x455258 | 122 |
| expr_245 | ExprNode | (ram, 0x9be896, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x455258 | 123 |
| expr_247 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x455258 | 124 |
| expr_249 | ExprNode | (ram, 0x9be897, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x455258 | 125 |
| expr_251 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x455258 | 126 |
| expr_253 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0xd8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x455258 | 127 |
| expr_255 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x455258 | 128 |
| expr_257 | ExprNode | (ram, 0x9be8a0, 4) (unique, 0x10000052, 4), (const, 0xd8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x455258 | 129 |
| expr_259 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x455258 | 130 |
| expr_261 | ExprNode | (ram, 0x9be8a4, 4) (unique, 0x10000056, 4), (const, 0xd8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x455258 | 131 |
| expr_263 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x455258 | 132 |
| expr_265 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0xd8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x455258 | 133 |
| expr_267 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x455258 | 134 |
| expr_269 | ExprNode | (ram, 0x9be8b0, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x455258 | 135 |
| expr_271 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x455258 | 136 |
| expr_273 | ExprNode | (ram, 0x9be8b1, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x455258 | 137 |
| expr_275 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x455258 | 138 |
| expr_277 | ExprNode | (ram, 0x9be8b2, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x455258 | 139 |
| expr_279 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x455258 | 140 |
| expr_281 | ExprNode | (ram, 0x9be8b3, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x455258 | 141 |
| expr_283 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x455258 | 142 |
| expr_285 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0xd8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x455258 | 143 |
| expr_287 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x455258 | 144 |
| expr_289 | ExprNode | (ram, 0x9be8bc, 4) (unique, 0x1000005a, 4), (const, 0xd8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x455258 | 145 |
| expr_291 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x455258 | 146 |
| expr_293 | ExprNode | (ram, 0x9be8c0, 4) (unique, 0x1000005e, 4), (const, 0xd8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x455258 | 147 |
| expr_295 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x455258 | 148 |
| expr_297 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0xd8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x455258 | 149 |
| expr_299 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x455258 | 150 |
| expr_301 | ExprNode | (ram, 0x9be8cc, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x455258 | 151 |
| expr_303 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x455258 | 152 |
| expr_305 | ExprNode | (ram, 0x9be8cd, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x455258 | 153 |
| expr_307 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x455258 | 154 |
| expr_309 | ExprNode | (ram, 0x9be8ce, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x455258 | 155 |
| expr_311 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x455258 | 156 |
| expr_313 | ExprNode | (ram, 0x9be8cf, 1) (unique, 0x4a100, 1), (const, 0xd8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x455258 | 157 |
| expr_315 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x455258 | 158 |
| expr_317 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0xd8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x455258 | 159 |
| expr_319 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x455258 | 160 |
| expr_321 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x455258 | 161 |
| expr_323 | ExprNode | (unique, 0x10000042, 4) (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x455258 | 162 |
| expr_325 | ExprNode | (unique, 0x10000046, 4) (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x455258 | 163 |
| expr_327 | ExprNode | (unique, 0x1000004a, 4) (register, 0x5040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x455258 | 164 |
| expr_329 | ExprNode | (unique, 0x1000004e, 4) (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x455258 | 165 |
| expr_331 | ExprNode | (unique, 0x10000052, 4) (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x455258 | 166 |
| expr_333 | ExprNode | (unique, 0x10000056, 4) (register, 0x5060, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x455258 | 167 |
| expr_335 | ExprNode | (unique, 0x1000005a, 4) (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x455258 | 168 |
| expr_337 | ExprNode | (unique, 0x1000005e, 4) (register, 0x5060, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x455144 | (unique, 0x10000066, 8) = int_zext((unique, 0x10000062, 4)) | (unique, 0x10000066, 8) | (unique, 0x10000062, 4) | inferred |
| 1 | 0x455144 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 2 | 0x455144 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 3 | 0x455144 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 4 | 0x455144 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 5 | 0x455144 | (unique, 0x10000062, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000062, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x455144 | (register, 0x4008, 8) = cast((unique, 0x10000066, 8)) | (register, 0x4008, 8) | (unique, 0x10000066, 8) | inferred |
| 7 | 0x455158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 8 | 0x455158 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x455178 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4040, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8) | inferred |
| 10 | 0x455178 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x29, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x29, 4) | inferred |
| 11 | 0x455178 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x29, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x29, 4) | inferred |
| 12 | 0x455178 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x29, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x29, 4) | inferred |
| 13 | 0x455178 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x29, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x29, 4) | inferred |
| 14 | 0x455178 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x29, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x29, 4) | inferred |
| 15 | 0x455178 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x29, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x29, 4) | inferred |
| 16 | 0x455178 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x29, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x29, 4) | inferred |
| 17 | 0x455178 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x29, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x29, 4) | inferred |
| 18 | 0x455178 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x29, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x29, 4) | inferred |
| 19 | 0x455178 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x29, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x29, 4) | inferred |
| 20 | 0x455178 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x29, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x29, 4) | inferred |
| 21 | 0x455178 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x29, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x29, 4) | inferred |
| 22 | 0x455178 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x29, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x29, 4) | inferred |
| 23 | 0x455178 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x29, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x29, 4) | inferred |
| 24 | 0x455178 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x29, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x29, 4) | inferred |
| 25 | 0x455178 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x29, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x29, 4) | inferred |
| 26 | 0x455178 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x29, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x29, 4) | inferred |
| 27 | 0x455178 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x29, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x29, 4) | inferred |
| 28 | 0x455178 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x29, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x29, 4) | inferred |
| 29 | 0x455178 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x29, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x29, 4) | inferred |
| 30 | 0x455178 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x29, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x29, 4) | inferred |
| 31 | 0x455178 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x29, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x29, 4) | inferred |
| 32 | 0x455178 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x29, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x29, 4) | inferred |
| 33 | 0x455178 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x29, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x29, 4) | inferred |
| 34 | 0x455178 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x29, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x29, 4) | inferred |
| 35 | 0x455178 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x29, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x29, 4) | inferred |
| 36 | 0x455178 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x29, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x29, 4) | inferred |
| 37 | 0x455178 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x29, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x29, 4) | inferred |
| 38 | 0x455178 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x29, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x29, 4) | inferred |
| 39 | 0x455178 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x29, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x29, 4) | inferred |
| 40 | 0x455178 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x29, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x29, 4) | inferred |
| 41 | 0x455178 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x29, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x29, 4) | inferred |
| 42 | 0x455194 | (ram, 0x9be870, 8) = piece((ram, 0x9be874, 4), (ram, 0x9be870, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be874, 4), (ram, 0x9be870, 4) | inferred |
| 43 | 0x455194 | (ram, 0x9be870, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be870, 4) | (const, 0x3f800000, 4) | inferred |
| 44 | 0x455194 | (ram, 0x9be874, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be874, 4) | (const, 0x3f800000, 4) | inferred |
| 45 | 0x455198 | (ram, 0x9be87c, 8) = piece((ram, 0x9be880, 4), (ram, 0x9be87c, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | inferred |
| 46 | 0x455198 | (ram, 0x9be87c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be87c, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x455198 | (ram, 0x9be880, 4) = copy((const, 0x0, 4)) | (ram, 0x9be880, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x45519c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 49 | 0x4551a8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 50 | 0x4551a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x4551b0 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 52 | 0x4551b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x4551b8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4551b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x4551c0 | (ram, 0x9be88c, 8) = piece((ram, 0x9be890, 4), (ram, 0x9be88c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | inferred |
| 56 | 0x4551c0 | (ram, 0x9be88c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be88c, 4) | (const, 0x3f800000, 4) | inferred |
| 57 | 0x4551c0 | (ram, 0x9be890, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be890, 4) | (const, 0x3f800000, 4) | inferred |
| 58 | 0x4551c4 | (ram, 0x9be898, 8) = piece((ram, 0x9be89c, 4), (ram, 0x9be898, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | inferred |
| 59 | 0x4551c4 | (ram, 0x9be898, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be898, 4) | (const, 0x3f800000, 4) | inferred |
| 60 | 0x4551c4 | (ram, 0x9be89c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be89c, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x4551cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 62 | 0x4551d8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4551d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x4551e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 65 | 0x4551e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x4551e8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 67 | 0x4551e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x4551ec | (ram, 0x9be8b4, 8) = piece((ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | inferred |
| 69 | 0x4551ec | (ram, 0x9be8b4, 4) = copy((const, 0x0, 4)) | (ram, 0x9be8b4, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x4551ec | (ram, 0x9be8b8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8b8, 4) | (const, 0x3f800000, 4) | inferred |
| 71 | 0x4551f4 | (ram, 0x9be8a8, 8) = piece((ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | inferred |
| 72 | 0x4551f4 | (ram, 0x9be8a8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8a8, 4) | (const, 0x3f800000, 4) | inferred |
| 73 | 0x4551f4 | (ram, 0x9be8ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8ac, 4) | (const, 0x3f800000, 4) | inferred |
| 74 | 0x4551fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 75 | 0x455204 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 76 | 0x455204 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x45520c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 78 | 0x45520c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x455214 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 80 | 0x455214 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x45521c | (ram, 0x9be8c4, 8) = piece((ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | inferred |
| 82 | 0x45521c | (ram, 0x9be8c4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c4, 4) | (const, 0x3f800000, 4) | inferred |
| 83 | 0x45521c | (ram, 0x9be8c8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c8, 4) | (const, 0x3f800000, 4) | inferred |
| 84 | 0x455220 | (ram, 0x9be8d0, 8) = piece((ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | inferred |
| 85 | 0x455220 | (ram, 0x9be8d0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8d0, 4) | (const, 0x3f800000, 4) | inferred |
| 86 | 0x455220 | (ram, 0x9be8d4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8d4, 4) | (const, 0x3f800000, 4) | inferred |
| 87 | 0x455228 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 88 | 0x455230 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 89 | 0x455230 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x455238 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 91 | 0x455238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x455240 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 93 | 0x455240 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x455258 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000032, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000032, 8), (cons... | inferred |
| 95 | 0x455258 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x455258 | (ram, 0x9be868, 4) = indirect((unique, 0x10000042, 4), (const, 0xd8, 4)) | (ram, 0x9be868, 4) | (unique, 0x10000042, 4), (const, 0xd8, 4) | inferred |
| 97 | 0x455258 | (ram, 0x9be868, 4) = copy((ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4) | inferred |
| 98 | 0x455258 | (ram, 0x9be86c, 4) = indirect((unique, 0x10000046, 4), (const, 0xd8, 4)) | (ram, 0x9be86c, 4) | (unique, 0x10000046, 4), (const, 0xd8, 4) | inferred |
| 99 | 0x455258 | (ram, 0x9be86c, 4) = copy((ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4) | inferred |
| 100 | 0x455258 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xd8, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xd8, 4) | inferred |
| 101 | 0x455258 | (ram, 0x9be870, 8) = copy((ram, 0x9be870, 8)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8) | inferred |
| 102 | 0x455258 | (ram, 0x9be878, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be878, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 103 | 0x455258 | (ram, 0x9be878, 1) = copy((ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1) | inferred |
| 104 | 0x455258 | (ram, 0x9be879, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be879, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 105 | 0x455258 | (ram, 0x9be879, 1) = copy((ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1) | inferred |
| 106 | 0x455258 | (ram, 0x9be87a, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be87a, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 107 | 0x455258 | (ram, 0x9be87a, 1) = copy((ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1) | inferred |
| 108 | 0x455258 | (ram, 0x9be87b, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be87b, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 109 | 0x455258 | (ram, 0x9be87b, 1) = copy((ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1) | inferred |
| 110 | 0x455258 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xd8, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xd8, 4) | inferred |
| 111 | 0x455258 | (ram, 0x9be87c, 8) = copy((ram, 0x9be87c, 8)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8) | inferred |
| 112 | 0x455258 | (ram, 0x9be884, 4) = indirect((unique, 0x1000004a, 4), (const, 0xd8, 4)) | (ram, 0x9be884, 4) | (unique, 0x1000004a, 4), (const, 0xd8, 4) | inferred |
| 113 | 0x455258 | (ram, 0x9be884, 4) = copy((ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4) | inferred |
| 114 | 0x455258 | (ram, 0x9be888, 4) = indirect((unique, 0x1000004e, 4), (const, 0xd8, 4)) | (ram, 0x9be888, 4) | (unique, 0x1000004e, 4), (const, 0xd8, 4) | inferred |
| 115 | 0x455258 | (ram, 0x9be888, 4) = copy((ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4) | inferred |
| 116 | 0x455258 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xd8, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xd8, 4) | inferred |
| 117 | 0x455258 | (ram, 0x9be88c, 8) = copy((ram, 0x9be88c, 8)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8) | inferred |
| 118 | 0x455258 | (ram, 0x9be894, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be894, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 119 | 0x455258 | (ram, 0x9be894, 1) = copy((ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1) | inferred |
| 120 | 0x455258 | (ram, 0x9be895, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be895, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 121 | 0x455258 | (ram, 0x9be895, 1) = copy((ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1) | inferred |
| 122 | 0x455258 | (ram, 0x9be896, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be896, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 123 | 0x455258 | (ram, 0x9be896, 1) = copy((ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1) | inferred |
| 124 | 0x455258 | (ram, 0x9be897, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be897, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 125 | 0x455258 | (ram, 0x9be897, 1) = copy((ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1) | inferred |
| 126 | 0x455258 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xd8, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xd8, 4) | inferred |
| 127 | 0x455258 | (ram, 0x9be898, 8) = copy((ram, 0x9be898, 8)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8) | inferred |
| 128 | 0x455258 | (ram, 0x9be8a0, 4) = indirect((unique, 0x10000052, 4), (const, 0xd8, 4)) | (ram, 0x9be8a0, 4) | (unique, 0x10000052, 4), (const, 0xd8, 4) | inferred |
| 129 | 0x455258 | (ram, 0x9be8a0, 4) = copy((ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4) | inferred |
| 130 | 0x455258 | (ram, 0x9be8a4, 4) = indirect((unique, 0x10000056, 4), (const, 0xd8, 4)) | (ram, 0x9be8a4, 4) | (unique, 0x10000056, 4), (const, 0xd8, 4) | inferred |
| 131 | 0x455258 | (ram, 0x9be8a4, 4) = copy((ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4) | inferred |
| 132 | 0x455258 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xd8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xd8, 4) | inferred |
| 133 | 0x455258 | (ram, 0x9be8a8, 8) = copy((ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8) | inferred |
| 134 | 0x455258 | (ram, 0x9be8b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be8b0, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 135 | 0x455258 | (ram, 0x9be8b0, 1) = copy((ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1) | inferred |
| 136 | 0x455258 | (ram, 0x9be8b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be8b1, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 137 | 0x455258 | (ram, 0x9be8b1, 1) = copy((ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1) | inferred |
| 138 | 0x455258 | (ram, 0x9be8b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be8b2, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 139 | 0x455258 | (ram, 0x9be8b2, 1) = copy((ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1) | inferred |
| 140 | 0x455258 | (ram, 0x9be8b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be8b3, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 141 | 0x455258 | (ram, 0x9be8b3, 1) = copy((ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1) | inferred |
| 142 | 0x455258 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xd8, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xd8, 4) | inferred |
| 143 | 0x455258 | (ram, 0x9be8b4, 8) = copy((ram, 0x9be8b4, 8)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8) | inferred |
| 144 | 0x455258 | (ram, 0x9be8bc, 4) = indirect((unique, 0x1000005a, 4), (const, 0xd8, 4)) | (ram, 0x9be8bc, 4) | (unique, 0x1000005a, 4), (const, 0xd8, 4) | inferred |
| 145 | 0x455258 | (ram, 0x9be8bc, 4) = copy((ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4) | inferred |
| 146 | 0x455258 | (ram, 0x9be8c0, 4) = indirect((unique, 0x1000005e, 4), (const, 0xd8, 4)) | (ram, 0x9be8c0, 4) | (unique, 0x1000005e, 4), (const, 0xd8, 4) | inferred |
| 147 | 0x455258 | (ram, 0x9be8c0, 4) = copy((ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4) | inferred |
| 148 | 0x455258 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xd8, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xd8, 4) | inferred |
| 149 | 0x455258 | (ram, 0x9be8c4, 8) = copy((ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8) | inferred |
| 150 | 0x455258 | (ram, 0x9be8cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be8cc, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 151 | 0x455258 | (ram, 0x9be8cc, 1) = copy((ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1) | inferred |
| 152 | 0x455258 | (ram, 0x9be8cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be8cd, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 153 | 0x455258 | (ram, 0x9be8cd, 1) = copy((ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1) | inferred |
| 154 | 0x455258 | (ram, 0x9be8ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be8ce, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 155 | 0x455258 | (ram, 0x9be8ce, 1) = copy((ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1) | inferred |
| 156 | 0x455258 | (ram, 0x9be8cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xd8, 4)) | (ram, 0x9be8cf, 1) | (unique, 0x4a100, 1), (const, 0xd8, 4) | inferred |
| 157 | 0x455258 | (ram, 0x9be8cf, 1) = copy((ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1) | inferred |
| 158 | 0x455258 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xd8, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xd8, 4) | inferred |
| 159 | 0x455258 | (ram, 0x9be8d0, 8) = copy((ram, 0x9be8d0, 8)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8) | inferred |
| 160 | 0x455258 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 161 | 0x455258 | (unique, 0x10000042, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000042, 4) | (register, 0x5000, 4) | inferred |
| 162 | 0x455258 | (unique, 0x10000046, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000046, 4) | (register, 0x5020, 4) | inferred |
| 163 | 0x455258 | (unique, 0x1000004a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000004a, 4) | (register, 0x5040, 4) | inferred |
| 164 | 0x455258 | (unique, 0x1000004e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000004e, 4) | (register, 0x5020, 4) | inferred |
| 165 | 0x455258 | (unique, 0x10000052, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000052, 4) | (register, 0x5000, 4) | inferred |
| 166 | 0x455258 | (unique, 0x10000056, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000056, 4) | (register, 0x5060, 4) | inferred |
| 167 | 0x455258 | (unique, 0x1000005a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000005a, 4) | (register, 0x5040, 4) | inferred |
| 168 | 0x455258 | (unique, 0x1000005e, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000005e, 4) | (register, 0x5060, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455144\n0x455258"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455144 | 0x455258 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455144\n0x45525b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x455144 | 0x45525b | 70 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | col | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | texture | RwTexture * |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawSprite["DrawSprite"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawSprite -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawSprite -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x455178` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x455258` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e888` | — | — | INDIRECTION | No | Yes |
| `0x8a7500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MobileMenu::DrawSprite | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

