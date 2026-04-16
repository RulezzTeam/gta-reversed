# Function: `DrawSprite`

> **Qualified Name:** `MenuScreen::DrawSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45422c` |
| **Signature** | `void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, CVector2D uv1, CVector2D uv2)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x45422c` .. `0x45438f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1200
DWARF DIE: 2cb3db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, CVector2D uv1, CVector2D uv2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45422c
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, CVector2D uv1, CVector2D uv2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: MenuScreen * | MenuScreen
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
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* MobileMenu.cpp:1200
   DWARF DIE: 2cb3db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col,
   CVector2D ul, CVector2D lr, CVector2D uv1, CVector2D uv2) */

void __thiscall
MenuScreen::DrawSprite
          (MenuScreen *this,RwTexture *texture,CRGBA col,CVector2D ul,CVector2D lr,CVector2D uv1,
          CVector2D uv2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  puVar2 = (undefined4 *)(ulong)(uint)col.super_RwRGBA.super_RwRGBA_Base.field_0;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar3 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar2 + 3));
  *(char *)((long)puVar2 + 3) = (char)(int)(this->opacity * fVar3);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  uVar1 = *puVar2;
                    /* Begin: inline void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul,
                       CVector2D lr, CVector2D uv1, CVector2D uv2) */
  fVar3 = (float)RsGlobal.screenHeight;
  fVar4 = (ul.y * fVar3) / 480.0;
  fVar5 = (float)RsGlobal.screenWidth * 0.5 + ((ul.x + -320.0) * fVar3) / 480.0;
  fVar6 = (float)RsGlobal.screenWidth * 0.5 + ((lr.x + -320.0) * fVar3) / 480.0;
  fVar3 = (lr.y * fVar3) / 480.0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,texture->raster);
  maVertices[0].z = 1.0;
  maVertices[0].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[1].z = 1.0;
  maVertices[1].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[2].z = 1.0;
  maVertices[2].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[3].z = 1.0;
  maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[0].r = (uchar)uVar1;
  maVertices[0].g = (uchar)((uint)uVar1 >> 8);
  maVertices[0].b = (uchar)((uint)uVar1 >> 0x10);
  maVertices[0].a = (uchar)((uint)uVar1 >> 0x18);
  maVertices[0].x = fVar5;
  maVertices[0].y = fVar4;
  maVertices[0].s = uv1.x;
  maVertices[0].t = uv1.y;
  maVertices[1].x = fVar6;
  maVertices[1].y = fVar4;
  maVertices[1].r = maVertices[0].r;
  maVertices[1].g = maVertices[0].g;
  maVertices[1].b = maVertices[0].b;
  maVertices[1].a = maVertices[0].a;
  maVertices[1].s = uv2.x;
  maVertices[1].t = uv1.y;
  maVertices[2].x = fVar5;
  maVertices[2].y = fVar3;
  maVertices[2].r = maVertices[0].r;
  maVertices[2].g = maVertices[0].g;
  maVertices[2].b = maVertices[0].b;
  maVertices[2].a = maVertices[0].a;
  maVertices[2].s = uv1.x;
  maVertices[2].t = uv2.y;
  maVertices[3].x = fVar6;
  maVertices[3].y = fVar3;
  maVertices[3].r = maVertices[0].r;
  maVertices[3].g = maVertices[0].g;
  maVertices[3].b = maVertices[0].b;
  maVertices[3].a = maVertices[0].a;
  maVertices[3].s = uv2.x;
  maVertices[3].t = uv2.y;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45422c` | **INT_ZEXT** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a9, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x45422c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x45422c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x45422c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x45422c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x45422c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x45422c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x45422c` | **SUBPIECE** | `(register, 0x50e0, 4)` | `(VARIABLE, 0x30, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x45422c` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(VARIABLE, 0x30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x45422c` | **CAST** | `(unique, 0x100000a9, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 10 | `0x45422c` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 11 | `0x454250` | **INT_ADD** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x3, 8)` | Integer addition |
| 12 | `0x454250` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x454250` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x454250` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 15 | `0x454250` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 16 | `0x454258` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x454258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x454270` | **CALLOTHER** | `(unique, 0x100000c5, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x454270` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| 20 | `0x454274` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 21 | `0x454278` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 22 | `0x45427c` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (const, 0x3, 8)` | Integer addition |
| 23 | `0x45427c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 24 | `0x45427c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x45427c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x45427c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x45427c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x45427c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x45427c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x45427c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45427c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45427c` | **INDIRECT** | `(ram, 0x9be87c, 4)` | `(ram, 0x9be87c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45427c` | **INDIRECT** | `(ram, 0x9be880, 4)` | `(ram, 0x9be880, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x45427c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x45427c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x45427c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x45427c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x45427c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x45427c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x45427c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x45427c` | **INDIRECT** | `(ram, 0x9be898, 4)` | `(ram, 0x9be898, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x45427c` | **INDIRECT** | `(ram, 0x9be89c, 4)` | `(ram, 0x9be89c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8b4, 4)` | `(ram, 0x9be8b4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8b8, 4)` | `(ram, 0x9be8b8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8d0, 4)` | `(ram, 0x9be8d0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x45427c` | **INDIRECT** | `(ram, 0x9be8d4, 4)` | `(ram, 0x9be8d4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x45427c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x45427c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x45427c` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 64 | `0x45427c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 65 | `0x454280` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 66 | `0x454284` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 67 | `0x454294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 68 | `0x454298` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 69 | `0x454298` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x45429c` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 71 | `0x4542a8` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 72 | `0x4542ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 73 | `0x4542b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 74 | `0x4542b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 75 | `0x4542b8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 76 | `0x4542bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 77 | `0x4542c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 78 | `0x4542c4` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 79 | `0x4542c8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 80 | `0x4542dc` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 81 | `0x4542e0` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 82 | `0x4542e4` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 83 | `0x4542e8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be87c, 4)` | `(ram, 0x9be87c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be880, 4)` | `(ram, 0x9be880, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be898, 4)` | `(ram, 0x9be898, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be89c, 4)` | `(ram, 0x9be89c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8b4, 4)` | `(ram, 0x9be8b4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8b8, 4)` | `(ram, 0x9be8b8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8d0, 4)` | `(ram, 0x9be8d0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4542e8` | **INDIRECT** | `(ram, 0x9be8d4, 4)` | `(ram, 0x9be8d4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4542e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4542e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x454300` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 123 | `0x454300` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 124 | `0x454300` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 125 | `0x454304` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 126 | `0x454304` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 127 | `0x454304` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 128 | `0x454308` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 129 | `0x454308` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 130 | `0x454308` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 131 | `0x45430c` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 132 | `0x45430c` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 133 | `0x45430c` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 134 | `0x454310` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x454328` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000051, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x454328` | **INT_RIGHT** | `(unique, 0x10000051, 4)` | `(unique, 0x100000d9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x454328` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 138 | `0x45432c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x45432c` | **INT_RIGHT** | `(unique, 0x10000055, 4)` | `(unique, 0x100000dd, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 140 | `0x45432c` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 141 | `0x454330` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x454330` | **INT_RIGHT** | `(unique, 0x10000059, 4)` | `(unique, 0x100000e1, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x454330` | **CAST** | `(unique, 0x100000e1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 144 | `0x45438c` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000039, 8), (const,...` | Direct function call |
| 145 | `0x45438c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x45438c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x1000005d, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x45438c` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 148 | `0x45438c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x10000061, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x45438c` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 150 | `0x45438c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x45438c` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 152 | `0x45438c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(unique, 0x74700, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x45438c` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 154 | `0x45438c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(unique, 0x74700, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x45438c` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 156 | `0x45438c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(unique, 0x74700, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x45438c` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 158 | `0x45438c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(unique, 0x74700, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x45438c` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 160 | `0x45438c` | **INDIRECT** | `(ram, 0x9be87c, 4)` | `(unique, 0x10000065, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x45438c` | **COPY** | `(ram, 0x9be87c, 4)` | `(ram, 0x9be87c, 4)` | Direct copy/assignment of a value |
| 162 | `0x45438c` | **INDIRECT** | `(ram, 0x9be880, 4)` | `(unique, 0x10000069, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x45438c` | **COPY** | `(ram, 0x9be880, 4)` | `(ram, 0x9be880, 4)` | Direct copy/assignment of a value |
| 164 | `0x45438c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x1000006d, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x45438c` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 166 | `0x45438c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000071, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x45438c` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 168 | `0x45438c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x45438c` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 170 | `0x45438c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(unique, 0x10000075, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x45438c` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 172 | `0x45438c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(unique, 0x10000076, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x45438c` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 174 | `0x45438c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(unique, 0x10000077, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x45438c` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 176 | `0x45438c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(unique, 0x10000078, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45438c` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 178 | `0x45438c` | **INDIRECT** | `(ram, 0x9be898, 4)` | `(unique, 0x10000079, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x45438c` | **COPY** | `(ram, 0x9be898, 4)` | `(ram, 0x9be898, 4)` | Direct copy/assignment of a value |
| 180 | `0x45438c` | **INDIRECT** | `(ram, 0x9be89c, 4)` | `(unique, 0x1000007d, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x45438c` | **COPY** | `(ram, 0x9be89c, 4)` | `(ram, 0x9be89c, 4)` | Direct copy/assignment of a value |
| 182 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000081, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x45438c` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 184 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x10000085, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x45438c` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 186 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x45438c` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 188 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(unique, 0x10000089, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x45438c` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 190 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(unique, 0x1000008a, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x45438c` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 192 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(unique, 0x1000008b, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x45438c` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 194 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(unique, 0x1000008c, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x45438c` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 196 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8b4, 4)` | `(unique, 0x1000008d, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x45438c` | **COPY** | `(ram, 0x9be8b4, 4)` | `(ram, 0x9be8b4, 4)` | Direct copy/assignment of a value |
| 198 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8b8, 4)` | `(unique, 0x10000091, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x45438c` | **COPY** | `(ram, 0x9be8b8, 4)` | `(ram, 0x9be8b8, 4)` | Direct copy/assignment of a value |
| 200 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000095, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x45438c` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 202 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000099, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x45438c` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 204 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x45438c` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 206 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(unique, 0x1000009d, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x45438c` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 208 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(unique, 0x1000009e, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x45438c` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 210 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(unique, 0x1000009f, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x45438c` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 212 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(unique, 0x100000a0, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x45438c` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 214 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8d0, 4)` | `(unique, 0x100000a1, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x45438c` | **COPY** | `(ram, 0x9be8d0, 4)` | `(ram, 0x9be8d0, 4)` | Direct copy/assignment of a value |
| 216 | `0x45438c` | **INDIRECT** | `(ram, 0x9be8d4, 4)` | `(unique, 0x100000a5, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x45438c` | **COPY** | `(ram, 0x9be8d4, 4)` | `(ram, 0x9be8d4, 4)` | Direct copy/assignment of a value |
| 218 | `0x45438c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x45438c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 220 | `0x45438c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x45438c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 222 | `0x45438c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x45438c` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 224 | `0x45438c` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 225 | `0x45438c` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 226 | `0x45438c` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 227 | `0x45438c` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 228 | `0x45438c` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 229 | `0x45438c` | **COPY** | `(unique, 0x10000075, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 230 | `0x45438c` | **COPY** | `(unique, 0x10000076, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 231 | `0x45438c` | **COPY** | `(unique, 0x10000077, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 232 | `0x45438c` | **COPY** | `(unique, 0x10000078, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 233 | `0x45438c` | **COPY** | `(unique, 0x10000079, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 234 | `0x45438c` | **COPY** | `(unique, 0x1000007d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 235 | `0x45438c` | **COPY** | `(unique, 0x10000081, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 236 | `0x45438c` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 237 | `0x45438c` | **COPY** | `(unique, 0x10000089, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 238 | `0x45438c` | **COPY** | `(unique, 0x1000008a, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 239 | `0x45438c` | **COPY** | `(unique, 0x1000008b, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 240 | `0x45438c` | **COPY** | `(unique, 0x1000008c, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 241 | `0x45438c` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 242 | `0x45438c` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 243 | `0x45438c` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 244 | `0x45438c` | **COPY** | `(unique, 0x10000099, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 245 | `0x45438c` | **COPY** | `(unique, 0x1000009d, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 246 | `0x45438c` | **COPY** | `(unique, 0x1000009e, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 247 | `0x45438c` | **COPY** | `(unique, 0x1000009f, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 248 | `0x45438c` | **COPY** | `(unique, 0x100000a0, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 249 | `0x45438c` | **COPY** | `(unique, 0x100000a1, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 250 | `0x45438c` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 817 | 817 | 0 |
| texture | (register, 0x4008, 8) | ? | — | 818 | 818 | 0 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 366 | 367 | 1 |
| col | (register, 0x4010, 4) | ? | — | 862 | 862 | 0 |
| uv1 | (VARIABLE, 0x20, 8) | ? | — | 368 | 369 | 1 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 364 | 365 | 1 |
| uv2 | (VARIABLE, 0x30, 8) | ? | — | 370 | 371 | 1 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 113 | 871 | 758 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 73 | 866 | 793 |
| fVar3 | (register, 0x50e0, 4) | ? | — | 117 | 155 | 38 |
| fVar3 | (register, 0x51e0, 4) | ? | — | 192 | 855 | 663 |
| puVar2 | (register, 0x4010, 8) | ? | — | 113 | 867 | 754 |
| fVar5 | (register, 0x51a0, 4) | ? | — | 182 | 846 | 664 |
| fVar4 | (register, 0x5180, 4) | ? | — | 165 | 839 | 674 |
| fVar6 | (register, 0x51c0, 4) | ? | — | 187 | 854 | 667 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| texture | RwTexture * | 1 |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| col | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| uv1 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| uv2 | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 39

## Decompiler AST

Nodes: 504 | Edges: 503

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45422c | — |
| stmt_0 | StmtNode | assignment | 0x45422c | 0 |
| expr_1 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a9, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x45422c | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45422c | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45422c | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45422c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45422c | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x20, 8), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45422c | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x20, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45422c | 7 |
| expr_15 | ExprNode | (register, 0x50e0, 4) (VARIABLE, 0x30, 8), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45422c | 8 |
| expr_17 | ExprNode | (register, 0x50c0, 4) (VARIABLE, 0x30, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45422c | 9 |
| expr_19 | ExprNode | (unique, 0x100000a9, 4) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45422c | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x454250 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x3, 8) | — | — |
| stmt_24 | StmtNode | load | 0x454250 | 12 |
| expr_25 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x454250 | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x454250 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x454250 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_32 | StmtNode | load | 0x454258 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x454258 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | call | 0x454270 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c5, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x454270 | 19 |
| expr_39 | ExprNode | (register, 0x50a0, 4) (unique, 0x100000c5, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x454274 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x454278 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45427c | 22 |
| expr_45 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (const, 0x3, 8) | — | — |
| stmt_46 | StmtNode | store | 0x45427c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x45427c | 24 |
| expr_49 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45427c | 25 |
| expr_51 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45427c | 26 |
| expr_53 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x45427c | 27 |
| expr_55 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x52, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45427c | 28 |
| expr_57 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45427c | 29 |
| expr_59 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45427c | 30 |
| expr_61 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x52, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45427c | 31 |
| expr_63 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x52, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45427c | 32 |
| expr_65 | ExprNode | (ram, 0x9be87c, 4) (ram, 0x9be87c, 4), (const, 0x52, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45427c | 33 |
| expr_67 | ExprNode | (ram, 0x9be880, 4) (ram, 0x9be880, 4), (const, 0x52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45427c | 34 |
| expr_69 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x52, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45427c | 35 |
| expr_71 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x52, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45427c | 36 |
| expr_73 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45427c | 37 |
| expr_75 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45427c | 38 |
| expr_77 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x52, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x45427c | 39 |
| expr_79 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45427c | 40 |
| expr_81 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45427c | 41 |
| expr_83 | ExprNode | (ram, 0x9be898, 4) (ram, 0x9be898, 4), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45427c | 42 |
| expr_85 | ExprNode | (ram, 0x9be89c, 4) (ram, 0x9be89c, 4), (const, 0x52, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x45427c | 43 |
| expr_87 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x52, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x45427c | 44 |
| expr_89 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x45427c | 45 |
| expr_91 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x45427c | 46 |
| expr_93 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45427c | 47 |
| expr_95 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x45427c | 48 |
| expr_97 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45427c | 49 |
| expr_99 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x45427c | 50 |
| expr_101 | ExprNode | (ram, 0x9be8b4, 4) (ram, 0x9be8b4, 4), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x45427c | 51 |
| expr_103 | ExprNode | (ram, 0x9be8b8, 4) (ram, 0x9be8b8, 4), (const, 0x52, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x45427c | 52 |
| expr_105 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x52, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x45427c | 53 |
| expr_107 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x52, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x45427c | 54 |
| expr_109 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x52, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x45427c | 55 |
| expr_111 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x52, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x45427c | 56 |
| expr_113 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x52, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x45427c | 57 |
| expr_115 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x52, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x45427c | 58 |
| expr_117 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x52, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x45427c | 59 |
| expr_119 | ExprNode | (ram, 0x9be8d0, 4) (ram, 0x9be8d0, 4), (const, 0x52, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x45427c | 60 |
| expr_121 | ExprNode | (ram, 0x9be8d4, 4) (ram, 0x9be8d4, 4), (const, 0x52, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x45427c | 61 |
| expr_123 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x52, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x45427c | 62 |
| expr_125 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x45427c | 63 |
| expr_127 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4010, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45427c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x454280 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x454284 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_134 | StmtNode | load | 0x454294 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_136 | StmtNode | load | 0x454298 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x454298 | 69 |
| expr_139 | ExprNode | (unique, 0x10000049, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x45429c | 70 |
| expr_141 | ExprNode | (register, 0x50e0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4542a8 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4542ac | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4542b0 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4542b4 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4542b8 | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4542bc | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4542c0 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4542c4 | 78 |
| expr_157 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4542c8 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x43f00000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4542dc | 80 |
| expr_161 | ExprNode | (register, 0x51a0, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4542e0 | 81 |
| expr_163 | ExprNode | (register, 0x51c0, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4542e4 | 82 |
| expr_165 | ExprNode | (register, 0x51e0, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_166 | StmtNode | call | 0x4542e8 | 83 |
| expr_167 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4542e8 | 84 |
| expr_169 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0xc6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4542e8 | 85 |
| expr_171 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0xc6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4542e8 | 86 |
| expr_173 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0xc6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4542e8 | 87 |
| expr_175 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0xc6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4542e8 | 88 |
| expr_177 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0xc6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4542e8 | 89 |
| expr_179 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0xc6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4542e8 | 90 |
| expr_181 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0xc6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4542e8 | 91 |
| expr_183 | ExprNode | (ram, 0x9be87c, 4) (ram, 0x9be87c, 4), (const, 0xc6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4542e8 | 92 |
| expr_185 | ExprNode | (ram, 0x9be880, 4) (ram, 0x9be880, 4), (const, 0xc6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4542e8 | 93 |
| expr_187 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0xc6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4542e8 | 94 |
| expr_189 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0xc6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4542e8 | 95 |
| expr_191 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0xc6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4542e8 | 96 |
| expr_193 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0xc6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4542e8 | 97 |
| expr_195 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0xc6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4542e8 | 98 |
| expr_197 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0xc6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4542e8 | 99 |
| expr_199 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0xc6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4542e8 | 100 |
| expr_201 | ExprNode | (ram, 0x9be898, 4) (ram, 0x9be898, 4), (const, 0xc6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4542e8 | 101 |
| expr_203 | ExprNode | (ram, 0x9be89c, 4) (ram, 0x9be89c, 4), (const, 0xc6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4542e8 | 102 |
| expr_205 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0xc6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4542e8 | 103 |
| expr_207 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0xc6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4542e8 | 104 |
| expr_209 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0xc6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4542e8 | 105 |
| expr_211 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0xc6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4542e8 | 106 |
| expr_213 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0xc6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4542e8 | 107 |
| expr_215 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0xc6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4542e8 | 108 |
| expr_217 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0xc6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4542e8 | 109 |
| expr_219 | ExprNode | (ram, 0x9be8b4, 4) (ram, 0x9be8b4, 4), (const, 0xc6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4542e8 | 110 |
| expr_221 | ExprNode | (ram, 0x9be8b8, 4) (ram, 0x9be8b8, 4), (const, 0xc6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4542e8 | 111 |
| expr_223 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0xc6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4542e8 | 112 |
| expr_225 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0xc6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4542e8 | 113 |
| expr_227 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0xc6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4542e8 | 114 |
| expr_229 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0xc6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4542e8 | 115 |
| expr_231 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0xc6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4542e8 | 116 |
| expr_233 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0xc6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4542e8 | 117 |
| expr_235 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0xc6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4542e8 | 118 |
| expr_237 | ExprNode | (ram, 0x9be8d0, 4) (ram, 0x9be8d0, 4), (const, 0xc6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4542e8 | 119 |
| expr_239 | ExprNode | (ram, 0x9be8d4, 4) (ram, 0x9be8d4, 4), (const, 0xc6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4542e8 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4542e8 | 121 |
| expr_243 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x454300 | 122 |
| expr_245 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be874, 4), (ram, 0x9be870, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x454300 | 123 |
| expr_247 | ExprNode | (ram, 0x9be870, 4) (const, 0x3f800000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x454300 | 124 |
| expr_249 | ExprNode | (ram, 0x9be874, 4) (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x454304 | 125 |
| expr_251 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x454304 | 126 |
| expr_253 | ExprNode | (ram, 0x9be88c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x454304 | 127 |
| expr_255 | ExprNode | (ram, 0x9be890, 4) (const, 0x3f800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x454308 | 128 |
| expr_257 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x454308 | 129 |
| expr_259 | ExprNode | (ram, 0x9be8a8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x454308 | 130 |
| expr_261 | ExprNode | (ram, 0x9be8ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x45430c | 131 |
| expr_263 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x45430c | 132 |
| expr_265 | ExprNode | (ram, 0x9be8c4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x45430c | 133 |
| expr_267 | ExprNode | (ram, 0x9be8c8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x454310 | 134 |
| expr_269 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x454328 | 135 |
| expr_271 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000051, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x454328 | 136 |
| expr_273 | ExprNode | (unique, 0x10000051, 4) (unique, 0x100000d9, 4), (const, 0x8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x454328 | 137 |
| expr_275 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x45432c | 138 |
| expr_277 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000055, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x45432c | 139 |
| expr_279 | ExprNode | (unique, 0x10000055, 4) (unique, 0x100000dd, 4), (const, 0x10, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x45432c | 140 |
| expr_281 | ExprNode | (unique, 0x100000dd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x454330 | 141 |
| expr_283 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000059, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x454330 | 142 |
| expr_285 | ExprNode | (unique, 0x10000059, 4) (unique, 0x100000e1, 4), (const, 0x18, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x454330 | 143 |
| expr_287 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | call | 0x45438c | 144 |
| expr_289 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000039, 8), (const, 0x... | — | — |
| stmt_290 | StmtNode | return | 0x45438c | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x45438c | 146 |
| expr_293 | ExprNode | (ram, 0x9be868, 4) (unique, 0x1000005d, 4), (const, 0x163, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x45438c | 147 |
| expr_295 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x45438c | 148 |
| expr_297 | ExprNode | (ram, 0x9be86c, 4) (unique, 0x10000061, 4), (const, 0x163, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x45438c | 149 |
| expr_299 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x45438c | 150 |
| expr_301 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x163, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x45438c | 151 |
| expr_303 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x45438c | 152 |
| expr_305 | ExprNode | (ram, 0x9be878, 1) (unique, 0x74700, 1), (const, 0x163, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x45438c | 153 |
| expr_307 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x45438c | 154 |
| expr_309 | ExprNode | (ram, 0x9be879, 1) (unique, 0x74700, 1), (const, 0x163, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x45438c | 155 |
| expr_311 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x45438c | 156 |
| expr_313 | ExprNode | (ram, 0x9be87a, 1) (unique, 0x74700, 1), (const, 0x163, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x45438c | 157 |
| expr_315 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x45438c | 158 |
| expr_317 | ExprNode | (ram, 0x9be87b, 1) (unique, 0x74700, 1), (const, 0x163, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x45438c | 159 |
| expr_319 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x45438c | 160 |
| expr_321 | ExprNode | (ram, 0x9be87c, 4) (unique, 0x10000065, 4), (const, 0x163, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x45438c | 161 |
| expr_323 | ExprNode | (ram, 0x9be87c, 4) (ram, 0x9be87c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x45438c | 162 |
| expr_325 | ExprNode | (ram, 0x9be880, 4) (unique, 0x10000069, 4), (const, 0x163, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x45438c | 163 |
| expr_327 | ExprNode | (ram, 0x9be880, 4) (ram, 0x9be880, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x45438c | 164 |
| expr_329 | ExprNode | (ram, 0x9be884, 4) (unique, 0x1000006d, 4), (const, 0x163, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x45438c | 165 |
| expr_331 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x45438c | 166 |
| expr_333 | ExprNode | (ram, 0x9be888, 4) (unique, 0x10000071, 4), (const, 0x163, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x45438c | 167 |
| expr_335 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x45438c | 168 |
| expr_337 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x163, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x45438c | 169 |
| expr_339 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x45438c | 170 |
| expr_341 | ExprNode | (ram, 0x9be894, 1) (unique, 0x10000075, 1), (const, 0x163, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x45438c | 171 |
| expr_343 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x45438c | 172 |
| expr_345 | ExprNode | (ram, 0x9be895, 1) (unique, 0x10000076, 1), (const, 0x163, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x45438c | 173 |
| expr_347 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x45438c | 174 |
| expr_349 | ExprNode | (ram, 0x9be896, 1) (unique, 0x10000077, 1), (const, 0x163, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x45438c | 175 |
| expr_351 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x45438c | 176 |
| expr_353 | ExprNode | (ram, 0x9be897, 1) (unique, 0x10000078, 1), (const, 0x163, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x45438c | 177 |
| expr_355 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x45438c | 178 |
| expr_357 | ExprNode | (ram, 0x9be898, 4) (unique, 0x10000079, 4), (const, 0x163, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x45438c | 179 |
| expr_359 | ExprNode | (ram, 0x9be898, 4) (ram, 0x9be898, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x45438c | 180 |
| expr_361 | ExprNode | (ram, 0x9be89c, 4) (unique, 0x1000007d, 4), (const, 0x163, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x45438c | 181 |
| expr_363 | ExprNode | (ram, 0x9be89c, 4) (ram, 0x9be89c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x45438c | 182 |
| expr_365 | ExprNode | (ram, 0x9be8a0, 4) (unique, 0x10000081, 4), (const, 0x163, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x45438c | 183 |
| expr_367 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x45438c | 184 |
| expr_369 | ExprNode | (ram, 0x9be8a4, 4) (unique, 0x10000085, 4), (const, 0x163, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x45438c | 185 |
| expr_371 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x45438c | 186 |
| expr_373 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x163, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x45438c | 187 |
| expr_375 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x45438c | 188 |
| expr_377 | ExprNode | (ram, 0x9be8b0, 1) (unique, 0x10000089, 1), (const, 0x163, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x45438c | 189 |
| expr_379 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x45438c | 190 |
| expr_381 | ExprNode | (ram, 0x9be8b1, 1) (unique, 0x1000008a, 1), (const, 0x163, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x45438c | 191 |
| expr_383 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x45438c | 192 |
| expr_385 | ExprNode | (ram, 0x9be8b2, 1) (unique, 0x1000008b, 1), (const, 0x163, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x45438c | 193 |
| expr_387 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x45438c | 194 |
| expr_389 | ExprNode | (ram, 0x9be8b3, 1) (unique, 0x1000008c, 1), (const, 0x163, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x45438c | 195 |
| expr_391 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x45438c | 196 |
| expr_393 | ExprNode | (ram, 0x9be8b4, 4) (unique, 0x1000008d, 4), (const, 0x163, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x45438c | 197 |
| expr_395 | ExprNode | (ram, 0x9be8b4, 4) (ram, 0x9be8b4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x45438c | 198 |
| expr_397 | ExprNode | (ram, 0x9be8b8, 4) (unique, 0x10000091, 4), (const, 0x163, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x45438c | 199 |
| expr_399 | ExprNode | (ram, 0x9be8b8, 4) (ram, 0x9be8b8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x45438c | 200 |
| expr_401 | ExprNode | (ram, 0x9be8bc, 4) (unique, 0x10000095, 4), (const, 0x163, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x45438c | 201 |
| expr_403 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x45438c | 202 |
| expr_405 | ExprNode | (ram, 0x9be8c0, 4) (unique, 0x10000099, 4), (const, 0x163, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x45438c | 203 |
| expr_407 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x45438c | 204 |
| expr_409 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x163, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x45438c | 205 |
| expr_411 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x45438c | 206 |
| expr_413 | ExprNode | (ram, 0x9be8cc, 1) (unique, 0x1000009d, 1), (const, 0x163, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x45438c | 207 |
| expr_415 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x45438c | 208 |
| expr_417 | ExprNode | (ram, 0x9be8cd, 1) (unique, 0x1000009e, 1), (const, 0x163, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x45438c | 209 |
| expr_419 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x45438c | 210 |
| expr_421 | ExprNode | (ram, 0x9be8ce, 1) (unique, 0x1000009f, 1), (const, 0x163, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x45438c | 211 |
| expr_423 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x45438c | 212 |
| expr_425 | ExprNode | (ram, 0x9be8cf, 1) (unique, 0x100000a0, 1), (const, 0x163, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x45438c | 213 |
| expr_427 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x45438c | 214 |
| expr_429 | ExprNode | (ram, 0x9be8d0, 4) (unique, 0x100000a1, 4), (const, 0x163, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x45438c | 215 |
| expr_431 | ExprNode | (ram, 0x9be8d0, 4) (ram, 0x9be8d0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x45438c | 216 |
| expr_433 | ExprNode | (ram, 0x9be8d4, 4) (unique, 0x100000a5, 4), (const, 0x163, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x45438c | 217 |
| expr_435 | ExprNode | (ram, 0x9be8d4, 4) (ram, 0x9be8d4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x45438c | 218 |
| expr_437 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x163, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x45438c | 219 |
| expr_439 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x45438c | 220 |
| expr_441 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x163, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x45438c | 221 |
| expr_443 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x45438c | 222 |
| expr_445 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x45438c | 223 |
| expr_447 | ExprNode | (unique, 0x1000005d, 4) (register, 0x51a0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x45438c | 224 |
| expr_449 | ExprNode | (unique, 0x10000061, 4) (register, 0x5180, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x45438c | 225 |
| expr_451 | ExprNode | (unique, 0x10000065, 4) (register, 0x5080, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x45438c | 226 |
| expr_453 | ExprNode | (unique, 0x10000069, 4) (register, 0x50a0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x45438c | 227 |
| expr_455 | ExprNode | (unique, 0x1000006d, 4) (register, 0x51c0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x45438c | 228 |
| expr_457 | ExprNode | (unique, 0x10000071, 4) (register, 0x5180, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x45438c | 229 |
| expr_459 | ExprNode | (unique, 0x10000075, 1) (unique, 0x74700, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x45438c | 230 |
| expr_461 | ExprNode | (unique, 0x10000076, 1) (unique, 0x74700, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x45438c | 231 |
| expr_463 | ExprNode | (unique, 0x10000077, 1) (unique, 0x74700, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x45438c | 232 |
| expr_465 | ExprNode | (unique, 0x10000078, 1) (unique, 0x74700, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x45438c | 233 |
| expr_467 | ExprNode | (unique, 0x10000079, 4) (register, 0x50c0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x45438c | 234 |
| expr_469 | ExprNode | (unique, 0x1000007d, 4) (register, 0x50a0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x45438c | 235 |
| expr_471 | ExprNode | (unique, 0x10000081, 4) (register, 0x51a0, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x45438c | 236 |
| expr_473 | ExprNode | (unique, 0x10000085, 4) (register, 0x51e0, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x45438c | 237 |
| expr_475 | ExprNode | (unique, 0x10000089, 1) (unique, 0x74700, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x45438c | 238 |
| expr_477 | ExprNode | (unique, 0x1000008a, 1) (unique, 0x74700, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x45438c | 239 |
| expr_479 | ExprNode | (unique, 0x1000008b, 1) (unique, 0x74700, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x45438c | 240 |
| expr_481 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x74700, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x45438c | 241 |
| expr_483 | ExprNode | (unique, 0x1000008d, 4) (register, 0x5080, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x45438c | 242 |
| expr_485 | ExprNode | (unique, 0x10000091, 4) (register, 0x50e0, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x45438c | 243 |
| expr_487 | ExprNode | (unique, 0x10000095, 4) (register, 0x51c0, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x45438c | 244 |
| expr_489 | ExprNode | (unique, 0x10000099, 4) (register, 0x51e0, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x45438c | 245 |
| expr_491 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x74700, 1) | — | — |
| stmt_492 | StmtNode | assignment | 0x45438c | 246 |
| expr_493 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x74700, 1) | — | — |
| stmt_494 | StmtNode | assignment | 0x45438c | 247 |
| expr_495 | ExprNode | (unique, 0x1000009f, 1) (unique, 0x74700, 1) | — | — |
| stmt_496 | StmtNode | assignment | 0x45438c | 248 |
| expr_497 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x74700, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45422c | (unique, 0x100000ad, 8) = int_zext((unique, 0x100000a9, 4)) | (unique, 0x100000ad, 8) | (unique, 0x100000a9, 4) | inferred |
| 1 | 0x45422c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 2 | 0x45422c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 3 | 0x45422c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 4 | 0x45422c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 5 | 0x45422c | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x20, 8), (const, 0x4, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x20, 8), (const, 0x4, 4) | inferred |
| 6 | 0x45422c | (register, 0x5080, 4) = subpiece((VARIABLE, 0x20, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x20, 8), (const, 0x0, 4) | inferred |
| 7 | 0x45422c | (register, 0x50e0, 4) = subpiece((VARIABLE, 0x30, 8), (const, 0x4, 4)) | (register, 0x50e0, 4) | (VARIABLE, 0x30, 8), (const, 0x4, 4) | inferred |
| 8 | 0x45422c | (register, 0x50c0, 4) = subpiece((VARIABLE, 0x30, 8), (const, 0x0, 4)) | (register, 0x50c0, 4) | (VARIABLE, 0x30, 8), (const, 0x0, 4) | inferred |
| 9 | 0x45422c | (unique, 0x100000a9, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000a9, 4) | (register, 0x4010, 4) | inferred |
| 10 | 0x45422c | (register, 0x4010, 8) = cast((unique, 0x100000ad, 8)) | (register, 0x4010, 8) | (unique, 0x100000ad, 8) | inferred |
| 11 | 0x454250 | (unique, 0x100000bd, 8) = (unique, 0x100000b5, 8) + (const, 0x3, 8) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x3, 8) | exact |
| 12 | 0x454250 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x454250 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 14 | 0x454250 | (unique, 0x100000b5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000b5, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x454250 | (unique, 0xbc00, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bd, 8) | inferred |
| 16 | 0x454258 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x454258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x454270 | (unique, 0x100000c5, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x100000c5, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 19 | 0x454270 | (register, 0x50a0, 4) = cast((unique, 0x100000c5, 4)) | (register, 0x50a0, 4) | (unique, 0x100000c5, 4) | inferred |
| 20 | 0x454274 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 21 | 0x454278 | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 22 | 0x45427c | (unique, 0x100000d1, 8) = (unique, 0x100000c9, 8) + (const, 0x3, 8) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (const, 0x3, 8) | exact |
| 23 | 0x45427c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 24 | 0x45427c | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 25 | 0x45427c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x52, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x52, 4) | inferred |
| 26 | 0x45427c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x52, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x52, 4) | inferred |
| 27 | 0x45427c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x52, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x52, 4) | inferred |
| 28 | 0x45427c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x52, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x52, 4) | inferred |
| 29 | 0x45427c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x52, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x52, 4) | inferred |
| 30 | 0x45427c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x52, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x52, 4) | inferred |
| 31 | 0x45427c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x52, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x52, 4) | inferred |
| 32 | 0x45427c | (ram, 0x9be87c, 4) = indirect((ram, 0x9be87c, 4), (const, 0x52, 4)) | (ram, 0x9be87c, 4) | (ram, 0x9be87c, 4), (const, 0x52, 4) | inferred |
| 33 | 0x45427c | (ram, 0x9be880, 4) = indirect((ram, 0x9be880, 4), (const, 0x52, 4)) | (ram, 0x9be880, 4) | (ram, 0x9be880, 4), (const, 0x52, 4) | inferred |
| 34 | 0x45427c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x52, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x52, 4) | inferred |
| 35 | 0x45427c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x52, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x52, 4) | inferred |
| 36 | 0x45427c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x52, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x52, 4) | inferred |
| 37 | 0x45427c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x52, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x52, 4) | inferred |
| 38 | 0x45427c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x52, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x52, 4) | inferred |
| 39 | 0x45427c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x52, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x52, 4) | inferred |
| 40 | 0x45427c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x52, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x52, 4) | inferred |
| 41 | 0x45427c | (ram, 0x9be898, 4) = indirect((ram, 0x9be898, 4), (const, 0x52, 4)) | (ram, 0x9be898, 4) | (ram, 0x9be898, 4), (const, 0x52, 4) | inferred |
| 42 | 0x45427c | (ram, 0x9be89c, 4) = indirect((ram, 0x9be89c, 4), (const, 0x52, 4)) | (ram, 0x9be89c, 4) | (ram, 0x9be89c, 4), (const, 0x52, 4) | inferred |
| 43 | 0x45427c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x52, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x52, 4) | inferred |
| 44 | 0x45427c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x52, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x52, 4) | inferred |
| 45 | 0x45427c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x52, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x52, 4) | inferred |
| 46 | 0x45427c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x52, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x52, 4) | inferred |
| 47 | 0x45427c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x52, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x52, 4) | inferred |
| 48 | 0x45427c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x52, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x52, 4) | inferred |
| 49 | 0x45427c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x52, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x52, 4) | inferred |
| 50 | 0x45427c | (ram, 0x9be8b4, 4) = indirect((ram, 0x9be8b4, 4), (const, 0x52, 4)) | (ram, 0x9be8b4, 4) | (ram, 0x9be8b4, 4), (const, 0x52, 4) | inferred |
| 51 | 0x45427c | (ram, 0x9be8b8, 4) = indirect((ram, 0x9be8b8, 4), (const, 0x52, 4)) | (ram, 0x9be8b8, 4) | (ram, 0x9be8b8, 4), (const, 0x52, 4) | inferred |
| 52 | 0x45427c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x52, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x52, 4) | inferred |
| 53 | 0x45427c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x52, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x52, 4) | inferred |
| 54 | 0x45427c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x52, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x52, 4) | inferred |
| 55 | 0x45427c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x52, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x52, 4) | inferred |
| 56 | 0x45427c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x52, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x52, 4) | inferred |
| 57 | 0x45427c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x52, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x52, 4) | inferred |
| 58 | 0x45427c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x52, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x52, 4) | inferred |
| 59 | 0x45427c | (ram, 0x9be8d0, 4) = indirect((ram, 0x9be8d0, 4), (const, 0x52, 4)) | (ram, 0x9be8d0, 4) | (ram, 0x9be8d0, 4), (const, 0x52, 4) | inferred |
| 60 | 0x45427c | (ram, 0x9be8d4, 4) = indirect((ram, 0x9be8d4, 4), (const, 0x52, 4)) | (ram, 0x9be8d4, 4) | (ram, 0x9be8d4, 4), (const, 0x52, 4) | inferred |
| 61 | 0x45427c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x52, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x52, 4) | inferred |
| 62 | 0x45427c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 63 | 0x45427c | (unique, 0x100000c9, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000c9, 8) | (register, 0x4010, 8) | inferred |
| 64 | 0x45427c | (unique, 0xbc00, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d1, 8) | inferred |
| 65 | 0x454280 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc3a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3a00000, 4) | inferred |
| 66 | 0x454284 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc3a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc3a00000, 4) | inferred |
| 67 | 0x454294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 68 | 0x454298 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 69 | 0x454298 | (unique, 0x10000049, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 70 | 0x45429c | (register, 0x50e0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50e0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 71 | 0x4542a8 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 72 | 0x4542ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 73 | 0x4542b0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 74 | 0x4542b4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 75 | 0x4542b8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 76 | 0x4542bc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 77 | 0x4542c0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 78 | 0x4542c4 | (register, 0x5180, 4) = float_div((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 79 | 0x4542c8 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x43f00000, 4) | inferred |
| 80 | 0x4542dc | (register, 0x51a0, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x4542e0 | (register, 0x51c0, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x4542e4 | (register, 0x51e0, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x51e0, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 83 | 0x4542e8 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 84 | 0x4542e8 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xc6, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xc6, 4) | inferred |
| 85 | 0x4542e8 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xc6, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xc6, 4) | inferred |
| 86 | 0x4542e8 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xc6, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xc6, 4) | inferred |
| 87 | 0x4542e8 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xc6, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xc6, 4) | inferred |
| 88 | 0x4542e8 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xc6, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xc6, 4) | inferred |
| 89 | 0x4542e8 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xc6, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xc6, 4) | inferred |
| 90 | 0x4542e8 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xc6, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xc6, 4) | inferred |
| 91 | 0x4542e8 | (ram, 0x9be87c, 4) = indirect((ram, 0x9be87c, 4), (const, 0xc6, 4)) | (ram, 0x9be87c, 4) | (ram, 0x9be87c, 4), (const, 0xc6, 4) | inferred |
| 92 | 0x4542e8 | (ram, 0x9be880, 4) = indirect((ram, 0x9be880, 4), (const, 0xc6, 4)) | (ram, 0x9be880, 4) | (ram, 0x9be880, 4), (const, 0xc6, 4) | inferred |
| 93 | 0x4542e8 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xc6, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xc6, 4) | inferred |
| 94 | 0x4542e8 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xc6, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xc6, 4) | inferred |
| 95 | 0x4542e8 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xc6, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xc6, 4) | inferred |
| 96 | 0x4542e8 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xc6, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xc6, 4) | inferred |
| 97 | 0x4542e8 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xc6, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xc6, 4) | inferred |
| 98 | 0x4542e8 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xc6, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xc6, 4) | inferred |
| 99 | 0x4542e8 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xc6, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xc6, 4) | inferred |
| 100 | 0x4542e8 | (ram, 0x9be898, 4) = indirect((ram, 0x9be898, 4), (const, 0xc6, 4)) | (ram, 0x9be898, 4) | (ram, 0x9be898, 4), (const, 0xc6, 4) | inferred |
| 101 | 0x4542e8 | (ram, 0x9be89c, 4) = indirect((ram, 0x9be89c, 4), (const, 0xc6, 4)) | (ram, 0x9be89c, 4) | (ram, 0x9be89c, 4), (const, 0xc6, 4) | inferred |
| 102 | 0x4542e8 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xc6, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xc6, 4) | inferred |
| 103 | 0x4542e8 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xc6, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xc6, 4) | inferred |
| 104 | 0x4542e8 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xc6, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xc6, 4) | inferred |
| 105 | 0x4542e8 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xc6, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xc6, 4) | inferred |
| 106 | 0x4542e8 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xc6, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xc6, 4) | inferred |
| 107 | 0x4542e8 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xc6, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xc6, 4) | inferred |
| 108 | 0x4542e8 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xc6, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xc6, 4) | inferred |
| 109 | 0x4542e8 | (ram, 0x9be8b4, 4) = indirect((ram, 0x9be8b4, 4), (const, 0xc6, 4)) | (ram, 0x9be8b4, 4) | (ram, 0x9be8b4, 4), (const, 0xc6, 4) | inferred |
| 110 | 0x4542e8 | (ram, 0x9be8b8, 4) = indirect((ram, 0x9be8b8, 4), (const, 0xc6, 4)) | (ram, 0x9be8b8, 4) | (ram, 0x9be8b8, 4), (const, 0xc6, 4) | inferred |
| 111 | 0x4542e8 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xc6, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xc6, 4) | inferred |
| 112 | 0x4542e8 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xc6, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xc6, 4) | inferred |
| 113 | 0x4542e8 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xc6, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xc6, 4) | inferred |
| 114 | 0x4542e8 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xc6, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xc6, 4) | inferred |
| 115 | 0x4542e8 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xc6, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xc6, 4) | inferred |
| 116 | 0x4542e8 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xc6, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xc6, 4) | inferred |
| 117 | 0x4542e8 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xc6, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xc6, 4) | inferred |
| 118 | 0x4542e8 | (ram, 0x9be8d0, 4) = indirect((ram, 0x9be8d0, 4), (const, 0xc6, 4)) | (ram, 0x9be8d0, 4) | (ram, 0x9be8d0, 4), (const, 0xc6, 4) | inferred |
| 119 | 0x4542e8 | (ram, 0x9be8d4, 4) = indirect((ram, 0x9be8d4, 4), (const, 0xc6, 4)) | (ram, 0x9be8d4, 4) | (ram, 0x9be8d4, 4), (const, 0xc6, 4) | inferred |
| 120 | 0x4542e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc6, 4) | inferred |
| 121 | 0x4542e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc6, 4) | inferred |
| 122 | 0x454300 | (ram, 0x9be870, 8) = piece((ram, 0x9be874, 4), (ram, 0x9be870, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be874, 4), (ram, 0x9be870, 4) | inferred |
| 123 | 0x454300 | (ram, 0x9be870, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be870, 4) | (const, 0x3f800000, 4) | inferred |
| 124 | 0x454300 | (ram, 0x9be874, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be874, 4) | (const, 0x3f800000, 4) | inferred |
| 125 | 0x454304 | (ram, 0x9be88c, 8) = piece((ram, 0x9be890, 4), (ram, 0x9be88c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | inferred |
| 126 | 0x454304 | (ram, 0x9be88c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be88c, 4) | (const, 0x3f800000, 4) | inferred |
| 127 | 0x454304 | (ram, 0x9be890, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be890, 4) | (const, 0x3f800000, 4) | inferred |
| 128 | 0x454308 | (ram, 0x9be8a8, 8) = piece((ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | inferred |
| 129 | 0x454308 | (ram, 0x9be8a8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8a8, 4) | (const, 0x3f800000, 4) | inferred |
| 130 | 0x454308 | (ram, 0x9be8ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8ac, 4) | (const, 0x3f800000, 4) | inferred |
| 131 | 0x45430c | (ram, 0x9be8c4, 8) = piece((ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | inferred |
| 132 | 0x45430c | (ram, 0x9be8c4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c4, 4) | (const, 0x3f800000, 4) | inferred |
| 133 | 0x45430c | (ram, 0x9be8c8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c8, 4) | (const, 0x3f800000, 4) | inferred |
| 134 | 0x454310 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 135 | 0x454328 | (unique, 0x74700, 1) = subpiece((unique, 0x10000051, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000051, 4), (const, 0x0, 4) | inferred |
| 136 | 0x454328 | (unique, 0x10000051, 4) = int_right((unique, 0x100000d9, 4), (const, 0x8, 4)) | (unique, 0x10000051, 4) | (unique, 0x100000d9, 4), (const, 0x8, 4) | inferred |
| 137 | 0x454328 | (unique, 0x100000d9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000d9, 4) | (unique, 0x48f00, 4) | inferred |
| 138 | 0x45432c | (unique, 0x74700, 1) = subpiece((unique, 0x10000055, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000055, 4), (const, 0x0, 4) | inferred |
| 139 | 0x45432c | (unique, 0x10000055, 4) = int_right((unique, 0x100000dd, 4), (const, 0x10, 4)) | (unique, 0x10000055, 4) | (unique, 0x100000dd, 4), (const, 0x10, 4) | inferred |
| 140 | 0x45432c | (unique, 0x100000dd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000dd, 4) | (unique, 0x48f00, 4) | inferred |
| 141 | 0x454330 | (unique, 0x74700, 1) = subpiece((unique, 0x10000059, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000059, 4), (const, 0x0, 4) | inferred |
| 142 | 0x454330 | (unique, 0x10000059, 4) = int_right((unique, 0x100000e1, 4), (const, 0x18, 4)) | (unique, 0x10000059, 4) | (unique, 0x100000e1, 4), (const, 0x18, 4) | inferred |
| 143 | 0x454330 | (unique, 0x100000e1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000e1, 4) | (unique, 0x48f00, 4) | inferred |
| 144 | 0x45438c | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000039, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000039, 8), (cons... | inferred |
| 145 | 0x45438c | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x45438c | (ram, 0x9be868, 4) = indirect((unique, 0x1000005d, 4), (const, 0x163, 4)) | (ram, 0x9be868, 4) | (unique, 0x1000005d, 4), (const, 0x163, 4) | inferred |
| 147 | 0x45438c | (ram, 0x9be868, 4) = copy((ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4) | inferred |
| 148 | 0x45438c | (ram, 0x9be86c, 4) = indirect((unique, 0x10000061, 4), (const, 0x163, 4)) | (ram, 0x9be86c, 4) | (unique, 0x10000061, 4), (const, 0x163, 4) | inferred |
| 149 | 0x45438c | (ram, 0x9be86c, 4) = copy((ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4) | inferred |
| 150 | 0x45438c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x163, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x163, 4) | inferred |
| 151 | 0x45438c | (ram, 0x9be870, 8) = copy((ram, 0x9be870, 8)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8) | inferred |
| 152 | 0x45438c | (ram, 0x9be878, 1) = indirect((unique, 0x74700, 1), (const, 0x163, 4)) | (ram, 0x9be878, 1) | (unique, 0x74700, 1), (const, 0x163, 4) | inferred |
| 153 | 0x45438c | (ram, 0x9be878, 1) = copy((ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1) | inferred |
| 154 | 0x45438c | (ram, 0x9be879, 1) = indirect((unique, 0x74700, 1), (const, 0x163, 4)) | (ram, 0x9be879, 1) | (unique, 0x74700, 1), (const, 0x163, 4) | inferred |
| 155 | 0x45438c | (ram, 0x9be879, 1) = copy((ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1) | inferred |
| 156 | 0x45438c | (ram, 0x9be87a, 1) = indirect((unique, 0x74700, 1), (const, 0x163, 4)) | (ram, 0x9be87a, 1) | (unique, 0x74700, 1), (const, 0x163, 4) | inferred |
| 157 | 0x45438c | (ram, 0x9be87a, 1) = copy((ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1) | inferred |
| 158 | 0x45438c | (ram, 0x9be87b, 1) = indirect((unique, 0x74700, 1), (const, 0x163, 4)) | (ram, 0x9be87b, 1) | (unique, 0x74700, 1), (const, 0x163, 4) | inferred |
| 159 | 0x45438c | (ram, 0x9be87b, 1) = copy((ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1) | inferred |
| 160 | 0x45438c | (ram, 0x9be87c, 4) = indirect((unique, 0x10000065, 4), (const, 0x163, 4)) | (ram, 0x9be87c, 4) | (unique, 0x10000065, 4), (const, 0x163, 4) | inferred |
| 161 | 0x45438c | (ram, 0x9be87c, 4) = copy((ram, 0x9be87c, 4)) | (ram, 0x9be87c, 4) | (ram, 0x9be87c, 4) | inferred |
| 162 | 0x45438c | (ram, 0x9be880, 4) = indirect((unique, 0x10000069, 4), (const, 0x163, 4)) | (ram, 0x9be880, 4) | (unique, 0x10000069, 4), (const, 0x163, 4) | inferred |
| 163 | 0x45438c | (ram, 0x9be880, 4) = copy((ram, 0x9be880, 4)) | (ram, 0x9be880, 4) | (ram, 0x9be880, 4) | inferred |
| 164 | 0x45438c | (ram, 0x9be884, 4) = indirect((unique, 0x1000006d, 4), (const, 0x163, 4)) | (ram, 0x9be884, 4) | (unique, 0x1000006d, 4), (const, 0x163, 4) | inferred |
| 165 | 0x45438c | (ram, 0x9be884, 4) = copy((ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4) | inferred |
| 166 | 0x45438c | (ram, 0x9be888, 4) = indirect((unique, 0x10000071, 4), (const, 0x163, 4)) | (ram, 0x9be888, 4) | (unique, 0x10000071, 4), (const, 0x163, 4) | inferred |
| 167 | 0x45438c | (ram, 0x9be888, 4) = copy((ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4) | inferred |
| 168 | 0x45438c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x163, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x163, 4) | inferred |
| 169 | 0x45438c | (ram, 0x9be88c, 8) = copy((ram, 0x9be88c, 8)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8) | inferred |
| 170 | 0x45438c | (ram, 0x9be894, 1) = indirect((unique, 0x10000075, 1), (const, 0x163, 4)) | (ram, 0x9be894, 1) | (unique, 0x10000075, 1), (const, 0x163, 4) | inferred |
| 171 | 0x45438c | (ram, 0x9be894, 1) = copy((ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1) | inferred |
| 172 | 0x45438c | (ram, 0x9be895, 1) = indirect((unique, 0x10000076, 1), (const, 0x163, 4)) | (ram, 0x9be895, 1) | (unique, 0x10000076, 1), (const, 0x163, 4) | inferred |
| 173 | 0x45438c | (ram, 0x9be895, 1) = copy((ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1) | inferred |
| 174 | 0x45438c | (ram, 0x9be896, 1) = indirect((unique, 0x10000077, 1), (const, 0x163, 4)) | (ram, 0x9be896, 1) | (unique, 0x10000077, 1), (const, 0x163, 4) | inferred |
| 175 | 0x45438c | (ram, 0x9be896, 1) = copy((ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1) | inferred |
| 176 | 0x45438c | (ram, 0x9be897, 1) = indirect((unique, 0x10000078, 1), (const, 0x163, 4)) | (ram, 0x9be897, 1) | (unique, 0x10000078, 1), (const, 0x163, 4) | inferred |
| 177 | 0x45438c | (ram, 0x9be897, 1) = copy((ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1) | inferred |
| 178 | 0x45438c | (ram, 0x9be898, 4) = indirect((unique, 0x10000079, 4), (const, 0x163, 4)) | (ram, 0x9be898, 4) | (unique, 0x10000079, 4), (const, 0x163, 4) | inferred |
| 179 | 0x45438c | (ram, 0x9be898, 4) = copy((ram, 0x9be898, 4)) | (ram, 0x9be898, 4) | (ram, 0x9be898, 4) | inferred |
| 180 | 0x45438c | (ram, 0x9be89c, 4) = indirect((unique, 0x1000007d, 4), (const, 0x163, 4)) | (ram, 0x9be89c, 4) | (unique, 0x1000007d, 4), (const, 0x163, 4) | inferred |
| 181 | 0x45438c | (ram, 0x9be89c, 4) = copy((ram, 0x9be89c, 4)) | (ram, 0x9be89c, 4) | (ram, 0x9be89c, 4) | inferred |
| 182 | 0x45438c | (ram, 0x9be8a0, 4) = indirect((unique, 0x10000081, 4), (const, 0x163, 4)) | (ram, 0x9be8a0, 4) | (unique, 0x10000081, 4), (const, 0x163, 4) | inferred |
| 183 | 0x45438c | (ram, 0x9be8a0, 4) = copy((ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4) | inferred |
| 184 | 0x45438c | (ram, 0x9be8a4, 4) = indirect((unique, 0x10000085, 4), (const, 0x163, 4)) | (ram, 0x9be8a4, 4) | (unique, 0x10000085, 4), (const, 0x163, 4) | inferred |
| 185 | 0x45438c | (ram, 0x9be8a4, 4) = copy((ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4) | inferred |
| 186 | 0x45438c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x163, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x163, 4) | inferred |
| 187 | 0x45438c | (ram, 0x9be8a8, 8) = copy((ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8) | inferred |
| 188 | 0x45438c | (ram, 0x9be8b0, 1) = indirect((unique, 0x10000089, 1), (const, 0x163, 4)) | (ram, 0x9be8b0, 1) | (unique, 0x10000089, 1), (const, 0x163, 4) | inferred |
| 189 | 0x45438c | (ram, 0x9be8b0, 1) = copy((ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1) | inferred |
| 190 | 0x45438c | (ram, 0x9be8b1, 1) = indirect((unique, 0x1000008a, 1), (const, 0x163, 4)) | (ram, 0x9be8b1, 1) | (unique, 0x1000008a, 1), (const, 0x163, 4) | inferred |
| 191 | 0x45438c | (ram, 0x9be8b1, 1) = copy((ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1) | inferred |
| 192 | 0x45438c | (ram, 0x9be8b2, 1) = indirect((unique, 0x1000008b, 1), (const, 0x163, 4)) | (ram, 0x9be8b2, 1) | (unique, 0x1000008b, 1), (const, 0x163, 4) | inferred |
| 193 | 0x45438c | (ram, 0x9be8b2, 1) = copy((ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1) | inferred |
| 194 | 0x45438c | (ram, 0x9be8b3, 1) = indirect((unique, 0x1000008c, 1), (const, 0x163, 4)) | (ram, 0x9be8b3, 1) | (unique, 0x1000008c, 1), (const, 0x163, 4) | inferred |
| 195 | 0x45438c | (ram, 0x9be8b3, 1) = copy((ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1) | inferred |
| 196 | 0x45438c | (ram, 0x9be8b4, 4) = indirect((unique, 0x1000008d, 4), (const, 0x163, 4)) | (ram, 0x9be8b4, 4) | (unique, 0x1000008d, 4), (const, 0x163, 4) | inferred |
| 197 | 0x45438c | (ram, 0x9be8b4, 4) = copy((ram, 0x9be8b4, 4)) | (ram, 0x9be8b4, 4) | (ram, 0x9be8b4, 4) | inferred |
| 198 | 0x45438c | (ram, 0x9be8b8, 4) = indirect((unique, 0x10000091, 4), (const, 0x163, 4)) | (ram, 0x9be8b8, 4) | (unique, 0x10000091, 4), (const, 0x163, 4) | inferred |
| 199 | 0x45438c | (ram, 0x9be8b8, 4) = copy((ram, 0x9be8b8, 4)) | (ram, 0x9be8b8, 4) | (ram, 0x9be8b8, 4) | inferred |
| 200 | 0x45438c | (ram, 0x9be8bc, 4) = indirect((unique, 0x10000095, 4), (const, 0x163, 4)) | (ram, 0x9be8bc, 4) | (unique, 0x10000095, 4), (const, 0x163, 4) | inferred |
| 201 | 0x45438c | (ram, 0x9be8bc, 4) = copy((ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4) | inferred |
| 202 | 0x45438c | (ram, 0x9be8c0, 4) = indirect((unique, 0x10000099, 4), (const, 0x163, 4)) | (ram, 0x9be8c0, 4) | (unique, 0x10000099, 4), (const, 0x163, 4) | inferred |
| 203 | 0x45438c | (ram, 0x9be8c0, 4) = copy((ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4) | inferred |
| 204 | 0x45438c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x163, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x163, 4) | inferred |
| 205 | 0x45438c | (ram, 0x9be8c4, 8) = copy((ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8) | inferred |
| 206 | 0x45438c | (ram, 0x9be8cc, 1) = indirect((unique, 0x1000009d, 1), (const, 0x163, 4)) | (ram, 0x9be8cc, 1) | (unique, 0x1000009d, 1), (const, 0x163, 4) | inferred |
| 207 | 0x45438c | (ram, 0x9be8cc, 1) = copy((ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1) | inferred |
| 208 | 0x45438c | (ram, 0x9be8cd, 1) = indirect((unique, 0x1000009e, 1), (const, 0x163, 4)) | (ram, 0x9be8cd, 1) | (unique, 0x1000009e, 1), (const, 0x163, 4) | inferred |
| 209 | 0x45438c | (ram, 0x9be8cd, 1) = copy((ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1) | inferred |
| 210 | 0x45438c | (ram, 0x9be8ce, 1) = indirect((unique, 0x1000009f, 1), (const, 0x163, 4)) | (ram, 0x9be8ce, 1) | (unique, 0x1000009f, 1), (const, 0x163, 4) | inferred |
| 211 | 0x45438c | (ram, 0x9be8ce, 1) = copy((ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1) | inferred |
| 212 | 0x45438c | (ram, 0x9be8cf, 1) = indirect((unique, 0x100000a0, 1), (const, 0x163, 4)) | (ram, 0x9be8cf, 1) | (unique, 0x100000a0, 1), (const, 0x163, 4) | inferred |
| 213 | 0x45438c | (ram, 0x9be8cf, 1) = copy((ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1) | inferred |
| 214 | 0x45438c | (ram, 0x9be8d0, 4) = indirect((unique, 0x100000a1, 4), (const, 0x163, 4)) | (ram, 0x9be8d0, 4) | (unique, 0x100000a1, 4), (const, 0x163, 4) | inferred |
| 215 | 0x45438c | (ram, 0x9be8d0, 4) = copy((ram, 0x9be8d0, 4)) | (ram, 0x9be8d0, 4) | (ram, 0x9be8d0, 4) | inferred |
| 216 | 0x45438c | (ram, 0x9be8d4, 4) = indirect((unique, 0x100000a5, 4), (const, 0x163, 4)) | (ram, 0x9be8d4, 4) | (unique, 0x100000a5, 4), (const, 0x163, 4) | inferred |
| 217 | 0x45438c | (ram, 0x9be8d4, 4) = copy((ram, 0x9be8d4, 4)) | (ram, 0x9be8d4, 4) | (ram, 0x9be8d4, 4) | inferred |
| 218 | 0x45438c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x163, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x163, 4) | inferred |
| 219 | 0x45438c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 220 | 0x45438c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x163, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x163, 4) | inferred |
| 221 | 0x45438c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 222 | 0x45438c | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 223 | 0x45438c | (unique, 0x1000005d, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000005d, 4) | (register, 0x51a0, 4) | inferred |
| 224 | 0x45438c | (unique, 0x10000061, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000061, 4) | (register, 0x5180, 4) | inferred |
| 225 | 0x45438c | (unique, 0x10000065, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000065, 4) | (register, 0x5080, 4) | inferred |
| 226 | 0x45438c | (unique, 0x10000069, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000069, 4) | (register, 0x50a0, 4) | inferred |
| 227 | 0x45438c | (unique, 0x1000006d, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000006d, 4) | (register, 0x51c0, 4) | inferred |
| 228 | 0x45438c | (unique, 0x10000071, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000071, 4) | (register, 0x5180, 4) | inferred |
| 229 | 0x45438c | (unique, 0x10000075, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000075, 1) | (unique, 0x74700, 1) | inferred |
| 230 | 0x45438c | (unique, 0x10000076, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000076, 1) | (unique, 0x74700, 1) | inferred |
| 231 | 0x45438c | (unique, 0x10000077, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000077, 1) | (unique, 0x74700, 1) | inferred |
| 232 | 0x45438c | (unique, 0x10000078, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000078, 1) | (unique, 0x74700, 1) | inferred |
| 233 | 0x45438c | (unique, 0x10000079, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000079, 4) | (register, 0x50c0, 4) | inferred |
| 234 | 0x45438c | (unique, 0x1000007d, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000007d, 4) | (register, 0x50a0, 4) | inferred |
| 235 | 0x45438c | (unique, 0x10000081, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000081, 4) | (register, 0x51a0, 4) | inferred |
| 236 | 0x45438c | (unique, 0x10000085, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000085, 4) | (register, 0x51e0, 4) | inferred |
| 237 | 0x45438c | (unique, 0x10000089, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000089, 1) | (unique, 0x74700, 1) | inferred |
| 238 | 0x45438c | (unique, 0x1000008a, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000008a, 1) | (unique, 0x74700, 1) | inferred |
| 239 | 0x45438c | (unique, 0x1000008b, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000008b, 1) | (unique, 0x74700, 1) | inferred |
| 240 | 0x45438c | (unique, 0x1000008c, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000008c, 1) | (unique, 0x74700, 1) | inferred |
| 241 | 0x45438c | (unique, 0x1000008d, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000008d, 4) | (register, 0x5080, 4) | inferred |
| 242 | 0x45438c | (unique, 0x10000091, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000091, 4) | (register, 0x50e0, 4) | inferred |
| 243 | 0x45438c | (unique, 0x10000095, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000095, 4) | (register, 0x51c0, 4) | inferred |
| 244 | 0x45438c | (unique, 0x10000099, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000099, 4) | (register, 0x51e0, 4) | inferred |
| 245 | 0x45438c | (unique, 0x1000009d, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000009d, 1) | (unique, 0x74700, 1) | inferred |
| 246 | 0x45438c | (unique, 0x1000009e, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000009e, 1) | (unique, 0x74700, 1) | inferred |
| 247 | 0x45438c | (unique, 0x1000009f, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000009f, 1) | (unique, 0x74700, 1) | inferred |
| 248 | 0x45438c | (unique, 0x100000a0, 1) = copy((unique, 0x74700, 1)) | (unique, 0x100000a0, 1) | (unique, 0x74700, 1) | inferred |
| 249 | 0x45438c | (unique, 0x100000a1, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100000a1, 4) | (register, 0x50c0, 4) | inferred |
| 250 | 0x45438c | (unique, 0x100000a5, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100000a5, 4) | (register, 0x50e0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x45422c\n0x45438c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45422c | 0x45438c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45422c\n0x45438f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45422c | 0x45438f | 89 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | texture | RwTexture * |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | col | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | uv1 | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | uv2 | /DWARF/Vector2D.h/CVector2D pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawSprite["DrawSprite"]
    DrawSlider_caller["DrawSlider"]
    DrawSlider_caller --> DrawSprite
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> DrawSprite
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> DrawSprite
    None_callee[""]
    DrawSprite -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawSprite -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawSprite -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawSlider` | `MenuScreen` | `0x4555dc` |
| `DrawSprite` | `MenuScreen` | `0x31e5a0` |
| `DrawBack` | `MenuScreen` | `0x4539bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x454270` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x4542e8` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x45438c` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940380` | — | — | DATA | No | Yes |
| `0x31e5ac` | MenuScreen::DrawSprite | MenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e810` | — | — | INDIRECTION | No | Yes |
| `0x8a72d8` | — | — | DATA | No | Yes |
| `0x453ecc` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453fb8` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4540ec` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454158` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4556e8` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455758` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4557c4` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455828` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4558b0` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45592c` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | MenuScreen::DrawSprite | MenuScreen | WRITE | Yes | Yes |

## Class Context: `MenuScreen`

```mermaid
classDiagram
    class MenuScreen {
        _func_int * * _vptr$MenuScreen
        RwTexture * arrowTex
        float opacity
        bool hasBack
        DrawSprite()
        DrawSprite()
        DrawSprite()
        PushScreen()
        DrawQuad()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925a30`
