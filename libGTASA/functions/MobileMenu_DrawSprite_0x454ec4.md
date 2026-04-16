# Function: `DrawSprite`

> **Qualified Name:** `MobileMenu::DrawSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454ec4` |
| **Signature** | `void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, CVector2D uv1, CVector2D uv2)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x454ec4` .. `0x454ff3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:6057
DWARF DIE: 2cbf5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x454ec4
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, CVector2D uv1, CVector2D uv2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: uchar * | uchar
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
 */

/* MobileMenu.cpp:6057
   DWARF DIE: 2cbf5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileMenu::DrawSprite
               (RwTexture *texture,CRGBA col,CVector2D ul,CVector2D lr,CVector2D uv1,CVector2D uv2)

{
  uchar *puVar1;
  
  puVar1 = (uchar *)(ulong)(uint)col.super_RwRGBA.super_RwRGBA_Base.field_0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,texture->raster);
  maVertices[0].z = 1.0;
  maVertices[0].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[0].r = *puVar1;
  maVertices[0].g = puVar1[1];
  maVertices[0].b = puVar1[2];
  maVertices[0].a = puVar1[3];
  maVertices[1].z = 1.0;
  maVertices[1].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[1].r = *puVar1;
  maVertices[1].g = puVar1[1];
  maVertices[1].b = puVar1[2];
  maVertices[1].a = puVar1[3];
  maVertices[2].z = 1.0;
  maVertices[2].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[2].r = *puVar1;
  maVertices[2].g = puVar1[1];
  maVertices[2].b = puVar1[2];
  maVertices[2].a = puVar1[3];
  maVertices[3].z = 1.0;
  maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[3].r = *puVar1;
  maVertices[3].g = puVar1[1];
  maVertices[3].b = puVar1[2];
  maVertices[3].a = puVar1[3];
  maVertices[0].x = ul.x;
  maVertices[0].y = ul.y;
  maVertices[0].s = uv1.x;
  maVertices[0].t = uv1.y;
  maVertices[1].x = lr.x;
  maVertices[1].y = ul.y;
  maVertices[1].s = uv2.x;
  maVertices[1].t = uv1.y;
  maVertices[2].x = ul.x;
  maVertices[2].y = lr.y;
  maVertices[2].s = uv1.x;
  maVertices[2].t = uv2.y;
  maVertices[3].x = lr.x;
  maVertices[3].y = lr.y;
  maVertices[3].s = uv2.x;
  maVertices[3].t = uv2.y;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454ec4` | **INT_ZEXT** | `(unique, 0x100000a6, 8)` | `(unique, 0x100000a2, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x454ec4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x454ec4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x454ec4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x454ec4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x454ec4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x454ec4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x454ec4` | **SUBPIECE** | `(register, 0x50e0, 4)` | `(VARIABLE, 0x30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x454ec4` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(VARIABLE, 0x30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x454ec4` | **CAST** | `(unique, 0x100000a2, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 10 | `0x454ec4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 11 | `0x454ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 12 | `0x454ee0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x454f10` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8)` | Direct function call |
| 14 | `0x454f10` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x454f10` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x454f10` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x454f10` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x454f10` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x454f10` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x454f10` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x454f10` | **INDIRECT** | `(ram, 0x9be87c, 4)` | `(ram, 0x9be87c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x454f10` | **INDIRECT** | `(ram, 0x9be880, 4)` | `(ram, 0x9be880, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x454f10` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x454f10` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x454f10` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x454f10` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x454f10` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x454f10` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x454f10` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x454f10` | **INDIRECT** | `(ram, 0x9be898, 4)` | `(ram, 0x9be898, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x454f10` | **INDIRECT** | `(ram, 0x9be89c, 4)` | `(ram, 0x9be89c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8b4, 4)` | `(ram, 0x9be8b4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8b8, 4)` | `(ram, 0x9be8b8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8d0, 4)` | `(ram, 0x9be8d0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x454f10` | **INDIRECT** | `(ram, 0x9be8d4, 4)` | `(ram, 0x9be8d4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x454f2c` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 51 | `0x454f2c` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 52 | `0x454f2c` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 53 | `0x454f34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 54 | `0x454f3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x454f3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x454f44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x454f44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x454f4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x454f4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x454f54` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 61 | `0x454f54` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 62 | `0x454f54` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 63 | `0x454f60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 64 | `0x454f68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x454f68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x454f70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x454f70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x454f78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x454f78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x454f80` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 71 | `0x454f80` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 72 | `0x454f80` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 73 | `0x454f8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 74 | `0x454f94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x454f94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x454f9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x454f9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x454fa4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x454fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x454fac` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 81 | `0x454fac` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 82 | `0x454fac` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 83 | `0x454fb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 84 | `0x454fc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x454fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x454fc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x454fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x454fd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x454fd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x454ff0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000052, 8), (const,...` | Direct function call |
| 91 | `0x454ff0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x10000062, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x454ff0` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 94 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x10000066, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x454ff0` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 96 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x454ff0` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 98 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x454ff0` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 100 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x454ff0` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 102 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x454ff0` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 104 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x454ff0` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 106 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be87c, 4)` | `(unique, 0x1000006a, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x454ff0` | **COPY** | `(ram, 0x9be87c, 4)` | `(ram, 0x9be87c, 4)` | Direct copy/assignment of a value |
| 108 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be880, 4)` | `(unique, 0x1000006e, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x454ff0` | **COPY** | `(ram, 0x9be880, 4)` | `(ram, 0x9be880, 4)` | Direct copy/assignment of a value |
| 110 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x10000072, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x454ff0` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 112 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000076, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x454ff0` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 114 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x454ff0` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 116 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x454ff0` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 118 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x454ff0` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 120 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x454ff0` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 122 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x454ff0` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 124 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be898, 4)` | `(unique, 0x1000007a, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x454ff0` | **COPY** | `(ram, 0x9be898, 4)` | `(ram, 0x9be898, 4)` | Direct copy/assignment of a value |
| 126 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be89c, 4)` | `(unique, 0x1000007e, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x454ff0` | **COPY** | `(ram, 0x9be89c, 4)` | `(ram, 0x9be89c, 4)` | Direct copy/assignment of a value |
| 128 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000082, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x454ff0` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 130 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000086, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x454ff0` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 132 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x454ff0` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 134 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x454ff0` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 136 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x454ff0` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 138 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x454ff0` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 140 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x454ff0` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 142 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8b4, 4)` | `(unique, 0x1000008a, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x454ff0` | **COPY** | `(ram, 0x9be8b4, 4)` | `(ram, 0x9be8b4, 4)` | Direct copy/assignment of a value |
| 144 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8b8, 4)` | `(unique, 0x1000008e, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x454ff0` | **COPY** | `(ram, 0x9be8b8, 4)` | `(ram, 0x9be8b8, 4)` | Direct copy/assignment of a value |
| 146 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000092, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x454ff0` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 148 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000096, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x454ff0` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 150 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x454ff0` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 152 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x454ff0` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 154 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x454ff0` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 156 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x454ff0` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 158 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(unique, 0x4a100, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x454ff0` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 160 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8d0, 4)` | `(unique, 0x1000009a, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x454ff0` | **COPY** | `(ram, 0x9be8d0, 4)` | `(ram, 0x9be8d0, 4)` | Direct copy/assignment of a value |
| 162 | `0x454ff0` | **INDIRECT** | `(ram, 0x9be8d4, 4)` | `(unique, 0x1000009e, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x454ff0` | **COPY** | `(ram, 0x9be8d4, 4)` | `(ram, 0x9be8d4, 4)` | Direct copy/assignment of a value |
| 164 | `0x454ff0` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x454ff0` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 166 | `0x454ff0` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 167 | `0x454ff0` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 168 | `0x454ff0` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 169 | `0x454ff0` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 170 | `0x454ff0` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 171 | `0x454ff0` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 172 | `0x454ff0` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 173 | `0x454ff0` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 174 | `0x454ff0` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 175 | `0x454ff0` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 176 | `0x454ff0` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 177 | `0x454ff0` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 178 | `0x454ff0` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 179 | `0x454ff0` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 180 | `0x454ff0` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |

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
| texture | (register, 0x4000, 8) | ? | — | 648 | 648 | 0 |
| puVar1 | (register, 0x4008, 8) | ? | — | 80 | 678 | 598 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 267 | 268 | 1 |
| col | (register, 0x4008, 4) | ? | — | 677 | 677 | 0 |
| uv1 | (VARIABLE, 0x20, 8) | ? | — | 269 | 270 | 1 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 265 | 266 | 1 |
| uv2 | (VARIABLE, 0x30, 8) | ? | — | 271 | 272 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| col | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| uv1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| uv2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 27

## Decompiler AST

Nodes: 364 | Edges: 363

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x454ec4 | — |
| stmt_0 | StmtNode | assignment | 0x454ec4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x100000a2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x454ec4 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x454ec4 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x454ec4 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x454ec4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x454ec4 | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x20, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x454ec4 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x20, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x454ec4 | 7 |
| expr_15 | ExprNode | (register, 0x50e0, 4) (VARIABLE, 0x30, 8), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x454ec4 | 8 |
| expr_17 | ExprNode | (register, 0x50c0, 4) (VARIABLE, 0x30, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x454ec4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a2, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x454ec4 | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_22 | StmtNode | load | 0x454ee0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x454ee0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x454f10 | 13 |
| expr_27 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x454f10 | 14 |
| expr_29 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x454f10 | 15 |
| expr_31 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x454f10 | 16 |
| expr_33 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x454f10 | 17 |
| expr_35 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x454f10 | 18 |
| expr_37 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x454f10 | 19 |
| expr_39 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x454f10 | 20 |
| expr_41 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x454f10 | 21 |
| expr_43 | ExprNode | (ram, 0x9be87c, 4) (ram, 0x9be87c, 4), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x454f10 | 22 |
| expr_45 | ExprNode | (ram, 0x9be880, 4) (ram, 0x9be880, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x454f10 | 23 |
| expr_47 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x454f10 | 24 |
| expr_49 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x454f10 | 25 |
| expr_51 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x454f10 | 26 |
| expr_53 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x454f10 | 27 |
| expr_55 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x454f10 | 28 |
| expr_57 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x454f10 | 29 |
| expr_59 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x454f10 | 30 |
| expr_61 | ExprNode | (ram, 0x9be898, 4) (ram, 0x9be898, 4), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x454f10 | 31 |
| expr_63 | ExprNode | (ram, 0x9be89c, 4) (ram, 0x9be89c, 4), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x454f10 | 32 |
| expr_65 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x454f10 | 33 |
| expr_67 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x454f10 | 34 |
| expr_69 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x454f10 | 35 |
| expr_71 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x454f10 | 36 |
| expr_73 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x454f10 | 37 |
| expr_75 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x3d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x454f10 | 38 |
| expr_77 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x3d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x454f10 | 39 |
| expr_79 | ExprNode | (ram, 0x9be8b4, 4) (ram, 0x9be8b4, 4), (const, 0x3d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x454f10 | 40 |
| expr_81 | ExprNode | (ram, 0x9be8b8, 4) (ram, 0x9be8b8, 4), (const, 0x3d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x454f10 | 41 |
| expr_83 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x3d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x454f10 | 42 |
| expr_85 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x3d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x454f10 | 43 |
| expr_87 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x3d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x454f10 | 44 |
| expr_89 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x3d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x454f10 | 45 |
| expr_91 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x3d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x454f10 | 46 |
| expr_93 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x3d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x454f10 | 47 |
| expr_95 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x3d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x454f10 | 48 |
| expr_97 | ExprNode | (ram, 0x9be8d0, 4) (ram, 0x9be8d0, 4), (const, 0x3d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x454f10 | 49 |
| expr_99 | ExprNode | (ram, 0x9be8d4, 4) (ram, 0x9be8d4, 4), (const, 0x3d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x454f2c | 50 |
| expr_101 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be874, 4), (ram, 0x9be870, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x454f2c | 51 |
| expr_103 | ExprNode | (ram, 0x9be870, 4) (const, 0x3f800000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x454f2c | 52 |
| expr_105 | ExprNode | (ram, 0x9be874, 4) (const, 0x3f800000, 4) | — | — |
| stmt_106 | StmtNode | load | 0x454f34 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x454f3c | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x454f3c | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x454f44 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | load | 0x454f44 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x454f4c | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | load | 0x454f4c | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x454f54 | 60 |
| expr_121 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x454f54 | 61 |
| expr_123 | ExprNode | (ram, 0x9be88c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x454f54 | 62 |
| expr_125 | ExprNode | (ram, 0x9be890, 4) (const, 0x3f800000, 4) | — | — |
| stmt_126 | StmtNode | load | 0x454f60 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x454f68 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x454f68 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x454f70 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | load | 0x454f70 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x454f78 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | load | 0x454f78 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x454f80 | 70 |
| expr_141 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x454f80 | 71 |
| expr_143 | ExprNode | (ram, 0x9be8a8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x454f80 | 72 |
| expr_145 | ExprNode | (ram, 0x9be8ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | load | 0x454f8c | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x454f94 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x454f94 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x454f9c | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | load | 0x454f9c | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x454fa4 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x454fa4 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x454fac | 80 |
| expr_161 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x454fac | 81 |
| expr_163 | ExprNode | (ram, 0x9be8c4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x454fac | 82 |
| expr_165 | ExprNode | (ram, 0x9be8c8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_166 | StmtNode | load | 0x454fb8 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x454fc0 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | load | 0x454fc0 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x454fc8 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x454fc8 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x454fd0 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x454fd0 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | call | 0x454ff0 | 90 |
| expr_181 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000052, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | return | 0x454ff0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x454ff0 | 92 |
| expr_185 | ExprNode | (ram, 0x9be868, 4) (unique, 0x10000062, 4), (const, 0x100, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x454ff0 | 93 |
| expr_187 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x454ff0 | 94 |
| expr_189 | ExprNode | (ram, 0x9be86c, 4) (unique, 0x10000066, 4), (const, 0x100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x454ff0 | 95 |
| expr_191 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x454ff0 | 96 |
| expr_193 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x100, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x454ff0 | 97 |
| expr_195 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x454ff0 | 98 |
| expr_197 | ExprNode | (ram, 0x9be878, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x454ff0 | 99 |
| expr_199 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x454ff0 | 100 |
| expr_201 | ExprNode | (ram, 0x9be879, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x454ff0 | 101 |
| expr_203 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x454ff0 | 102 |
| expr_205 | ExprNode | (ram, 0x9be87a, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x454ff0 | 103 |
| expr_207 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x454ff0 | 104 |
| expr_209 | ExprNode | (ram, 0x9be87b, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x454ff0 | 105 |
| expr_211 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x454ff0 | 106 |
| expr_213 | ExprNode | (ram, 0x9be87c, 4) (unique, 0x1000006a, 4), (const, 0x100, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x454ff0 | 107 |
| expr_215 | ExprNode | (ram, 0x9be87c, 4) (ram, 0x9be87c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x454ff0 | 108 |
| expr_217 | ExprNode | (ram, 0x9be880, 4) (unique, 0x1000006e, 4), (const, 0x100, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x454ff0 | 109 |
| expr_219 | ExprNode | (ram, 0x9be880, 4) (ram, 0x9be880, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x454ff0 | 110 |
| expr_221 | ExprNode | (ram, 0x9be884, 4) (unique, 0x10000072, 4), (const, 0x100, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x454ff0 | 111 |
| expr_223 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x454ff0 | 112 |
| expr_225 | ExprNode | (ram, 0x9be888, 4) (unique, 0x10000076, 4), (const, 0x100, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x454ff0 | 113 |
| expr_227 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x454ff0 | 114 |
| expr_229 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x100, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x454ff0 | 115 |
| expr_231 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x454ff0 | 116 |
| expr_233 | ExprNode | (ram, 0x9be894, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x454ff0 | 117 |
| expr_235 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x454ff0 | 118 |
| expr_237 | ExprNode | (ram, 0x9be895, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x454ff0 | 119 |
| expr_239 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x454ff0 | 120 |
| expr_241 | ExprNode | (ram, 0x9be896, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x454ff0 | 121 |
| expr_243 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x454ff0 | 122 |
| expr_245 | ExprNode | (ram, 0x9be897, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x454ff0 | 123 |
| expr_247 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x454ff0 | 124 |
| expr_249 | ExprNode | (ram, 0x9be898, 4) (unique, 0x1000007a, 4), (const, 0x100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x454ff0 | 125 |
| expr_251 | ExprNode | (ram, 0x9be898, 4) (ram, 0x9be898, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x454ff0 | 126 |
| expr_253 | ExprNode | (ram, 0x9be89c, 4) (unique, 0x1000007e, 4), (const, 0x100, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x454ff0 | 127 |
| expr_255 | ExprNode | (ram, 0x9be89c, 4) (ram, 0x9be89c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x454ff0 | 128 |
| expr_257 | ExprNode | (ram, 0x9be8a0, 4) (unique, 0x10000082, 4), (const, 0x100, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x454ff0 | 129 |
| expr_259 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x454ff0 | 130 |
| expr_261 | ExprNode | (ram, 0x9be8a4, 4) (unique, 0x10000086, 4), (const, 0x100, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x454ff0 | 131 |
| expr_263 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x454ff0 | 132 |
| expr_265 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x100, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x454ff0 | 133 |
| expr_267 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x454ff0 | 134 |
| expr_269 | ExprNode | (ram, 0x9be8b0, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x454ff0 | 135 |
| expr_271 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x454ff0 | 136 |
| expr_273 | ExprNode | (ram, 0x9be8b1, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x454ff0 | 137 |
| expr_275 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x454ff0 | 138 |
| expr_277 | ExprNode | (ram, 0x9be8b2, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x454ff0 | 139 |
| expr_279 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x454ff0 | 140 |
| expr_281 | ExprNode | (ram, 0x9be8b3, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x454ff0 | 141 |
| expr_283 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x454ff0 | 142 |
| expr_285 | ExprNode | (ram, 0x9be8b4, 4) (unique, 0x1000008a, 4), (const, 0x100, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x454ff0 | 143 |
| expr_287 | ExprNode | (ram, 0x9be8b4, 4) (ram, 0x9be8b4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x454ff0 | 144 |
| expr_289 | ExprNode | (ram, 0x9be8b8, 4) (unique, 0x1000008e, 4), (const, 0x100, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x454ff0 | 145 |
| expr_291 | ExprNode | (ram, 0x9be8b8, 4) (ram, 0x9be8b8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x454ff0 | 146 |
| expr_293 | ExprNode | (ram, 0x9be8bc, 4) (unique, 0x10000092, 4), (const, 0x100, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x454ff0 | 147 |
| expr_295 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x454ff0 | 148 |
| expr_297 | ExprNode | (ram, 0x9be8c0, 4) (unique, 0x10000096, 4), (const, 0x100, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x454ff0 | 149 |
| expr_299 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x454ff0 | 150 |
| expr_301 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x100, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x454ff0 | 151 |
| expr_303 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x454ff0 | 152 |
| expr_305 | ExprNode | (ram, 0x9be8cc, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x454ff0 | 153 |
| expr_307 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x454ff0 | 154 |
| expr_309 | ExprNode | (ram, 0x9be8cd, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x454ff0 | 155 |
| expr_311 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x454ff0 | 156 |
| expr_313 | ExprNode | (ram, 0x9be8ce, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x454ff0 | 157 |
| expr_315 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x454ff0 | 158 |
| expr_317 | ExprNode | (ram, 0x9be8cf, 1) (unique, 0x4a100, 1), (const, 0x100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x454ff0 | 159 |
| expr_319 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x454ff0 | 160 |
| expr_321 | ExprNode | (ram, 0x9be8d0, 4) (unique, 0x1000009a, 4), (const, 0x100, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x454ff0 | 161 |
| expr_323 | ExprNode | (ram, 0x9be8d0, 4) (ram, 0x9be8d0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x454ff0 | 162 |
| expr_325 | ExprNode | (ram, 0x9be8d4, 4) (unique, 0x1000009e, 4), (const, 0x100, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x454ff0 | 163 |
| expr_327 | ExprNode | (ram, 0x9be8d4, 4) (ram, 0x9be8d4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x454ff0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x454ff0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000062, 4) (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x454ff0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000066, 4) (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x454ff0 | 167 |
| expr_335 | ExprNode | (unique, 0x1000006a, 4) (register, 0x5080, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x454ff0 | 168 |
| expr_337 | ExprNode | (unique, 0x1000006e, 4) (register, 0x50a0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x454ff0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000072, 4) (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x454ff0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000076, 4) (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x454ff0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000007a, 4) (register, 0x50c0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x454ff0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000007e, 4) (register, 0x50a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x454ff0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000082, 4) (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x454ff0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000086, 4) (register, 0x5060, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x454ff0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000008a, 4) (register, 0x5080, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x454ff0 | 176 |
| expr_353 | ExprNode | (unique, 0x1000008e, 4) (register, 0x50e0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x454ff0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000092, 4) (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x454ff0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000096, 4) (register, 0x5060, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x454ff0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000009a, 4) (register, 0x50c0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x454ff0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000009e, 4) (register, 0x50e0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454ec4 | (unique, 0x100000a6, 8) = int_zext((unique, 0x100000a2, 4)) | (unique, 0x100000a6, 8) | (unique, 0x100000a2, 4) | inferred |
| 1 | 0x454ec4 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 2 | 0x454ec4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 3 | 0x454ec4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 4 | 0x454ec4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 5 | 0x454ec4 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x20, 8), (const, 0x4, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x20, 8), (const, 0x4, 4) | inferred |
| 6 | 0x454ec4 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x20, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x20, 8), (const, 0x0, 4) | inferred |
| 7 | 0x454ec4 | (register, 0x50e0, 4) = subpiece((VARIABLE, 0x30, 8), (const, 0x4, 4)) | (register, 0x50e0, 4) | (VARIABLE, 0x30, 8), (const, 0x4, 4) | inferred |
| 8 | 0x454ec4 | (register, 0x50c0, 4) = subpiece((VARIABLE, 0x30, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (VARIABLE, 0x30, 8), (const, 0x0, 4) | inferred |
| 9 | 0x454ec4 | (unique, 0x100000a2, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000a2, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x454ec4 | (register, 0x4008, 8) = cast((unique, 0x100000a6, 8)) | (register, 0x4008, 8) | (unique, 0x100000a6, 8) | inferred |
| 11 | 0x454ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 12 | 0x454ee0 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x454f10 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4040, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8) | inferred |
| 14 | 0x454f10 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x3d, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x3d, 4) | inferred |
| 15 | 0x454f10 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x3d, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x3d, 4) | inferred |
| 16 | 0x454f10 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x3d, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x454f10 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x3d, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x3d, 4) | inferred |
| 18 | 0x454f10 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x3d, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x3d, 4) | inferred |
| 19 | 0x454f10 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x3d, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x3d, 4) | inferred |
| 20 | 0x454f10 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x3d, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x3d, 4) | inferred |
| 21 | 0x454f10 | (ram, 0x9be87c, 4) = indirect((ram, 0x9be87c, 4), (const, 0x3d, 4)) | (ram, 0x9be87c, 4) | (ram, 0x9be87c, 4), (const, 0x3d, 4) | inferred |
| 22 | 0x454f10 | (ram, 0x9be880, 4) = indirect((ram, 0x9be880, 4), (const, 0x3d, 4)) | (ram, 0x9be880, 4) | (ram, 0x9be880, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x454f10 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x3d, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x454f10 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x3d, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x454f10 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x3d, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x3d, 4) | inferred |
| 26 | 0x454f10 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x3d, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x3d, 4) | inferred |
| 27 | 0x454f10 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x3d, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x3d, 4) | inferred |
| 28 | 0x454f10 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x3d, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x3d, 4) | inferred |
| 29 | 0x454f10 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x3d, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x3d, 4) | inferred |
| 30 | 0x454f10 | (ram, 0x9be898, 4) = indirect((ram, 0x9be898, 4), (const, 0x3d, 4)) | (ram, 0x9be898, 4) | (ram, 0x9be898, 4), (const, 0x3d, 4) | inferred |
| 31 | 0x454f10 | (ram, 0x9be89c, 4) = indirect((ram, 0x9be89c, 4), (const, 0x3d, 4)) | (ram, 0x9be89c, 4) | (ram, 0x9be89c, 4), (const, 0x3d, 4) | inferred |
| 32 | 0x454f10 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x3d, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x3d, 4) | inferred |
| 33 | 0x454f10 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x3d, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x454f10 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x3d, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x3d, 4) | inferred |
| 35 | 0x454f10 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x3d, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x3d, 4) | inferred |
| 36 | 0x454f10 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x3d, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x3d, 4) | inferred |
| 37 | 0x454f10 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x3d, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x3d, 4) | inferred |
| 38 | 0x454f10 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x3d, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x3d, 4) | inferred |
| 39 | 0x454f10 | (ram, 0x9be8b4, 4) = indirect((ram, 0x9be8b4, 4), (const, 0x3d, 4)) | (ram, 0x9be8b4, 4) | (ram, 0x9be8b4, 4), (const, 0x3d, 4) | inferred |
| 40 | 0x454f10 | (ram, 0x9be8b8, 4) = indirect((ram, 0x9be8b8, 4), (const, 0x3d, 4)) | (ram, 0x9be8b8, 4) | (ram, 0x9be8b8, 4), (const, 0x3d, 4) | inferred |
| 41 | 0x454f10 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x3d, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x3d, 4) | inferred |
| 42 | 0x454f10 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x3d, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x3d, 4) | inferred |
| 43 | 0x454f10 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x3d, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x3d, 4) | inferred |
| 44 | 0x454f10 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x3d, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x3d, 4) | inferred |
| 45 | 0x454f10 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x3d, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x3d, 4) | inferred |
| 46 | 0x454f10 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x3d, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x3d, 4) | inferred |
| 47 | 0x454f10 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x3d, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x3d, 4) | inferred |
| 48 | 0x454f10 | (ram, 0x9be8d0, 4) = indirect((ram, 0x9be8d0, 4), (const, 0x3d, 4)) | (ram, 0x9be8d0, 4) | (ram, 0x9be8d0, 4), (const, 0x3d, 4) | inferred |
| 49 | 0x454f10 | (ram, 0x9be8d4, 4) = indirect((ram, 0x9be8d4, 4), (const, 0x3d, 4)) | (ram, 0x9be8d4, 4) | (ram, 0x9be8d4, 4), (const, 0x3d, 4) | inferred |
| 50 | 0x454f2c | (ram, 0x9be870, 8) = piece((ram, 0x9be874, 4), (ram, 0x9be870, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be874, 4), (ram, 0x9be870, 4) | inferred |
| 51 | 0x454f2c | (ram, 0x9be870, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be870, 4) | (const, 0x3f800000, 4) | inferred |
| 52 | 0x454f2c | (ram, 0x9be874, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be874, 4) | (const, 0x3f800000, 4) | inferred |
| 53 | 0x454f34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 54 | 0x454f3c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 55 | 0x454f3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x454f44 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 57 | 0x454f44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x454f4c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 59 | 0x454f4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x454f54 | (ram, 0x9be88c, 8) = piece((ram, 0x9be890, 4), (ram, 0x9be88c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | inferred |
| 61 | 0x454f54 | (ram, 0x9be88c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be88c, 4) | (const, 0x3f800000, 4) | inferred |
| 62 | 0x454f54 | (ram, 0x9be890, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be890, 4) | (const, 0x3f800000, 4) | inferred |
| 63 | 0x454f60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 64 | 0x454f68 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x454f68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x454f70 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 67 | 0x454f70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x454f78 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 69 | 0x454f78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x454f80 | (ram, 0x9be8a8, 8) = piece((ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | inferred |
| 71 | 0x454f80 | (ram, 0x9be8a8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8a8, 4) | (const, 0x3f800000, 4) | inferred |
| 72 | 0x454f80 | (ram, 0x9be8ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8ac, 4) | (const, 0x3f800000, 4) | inferred |
| 73 | 0x454f8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 74 | 0x454f94 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 75 | 0x454f94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x454f9c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 77 | 0x454f9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x454fa4 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 79 | 0x454fa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x454fac | (ram, 0x9be8c4, 8) = piece((ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | inferred |
| 81 | 0x454fac | (ram, 0x9be8c4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c4, 4) | (const, 0x3f800000, 4) | inferred |
| 82 | 0x454fac | (ram, 0x9be8c8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c8, 4) | (const, 0x3f800000, 4) | inferred |
| 83 | 0x454fb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 84 | 0x454fc0 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 85 | 0x454fc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x454fc8 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 87 | 0x454fc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x454fd0 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 89 | 0x454fd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x454ff0 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000052, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000052, 8), (cons... | inferred |
| 91 | 0x454ff0 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x454ff0 | (ram, 0x9be868, 4) = indirect((unique, 0x10000062, 4), (const, 0x100, 4)) | (ram, 0x9be868, 4) | (unique, 0x10000062, 4), (const, 0x100, 4) | inferred |
| 93 | 0x454ff0 | (ram, 0x9be868, 4) = copy((ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4) | inferred |
| 94 | 0x454ff0 | (ram, 0x9be86c, 4) = indirect((unique, 0x10000066, 4), (const, 0x100, 4)) | (ram, 0x9be86c, 4) | (unique, 0x10000066, 4), (const, 0x100, 4) | inferred |
| 95 | 0x454ff0 | (ram, 0x9be86c, 4) = copy((ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4) | inferred |
| 96 | 0x454ff0 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x100, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x100, 4) | inferred |
| 97 | 0x454ff0 | (ram, 0x9be870, 8) = copy((ram, 0x9be870, 8)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8) | inferred |
| 98 | 0x454ff0 | (ram, 0x9be878, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be878, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 99 | 0x454ff0 | (ram, 0x9be878, 1) = copy((ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1) | inferred |
| 100 | 0x454ff0 | (ram, 0x9be879, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be879, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 101 | 0x454ff0 | (ram, 0x9be879, 1) = copy((ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1) | inferred |
| 102 | 0x454ff0 | (ram, 0x9be87a, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be87a, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 103 | 0x454ff0 | (ram, 0x9be87a, 1) = copy((ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1) | inferred |
| 104 | 0x454ff0 | (ram, 0x9be87b, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be87b, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 105 | 0x454ff0 | (ram, 0x9be87b, 1) = copy((ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1) | inferred |
| 106 | 0x454ff0 | (ram, 0x9be87c, 4) = indirect((unique, 0x1000006a, 4), (const, 0x100, 4)) | (ram, 0x9be87c, 4) | (unique, 0x1000006a, 4), (const, 0x100, 4) | inferred |
| 107 | 0x454ff0 | (ram, 0x9be87c, 4) = copy((ram, 0x9be87c, 4)) | (ram, 0x9be87c, 4) | (ram, 0x9be87c, 4) | inferred |
| 108 | 0x454ff0 | (ram, 0x9be880, 4) = indirect((unique, 0x1000006e, 4), (const, 0x100, 4)) | (ram, 0x9be880, 4) | (unique, 0x1000006e, 4), (const, 0x100, 4) | inferred |
| 109 | 0x454ff0 | (ram, 0x9be880, 4) = copy((ram, 0x9be880, 4)) | (ram, 0x9be880, 4) | (ram, 0x9be880, 4) | inferred |
| 110 | 0x454ff0 | (ram, 0x9be884, 4) = indirect((unique, 0x10000072, 4), (const, 0x100, 4)) | (ram, 0x9be884, 4) | (unique, 0x10000072, 4), (const, 0x100, 4) | inferred |
| 111 | 0x454ff0 | (ram, 0x9be884, 4) = copy((ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4) | inferred |
| 112 | 0x454ff0 | (ram, 0x9be888, 4) = indirect((unique, 0x10000076, 4), (const, 0x100, 4)) | (ram, 0x9be888, 4) | (unique, 0x10000076, 4), (const, 0x100, 4) | inferred |
| 113 | 0x454ff0 | (ram, 0x9be888, 4) = copy((ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4) | inferred |
| 114 | 0x454ff0 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x100, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x100, 4) | inferred |
| 115 | 0x454ff0 | (ram, 0x9be88c, 8) = copy((ram, 0x9be88c, 8)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8) | inferred |
| 116 | 0x454ff0 | (ram, 0x9be894, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be894, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 117 | 0x454ff0 | (ram, 0x9be894, 1) = copy((ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1) | inferred |
| 118 | 0x454ff0 | (ram, 0x9be895, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be895, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 119 | 0x454ff0 | (ram, 0x9be895, 1) = copy((ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1) | inferred |
| 120 | 0x454ff0 | (ram, 0x9be896, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be896, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 121 | 0x454ff0 | (ram, 0x9be896, 1) = copy((ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1) | inferred |
| 122 | 0x454ff0 | (ram, 0x9be897, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be897, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 123 | 0x454ff0 | (ram, 0x9be897, 1) = copy((ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1) | inferred |
| 124 | 0x454ff0 | (ram, 0x9be898, 4) = indirect((unique, 0x1000007a, 4), (const, 0x100, 4)) | (ram, 0x9be898, 4) | (unique, 0x1000007a, 4), (const, 0x100, 4) | inferred |
| 125 | 0x454ff0 | (ram, 0x9be898, 4) = copy((ram, 0x9be898, 4)) | (ram, 0x9be898, 4) | (ram, 0x9be898, 4) | inferred |
| 126 | 0x454ff0 | (ram, 0x9be89c, 4) = indirect((unique, 0x1000007e, 4), (const, 0x100, 4)) | (ram, 0x9be89c, 4) | (unique, 0x1000007e, 4), (const, 0x100, 4) | inferred |
| 127 | 0x454ff0 | (ram, 0x9be89c, 4) = copy((ram, 0x9be89c, 4)) | (ram, 0x9be89c, 4) | (ram, 0x9be89c, 4) | inferred |
| 128 | 0x454ff0 | (ram, 0x9be8a0, 4) = indirect((unique, 0x10000082, 4), (const, 0x100, 4)) | (ram, 0x9be8a0, 4) | (unique, 0x10000082, 4), (const, 0x100, 4) | inferred |
| 129 | 0x454ff0 | (ram, 0x9be8a0, 4) = copy((ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4) | inferred |
| 130 | 0x454ff0 | (ram, 0x9be8a4, 4) = indirect((unique, 0x10000086, 4), (const, 0x100, 4)) | (ram, 0x9be8a4, 4) | (unique, 0x10000086, 4), (const, 0x100, 4) | inferred |
| 131 | 0x454ff0 | (ram, 0x9be8a4, 4) = copy((ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4) | inferred |
| 132 | 0x454ff0 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x100, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x100, 4) | inferred |
| 133 | 0x454ff0 | (ram, 0x9be8a8, 8) = copy((ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8) | inferred |
| 134 | 0x454ff0 | (ram, 0x9be8b0, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be8b0, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 135 | 0x454ff0 | (ram, 0x9be8b0, 1) = copy((ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1) | inferred |
| 136 | 0x454ff0 | (ram, 0x9be8b1, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be8b1, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 137 | 0x454ff0 | (ram, 0x9be8b1, 1) = copy((ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1) | inferred |
| 138 | 0x454ff0 | (ram, 0x9be8b2, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be8b2, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 139 | 0x454ff0 | (ram, 0x9be8b2, 1) = copy((ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1) | inferred |
| 140 | 0x454ff0 | (ram, 0x9be8b3, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be8b3, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 141 | 0x454ff0 | (ram, 0x9be8b3, 1) = copy((ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1) | inferred |
| 142 | 0x454ff0 | (ram, 0x9be8b4, 4) = indirect((unique, 0x1000008a, 4), (const, 0x100, 4)) | (ram, 0x9be8b4, 4) | (unique, 0x1000008a, 4), (const, 0x100, 4) | inferred |
| 143 | 0x454ff0 | (ram, 0x9be8b4, 4) = copy((ram, 0x9be8b4, 4)) | (ram, 0x9be8b4, 4) | (ram, 0x9be8b4, 4) | inferred |
| 144 | 0x454ff0 | (ram, 0x9be8b8, 4) = indirect((unique, 0x1000008e, 4), (const, 0x100, 4)) | (ram, 0x9be8b8, 4) | (unique, 0x1000008e, 4), (const, 0x100, 4) | inferred |
| 145 | 0x454ff0 | (ram, 0x9be8b8, 4) = copy((ram, 0x9be8b8, 4)) | (ram, 0x9be8b8, 4) | (ram, 0x9be8b8, 4) | inferred |
| 146 | 0x454ff0 | (ram, 0x9be8bc, 4) = indirect((unique, 0x10000092, 4), (const, 0x100, 4)) | (ram, 0x9be8bc, 4) | (unique, 0x10000092, 4), (const, 0x100, 4) | inferred |
| 147 | 0x454ff0 | (ram, 0x9be8bc, 4) = copy((ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4) | inferred |
| 148 | 0x454ff0 | (ram, 0x9be8c0, 4) = indirect((unique, 0x10000096, 4), (const, 0x100, 4)) | (ram, 0x9be8c0, 4) | (unique, 0x10000096, 4), (const, 0x100, 4) | inferred |
| 149 | 0x454ff0 | (ram, 0x9be8c0, 4) = copy((ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4) | inferred |
| 150 | 0x454ff0 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x100, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x100, 4) | inferred |
| 151 | 0x454ff0 | (ram, 0x9be8c4, 8) = copy((ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8) | inferred |
| 152 | 0x454ff0 | (ram, 0x9be8cc, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be8cc, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 153 | 0x454ff0 | (ram, 0x9be8cc, 1) = copy((ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1) | inferred |
| 154 | 0x454ff0 | (ram, 0x9be8cd, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be8cd, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 155 | 0x454ff0 | (ram, 0x9be8cd, 1) = copy((ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1) | inferred |
| 156 | 0x454ff0 | (ram, 0x9be8ce, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be8ce, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 157 | 0x454ff0 | (ram, 0x9be8ce, 1) = copy((ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1) | inferred |
| 158 | 0x454ff0 | (ram, 0x9be8cf, 1) = indirect((unique, 0x4a100, 1), (const, 0x100, 4)) | (ram, 0x9be8cf, 1) | (unique, 0x4a100, 1), (const, 0x100, 4) | inferred |
| 159 | 0x454ff0 | (ram, 0x9be8cf, 1) = copy((ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1) | inferred |
| 160 | 0x454ff0 | (ram, 0x9be8d0, 4) = indirect((unique, 0x1000009a, 4), (const, 0x100, 4)) | (ram, 0x9be8d0, 4) | (unique, 0x1000009a, 4), (const, 0x100, 4) | inferred |
| 161 | 0x454ff0 | (ram, 0x9be8d0, 4) = copy((ram, 0x9be8d0, 4)) | (ram, 0x9be8d0, 4) | (ram, 0x9be8d0, 4) | inferred |
| 162 | 0x454ff0 | (ram, 0x9be8d4, 4) = indirect((unique, 0x1000009e, 4), (const, 0x100, 4)) | (ram, 0x9be8d4, 4) | (unique, 0x1000009e, 4), (const, 0x100, 4) | inferred |
| 163 | 0x454ff0 | (ram, 0x9be8d4, 4) = copy((ram, 0x9be8d4, 4)) | (ram, 0x9be8d4, 4) | (ram, 0x9be8d4, 4) | inferred |
| 164 | 0x454ff0 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 165 | 0x454ff0 | (unique, 0x10000062, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000062, 4) | (register, 0x5000, 4) | inferred |
| 166 | 0x454ff0 | (unique, 0x10000066, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000066, 4) | (register, 0x5020, 4) | inferred |
| 167 | 0x454ff0 | (unique, 0x1000006a, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000006a, 4) | (register, 0x5080, 4) | inferred |
| 168 | 0x454ff0 | (unique, 0x1000006e, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000006e, 4) | (register, 0x50a0, 4) | inferred |
| 169 | 0x454ff0 | (unique, 0x10000072, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000072, 4) | (register, 0x5040, 4) | inferred |
| 170 | 0x454ff0 | (unique, 0x10000076, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000076, 4) | (register, 0x5020, 4) | inferred |
| 171 | 0x454ff0 | (unique, 0x1000007a, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000007a, 4) | (register, 0x50c0, 4) | inferred |
| 172 | 0x454ff0 | (unique, 0x1000007e, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000007e, 4) | (register, 0x50a0, 4) | inferred |
| 173 | 0x454ff0 | (unique, 0x10000082, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000082, 4) | (register, 0x5000, 4) | inferred |
| 174 | 0x454ff0 | (unique, 0x10000086, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000086, 4) | (register, 0x5060, 4) | inferred |
| 175 | 0x454ff0 | (unique, 0x1000008a, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000008a, 4) | (register, 0x5080, 4) | inferred |
| 176 | 0x454ff0 | (unique, 0x1000008e, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000008e, 4) | (register, 0x50e0, 4) | inferred |
| 177 | 0x454ff0 | (unique, 0x10000092, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000092, 4) | (register, 0x5040, 4) | inferred |
| 178 | 0x454ff0 | (unique, 0x10000096, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000096, 4) | (register, 0x5060, 4) | inferred |
| 179 | 0x454ff0 | (unique, 0x1000009a, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000009a, 4) | (register, 0x50c0, 4) | inferred |
| 180 | 0x454ff0 | (unique, 0x1000009e, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000009e, 4) | (register, 0x50e0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454ec4\n0x454ff0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454ec4 | 0x454ff0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454ec4\n0x454ff3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x454ec4 | 0x454ff3 | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | col | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | uv1 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | uv2 | /DWARF/Vector2D.h/CVector2D pack() St... |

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
| `RwRenderStateSet` | `—` | `0x321f40` | `0x454f10` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x454ff0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e878` | — | — | INDIRECTION | No | Yes |
| `0x8a7498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | MobileMenu::DrawSprite | MobileMenu | WRITE | Yes | Yes |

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

