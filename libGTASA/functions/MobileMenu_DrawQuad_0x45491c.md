# Function: `DrawQuad`

> **Qualified Name:** `MobileMenu::DrawQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45491c` |
| **Signature** | `void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 69 |
| **Body Range** | `0x45491c` .. `0x454a2f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:6029
DWARF DIE: 2cba4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45491c
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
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
 * TYPE: CRGBA * | CRGBA
 */

/* MobileMenu.cpp:6029
   DWARF DIE: 2cba4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileMenu::DrawQuad(CVector2D ul,CVector2D lr,CRGBA *col)

{
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  maVertices[0].z = 1.0;
  maVertices[0].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[0].s = 0.0;
  maVertices[0].t = 0.0;
  maVertices[0].r = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].z = 1.0;
  maVertices[1].rhw = 1.0;
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
  maVertices[1].r = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[1].g = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].s = 0.0;
  maVertices[2].t = 1.0;
  maVertices[2].z = 1.0;
  maVertices[2].rhw = 1.0;
  maVertices[2].r = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].z = 1.0;
  maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[3].s = 1.0;
  maVertices[3].t = 1.0;
  maVertices[3].r = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
  maVertices[3].g = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
  maVertices[3].b = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[3].a = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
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
| 0 | `0x45491c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x45491c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x45491c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x45491c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x45494c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 5 | `0x45494c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45494c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45494c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45494c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x45494c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x45494c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45494c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45494c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x45494c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x45494c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x45494c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x45494c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x45494c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x45494c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x45494c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x45494c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x45494c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x454968` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 38 | `0x454968` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x454968` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 40 | `0x45496c` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 41 | `0x45496c` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x45496c` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x454970` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 44 | `0x454970` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x454970` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000003a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x454970` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x454970` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x454970` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x45497c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x45497c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x45497c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x45497c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x45497c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x45497c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x454984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x454984` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x454984` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x454984` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x454984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ea, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x454984` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x45498c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x45498c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x45498c` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x45498c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x45498c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x45498c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x454994` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 68 | `0x454994` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 69 | `0x454994` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 70 | `0x454998` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 71 | `0x454998` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 72 | `0x454998` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x4549a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 74 | `0x4549a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4549a0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4549a0` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4549a0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4549a0` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4549a0` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x4549ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x4549ac` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4549ac` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4549ac` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4549ac` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4549ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000402, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4549ac` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x4549b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x4549b4` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4549b4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4549b4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4549b4` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4549b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4549b4` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x4549bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x4549bc` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4549bc` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4549bc` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4549bc` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4549bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000412, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4549bc` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x4549c0` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 102 | `0x4549c0` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x4549c0` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 104 | `0x4549c8` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 105 | `0x4549c8` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 106 | `0x4549c8` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 107 | `0x4549d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 108 | `0x4549d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4549d0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4549d0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4549d0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4549d0` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4549d0` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x4549d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x4549d8` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4549d8` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4549d8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4549d8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4549d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000422, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4549d8` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x4549e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x4549e0` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4549e0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4549e0` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4549e0` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4549e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4549e0` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x4549e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x4549e8` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4549e8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4549e8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4549e8` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4549e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000432, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4549e8` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x4549f0` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 136 | `0x4549f0` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 137 | `0x4549f0` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 138 | `0x4549f4` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 139 | `0x4549f4` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 140 | `0x4549f4` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 141 | `0x4549fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 142 | `0x4549fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4549fc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4549fc` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4549fc` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4549fc` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4549fc` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x454a04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x454a04` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x454a04` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x454a04` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x454a04` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x454a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000442, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x454a04` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x454a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 156 | `0x454a0c` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x454a0c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x454a0c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x454a0c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x454a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x454a0c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x454a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 163 | `0x454a14` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x454a14` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x454a14` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x454a14` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x454a14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000452, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x454a14` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x454a2c` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000032, 8), (const,...` | Direct function call |
| 170 | `0x454a2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 171 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x100003ba, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x454a2c` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 173 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x100003be, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x454a2c` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 175 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x454a2c` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 177 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x454a2c` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 179 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x454a2c` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 181 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x454a2c` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 183 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x454a2c` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 185 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x454a2c` | **COPY** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8)` | Direct copy/assignment of a value |
| 187 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x100003c2, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x454a2c` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 189 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x100003c6, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x454a2c` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 191 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x454a2c` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 193 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x454a2c` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 195 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x454a2c` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 197 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x454a2c` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 199 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x454a2c` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 201 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x454a2c` | **COPY** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8)` | Direct copy/assignment of a value |
| 203 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x100003ca, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x454a2c` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 205 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x100003ce, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x454a2c` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 207 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x454a2c` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 209 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x454a2c` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 211 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x454a2c` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 213 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x454a2c` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 215 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x454a2c` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 217 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x454a2c` | **COPY** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8)` | Direct copy/assignment of a value |
| 219 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x100003d2, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x454a2c` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 221 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x100003d6, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x454a2c` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 223 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x454a2c` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 225 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x454a2c` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 227 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x454a2c` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 229 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x454a2c` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 231 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(unique, 0x4a100, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x454a2c` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 233 | `0x454a2c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x454a2c` | **COPY** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8)` | Direct copy/assignment of a value |
| 235 | `0x454a2c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x454a2c` | **COPY** | `(unique, 0x100003ba, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 237 | `0x454a2c` | **COPY** | `(unique, 0x100003be, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 238 | `0x454a2c` | **COPY** | `(unique, 0x100003c2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 239 | `0x454a2c` | **COPY** | `(unique, 0x100003c6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 240 | `0x454a2c` | **COPY** | `(unique, 0x100003ca, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 241 | `0x454a2c` | **COPY** | `(unique, 0x100003ce, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 242 | `0x454a2c` | **COPY** | `(unique, 0x100003d2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 243 | `0x454a2c` | **COPY** | `(unique, 0x100003d6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ul | (VARIABLE, 0x10, 8) | ? | — | 224 | 225 | 1 |
| col | (register, 0x4000, 8) | ? | — | 514 | 551 | 37 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 222 | 223 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| col | CRGBA * | 1 |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 20

## Decompiler AST

Nodes: 490 | Edges: 489

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45491c | — |
| stmt_0 | StmtNode | assignment | 0x45491c | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45491c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45491c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45491c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x45494c | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45494c | 5 |
| expr_11 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45494c | 6 |
| expr_13 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45494c | 7 |
| expr_15 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45494c | 8 |
| expr_17 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45494c | 9 |
| expr_19 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x27, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45494c | 10 |
| expr_21 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45494c | 11 |
| expr_23 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45494c | 12 |
| expr_25 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45494c | 13 |
| expr_27 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45494c | 14 |
| expr_29 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x45494c | 15 |
| expr_31 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45494c | 16 |
| expr_33 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x45494c | 17 |
| expr_35 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x45494c | 18 |
| expr_37 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x45494c | 19 |
| expr_39 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45494c | 20 |
| expr_41 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45494c | 21 |
| expr_43 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x27, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45494c | 22 |
| expr_45 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x27, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45494c | 23 |
| expr_47 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x27, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45494c | 24 |
| expr_49 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x27, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45494c | 25 |
| expr_51 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x27, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45494c | 26 |
| expr_53 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x27, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x45494c | 27 |
| expr_55 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x27, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45494c | 28 |
| expr_57 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x27, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45494c | 29 |
| expr_59 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x27, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45494c | 30 |
| expr_61 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x27, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45494c | 31 |
| expr_63 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x27, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45494c | 32 |
| expr_65 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x27, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45494c | 33 |
| expr_67 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x27, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45494c | 34 |
| expr_69 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x27, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45494c | 35 |
| expr_71 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x27, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45494c | 36 |
| expr_73 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x27, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x454968 | 37 |
| expr_75 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be874, 4), (ram, 0x9be870, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x454968 | 38 |
| expr_77 | ExprNode | (ram, 0x9be870, 4) (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x454968 | 39 |
| expr_79 | ExprNode | (ram, 0x9be874, 4) (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45496c | 40 |
| expr_81 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45496c | 41 |
| expr_83 | ExprNode | (ram, 0x9be87c, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45496c | 42 |
| expr_85 | ExprNode | (ram, 0x9be880, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x454970 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x454970 | 44 |
| expr_89 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x454970 | 45 |
| expr_91 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000003a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x454970 | 46 |
| expr_93 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x454970 | 47 |
| expr_95 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x454970 | 48 |
| expr_97 | ExprNode | (unique, 0x100003da, 8) (unique, 0x1000025a, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x45497c | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x45497c | 50 |
| expr_101 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x45497c | 51 |
| expr_103 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x45497c | 52 |
| expr_105 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x45497c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e2, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x45497c | 54 |
| expr_109 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x10000262, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x454984 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x454984 | 56 |
| expr_113 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x454984 | 57 |
| expr_115 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x454984 | 58 |
| expr_117 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x454984 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ea, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x454984 | 60 |
| expr_121 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000272, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x45498c | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x45498c | 62 |
| expr_125 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x45498c | 63 |
| expr_127 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45498c | 64 |
| expr_129 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x45498c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f2, 8), (const, 0x3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x45498c | 66 |
| expr_133 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000282, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x454994 | 67 |
| expr_135 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x454994 | 68 |
| expr_137 | ExprNode | (ram, 0x9be88c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x454994 | 69 |
| expr_139 | ExprNode | (ram, 0x9be890, 4) (const, 0x3f800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x454998 | 70 |
| expr_141 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x454998 | 71 |
| expr_143 | ExprNode | (ram, 0x9be898, 4) (const, 0x3f800000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x454998 | 72 |
| expr_145 | ExprNode | (ram, 0x9be89c, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | load | 0x4549a0 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4549a0 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4549a0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4549a0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4549a0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4549a0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4549a0 | 79 |
| expr_159 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000292, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x4549ac | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4549ac | 81 |
| expr_163 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4549ac | 82 |
| expr_165 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4549ac | 83 |
| expr_167 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4549ac | 84 |
| expr_169 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4549ac | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000402, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4549ac | 86 |
| expr_173 | ExprNode | (unique, 0x10000402, 8) (unique, 0x1000029a, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x4549b4 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4549b4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4549b4 | 89 |
| expr_179 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4549b4 | 90 |
| expr_181 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4549b4 | 91 |
| expr_183 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4549b4 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040a, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4549b4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x4549bc | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4549bc | 95 |
| expr_191 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4549bc | 96 |
| expr_193 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4549bc | 97 |
| expr_195 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4549bc | 98 |
| expr_197 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4549bc | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000412, 8), (const, 0x3, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4549bc | 100 |
| expr_201 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002ba, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4549c0 | 101 |
| expr_203 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4549c0 | 102 |
| expr_205 | ExprNode | (ram, 0x9be8b4, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4549c0 | 103 |
| expr_207 | ExprNode | (ram, 0x9be8b8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4549c8 | 104 |
| expr_209 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4549c8 | 105 |
| expr_211 | ExprNode | (ram, 0x9be8a8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4549c8 | 106 |
| expr_213 | ExprNode | (ram, 0x9be8ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_214 | StmtNode | load | 0x4549d0 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000037a, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4549d0 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4549d0 | 109 |
| expr_219 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4549d0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4549d0 | 111 |
| expr_223 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4549d0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4549d0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100002ca, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | load | 0x4549d8 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4549d8 | 115 |
| expr_231 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4549d8 | 116 |
| expr_233 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4549d8 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4549d8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4549d8 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000422, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4549d8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000422, 8) (unique, 0x100002d2, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | load | 0x4549e0 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4549e0 | 122 |
| expr_245 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4549e0 | 123 |
| expr_247 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4549e0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4549e0 | 125 |
| expr_251 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4549e0 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000042a, 8), (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4549e0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100002e2, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | load | 0x4549e8 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4549e8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4549e8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4549e8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4549e8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4549e8 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000432, 8), (const, 0x3, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4549e8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100002f2, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4549f0 | 135 |
| expr_271 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4549f0 | 136 |
| expr_273 | ExprNode | (ram, 0x9be8c4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4549f0 | 137 |
| expr_275 | ExprNode | (ram, 0x9be8c8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4549f4 | 138 |
| expr_277 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4549f4 | 139 |
| expr_279 | ExprNode | (ram, 0x9be8d0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4549f4 | 140 |
| expr_281 | ExprNode | (ram, 0x9be8d4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_282 | StmtNode | load | 0x4549fc | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000039a, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4549fc | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4549fc | 143 |
| expr_287 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4549fc | 144 |
| expr_289 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4549fc | 145 |
| expr_291 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4549fc | 146 |
| expr_293 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4549fc | 147 |
| expr_295 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000302, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | load | 0x454a04 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x454a04 | 149 |
| expr_299 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x454a04 | 150 |
| expr_301 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x454a04 | 151 |
| expr_303 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x454a04 | 152 |
| expr_305 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x454a04 | 153 |
| expr_307 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000442, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x454a04 | 154 |
| expr_309 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000030a, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x454a0c | 155 |
| expr_311 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x454a0c | 156 |
| expr_313 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x454a0c | 157 |
| expr_315 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x454a0c | 158 |
| expr_317 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x454a0c | 159 |
| expr_319 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x454a0c | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044a, 8), (const, 0x2, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x454a0c | 161 |
| expr_323 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x1000031a, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | load | 0x454a14 | 162 |
| expr_325 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x454a14 | 163 |
| expr_327 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x454a14 | 164 |
| expr_329 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x454a14 | 165 |
| expr_331 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x454a14 | 166 |
| expr_333 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x454a14 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000452, 8), (const, 0x3, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x454a14 | 168 |
| expr_337 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000032a, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | call | 0x454a2c | 169 |
| expr_339 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000032, 8), (const, 0x... | — | — |
| stmt_340 | StmtNode | return | 0x454a2c | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x454a2c | 171 |
| expr_343 | ExprNode | (ram, 0x9be868, 4) (unique, 0x100003ba, 4), (const, 0xd6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x454a2c | 172 |
| expr_345 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x454a2c | 173 |
| expr_347 | ExprNode | (ram, 0x9be86c, 4) (unique, 0x100003be, 4), (const, 0xd6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x454a2c | 174 |
| expr_349 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x454a2c | 175 |
| expr_351 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0xd6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x454a2c | 176 |
| expr_353 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x454a2c | 177 |
| expr_355 | ExprNode | (ram, 0x9be878, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x454a2c | 178 |
| expr_357 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x454a2c | 179 |
| expr_359 | ExprNode | (ram, 0x9be879, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x454a2c | 180 |
| expr_361 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x454a2c | 181 |
| expr_363 | ExprNode | (ram, 0x9be87a, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x454a2c | 182 |
| expr_365 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x454a2c | 183 |
| expr_367 | ExprNode | (ram, 0x9be87b, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x454a2c | 184 |
| expr_369 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x454a2c | 185 |
| expr_371 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0xd6, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x454a2c | 186 |
| expr_373 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x454a2c | 187 |
| expr_375 | ExprNode | (ram, 0x9be884, 4) (unique, 0x100003c2, 4), (const, 0xd6, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x454a2c | 188 |
| expr_377 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x454a2c | 189 |
| expr_379 | ExprNode | (ram, 0x9be888, 4) (unique, 0x100003c6, 4), (const, 0xd6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x454a2c | 190 |
| expr_381 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x454a2c | 191 |
| expr_383 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0xd6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x454a2c | 192 |
| expr_385 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x454a2c | 193 |
| expr_387 | ExprNode | (ram, 0x9be894, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x454a2c | 194 |
| expr_389 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x454a2c | 195 |
| expr_391 | ExprNode | (ram, 0x9be895, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x454a2c | 196 |
| expr_393 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x454a2c | 197 |
| expr_395 | ExprNode | (ram, 0x9be896, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x454a2c | 198 |
| expr_397 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x454a2c | 199 |
| expr_399 | ExprNode | (ram, 0x9be897, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x454a2c | 200 |
| expr_401 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x454a2c | 201 |
| expr_403 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0xd6, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x454a2c | 202 |
| expr_405 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x454a2c | 203 |
| expr_407 | ExprNode | (ram, 0x9be8a0, 4) (unique, 0x100003ca, 4), (const, 0xd6, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x454a2c | 204 |
| expr_409 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x454a2c | 205 |
| expr_411 | ExprNode | (ram, 0x9be8a4, 4) (unique, 0x100003ce, 4), (const, 0xd6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x454a2c | 206 |
| expr_413 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x454a2c | 207 |
| expr_415 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0xd6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x454a2c | 208 |
| expr_417 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x454a2c | 209 |
| expr_419 | ExprNode | (ram, 0x9be8b0, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x454a2c | 210 |
| expr_421 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x454a2c | 211 |
| expr_423 | ExprNode | (ram, 0x9be8b1, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x454a2c | 212 |
| expr_425 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x454a2c | 213 |
| expr_427 | ExprNode | (ram, 0x9be8b2, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x454a2c | 214 |
| expr_429 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x454a2c | 215 |
| expr_431 | ExprNode | (ram, 0x9be8b3, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x454a2c | 216 |
| expr_433 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x454a2c | 217 |
| expr_435 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0xd6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x454a2c | 218 |
| expr_437 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x454a2c | 219 |
| expr_439 | ExprNode | (ram, 0x9be8bc, 4) (unique, 0x100003d2, 4), (const, 0xd6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x454a2c | 220 |
| expr_441 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x454a2c | 221 |
| expr_443 | ExprNode | (ram, 0x9be8c0, 4) (unique, 0x100003d6, 4), (const, 0xd6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x454a2c | 222 |
| expr_445 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x454a2c | 223 |
| expr_447 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0xd6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x454a2c | 224 |
| expr_449 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x454a2c | 225 |
| expr_451 | ExprNode | (ram, 0x9be8cc, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x454a2c | 226 |
| expr_453 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x454a2c | 227 |
| expr_455 | ExprNode | (ram, 0x9be8cd, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x454a2c | 228 |
| expr_457 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x454a2c | 229 |
| expr_459 | ExprNode | (ram, 0x9be8ce, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x454a2c | 230 |
| expr_461 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x454a2c | 231 |
| expr_463 | ExprNode | (ram, 0x9be8cf, 1) (unique, 0x4a100, 1), (const, 0xd6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x454a2c | 232 |
| expr_465 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x454a2c | 233 |
| expr_467 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0xd6, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x454a2c | 234 |
| expr_469 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x454a2c | 235 |
| expr_471 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x454a2c | 236 |
| expr_473 | ExprNode | (unique, 0x100003ba, 4) (register, 0x5000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x454a2c | 237 |
| expr_475 | ExprNode | (unique, 0x100003be, 4) (register, 0x5020, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x454a2c | 238 |
| expr_477 | ExprNode | (unique, 0x100003c2, 4) (register, 0x5040, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x454a2c | 239 |
| expr_479 | ExprNode | (unique, 0x100003c6, 4) (register, 0x5020, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x454a2c | 240 |
| expr_481 | ExprNode | (unique, 0x100003ca, 4) (register, 0x5000, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x454a2c | 241 |
| expr_483 | ExprNode | (unique, 0x100003ce, 4) (register, 0x5060, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x454a2c | 242 |
| expr_485 | ExprNode | (unique, 0x100003d2, 4) (register, 0x5040, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x454a2c | 243 |
| expr_487 | ExprNode | (unique, 0x100003d6, 4) (register, 0x5060, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45491c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x45491c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x45491c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 3 | 0x45491c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 4 | 0x45494c | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 5 | 0x45494c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x27, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x27, 4) | inferred |
| 6 | 0x45494c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x27, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x27, 4) | inferred |
| 7 | 0x45494c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x27, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x27, 4) | inferred |
| 8 | 0x45494c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x27, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x27, 4) | inferred |
| 9 | 0x45494c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x27, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x27, 4) | inferred |
| 10 | 0x45494c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x27, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x27, 4) | inferred |
| 11 | 0x45494c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x27, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x27, 4) | inferred |
| 12 | 0x45494c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x27, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x27, 4) | inferred |
| 13 | 0x45494c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x27, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x27, 4) | inferred |
| 14 | 0x45494c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x27, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x27, 4) | inferred |
| 15 | 0x45494c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x27, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x27, 4) | inferred |
| 16 | 0x45494c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x27, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x27, 4) | inferred |
| 17 | 0x45494c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x27, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x27, 4) | inferred |
| 18 | 0x45494c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x27, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x27, 4) | inferred |
| 19 | 0x45494c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x27, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x27, 4) | inferred |
| 20 | 0x45494c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x27, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x27, 4) | inferred |
| 21 | 0x45494c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x27, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x27, 4) | inferred |
| 22 | 0x45494c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x27, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x27, 4) | inferred |
| 23 | 0x45494c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x27, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x27, 4) | inferred |
| 24 | 0x45494c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x27, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x27, 4) | inferred |
| 25 | 0x45494c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x27, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x27, 4) | inferred |
| 26 | 0x45494c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x27, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x27, 4) | inferred |
| 27 | 0x45494c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x27, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x27, 4) | inferred |
| 28 | 0x45494c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x27, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x27, 4) | inferred |
| 29 | 0x45494c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x27, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x27, 4) | inferred |
| 30 | 0x45494c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x27, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x27, 4) | inferred |
| 31 | 0x45494c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x27, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x27, 4) | inferred |
| 32 | 0x45494c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x27, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x27, 4) | inferred |
| 33 | 0x45494c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x27, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x27, 4) | inferred |
| 34 | 0x45494c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x27, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x27, 4) | inferred |
| 35 | 0x45494c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x27, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x27, 4) | inferred |
| 36 | 0x45494c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x27, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x27, 4) | inferred |
| 37 | 0x454968 | (ram, 0x9be870, 8) = piece((ram, 0x9be874, 4), (ram, 0x9be870, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be874, 4), (ram, 0x9be870, 4) | inferred |
| 38 | 0x454968 | (ram, 0x9be870, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be870, 4) | (const, 0x3f800000, 4) | inferred |
| 39 | 0x454968 | (ram, 0x9be874, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be874, 4) | (const, 0x3f800000, 4) | inferred |
| 40 | 0x45496c | (ram, 0x9be87c, 8) = piece((ram, 0x9be880, 4), (ram, 0x9be87c, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | inferred |
| 41 | 0x45496c | (ram, 0x9be87c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be87c, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x45496c | (ram, 0x9be880, 4) = copy((const, 0x0, 4)) | (ram, 0x9be880, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x454970 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 44 | 0x454970 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x454970 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000003a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x454970 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 47 | 0x454970 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 48 | 0x454970 | (unique, 0x100003da, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 4)) | (unique, 0x100003da, 8) | (unique, 0x1000025a, 8), (const, 0x0, 4) | inferred |
| 49 | 0x45497c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x45497c | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x45497c | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 52 | 0x45497c | (unique, 0x10000262, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 53 | 0x45497c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e2, 8), (const, 0x1, 8) | inferred |
| 54 | 0x45497c | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 4)) | (unique, 0x100003e2, 8) | (unique, 0x10000262, 8), (const, 0x0, 4) | inferred |
| 55 | 0x454984 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x454984 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x454984 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 58 | 0x454984 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 59 | 0x454984 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ea, 8), (const, 0x2, 8) | inferred |
| 60 | 0x454984 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 4)) | (unique, 0x100003ea, 8) | (unique, 0x10000272, 8), (const, 0x0, 4) | inferred |
| 61 | 0x45498c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x45498c | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x45498c | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 64 | 0x45498c | (unique, 0x10000282, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x45498c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f2, 8), (const, 0x3, 8) | inferred |
| 66 | 0x45498c | (unique, 0x100003f2, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 4)) | (unique, 0x100003f2, 8) | (unique, 0x10000282, 8), (const, 0x0, 4) | inferred |
| 67 | 0x454994 | (ram, 0x9be88c, 8) = piece((ram, 0x9be890, 4), (ram, 0x9be88c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | inferred |
| 68 | 0x454994 | (ram, 0x9be88c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be88c, 4) | (const, 0x3f800000, 4) | inferred |
| 69 | 0x454994 | (ram, 0x9be890, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be890, 4) | (const, 0x3f800000, 4) | inferred |
| 70 | 0x454998 | (ram, 0x9be898, 8) = piece((ram, 0x9be89c, 4), (ram, 0x9be898, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | inferred |
| 71 | 0x454998 | (ram, 0x9be898, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be898, 4) | (const, 0x3f800000, 4) | inferred |
| 72 | 0x454998 | (ram, 0x9be89c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be89c, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x4549a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 74 | 0x4549a0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4549a0 | (unique, 0x1000007a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4549a0 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4549a0 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4549a0 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4549a0 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 4)) | (unique, 0x100003fa, 8) | (unique, 0x10000292, 8), (const, 0x0, 4) | inferred |
| 80 | 0x4549ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x4549ac | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 82 | 0x4549ac | (unique, 0x1000008a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4549ac | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4549ac | (unique, 0x1000029a, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4549ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000402, 8), (const, 0x1, 8) | inferred |
| 86 | 0x4549ac | (unique, 0x10000402, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 4)) | (unique, 0x10000402, 8) | (unique, 0x1000029a, 8), (const, 0x0, 4) | inferred |
| 87 | 0x4549b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x4549b4 | (unique, 0x1000009a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 89 | 0x4549b4 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4549b4 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4549b4 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4549b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040a, 8), (const, 0x2, 8) | inferred |
| 93 | 0x4549b4 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 4)) | (unique, 0x1000040a, 8) | (unique, 0x100002aa, 8), (const, 0x0, 4) | inferred |
| 94 | 0x4549bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x4549bc | (unique, 0x100000b2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 96 | 0x4549bc | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4549bc | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4549bc | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4549bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000412, 8), (const, 0x3, 8) | inferred |
| 100 | 0x4549bc | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 4)) | (unique, 0x10000412, 8) | (unique, 0x100002ba, 8), (const, 0x0, 4) | inferred |
| 101 | 0x4549c0 | (ram, 0x9be8b4, 8) = piece((ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | inferred |
| 102 | 0x4549c0 | (ram, 0x9be8b4, 4) = copy((const, 0x0, 4)) | (ram, 0x9be8b4, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x4549c0 | (ram, 0x9be8b8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8b8, 4) | (const, 0x3f800000, 4) | inferred |
| 104 | 0x4549c8 | (ram, 0x9be8a8, 8) = piece((ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | inferred |
| 105 | 0x4549c8 | (ram, 0x9be8a8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8a8, 4) | (const, 0x3f800000, 4) | inferred |
| 106 | 0x4549c8 | (ram, 0x9be8ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8ac, 4) | (const, 0x3f800000, 4) | inferred |
| 107 | 0x4549d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 108 | 0x4549d0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 109 | 0x4549d0 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4549d0 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4549d0 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4549d0 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4549d0 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 4)) | (unique, 0x1000041a, 8) | (unique, 0x100002ca, 8), (const, 0x0, 4) | inferred |
| 114 | 0x4549d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x4549d8 | (unique, 0x100000da, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 116 | 0x4549d8 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4549d8 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4549d8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4549d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000422, 8), (const, 0x1, 8) | inferred |
| 120 | 0x4549d8 | (unique, 0x10000422, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 4)) | (unique, 0x10000422, 8) | (unique, 0x100002d2, 8), (const, 0x0, 4) | inferred |
| 121 | 0x4549e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x4549e0 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 123 | 0x4549e0 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4549e0 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4549e0 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4549e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042a, 8), (const, 0x2, 8) | inferred |
| 127 | 0x4549e0 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 4)) | (unique, 0x1000042a, 8) | (unique, 0x100002e2, 8), (const, 0x0, 4) | inferred |
| 128 | 0x4549e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x4549e8 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 130 | 0x4549e8 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4549e8 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4549e8 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4549e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000432, 8), (const, 0x3, 8) | inferred |
| 134 | 0x4549e8 | (unique, 0x10000432, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 4)) | (unique, 0x10000432, 8) | (unique, 0x100002f2, 8), (const, 0x0, 4) | inferred |
| 135 | 0x4549f0 | (ram, 0x9be8c4, 8) = piece((ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | inferred |
| 136 | 0x4549f0 | (ram, 0x9be8c4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c4, 4) | (const, 0x3f800000, 4) | inferred |
| 137 | 0x4549f0 | (ram, 0x9be8c8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c8, 4) | (const, 0x3f800000, 4) | inferred |
| 138 | 0x4549f4 | (ram, 0x9be8d0, 8) = piece((ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | inferred |
| 139 | 0x4549f4 | (ram, 0x9be8d0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8d0, 4) | (const, 0x3f800000, 4) | inferred |
| 140 | 0x4549f4 | (ram, 0x9be8d4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8d4, 4) | (const, 0x3f800000, 4) | inferred |
| 141 | 0x4549fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 142 | 0x4549fc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 143 | 0x4549fc | (unique, 0x1000012a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4549fc | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4549fc | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4549fc | (unique, 0x1000039a, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4549fc | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 4)) | (unique, 0x1000043a, 8) | (unique, 0x10000302, 8), (const, 0x0, 4) | inferred |
| 148 | 0x454a04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x454a04 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 150 | 0x454a04 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 151 | 0x454a04 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 152 | 0x454a04 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 153 | 0x454a04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000442, 8), (const, 0x1, 8) | inferred |
| 154 | 0x454a04 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 4)) | (unique, 0x10000442, 8) | (unique, 0x1000030a, 8), (const, 0x0, 4) | inferred |
| 155 | 0x454a0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 156 | 0x454a0c | (unique, 0x1000014a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 157 | 0x454a0c | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 158 | 0x454a0c | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 159 | 0x454a0c | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 160 | 0x454a0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044a, 8), (const, 0x2, 8) | inferred |
| 161 | 0x454a0c | (unique, 0x1000044a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 4)) | (unique, 0x1000044a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 4) | inferred |
| 162 | 0x454a14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 163 | 0x454a14 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 164 | 0x454a14 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 165 | 0x454a14 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 166 | 0x454a14 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 167 | 0x454a14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000452, 8), (const, 0x3, 8) | inferred |
| 168 | 0x454a14 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 4)) | (unique, 0x10000452, 8) | (unique, 0x1000032a, 8), (const, 0x0, 4) | inferred |
| 169 | 0x454a2c | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000032, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000032, 8), (cons... | inferred |
| 170 | 0x454a2c | return  |  | (const, 0x0, 8) | inferred |
| 171 | 0x454a2c | (ram, 0x9be868, 4) = indirect((unique, 0x100003ba, 4), (const, 0xd6, 4)) | (ram, 0x9be868, 4) | (unique, 0x100003ba, 4), (const, 0xd6, 4) | inferred |
| 172 | 0x454a2c | (ram, 0x9be868, 4) = copy((ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4) | inferred |
| 173 | 0x454a2c | (ram, 0x9be86c, 4) = indirect((unique, 0x100003be, 4), (const, 0xd6, 4)) | (ram, 0x9be86c, 4) | (unique, 0x100003be, 4), (const, 0xd6, 4) | inferred |
| 174 | 0x454a2c | (ram, 0x9be86c, 4) = copy((ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4) | inferred |
| 175 | 0x454a2c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xd6, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xd6, 4) | inferred |
| 176 | 0x454a2c | (ram, 0x9be870, 8) = copy((ram, 0x9be870, 8)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8) | inferred |
| 177 | 0x454a2c | (ram, 0x9be878, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be878, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 178 | 0x454a2c | (ram, 0x9be878, 1) = copy((ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1) | inferred |
| 179 | 0x454a2c | (ram, 0x9be879, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be879, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 180 | 0x454a2c | (ram, 0x9be879, 1) = copy((ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1) | inferred |
| 181 | 0x454a2c | (ram, 0x9be87a, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be87a, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 182 | 0x454a2c | (ram, 0x9be87a, 1) = copy((ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1) | inferred |
| 183 | 0x454a2c | (ram, 0x9be87b, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be87b, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 184 | 0x454a2c | (ram, 0x9be87b, 1) = copy((ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1) | inferred |
| 185 | 0x454a2c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xd6, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xd6, 4) | inferred |
| 186 | 0x454a2c | (ram, 0x9be87c, 8) = copy((ram, 0x9be87c, 8)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8) | inferred |
| 187 | 0x454a2c | (ram, 0x9be884, 4) = indirect((unique, 0x100003c2, 4), (const, 0xd6, 4)) | (ram, 0x9be884, 4) | (unique, 0x100003c2, 4), (const, 0xd6, 4) | inferred |
| 188 | 0x454a2c | (ram, 0x9be884, 4) = copy((ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4) | inferred |
| 189 | 0x454a2c | (ram, 0x9be888, 4) = indirect((unique, 0x100003c6, 4), (const, 0xd6, 4)) | (ram, 0x9be888, 4) | (unique, 0x100003c6, 4), (const, 0xd6, 4) | inferred |
| 190 | 0x454a2c | (ram, 0x9be888, 4) = copy((ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4) | inferred |
| 191 | 0x454a2c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xd6, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xd6, 4) | inferred |
| 192 | 0x454a2c | (ram, 0x9be88c, 8) = copy((ram, 0x9be88c, 8)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8) | inferred |
| 193 | 0x454a2c | (ram, 0x9be894, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be894, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 194 | 0x454a2c | (ram, 0x9be894, 1) = copy((ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1) | inferred |
| 195 | 0x454a2c | (ram, 0x9be895, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be895, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 196 | 0x454a2c | (ram, 0x9be895, 1) = copy((ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1) | inferred |
| 197 | 0x454a2c | (ram, 0x9be896, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be896, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 198 | 0x454a2c | (ram, 0x9be896, 1) = copy((ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1) | inferred |
| 199 | 0x454a2c | (ram, 0x9be897, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be897, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 200 | 0x454a2c | (ram, 0x9be897, 1) = copy((ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1) | inferred |
| 201 | 0x454a2c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xd6, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xd6, 4) | inferred |
| 202 | 0x454a2c | (ram, 0x9be898, 8) = copy((ram, 0x9be898, 8)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8) | inferred |
| 203 | 0x454a2c | (ram, 0x9be8a0, 4) = indirect((unique, 0x100003ca, 4), (const, 0xd6, 4)) | (ram, 0x9be8a0, 4) | (unique, 0x100003ca, 4), (const, 0xd6, 4) | inferred |
| 204 | 0x454a2c | (ram, 0x9be8a0, 4) = copy((ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4) | inferred |
| 205 | 0x454a2c | (ram, 0x9be8a4, 4) = indirect((unique, 0x100003ce, 4), (const, 0xd6, 4)) | (ram, 0x9be8a4, 4) | (unique, 0x100003ce, 4), (const, 0xd6, 4) | inferred |
| 206 | 0x454a2c | (ram, 0x9be8a4, 4) = copy((ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4) | inferred |
| 207 | 0x454a2c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xd6, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xd6, 4) | inferred |
| 208 | 0x454a2c | (ram, 0x9be8a8, 8) = copy((ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8) | inferred |
| 209 | 0x454a2c | (ram, 0x9be8b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be8b0, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 210 | 0x454a2c | (ram, 0x9be8b0, 1) = copy((ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1) | inferred |
| 211 | 0x454a2c | (ram, 0x9be8b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be8b1, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 212 | 0x454a2c | (ram, 0x9be8b1, 1) = copy((ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1) | inferred |
| 213 | 0x454a2c | (ram, 0x9be8b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be8b2, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 214 | 0x454a2c | (ram, 0x9be8b2, 1) = copy((ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1) | inferred |
| 215 | 0x454a2c | (ram, 0x9be8b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be8b3, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 216 | 0x454a2c | (ram, 0x9be8b3, 1) = copy((ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1) | inferred |
| 217 | 0x454a2c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xd6, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xd6, 4) | inferred |
| 218 | 0x454a2c | (ram, 0x9be8b4, 8) = copy((ram, 0x9be8b4, 8)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8) | inferred |
| 219 | 0x454a2c | (ram, 0x9be8bc, 4) = indirect((unique, 0x100003d2, 4), (const, 0xd6, 4)) | (ram, 0x9be8bc, 4) | (unique, 0x100003d2, 4), (const, 0xd6, 4) | inferred |
| 220 | 0x454a2c | (ram, 0x9be8bc, 4) = copy((ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4) | inferred |
| 221 | 0x454a2c | (ram, 0x9be8c0, 4) = indirect((unique, 0x100003d6, 4), (const, 0xd6, 4)) | (ram, 0x9be8c0, 4) | (unique, 0x100003d6, 4), (const, 0xd6, 4) | inferred |
| 222 | 0x454a2c | (ram, 0x9be8c0, 4) = copy((ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4) | inferred |
| 223 | 0x454a2c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xd6, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xd6, 4) | inferred |
| 224 | 0x454a2c | (ram, 0x9be8c4, 8) = copy((ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8) | inferred |
| 225 | 0x454a2c | (ram, 0x9be8cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be8cc, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 226 | 0x454a2c | (ram, 0x9be8cc, 1) = copy((ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1) | inferred |
| 227 | 0x454a2c | (ram, 0x9be8cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be8cd, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 228 | 0x454a2c | (ram, 0x9be8cd, 1) = copy((ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1) | inferred |
| 229 | 0x454a2c | (ram, 0x9be8ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be8ce, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 230 | 0x454a2c | (ram, 0x9be8ce, 1) = copy((ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1) | inferred |
| 231 | 0x454a2c | (ram, 0x9be8cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xd6, 4)) | (ram, 0x9be8cf, 1) | (unique, 0x4a100, 1), (const, 0xd6, 4) | inferred |
| 232 | 0x454a2c | (ram, 0x9be8cf, 1) = copy((ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1) | inferred |
| 233 | 0x454a2c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xd6, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xd6, 4) | inferred |
| 234 | 0x454a2c | (ram, 0x9be8d0, 8) = copy((ram, 0x9be8d0, 8)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8) | inferred |
| 235 | 0x454a2c | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 236 | 0x454a2c | (unique, 0x100003ba, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003ba, 4) | (register, 0x5000, 4) | inferred |
| 237 | 0x454a2c | (unique, 0x100003be, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003be, 4) | (register, 0x5020, 4) | inferred |
| 238 | 0x454a2c | (unique, 0x100003c2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003c2, 4) | (register, 0x5040, 4) | inferred |
| 239 | 0x454a2c | (unique, 0x100003c6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003c6, 4) | (register, 0x5020, 4) | inferred |
| 240 | 0x454a2c | (unique, 0x100003ca, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003ca, 4) | (register, 0x5000, 4) | inferred |
| 241 | 0x454a2c | (unique, 0x100003ce, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003ce, 4) | (register, 0x5060, 4) | inferred |
| 242 | 0x454a2c | (unique, 0x100003d2, 4) = copy((register, 0x5040, 4)) | (unique, 0x100003d2, 4) | (register, 0x5040, 4) | inferred |
| 243 | 0x454a2c | (unique, 0x100003d6, 4) = copy((register, 0x5060, 4)) | (unique, 0x100003d6, 4) | (register, 0x5060, 4) | inferred |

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
    BB0["Block 0\n0x45491c\n0x454a2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45491c | 0x454a2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45491c\n0x454a2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45491c | 0x454a2f | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | col | CRGBA * |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawQuad["DrawQuad"]
    DrawQuad_caller["DrawQuad"]
    DrawQuad_caller --> DrawQuad
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawQuad -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawQuad -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawQuad` | `MenuScreen` | `0x454858` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x45494c` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x454a2c` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e850` | — | — | INDIRECTION | No | Yes |
| `0x8a73f0` | — | — | DATA | No | Yes |
| `0x454918` | MenuScreen::DrawQuad | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MobileMenu::DrawQuad | MobileMenu | WRITE | Yes | Yes |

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

