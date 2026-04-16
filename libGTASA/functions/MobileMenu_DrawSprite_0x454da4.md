# Function: `DrawSprite`

> **Qualified Name:** `MobileMenu::DrawSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454da4` |
| **Signature** | `void DrawSprite(RwTexture * texture, CVector2D * coords, CVector2D * uvs, CRGBA * col)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x454da4` .. `0x454ec3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:6047
DWARF DIE: 2cbed2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x454da4
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void DrawSprite(RwTexture * texture, CVector2D * coords, CVector2D * uvs, CRGBA * col)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: CRGBA * | CRGBA
 * TYPE: RwTexture * | RwTexture
 * TYPE: CVector2D * | CVector2D
 */

/* MobileMenu.cpp:6047
   DWARF DIE: 2cbed2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileMenu::DrawSprite(RwTexture *texture,CVector2D *coords,CVector2D *uvs,CRGBA *col)

{
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,texture->raster);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[0].x = coords->x;
  maVertices[0].y = coords->y;
  maVertices[0].s = uvs->x;
  maVertices[0].t = uvs->y;
  maVertices[0].z = 1.0;
  maVertices[0].rhw = 1.0;
  maVertices[0].r = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = coords[1].x;
  maVertices[1].y = coords[1].y;
  maVertices[1].s = uvs[1].x;
  maVertices[1].t = uvs[1].y;
  maVertices[1].z = 1.0;
  maVertices[1].rhw = 1.0;
  maVertices[1].r = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = coords[2].x;
  maVertices[2].y = coords[2].y;
  maVertices[2].s = uvs[2].x;
  maVertices[2].t = uvs[2].y;
  maVertices[2].z = 1.0;
  maVertices[2].rhw = 1.0;
  maVertices[2].r = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].x = coords[3].x;
  maVertices[3].y = coords[3].y;
  maVertices[3].s = uvs[3].x;
  maVertices[3].t = uvs[3].y;
  maVertices[3].z = 1.0;
  maVertices[3].rhw = 1.0;
  maVertices[3].r = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
  maVertices[3].g = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
  maVertices[3].b = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[3].a = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454db4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 1 | `0x454db4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x454dcc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8)` | Direct function call |
| 3 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be87c, 4)` | `(ram, 0x9be87c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be880, 4)` | `(ram, 0x9be880, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be898, 4)` | `(ram, 0x9be898, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be89c, 4)` | `(ram, 0x9be89c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8b4, 4)` | `(ram, 0x9be8b4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8b8, 4)` | `(ram, 0x9be8b8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8d0, 4)` | `(ram, 0x9be8d0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x454dcc` | **INDIRECT** | `(ram, 0x9be8d4, 4)` | `(ram, 0x9be8d4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x454dd4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 40 | `0x454dd4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 41 | `0x454dd4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x454dd4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x454dd8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 44 | `0x454dd8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 45 | `0x454dd8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x454dd8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x454dec` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 48 | `0x454dec` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 49 | `0x454dec` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 50 | `0x454df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 51 | `0x454df8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x454df8` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x454df8` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x454df8` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x454df8` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x454e00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x454e00` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x454e00` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x454e00` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x454e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x454e00` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x454e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x454e08` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x454e08` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x454e08` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x454e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000492, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x454e08` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x454e10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x454e10` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x454e10` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x454e10` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x454e10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x454e10` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x454e18` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 75 | `0x454e18` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 76 | `0x454e18` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x454e18` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x454e18` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x454e18` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x454e1c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 81 | `0x454e1c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 82 | `0x454e1c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x454e1c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x454e1c` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x454e1c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x454e20` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 87 | `0x454e20` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 88 | `0x454e20` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 89 | `0x454e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 90 | `0x454e2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x454e2c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x454e2c` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x454e2c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x454e2c` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x454e2c` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x454e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x454e34` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x454e34` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x454e34` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x454e34` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x454e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004aa, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x454e34` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x454e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x454e3c` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x454e3c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x454e3c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x454e3c` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x454e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x454e3c` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x454e44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x454e44` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x454e44` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x454e44` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x454e44` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x454e44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ba, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x454e44` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x454e4c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 118 | `0x454e4c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 119 | `0x454e4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x454e4c` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x454e4c` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x454e4c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x454e50` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 124 | `0x454e50` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 125 | `0x454e50` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x454e50` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x454e50` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x454e50` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x454e54` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 130 | `0x454e54` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 131 | `0x454e54` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 132 | `0x454e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000442, 8)` | Load value from memory address |
| 133 | `0x454e60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x454e60` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x454e60` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x454e60` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x454e60` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x454e60` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x454e68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x454e68` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x454e68` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x454e68` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x454e68` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x454e68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ca, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x454e68` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x454e70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x454e70` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x454e70` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x454e70` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x454e70` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x454e70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x454e70` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x454e78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 154 | `0x454e78` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x454e78` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x454e78` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x454e78` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x454e78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004da, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x454e78` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x454e80` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 161 | `0x454e80` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 162 | `0x454e80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x454e80` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x454e80` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x454e80` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x454e84` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8)` | Load value from memory address |
| 167 | `0x454e84` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 168 | `0x454e84` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x454e84` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x454e84` | **PTRADD** | `(unique, 0x100001da, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x454e84` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x454e88` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 173 | `0x454e88` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 174 | `0x454e88` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 175 | `0x454e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000462, 8)` | Load value from memory address |
| 176 | `0x454e94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x454e94` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x454e94` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x454e94` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x454e94` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x454e94` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x454e9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x454e9c` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x454e9c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x454e9c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x454e9c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x454e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ea, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x454e9c` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100003d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x454ea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 190 | `0x454ea4` | **PTRADD** | `(unique, 0x10000212, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x454ea4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x454ea4` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x454ea4` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x454ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x454ea4` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x454eac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x454eac` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x454eac` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x454eac` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x454eac` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x454eac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fa, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x454eac` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 203 | `0x454ec0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000012, 8), (const,...` | Direct function call |
| 204 | `0x454ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x47c00, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x454ec0` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 207 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x48000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x454ec0` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 209 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x454ec0` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 211 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x454ec0` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 213 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x454ec0` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 215 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x454ec0` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 217 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x454ec0` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 219 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be87c, 4)` | `(unique, 0x47c00, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x454ec0` | **COPY** | `(ram, 0x9be87c, 4)` | `(ram, 0x9be87c, 4)` | Direct copy/assignment of a value |
| 221 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be880, 4)` | `(unique, 0x48000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x454ec0` | **COPY** | `(ram, 0x9be880, 4)` | `(ram, 0x9be880, 4)` | Direct copy/assignment of a value |
| 223 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x47c00, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x454ec0` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 225 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x48000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x454ec0` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 227 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x454ec0` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 229 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x454ec0` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 231 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x454ec0` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 233 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x454ec0` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 235 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x454ec0` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 237 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be898, 4)` | `(unique, 0x47c00, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x454ec0` | **COPY** | `(ram, 0x9be898, 4)` | `(ram, 0x9be898, 4)` | Direct copy/assignment of a value |
| 239 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be89c, 4)` | `(unique, 0x48000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x454ec0` | **COPY** | `(ram, 0x9be89c, 4)` | `(ram, 0x9be89c, 4)` | Direct copy/assignment of a value |
| 241 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x47c00, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x454ec0` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 243 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x48000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x454ec0` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 245 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x454ec0` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 247 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x454ec0` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 249 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x454ec0` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 251 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x454ec0` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 253 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x454ec0` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 255 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8b4, 4)` | `(unique, 0x47c00, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x454ec0` | **COPY** | `(ram, 0x9be8b4, 4)` | `(ram, 0x9be8b4, 4)` | Direct copy/assignment of a value |
| 257 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8b8, 4)` | `(unique, 0x48000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x454ec0` | **COPY** | `(ram, 0x9be8b8, 4)` | `(ram, 0x9be8b8, 4)` | Direct copy/assignment of a value |
| 259 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x47c00, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x454ec0` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 261 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x48000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x454ec0` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 263 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x454ec0` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 265 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x454ec0` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 267 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x454ec0` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 269 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x454ec0` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 271 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(unique, 0x4a100, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x454ec0` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 273 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8d0, 4)` | `(unique, 0x47c00, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x454ec0` | **COPY** | `(ram, 0x9be8d0, 4)` | `(ram, 0x9be8d0, 4)` | Direct copy/assignment of a value |
| 275 | `0x454ec0` | **INDIRECT** | `(ram, 0x9be8d4, 4)` | `(unique, 0x48000, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x454ec0` | **COPY** | `(ram, 0x9be8d4, 4)` | `(ram, 0x9be8d4, 4)` | Direct copy/assignment of a value |
| 277 | `0x454ec0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| col | (register, 0x4018, 8) | ? | — | 566 | 627 | 61 |
| texture | (register, 0x4000, 8) | ? | — | 561 | 561 | 0 |
| uvs | (register, 0x4010, 8) | ? | — | 564 | 617 | 53 |
| coords | (register, 0x4008, 8) | ? | — | 562 | 613 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| col | CRGBA * | 1 |
| texture | RwTexture * | 1 |
| uvs | CVector2D * | 1 |
| coords | CVector2D * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 33

## Decompiler AST

Nodes: 558 | Edges: 557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x454da4 | — |
| stmt_0 | StmtNode | load | 0x454db4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x454db4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x454dcc | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x454dcc | 3 |
| expr_7 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x454dcc | 4 |
| expr_9 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x454dcc | 5 |
| expr_11 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x454dcc | 6 |
| expr_13 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x454dcc | 7 |
| expr_15 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x1e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x454dcc | 8 |
| expr_17 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x454dcc | 9 |
| expr_19 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x454dcc | 10 |
| expr_21 | ExprNode | (ram, 0x9be87c, 4) (ram, 0x9be87c, 4), (const, 0x1e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x454dcc | 11 |
| expr_23 | ExprNode | (ram, 0x9be880, 4) (ram, 0x9be880, 4), (const, 0x1e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x454dcc | 12 |
| expr_25 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x1e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x454dcc | 13 |
| expr_27 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x1e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x454dcc | 14 |
| expr_29 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x1e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x454dcc | 15 |
| expr_31 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x1e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x454dcc | 16 |
| expr_33 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x1e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x454dcc | 17 |
| expr_35 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x454dcc | 18 |
| expr_37 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x454dcc | 19 |
| expr_39 | ExprNode | (ram, 0x9be898, 4) (ram, 0x9be898, 4), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x454dcc | 20 |
| expr_41 | ExprNode | (ram, 0x9be89c, 4) (ram, 0x9be89c, 4), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x454dcc | 21 |
| expr_43 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x1e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x454dcc | 22 |
| expr_45 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x1e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x454dcc | 23 |
| expr_47 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x1e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x454dcc | 24 |
| expr_49 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x1e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x454dcc | 25 |
| expr_51 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x1e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x454dcc | 26 |
| expr_53 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x1e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x454dcc | 27 |
| expr_55 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x1e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x454dcc | 28 |
| expr_57 | ExprNode | (ram, 0x9be8b4, 4) (ram, 0x9be8b4, 4), (const, 0x1e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x454dcc | 29 |
| expr_59 | ExprNode | (ram, 0x9be8b8, 4) (ram, 0x9be8b8, 4), (const, 0x1e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x454dcc | 30 |
| expr_61 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x1e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x454dcc | 31 |
| expr_63 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x1e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x454dcc | 32 |
| expr_65 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x1e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x454dcc | 33 |
| expr_67 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x1e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x454dcc | 34 |
| expr_69 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x1e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x454dcc | 35 |
| expr_71 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x1e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x454dcc | 36 |
| expr_73 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x1e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x454dcc | 37 |
| expr_75 | ExprNode | (ram, 0x9be8d0, 4) (ram, 0x9be8d0, 4), (const, 0x1e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x454dcc | 38 |
| expr_77 | ExprNode | (ram, 0x9be8d4, 4) (ram, 0x9be8d4, 4), (const, 0x1e, 4) | — | — |
| stmt_78 | StmtNode | load | 0x454dd4 | 39 |
| expr_79 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_80 | StmtNode | load | 0x454dd4 | 40 |
| expr_81 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x454dd4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x454dd4 | 42 |
| expr_85 | ExprNode | (unique, 0x47f00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x454dd8 | 43 |
| expr_87 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_88 | StmtNode | load | 0x454dd8 | 44 |
| expr_89 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x454dd8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000032, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x454dd8 | 46 |
| expr_93 | ExprNode | (unique, 0x47f00, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x454dec | 47 |
| expr_95 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be874, 4), (ram, 0x9be870, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x454dec | 48 |
| expr_97 | ExprNode | (ram, 0x9be870, 4) (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x454dec | 49 |
| expr_99 | ExprNode | (ram, 0x9be874, 4) (const, 0x3f800000, 4) | — | — |
| stmt_100 | StmtNode | load | 0x454df8 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000402, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x454df8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000042, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x454df8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x454df8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x454df8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000402, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x454df8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000322, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x454e00 | 56 |
| expr_113 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x454e00 | 57 |
| expr_115 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x454e00 | 58 |
| expr_117 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x454e00 | 59 |
| expr_119 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x454e00 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000048a, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x454e00 | 61 |
| expr_123 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x1000032a, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x454e08 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x454e08 | 63 |
| expr_127 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x454e08 | 64 |
| expr_129 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x454e08 | 65 |
| expr_131 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x454e08 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000492, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x454e08 | 67 |
| expr_135 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000033a, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x454e10 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x454e10 | 69 |
| expr_139 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x454e10 | 70 |
| expr_141 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x454e10 | 71 |
| expr_143 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x454e10 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000049a, 8), (const, 0x3, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x454e10 | 73 |
| expr_147 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x1000034a, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x454e18 | 74 |
| expr_149 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_150 | StmtNode | load | 0x454e18 | 75 |
| expr_151 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x454e18 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x454e18 | 77 |
| expr_155 | ExprNode | (unique, 0x10000082, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x454e18 | 78 |
| expr_157 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x454e18 | 79 |
| expr_159 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x454e1c | 80 |
| expr_161 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_162 | StmtNode | load | 0x454e1c | 81 |
| expr_163 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x454e1c | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x454e1c | 83 |
| expr_167 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x454e1c | 84 |
| expr_169 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x454e1c | 85 |
| expr_171 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000aa, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x454e20 | 86 |
| expr_173 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x454e20 | 87 |
| expr_175 | ExprNode | (ram, 0x9be88c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x454e20 | 88 |
| expr_177 | ExprNode | (ram, 0x9be890, 4) (const, 0x3f800000, 4) | — | — |
| stmt_178 | StmtNode | load | 0x454e2c | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x454e2c | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x454e2c | 91 |
| expr_183 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x454e2c | 92 |
| expr_185 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x454e2c | 93 |
| expr_187 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x454e2c | 94 |
| expr_189 | ExprNode | (unique, 0x10000422, 8) (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x454e2c | 95 |
| expr_191 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x1000035a, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | load | 0x454e34 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x454e34 | 97 |
| expr_195 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x454e34 | 98 |
| expr_197 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x454e34 | 99 |
| expr_199 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x454e34 | 100 |
| expr_201 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x454e34 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004aa, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x454e34 | 102 |
| expr_205 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000362, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | load | 0x454e3c | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x454e3c | 104 |
| expr_209 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x454e3c | 105 |
| expr_211 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x454e3c | 106 |
| expr_213 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x454e3c | 107 |
| expr_215 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x454e3c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004b2, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x454e3c | 109 |
| expr_219 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x10000372, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x454e44 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x454e44 | 111 |
| expr_223 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x454e44 | 112 |
| expr_225 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x454e44 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x454e44 | 114 |
| expr_229 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x454e44 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ba, 8), (const, 0x3, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x454e44 | 116 |
| expr_233 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000382, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | load | 0x454e4c | 117 |
| expr_235 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_236 | StmtNode | load | 0x454e4c | 118 |
| expr_237 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x454e4c | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x454e4c | 120 |
| expr_241 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x454e4c | 121 |
| expr_243 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x454e4c | 122 |
| expr_245 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | load | 0x454e50 | 123 |
| expr_247 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_248 | StmtNode | load | 0x454e50 | 124 |
| expr_249 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x454e50 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x454e50 | 126 |
| expr_253 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x454e50 | 127 |
| expr_255 | ExprNode | (unique, 0x10000142, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x454e50 | 128 |
| expr_257 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x454e54 | 129 |
| expr_259 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x454e54 | 130 |
| expr_261 | ExprNode | (ram, 0x9be8a8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x454e54 | 131 |
| expr_263 | ExprNode | (ram, 0x9be8ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_264 | StmtNode | load | 0x454e60 | 132 |
| expr_265 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000442, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x454e60 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x454e60 | 134 |
| expr_269 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x454e60 | 135 |
| expr_271 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x454e60 | 136 |
| expr_273 | ExprNode | (unique, 0x10000392, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x454e60 | 137 |
| expr_275 | ExprNode | (unique, 0x10000442, 8) (unique, 0x100004c2, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x454e60 | 138 |
| expr_277 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x10000392, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | load | 0x454e68 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x454e68 | 140 |
| expr_281 | ExprNode | (unique, 0x10000162, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x454e68 | 141 |
| expr_283 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x454e68 | 142 |
| expr_285 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x454e68 | 143 |
| expr_287 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x454e68 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ca, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x454e68 | 145 |
| expr_291 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x1000039a, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | load | 0x454e70 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x454e70 | 147 |
| expr_295 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x454e70 | 148 |
| expr_297 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x454e70 | 149 |
| expr_299 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x454e70 | 150 |
| expr_301 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x454e70 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004d2, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x454e70 | 152 |
| expr_305 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100003aa, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | load | 0x454e78 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x454e78 | 154 |
| expr_309 | ExprNode | (unique, 0x10000192, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x454e78 | 155 |
| expr_311 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x454e78 | 156 |
| expr_313 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x454e78 | 157 |
| expr_315 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x454e78 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004da, 8), (const, 0x3, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x454e78 | 159 |
| expr_319 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100003ba, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | load | 0x454e80 | 160 |
| expr_321 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_322 | StmtNode | load | 0x454e80 | 161 |
| expr_323 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x454e80 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x454e80 | 163 |
| expr_327 | ExprNode | (unique, 0x100001b2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x454e80 | 164 |
| expr_329 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x454e80 | 165 |
| expr_331 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | load | 0x454e84 | 166 |
| expr_333 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001d2, 8) | — | — |
| stmt_334 | StmtNode | load | 0x454e84 | 167 |
| expr_335 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x454e84 | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x454e84 | 169 |
| expr_339 | ExprNode | (unique, 0x100001d2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x454e84 | 170 |
| expr_341 | ExprNode | (unique, 0x100001da, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x454e84 | 171 |
| expr_343 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001da, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x454e88 | 172 |
| expr_345 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x454e88 | 173 |
| expr_347 | ExprNode | (ram, 0x9be8c4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x454e88 | 174 |
| expr_349 | ExprNode | (ram, 0x9be8c8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_350 | StmtNode | load | 0x454e94 | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000462, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x454e94 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x454e94 | 177 |
| expr_355 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x454e94 | 178 |
| expr_357 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x454e94 | 179 |
| expr_359 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x454e94 | 180 |
| expr_361 | ExprNode | (unique, 0x10000462, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x454e94 | 181 |
| expr_363 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100003ca, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | load | 0x454e9c | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x454e9c | 183 |
| expr_367 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x454e9c | 184 |
| expr_369 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x454e9c | 185 |
| expr_371 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x454e9c | 186 |
| expr_373 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x454e9c | 187 |
| expr_375 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004ea, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x454e9c | 188 |
| expr_377 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x100003d2, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | load | 0x454ea4 | 189 |
| expr_379 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x454ea4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000212, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x454ea4 | 191 |
| expr_383 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x454ea4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000302, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x454ea4 | 193 |
| expr_387 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x454ea4 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004f2, 8), (const, 0x2, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x454ea4 | 195 |
| expr_391 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100003e2, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | load | 0x454eac | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x454eac | 197 |
| expr_395 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x454eac | 198 |
| expr_397 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x454eac | 199 |
| expr_399 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x454eac | 200 |
| expr_401 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x454eac | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004fa, 8), (const, 0x3, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x454eac | 202 |
| expr_405 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100003f2, 8), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | call | 0x454ec0 | 203 |
| expr_407 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000012, 8), (const, 0x... | — | — |
| stmt_408 | StmtNode | return | 0x454ec0 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x454ec0 | 205 |
| expr_411 | ExprNode | (ram, 0x9be868, 4) (unique, 0x47c00, 4), (const, 0x10f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x454ec0 | 206 |
| expr_413 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x454ec0 | 207 |
| expr_415 | ExprNode | (ram, 0x9be86c, 4) (unique, 0x48000, 4), (const, 0x10f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x454ec0 | 208 |
| expr_417 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x454ec0 | 209 |
| expr_419 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x10f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x454ec0 | 210 |
| expr_421 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x454ec0 | 211 |
| expr_423 | ExprNode | (ram, 0x9be878, 1) (unique, 0x4a100, 1), (const, 0x10f, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x454ec0 | 212 |
| expr_425 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x454ec0 | 213 |
| expr_427 | ExprNode | (ram, 0x9be879, 1) (unique, 0x4a100, 1), (const, 0x10f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x454ec0 | 214 |
| expr_429 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x454ec0 | 215 |
| expr_431 | ExprNode | (ram, 0x9be87a, 1) (unique, 0x4a100, 1), (const, 0x10f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x454ec0 | 216 |
| expr_433 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x454ec0 | 217 |
| expr_435 | ExprNode | (ram, 0x9be87b, 1) (unique, 0x4a100, 1), (const, 0x10f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x454ec0 | 218 |
| expr_437 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x454ec0 | 219 |
| expr_439 | ExprNode | (ram, 0x9be87c, 4) (unique, 0x47c00, 4), (const, 0x10f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x454ec0 | 220 |
| expr_441 | ExprNode | (ram, 0x9be87c, 4) (ram, 0x9be87c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x454ec0 | 221 |
| expr_443 | ExprNode | (ram, 0x9be880, 4) (unique, 0x48000, 4), (const, 0x10f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x454ec0 | 222 |
| expr_445 | ExprNode | (ram, 0x9be880, 4) (ram, 0x9be880, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x454ec0 | 223 |
| expr_447 | ExprNode | (ram, 0x9be884, 4) (unique, 0x47c00, 4), (const, 0x10f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x454ec0 | 224 |
| expr_449 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x454ec0 | 225 |
| expr_451 | ExprNode | (ram, 0x9be888, 4) (unique, 0x48000, 4), (const, 0x10f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x454ec0 | 226 |
| expr_453 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x454ec0 | 227 |
| expr_455 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x10f, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x454ec0 | 228 |
| expr_457 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x454ec0 | 229 |
| expr_459 | ExprNode | (ram, 0x9be894, 1) (unique, 0x4a100, 1), (const, 0x10f, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x454ec0 | 230 |
| expr_461 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x454ec0 | 231 |
| expr_463 | ExprNode | (ram, 0x9be895, 1) (unique, 0x4a100, 1), (const, 0x10f, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x454ec0 | 232 |
| expr_465 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x454ec0 | 233 |
| expr_467 | ExprNode | (ram, 0x9be896, 1) (unique, 0x4a100, 1), (const, 0x10f, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x454ec0 | 234 |
| expr_469 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x454ec0 | 235 |
| expr_471 | ExprNode | (ram, 0x9be897, 1) (unique, 0x4a100, 1), (const, 0x10f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x454ec0 | 236 |
| expr_473 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x454ec0 | 237 |
| expr_475 | ExprNode | (ram, 0x9be898, 4) (unique, 0x47c00, 4), (const, 0x10f, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x454ec0 | 238 |
| expr_477 | ExprNode | (ram, 0x9be898, 4) (ram, 0x9be898, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x454ec0 | 239 |
| expr_479 | ExprNode | (ram, 0x9be89c, 4) (unique, 0x48000, 4), (const, 0x10f, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x454ec0 | 240 |
| expr_481 | ExprNode | (ram, 0x9be89c, 4) (ram, 0x9be89c, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x454ec0 | 241 |
| expr_483 | ExprNode | (ram, 0x9be8a0, 4) (unique, 0x47c00, 4), (const, 0x10f, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x454ec0 | 242 |
| expr_485 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x454ec0 | 243 |
| expr_487 | ExprNode | (ram, 0x9be8a4, 4) (unique, 0x48000, 4), (const, 0x10f, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x454ec0 | 244 |
| expr_489 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x454ec0 | 245 |
| expr_491 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x10f, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x454ec0 | 246 |
| expr_493 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x454ec0 | 247 |
| expr_495 | ExprNode | (ram, 0x9be8b0, 1) (unique, 0x4a100, 1), (const, 0x10f, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x454ec0 | 248 |
| expr_497 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454db4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 1 | 0x454db4 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x454dcc | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4040, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4040, 8) | inferred |
| 3 | 0x454dcc | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x1e, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x454dcc | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x1e, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x1e, 4) | inferred |
| 5 | 0x454dcc | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x1e, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x454dcc | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x1e, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x1e, 4) | inferred |
| 7 | 0x454dcc | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x1e, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x1e, 4) | inferred |
| 8 | 0x454dcc | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x1e, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x1e, 4) | inferred |
| 9 | 0x454dcc | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x1e, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x1e, 4) | inferred |
| 10 | 0x454dcc | (ram, 0x9be87c, 4) = indirect((ram, 0x9be87c, 4), (const, 0x1e, 4)) | (ram, 0x9be87c, 4) | (ram, 0x9be87c, 4), (const, 0x1e, 4) | inferred |
| 11 | 0x454dcc | (ram, 0x9be880, 4) = indirect((ram, 0x9be880, 4), (const, 0x1e, 4)) | (ram, 0x9be880, 4) | (ram, 0x9be880, 4), (const, 0x1e, 4) | inferred |
| 12 | 0x454dcc | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x1e, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x1e, 4) | inferred |
| 13 | 0x454dcc | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x1e, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x1e, 4) | inferred |
| 14 | 0x454dcc | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x1e, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x1e, 4) | inferred |
| 15 | 0x454dcc | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x1e, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x1e, 4) | inferred |
| 16 | 0x454dcc | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x1e, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x1e, 4) | inferred |
| 17 | 0x454dcc | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x1e, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x1e, 4) | inferred |
| 18 | 0x454dcc | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x1e, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x1e, 4) | inferred |
| 19 | 0x454dcc | (ram, 0x9be898, 4) = indirect((ram, 0x9be898, 4), (const, 0x1e, 4)) | (ram, 0x9be898, 4) | (ram, 0x9be898, 4), (const, 0x1e, 4) | inferred |
| 20 | 0x454dcc | (ram, 0x9be89c, 4) = indirect((ram, 0x9be89c, 4), (const, 0x1e, 4)) | (ram, 0x9be89c, 4) | (ram, 0x9be89c, 4), (const, 0x1e, 4) | inferred |
| 21 | 0x454dcc | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x1e, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x1e, 4) | inferred |
| 22 | 0x454dcc | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x1e, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x1e, 4) | inferred |
| 23 | 0x454dcc | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x1e, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x1e, 4) | inferred |
| 24 | 0x454dcc | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x1e, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x1e, 4) | inferred |
| 25 | 0x454dcc | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x1e, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x1e, 4) | inferred |
| 26 | 0x454dcc | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x1e, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x1e, 4) | inferred |
| 27 | 0x454dcc | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x1e, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x1e, 4) | inferred |
| 28 | 0x454dcc | (ram, 0x9be8b4, 4) = indirect((ram, 0x9be8b4, 4), (const, 0x1e, 4)) | (ram, 0x9be8b4, 4) | (ram, 0x9be8b4, 4), (const, 0x1e, 4) | inferred |
| 29 | 0x454dcc | (ram, 0x9be8b8, 4) = indirect((ram, 0x9be8b8, 4), (const, 0x1e, 4)) | (ram, 0x9be8b8, 4) | (ram, 0x9be8b8, 4), (const, 0x1e, 4) | inferred |
| 30 | 0x454dcc | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x1e, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x1e, 4) | inferred |
| 31 | 0x454dcc | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x1e, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x1e, 4) | inferred |
| 32 | 0x454dcc | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x1e, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x1e, 4) | inferred |
| 33 | 0x454dcc | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x1e, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x1e, 4) | inferred |
| 34 | 0x454dcc | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x1e, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x1e, 4) | inferred |
| 35 | 0x454dcc | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x1e, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x1e, 4) | inferred |
| 36 | 0x454dcc | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x1e, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x1e, 4) | inferred |
| 37 | 0x454dcc | (ram, 0x9be8d0, 4) = indirect((ram, 0x9be8d0, 4), (const, 0x1e, 4)) | (ram, 0x9be8d0, 4) | (ram, 0x9be8d0, 4), (const, 0x1e, 4) | inferred |
| 38 | 0x454dcc | (ram, 0x9be8d4, 4) = indirect((ram, 0x9be8d4, 4), (const, 0x1e, 4)) | (ram, 0x9be8d4, 4) | (ram, 0x9be8d4, 4), (const, 0x1e, 4) | inferred |
| 39 | 0x454dd4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 40 | 0x454dd4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 41 | 0x454dd4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 42 | 0x454dd4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 43 | 0x454dd8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 44 | 0x454dd8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 45 | 0x454dd8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x454dd8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 47 | 0x454dec | (ram, 0x9be870, 8) = piece((ram, 0x9be874, 4), (ram, 0x9be870, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be874, 4), (ram, 0x9be870, 4) | inferred |
| 48 | 0x454dec | (ram, 0x9be870, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be870, 4) | (const, 0x3f800000, 4) | inferred |
| 49 | 0x454dec | (ram, 0x9be874, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be874, 4) | (const, 0x3f800000, 4) | inferred |
| 50 | 0x454df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 51 | 0x454df8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 52 | 0x454df8 | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 53 | 0x454df8 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 54 | 0x454df8 | (unique, 0x10000402, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 55 | 0x454df8 | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 4)) | (unique, 0x10000482, 8) | (unique, 0x10000322, 8), (const, 0x0, 4) | inferred |
| 56 | 0x454e00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x454e00 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 58 | 0x454e00 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 59 | 0x454e00 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 60 | 0x454e00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048a, 8), (const, 0x1, 8) | inferred |
| 61 | 0x454e00 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 4)) | (unique, 0x1000048a, 8) | (unique, 0x1000032a, 8), (const, 0x0, 4) | inferred |
| 62 | 0x454e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x454e08 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 64 | 0x454e08 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x454e08 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x454e08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000492, 8), (const, 0x2, 8) | inferred |
| 67 | 0x454e08 | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 4)) | (unique, 0x10000492, 8) | (unique, 0x1000033a, 8), (const, 0x0, 4) | inferred |
| 68 | 0x454e10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x454e10 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 70 | 0x454e10 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 71 | 0x454e10 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 72 | 0x454e10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049a, 8), (const, 0x3, 8) | inferred |
| 73 | 0x454e10 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 4)) | (unique, 0x1000049a, 8) | (unique, 0x1000034a, 8), (const, 0x0, 4) | inferred |
| 74 | 0x454e18 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 75 | 0x454e18 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 76 | 0x454e18 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x454e18 | (unique, 0x10000082, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x454e18 | (unique, 0x1000008a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 79 | 0x454e18 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 80 | 0x454e1c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 81 | 0x454e1c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 82 | 0x454e1c | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 83 | 0x454e1c | (unique, 0x100000a2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x454e1c | (unique, 0x100000aa, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x454e1c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8) | inferred |
| 86 | 0x454e20 | (ram, 0x9be88c, 8) = piece((ram, 0x9be890, 4), (ram, 0x9be88c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | inferred |
| 87 | 0x454e20 | (ram, 0x9be88c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be88c, 4) | (const, 0x3f800000, 4) | inferred |
| 88 | 0x454e20 | (ram, 0x9be890, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be890, 4) | (const, 0x3f800000, 4) | inferred |
| 89 | 0x454e2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 90 | 0x454e2c | (unique, 0xbc00, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 91 | 0x454e2c | (unique, 0x100000c2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x454e2c | (unique, 0x1000027a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 93 | 0x454e2c | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 94 | 0x454e2c | (unique, 0x10000422, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 95 | 0x454e2c | (unique, 0x100004a2, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 4)) | (unique, 0x100004a2, 8) | (unique, 0x1000035a, 8), (const, 0x0, 4) | inferred |
| 96 | 0x454e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x454e34 | (unique, 0x100000ca, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000ca, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 98 | 0x454e34 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 99 | 0x454e34 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 100 | 0x454e34 | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 101 | 0x454e34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004aa, 8), (const, 0x1, 8) | inferred |
| 102 | 0x454e34 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 4)) | (unique, 0x100004aa, 8) | (unique, 0x10000362, 8), (const, 0x0, 4) | inferred |
| 103 | 0x454e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x454e3c | (unique, 0x100000e2, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000e2, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 105 | 0x454e3c | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 106 | 0x454e3c | (unique, 0x10000292, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 107 | 0x454e3c | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 108 | 0x454e3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b2, 8), (const, 0x2, 8) | inferred |
| 109 | 0x454e3c | (unique, 0x100004b2, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 4)) | (unique, 0x100004b2, 8) | (unique, 0x10000372, 8), (const, 0x0, 4) | inferred |
| 110 | 0x454e44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x454e44 | (unique, 0x100000fa, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000fa, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 112 | 0x454e44 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 113 | 0x454e44 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 114 | 0x454e44 | (unique, 0x10000382, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 115 | 0x454e44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ba, 8), (const, 0x3, 8) | inferred |
| 116 | 0x454e44 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 4)) | (unique, 0x100004ba, 8) | (unique, 0x10000382, 8), (const, 0x0, 4) | inferred |
| 117 | 0x454e4c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 118 | 0x454e4c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 119 | 0x454e4c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 120 | 0x454e4c | (unique, 0x1000011a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 121 | 0x454e4c | (unique, 0x10000122, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 122 | 0x454e4c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 123 | 0x454e50 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 124 | 0x454e50 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 125 | 0x454e50 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 126 | 0x454e50 | (unique, 0x1000013a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 127 | 0x454e50 | (unique, 0x10000142, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000142, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 128 | 0x454e50 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | inferred |
| 129 | 0x454e54 | (ram, 0x9be8a8, 8) = piece((ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | inferred |
| 130 | 0x454e54 | (ram, 0x9be8a8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8a8, 4) | (const, 0x3f800000, 4) | inferred |
| 131 | 0x454e54 | (ram, 0x9be8ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8ac, 4) | (const, 0x3f800000, 4) | inferred |
| 132 | 0x454e60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000442, 8) | exact |
| 133 | 0x454e60 | (unique, 0xbc00, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 134 | 0x454e60 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 135 | 0x454e60 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 136 | 0x454e60 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 137 | 0x454e60 | (unique, 0x10000442, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 138 | 0x454e60 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 4)) | (unique, 0x100004c2, 8) | (unique, 0x10000392, 8), (const, 0x0, 4) | inferred |
| 139 | 0x454e68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x454e68 | (unique, 0x10000162, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000162, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 141 | 0x454e68 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 142 | 0x454e68 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 143 | 0x454e68 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 144 | 0x454e68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ca, 8), (const, 0x1, 8) | inferred |
| 145 | 0x454e68 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 4)) | (unique, 0x100004ca, 8) | (unique, 0x1000039a, 8), (const, 0x0, 4) | inferred |
| 146 | 0x454e70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x454e70 | (unique, 0x1000017a, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000017a, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 148 | 0x454e70 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 149 | 0x454e70 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 150 | 0x454e70 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 151 | 0x454e70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d2, 8), (const, 0x2, 8) | inferred |
| 152 | 0x454e70 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 4)) | (unique, 0x100004d2, 8) | (unique, 0x100003aa, 8), (const, 0x0, 4) | inferred |
| 153 | 0x454e78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 154 | 0x454e78 | (unique, 0x10000192, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000192, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 155 | 0x454e78 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 156 | 0x454e78 | (unique, 0x100002da, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 157 | 0x454e78 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 158 | 0x454e78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004da, 8), (const, 0x3, 8) | inferred |
| 159 | 0x454e78 | (unique, 0x100004da, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 4)) | (unique, 0x100004da, 8) | (unique, 0x100003ba, 8), (const, 0x0, 4) | inferred |
| 160 | 0x454e80 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 161 | 0x454e80 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 162 | 0x454e80 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 163 | 0x454e80 | (unique, 0x100001b2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 164 | 0x454e80 | (unique, 0x100001ba, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001ba, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 165 | 0x454e80 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | inferred |
| 166 | 0x454e84 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001d2, 8) | exact |
| 167 | 0x454e84 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 168 | 0x454e84 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 169 | 0x454e84 | (unique, 0x100001d2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 170 | 0x454e84 | (unique, 0x100001da, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001da, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 171 | 0x454e84 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001da, 8), (const, 0x4, 8) | inferred |
| 172 | 0x454e88 | (ram, 0x9be8c4, 8) = piece((ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | inferred |
| 173 | 0x454e88 | (ram, 0x9be8c4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c4, 4) | (const, 0x3f800000, 4) | inferred |
| 174 | 0x454e88 | (ram, 0x9be8c8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c8, 4) | (const, 0x3f800000, 4) | inferred |
| 175 | 0x454e94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000462, 8) | exact |
| 176 | 0x454e94 | (unique, 0xbc00, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 177 | 0x454e94 | (unique, 0x100001f2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 178 | 0x454e94 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 179 | 0x454e94 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 180 | 0x454e94 | (unique, 0x10000462, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 181 | 0x454e94 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 4)) | (unique, 0x100004e2, 8) | (unique, 0x100003ca, 8), (const, 0x0, 4) | inferred |
| 182 | 0x454e9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x454e9c | (unique, 0x100001fa, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100001fa, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 184 | 0x454e9c | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 185 | 0x454e9c | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 186 | 0x454e9c | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 187 | 0x454e9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ea, 8), (const, 0x1, 8) | inferred |
| 188 | 0x454e9c | (unique, 0x100004ea, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x0, 4)) | (unique, 0x100004ea, 8) | (unique, 0x100003d2, 8), (const, 0x0, 4) | inferred |
| 189 | 0x454ea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 190 | 0x454ea4 | (unique, 0x10000212, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000212, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 191 | 0x454ea4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 192 | 0x454ea4 | (unique, 0x10000302, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 193 | 0x454ea4 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 194 | 0x454ea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f2, 8), (const, 0x2, 8) | inferred |
| 195 | 0x454ea4 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 4)) | (unique, 0x100004f2, 8) | (unique, 0x100003e2, 8), (const, 0x0, 4) | inferred |
| 196 | 0x454eac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x454eac | (unique, 0x1000022a, 8) = ptradd((register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000022a, 8) | (register, 0x4018, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 198 | 0x454eac | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 199 | 0x454eac | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 200 | 0x454eac | (unique, 0x100003f2, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 201 | 0x454eac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fa, 8), (const, 0x3, 8) | inferred |
| 202 | 0x454eac | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 4)) | (unique, 0x100004fa, 8) | (unique, 0x100003f2, 8), (const, 0x0, 4) | inferred |
| 203 | 0x454ec0 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000012, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000012, 8), (cons... | inferred |
| 204 | 0x454ec0 | return  |  | (const, 0x0, 8) | inferred |
| 205 | 0x454ec0 | (ram, 0x9be868, 4) = indirect((unique, 0x47c00, 4), (const, 0x10f, 4)) | (ram, 0x9be868, 4) | (unique, 0x47c00, 4), (const, 0x10f, 4) | inferred |
| 206 | 0x454ec0 | (ram, 0x9be868, 4) = copy((ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4) | inferred |
| 207 | 0x454ec0 | (ram, 0x9be86c, 4) = indirect((unique, 0x48000, 4), (const, 0x10f, 4)) | (ram, 0x9be86c, 4) | (unique, 0x48000, 4), (const, 0x10f, 4) | inferred |
| 208 | 0x454ec0 | (ram, 0x9be86c, 4) = copy((ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4) | inferred |
| 209 | 0x454ec0 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x10f, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x10f, 4) | inferred |
| 210 | 0x454ec0 | (ram, 0x9be870, 8) = copy((ram, 0x9be870, 8)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8) | inferred |
| 211 | 0x454ec0 | (ram, 0x9be878, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be878, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 212 | 0x454ec0 | (ram, 0x9be878, 1) = copy((ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1) | inferred |
| 213 | 0x454ec0 | (ram, 0x9be879, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be879, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 214 | 0x454ec0 | (ram, 0x9be879, 1) = copy((ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1) | inferred |
| 215 | 0x454ec0 | (ram, 0x9be87a, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be87a, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 216 | 0x454ec0 | (ram, 0x9be87a, 1) = copy((ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1) | inferred |
| 217 | 0x454ec0 | (ram, 0x9be87b, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be87b, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 218 | 0x454ec0 | (ram, 0x9be87b, 1) = copy((ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1) | inferred |
| 219 | 0x454ec0 | (ram, 0x9be87c, 4) = indirect((unique, 0x47c00, 4), (const, 0x10f, 4)) | (ram, 0x9be87c, 4) | (unique, 0x47c00, 4), (const, 0x10f, 4) | inferred |
| 220 | 0x454ec0 | (ram, 0x9be87c, 4) = copy((ram, 0x9be87c, 4)) | (ram, 0x9be87c, 4) | (ram, 0x9be87c, 4) | inferred |
| 221 | 0x454ec0 | (ram, 0x9be880, 4) = indirect((unique, 0x48000, 4), (const, 0x10f, 4)) | (ram, 0x9be880, 4) | (unique, 0x48000, 4), (const, 0x10f, 4) | inferred |
| 222 | 0x454ec0 | (ram, 0x9be880, 4) = copy((ram, 0x9be880, 4)) | (ram, 0x9be880, 4) | (ram, 0x9be880, 4) | inferred |
| 223 | 0x454ec0 | (ram, 0x9be884, 4) = indirect((unique, 0x47c00, 4), (const, 0x10f, 4)) | (ram, 0x9be884, 4) | (unique, 0x47c00, 4), (const, 0x10f, 4) | inferred |
| 224 | 0x454ec0 | (ram, 0x9be884, 4) = copy((ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4) | inferred |
| 225 | 0x454ec0 | (ram, 0x9be888, 4) = indirect((unique, 0x48000, 4), (const, 0x10f, 4)) | (ram, 0x9be888, 4) | (unique, 0x48000, 4), (const, 0x10f, 4) | inferred |
| 226 | 0x454ec0 | (ram, 0x9be888, 4) = copy((ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4) | inferred |
| 227 | 0x454ec0 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x10f, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x10f, 4) | inferred |
| 228 | 0x454ec0 | (ram, 0x9be88c, 8) = copy((ram, 0x9be88c, 8)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8) | inferred |
| 229 | 0x454ec0 | (ram, 0x9be894, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be894, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 230 | 0x454ec0 | (ram, 0x9be894, 1) = copy((ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1) | inferred |
| 231 | 0x454ec0 | (ram, 0x9be895, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be895, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 232 | 0x454ec0 | (ram, 0x9be895, 1) = copy((ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1) | inferred |
| 233 | 0x454ec0 | (ram, 0x9be896, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be896, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 234 | 0x454ec0 | (ram, 0x9be896, 1) = copy((ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1) | inferred |
| 235 | 0x454ec0 | (ram, 0x9be897, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be897, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 236 | 0x454ec0 | (ram, 0x9be897, 1) = copy((ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1) | inferred |
| 237 | 0x454ec0 | (ram, 0x9be898, 4) = indirect((unique, 0x47c00, 4), (const, 0x10f, 4)) | (ram, 0x9be898, 4) | (unique, 0x47c00, 4), (const, 0x10f, 4) | inferred |
| 238 | 0x454ec0 | (ram, 0x9be898, 4) = copy((ram, 0x9be898, 4)) | (ram, 0x9be898, 4) | (ram, 0x9be898, 4) | inferred |
| 239 | 0x454ec0 | (ram, 0x9be89c, 4) = indirect((unique, 0x48000, 4), (const, 0x10f, 4)) | (ram, 0x9be89c, 4) | (unique, 0x48000, 4), (const, 0x10f, 4) | inferred |
| 240 | 0x454ec0 | (ram, 0x9be89c, 4) = copy((ram, 0x9be89c, 4)) | (ram, 0x9be89c, 4) | (ram, 0x9be89c, 4) | inferred |
| 241 | 0x454ec0 | (ram, 0x9be8a0, 4) = indirect((unique, 0x47c00, 4), (const, 0x10f, 4)) | (ram, 0x9be8a0, 4) | (unique, 0x47c00, 4), (const, 0x10f, 4) | inferred |
| 242 | 0x454ec0 | (ram, 0x9be8a0, 4) = copy((ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4) | inferred |
| 243 | 0x454ec0 | (ram, 0x9be8a4, 4) = indirect((unique, 0x48000, 4), (const, 0x10f, 4)) | (ram, 0x9be8a4, 4) | (unique, 0x48000, 4), (const, 0x10f, 4) | inferred |
| 244 | 0x454ec0 | (ram, 0x9be8a4, 4) = copy((ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4) | inferred |
| 245 | 0x454ec0 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x10f, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x10f, 4) | inferred |
| 246 | 0x454ec0 | (ram, 0x9be8a8, 8) = copy((ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8) | inferred |
| 247 | 0x454ec0 | (ram, 0x9be8b0, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be8b0, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 248 | 0x454ec0 | (ram, 0x9be8b0, 1) = copy((ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1) | inferred |
| 249 | 0x454ec0 | (ram, 0x9be8b1, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be8b1, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 250 | 0x454ec0 | (ram, 0x9be8b1, 1) = copy((ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1) | inferred |
| 251 | 0x454ec0 | (ram, 0x9be8b2, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be8b2, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 252 | 0x454ec0 | (ram, 0x9be8b2, 1) = copy((ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1) | inferred |
| 253 | 0x454ec0 | (ram, 0x9be8b3, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be8b3, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 254 | 0x454ec0 | (ram, 0x9be8b3, 1) = copy((ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1) | inferred |
| 255 | 0x454ec0 | (ram, 0x9be8b4, 4) = indirect((unique, 0x47c00, 4), (const, 0x10f, 4)) | (ram, 0x9be8b4, 4) | (unique, 0x47c00, 4), (const, 0x10f, 4) | inferred |
| 256 | 0x454ec0 | (ram, 0x9be8b4, 4) = copy((ram, 0x9be8b4, 4)) | (ram, 0x9be8b4, 4) | (ram, 0x9be8b4, 4) | inferred |
| 257 | 0x454ec0 | (ram, 0x9be8b8, 4) = indirect((unique, 0x48000, 4), (const, 0x10f, 4)) | (ram, 0x9be8b8, 4) | (unique, 0x48000, 4), (const, 0x10f, 4) | inferred |
| 258 | 0x454ec0 | (ram, 0x9be8b8, 4) = copy((ram, 0x9be8b8, 4)) | (ram, 0x9be8b8, 4) | (ram, 0x9be8b8, 4) | inferred |
| 259 | 0x454ec0 | (ram, 0x9be8bc, 4) = indirect((unique, 0x47c00, 4), (const, 0x10f, 4)) | (ram, 0x9be8bc, 4) | (unique, 0x47c00, 4), (const, 0x10f, 4) | inferred |
| 260 | 0x454ec0 | (ram, 0x9be8bc, 4) = copy((ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4) | inferred |
| 261 | 0x454ec0 | (ram, 0x9be8c0, 4) = indirect((unique, 0x48000, 4), (const, 0x10f, 4)) | (ram, 0x9be8c0, 4) | (unique, 0x48000, 4), (const, 0x10f, 4) | inferred |
| 262 | 0x454ec0 | (ram, 0x9be8c0, 4) = copy((ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4) | inferred |
| 263 | 0x454ec0 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x10f, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x10f, 4) | inferred |
| 264 | 0x454ec0 | (ram, 0x9be8c4, 8) = copy((ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8) | inferred |
| 265 | 0x454ec0 | (ram, 0x9be8cc, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be8cc, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 266 | 0x454ec0 | (ram, 0x9be8cc, 1) = copy((ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1) | inferred |
| 267 | 0x454ec0 | (ram, 0x9be8cd, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be8cd, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 268 | 0x454ec0 | (ram, 0x9be8cd, 1) = copy((ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1) | inferred |
| 269 | 0x454ec0 | (ram, 0x9be8ce, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be8ce, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 270 | 0x454ec0 | (ram, 0x9be8ce, 1) = copy((ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1) | inferred |
| 271 | 0x454ec0 | (ram, 0x9be8cf, 1) = indirect((unique, 0x4a100, 1), (const, 0x10f, 4)) | (ram, 0x9be8cf, 1) | (unique, 0x4a100, 1), (const, 0x10f, 4) | inferred |
| 272 | 0x454ec0 | (ram, 0x9be8cf, 1) = copy((ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1) | inferred |
| 273 | 0x454ec0 | (ram, 0x9be8d0, 4) = indirect((unique, 0x47c00, 4), (const, 0x10f, 4)) | (ram, 0x9be8d0, 4) | (unique, 0x47c00, 4), (const, 0x10f, 4) | inferred |
| 274 | 0x454ec0 | (ram, 0x9be8d0, 4) = copy((ram, 0x9be8d0, 4)) | (ram, 0x9be8d0, 4) | (ram, 0x9be8d0, 4) | inferred |
| 275 | 0x454ec0 | (ram, 0x9be8d4, 4) = indirect((unique, 0x48000, 4), (const, 0x10f, 4)) | (ram, 0x9be8d4, 4) | (unique, 0x48000, 4), (const, 0x10f, 4) | inferred |
| 276 | 0x454ec0 | (ram, 0x9be8d4, 4) = copy((ram, 0x9be8d4, 4)) | (ram, 0x9be8d4, 4) | (ram, 0x9be8d4, 4) | inferred |
| 277 | 0x454ec0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454da4\n0x454ec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454da4 | 0x454ec0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454da4\n0x454ec3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x454da4 | 0x454ec3 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | col | CRGBA * |
| parameter | texture | RwTexture * |
| parameter | uvs | CVector2D * |
| parameter | coords | CVector2D * |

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
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> DrawSprite
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawSprite -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawSprite -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawSprite` | `MenuScreen` | `0x454390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x454dcc` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x454ec0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e870` | — | — | INDIRECTION | No | Yes |
| `0x8a7478` | — | — | DATA | No | Yes |
| `0x4544c8` | MenuScreen::DrawSprite | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MobileMenu::DrawSprite | MobileMenu | WRITE | Yes | Yes |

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

