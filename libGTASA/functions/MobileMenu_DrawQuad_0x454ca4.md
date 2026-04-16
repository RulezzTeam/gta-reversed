# Function: `DrawQuad`

> **Qualified Name:** `MobileMenu::DrawQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454ca4` |
| **Signature** | `void DrawQuad(CVector2D * coords, CRGBA * col)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x454ca4` .. `0x454da3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:6038
DWARF DIE: 2cbddc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x454ca4
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void DrawQuad(CVector2D * coords, CRGBA * col)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: CVector2D * | CVector2D
 * TYPE: CRGBA * | CRGBA
 */

/* MobileMenu.cpp:6038
   DWARF DIE: 2cbddc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileMenu::DrawQuad(CVector2D *coords,CRGBA *col)

{
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[0].x = coords->x;
  maVertices[0].y = coords->y;
  maVertices[0].z = 1.0;
  maVertices[0].rhw = 1.0;
  maVertices[0].s = 0.0;
  maVertices[0].t = 0.0;
  maVertices[0].r = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red;
  maVertices[0].g = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.green;
  maVertices[0].b = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[0].a = (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[1].x = coords[1].x;
  maVertices[1].y = coords[1].y;
  maVertices[1].z = 1.0;
  maVertices[1].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[1].s = 0.0;
  maVertices[1].t = 0.0;
  maVertices[1].r = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
  maVertices[1].g = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
  maVertices[1].b = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[1].a = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[2].x = coords[2].x;
  maVertices[2].y = coords[2].y;
  maVertices[2].z = 1.0;
  maVertices[2].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[2].s = 0.0;
  maVertices[2].t = 0.0;
  maVertices[2].r = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
  maVertices[2].g = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
  maVertices[2].b = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
  maVertices[2].a = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  maVertices[3].x = coords[3].x;
  maVertices[3].y = coords[3].y;
  maVertices[3].z = 1.0;
  maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[3].s = 0.0;
  maVertices[3].t = 0.0;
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
| 0 | `0x454cc0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x454cc0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x454cc8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 34 | `0x454cc8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 35 | `0x454cc8` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x454cc8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x454cdc` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 38 | `0x454cdc` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 39 | `0x454cdc` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 40 | `0x454ce0` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 41 | `0x454ce0` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x454ce0` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x454ce8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8)` | Load value from memory address |
| 44 | `0x454ce8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x454ce8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x454ce8` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x454ce8` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x454ce8` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x454cf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x454cf0` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x454cf0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x454cf0` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x454cf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000412, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x454cf0` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x454cf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x454cf8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x454cf8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x454cf8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x454cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x454cf8` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x454d00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x454d00` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x454d00` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x454d00` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x454d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000422, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x454d00` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x454d08` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 68 | `0x454d08` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 69 | `0x454d08` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x454d08` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x454d08` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x454d08` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000072, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x454d0c` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 74 | `0x454d0c` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 75 | `0x454d0c` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 76 | `0x454d10` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 77 | `0x454d10` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x454d10` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x454d18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8)` | Load value from memory address |
| 80 | `0x454d18` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x454d18` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x454d18` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x454d18` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x454d18` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x454d18` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x100002e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x454d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x454d20` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x454d20` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x454d20` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x454d20` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x454d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000432, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x454d20` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x454d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x454d28` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x454d28` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x454d28` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x454d28` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x454d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x454d28` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x454d30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x454d30` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x454d30` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x454d30` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x454d30` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x454d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000442, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x454d30` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x454d38` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 108 | `0x454d38` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 109 | `0x454d38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x454d38` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x454d38` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x454d38` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x454d3c` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 114 | `0x454d3c` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 115 | `0x454d3c` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 116 | `0x454d40` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 117 | `0x454d40` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x454d40` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x454d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8)` | Load value from memory address |
| 120 | `0x454d48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x454d48` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x454d48` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x454d48` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x454d48` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x454d48` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x454d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x454d50` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x454d50` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x454d50` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x454d50` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x454d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000452, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x454d50` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x454d58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x454d58` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x454d58` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x454d58` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x454d58` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x454d58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x454d58` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x454d60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x454d60` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x454d60` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x454d60` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x454d60` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x454d60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000462, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x454d60` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x454d68` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 148 | `0x454d68` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 149 | `0x454d68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x454d68` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x454d68` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x454d68` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x454d6c` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 154 | `0x454d6c` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 155 | `0x454d6c` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 156 | `0x454d70` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 157 | `0x454d70` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x454d70` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x454d78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 160 | `0x454d78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x454d78` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x454d78` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x454d78` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x454d78` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x454d78` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x454d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x454d80` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x454d80` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x454d80` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x454d80` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x454d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000472, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x454d80` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x454d88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x454d88` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x454d88` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x454d88` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x454d88` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x454d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x454d88` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x454d90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x454d90` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x454d90` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x454d90` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x454d90` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x454d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000482, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x454d90` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x454da0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000012, 8), (const,...` | Direct function call |
| 188 | `0x454da0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x454da0` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x47c00, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x454da0` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 191 | `0x454da0` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x48000, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x454da0` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 193 | `0x454da0` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x454da0` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 195 | `0x454da0` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x454da0` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 197 | `0x454da0` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x454da0` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 199 | `0x454da0` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x454da0` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 201 | `0x454da0` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x454da0` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 203 | `0x454da0` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x454da0` | **COPY** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8)` | Direct copy/assignment of a value |
| 205 | `0x454da0` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x47c00, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x454da0` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 207 | `0x454da0` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x48000, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x454da0` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 209 | `0x454da0` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x454da0` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 211 | `0x454da0` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x454da0` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 213 | `0x454da0` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x454da0` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 215 | `0x454da0` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x454da0` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 217 | `0x454da0` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x454da0` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 219 | `0x454da0` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x454da0` | **COPY** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8)` | Direct copy/assignment of a value |
| 221 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x47c00, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x454da0` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 223 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x48000, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x454da0` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 225 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x454da0` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 227 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x454da0` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 229 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x454da0` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 231 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x454da0` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 233 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x454da0` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 235 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x454da0` | **COPY** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8)` | Direct copy/assignment of a value |
| 237 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x47c00, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x454da0` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 239 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x48000, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x454da0` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 241 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x454da0` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 243 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x454da0` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 245 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x454da0` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 247 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x454da0` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 249 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(unique, 0x4a100, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x454da0` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 251 | `0x454da0` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x454da0` | **COPY** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8)` | Direct copy/assignment of a value |
| 253 | `0x454da0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| coords | (register, 0x4000, 8) | ? | — | 467 | 508 | 41 |
| col | (register, 0x4008, 8) | ? | — | 469 | 518 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| coords | CVector2D * | 1 |
| col | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 24

