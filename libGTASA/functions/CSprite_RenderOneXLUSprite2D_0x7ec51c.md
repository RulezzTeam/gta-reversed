# Function: `RenderOneXLUSprite2D`

> **Qualified Name:** `CSprite::RenderOneXLUSprite2D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ec51c` |
| **Signature** | `void RenderOneXLUSprite2D(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, uint8 Alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite` |
| **Class** | `CSprite` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x7ec51c` .. `0x7ec657` |

## Function Metadata

**Comment:**

Sprite.cpp:1756
DWARF DIE: 129b580
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ec51c
 * Qualified namespace: CSprite
 * Class / struct (namespace): CSprite
 * Signature: void RenderOneXLUSprite2D(float ScreenX, float ScreenY, float SizeX, float SizeY, RwRGBA * rgbaColor, int16 Intensity16, uint8 Alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: RwImVertexIndex[8] | RwImVertexIndex[8
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* Sprite.cpp:1756
   DWARF DIE: 129b580
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSprite::RenderOneXLUSprite2D
               (float ScreenX,float ScreenY,float SizeX,float SizeY,RwRGBA *rgbaColor,
               int16 Intensity16,uint8 Alpha)

{
  int iVar1;
  RwImVertexIndex local_30 [8];
  
                    /* Unresolved local var: RwImVertexIndex[6] indices@[DW_OP_breg31(sp): 0]
                       Unresolved local var: CRGBA color@[???] */
                    /* Begin: inline void Set4Vertices2D(RwIm2DVertex * maVertices, CRect *
                       Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba,
                       CRGBA * BottomRightrgba)
                       Unresolved local var: float fScreenZ@[???]
                       Unresolved local var: float fRecipCameraZ@[???]
                       Unresolved local var: RwIm2DVertex * pv@[???] */
  verts[1].s = 1.0;
  verts[1].t = 0.0;
  verts[2].s = 1.0;
  verts[2].t = 1.0;
  verts[3].s = 0.0;
  verts[3].t = 1.0;
  verts[0].z = m_f2DNearScreenZ;
  iVar1 = (int)Intensity16;
  verts[0].rhw = m_fRecipNearClipPlane;
  verts[0].x = ScreenX - SizeX;
  verts[0].y = ScreenY - SizeY;
  verts[1].x = ScreenX + SizeX;
  verts[2].y = ScreenY + SizeY;
  verts[0].s = 0.0;
  verts[0].t = 0.0;
  verts[0].r = (uchar)((uint)(rgbaColor->super_RwRGBA_Base).field_0.field_0.red * iVar1 >> 8);
  verts[0].g = (uchar)((uint)(rgbaColor->super_RwRGBA_Base).field_0.field_0.green * iVar1 >> 8);
  verts[0].b = (uchar)((uint)(rgbaColor->super_RwRGBA_Base).field_0.field_0.blue * iVar1 >> 8);
  verts[0].a = Alpha;
  verts[1].y = verts[0].y;
  verts[1].z = verts[0].z;
  verts[1].rhw = verts[0].rhw;
  verts[1].r = verts[0].r;
  verts[1].g = verts[0].g;
  verts[1].b = verts[0].b;
  verts[1].a = Alpha;
  verts[2].x = verts[1].x;
  verts[2].z = verts[0].z;
  verts[2].rhw = verts[0].rhw;
  verts[2].r = verts[0].r;
  verts[2].g = verts[0].g;
  verts[2].b = verts[0].b;
  verts[2].a = Alpha;
  verts[3].x = verts[0].x;
  verts[3].y = verts[2].y;
  verts[3].z = verts[0].z;
  verts[3].rhw = verts[0].rhw;
  verts[3].r = verts[0].r;
  verts[3].g = verts[0].g;
  verts[3].b = verts[0].b;
  verts[3].a = Alpha;
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x0);
  local_30[4] = 2;
  local_30[5] = 3;
  local_30[0] = 0;
  local_30[1] = 1;
  local_30[2] = 2;
  local_30[3] = 0;
  RwIm2DRenderIndexedPrimitive_BUGFIX(rwPRIMTYPETRILIST,verts,4,local_30,6);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ec51c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7ec53c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 2 | `0x7ec53c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7ec53c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7ec53c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ec53c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ec540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7ec540` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ec540` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ec540` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ec540` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ec544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x7ec544` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ec544` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ec544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7ec544` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ec54c` | **PIECE** | `(ram, 0xe20744, 8)` | `(ram, 0xe20748, 4), (ram, 0xe20744, 4)` | Concatenate two values into a larger one |
