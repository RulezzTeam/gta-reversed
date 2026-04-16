# Function: `DrawSprite`

> **Qualified Name:** `MenuScreen::DrawSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454ff4` |
| **Signature** | `void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, bool ignoreOpacity)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x454ff4` .. `0x455143` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1206
DWARF DIE: 2cc0e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, bool ignoreOpacity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x454ff4
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col, CVector2D ul, CVector2D lr, bool ignoreOpacity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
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
 * TYPE: bool | bool
 */

/* MobileMenu.cpp:1206
   DWARF DIE: 2cc0e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawSprite(MenuScreen * this, RwTexture * texture, CRGBA col,
   CVector2D ul, CVector2D lr, bool ignoreOpacity) */

void __thiscall
MenuScreen::DrawSprite
          (MenuScreen *this,RwTexture *texture,CRGBA col,CVector2D ul,CVector2D lr,
          bool ignoreOpacity)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  puVar2 = (undefined4 *)(ulong)(uint)col.super_RwRGBA.super_RwRGBA_Base.field_0;
  if (!ignoreOpacity) {
    fVar3 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar2 + 3));
    *(char *)((long)puVar2 + 3) = (char)(int)(this->opacity * fVar3);
  }
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  uVar1 = *puVar2;
                    /* Begin: inline void DrawSprite(RwTexture * texture, CRGBA col, CVector2D ul,
                       CVector2D lr) */
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar3 = (float)RsGlobal.screenHeight;
  fVar4 = (ul.y * fVar3) / 480.0;
  fVar5 = (float)RsGlobal.screenWidth * 0.5 + ((ul.x + -320.0) * fVar3) / 480.0;
  fVar6 = (float)RsGlobal.screenWidth * 0.5 + ((lr.x + -320.0) * fVar3) / 480.0;
  fVar3 = (lr.y * fVar3) / 480.0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,texture->raster);
  maVertices[1].s = 1.0;
  maVertices[1].t = 0.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[2].s = 0.0;
  maVertices[2].t = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[0].z = 1.0;
  maVertices[0].rhw = 1.0;
  maVertices[1].z = 1.0;
  maVertices[1].rhw = 1.0;
  maVertices[2].z = 1.0;
  maVertices[2].rhw = 1.0;
  maVertices[3].z = 1.0;
  maVertices[3].rhw = 1.0;
                    /* Begin: inline void SetVert(int i, float x, float y, float u, float v, CRGBA *
                       CRGBA) */
  maVertices[3].s = 1.0;
  maVertices[3].t = 1.0;
  maVertices[0].s = 0.0;
  maVertices[0].t = 0.0;
  maVertices[0].r = (uchar)uVar1;
  maVertices[0].g = (uchar)((uint)uVar1 >> 8);
  maVertices[0].b = (uchar)((uint)uVar1 >> 0x10);
  maVertices[0].a = (uchar)((uint)uVar1 >> 0x18);
  maVertices[0].x = fVar5;
  maVertices[0].y = fVar4;
  maVertices[1].x = fVar6;
  maVertices[1].y = fVar4;
  maVertices[1].r = maVertices[0].r;
  maVertices[1].g = maVertices[0].g;
  maVertices[1].b = maVertices[0].b;
  maVertices[1].a = maVertices[0].a;
  maVertices[2].x = fVar5;
  maVertices[2].y = fVar3;
  maVertices[2].r = maVertices[0].r;
  maVertices[2].g = maVertices[0].g;
  maVertices[2].b = maVertices[0].b;
  maVertices[2].a = maVertices[0].a;
  maVertices[3].x = fVar6;
  maVertices[3].y = fVar3;
  maVertices[3].r = maVertices[0].r;
  maVertices[3].g = maVertices[0].g;
  maVertices[3].b = maVertices[0].b;
  maVertices[3].a = maVertices[0].a;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,maVertices,4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454ff4` | **CBRANCH** | `` | `(ram, 0x455010, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 1 | `0x454ff4` | **INT_ZEXT** | `(unique, 0x10000077, 8)` | `(unique, 0x10000073, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x454ff4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x454ff4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x454ff4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x454ff4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x454ff4` | **BOOL_NEGATE** | `(unique, 0x10000022, 1)` | `(register, 0x4018, 1)` | Boolean NOT (logical negation) |
| 7 | `0x454ff4` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 8 | `0x454ff4` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 9 | `0x454ff8` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x3, 8)` | Integer addition |
| 10 | `0x454ff8` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x454ff8` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x454ff8` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 13 | `0x454ff8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 14 | `0x454ffc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x454ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x455000` | **CALLOTHER** | `(unique, 0x1000008f, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x455000` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| 18 | `0x455004` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 19 | `0x455008` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 20 | `0x45500c` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x3, 8)` | Integer addition |
| 21 | `0x45500c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 22 | `0x45500c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x45500c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45500c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45500c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x45500c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x45500c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x45500c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x45500c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x45500c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45500c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45500c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45500c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x45500c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x45500c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x45500c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x45500c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x45500c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x45500c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x45500c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x45500c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x45500c` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 58 | `0x45500c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 59 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (ram, 0x9be868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (ram, 0x9be86c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (ram, 0x9be870, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (ram, 0x9be878, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (ram, 0x9be879, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (ram, 0x9be87a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (ram, 0x9be87b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (ram, 0x9be87c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (ram, 0x9be884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (ram, 0x9be888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (ram, 0x9be88c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (ram, 0x9be894, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (ram, 0x9be895, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (ram, 0x9be896, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (ram, 0x9be897, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (ram, 0x9be898, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x455010` | **MULTIEQUAL** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x455010` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x455010` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x45502c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 94 | `0x455044` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 95 | `0x455044` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x455048` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 97 | `0x45504c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 98 | `0x455054` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 99 | `0x45505c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 100 | `0x455060` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 101 | `0x455064` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 102 | `0x455068` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 103 | `0x45506c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 104 | `0x455070` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 105 | `0x455074` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 106 | `0x455078` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 107 | `0x45507c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 108 | `0x455090` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 109 | `0x455094` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 110 | `0x455098` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 111 | `0x45509c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 112 | `0x45509c` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x45509c` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x45509c` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x45509c` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x45509c` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x45509c` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x45509c` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x45509c` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x45509c` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x45509c` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x45509c` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x45509c` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x45509c` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x45509c` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x45509c` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x45509c` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x45509c` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x45509c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x45509c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4550b4` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 147 | `0x4550b4` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 148 | `0x4550b4` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x4550bc` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 150 | `0x4550bc` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x4550bc` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 152 | `0x4550c0` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 153 | `0x4550c0` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 154 | `0x4550c0` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 155 | `0x4550c4` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 156 | `0x4550c4` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 157 | `0x4550c4` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 158 | `0x4550c8` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 159 | `0x4550c8` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 160 | `0x4550c8` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 161 | `0x4550cc` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 162 | `0x4550cc` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 163 | `0x4550cc` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 164 | `0x4550d0` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 165 | `0x4550d0` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 166 | `0x4550d0` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 167 | `0x4550d8` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 168 | `0x4550d8` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x4550d8` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x4550dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x4550e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 172 | `0x4550e0` | **INT_RIGHT** | `(unique, 0x1000003b, 4)` | `(unique, 0x100000a3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x4550e0` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 174 | `0x4550e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000003f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x4550e4` | **INT_RIGHT** | `(unique, 0x1000003f, 4)` | `(unique, 0x100000a7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 176 | `0x4550e4` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 177 | `0x4550e8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000043, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x4550e8` | **INT_RIGHT** | `(unique, 0x10000043, 4)` | `(unique, 0x100000ab, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x4550e8` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 180 | `0x455140` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000023, 8), (const,...` | Direct function call |
| 181 | `0x455140` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 182 | `0x455140` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x10000047, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x455140` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 184 | `0x455140` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x1000004b, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x455140` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 186 | `0x455140` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x455140` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 188 | `0x455140` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(unique, 0x74700, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x455140` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 190 | `0x455140` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(unique, 0x74700, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x455140` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 192 | `0x455140` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(unique, 0x74700, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x455140` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 194 | `0x455140` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(unique, 0x74700, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x455140` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 196 | `0x455140` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x455140` | **COPY** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8)` | Direct copy/assignment of a value |
| 198 | `0x455140` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x1000004f, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x455140` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 200 | `0x455140` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000053, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x455140` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 202 | `0x455140` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x455140` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 204 | `0x455140` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(unique, 0x10000057, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x455140` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 206 | `0x455140` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(unique, 0x10000058, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x455140` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 208 | `0x455140` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(unique, 0x10000059, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x455140` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 210 | `0x455140` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(unique, 0x1000005a, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x455140` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 212 | `0x455140` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x455140` | **COPY** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8)` | Direct copy/assignment of a value |
| 214 | `0x455140` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x1000005b, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x455140` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 216 | `0x455140` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x1000005f, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x455140` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 218 | `0x455140` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x455140` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 220 | `0x455140` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(unique, 0x10000063, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x455140` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 222 | `0x455140` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(unique, 0x10000064, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x455140` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 224 | `0x455140` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(unique, 0x10000065, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x455140` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 226 | `0x455140` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(unique, 0x10000066, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x455140` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 228 | `0x455140` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x455140` | **COPY** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8)` | Direct copy/assignment of a value |
| 230 | `0x455140` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000067, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x455140` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 232 | `0x455140` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x1000006b, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x455140` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 234 | `0x455140` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x455140` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 236 | `0x455140` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(unique, 0x1000006f, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x455140` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 238 | `0x455140` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(unique, 0x10000070, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x455140` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 240 | `0x455140` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(unique, 0x10000071, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x455140` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 242 | `0x455140` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(unique, 0x10000072, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x455140` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 244 | `0x455140` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x455140` | **COPY** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8)` | Direct copy/assignment of a value |
| 246 | `0x455140` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x455140` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 248 | `0x455140` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x455140` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 250 | `0x455140` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x455140` | **COPY** | `(unique, 0x10000047, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 252 | `0x455140` | **COPY** | `(unique, 0x1000004b, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 253 | `0x455140` | **COPY** | `(unique, 0x1000004f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 254 | `0x455140` | **COPY** | `(unique, 0x10000053, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 255 | `0x455140` | **COPY** | `(unique, 0x10000057, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 256 | `0x455140` | **COPY** | `(unique, 0x10000058, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 257 | `0x455140` | **COPY** | `(unique, 0x10000059, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 258 | `0x455140` | **COPY** | `(unique, 0x1000005a, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 259 | `0x455140` | **COPY** | `(unique, 0x1000005b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 260 | `0x455140` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 261 | `0x455140` | **COPY** | `(unique, 0x10000063, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 262 | `0x455140` | **COPY** | `(unique, 0x10000064, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 263 | `0x455140` | **COPY** | `(unique, 0x10000065, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 264 | `0x455140` | **COPY** | `(unique, 0x10000066, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 265 | `0x455140` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 266 | `0x455140` | **COPY** | `(unique, 0x1000006b, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 267 | `0x455140` | **COPY** | `(unique, 0x1000006f, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 268 | `0x455140` | **COPY** | `(unique, 0x10000070, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 269 | `0x455140` | **COPY** | `(unique, 0x10000071, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 270 | `0x455140` | **COPY** | `(unique, 0x10000072, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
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
| uVar1 | (unique, 0x48f00, 4) | ? | — | 63 | 824 | 761 |
| fVar3 | (register, 0x5080, 4) | ? | — | 18 | 819 | 801 |
| fVar3 | (register, 0x50e0, 4) | ? | — | 105 | 140 | 35 |
| fVar3 | (register, 0x5160, 4) | ? | — | 177 | 810 | 633 |
| puVar2 | (register, 0x4010, 8) | ? | — | 63 | 820 | 757 |
| fVar5 | (register, 0x5120, 4) | ? | — | 167 | 803 | 636 |
| fVar4 | (register, 0x5100, 4) | ? | — | 150 | 798 | 648 |
| fVar6 | (register, 0x5140, 4) | ? | — | 172 | 809 | 637 |
| this | (register, 0x4000, 8) | ? | — | 766 | 766 | 0 |
| texture | (register, 0x4008, 8) | ? | — | 767 | 767 | 0 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 332 | 333 | 1 |
| col | (register, 0x4010, 4) | ? | — | 815 | 815 | 0 |
| ignoreOpacity | (register, 0x4018, 1) | ? | — | 594 | 594 | 0 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 330 | 331 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| texture | RwTexture * | 1 |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| col | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| ignoreOpacity | bool | 1 |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 36

## Decompiler AST

Nodes: 546 | Edges: 545

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x454ff4 | — |
| block_1 | BlockNode | B1 | 0x454ff8 | — |
| block_2 | BlockNode | B2 | 0x455010 | — |
| stmt_0 | StmtNode | branch | 0x454ff4 | 0 |
| expr_1 | ExprNode | None (ram, 0x455010, 1), (unique, 0x10000022, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x454ff4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000073, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x454ff4 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x454ff4 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x454ff4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x454ff4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x454ff4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000022, 1) (register, 0x4018, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x454ff4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000073, 4) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x454ff4 | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (unique, 0x10000077, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x454ff8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | load | 0x454ff8 | 10 |
| expr_21 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x454ff8 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x454ff8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x454ff8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000087, 8) | — | — |
| stmt_28 | StmtNode | load | 0x454ffc | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x454ffc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x455000 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008f, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x455000 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (unique, 0x1000008f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x455004 | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x455008 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x5080, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45500c | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | store | 0x45500c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x45500c | 22 |
| expr_45 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45500c | 23 |
| expr_47 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x1b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45500c | 24 |
| expr_49 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x1b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45500c | 25 |
| expr_51 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x1b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45500c | 26 |
| expr_53 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x1b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x45500c | 27 |
| expr_55 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x1b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x45500c | 28 |
| expr_57 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x1b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45500c | 29 |
| expr_59 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x1b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45500c | 30 |
| expr_61 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x1b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45500c | 31 |
| expr_63 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x1b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45500c | 32 |
| expr_65 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x1b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45500c | 33 |
| expr_67 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x1b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45500c | 34 |
| expr_69 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x1b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45500c | 35 |
| expr_71 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x1b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45500c | 36 |
| expr_73 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x1b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45500c | 37 |
| expr_75 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x1b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45500c | 38 |
| expr_77 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x1b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x45500c | 39 |
| expr_79 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x1b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45500c | 40 |
| expr_81 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x1b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45500c | 41 |
| expr_83 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x1b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45500c | 42 |
| expr_85 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x1b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x45500c | 43 |
| expr_87 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x1b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x45500c | 44 |
| expr_89 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x1b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x45500c | 45 |
| expr_91 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x1b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x45500c | 46 |
| expr_93 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x1b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45500c | 47 |
| expr_95 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x1b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x45500c | 48 |
| expr_97 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x1b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45500c | 49 |
| expr_99 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x1b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x45500c | 50 |
| expr_101 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x1b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x45500c | 51 |
| expr_103 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x1b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x45500c | 52 |
| expr_105 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x1b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x45500c | 53 |
| expr_107 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x1b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x45500c | 54 |
| expr_109 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x1b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x45500c | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x45500c | 56 |
| expr_113 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x45500c | 57 |
| expr_115 | ExprNode | (unique, 0x10000093, 8) (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x45500c | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x455010 | 59 |
| expr_119 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (ram, 0x9be868, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x455010 | 60 |
| expr_121 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (ram, 0x9be86c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x455010 | 61 |
| expr_123 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (ram, 0x9be870, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x455010 | 62 |
| expr_125 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (ram, 0x9be878, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x455010 | 63 |
| expr_127 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (ram, 0x9be879, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x455010 | 64 |
| expr_129 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (ram, 0x9be87a, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x455010 | 65 |
| expr_131 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (ram, 0x9be87b, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x455010 | 66 |
| expr_133 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (ram, 0x9be87c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x455010 | 67 |
| expr_135 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (ram, 0x9be884, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x455010 | 68 |
| expr_137 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (ram, 0x9be888, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x455010 | 69 |
| expr_139 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (ram, 0x9be88c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x455010 | 70 |
| expr_141 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (ram, 0x9be894, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x455010 | 71 |
| expr_143 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (ram, 0x9be895, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x455010 | 72 |
| expr_145 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (ram, 0x9be896, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x455010 | 73 |
| expr_147 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (ram, 0x9be897, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x455010 | 74 |
| expr_149 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (ram, 0x9be898, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x455010 | 75 |
| expr_151 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x455010 | 76 |
| expr_153 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x455010 | 77 |
| expr_155 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x455010 | 78 |
| expr_157 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x455010 | 79 |
| expr_159 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x455010 | 80 |
| expr_161 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x455010 | 81 |
| expr_163 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x455010 | 82 |
| expr_165 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x455010 | 83 |
| expr_167 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x455010 | 84 |
| expr_169 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x455010 | 85 |
| expr_171 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x455010 | 86 |
| expr_173 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x455010 | 87 |
| expr_175 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x455010 | 88 |
| expr_177 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x455010 | 89 |
| expr_179 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x455010 | 90 |
| expr_181 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x455010 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x455010 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_186 | StmtNode | load | 0x45502c | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_188 | StmtNode | load | 0x455044 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x455044 | 95 |
| expr_191 | ExprNode | (unique, 0x10000033, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x455048 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x45504c | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x455054 | 98 |
| expr_197 | ExprNode | (register, 0x50e0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45505c | 99 |
| expr_199 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x455060 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x455064 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x455068 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x45506c | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x455070 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x455074 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x455078 | 106 |
| expr_213 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x45507c | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x43f00000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x455090 | 108 |
| expr_217 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x455094 | 109 |
| expr_219 | ExprNode | (register, 0x5140, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x455098 | 110 |
| expr_221 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_222 | StmtNode | call | 0x45509c | 111 |
| expr_223 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x45509c | 112 |
| expr_225 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0xb7, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45509c | 113 |
| expr_227 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0xb7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45509c | 114 |
| expr_229 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0xb7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x45509c | 115 |
| expr_231 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0xb7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x45509c | 116 |
| expr_233 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0xb7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45509c | 117 |
| expr_235 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0xb7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x45509c | 118 |
| expr_237 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0xb7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x45509c | 119 |
| expr_239 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0xb7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x45509c | 120 |
| expr_241 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0xb7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x45509c | 121 |
| expr_243 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0xb7, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x45509c | 122 |
| expr_245 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0xb7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x45509c | 123 |
| expr_247 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0xb7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x45509c | 124 |
| expr_249 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0xb7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x45509c | 125 |
| expr_251 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0xb7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x45509c | 126 |
| expr_253 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0xb7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x45509c | 127 |
| expr_255 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0xb7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x45509c | 128 |
| expr_257 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0xb7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x45509c | 129 |
| expr_259 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0xb7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x45509c | 130 |
| expr_261 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0xb7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x45509c | 131 |
| expr_263 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0xb7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x45509c | 132 |
| expr_265 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0xb7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x45509c | 133 |
| expr_267 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0xb7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x45509c | 134 |
| expr_269 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0xb7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x45509c | 135 |
| expr_271 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0xb7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x45509c | 136 |
| expr_273 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0xb7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x45509c | 137 |
| expr_275 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0xb7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x45509c | 138 |
| expr_277 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0xb7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x45509c | 139 |
| expr_279 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0xb7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x45509c | 140 |
| expr_281 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0xb7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x45509c | 141 |
| expr_283 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0xb7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x45509c | 142 |
| expr_285 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0xb7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x45509c | 143 |
| expr_287 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0xb7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x45509c | 144 |
| expr_289 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x45509c | 145 |
| expr_291 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4550b4 | 146 |
| expr_293 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4550b4 | 147 |
| expr_295 | ExprNode | (ram, 0x9be898, 4) (const, 0x3f800000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4550b4 | 148 |
| expr_297 | ExprNode | (ram, 0x9be89c, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4550bc | 149 |
| expr_299 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4550bc | 150 |
| expr_301 | ExprNode | (ram, 0x9be8b4, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4550bc | 151 |
| expr_303 | ExprNode | (ram, 0x9be8b8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4550c0 | 152 |
| expr_305 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be874, 4), (ram, 0x9be870, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4550c0 | 153 |
| expr_307 | ExprNode | (ram, 0x9be870, 4) (const, 0x3f800000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4550c0 | 154 |
| expr_309 | ExprNode | (ram, 0x9be874, 4) (const, 0x3f800000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4550c4 | 155 |
| expr_311 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4550c4 | 156 |
| expr_313 | ExprNode | (ram, 0x9be88c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4550c4 | 157 |
| expr_315 | ExprNode | (ram, 0x9be890, 4) (const, 0x3f800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4550c8 | 158 |
| expr_317 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4550c8 | 159 |
| expr_319 | ExprNode | (ram, 0x9be8a8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4550c8 | 160 |
| expr_321 | ExprNode | (ram, 0x9be8ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4550cc | 161 |
| expr_323 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4550cc | 162 |
| expr_325 | ExprNode | (ram, 0x9be8c4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4550cc | 163 |
| expr_327 | ExprNode | (ram, 0x9be8c8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4550d0 | 164 |
| expr_329 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4550d0 | 165 |
| expr_331 | ExprNode | (ram, 0x9be8d0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4550d0 | 166 |
| expr_333 | ExprNode | (ram, 0x9be8d4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4550d8 | 167 |
| expr_335 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4550d8 | 168 |
| expr_337 | ExprNode | (ram, 0x9be87c, 4) (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4550d8 | 169 |
| expr_339 | ExprNode | (ram, 0x9be880, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4550dc | 170 |
| expr_341 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4550e0 | 171 |
| expr_343 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003b, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4550e0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x100000a3, 4), (const, 0x8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4550e0 | 173 |
| expr_347 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4550e4 | 174 |
| expr_349 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000003f, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4550e4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x100000a7, 4), (const, 0x10, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4550e4 | 176 |
| expr_353 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4550e8 | 177 |
| expr_355 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000043, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4550e8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000043, 4) (unique, 0x100000ab, 4), (const, 0x18, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4550e8 | 179 |
| expr_359 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x48f00, 4) | — | — |
| stmt_360 | StmtNode | call | 0x455140 | 180 |
| expr_361 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000023, 8), (const, 0x... | — | — |
| stmt_362 | StmtNode | return | 0x455140 | 181 |
| expr_363 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x455140 | 182 |
| expr_365 | ExprNode | (ram, 0x9be868, 4) (unique, 0x10000047, 4), (const, 0x140, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x455140 | 183 |
| expr_367 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x455140 | 184 |
| expr_369 | ExprNode | (ram, 0x9be86c, 4) (unique, 0x1000004b, 4), (const, 0x140, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x455140 | 185 |
| expr_371 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x455140 | 186 |
| expr_373 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x140, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x455140 | 187 |
| expr_375 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x455140 | 188 |
| expr_377 | ExprNode | (ram, 0x9be878, 1) (unique, 0x74700, 1), (const, 0x140, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x455140 | 189 |
| expr_379 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x455140 | 190 |
| expr_381 | ExprNode | (ram, 0x9be879, 1) (unique, 0x74700, 1), (const, 0x140, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x455140 | 191 |
| expr_383 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x455140 | 192 |
| expr_385 | ExprNode | (ram, 0x9be87a, 1) (unique, 0x74700, 1), (const, 0x140, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x455140 | 193 |
| expr_387 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x455140 | 194 |
| expr_389 | ExprNode | (ram, 0x9be87b, 1) (unique, 0x74700, 1), (const, 0x140, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x455140 | 195 |
| expr_391 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x455140 | 196 |
| expr_393 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x140, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x455140 | 197 |
| expr_395 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x455140 | 198 |
| expr_397 | ExprNode | (ram, 0x9be884, 4) (unique, 0x1000004f, 4), (const, 0x140, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x455140 | 199 |
| expr_399 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x455140 | 200 |
| expr_401 | ExprNode | (ram, 0x9be888, 4) (unique, 0x10000053, 4), (const, 0x140, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x455140 | 201 |
| expr_403 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x455140 | 202 |
| expr_405 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x140, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x455140 | 203 |
| expr_407 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x455140 | 204 |
| expr_409 | ExprNode | (ram, 0x9be894, 1) (unique, 0x10000057, 1), (const, 0x140, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x455140 | 205 |
| expr_411 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x455140 | 206 |
| expr_413 | ExprNode | (ram, 0x9be895, 1) (unique, 0x10000058, 1), (const, 0x140, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x455140 | 207 |
| expr_415 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x455140 | 208 |
| expr_417 | ExprNode | (ram, 0x9be896, 1) (unique, 0x10000059, 1), (const, 0x140, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x455140 | 209 |
| expr_419 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x455140 | 210 |
| expr_421 | ExprNode | (ram, 0x9be897, 1) (unique, 0x1000005a, 1), (const, 0x140, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x455140 | 211 |
| expr_423 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x455140 | 212 |
| expr_425 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x140, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x455140 | 213 |
| expr_427 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x455140 | 214 |
| expr_429 | ExprNode | (ram, 0x9be8a0, 4) (unique, 0x1000005b, 4), (const, 0x140, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x455140 | 215 |
| expr_431 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x455140 | 216 |
| expr_433 | ExprNode | (ram, 0x9be8a4, 4) (unique, 0x1000005f, 4), (const, 0x140, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x455140 | 217 |
| expr_435 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x455140 | 218 |
| expr_437 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x140, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x455140 | 219 |
| expr_439 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x455140 | 220 |
| expr_441 | ExprNode | (ram, 0x9be8b0, 1) (unique, 0x10000063, 1), (const, 0x140, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x455140 | 221 |
| expr_443 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x455140 | 222 |
| expr_445 | ExprNode | (ram, 0x9be8b1, 1) (unique, 0x10000064, 1), (const, 0x140, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x455140 | 223 |
| expr_447 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x455140 | 224 |
| expr_449 | ExprNode | (ram, 0x9be8b2, 1) (unique, 0x10000065, 1), (const, 0x140, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x455140 | 225 |
| expr_451 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x455140 | 226 |
| expr_453 | ExprNode | (ram, 0x9be8b3, 1) (unique, 0x10000066, 1), (const, 0x140, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x455140 | 227 |
| expr_455 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x455140 | 228 |
| expr_457 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x140, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x455140 | 229 |
| expr_459 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x455140 | 230 |
| expr_461 | ExprNode | (ram, 0x9be8bc, 4) (unique, 0x10000067, 4), (const, 0x140, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x455140 | 231 |
| expr_463 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x455140 | 232 |
| expr_465 | ExprNode | (ram, 0x9be8c0, 4) (unique, 0x1000006b, 4), (const, 0x140, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x455140 | 233 |
| expr_467 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x455140 | 234 |
| expr_469 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x140, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x455140 | 235 |
| expr_471 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x455140 | 236 |
| expr_473 | ExprNode | (ram, 0x9be8cc, 1) (unique, 0x1000006f, 1), (const, 0x140, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x455140 | 237 |
| expr_475 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x455140 | 238 |
| expr_477 | ExprNode | (ram, 0x9be8cd, 1) (unique, 0x10000070, 1), (const, 0x140, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x455140 | 239 |
| expr_479 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1) | — | — |
| stmt_480 | StmtNode | assignment | 0x455140 | 240 |
| expr_481 | ExprNode | (ram, 0x9be8ce, 1) (unique, 0x10000071, 1), (const, 0x140, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x455140 | 241 |
| expr_483 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1) | — | — |
| stmt_484 | StmtNode | assignment | 0x455140 | 242 |
| expr_485 | ExprNode | (ram, 0x9be8cf, 1) (unique, 0x10000072, 1), (const, 0x140, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x455140 | 243 |
| expr_487 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1) | — | — |
| stmt_488 | StmtNode | assignment | 0x455140 | 244 |
| expr_489 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x140, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x455140 | 245 |
| expr_491 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x455140 | 246 |
| expr_493 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x140, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x455140 | 247 |
| expr_495 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454ff4 | if ((unique, 0x10000022, 1)) goto (ram, 0x455010, 1) |  | (ram, 0x455010, 1), (unique, 0x10000022, 1) | inferred |
| 1 | 0x454ff4 | (unique, 0x10000077, 8) = int_zext((unique, 0x10000073, 4)) | (unique, 0x10000077, 8) | (unique, 0x10000073, 4) | inferred |
| 2 | 0x454ff4 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 3 | 0x454ff4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 4 | 0x454ff4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 5 | 0x454ff4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 6 | 0x454ff4 | (unique, 0x10000022, 1) = bool_negate((register, 0x4018, 1)) | (unique, 0x10000022, 1) | (register, 0x4018, 1) | inferred |
| 7 | 0x454ff4 | (unique, 0x10000073, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000073, 4) | (register, 0x4010, 4) | inferred |
| 8 | 0x454ff4 | (register, 0x4010, 8) = cast((unique, 0x10000077, 8)) | (register, 0x4010, 8) | (unique, 0x10000077, 8) | inferred |
| 9 | 0x454ff8 | (unique, 0x10000087, 8) = (unique, 0x1000007f, 8) + (const, 0x3, 8) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x3, 8) | exact |
| 10 | 0x454ff8 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x454ff8 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 12 | 0x454ff8 | (unique, 0x1000007f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000007f, 8) | (register, 0x4010, 8) | inferred |
| 13 | 0x454ff8 | (unique, 0xbc00, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000087, 8) | inferred |
| 14 | 0x454ffc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x454ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x455000 | (unique, 0x1000008f, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x1000008f, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 17 | 0x455000 | (register, 0x5080, 4) = cast((unique, 0x1000008f, 4)) | (register, 0x5080, 4) | (unique, 0x1000008f, 4) | inferred |
| 18 | 0x455004 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 19 | 0x455008 | (register, 0x4040, 4) = trunc((register, 0x5080, 4)) | (register, 0x4040, 4) | (register, 0x5080, 4) | inferred |
| 20 | 0x45500c | (unique, 0x1000009b, 8) = (unique, 0x10000093, 8) + (const, 0x3, 8) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x3, 8) | exact |
| 21 | 0x45500c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 22 | 0x45500c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 23 | 0x45500c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x1b, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x1b, 4) | inferred |
| 24 | 0x45500c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x1b, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x1b, 4) | inferred |
| 25 | 0x45500c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x1b, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x1b, 4) | inferred |
| 26 | 0x45500c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x1b, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x1b, 4) | inferred |
| 27 | 0x45500c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x1b, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x1b, 4) | inferred |
| 28 | 0x45500c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x1b, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x1b, 4) | inferred |
| 29 | 0x45500c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x1b, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x1b, 4) | inferred |
| 30 | 0x45500c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x1b, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x1b, 4) | inferred |
| 31 | 0x45500c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x1b, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x1b, 4) | inferred |
| 32 | 0x45500c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x1b, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x1b, 4) | inferred |
| 33 | 0x45500c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x1b, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x1b, 4) | inferred |
| 34 | 0x45500c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x1b, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x1b, 4) | inferred |
| 35 | 0x45500c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x1b, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x1b, 4) | inferred |
| 36 | 0x45500c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x1b, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x1b, 4) | inferred |
| 37 | 0x45500c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x1b, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x1b, 4) | inferred |
| 38 | 0x45500c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x1b, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x1b, 4) | inferred |
| 39 | 0x45500c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x1b, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x1b, 4) | inferred |
| 40 | 0x45500c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x1b, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x1b, 4) | inferred |
| 41 | 0x45500c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x1b, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x1b, 4) | inferred |
| 42 | 0x45500c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x1b, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x1b, 4) | inferred |
| 43 | 0x45500c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x1b, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x1b, 4) | inferred |
| 44 | 0x45500c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x1b, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x1b, 4) | inferred |
| 45 | 0x45500c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x1b, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x1b, 4) | inferred |
| 46 | 0x45500c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x1b, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x1b, 4) | inferred |
| 47 | 0x45500c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x1b, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x1b, 4) | inferred |
| 48 | 0x45500c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x1b, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x1b, 4) | inferred |
| 49 | 0x45500c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x1b, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x1b, 4) | inferred |
| 50 | 0x45500c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x1b, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x1b, 4) | inferred |
| 51 | 0x45500c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x1b, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x1b, 4) | inferred |
| 52 | 0x45500c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x1b, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x1b, 4) | inferred |
| 53 | 0x45500c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x1b, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x1b, 4) | inferred |
| 54 | 0x45500c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x1b, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x1b, 4) | inferred |
| 55 | 0x45500c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b, 4) | inferred |
| 56 | 0x45500c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b, 4) | inferred |
| 57 | 0x45500c | (unique, 0x10000093, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000093, 8) | (register, 0x4010, 8) | inferred |
| 58 | 0x45500c | (unique, 0xbc00, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009b, 8) | inferred |
| 59 | 0x455010 | (ram, 0x9be868, 4) = phi((ram, 0x9be868, 4), (ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (ram, 0x9be868, 4) | inferred |
| 60 | 0x455010 | (ram, 0x9be86c, 4) = phi((ram, 0x9be86c, 4), (ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (ram, 0x9be86c, 4) | inferred |
| 61 | 0x455010 | (ram, 0x9be870, 8) = phi((ram, 0x9be870, 8), (ram, 0x9be870, 8)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (ram, 0x9be870, 8) | inferred |
| 62 | 0x455010 | (ram, 0x9be878, 1) = phi((ram, 0x9be878, 1), (ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (ram, 0x9be878, 1) | inferred |
| 63 | 0x455010 | (ram, 0x9be879, 1) = phi((ram, 0x9be879, 1), (ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (ram, 0x9be879, 1) | inferred |
| 64 | 0x455010 | (ram, 0x9be87a, 1) = phi((ram, 0x9be87a, 1), (ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (ram, 0x9be87a, 1) | inferred |
| 65 | 0x455010 | (ram, 0x9be87b, 1) = phi((ram, 0x9be87b, 1), (ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (ram, 0x9be87b, 1) | inferred |
| 66 | 0x455010 | (ram, 0x9be87c, 8) = phi((ram, 0x9be87c, 8), (ram, 0x9be87c, 8)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (ram, 0x9be87c, 8) | inferred |
| 67 | 0x455010 | (ram, 0x9be884, 4) = phi((ram, 0x9be884, 4), (ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (ram, 0x9be884, 4) | inferred |
| 68 | 0x455010 | (ram, 0x9be888, 4) = phi((ram, 0x9be888, 4), (ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (ram, 0x9be888, 4) | inferred |
| 69 | 0x455010 | (ram, 0x9be88c, 8) = phi((ram, 0x9be88c, 8), (ram, 0x9be88c, 8)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (ram, 0x9be88c, 8) | inferred |
| 70 | 0x455010 | (ram, 0x9be894, 1) = phi((ram, 0x9be894, 1), (ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (ram, 0x9be894, 1) | inferred |
| 71 | 0x455010 | (ram, 0x9be895, 1) = phi((ram, 0x9be895, 1), (ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (ram, 0x9be895, 1) | inferred |
| 72 | 0x455010 | (ram, 0x9be896, 1) = phi((ram, 0x9be896, 1), (ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (ram, 0x9be896, 1) | inferred |
| 73 | 0x455010 | (ram, 0x9be897, 1) = phi((ram, 0x9be897, 1), (ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (ram, 0x9be897, 1) | inferred |
| 74 | 0x455010 | (ram, 0x9be898, 8) = phi((ram, 0x9be898, 8), (ram, 0x9be898, 8)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (ram, 0x9be898, 8) | inferred |
| 75 | 0x455010 | (ram, 0x9be8a0, 4) = phi((ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (ram, 0x9be8a0, 4) | inferred |
| 76 | 0x455010 | (ram, 0x9be8a4, 4) = phi((ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (ram, 0x9be8a4, 4) | inferred |
| 77 | 0x455010 | (ram, 0x9be8a8, 8) = phi((ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (ram, 0x9be8a8, 8) | inferred |
| 78 | 0x455010 | (ram, 0x9be8b0, 1) = phi((ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (ram, 0x9be8b0, 1) | inferred |
| 79 | 0x455010 | (ram, 0x9be8b1, 1) = phi((ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (ram, 0x9be8b1, 1) | inferred |
| 80 | 0x455010 | (ram, 0x9be8b2, 1) = phi((ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (ram, 0x9be8b2, 1) | inferred |
| 81 | 0x455010 | (ram, 0x9be8b3, 1) = phi((ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (ram, 0x9be8b3, 1) | inferred |
| 82 | 0x455010 | (ram, 0x9be8b4, 8) = phi((ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (ram, 0x9be8b4, 8) | inferred |
| 83 | 0x455010 | (ram, 0x9be8bc, 4) = phi((ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (ram, 0x9be8bc, 4) | inferred |
| 84 | 0x455010 | (ram, 0x9be8c0, 4) = phi((ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (ram, 0x9be8c0, 4) | inferred |
| 85 | 0x455010 | (ram, 0x9be8c4, 8) = phi((ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (ram, 0x9be8c4, 8) | inferred |
| 86 | 0x455010 | (ram, 0x9be8cc, 1) = phi((ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (ram, 0x9be8cc, 1) | inferred |
| 87 | 0x455010 | (ram, 0x9be8cd, 1) = phi((ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (ram, 0x9be8cd, 1) | inferred |
| 88 | 0x455010 | (ram, 0x9be8ce, 1) = phi((ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (ram, 0x9be8ce, 1) | inferred |
| 89 | 0x455010 | (ram, 0x9be8cf, 1) = phi((ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (ram, 0x9be8cf, 1) | inferred |
| 90 | 0x455010 | (ram, 0x9be8d0, 8) = phi((ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (ram, 0x9be8d0, 8) | inferred |
| 91 | 0x455010 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 92 | 0x455010 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 93 | 0x45502c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 94 | 0x455044 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 95 | 0x455044 | (unique, 0x10000033, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x455048 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc3a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3a00000, 4) | inferred |
| 97 | 0x45504c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc3a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc3a00000, 4) | inferred |
| 98 | 0x455054 | (register, 0x50e0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50e0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 99 | 0x45505c | (register, 0x50c0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b328, 4) | inferred |
| 100 | 0x455060 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 101 | 0x455064 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 102 | 0x455068 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 103 | 0x45506c | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 104 | 0x455070 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 105 | 0x455074 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 106 | 0x455078 | (register, 0x5100, 4) = float_div((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 107 | 0x45507c | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x43f00000, 4) | inferred |
| 108 | 0x455090 | (register, 0x5120, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x455094 | (register, 0x5140, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x455098 | (register, 0x5160, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 111 | 0x45509c | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 112 | 0x45509c | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xb7, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xb7, 4) | inferred |
| 113 | 0x45509c | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xb7, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xb7, 4) | inferred |
| 114 | 0x45509c | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xb7, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xb7, 4) | inferred |
| 115 | 0x45509c | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xb7, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xb7, 4) | inferred |
| 116 | 0x45509c | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xb7, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xb7, 4) | inferred |
| 117 | 0x45509c | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xb7, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xb7, 4) | inferred |
| 118 | 0x45509c | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xb7, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xb7, 4) | inferred |
| 119 | 0x45509c | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xb7, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xb7, 4) | inferred |
| 120 | 0x45509c | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xb7, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xb7, 4) | inferred |
| 121 | 0x45509c | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xb7, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xb7, 4) | inferred |
| 122 | 0x45509c | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xb7, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xb7, 4) | inferred |
| 123 | 0x45509c | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xb7, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xb7, 4) | inferred |
| 124 | 0x45509c | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xb7, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xb7, 4) | inferred |
| 125 | 0x45509c | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xb7, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xb7, 4) | inferred |
| 126 | 0x45509c | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xb7, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xb7, 4) | inferred |
| 127 | 0x45509c | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xb7, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xb7, 4) | inferred |
| 128 | 0x45509c | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xb7, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xb7, 4) | inferred |
| 129 | 0x45509c | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xb7, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xb7, 4) | inferred |
| 130 | 0x45509c | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xb7, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xb7, 4) | inferred |
| 131 | 0x45509c | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xb7, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xb7, 4) | inferred |
| 132 | 0x45509c | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xb7, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xb7, 4) | inferred |
| 133 | 0x45509c | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xb7, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xb7, 4) | inferred |
| 134 | 0x45509c | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xb7, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xb7, 4) | inferred |
| 135 | 0x45509c | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xb7, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xb7, 4) | inferred |
| 136 | 0x45509c | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xb7, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xb7, 4) | inferred |
| 137 | 0x45509c | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xb7, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xb7, 4) | inferred |
| 138 | 0x45509c | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xb7, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xb7, 4) | inferred |
| 139 | 0x45509c | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xb7, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xb7, 4) | inferred |
| 140 | 0x45509c | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xb7, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xb7, 4) | inferred |
| 141 | 0x45509c | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xb7, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xb7, 4) | inferred |
| 142 | 0x45509c | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xb7, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xb7, 4) | inferred |
| 143 | 0x45509c | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xb7, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xb7, 4) | inferred |
| 144 | 0x45509c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb7, 4) | inferred |
| 145 | 0x45509c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb7, 4) | inferred |
| 146 | 0x4550b4 | (ram, 0x9be898, 8) = piece((ram, 0x9be89c, 4), (ram, 0x9be898, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | inferred |
| 147 | 0x4550b4 | (ram, 0x9be898, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be898, 4) | (const, 0x3f800000, 4) | inferred |
| 148 | 0x4550b4 | (ram, 0x9be89c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be89c, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x4550bc | (ram, 0x9be8b4, 8) = piece((ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | inferred |
| 150 | 0x4550bc | (ram, 0x9be8b4, 4) = copy((const, 0x0, 4)) | (ram, 0x9be8b4, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x4550bc | (ram, 0x9be8b8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8b8, 4) | (const, 0x3f800000, 4) | inferred |
| 152 | 0x4550c0 | (ram, 0x9be870, 8) = piece((ram, 0x9be874, 4), (ram, 0x9be870, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be874, 4), (ram, 0x9be870, 4) | inferred |
| 153 | 0x4550c0 | (ram, 0x9be870, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be870, 4) | (const, 0x3f800000, 4) | inferred |
| 154 | 0x4550c0 | (ram, 0x9be874, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be874, 4) | (const, 0x3f800000, 4) | inferred |
| 155 | 0x4550c4 | (ram, 0x9be88c, 8) = piece((ram, 0x9be890, 4), (ram, 0x9be88c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | inferred |
| 156 | 0x4550c4 | (ram, 0x9be88c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be88c, 4) | (const, 0x3f800000, 4) | inferred |
| 157 | 0x4550c4 | (ram, 0x9be890, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be890, 4) | (const, 0x3f800000, 4) | inferred |
| 158 | 0x4550c8 | (ram, 0x9be8a8, 8) = piece((ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | inferred |
| 159 | 0x4550c8 | (ram, 0x9be8a8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8a8, 4) | (const, 0x3f800000, 4) | inferred |
| 160 | 0x4550c8 | (ram, 0x9be8ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8ac, 4) | (const, 0x3f800000, 4) | inferred |
| 161 | 0x4550cc | (ram, 0x9be8c4, 8) = piece((ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | inferred |
| 162 | 0x4550cc | (ram, 0x9be8c4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c4, 4) | (const, 0x3f800000, 4) | inferred |
| 163 | 0x4550cc | (ram, 0x9be8c8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c8, 4) | (const, 0x3f800000, 4) | inferred |
| 164 | 0x4550d0 | (ram, 0x9be8d0, 8) = piece((ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | inferred |
| 165 | 0x4550d0 | (ram, 0x9be8d0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8d0, 4) | (const, 0x3f800000, 4) | inferred |
| 166 | 0x4550d0 | (ram, 0x9be8d4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8d4, 4) | (const, 0x3f800000, 4) | inferred |
| 167 | 0x4550d8 | (ram, 0x9be87c, 8) = piece((ram, 0x9be880, 4), (ram, 0x9be87c, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | inferred |
| 168 | 0x4550d8 | (ram, 0x9be87c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be87c, 4) | (const, 0x0, 4) | inferred |
| 169 | 0x4550d8 | (ram, 0x9be880, 4) = copy((const, 0x0, 4)) | (ram, 0x9be880, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x4550dc | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 171 | 0x4550e0 | (unique, 0x74700, 1) = subpiece((unique, 0x1000003b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000003b, 4), (const, 0x0, 4) | inferred |
| 172 | 0x4550e0 | (unique, 0x1000003b, 4) = int_right((unique, 0x100000a3, 4), (const, 0x8, 4)) | (unique, 0x1000003b, 4) | (unique, 0x100000a3, 4), (const, 0x8, 4) | inferred |
| 173 | 0x4550e0 | (unique, 0x100000a3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a3, 4) | (unique, 0x48f00, 4) | inferred |
| 174 | 0x4550e4 | (unique, 0x74700, 1) = subpiece((unique, 0x1000003f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000003f, 4), (const, 0x0, 4) | inferred |
| 175 | 0x4550e4 | (unique, 0x1000003f, 4) = int_right((unique, 0x100000a7, 4), (const, 0x10, 4)) | (unique, 0x1000003f, 4) | (unique, 0x100000a7, 4), (const, 0x10, 4) | inferred |
| 176 | 0x4550e4 | (unique, 0x100000a7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a7, 4) | (unique, 0x48f00, 4) | inferred |
| 177 | 0x4550e8 | (unique, 0x74700, 1) = subpiece((unique, 0x10000043, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000043, 4), (const, 0x0, 4) | inferred |
| 178 | 0x4550e8 | (unique, 0x10000043, 4) = int_right((unique, 0x100000ab, 4), (const, 0x18, 4)) | (unique, 0x10000043, 4) | (unique, 0x100000ab, 4), (const, 0x18, 4) | inferred |
| 179 | 0x4550e8 | (unique, 0x100000ab, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ab, 4) | (unique, 0x48f00, 4) | inferred |
| 180 | 0x455140 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000023, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000023, 8), (cons... | inferred |
| 181 | 0x455140 | return  |  | (const, 0x0, 8) | inferred |
| 182 | 0x455140 | (ram, 0x9be868, 4) = indirect((unique, 0x10000047, 4), (const, 0x140, 4)) | (ram, 0x9be868, 4) | (unique, 0x10000047, 4), (const, 0x140, 4) | inferred |
| 183 | 0x455140 | (ram, 0x9be868, 4) = copy((ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4) | inferred |
| 184 | 0x455140 | (ram, 0x9be86c, 4) = indirect((unique, 0x1000004b, 4), (const, 0x140, 4)) | (ram, 0x9be86c, 4) | (unique, 0x1000004b, 4), (const, 0x140, 4) | inferred |
| 185 | 0x455140 | (ram, 0x9be86c, 4) = copy((ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4) | inferred |
| 186 | 0x455140 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x140, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x140, 4) | inferred |
| 187 | 0x455140 | (ram, 0x9be870, 8) = copy((ram, 0x9be870, 8)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8) | inferred |
| 188 | 0x455140 | (ram, 0x9be878, 1) = indirect((unique, 0x74700, 1), (const, 0x140, 4)) | (ram, 0x9be878, 1) | (unique, 0x74700, 1), (const, 0x140, 4) | inferred |
| 189 | 0x455140 | (ram, 0x9be878, 1) = copy((ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1) | inferred |
| 190 | 0x455140 | (ram, 0x9be879, 1) = indirect((unique, 0x74700, 1), (const, 0x140, 4)) | (ram, 0x9be879, 1) | (unique, 0x74700, 1), (const, 0x140, 4) | inferred |
| 191 | 0x455140 | (ram, 0x9be879, 1) = copy((ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1) | inferred |
| 192 | 0x455140 | (ram, 0x9be87a, 1) = indirect((unique, 0x74700, 1), (const, 0x140, 4)) | (ram, 0x9be87a, 1) | (unique, 0x74700, 1), (const, 0x140, 4) | inferred |
| 193 | 0x455140 | (ram, 0x9be87a, 1) = copy((ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1) | inferred |
| 194 | 0x455140 | (ram, 0x9be87b, 1) = indirect((unique, 0x74700, 1), (const, 0x140, 4)) | (ram, 0x9be87b, 1) | (unique, 0x74700, 1), (const, 0x140, 4) | inferred |
| 195 | 0x455140 | (ram, 0x9be87b, 1) = copy((ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1) | inferred |
| 196 | 0x455140 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x140, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x140, 4) | inferred |
| 197 | 0x455140 | (ram, 0x9be87c, 8) = copy((ram, 0x9be87c, 8)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8) | inferred |
| 198 | 0x455140 | (ram, 0x9be884, 4) = indirect((unique, 0x1000004f, 4), (const, 0x140, 4)) | (ram, 0x9be884, 4) | (unique, 0x1000004f, 4), (const, 0x140, 4) | inferred |
| 199 | 0x455140 | (ram, 0x9be884, 4) = copy((ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4) | inferred |
| 200 | 0x455140 | (ram, 0x9be888, 4) = indirect((unique, 0x10000053, 4), (const, 0x140, 4)) | (ram, 0x9be888, 4) | (unique, 0x10000053, 4), (const, 0x140, 4) | inferred |
| 201 | 0x455140 | (ram, 0x9be888, 4) = copy((ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4) | inferred |
| 202 | 0x455140 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x140, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x140, 4) | inferred |
| 203 | 0x455140 | (ram, 0x9be88c, 8) = copy((ram, 0x9be88c, 8)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8) | inferred |
| 204 | 0x455140 | (ram, 0x9be894, 1) = indirect((unique, 0x10000057, 1), (const, 0x140, 4)) | (ram, 0x9be894, 1) | (unique, 0x10000057, 1), (const, 0x140, 4) | inferred |
| 205 | 0x455140 | (ram, 0x9be894, 1) = copy((ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1) | inferred |
| 206 | 0x455140 | (ram, 0x9be895, 1) = indirect((unique, 0x10000058, 1), (const, 0x140, 4)) | (ram, 0x9be895, 1) | (unique, 0x10000058, 1), (const, 0x140, 4) | inferred |
| 207 | 0x455140 | (ram, 0x9be895, 1) = copy((ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1) | inferred |
| 208 | 0x455140 | (ram, 0x9be896, 1) = indirect((unique, 0x10000059, 1), (const, 0x140, 4)) | (ram, 0x9be896, 1) | (unique, 0x10000059, 1), (const, 0x140, 4) | inferred |
| 209 | 0x455140 | (ram, 0x9be896, 1) = copy((ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1) | inferred |
| 210 | 0x455140 | (ram, 0x9be897, 1) = indirect((unique, 0x1000005a, 1), (const, 0x140, 4)) | (ram, 0x9be897, 1) | (unique, 0x1000005a, 1), (const, 0x140, 4) | inferred |
| 211 | 0x455140 | (ram, 0x9be897, 1) = copy((ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1) | inferred |
| 212 | 0x455140 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x140, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x140, 4) | inferred |
| 213 | 0x455140 | (ram, 0x9be898, 8) = copy((ram, 0x9be898, 8)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8) | inferred |
| 214 | 0x455140 | (ram, 0x9be8a0, 4) = indirect((unique, 0x1000005b, 4), (const, 0x140, 4)) | (ram, 0x9be8a0, 4) | (unique, 0x1000005b, 4), (const, 0x140, 4) | inferred |
| 215 | 0x455140 | (ram, 0x9be8a0, 4) = copy((ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4) | inferred |
| 216 | 0x455140 | (ram, 0x9be8a4, 4) = indirect((unique, 0x1000005f, 4), (const, 0x140, 4)) | (ram, 0x9be8a4, 4) | (unique, 0x1000005f, 4), (const, 0x140, 4) | inferred |
| 217 | 0x455140 | (ram, 0x9be8a4, 4) = copy((ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4) | inferred |
| 218 | 0x455140 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x140, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x140, 4) | inferred |
| 219 | 0x455140 | (ram, 0x9be8a8, 8) = copy((ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8) | inferred |
| 220 | 0x455140 | (ram, 0x9be8b0, 1) = indirect((unique, 0x10000063, 1), (const, 0x140, 4)) | (ram, 0x9be8b0, 1) | (unique, 0x10000063, 1), (const, 0x140, 4) | inferred |
| 221 | 0x455140 | (ram, 0x9be8b0, 1) = copy((ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1) | inferred |
| 222 | 0x455140 | (ram, 0x9be8b1, 1) = indirect((unique, 0x10000064, 1), (const, 0x140, 4)) | (ram, 0x9be8b1, 1) | (unique, 0x10000064, 1), (const, 0x140, 4) | inferred |
| 223 | 0x455140 | (ram, 0x9be8b1, 1) = copy((ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1) | inferred |
| 224 | 0x455140 | (ram, 0x9be8b2, 1) = indirect((unique, 0x10000065, 1), (const, 0x140, 4)) | (ram, 0x9be8b2, 1) | (unique, 0x10000065, 1), (const, 0x140, 4) | inferred |
| 225 | 0x455140 | (ram, 0x9be8b2, 1) = copy((ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1) | inferred |
| 226 | 0x455140 | (ram, 0x9be8b3, 1) = indirect((unique, 0x10000066, 1), (const, 0x140, 4)) | (ram, 0x9be8b3, 1) | (unique, 0x10000066, 1), (const, 0x140, 4) | inferred |
| 227 | 0x455140 | (ram, 0x9be8b3, 1) = copy((ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1) | inferred |
| 228 | 0x455140 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x140, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x140, 4) | inferred |
| 229 | 0x455140 | (ram, 0x9be8b4, 8) = copy((ram, 0x9be8b4, 8)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8) | inferred |
| 230 | 0x455140 | (ram, 0x9be8bc, 4) = indirect((unique, 0x10000067, 4), (const, 0x140, 4)) | (ram, 0x9be8bc, 4) | (unique, 0x10000067, 4), (const, 0x140, 4) | inferred |
| 231 | 0x455140 | (ram, 0x9be8bc, 4) = copy((ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4) | inferred |
| 232 | 0x455140 | (ram, 0x9be8c0, 4) = indirect((unique, 0x1000006b, 4), (const, 0x140, 4)) | (ram, 0x9be8c0, 4) | (unique, 0x1000006b, 4), (const, 0x140, 4) | inferred |
| 233 | 0x455140 | (ram, 0x9be8c0, 4) = copy((ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4) | inferred |
| 234 | 0x455140 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x140, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x140, 4) | inferred |
| 235 | 0x455140 | (ram, 0x9be8c4, 8) = copy((ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8) | inferred |
| 236 | 0x455140 | (ram, 0x9be8cc, 1) = indirect((unique, 0x1000006f, 1), (const, 0x140, 4)) | (ram, 0x9be8cc, 1) | (unique, 0x1000006f, 1), (const, 0x140, 4) | inferred |
| 237 | 0x455140 | (ram, 0x9be8cc, 1) = copy((ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1) | inferred |
| 238 | 0x455140 | (ram, 0x9be8cd, 1) = indirect((unique, 0x10000070, 1), (const, 0x140, 4)) | (ram, 0x9be8cd, 1) | (unique, 0x10000070, 1), (const, 0x140, 4) | inferred |
| 239 | 0x455140 | (ram, 0x9be8cd, 1) = copy((ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1) | inferred |
| 240 | 0x455140 | (ram, 0x9be8ce, 1) = indirect((unique, 0x10000071, 1), (const, 0x140, 4)) | (ram, 0x9be8ce, 1) | (unique, 0x10000071, 1), (const, 0x140, 4) | inferred |
| 241 | 0x455140 | (ram, 0x9be8ce, 1) = copy((ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1) | inferred |
| 242 | 0x455140 | (ram, 0x9be8cf, 1) = indirect((unique, 0x10000072, 1), (const, 0x140, 4)) | (ram, 0x9be8cf, 1) | (unique, 0x10000072, 1), (const, 0x140, 4) | inferred |
| 243 | 0x455140 | (ram, 0x9be8cf, 1) = copy((ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1) | inferred |
| 244 | 0x455140 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x140, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x140, 4) | inferred |
| 245 | 0x455140 | (ram, 0x9be8d0, 8) = copy((ram, 0x9be8d0, 8)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8) | inferred |
| 246 | 0x455140 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x140, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x140, 4) | inferred |
| 247 | 0x455140 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 248 | 0x455140 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x140, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x140, 4) | inferred |
| 249 | 0x455140 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 250 | 0x455140 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 251 | 0x455140 | (unique, 0x10000047, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000047, 4) | (register, 0x5120, 4) | inferred |
| 252 | 0x455140 | (unique, 0x1000004b, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000004b, 4) | (register, 0x5100, 4) | inferred |
| 253 | 0x455140 | (unique, 0x1000004f, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000004f, 4) | (register, 0x5140, 4) | inferred |
| 254 | 0x455140 | (unique, 0x10000053, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000053, 4) | (register, 0x5100, 4) | inferred |
| 255 | 0x455140 | (unique, 0x10000057, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000057, 1) | (unique, 0x74700, 1) | inferred |
| 256 | 0x455140 | (unique, 0x10000058, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000058, 1) | (unique, 0x74700, 1) | inferred |
| 257 | 0x455140 | (unique, 0x10000059, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000059, 1) | (unique, 0x74700, 1) | inferred |
| 258 | 0x455140 | (unique, 0x1000005a, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000005a, 1) | (unique, 0x74700, 1) | inferred |
| 259 | 0x455140 | (unique, 0x1000005b, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000005b, 4) | (register, 0x5120, 4) | inferred |
| 260 | 0x455140 | (unique, 0x1000005f, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000005f, 4) | (register, 0x5160, 4) | inferred |
| 261 | 0x455140 | (unique, 0x10000063, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000063, 1) | (unique, 0x74700, 1) | inferred |
| 262 | 0x455140 | (unique, 0x10000064, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000064, 1) | (unique, 0x74700, 1) | inferred |
| 263 | 0x455140 | (unique, 0x10000065, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000065, 1) | (unique, 0x74700, 1) | inferred |
| 264 | 0x455140 | (unique, 0x10000066, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000066, 1) | (unique, 0x74700, 1) | inferred |
| 265 | 0x455140 | (unique, 0x10000067, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000067, 4) | (register, 0x5140, 4) | inferred |
| 266 | 0x455140 | (unique, 0x1000006b, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000006b, 4) | (register, 0x5160, 4) | inferred |
| 267 | 0x455140 | (unique, 0x1000006f, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000006f, 1) | (unique, 0x74700, 1) | inferred |
| 268 | 0x455140 | (unique, 0x10000070, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000070, 1) | (unique, 0x74700, 1) | inferred |
| 269 | 0x455140 | (unique, 0x10000071, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000071, 1) | (unique, 0x74700, 1) | inferred |
| 270 | 0x455140 | (unique, 0x10000072, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000072, 1) | (unique, 0x74700, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x454ff4\n0x454ff4"]
    BB1["Block 1\n0x454ff8\n0x45500c"]
    BB2["Block 2\n0x455010\n0x455140"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454ff4 | 0x454ff4 | 0 | 2 |
| 1 | 0x454ff8 | 0x45500c | 1 | 1 |
| 2 | 0x455010 | 0x455140 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x454ff4\n0x454ff7"]
    BB1["Block 1\n0x454ff8\n0x45500f"]
    BB2["Block 2\n0x455010\n0x455143"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x454ff4 | 0x454ff7 | 1 |
| 1 | 0x454ff8 | 0x45500f | 6 |
| 2 | 0x455010 | 0x455143 | 77 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | texture | RwTexture * |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | col | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | ignoreOpacity | bool |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |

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
| `DrawSprite` | `MenuScreen` | `0x31a610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x455000` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x45509c` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x455140` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e3b8` | — | — | DATA | No | Yes |
| `0x31a61c` | MenuScreen::DrawSprite | MenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e880` | — | — | INDIRECTION | No | Yes |
| `0x8a74d0` | — | — | DATA | No | Yes |
| `0x455abc` | MenuScreen::DrawSlider | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x455010` | MenuScreen::DrawSprite | MenuScreen::DrawSprite | MenuScreen | CONDITIONAL_JUMP | No | Yes |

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