## Decompiler AST

Nodes: 510 | Edges: 509

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x454ca4 | — |
| stmt_0 | StmtNode | call | 0x454cc0 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x454cc0 | 1 |
| expr_3 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x454cc0 | 2 |
| expr_5 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x454cc0 | 3 |
| expr_7 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x454cc0 | 4 |
| expr_9 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x454cc0 | 5 |
| expr_11 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x454cc0 | 6 |
| expr_13 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x454cc0 | 7 |
| expr_15 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x454cc0 | 8 |
| expr_17 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x454cc0 | 9 |
| expr_19 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x454cc0 | 10 |
| expr_21 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x454cc0 | 11 |
| expr_23 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x454cc0 | 12 |
| expr_25 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x454cc0 | 13 |
| expr_27 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x454cc0 | 14 |
| expr_29 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x454cc0 | 15 |
| expr_31 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x18, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x454cc0 | 16 |
| expr_33 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x454cc0 | 17 |
| expr_35 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x18, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x454cc0 | 18 |
| expr_37 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x18, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x454cc0 | 19 |
| expr_39 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x454cc0 | 20 |
| expr_41 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x18, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x454cc0 | 21 |
| expr_43 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x18, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x454cc0 | 22 |
| expr_45 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x18, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x454cc0 | 23 |
| expr_47 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x454cc0 | 24 |
| expr_49 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x454cc0 | 25 |
| expr_51 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x18, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x454cc0 | 26 |
| expr_53 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x18, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x454cc0 | 27 |
| expr_55 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x18, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x454cc0 | 28 |
| expr_57 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x18, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x454cc0 | 29 |
| expr_59 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x18, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x454cc0 | 30 |
| expr_61 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x18, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x454cc0 | 31 |
| expr_63 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x18, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x454cc0 | 32 |
| expr_65 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x18, 4) | — | — |
| stmt_66 | StmtNode | load | 0x454cc8 | 33 |
| expr_67 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_68 | StmtNode | load | 0x454cc8 | 34 |
| expr_69 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x454cc8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x454cc8 | 36 |
| expr_73 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x454cdc | 37 |
| expr_75 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be874, 4), (ram, 0x9be870, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x454cdc | 38 |
| expr_77 | ExprNode | (ram, 0x9be870, 4) (const, 0x3f800000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x454cdc | 39 |
| expr_79 | ExprNode | (ram, 0x9be874, 4) (const, 0x3f800000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x454ce0 | 40 |
| expr_81 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x454ce0 | 41 |
| expr_83 | ExprNode | (ram, 0x9be87c, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x454ce0 | 42 |
| expr_85 | ExprNode | (ram, 0x9be880, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x454ce8 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000038a, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x454ce8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x454ce8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x454ce8 | 46 |
| expr_93 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x454ce8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x454ce8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100002aa, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | load | 0x454cf0 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x454cf0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000032, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x454cf0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x454cf0 | 52 |
| expr_105 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x454cf0 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000412, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x454cf0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002b2, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x454cf8 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x454cf8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x454cf8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x454cf8 | 58 |
| expr_117 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x454cf8 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041a, 8), (const, 0x2, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x454cf8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x100002c2, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x454d00 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x454d00 | 62 |
| expr_125 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x454d00 | 63 |
| expr_127 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x454d00 | 64 |
| expr_129 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x454d00 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000422, 8), (const, 0x3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x454d00 | 66 |
| expr_133 | ExprNode | (unique, 0x10000422, 8) (unique, 0x100002d2, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | load | 0x454d08 | 67 |
| expr_135 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_136 | StmtNode | load | 0x454d08 | 68 |
| expr_137 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x454d08 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x454d08 | 70 |
| expr_141 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x454d08 | 71 |
| expr_143 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x454d08 | 72 |
| expr_145 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000072, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x454d0c | 73 |
| expr_147 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x454d0c | 74 |
| expr_149 | ExprNode | (ram, 0x9be88c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x454d0c | 75 |
| expr_151 | ExprNode | (ram, 0x9be890, 4) (const, 0x3f800000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x454d10 | 76 |
| expr_153 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x454d10 | 77 |
| expr_155 | ExprNode | (ram, 0x9be898, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x454d10 | 78 |
| expr_157 | ExprNode | (ram, 0x9be89c, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | load | 0x454d18 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003aa, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x454d18 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x454d18 | 81 |
| expr_163 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x454d18 | 82 |
| expr_165 | ExprNode | (unique, 0x10000202, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x454d18 | 83 |
| expr_167 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x454d18 | 84 |
| expr_169 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x454d18 | 85 |
| expr_171 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x100002e2, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | load | 0x454d20 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x454d20 | 87 |
| expr_175 | ExprNode | (unique, 0x10000092, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x454d20 | 88 |
| expr_177 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x454d20 | 89 |
| expr_179 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x454d20 | 90 |
| expr_181 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x454d20 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000432, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x454d20 | 92 |
| expr_185 | ExprNode | (unique, 0x10000432, 8) (unique, 0x100002ea, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | load | 0x454d28 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x454d28 | 94 |
| expr_189 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x454d28 | 95 |
| expr_191 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x454d28 | 96 |
| expr_193 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x454d28 | 97 |
| expr_195 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x454d28 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000043a, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x454d28 | 99 |
| expr_199 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x100002fa, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | load | 0x454d30 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x454d30 | 101 |
| expr_203 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x454d30 | 102 |
| expr_205 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x454d30 | 103 |
| expr_207 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x454d30 | 104 |
| expr_209 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x454d30 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000442, 8), (const, 0x3, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x454d30 | 106 |
| expr_213 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000030a, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x454d38 | 107 |
| expr_215 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_216 | StmtNode | load | 0x454d38 | 108 |
| expr_217 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x454d38 | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x454d38 | 110 |
| expr_221 | ExprNode | (unique, 0x100000e2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x454d38 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x454d38 | 112 |
| expr_225 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x454d3c | 113 |
| expr_227 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x454d3c | 114 |
| expr_229 | ExprNode | (ram, 0x9be8a8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x454d3c | 115 |
| expr_231 | ExprNode | (ram, 0x9be8ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x454d40 | 116 |
| expr_233 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x454d40 | 117 |
| expr_235 | ExprNode | (ram, 0x9be8b4, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x454d40 | 118 |
| expr_237 | ExprNode | (ram, 0x9be8b8, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | load | 0x454d48 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003ca, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x454d48 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x454d48 | 121 |
| expr_243 | ExprNode | (unique, 0x10000102, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x454d48 | 122 |
| expr_245 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x454d48 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x454d48 | 124 |
| expr_249 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000044a, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x454d48 | 125 |
| expr_251 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x1000031a, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x454d50 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x454d50 | 127 |
| expr_255 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x454d50 | 128 |
| expr_257 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x454d50 | 129 |
| expr_259 | ExprNode | (unique, 0x10000242, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x454d50 | 130 |
| expr_261 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x454d50 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000452, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x454d50 | 132 |
| expr_265 | ExprNode | (unique, 0x10000452, 8) (unique, 0x10000322, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | load | 0x454d58 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x454d58 | 134 |
| expr_269 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x454d58 | 135 |
| expr_271 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x454d58 | 136 |
| expr_273 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x454d58 | 137 |
| expr_275 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x454d58 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000045a, 8), (const, 0x2, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x454d58 | 139 |
| expr_279 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x10000332, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | load | 0x454d60 | 140 |
| expr_281 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x454d60 | 141 |
| expr_283 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x454d60 | 142 |
| expr_285 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x454d60 | 143 |
| expr_287 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x454d60 | 144 |
| expr_289 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x454d60 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000462, 8), (const, 0x3, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x454d60 | 146 |
| expr_293 | ExprNode | (unique, 0x10000462, 8) (unique, 0x10000342, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | load | 0x454d68 | 147 |
| expr_295 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_296 | StmtNode | load | 0x454d68 | 148 |
| expr_297 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x454d68 | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x454d68 | 150 |
| expr_301 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x454d68 | 151 |
| expr_303 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x454d68 | 152 |
| expr_305 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000162, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x454d6c | 153 |
| expr_307 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x454d6c | 154 |
| expr_309 | ExprNode | (ram, 0x9be8c4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x454d6c | 155 |
| expr_311 | ExprNode | (ram, 0x9be8c8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x454d70 | 156 |
| expr_313 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x454d70 | 157 |
| expr_315 | ExprNode | (ram, 0x9be8d0, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x454d70 | 158 |
| expr_317 | ExprNode | (ram, 0x9be8d4, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | load | 0x454d78 | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003ea, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x454d78 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x454d78 | 161 |
| expr_323 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x454d78 | 162 |
| expr_325 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x454d78 | 163 |
| expr_327 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x454d78 | 164 |
| expr_329 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x454d78 | 165 |
| expr_331 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000352, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | load | 0x454d80 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x454d80 | 167 |
| expr_335 | ExprNode | (unique, 0x10000182, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x454d80 | 168 |
| expr_337 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x454d80 | 169 |
| expr_339 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x454d80 | 170 |
| expr_341 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x454d80 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000472, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x454d80 | 172 |
| expr_345 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000035a, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | load | 0x454d88 | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x454d88 | 174 |
| expr_349 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x454d88 | 175 |
| expr_351 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x454d88 | 176 |
| expr_353 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x454d88 | 177 |
| expr_355 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x454d88 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000047a, 8), (const, 0x2, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x454d88 | 179 |
| expr_359 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x1000036a, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | load | 0x454d90 | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x454d90 | 181 |
| expr_363 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x454d90 | 182 |
| expr_365 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x454d90 | 183 |
| expr_367 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x454d90 | 184 |
| expr_369 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x454d90 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000482, 8), (const, 0x3, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x454d90 | 186 |
| expr_373 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000037a, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | call | 0x454da0 | 187 |
| expr_375 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000012, 8), (const, 0x... | — | — |
| stmt_376 | StmtNode | return | 0x454da0 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x454da0 | 189 |
| expr_379 | ExprNode | (ram, 0x9be868, 4) (unique, 0x47c00, 4), (const, 0xdd, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x454da0 | 190 |
| expr_381 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x454da0 | 191 |
| expr_383 | ExprNode | (ram, 0x9be86c, 4) (unique, 0x48000, 4), (const, 0xdd, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x454da0 | 192 |
| expr_385 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x454da0 | 193 |
| expr_387 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0xdd, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x454da0 | 194 |
| expr_389 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x454da0 | 195 |
| expr_391 | ExprNode | (ram, 0x9be878, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x454da0 | 196 |
| expr_393 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x454da0 | 197 |
| expr_395 | ExprNode | (ram, 0x9be879, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x454da0 | 198 |
| expr_397 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x454da0 | 199 |
| expr_399 | ExprNode | (ram, 0x9be87a, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x454da0 | 200 |
| expr_401 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x454da0 | 201 |
| expr_403 | ExprNode | (ram, 0x9be87b, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x454da0 | 202 |
| expr_405 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x454da0 | 203 |
| expr_407 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0xdd, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x454da0 | 204 |
| expr_409 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x454da0 | 205 |
| expr_411 | ExprNode | (ram, 0x9be884, 4) (unique, 0x47c00, 4), (const, 0xdd, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x454da0 | 206 |
| expr_413 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x454da0 | 207 |
| expr_415 | ExprNode | (ram, 0x9be888, 4) (unique, 0x48000, 4), (const, 0xdd, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x454da0 | 208 |
| expr_417 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x454da0 | 209 |
| expr_419 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0xdd, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x454da0 | 210 |
| expr_421 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x454da0 | 211 |
| expr_423 | ExprNode | (ram, 0x9be894, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x454da0 | 212 |
| expr_425 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x454da0 | 213 |
| expr_427 | ExprNode | (ram, 0x9be895, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x454da0 | 214 |
| expr_429 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x454da0 | 215 |
| expr_431 | ExprNode | (ram, 0x9be896, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x454da0 | 216 |
| expr_433 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x454da0 | 217 |
| expr_435 | ExprNode | (ram, 0x9be897, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x454da0 | 218 |
| expr_437 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x454da0 | 219 |
| expr_439 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0xdd, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x454da0 | 220 |
| expr_441 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x454da0 | 221 |
| expr_443 | ExprNode | (ram, 0x9be8a0, 4) (unique, 0x47c00, 4), (const, 0xdd, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x454da0 | 222 |
| expr_445 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x454da0 | 223 |
| expr_447 | ExprNode | (ram, 0x9be8a4, 4) (unique, 0x48000, 4), (const, 0xdd, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x454da0 | 224 |
| expr_449 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x454da0 | 225 |
| expr_451 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0xdd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x454da0 | 226 |
| expr_453 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x454da0 | 227 |
| expr_455 | ExprNode | (ram, 0x9be8b0, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x454da0 | 228 |
| expr_457 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x454da0 | 229 |
| expr_459 | ExprNode | (ram, 0x9be8b1, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x454da0 | 230 |
| expr_461 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x454da0 | 231 |
| expr_463 | ExprNode | (ram, 0x9be8b2, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x454da0 | 232 |
| expr_465 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x454da0 | 233 |
| expr_467 | ExprNode | (ram, 0x9be8b3, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x454da0 | 234 |
| expr_469 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x454da0 | 235 |
| expr_471 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0xdd, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x454da0 | 236 |
| expr_473 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x454da0 | 237 |
| expr_475 | ExprNode | (ram, 0x9be8bc, 4) (unique, 0x47c00, 4), (const, 0xdd, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x454da0 | 238 |
| expr_477 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x454da0 | 239 |
| expr_479 | ExprNode | (ram, 0x9be8c0, 4) (unique, 0x48000, 4), (const, 0xdd, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x454da0 | 240 |
| expr_481 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x454da0 | 241 |
| expr_483 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0xdd, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x454da0 | 242 |
| expr_485 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x454da0 | 243 |
| expr_487 | ExprNode | (ram, 0x9be8cc, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x454da0 | 244 |
| expr_489 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1) | — | — |
| stmt_490 | StmtNode | assignment | 0x454da0 | 245 |
| expr_491 | ExprNode | (ram, 0x9be8cd, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x454da0 | 246 |
| expr_493 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1) | — | — |
| stmt_494 | StmtNode | assignment | 0x454da0 | 247 |
| expr_495 | ExprNode | (ram, 0x9be8ce, 1) (unique, 0x4a100, 1), (const, 0xdd, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x454da0 | 248 |
| expr_497 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454cc0 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 1 | 0x454cc0 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x18, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x18, 4) | inferred |
| 2 | 0x454cc0 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x18, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x18, 4) | inferred |
| 3 | 0x454cc0 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x18, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x18, 4) | inferred |
| 4 | 0x454cc0 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x18, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x18, 4) | inferred |
| 5 | 0x454cc0 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x18, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x18, 4) | inferred |
| 6 | 0x454cc0 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x18, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x18, 4) | inferred |
| 7 | 0x454cc0 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x18, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x18, 4) | inferred |
| 8 | 0x454cc0 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x18, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x18, 4) | inferred |
| 9 | 0x454cc0 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x18, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x18, 4) | inferred |
| 10 | 0x454cc0 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x18, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x18, 4) | inferred |
| 11 | 0x454cc0 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x18, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x18, 4) | inferred |
| 12 | 0x454cc0 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x18, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x18, 4) | inferred |
| 13 | 0x454cc0 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x18, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x18, 4) | inferred |
| 14 | 0x454cc0 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x18, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x18, 4) | inferred |
| 15 | 0x454cc0 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x18, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x18, 4) | inferred |
| 16 | 0x454cc0 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x18, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x18, 4) | inferred |
| 17 | 0x454cc0 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x18, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x18, 4) | inferred |
| 18 | 0x454cc0 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x18, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x18, 4) | inferred |
| 19 | 0x454cc0 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x18, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x18, 4) | inferred |
| 20 | 0x454cc0 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x18, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x18, 4) | inferred |
| 21 | 0x454cc0 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x18, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x18, 4) | inferred |
| 22 | 0x454cc0 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x18, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x18, 4) | inferred |
| 23 | 0x454cc0 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x18, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x18, 4) | inferred |
| 24 | 0x454cc0 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x18, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x18, 4) | inferred |
| 25 | 0x454cc0 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x18, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x18, 4) | inferred |
| 26 | 0x454cc0 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x18, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x18, 4) | inferred |
| 27 | 0x454cc0 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x18, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x18, 4) | inferred |
| 28 | 0x454cc0 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x18, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x18, 4) | inferred |
| 29 | 0x454cc0 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x18, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x18, 4) | inferred |
| 30 | 0x454cc0 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x18, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x18, 4) | inferred |
| 31 | 0x454cc0 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x18, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x18, 4) | inferred |
| 32 | 0x454cc0 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x18, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x18, 4) | inferred |
| 33 | 0x454cc8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 34 | 0x454cc8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 35 | 0x454cc8 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x454cc8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 37 | 0x454cdc | (ram, 0x9be870, 8) = piece((ram, 0x9be874, 4), (ram, 0x9be870, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be874, 4), (ram, 0x9be870, 4) | inferred |
| 38 | 0x454cdc | (ram, 0x9be870, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be870, 4) | (const, 0x3f800000, 4) | inferred |
| 39 | 0x454cdc | (ram, 0x9be874, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be874, 4) | (const, 0x3f800000, 4) | inferred |
| 40 | 0x454ce0 | (ram, 0x9be87c, 8) = piece((ram, 0x9be880, 4), (ram, 0x9be87c, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | inferred |
| 41 | 0x454ce0 | (ram, 0x9be87c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be87c, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x454ce0 | (ram, 0x9be880, 4) = copy((const, 0x0, 4)) | (ram, 0x9be880, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x454ce8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000038a, 8) | exact |
| 44 | 0x454ce8 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x454ce8 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 46 | 0x454ce8 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 47 | 0x454ce8 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x454ce8 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 4)) | (unique, 0x1000040a, 8) | (unique, 0x100002aa, 8), (const, 0x0, 4) | inferred |
| 49 | 0x454cf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x454cf0 | (unique, 0x10000032, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x454cf0 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 52 | 0x454cf0 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 53 | 0x454cf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000412, 8), (const, 0x1, 8) | inferred |
| 54 | 0x454cf0 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 4)) | (unique, 0x10000412, 8) | (unique, 0x100002b2, 8), (const, 0x0, 4) | inferred |
| 55 | 0x454cf8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x454cf8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x454cf8 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 58 | 0x454cf8 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 59 | 0x454cf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041a, 8), (const, 0x2, 8) | inferred |
| 60 | 0x454cf8 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 4)) | (unique, 0x1000041a, 8) | (unique, 0x100002c2, 8), (const, 0x0, 4) | inferred |
| 61 | 0x454d00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x454d00 | (unique, 0x10000052, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x454d00 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 64 | 0x454d00 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 65 | 0x454d00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000422, 8), (const, 0x3, 8) | inferred |
| 66 | 0x454d00 | (unique, 0x10000422, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 4)) | (unique, 0x10000422, 8) | (unique, 0x100002d2, 8), (const, 0x0, 4) | inferred |
| 67 | 0x454d08 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 68 | 0x454d08 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 69 | 0x454d08 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 70 | 0x454d08 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x454d08 | (unique, 0x10000072, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 72 | 0x454d08 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000072, 8), (const, 0x4, 8) | inferred |
| 73 | 0x454d0c | (ram, 0x9be88c, 8) = piece((ram, 0x9be890, 4), (ram, 0x9be88c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | inferred |
| 74 | 0x454d0c | (ram, 0x9be88c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be88c, 4) | (const, 0x3f800000, 4) | inferred |
| 75 | 0x454d0c | (ram, 0x9be890, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be890, 4) | (const, 0x3f800000, 4) | inferred |
| 76 | 0x454d10 | (ram, 0x9be898, 8) = piece((ram, 0x9be89c, 4), (ram, 0x9be898, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | inferred |
| 77 | 0x454d10 | (ram, 0x9be898, 4) = copy((const, 0x0, 4)) | (ram, 0x9be898, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x454d10 | (ram, 0x9be89c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be89c, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x454d18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003aa, 8) | exact |
| 80 | 0x454d18 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 81 | 0x454d18 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x454d18 | (unique, 0x10000202, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 83 | 0x454d18 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 84 | 0x454d18 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x454d18 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x0, 4)) | (unique, 0x1000042a, 8) | (unique, 0x100002e2, 8), (const, 0x0, 4) | inferred |
| 86 | 0x454d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x454d20 | (unique, 0x10000092, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000092, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 88 | 0x454d20 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 89 | 0x454d20 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 90 | 0x454d20 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 91 | 0x454d20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000432, 8), (const, 0x1, 8) | inferred |
| 92 | 0x454d20 | (unique, 0x10000432, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 4)) | (unique, 0x10000432, 8) | (unique, 0x100002ea, 8), (const, 0x0, 4) | inferred |
| 93 | 0x454d28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x454d28 | (unique, 0x100000aa, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x454d28 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 96 | 0x454d28 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 97 | 0x454d28 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 98 | 0x454d28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043a, 8), (const, 0x2, 8) | inferred |
| 99 | 0x454d28 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 4)) | (unique, 0x1000043a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 4) | inferred |
| 100 | 0x454d30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x454d30 | (unique, 0x100000c2, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000c2, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 102 | 0x454d30 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 103 | 0x454d30 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 104 | 0x454d30 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 105 | 0x454d30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000442, 8), (const, 0x3, 8) | inferred |
| 106 | 0x454d30 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 4)) | (unique, 0x10000442, 8) | (unique, 0x1000030a, 8), (const, 0x0, 4) | inferred |
| 107 | 0x454d38 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 108 | 0x454d38 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 109 | 0x454d38 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 110 | 0x454d38 | (unique, 0x100000e2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x454d38 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 112 | 0x454d38 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | inferred |
| 113 | 0x454d3c | (ram, 0x9be8a8, 8) = piece((ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | inferred |
| 114 | 0x454d3c | (ram, 0x9be8a8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8a8, 4) | (const, 0x3f800000, 4) | inferred |
| 115 | 0x454d3c | (ram, 0x9be8ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8ac, 4) | (const, 0x3f800000, 4) | inferred |
| 116 | 0x454d40 | (ram, 0x9be8b4, 8) = piece((ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | inferred |
| 117 | 0x454d40 | (ram, 0x9be8b4, 4) = copy((const, 0x0, 4)) | (ram, 0x9be8b4, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x454d40 | (ram, 0x9be8b8, 4) = copy((const, 0x0, 4)) | (ram, 0x9be8b8, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x454d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003ca, 8) | exact |
| 120 | 0x454d48 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 121 | 0x454d48 | (unique, 0x10000102, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x454d48 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 123 | 0x454d48 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 124 | 0x454d48 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 125 | 0x454d48 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 4)) | (unique, 0x1000044a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 4) | inferred |
| 126 | 0x454d50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x454d50 | (unique, 0x1000010a, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000010a, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 128 | 0x454d50 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 129 | 0x454d50 | (unique, 0x10000242, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 130 | 0x454d50 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 131 | 0x454d50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000452, 8), (const, 0x1, 8) | inferred |
| 132 | 0x454d50 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 4)) | (unique, 0x10000452, 8) | (unique, 0x10000322, 8), (const, 0x0, 4) | inferred |
| 133 | 0x454d58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x454d58 | (unique, 0x10000122, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 135 | 0x454d58 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 136 | 0x454d58 | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 137 | 0x454d58 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 138 | 0x454d58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045a, 8), (const, 0x2, 8) | inferred |
| 139 | 0x454d58 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 4)) | (unique, 0x1000045a, 8) | (unique, 0x10000332, 8), (const, 0x0, 4) | inferred |
| 140 | 0x454d60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x454d60 | (unique, 0x1000013a, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000013a, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 142 | 0x454d60 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 143 | 0x454d60 | (unique, 0x10000262, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 144 | 0x454d60 | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 145 | 0x454d60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000462, 8), (const, 0x3, 8) | inferred |
| 146 | 0x454d60 | (unique, 0x10000462, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 4)) | (unique, 0x10000462, 8) | (unique, 0x10000342, 8), (const, 0x0, 4) | inferred |
| 147 | 0x454d68 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 148 | 0x454d68 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 149 | 0x454d68 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 150 | 0x454d68 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 151 | 0x454d68 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 152 | 0x454d68 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000162, 8), (const, 0x4, 8) | inferred |
| 153 | 0x454d6c | (ram, 0x9be8c4, 8) = piece((ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | inferred |
| 154 | 0x454d6c | (ram, 0x9be8c4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c4, 4) | (const, 0x3f800000, 4) | inferred |
| 155 | 0x454d6c | (ram, 0x9be8c8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c8, 4) | (const, 0x3f800000, 4) | inferred |
| 156 | 0x454d70 | (ram, 0x9be8d0, 8) = piece((ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | inferred |
| 157 | 0x454d70 | (ram, 0x9be8d0, 4) = copy((const, 0x0, 4)) | (ram, 0x9be8d0, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x454d70 | (ram, 0x9be8d4, 4) = copy((const, 0x0, 4)) | (ram, 0x9be8d4, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x454d78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003ea, 8) | exact |
| 160 | 0x454d78 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 161 | 0x454d78 | (unique, 0x1000017a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 162 | 0x454d78 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 163 | 0x454d78 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 164 | 0x454d78 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 165 | 0x454d78 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 4)) | (unique, 0x1000046a, 8) | (unique, 0x10000352, 8), (const, 0x0, 4) | inferred |
| 166 | 0x454d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x454d80 | (unique, 0x10000182, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000182, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 168 | 0x454d80 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 169 | 0x454d80 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 170 | 0x454d80 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 171 | 0x454d80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000472, 8), (const, 0x1, 8) | inferred |
| 172 | 0x454d80 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 4)) | (unique, 0x10000472, 8) | (unique, 0x1000035a, 8), (const, 0x0, 4) | inferred |
| 173 | 0x454d88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x454d88 | (unique, 0x1000019a, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000019a, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 175 | 0x454d88 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x0, 8) | inferred |
| 176 | 0x454d88 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 177 | 0x454d88 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 178 | 0x454d88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047a, 8), (const, 0x2, 8) | inferred |
| 179 | 0x454d88 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 4)) | (unique, 0x1000047a, 8) | (unique, 0x1000036a, 8), (const, 0x0, 4) | inferred |
| 180 | 0x454d90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x454d90 | (unique, 0x100001b2, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100001b2, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 182 | 0x454d90 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 183 | 0x454d90 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 184 | 0x454d90 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 185 | 0x454d90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000482, 8), (const, 0x3, 8) | inferred |
| 186 | 0x454d90 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 4)) | (unique, 0x10000482, 8) | (unique, 0x1000037a, 8), (const, 0x0, 4) | inferred |
| 187 | 0x454da0 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000012, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000012, 8), (cons... | inferred |
| 188 | 0x454da0 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x454da0 | (ram, 0x9be868, 4) = indirect((unique, 0x47c00, 4), (const, 0xdd, 4)) | (ram, 0x9be868, 4) | (unique, 0x47c00, 4), (const, 0xdd, 4) | inferred |
| 190 | 0x454da0 | (ram, 0x9be868, 4) = copy((ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4) | inferred |
| 191 | 0x454da0 | (ram, 0x9be86c, 4) = indirect((unique, 0x48000, 4), (const, 0xdd, 4)) | (ram, 0x9be86c, 4) | (unique, 0x48000, 4), (const, 0xdd, 4) | inferred |
| 192 | 0x454da0 | (ram, 0x9be86c, 4) = copy((ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4) | inferred |
| 193 | 0x454da0 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xdd, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xdd, 4) | inferred |
| 194 | 0x454da0 | (ram, 0x9be870, 8) = copy((ram, 0x9be870, 8)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8) | inferred |
| 195 | 0x454da0 | (ram, 0x9be878, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be878, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 196 | 0x454da0 | (ram, 0x9be878, 1) = copy((ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1) | inferred |
| 197 | 0x454da0 | (ram, 0x9be879, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be879, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 198 | 0x454da0 | (ram, 0x9be879, 1) = copy((ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1) | inferred |
| 199 | 0x454da0 | (ram, 0x9be87a, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be87a, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 200 | 0x454da0 | (ram, 0x9be87a, 1) = copy((ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1) | inferred |
| 201 | 0x454da0 | (ram, 0x9be87b, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be87b, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 202 | 0x454da0 | (ram, 0x9be87b, 1) = copy((ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1) | inferred |
| 203 | 0x454da0 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xdd, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xdd, 4) | inferred |
| 204 | 0x454da0 | (ram, 0x9be87c, 8) = copy((ram, 0x9be87c, 8)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8) | inferred |
| 205 | 0x454da0 | (ram, 0x9be884, 4) = indirect((unique, 0x47c00, 4), (const, 0xdd, 4)) | (ram, 0x9be884, 4) | (unique, 0x47c00, 4), (const, 0xdd, 4) | inferred |
| 206 | 0x454da0 | (ram, 0x9be884, 4) = copy((ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4) | inferred |
| 207 | 0x454da0 | (ram, 0x9be888, 4) = indirect((unique, 0x48000, 4), (const, 0xdd, 4)) | (ram, 0x9be888, 4) | (unique, 0x48000, 4), (const, 0xdd, 4) | inferred |
| 208 | 0x454da0 | (ram, 0x9be888, 4) = copy((ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4) | inferred |
| 209 | 0x454da0 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xdd, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xdd, 4) | inferred |
| 210 | 0x454da0 | (ram, 0x9be88c, 8) = copy((ram, 0x9be88c, 8)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8) | inferred |
| 211 | 0x454da0 | (ram, 0x9be894, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be894, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 212 | 0x454da0 | (ram, 0x9be894, 1) = copy((ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1) | inferred |
| 213 | 0x454da0 | (ram, 0x9be895, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be895, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 214 | 0x454da0 | (ram, 0x9be895, 1) = copy((ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1) | inferred |
| 215 | 0x454da0 | (ram, 0x9be896, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be896, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 216 | 0x454da0 | (ram, 0x9be896, 1) = copy((ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1) | inferred |
| 217 | 0x454da0 | (ram, 0x9be897, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be897, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 218 | 0x454da0 | (ram, 0x9be897, 1) = copy((ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1) | inferred |
| 219 | 0x454da0 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xdd, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xdd, 4) | inferred |
| 220 | 0x454da0 | (ram, 0x9be898, 8) = copy((ram, 0x9be898, 8)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8) | inferred |
| 221 | 0x454da0 | (ram, 0x9be8a0, 4) = indirect((unique, 0x47c00, 4), (const, 0xdd, 4)) | (ram, 0x9be8a0, 4) | (unique, 0x47c00, 4), (const, 0xdd, 4) | inferred |
| 222 | 0x454da0 | (ram, 0x9be8a0, 4) = copy((ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4) | inferred |
| 223 | 0x454da0 | (ram, 0x9be8a4, 4) = indirect((unique, 0x48000, 4), (const, 0xdd, 4)) | (ram, 0x9be8a4, 4) | (unique, 0x48000, 4), (const, 0xdd, 4) | inferred |
| 224 | 0x454da0 | (ram, 0x9be8a4, 4) = copy((ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4) | inferred |
| 225 | 0x454da0 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xdd, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xdd, 4) | inferred |
| 226 | 0x454da0 | (ram, 0x9be8a8, 8) = copy((ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8) | inferred |
| 227 | 0x454da0 | (ram, 0x9be8b0, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be8b0, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 228 | 0x454da0 | (ram, 0x9be8b0, 1) = copy((ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1) | inferred |
| 229 | 0x454da0 | (ram, 0x9be8b1, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be8b1, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 230 | 0x454da0 | (ram, 0x9be8b1, 1) = copy((ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1) | inferred |
| 231 | 0x454da0 | (ram, 0x9be8b2, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be8b2, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 232 | 0x454da0 | (ram, 0x9be8b2, 1) = copy((ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1) | inferred |
| 233 | 0x454da0 | (ram, 0x9be8b3, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be8b3, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 234 | 0x454da0 | (ram, 0x9be8b3, 1) = copy((ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1) | inferred |
| 235 | 0x454da0 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xdd, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xdd, 4) | inferred |
| 236 | 0x454da0 | (ram, 0x9be8b4, 8) = copy((ram, 0x9be8b4, 8)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8) | inferred |
| 237 | 0x454da0 | (ram, 0x9be8bc, 4) = indirect((unique, 0x47c00, 4), (const, 0xdd, 4)) | (ram, 0x9be8bc, 4) | (unique, 0x47c00, 4), (const, 0xdd, 4) | inferred |
| 238 | 0x454da0 | (ram, 0x9be8bc, 4) = copy((ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4) | inferred |
| 239 | 0x454da0 | (ram, 0x9be8c0, 4) = indirect((unique, 0x48000, 4), (const, 0xdd, 4)) | (ram, 0x9be8c0, 4) | (unique, 0x48000, 4), (const, 0xdd, 4) | inferred |
| 240 | 0x454da0 | (ram, 0x9be8c0, 4) = copy((ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4) | inferred |
| 241 | 0x454da0 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xdd, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xdd, 4) | inferred |
| 242 | 0x454da0 | (ram, 0x9be8c4, 8) = copy((ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8) | inferred |
| 243 | 0x454da0 | (ram, 0x9be8cc, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be8cc, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 244 | 0x454da0 | (ram, 0x9be8cc, 1) = copy((ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1) | inferred |
| 245 | 0x454da0 | (ram, 0x9be8cd, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be8cd, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 246 | 0x454da0 | (ram, 0x9be8cd, 1) = copy((ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1) | inferred |
| 247 | 0x454da0 | (ram, 0x9be8ce, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be8ce, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 248 | 0x454da0 | (ram, 0x9be8ce, 1) = copy((ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1) | inferred |
| 249 | 0x454da0 | (ram, 0x9be8cf, 1) = indirect((unique, 0x4a100, 1), (const, 0xdd, 4)) | (ram, 0x9be8cf, 1) | (unique, 0x4a100, 1), (const, 0xdd, 4) | inferred |
| 250 | 0x454da0 | (ram, 0x9be8cf, 1) = copy((ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1) | inferred |
| 251 | 0x454da0 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xdd, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xdd, 4) | inferred |
| 252 | 0x454da0 | (ram, 0x9be8d0, 8) = copy((ram, 0x9be8d0, 8)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8) | inferred |
| 253 | 0x454da0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454ca4\n0x454da0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454ca4 | 0x454da0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454ca4\n0x454da3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x454ca4 | 0x454da3 | 64 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | coords | CVector2D * |
| parameter | col | CRGBA * |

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
| `DrawQuad` | `MenuScreen` | `0x454b74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x454cc0` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x454da0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e868` | — | — | INDIRECTION | No | Yes |
| `0x8a7458` | — | — | DATA | No | Yes |
| `0x454ca0` | MenuScreen::DrawQuad | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::DrawQuad | MobileMenu | WRITE | Yes | Yes |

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