| 17 | `0x7ec54c` | **COPY** | `(ram, 0xe20744, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 18 | `0x7ec54c` | **COPY** | `(ram, 0xe20748, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7ec554` | **PIECE** | `(ram, 0xe20760, 8)` | `(ram, 0xe20764, 4), (ram, 0xe20760, 4)` | Concatenate two values into a larger one |
| 20 | `0x7ec554` | **COPY** | `(ram, 0xe20760, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 21 | `0x7ec554` | **COPY** | `(ram, 0xe20764, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 22 | `0x7ec55c` | **PIECE** | `(ram, 0xe2077c, 8)` | `(ram, 0xe20780, 4), (ram, 0xe2077c, 4)` | Concatenate two values into a larger one |
| 23 | `0x7ec55c` | **COPY** | `(ram, 0xe2077c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x7ec55c` | **COPY** | `(ram, 0xe20780, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x7ec568` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 26 | `0x7ec56c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x7ec570` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 28 | `0x7ec570` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7ec574` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |
| 30 | `0x7ec578` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 31 | `0x7ec578` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7ec57c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 33 | `0x7ec57c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x7ec580` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 35 | `0x7ec584` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 36 | `0x7ec588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 37 | `0x7ec58c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 38 | `0x7ec5a8` | **PIECE** | `(ram, 0xe20728, 8)` | `(ram, 0xe2072c, 4), (ram, 0xe20728, 4)` | Concatenate two values into a larger one |
| 39 | `0x7ec5a8` | **COPY** | `(ram, 0xe20728, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x7ec5a8` | **COPY** | `(ram, 0xe2072c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7ec5d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000009b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7ec5d4` | **INT_RIGHT** | `(unique, 0x1000009b, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x7ec5d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x7ec5d8` | **INT_RIGHT** | `(unique, 0x1000009f, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x7ec5dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100000a3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x7ec5dc` | **INT_RIGHT** | `(unique, 0x100000a3, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x7ec608` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 48 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(register, 0x5080, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(register, 0x50a0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(unique, 0x74700, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(unique, 0x74700, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(unique, 0x74700, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(unique, 0x100000a7, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(register, 0x5000, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(unique, 0x100000a8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(unique, 0x100000ac, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(unique, 0x100000b0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(unique, 0x100000b4, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(unique, 0x100000b5, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(unique, 0x100000b6, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(unique, 0x100000b7, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(unique, 0x100000b8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(register, 0x5020, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(unique, 0x100000bc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(unique, 0x100000c0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(unique, 0x100000c4, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(unique, 0x100000c5, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(unique, 0x100000c6, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(unique, 0x100000c7, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(unique, 0x100000c8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(unique, 0x100000cc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(unique, 0x100000d0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(unique, 0x100000d4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(unique, 0x100000d8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(unique, 0x100000d9, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(unique, 0x100000da, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(unique, 0x100000db, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7ec608` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7ec608` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7ec608` | **COPY** | `(unique, 0x100000a7, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 87 | `0x7ec608` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 88 | `0x7ec608` | **COPY** | `(unique, 0x100000ac, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 89 | `0x7ec608` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 90 | `0x7ec608` | **COPY** | `(unique, 0x100000b4, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 91 | `0x7ec608` | **COPY** | `(unique, 0x100000b5, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 92 | `0x7ec608` | **COPY** | `(unique, 0x100000b6, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 93 | `0x7ec608` | **COPY** | `(unique, 0x100000b7, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 94 | `0x7ec608` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 95 | `0x7ec608` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 96 | `0x7ec608` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 97 | `0x7ec608` | **COPY** | `(unique, 0x100000c4, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 98 | `0x7ec608` | **COPY** | `(unique, 0x100000c5, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 99 | `0x7ec608` | **COPY** | `(unique, 0x100000c6, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 100 | `0x7ec608` | **COPY** | `(unique, 0x100000c7, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 101 | `0x7ec608` | **COPY** | `(unique, 0x100000c8, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 102 | `0x7ec608` | **COPY** | `(unique, 0x100000cc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 103 | `0x7ec608` | **COPY** | `(unique, 0x100000d0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 104 | `0x7ec608` | **COPY** | `(unique, 0x100000d4, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 105 | `0x7ec608` | **COPY** | `(unique, 0x100000d8, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 106 | `0x7ec608` | **COPY** | `(unique, 0x100000d9, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 107 | `0x7ec608` | **COPY** | `(unique, 0x100000da, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 108 | `0x7ec608` | **COPY** | `(unique, 0x100000db, 1)` | `(register, 0x4010, 1)` | Direct copy/assignment of a value |
| 109 | `0x7ec630` | **PIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd8, 2)` | Concatenate two values into a larger one |
| 110 | `0x7ec630` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 111 | `0x7ec630` | **COPY** | `(stack, 0xffffffffffffffda, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 112 | `0x7ec634` | **PIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd4, 2)` | Concatenate two values into a larger one |
| 113 | `0x7ec634` | **PIECE** | `(stack, 0xffffffffffffffd2, 6)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd2, 2)` | Concatenate two values into a larger one |
| 114 | `0x7ec634` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd2, 6), (stack, 0xffffffffffffffd0, 2)` | Concatenate two values into a larger one |
| 115 | `0x7ec634` | **COPY** | `(stack, 0xffffffffffffffd0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 116 | `0x7ec634` | **COPY** | `(stack, 0xffffffffffffffd2, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 117 | `0x7ec634` | **COPY** | `(stack, 0xffffffffffffffd4, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 118 | `0x7ec634` | **COPY** | `(stack, 0xffffffffffffffd6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 119 | `0x7ec638` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000023, 8), (const,...` | Direct function call |
| 120 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7ec638` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7ec638` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7ec638` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7ec638` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7ec638` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xe20714, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7ec644` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 162 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7ec644` | **INDIRECT** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7ec644` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7ec644` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7ec644` | **INDIRECT** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7ec654` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x7ec654` | **COPY** | `(ram, 0xe20714, 4)` | `(ram, 0xe20714, 4)` | Direct copy/assignment of a value |
| 204 | `0x7ec654` | **COPY** | `(ram, 0xe20718, 4)` | `(ram, 0xe20718, 4)` | Direct copy/assignment of a value |
| 205 | `0x7ec654` | **COPY** | `(ram, 0xe2071c, 4)` | `(ram, 0xe2071c, 4)` | Direct copy/assignment of a value |
| 206 | `0x7ec654` | **COPY** | `(ram, 0xe20720, 4)` | `(ram, 0xe20720, 4)` | Direct copy/assignment of a value |
| 207 | `0x7ec654` | **COPY** | `(ram, 0xe20724, 1)` | `(ram, 0xe20724, 1)` | Direct copy/assignment of a value |
| 208 | `0x7ec654` | **COPY** | `(ram, 0xe20725, 1)` | `(ram, 0xe20725, 1)` | Direct copy/assignment of a value |
| 209 | `0x7ec654` | **COPY** | `(ram, 0xe20726, 1)` | `(ram, 0xe20726, 1)` | Direct copy/assignment of a value |
| 210 | `0x7ec654` | **COPY** | `(ram, 0xe20727, 1)` | `(ram, 0xe20727, 1)` | Direct copy/assignment of a value |
| 211 | `0x7ec654` | **COPY** | `(ram, 0xe20728, 8)` | `(ram, 0xe20728, 8)` | Direct copy/assignment of a value |
| 212 | `0x7ec654` | **COPY** | `(ram, 0xe20730, 4)` | `(ram, 0xe20730, 4)` | Direct copy/assignment of a value |
| 213 | `0x7ec654` | **COPY** | `(ram, 0xe20734, 4)` | `(ram, 0xe20734, 4)` | Direct copy/assignment of a value |
| 214 | `0x7ec654` | **COPY** | `(ram, 0xe20738, 4)` | `(ram, 0xe20738, 4)` | Direct copy/assignment of a value |
| 215 | `0x7ec654` | **COPY** | `(ram, 0xe2073c, 4)` | `(ram, 0xe2073c, 4)` | Direct copy/assignment of a value |
| 216 | `0x7ec654` | **COPY** | `(ram, 0xe20740, 1)` | `(ram, 0xe20740, 1)` | Direct copy/assignment of a value |
| 217 | `0x7ec654` | **COPY** | `(ram, 0xe20741, 1)` | `(ram, 0xe20741, 1)` | Direct copy/assignment of a value |
| 218 | `0x7ec654` | **COPY** | `(ram, 0xe20742, 1)` | `(ram, 0xe20742, 1)` | Direct copy/assignment of a value |
| 219 | `0x7ec654` | **COPY** | `(ram, 0xe20743, 1)` | `(ram, 0xe20743, 1)` | Direct copy/assignment of a value |
| 220 | `0x7ec654` | **COPY** | `(ram, 0xe20744, 8)` | `(ram, 0xe20744, 8)` | Direct copy/assignment of a value |
| 221 | `0x7ec654` | **COPY** | `(ram, 0xe2074c, 4)` | `(ram, 0xe2074c, 4)` | Direct copy/assignment of a value |
| 222 | `0x7ec654` | **COPY** | `(ram, 0xe20750, 4)` | `(ram, 0xe20750, 4)` | Direct copy/assignment of a value |
| 223 | `0x7ec654` | **COPY** | `(ram, 0xe20754, 4)` | `(ram, 0xe20754, 4)` | Direct copy/assignment of a value |
| 224 | `0x7ec654` | **COPY** | `(ram, 0xe20758, 4)` | `(ram, 0xe20758, 4)` | Direct copy/assignment of a value |
| 225 | `0x7ec654` | **COPY** | `(ram, 0xe2075c, 1)` | `(ram, 0xe2075c, 1)` | Direct copy/assignment of a value |
| 226 | `0x7ec654` | **COPY** | `(ram, 0xe2075d, 1)` | `(ram, 0xe2075d, 1)` | Direct copy/assignment of a value |
| 227 | `0x7ec654` | **COPY** | `(ram, 0xe2075e, 1)` | `(ram, 0xe2075e, 1)` | Direct copy/assignment of a value |
| 228 | `0x7ec654` | **COPY** | `(ram, 0xe2075f, 1)` | `(ram, 0xe2075f, 1)` | Direct copy/assignment of a value |
| 229 | `0x7ec654` | **COPY** | `(ram, 0xe20760, 8)` | `(ram, 0xe20760, 8)` | Direct copy/assignment of a value |
| 230 | `0x7ec654` | **COPY** | `(ram, 0xe20768, 4)` | `(ram, 0xe20768, 4)` | Direct copy/assignment of a value |
| 231 | `0x7ec654` | **COPY** | `(ram, 0xe2076c, 4)` | `(ram, 0xe2076c, 4)` | Direct copy/assignment of a value |
| 232 | `0x7ec654` | **COPY** | `(ram, 0xe20770, 4)` | `(ram, 0xe20770, 4)` | Direct copy/assignment of a value |
| 233 | `0x7ec654` | **COPY** | `(ram, 0xe20774, 4)` | `(ram, 0xe20774, 4)` | Direct copy/assignment of a value |
| 234 | `0x7ec654` | **COPY** | `(ram, 0xe20778, 1)` | `(ram, 0xe20778, 1)` | Direct copy/assignment of a value |
| 235 | `0x7ec654` | **COPY** | `(ram, 0xe20779, 1)` | `(ram, 0xe20779, 1)` | Direct copy/assignment of a value |
| 236 | `0x7ec654` | **COPY** | `(ram, 0xe2077a, 1)` | `(ram, 0xe2077a, 1)` | Direct copy/assignment of a value |
| 237 | `0x7ec654` | **COPY** | `(ram, 0xe2077b, 1)` | `(ram, 0xe2077b, 1)` | Direct copy/assignment of a value |
| 238 | `0x7ec654` | **COPY** | `(ram, 0xe2077c, 8)` | `(ram, 0xe2077c, 8)` | Direct copy/assignment of a value |
| 239 | `0x7ec654` | **COPY** | `(ram, 0xe20700, 4)` | `(ram, 0xe20700, 4)` | Direct copy/assignment of a value |
| 240 | `0x7ec654` | **COPY** | `(ram, 0xe20708, 4)` | `(ram, 0xe20708, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 57 | 66 | 9 |
| ScreenY | (register, 0x5020, 4) | ? | — | 73 | 83 | 10 |
| ScreenX | (register, 0x5000, 4) | ? | — | 68 | 78 | 10 |
| SizeY | (register, 0x5060, 4) | ? | — | 73 | 83 | 10 |
| SizeX | (register, 0x5040, 4) | ? | — | 68 | 78 | 10 |
| Intensity16 | (register, 0x4008, 2) | ? | — | 57 | 57 | 0 |
| rgbaColor | (register, 0x4000, 8) | ? | — | 632 | 635 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 608 | 665 | 57 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 608 | 609 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 609 | 609 | 0 |
| Alpha | (register, 0x4010, 1) | ? | — | 670 | 692 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ScreenY | float | 1 |
| ScreenX | float | 1 |
| SizeY | float | 1 |
| SizeX | float | 1 |
| Intensity16 | typedef int16 sword | 1 |
| rgbaColor | RwRGBA * | 1 |
| Alpha | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 484 | Edges: 483

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ec51c | — |
| stmt_0 | StmtNode | assignment | 0x7ec51c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7ec53c | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ec53c | 2 |
| expr_5 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7ec53c | 3 |
| expr_7 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ec53c | 4 |
| expr_9 | ExprNode | (unique, 0x10000083, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ec53c | 5 |
| expr_11 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x1000005b, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x7ec540 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ec540 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ec540 | 8 |
| expr_17 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ec540 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e4, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ec540 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000063, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7ec544 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ec544 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ec544 | 13 |
| expr_27 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7ec544 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ec544 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000073, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ec54c | 16 |
| expr_33 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20748, 4), (ram, 0xe20744, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ec54c | 17 |
| expr_35 | ExprNode | (ram, 0xe20744, 4) (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7ec54c | 18 |
| expr_37 | ExprNode | (ram, 0xe20748, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ec554 | 19 |
| expr_39 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20764, 4), (ram, 0xe20760, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ec554 | 20 |
| expr_41 | ExprNode | (ram, 0xe20760, 4) (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ec554 | 21 |
| expr_43 | ExprNode | (ram, 0xe20764, 4) (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ec55c | 22 |
| expr_45 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe20780, 4), (ram, 0xe2077c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7ec55c | 23 |
| expr_47 | ExprNode | (ram, 0xe2077c, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7ec55c | 24 |
| expr_49 | ExprNode | (ram, 0xe20780, 4) (const, 0x3f800000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ec568 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (ram, 0xe20700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ec56c | 26 |
| expr_53 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ec570 | 27 |
| expr_55 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ec570 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ec574 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (ram, 0xe20708, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ec578 | 30 |
| expr_61 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7ec578 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ec57c | 32 |
| expr_65 | ExprNode | (unique, 0x55e00, 4) (register, 0x4058, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ec57c | 33 |
| expr_67 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ec580 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ec584 | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7ec588 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7ec58c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ec5a8 | 38 |
| expr_77 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe2072c, 4), (ram, 0xe20728, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ec5a8 | 39 |
| expr_79 | ExprNode | (ram, 0xe20728, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ec5a8 | 40 |
| expr_81 | ExprNode | (ram, 0xe2072c, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ec5d4 | 41 |
| expr_83 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009b, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ec5d4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ec5d8 | 43 |
| expr_87 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000009f, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ec5d8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ec5dc | 45 |
| expr_91 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000a3, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ec5dc | 46 |
| expr_93 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | call | 0x7ec608 | 47 |
| expr_95 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7ec608 | 48 |
| expr_97 | ExprNode | (ram, 0xe20714, 4) (register, 0x5080, 4), (const, 0xbf, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ec608 | 49 |
| expr_99 | ExprNode | (ram, 0xe20718, 4) (register, 0x50a0, 4), (const, 0xbf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ec608 | 50 |
| expr_101 | ExprNode | (ram, 0xe2071c, 4) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ec608 | 51 |
| expr_103 | ExprNode | (ram, 0xe20720, 4) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7ec608 | 52 |
| expr_105 | ExprNode | (ram, 0xe20724, 1) (unique, 0x74700, 1), (const, 0xbf, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ec608 | 53 |
| expr_107 | ExprNode | (ram, 0xe20725, 1) (unique, 0x74700, 1), (const, 0xbf, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ec608 | 54 |
| expr_109 | ExprNode | (ram, 0xe20726, 1) (unique, 0x74700, 1), (const, 0xbf, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ec608 | 55 |
| expr_111 | ExprNode | (ram, 0xe20727, 1) (unique, 0x100000a7, 1), (const, 0xbf, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ec608 | 56 |
| expr_113 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0xbf, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ec608 | 57 |
| expr_115 | ExprNode | (ram, 0xe20730, 4) (register, 0x5000, 4), (const, 0xbf, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7ec608 | 58 |
| expr_117 | ExprNode | (ram, 0xe20734, 4) (unique, 0x100000a8, 4), (const, 0xbf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7ec608 | 59 |
| expr_119 | ExprNode | (ram, 0xe20738, 4) (unique, 0x100000ac, 4), (const, 0xbf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7ec608 | 60 |
| expr_121 | ExprNode | (ram, 0xe2073c, 4) (unique, 0x100000b0, 4), (const, 0xbf, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ec608 | 61 |
| expr_123 | ExprNode | (ram, 0xe20740, 1) (unique, 0x100000b4, 1), (const, 0xbf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ec608 | 62 |
| expr_125 | ExprNode | (ram, 0xe20741, 1) (unique, 0x100000b5, 1), (const, 0xbf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7ec608 | 63 |
| expr_127 | ExprNode | (ram, 0xe20742, 1) (unique, 0x100000b6, 1), (const, 0xbf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7ec608 | 64 |
| expr_129 | ExprNode | (ram, 0xe20743, 1) (unique, 0x100000b7, 1), (const, 0xbf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ec608 | 65 |
| expr_131 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0xbf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ec608 | 66 |
| expr_133 | ExprNode | (ram, 0xe2074c, 4) (unique, 0x100000b8, 4), (const, 0xbf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ec608 | 67 |
| expr_135 | ExprNode | (ram, 0xe20750, 4) (register, 0x5020, 4), (const, 0xbf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7ec608 | 68 |
| expr_137 | ExprNode | (ram, 0xe20754, 4) (unique, 0x100000bc, 4), (const, 0xbf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7ec608 | 69 |
| expr_139 | ExprNode | (ram, 0xe20758, 4) (unique, 0x100000c0, 4), (const, 0xbf, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ec608 | 70 |
| expr_141 | ExprNode | (ram, 0xe2075c, 1) (unique, 0x100000c4, 1), (const, 0xbf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ec608 | 71 |
| expr_143 | ExprNode | (ram, 0xe2075d, 1) (unique, 0x100000c5, 1), (const, 0xbf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7ec608 | 72 |
| expr_145 | ExprNode | (ram, 0xe2075e, 1) (unique, 0x100000c6, 1), (const, 0xbf, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7ec608 | 73 |
| expr_147 | ExprNode | (ram, 0xe2075f, 1) (unique, 0x100000c7, 1), (const, 0xbf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ec608 | 74 |
| expr_149 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0xbf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ec608 | 75 |
| expr_151 | ExprNode | (ram, 0xe20768, 4) (unique, 0x100000c8, 4), (const, 0xbf, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ec608 | 76 |
| expr_153 | ExprNode | (ram, 0xe2076c, 4) (unique, 0x100000cc, 4), (const, 0xbf, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ec608 | 77 |
| expr_155 | ExprNode | (ram, 0xe20770, 4) (unique, 0x100000d0, 4), (const, 0xbf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7ec608 | 78 |
| expr_157 | ExprNode | (ram, 0xe20774, 4) (unique, 0x100000d4, 4), (const, 0xbf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ec608 | 79 |
| expr_159 | ExprNode | (ram, 0xe20778, 1) (unique, 0x100000d8, 1), (const, 0xbf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ec608 | 80 |
| expr_161 | ExprNode | (ram, 0xe20779, 1) (unique, 0x100000d9, 1), (const, 0xbf, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ec608 | 81 |
| expr_163 | ExprNode | (ram, 0xe2077a, 1) (unique, 0x100000da, 1), (const, 0xbf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ec608 | 82 |
| expr_165 | ExprNode | (ram, 0xe2077b, 1) (unique, 0x100000db, 1), (const, 0xbf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ec608 | 83 |
| expr_167 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0xbf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ec608 | 84 |
| expr_169 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xbf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7ec608 | 85 |
| expr_171 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xbf, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ec608 | 86 |
| expr_173 | ExprNode | (unique, 0x100000a7, 1) (register, 0x4010, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ec608 | 87 |
| expr_175 | ExprNode | (unique, 0x100000a8, 4) (register, 0x50a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ec608 | 88 |
| expr_177 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ec608 | 89 |
| expr_179 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ec608 | 90 |
| expr_181 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x74700, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ec608 | 91 |
| expr_183 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x74700, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ec608 | 92 |
| expr_185 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x74700, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ec608 | 93 |
| expr_187 | ExprNode | (unique, 0x100000b7, 1) (register, 0x4010, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7ec608 | 94 |
| expr_189 | ExprNode | (unique, 0x100000b8, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ec608 | 95 |
| expr_191 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ec608 | 96 |
| expr_193 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ec608 | 97 |
| expr_195 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x74700, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ec608 | 98 |
| expr_197 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x74700, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ec608 | 99 |
| expr_199 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x74700, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ec608 | 100 |
| expr_201 | ExprNode | (unique, 0x100000c7, 1) (register, 0x4010, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ec608 | 101 |
| expr_203 | ExprNode | (unique, 0x100000c8, 4) (register, 0x5080, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ec608 | 102 |
| expr_205 | ExprNode | (unique, 0x100000cc, 4) (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ec608 | 103 |
| expr_207 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ec608 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ec608 | 105 |
| expr_211 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x74700, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ec608 | 106 |
| expr_213 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x74700, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ec608 | 107 |
| expr_215 | ExprNode | (unique, 0x100000da, 1) (unique, 0x74700, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ec608 | 108 |
| expr_217 | ExprNode | (unique, 0x100000db, 1) (register, 0x4010, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ec630 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffda, 2), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x7ec630 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffd8, 2) (const, 0x2, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ec630 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffda, 2) (const, 0x3, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ec634 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd6, 2), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x7ec634 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd2, 6) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x7ec634 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd2, 6), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x7ec634 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd0, 2) (const, 0x0, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ec634 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffd2, 2) (const, 0x1, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ec634 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffd4, 2) (const, 0x2, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ec634 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffd6, 2) (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | call | 0x7ec638 | 119 |
| expr_239 | ExprNode | None (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000023, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x7ec638 | 120 |
| expr_241 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0xdb, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ec638 | 121 |
| expr_243 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0xdb, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ec638 | 122 |
| expr_245 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0xdb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ec638 | 123 |
| expr_247 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0xdb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ec638 | 124 |
| expr_249 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0xdb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ec638 | 125 |
| expr_251 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0xdb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ec638 | 126 |
| expr_253 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0xdb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ec638 | 127 |
| expr_255 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0xdb, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ec638 | 128 |
| expr_257 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0xdb, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7ec638 | 129 |
| expr_259 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0xdb, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ec638 | 130 |
| expr_261 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0xdb, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7ec638 | 131 |
| expr_263 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0xdb, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7ec638 | 132 |
| expr_265 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0xdb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ec638 | 133 |
| expr_267 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0xdb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ec638 | 134 |
| expr_269 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0xdb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ec638 | 135 |
| expr_271 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0xdb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ec638 | 136 |
| expr_273 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0xdb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ec638 | 137 |
| expr_275 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0xdb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ec638 | 138 |
| expr_277 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0xdb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ec638 | 139 |
| expr_279 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0xdb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ec638 | 140 |
| expr_281 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0xdb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ec638 | 141 |
| expr_283 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0xdb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ec638 | 142 |
| expr_285 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0xdb, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ec638 | 143 |
| expr_287 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0xdb, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ec638 | 144 |
| expr_289 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0xdb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ec638 | 145 |
| expr_291 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0xdb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ec638 | 146 |
| expr_293 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0xdb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7ec638 | 147 |
| expr_295 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0xdb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ec638 | 148 |
| expr_297 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0xdb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ec638 | 149 |
| expr_299 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0xdb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ec638 | 150 |
| expr_301 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0xdb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ec638 | 151 |
| expr_303 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0xdb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ec638 | 152 |
| expr_305 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0xdb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ec638 | 153 |
| expr_307 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0xdb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ec638 | 154 |
| expr_309 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0xdb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ec638 | 155 |
| expr_311 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0xdb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ec638 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ec638 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ec638 | 158 |
| expr_317 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xdb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ec638 | 159 |
| expr_319 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xdb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ec638 | 160 |
| expr_321 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xe20714, 8) | — | — |
| stmt_322 | StmtNode | call | 0x7ec644 | 161 |
| expr_323 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ec644 | 162 |
| expr_325 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4), (const, 0xe1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ec644 | 163 |
| expr_327 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4), (const, 0xe1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ec644 | 164 |
| expr_329 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4), (const, 0xe1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ec644 | 165 |
| expr_331 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4), (const, 0xe1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ec644 | 166 |
| expr_333 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1), (const, 0xe1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ec644 | 167 |
| expr_335 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1), (const, 0xe1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ec644 | 168 |
| expr_337 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1), (const, 0xe1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ec644 | 169 |
| expr_339 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1), (const, 0xe1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ec644 | 170 |
| expr_341 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8), (const, 0xe1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7ec644 | 171 |
| expr_343 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4), (const, 0xe1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7ec644 | 172 |
| expr_345 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4), (const, 0xe1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7ec644 | 173 |
| expr_347 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4), (const, 0xe1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7ec644 | 174 |
| expr_349 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4), (const, 0xe1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7ec644 | 175 |
| expr_351 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1), (const, 0xe1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7ec644 | 176 |
| expr_353 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1), (const, 0xe1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7ec644 | 177 |
| expr_355 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1), (const, 0xe1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ec644 | 178 |
| expr_357 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1), (const, 0xe1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ec644 | 179 |
| expr_359 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8), (const, 0xe1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ec644 | 180 |
| expr_361 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4), (const, 0xe1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ec644 | 181 |
| expr_363 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4), (const, 0xe1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ec644 | 182 |
| expr_365 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4), (const, 0xe1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7ec644 | 183 |
| expr_367 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4), (const, 0xe1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ec644 | 184 |
| expr_369 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1), (const, 0xe1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7ec644 | 185 |
| expr_371 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1), (const, 0xe1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7ec644 | 186 |
| expr_373 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1), (const, 0xe1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ec644 | 187 |
| expr_375 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1), (const, 0xe1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ec644 | 188 |
| expr_377 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8), (const, 0xe1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ec644 | 189 |
| expr_379 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4), (const, 0xe1, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7ec644 | 190 |
| expr_381 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4), (const, 0xe1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7ec644 | 191 |
| expr_383 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4), (const, 0xe1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ec644 | 192 |
| expr_385 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4), (const, 0xe1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7ec644 | 193 |
| expr_387 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1), (const, 0xe1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ec644 | 194 |
| expr_389 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1), (const, 0xe1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ec644 | 195 |
| expr_391 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1), (const, 0xe1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ec644 | 196 |
| expr_393 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1), (const, 0xe1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7ec644 | 197 |
| expr_395 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8), (const, 0xe1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7ec644 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ec644 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ec644 | 200 |
| expr_401 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4), (const, 0xe1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ec644 | 201 |
| expr_403 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4), (const, 0xe1, 4) | — | — |
| stmt_404 | StmtNode | return | 0x7ec654 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ec654 | 203 |
| expr_407 | ExprNode | (ram, 0xe20714, 4) (ram, 0xe20714, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ec654 | 204 |
| expr_409 | ExprNode | (ram, 0xe20718, 4) (ram, 0xe20718, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ec654 | 205 |
| expr_411 | ExprNode | (ram, 0xe2071c, 4) (ram, 0xe2071c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ec654 | 206 |
| expr_413 | ExprNode | (ram, 0xe20720, 4) (ram, 0xe20720, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ec654 | 207 |
| expr_415 | ExprNode | (ram, 0xe20724, 1) (ram, 0xe20724, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7ec654 | 208 |
| expr_417 | ExprNode | (ram, 0xe20725, 1) (ram, 0xe20725, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ec654 | 209 |
| expr_419 | ExprNode | (ram, 0xe20726, 1) (ram, 0xe20726, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ec654 | 210 |
| expr_421 | ExprNode | (ram, 0xe20727, 1) (ram, 0xe20727, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ec654 | 211 |
| expr_423 | ExprNode | (ram, 0xe20728, 8) (ram, 0xe20728, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ec654 | 212 |
| expr_425 | ExprNode | (ram, 0xe20730, 4) (ram, 0xe20730, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7ec654 | 213 |
| expr_427 | ExprNode | (ram, 0xe20734, 4) (ram, 0xe20734, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ec654 | 214 |
| expr_429 | ExprNode | (ram, 0xe20738, 4) (ram, 0xe20738, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7ec654 | 215 |
| expr_431 | ExprNode | (ram, 0xe2073c, 4) (ram, 0xe2073c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ec654 | 216 |
| expr_433 | ExprNode | (ram, 0xe20740, 1) (ram, 0xe20740, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ec654 | 217 |
| expr_435 | ExprNode | (ram, 0xe20741, 1) (ram, 0xe20741, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ec654 | 218 |
| expr_437 | ExprNode | (ram, 0xe20742, 1) (ram, 0xe20742, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x7ec654 | 219 |
| expr_439 | ExprNode | (ram, 0xe20743, 1) (ram, 0xe20743, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7ec654 | 220 |
| expr_441 | ExprNode | (ram, 0xe20744, 8) (ram, 0xe20744, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ec654 | 221 |
| expr_443 | ExprNode | (ram, 0xe2074c, 4) (ram, 0xe2074c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ec654 | 222 |
| expr_445 | ExprNode | (ram, 0xe20750, 4) (ram, 0xe20750, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ec654 | 223 |
| expr_447 | ExprNode | (ram, 0xe20754, 4) (ram, 0xe20754, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ec654 | 224 |
| expr_449 | ExprNode | (ram, 0xe20758, 4) (ram, 0xe20758, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ec654 | 225 |
| expr_451 | ExprNode | (ram, 0xe2075c, 1) (ram, 0xe2075c, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7ec654 | 226 |
| expr_453 | ExprNode | (ram, 0xe2075d, 1) (ram, 0xe2075d, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ec654 | 227 |
| expr_455 | ExprNode | (ram, 0xe2075e, 1) (ram, 0xe2075e, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7ec654 | 228 |
| expr_457 | ExprNode | (ram, 0xe2075f, 1) (ram, 0xe2075f, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x7ec654 | 229 |
| expr_459 | ExprNode | (ram, 0xe20760, 8) (ram, 0xe20760, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ec654 | 230 |
| expr_461 | ExprNode | (ram, 0xe20768, 4) (ram, 0xe20768, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ec654 | 231 |
| expr_463 | ExprNode | (ram, 0xe2076c, 4) (ram, 0xe2076c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7ec654 | 232 |
| expr_465 | ExprNode | (ram, 0xe20770, 4) (ram, 0xe20770, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ec654 | 233 |
| expr_467 | ExprNode | (ram, 0xe20774, 4) (ram, 0xe20774, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7ec654 | 234 |
| expr_469 | ExprNode | (ram, 0xe20778, 1) (ram, 0xe20778, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x7ec654 | 235 |
| expr_471 | ExprNode | (ram, 0xe20779, 1) (ram, 0xe20779, 1) | — | — |
| stmt_472 | StmtNode | assignment | 0x7ec654 | 236 |
| expr_473 | ExprNode | (ram, 0xe2077a, 1) (ram, 0xe2077a, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x7ec654 | 237 |
| expr_475 | ExprNode | (ram, 0xe2077b, 1) (ram, 0xe2077b, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7ec654 | 238 |
| expr_477 | ExprNode | (ram, 0xe2077c, 8) (ram, 0xe2077c, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7ec654 | 239 |
| expr_479 | ExprNode | (ram, 0xe20700, 4) (ram, 0xe20700, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7ec654 | 240 |
| expr_481 | ExprNode | (ram, 0xe20708, 4) (ram, 0xe20708, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ec51c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x7ec53c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 2 | 0x7ec53c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ec53c | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7ec53c | (unique, 0x10000083, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7ec53c | (unique, 0x100000dc, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 4)) | (unique, 0x100000dc, 8) | (unique, 0x1000005b, 8), (const, 0x0, 4) | inferred |
| 6 | 0x7ec540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7ec540 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7ec540 | (unique, 0x10000063, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7ec540 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e4, 8), (const, 0x1, 8) | inferred |
| 10 | 0x7ec540 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 4)) | (unique, 0x100000e4, 8) | (unique, 0x10000063, 8), (const, 0x0, 4) | inferred |
| 11 | 0x7ec544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x7ec544 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ec544 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7ec544 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8), (const, 0x2, 8) | inferred |
| 15 | 0x7ec544 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 4)) | (unique, 0x100000ec, 8) | (unique, 0x10000073, 8), (const, 0x0, 4) | inferred |
| 16 | 0x7ec54c | (ram, 0xe20744, 8) = piece((ram, 0xe20748, 4), (ram, 0xe20744, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20748, 4), (ram, 0xe20744, 4) | inferred |
| 17 | 0x7ec54c | (ram, 0xe20744, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20744, 4) | (const, 0x3f800000, 4) | inferred |
| 18 | 0x7ec54c | (ram, 0xe20748, 4) = copy((const, 0x0, 4)) | (ram, 0xe20748, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x7ec554 | (ram, 0xe20760, 8) = piece((ram, 0xe20764, 4), (ram, 0xe20760, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20764, 4), (ram, 0xe20760, 4) | inferred |
| 20 | 0x7ec554 | (ram, 0xe20760, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20760, 4) | (const, 0x3f800000, 4) | inferred |
| 21 | 0x7ec554 | (ram, 0xe20764, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20764, 4) | (const, 0x3f800000, 4) | inferred |
| 22 | 0x7ec55c | (ram, 0xe2077c, 8) = piece((ram, 0xe20780, 4), (ram, 0xe2077c, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe20780, 4), (ram, 0xe2077c, 4) | inferred |
| 23 | 0x7ec55c | (ram, 0xe2077c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2077c, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x7ec55c | (ram, 0xe20780, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xe20780, 4) | (const, 0x3f800000, 4) | inferred |
| 25 | 0x7ec568 | (unique, 0x48f00, 4) = copy((ram, 0xe20700, 4)) | (unique, 0x48f00, 4) | (ram, 0xe20700, 4) | inferred |
| 26 | 0x7ec56c | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 27 | 0x7ec570 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (unique, 0x7cb00, 4) | inferred |
| 28 | 0x7ec570 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x7ec574 | (unique, 0x48f00, 4) = copy((ram, 0xe20708, 4)) | (unique, 0x48f00, 4) | (ram, 0xe20708, 4) | inferred |
| 30 | 0x7ec578 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (unique, 0x7cb00, 4) | inferred |
| 31 | 0x7ec578 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 32 | 0x7ec57c | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (unique, 0x7cb00, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (unique, 0x7cb00, 4) | inferred |
| 33 | 0x7ec57c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 34 | 0x7ec580 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x7ec584 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x7ec588 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x7ec58c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x7ec5a8 | (ram, 0xe20728, 8) = piece((ram, 0xe2072c, 4), (ram, 0xe20728, 4)) | (ram, 0xe20728, 8) | (ram, 0xe2072c, 4), (ram, 0xe20728, 4) | inferred |
| 39 | 0x7ec5a8 | (ram, 0xe20728, 4) = copy((const, 0x0, 4)) | (ram, 0xe20728, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x7ec5a8 | (ram, 0xe2072c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2072c, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7ec5d4 | (unique, 0x74700, 1) = subpiece((unique, 0x1000009b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000009b, 4), (const, 0x0, 4) | inferred |
| 42 | 0x7ec5d4 | (unique, 0x1000009b, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x1000009b, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 43 | 0x7ec5d8 | (unique, 0x74700, 1) = subpiece((unique, 0x1000009f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000009f, 4), (const, 0x0, 4) | inferred |
| 44 | 0x7ec5d8 | (unique, 0x1000009f, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x1000009f, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 45 | 0x7ec5dc | (unique, 0x74700, 1) = subpiece((unique, 0x100000a3, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100000a3, 4), (const, 0x0, 4) | inferred |
| 46 | 0x7ec5dc | (unique, 0x100000a3, 4) = int_right((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x100000a3, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 47 | 0x7ec608 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 48 | 0x7ec608 | (ram, 0xe20714, 4) = indirect((register, 0x5080, 4), (const, 0xbf, 4)) | (ram, 0xe20714, 4) | (register, 0x5080, 4), (const, 0xbf, 4) | inferred |
| 49 | 0x7ec608 | (ram, 0xe20718, 4) = indirect((register, 0x50a0, 4), (const, 0xbf, 4)) | (ram, 0xe20718, 4) | (register, 0x50a0, 4), (const, 0xbf, 4) | inferred |
| 50 | 0x7ec608 | (ram, 0xe2071c, 4) = indirect((unique, 0x48f00, 4), (const, 0xbf, 4)) | (ram, 0xe2071c, 4) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 51 | 0x7ec608 | (ram, 0xe20720, 4) = indirect((unique, 0x48f00, 4), (const, 0xbf, 4)) | (ram, 0xe20720, 4) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 52 | 0x7ec608 | (ram, 0xe20724, 1) = indirect((unique, 0x74700, 1), (const, 0xbf, 4)) | (ram, 0xe20724, 1) | (unique, 0x74700, 1), (const, 0xbf, 4) | inferred |
| 53 | 0x7ec608 | (ram, 0xe20725, 1) = indirect((unique, 0x74700, 1), (const, 0xbf, 4)) | (ram, 0xe20725, 1) | (unique, 0x74700, 1), (const, 0xbf, 4) | inferred |
| 54 | 0x7ec608 | (ram, 0xe20726, 1) = indirect((unique, 0x74700, 1), (const, 0xbf, 4)) | (ram, 0xe20726, 1) | (unique, 0x74700, 1), (const, 0xbf, 4) | inferred |
| 55 | 0x7ec608 | (ram, 0xe20727, 1) = indirect((unique, 0x100000a7, 1), (const, 0xbf, 4)) | (ram, 0xe20727, 1) | (unique, 0x100000a7, 1), (const, 0xbf, 4) | inferred |
| 56 | 0x7ec608 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0xbf, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0xbf, 4) | inferred |
| 57 | 0x7ec608 | (ram, 0xe20730, 4) = indirect((register, 0x5000, 4), (const, 0xbf, 4)) | (ram, 0xe20730, 4) | (register, 0x5000, 4), (const, 0xbf, 4) | inferred |
| 58 | 0x7ec608 | (ram, 0xe20734, 4) = indirect((unique, 0x100000a8, 4), (const, 0xbf, 4)) | (ram, 0xe20734, 4) | (unique, 0x100000a8, 4), (const, 0xbf, 4) | inferred |
| 59 | 0x7ec608 | (ram, 0xe20738, 4) = indirect((unique, 0x100000ac, 4), (const, 0xbf, 4)) | (ram, 0xe20738, 4) | (unique, 0x100000ac, 4), (const, 0xbf, 4) | inferred |
| 60 | 0x7ec608 | (ram, 0xe2073c, 4) = indirect((unique, 0x100000b0, 4), (const, 0xbf, 4)) | (ram, 0xe2073c, 4) | (unique, 0x100000b0, 4), (const, 0xbf, 4) | inferred |
| 61 | 0x7ec608 | (ram, 0xe20740, 1) = indirect((unique, 0x100000b4, 1), (const, 0xbf, 4)) | (ram, 0xe20740, 1) | (unique, 0x100000b4, 1), (const, 0xbf, 4) | inferred |
| 62 | 0x7ec608 | (ram, 0xe20741, 1) = indirect((unique, 0x100000b5, 1), (const, 0xbf, 4)) | (ram, 0xe20741, 1) | (unique, 0x100000b5, 1), (const, 0xbf, 4) | inferred |
| 63 | 0x7ec608 | (ram, 0xe20742, 1) = indirect((unique, 0x100000b6, 1), (const, 0xbf, 4)) | (ram, 0xe20742, 1) | (unique, 0x100000b6, 1), (const, 0xbf, 4) | inferred |
| 64 | 0x7ec608 | (ram, 0xe20743, 1) = indirect((unique, 0x100000b7, 1), (const, 0xbf, 4)) | (ram, 0xe20743, 1) | (unique, 0x100000b7, 1), (const, 0xbf, 4) | inferred |
| 65 | 0x7ec608 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0xbf, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0xbf, 4) | inferred |
| 66 | 0x7ec608 | (ram, 0xe2074c, 4) = indirect((unique, 0x100000b8, 4), (const, 0xbf, 4)) | (ram, 0xe2074c, 4) | (unique, 0x100000b8, 4), (const, 0xbf, 4) | inferred |
| 67 | 0x7ec608 | (ram, 0xe20750, 4) = indirect((register, 0x5020, 4), (const, 0xbf, 4)) | (ram, 0xe20750, 4) | (register, 0x5020, 4), (const, 0xbf, 4) | inferred |
| 68 | 0x7ec608 | (ram, 0xe20754, 4) = indirect((unique, 0x100000bc, 4), (const, 0xbf, 4)) | (ram, 0xe20754, 4) | (unique, 0x100000bc, 4), (const, 0xbf, 4) | inferred |
| 69 | 0x7ec608 | (ram, 0xe20758, 4) = indirect((unique, 0x100000c0, 4), (const, 0xbf, 4)) | (ram, 0xe20758, 4) | (unique, 0x100000c0, 4), (const, 0xbf, 4) | inferred |
| 70 | 0x7ec608 | (ram, 0xe2075c, 1) = indirect((unique, 0x100000c4, 1), (const, 0xbf, 4)) | (ram, 0xe2075c, 1) | (unique, 0x100000c4, 1), (const, 0xbf, 4) | inferred |
| 71 | 0x7ec608 | (ram, 0xe2075d, 1) = indirect((unique, 0x100000c5, 1), (const, 0xbf, 4)) | (ram, 0xe2075d, 1) | (unique, 0x100000c5, 1), (const, 0xbf, 4) | inferred |
| 72 | 0x7ec608 | (ram, 0xe2075e, 1) = indirect((unique, 0x100000c6, 1), (const, 0xbf, 4)) | (ram, 0xe2075e, 1) | (unique, 0x100000c6, 1), (const, 0xbf, 4) | inferred |
| 73 | 0x7ec608 | (ram, 0xe2075f, 1) = indirect((unique, 0x100000c7, 1), (const, 0xbf, 4)) | (ram, 0xe2075f, 1) | (unique, 0x100000c7, 1), (const, 0xbf, 4) | inferred |
| 74 | 0x7ec608 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0xbf, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0xbf, 4) | inferred |
| 75 | 0x7ec608 | (ram, 0xe20768, 4) = indirect((unique, 0x100000c8, 4), (const, 0xbf, 4)) | (ram, 0xe20768, 4) | (unique, 0x100000c8, 4), (const, 0xbf, 4) | inferred |
| 76 | 0x7ec608 | (ram, 0xe2076c, 4) = indirect((unique, 0x100000cc, 4), (const, 0xbf, 4)) | (ram, 0xe2076c, 4) | (unique, 0x100000cc, 4), (const, 0xbf, 4) | inferred |
| 77 | 0x7ec608 | (ram, 0xe20770, 4) = indirect((unique, 0x100000d0, 4), (const, 0xbf, 4)) | (ram, 0xe20770, 4) | (unique, 0x100000d0, 4), (const, 0xbf, 4) | inferred |
| 78 | 0x7ec608 | (ram, 0xe20774, 4) = indirect((unique, 0x100000d4, 4), (const, 0xbf, 4)) | (ram, 0xe20774, 4) | (unique, 0x100000d4, 4), (const, 0xbf, 4) | inferred |
| 79 | 0x7ec608 | (ram, 0xe20778, 1) = indirect((unique, 0x100000d8, 1), (const, 0xbf, 4)) | (ram, 0xe20778, 1) | (unique, 0x100000d8, 1), (const, 0xbf, 4) | inferred |
| 80 | 0x7ec608 | (ram, 0xe20779, 1) = indirect((unique, 0x100000d9, 1), (const, 0xbf, 4)) | (ram, 0xe20779, 1) | (unique, 0x100000d9, 1), (const, 0xbf, 4) | inferred |
| 81 | 0x7ec608 | (ram, 0xe2077a, 1) = indirect((unique, 0x100000da, 1), (const, 0xbf, 4)) | (ram, 0xe2077a, 1) | (unique, 0x100000da, 1), (const, 0xbf, 4) | inferred |
| 82 | 0x7ec608 | (ram, 0xe2077b, 1) = indirect((unique, 0x100000db, 1), (const, 0xbf, 4)) | (ram, 0xe2077b, 1) | (unique, 0x100000db, 1), (const, 0xbf, 4) | inferred |
| 83 | 0x7ec608 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0xbf, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0xbf, 4) | inferred |
| 84 | 0x7ec608 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xbf, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xbf, 4) | inferred |
| 85 | 0x7ec608 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xbf, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xbf, 4) | inferred |
| 86 | 0x7ec608 | (unique, 0x100000a7, 1) = copy((register, 0x4010, 1)) | (unique, 0x100000a7, 1) | (register, 0x4010, 1) | inferred |
| 87 | 0x7ec608 | (unique, 0x100000a8, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100000a8, 4) | (register, 0x50a0, 4) | inferred |
| 88 | 0x7ec608 | (unique, 0x100000ac, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000ac, 4) | (unique, 0x48f00, 4) | inferred |
| 89 | 0x7ec608 | (unique, 0x100000b0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000b0, 4) | (unique, 0x48f00, 4) | inferred |
| 90 | 0x7ec608 | (unique, 0x100000b4, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000b4, 1) | (unique, 0x74700, 1) | inferred |
| 91 | 0x7ec608 | (unique, 0x100000b5, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000b5, 1) | (unique, 0x74700, 1) | inferred |
| 92 | 0x7ec608 | (unique, 0x100000b6, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000b6, 1) | (unique, 0x74700, 1) | inferred |
| 93 | 0x7ec608 | (unique, 0x100000b7, 1) = copy((register, 0x4010, 1)) | (unique, 0x100000b7, 1) | (register, 0x4010, 1) | inferred |
| 94 | 0x7ec608 | (unique, 0x100000b8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000b8, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x7ec608 | (unique, 0x100000bc, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000bc, 4) | (unique, 0x48f00, 4) | inferred |
| 96 | 0x7ec608 | (unique, 0x100000c0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000c0, 4) | (unique, 0x48f00, 4) | inferred |
| 97 | 0x7ec608 | (unique, 0x100000c4, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000c4, 1) | (unique, 0x74700, 1) | inferred |
| 98 | 0x7ec608 | (unique, 0x100000c5, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000c5, 1) | (unique, 0x74700, 1) | inferred |
| 99 | 0x7ec608 | (unique, 0x100000c6, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000c6, 1) | (unique, 0x74700, 1) | inferred |
| 100 | 0x7ec608 | (unique, 0x100000c7, 1) = copy((register, 0x4010, 1)) | (unique, 0x100000c7, 1) | (register, 0x4010, 1) | inferred |
| 101 | 0x7ec608 | (unique, 0x100000c8, 4) = copy((register, 0x5080, 4)) | (unique, 0x100000c8, 4) | (register, 0x5080, 4) | inferred |
| 102 | 0x7ec608 | (unique, 0x100000cc, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000cc, 4) | (register, 0x5020, 4) | inferred |
| 103 | 0x7ec608 | (unique, 0x100000d0, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000d0, 4) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x7ec608 | (unique, 0x100000d4, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000d4, 4) | (unique, 0x48f00, 4) | inferred |
| 105 | 0x7ec608 | (unique, 0x100000d8, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000d8, 1) | (unique, 0x74700, 1) | inferred |
| 106 | 0x7ec608 | (unique, 0x100000d9, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000d9, 1) | (unique, 0x74700, 1) | inferred |
| 107 | 0x7ec608 | (unique, 0x100000da, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000da, 1) | (unique, 0x74700, 1) | inferred |
| 108 | 0x7ec608 | (unique, 0x100000db, 1) = copy((register, 0x4010, 1)) | (unique, 0x100000db, 1) | (register, 0x4010, 1) | inferred |
| 109 | 0x7ec630 | (stack, 0xffffffffffffffd8, 4) = piece((stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd8, 2)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd8, 2) | inferred |
| 110 | 0x7ec630 | (stack, 0xffffffffffffffd8, 2) = copy((const, 0x2, 2)) | (stack, 0xffffffffffffffd8, 2) | (const, 0x2, 2) | inferred |
| 111 | 0x7ec630 | (stack, 0xffffffffffffffda, 2) = copy((const, 0x3, 2)) | (stack, 0xffffffffffffffda, 2) | (const, 0x3, 2) | inferred |
| 112 | 0x7ec634 | (stack, 0xffffffffffffffd4, 4) = piece((stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd4, 2)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd6, 2), (stack, 0xffffffffffffffd4, 2) | inferred |
| 113 | 0x7ec634 | (stack, 0xffffffffffffffd2, 6) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd2, 2)) | (stack, 0xffffffffffffffd2, 6) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd2, 2) | inferred |
| 114 | 0x7ec634 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd2, 6), (stack, 0xffffffffffffffd0, 2)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd2, 6), (stack, 0xffffffffffffffd0, 2) | inferred |
| 115 | 0x7ec634 | (stack, 0xffffffffffffffd0, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffd0, 2) | (const, 0x0, 2) | inferred |
| 116 | 0x7ec634 | (stack, 0xffffffffffffffd2, 2) = copy((const, 0x1, 2)) | (stack, 0xffffffffffffffd2, 2) | (const, 0x1, 2) | inferred |
| 117 | 0x7ec634 | (stack, 0xffffffffffffffd4, 2) = copy((const, 0x2, 2)) | (stack, 0xffffffffffffffd4, 2) | (const, 0x2, 2) | inferred |
| 118 | 0x7ec634 | (stack, 0xffffffffffffffd6, 2) = copy((const, 0x0, 2)) | (stack, 0xffffffffffffffd6, 2) | (const, 0x0, 2) | inferred |
| 119 | 0x7ec638 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x10000023, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x6, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000023, 8), (cons... | inferred |
| 120 | 0x7ec638 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0xdb, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0xdb, 4) | inferred |
| 121 | 0x7ec638 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0xdb, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0xdb, 4) | inferred |
| 122 | 0x7ec638 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0xdb, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0xdb, 4) | inferred |
| 123 | 0x7ec638 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0xdb, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0xdb, 4) | inferred |
| 124 | 0x7ec638 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0xdb, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0xdb, 4) | inferred |
| 125 | 0x7ec638 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0xdb, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0xdb, 4) | inferred |
| 126 | 0x7ec638 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0xdb, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0xdb, 4) | inferred |
| 127 | 0x7ec638 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0xdb, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0xdb, 4) | inferred |
| 128 | 0x7ec638 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0xdb, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0xdb, 4) | inferred |
| 129 | 0x7ec638 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0xdb, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0xdb, 4) | inferred |
| 130 | 0x7ec638 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0xdb, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0xdb, 4) | inferred |
| 131 | 0x7ec638 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0xdb, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0xdb, 4) | inferred |
| 132 | 0x7ec638 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0xdb, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0xdb, 4) | inferred |
| 133 | 0x7ec638 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0xdb, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0xdb, 4) | inferred |
| 134 | 0x7ec638 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0xdb, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0xdb, 4) | inferred |
| 135 | 0x7ec638 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0xdb, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0xdb, 4) | inferred |
| 136 | 0x7ec638 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0xdb, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0xdb, 4) | inferred |
| 137 | 0x7ec638 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0xdb, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0xdb, 4) | inferred |
| 138 | 0x7ec638 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0xdb, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0xdb, 4) | inferred |
| 139 | 0x7ec638 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0xdb, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0xdb, 4) | inferred |
| 140 | 0x7ec638 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0xdb, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0xdb, 4) | inferred |
| 141 | 0x7ec638 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0xdb, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0xdb, 4) | inferred |
| 142 | 0x7ec638 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0xdb, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0xdb, 4) | inferred |
| 143 | 0x7ec638 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0xdb, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0xdb, 4) | inferred |
| 144 | 0x7ec638 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0xdb, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0xdb, 4) | inferred |
| 145 | 0x7ec638 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0xdb, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0xdb, 4) | inferred |
| 146 | 0x7ec638 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0xdb, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0xdb, 4) | inferred |
| 147 | 0x7ec638 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0xdb, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0xdb, 4) | inferred |
| 148 | 0x7ec638 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0xdb, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0xdb, 4) | inferred |
| 149 | 0x7ec638 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0xdb, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0xdb, 4) | inferred |
| 150 | 0x7ec638 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0xdb, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0xdb, 4) | inferred |
| 151 | 0x7ec638 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0xdb, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0xdb, 4) | inferred |
| 152 | 0x7ec638 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0xdb, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0xdb, 4) | inferred |
| 153 | 0x7ec638 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0xdb, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0xdb, 4) | inferred |
| 154 | 0x7ec638 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0xdb, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0xdb, 4) | inferred |
| 155 | 0x7ec638 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0xdb, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0xdb, 4) | inferred |
| 156 | 0x7ec638 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xdb, 4) | inferred |
| 157 | 0x7ec638 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xdb, 4) | inferred |
| 158 | 0x7ec638 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xdb, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xdb, 4) | inferred |
| 159 | 0x7ec638 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xdb, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xdb, 4) | inferred |
| 160 | 0x7ec638 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xe20714, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xe20714, 8) | inferred |
| 161 | 0x7ec644 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 162 | 0x7ec644 | (ram, 0xe20714, 4) = indirect((ram, 0xe20714, 4), (const, 0xe1, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4), (const, 0xe1, 4) | inferred |
| 163 | 0x7ec644 | (ram, 0xe20718, 4) = indirect((ram, 0xe20718, 4), (const, 0xe1, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4), (const, 0xe1, 4) | inferred |
| 164 | 0x7ec644 | (ram, 0xe2071c, 4) = indirect((ram, 0xe2071c, 4), (const, 0xe1, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4), (const, 0xe1, 4) | inferred |
| 165 | 0x7ec644 | (ram, 0xe20720, 4) = indirect((ram, 0xe20720, 4), (const, 0xe1, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4), (const, 0xe1, 4) | inferred |
| 166 | 0x7ec644 | (ram, 0xe20724, 1) = indirect((ram, 0xe20724, 1), (const, 0xe1, 4)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1), (const, 0xe1, 4) | inferred |
| 167 | 0x7ec644 | (ram, 0xe20725, 1) = indirect((ram, 0xe20725, 1), (const, 0xe1, 4)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1), (const, 0xe1, 4) | inferred |
| 168 | 0x7ec644 | (ram, 0xe20726, 1) = indirect((ram, 0xe20726, 1), (const, 0xe1, 4)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1), (const, 0xe1, 4) | inferred |
| 169 | 0x7ec644 | (ram, 0xe20727, 1) = indirect((ram, 0xe20727, 1), (const, 0xe1, 4)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1), (const, 0xe1, 4) | inferred |
| 170 | 0x7ec644 | (ram, 0xe20728, 8) = indirect((ram, 0xe20728, 8), (const, 0xe1, 4)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8), (const, 0xe1, 4) | inferred |
| 171 | 0x7ec644 | (ram, 0xe20730, 4) = indirect((ram, 0xe20730, 4), (const, 0xe1, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4), (const, 0xe1, 4) | inferred |
| 172 | 0x7ec644 | (ram, 0xe20734, 4) = indirect((ram, 0xe20734, 4), (const, 0xe1, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4), (const, 0xe1, 4) | inferred |
| 173 | 0x7ec644 | (ram, 0xe20738, 4) = indirect((ram, 0xe20738, 4), (const, 0xe1, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4), (const, 0xe1, 4) | inferred |
| 174 | 0x7ec644 | (ram, 0xe2073c, 4) = indirect((ram, 0xe2073c, 4), (const, 0xe1, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4), (const, 0xe1, 4) | inferred |
| 175 | 0x7ec644 | (ram, 0xe20740, 1) = indirect((ram, 0xe20740, 1), (const, 0xe1, 4)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1), (const, 0xe1, 4) | inferred |
| 176 | 0x7ec644 | (ram, 0xe20741, 1) = indirect((ram, 0xe20741, 1), (const, 0xe1, 4)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1), (const, 0xe1, 4) | inferred |
| 177 | 0x7ec644 | (ram, 0xe20742, 1) = indirect((ram, 0xe20742, 1), (const, 0xe1, 4)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1), (const, 0xe1, 4) | inferred |
| 178 | 0x7ec644 | (ram, 0xe20743, 1) = indirect((ram, 0xe20743, 1), (const, 0xe1, 4)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1), (const, 0xe1, 4) | inferred |
| 179 | 0x7ec644 | (ram, 0xe20744, 8) = indirect((ram, 0xe20744, 8), (const, 0xe1, 4)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8), (const, 0xe1, 4) | inferred |
| 180 | 0x7ec644 | (ram, 0xe2074c, 4) = indirect((ram, 0xe2074c, 4), (const, 0xe1, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4), (const, 0xe1, 4) | inferred |
| 181 | 0x7ec644 | (ram, 0xe20750, 4) = indirect((ram, 0xe20750, 4), (const, 0xe1, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4), (const, 0xe1, 4) | inferred |
| 182 | 0x7ec644 | (ram, 0xe20754, 4) = indirect((ram, 0xe20754, 4), (const, 0xe1, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4), (const, 0xe1, 4) | inferred |
| 183 | 0x7ec644 | (ram, 0xe20758, 4) = indirect((ram, 0xe20758, 4), (const, 0xe1, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4), (const, 0xe1, 4) | inferred |
| 184 | 0x7ec644 | (ram, 0xe2075c, 1) = indirect((ram, 0xe2075c, 1), (const, 0xe1, 4)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1), (const, 0xe1, 4) | inferred |
| 185 | 0x7ec644 | (ram, 0xe2075d, 1) = indirect((ram, 0xe2075d, 1), (const, 0xe1, 4)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1), (const, 0xe1, 4) | inferred |
| 186 | 0x7ec644 | (ram, 0xe2075e, 1) = indirect((ram, 0xe2075e, 1), (const, 0xe1, 4)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1), (const, 0xe1, 4) | inferred |
| 187 | 0x7ec644 | (ram, 0xe2075f, 1) = indirect((ram, 0xe2075f, 1), (const, 0xe1, 4)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1), (const, 0xe1, 4) | inferred |
| 188 | 0x7ec644 | (ram, 0xe20760, 8) = indirect((ram, 0xe20760, 8), (const, 0xe1, 4)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8), (const, 0xe1, 4) | inferred |
| 189 | 0x7ec644 | (ram, 0xe20768, 4) = indirect((ram, 0xe20768, 4), (const, 0xe1, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4), (const, 0xe1, 4) | inferred |
| 190 | 0x7ec644 | (ram, 0xe2076c, 4) = indirect((ram, 0xe2076c, 4), (const, 0xe1, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4), (const, 0xe1, 4) | inferred |
| 191 | 0x7ec644 | (ram, 0xe20770, 4) = indirect((ram, 0xe20770, 4), (const, 0xe1, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4), (const, 0xe1, 4) | inferred |
| 192 | 0x7ec644 | (ram, 0xe20774, 4) = indirect((ram, 0xe20774, 4), (const, 0xe1, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4), (const, 0xe1, 4) | inferred |
| 193 | 0x7ec644 | (ram, 0xe20778, 1) = indirect((ram, 0xe20778, 1), (const, 0xe1, 4)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1), (const, 0xe1, 4) | inferred |
| 194 | 0x7ec644 | (ram, 0xe20779, 1) = indirect((ram, 0xe20779, 1), (const, 0xe1, 4)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1), (const, 0xe1, 4) | inferred |
| 195 | 0x7ec644 | (ram, 0xe2077a, 1) = indirect((ram, 0xe2077a, 1), (const, 0xe1, 4)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1), (const, 0xe1, 4) | inferred |
| 196 | 0x7ec644 | (ram, 0xe2077b, 1) = indirect((ram, 0xe2077b, 1), (const, 0xe1, 4)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1), (const, 0xe1, 4) | inferred |
| 197 | 0x7ec644 | (ram, 0xe2077c, 8) = indirect((ram, 0xe2077c, 8), (const, 0xe1, 4)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8), (const, 0xe1, 4) | inferred |
| 198 | 0x7ec644 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xe1, 4) | inferred |
| 199 | 0x7ec644 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xe1, 4) | inferred |
| 200 | 0x7ec644 | (ram, 0xe20700, 4) = indirect((ram, 0xe20700, 4), (const, 0xe1, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4), (const, 0xe1, 4) | inferred |
| 201 | 0x7ec644 | (ram, 0xe20708, 4) = indirect((ram, 0xe20708, 4), (const, 0xe1, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4), (const, 0xe1, 4) | inferred |
| 202 | 0x7ec654 | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x7ec654 | (ram, 0xe20714, 4) = copy((ram, 0xe20714, 4)) | (ram, 0xe20714, 4) | (ram, 0xe20714, 4) | inferred |
| 204 | 0x7ec654 | (ram, 0xe20718, 4) = copy((ram, 0xe20718, 4)) | (ram, 0xe20718, 4) | (ram, 0xe20718, 4) | inferred |
| 205 | 0x7ec654 | (ram, 0xe2071c, 4) = copy((ram, 0xe2071c, 4)) | (ram, 0xe2071c, 4) | (ram, 0xe2071c, 4) | inferred |
| 206 | 0x7ec654 | (ram, 0xe20720, 4) = copy((ram, 0xe20720, 4)) | (ram, 0xe20720, 4) | (ram, 0xe20720, 4) | inferred |
| 207 | 0x7ec654 | (ram, 0xe20724, 1) = copy((ram, 0xe20724, 1)) | (ram, 0xe20724, 1) | (ram, 0xe20724, 1) | inferred |
| 208 | 0x7ec654 | (ram, 0xe20725, 1) = copy((ram, 0xe20725, 1)) | (ram, 0xe20725, 1) | (ram, 0xe20725, 1) | inferred |
| 209 | 0x7ec654 | (ram, 0xe20726, 1) = copy((ram, 0xe20726, 1)) | (ram, 0xe20726, 1) | (ram, 0xe20726, 1) | inferred |
| 210 | 0x7ec654 | (ram, 0xe20727, 1) = copy((ram, 0xe20727, 1)) | (ram, 0xe20727, 1) | (ram, 0xe20727, 1) | inferred |
| 211 | 0x7ec654 | (ram, 0xe20728, 8) = copy((ram, 0xe20728, 8)) | (ram, 0xe20728, 8) | (ram, 0xe20728, 8) | inferred |
| 212 | 0x7ec654 | (ram, 0xe20730, 4) = copy((ram, 0xe20730, 4)) | (ram, 0xe20730, 4) | (ram, 0xe20730, 4) | inferred |
| 213 | 0x7ec654 | (ram, 0xe20734, 4) = copy((ram, 0xe20734, 4)) | (ram, 0xe20734, 4) | (ram, 0xe20734, 4) | inferred |
| 214 | 0x7ec654 | (ram, 0xe20738, 4) = copy((ram, 0xe20738, 4)) | (ram, 0xe20738, 4) | (ram, 0xe20738, 4) | inferred |
| 215 | 0x7ec654 | (ram, 0xe2073c, 4) = copy((ram, 0xe2073c, 4)) | (ram, 0xe2073c, 4) | (ram, 0xe2073c, 4) | inferred |
| 216 | 0x7ec654 | (ram, 0xe20740, 1) = copy((ram, 0xe20740, 1)) | (ram, 0xe20740, 1) | (ram, 0xe20740, 1) | inferred |
| 217 | 0x7ec654 | (ram, 0xe20741, 1) = copy((ram, 0xe20741, 1)) | (ram, 0xe20741, 1) | (ram, 0xe20741, 1) | inferred |
| 218 | 0x7ec654 | (ram, 0xe20742, 1) = copy((ram, 0xe20742, 1)) | (ram, 0xe20742, 1) | (ram, 0xe20742, 1) | inferred |
| 219 | 0x7ec654 | (ram, 0xe20743, 1) = copy((ram, 0xe20743, 1)) | (ram, 0xe20743, 1) | (ram, 0xe20743, 1) | inferred |
| 220 | 0x7ec654 | (ram, 0xe20744, 8) = copy((ram, 0xe20744, 8)) | (ram, 0xe20744, 8) | (ram, 0xe20744, 8) | inferred |
| 221 | 0x7ec654 | (ram, 0xe2074c, 4) = copy((ram, 0xe2074c, 4)) | (ram, 0xe2074c, 4) | (ram, 0xe2074c, 4) | inferred |
| 222 | 0x7ec654 | (ram, 0xe20750, 4) = copy((ram, 0xe20750, 4)) | (ram, 0xe20750, 4) | (ram, 0xe20750, 4) | inferred |
| 223 | 0x7ec654 | (ram, 0xe20754, 4) = copy((ram, 0xe20754, 4)) | (ram, 0xe20754, 4) | (ram, 0xe20754, 4) | inferred |
| 224 | 0x7ec654 | (ram, 0xe20758, 4) = copy((ram, 0xe20758, 4)) | (ram, 0xe20758, 4) | (ram, 0xe20758, 4) | inferred |
| 225 | 0x7ec654 | (ram, 0xe2075c, 1) = copy((ram, 0xe2075c, 1)) | (ram, 0xe2075c, 1) | (ram, 0xe2075c, 1) | inferred |
| 226 | 0x7ec654 | (ram, 0xe2075d, 1) = copy((ram, 0xe2075d, 1)) | (ram, 0xe2075d, 1) | (ram, 0xe2075d, 1) | inferred |
| 227 | 0x7ec654 | (ram, 0xe2075e, 1) = copy((ram, 0xe2075e, 1)) | (ram, 0xe2075e, 1) | (ram, 0xe2075e, 1) | inferred |
| 228 | 0x7ec654 | (ram, 0xe2075f, 1) = copy((ram, 0xe2075f, 1)) | (ram, 0xe2075f, 1) | (ram, 0xe2075f, 1) | inferred |
| 229 | 0x7ec654 | (ram, 0xe20760, 8) = copy((ram, 0xe20760, 8)) | (ram, 0xe20760, 8) | (ram, 0xe20760, 8) | inferred |
| 230 | 0x7ec654 | (ram, 0xe20768, 4) = copy((ram, 0xe20768, 4)) | (ram, 0xe20768, 4) | (ram, 0xe20768, 4) | inferred |
| 231 | 0x7ec654 | (ram, 0xe2076c, 4) = copy((ram, 0xe2076c, 4)) | (ram, 0xe2076c, 4) | (ram, 0xe2076c, 4) | inferred |
| 232 | 0x7ec654 | (ram, 0xe20770, 4) = copy((ram, 0xe20770, 4)) | (ram, 0xe20770, 4) | (ram, 0xe20770, 4) | inferred |
| 233 | 0x7ec654 | (ram, 0xe20774, 4) = copy((ram, 0xe20774, 4)) | (ram, 0xe20774, 4) | (ram, 0xe20774, 4) | inferred |
| 234 | 0x7ec654 | (ram, 0xe20778, 1) = copy((ram, 0xe20778, 1)) | (ram, 0xe20778, 1) | (ram, 0xe20778, 1) | inferred |
| 235 | 0x7ec654 | (ram, 0xe20779, 1) = copy((ram, 0xe20779, 1)) | (ram, 0xe20779, 1) | (ram, 0xe20779, 1) | inferred |
| 236 | 0x7ec654 | (ram, 0xe2077a, 1) = copy((ram, 0xe2077a, 1)) | (ram, 0xe2077a, 1) | (ram, 0xe2077a, 1) | inferred |
| 237 | 0x7ec654 | (ram, 0xe2077b, 1) = copy((ram, 0xe2077b, 1)) | (ram, 0xe2077b, 1) | (ram, 0xe2077b, 1) | inferred |
| 238 | 0x7ec654 | (ram, 0xe2077c, 8) = copy((ram, 0xe2077c, 8)) | (ram, 0xe2077c, 8) | (ram, 0xe2077c, 8) | inferred |
| 239 | 0x7ec654 | (ram, 0xe20700, 4) = copy((ram, 0xe20700, 4)) | (ram, 0xe20700, 4) | (ram, 0xe20700, 4) | inferred |
| 240 | 0x7ec654 | (ram, 0xe20708, 4) = copy((ram, 0xe20708, 4)) | (ram, 0xe20708, 4) | (ram, 0xe20708, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec51c\n0x7ec654"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ec51c | 0x7ec654 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec51c\n0x7ec657"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ec51c | 0x7ec657 | 79 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ScreenY | float |
| parameter | ScreenX | float |
| parameter | SizeY | float |
| parameter | SizeX | float |
| parameter | Intensity16 | typedef int16 sword |
| parameter | rgbaColor | RwRGBA * |
| parameter | Alpha | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneXLUSprite2D["RenderOneXLUSprite2D"]
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderOneXLUSprite2D -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    RenderOneXLUSprite2D -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderOneXLUSprite2D -->|"call"| RwRenderStateSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ec608` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x7ec638` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ec644` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886df8` | — | — | INDIRECTION | No | Yes |
| `0x90cd70` | — | — | DATA | No | Yes |

## Class Context: `CSprite`

```mermaid
classDiagram
    class CSprite {
        undefined ?
        RenderOneXLUSprite_Triangle()
        FlushSpriteBuffer()
        RenderOneXLUSprite()
        RenderBufferedOneXLUSprite_Rotate_Dimension()
        InitSpriteBuffer()
    }
    note "No inheritance relations found"
```

