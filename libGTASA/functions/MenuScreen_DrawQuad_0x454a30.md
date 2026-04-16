# Function: `DrawQuad`

> **Qualified Name:** `MenuScreen::DrawQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454a30` |
| **Signature** | `void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr, CRGBA col)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x454a30` .. `0x454b73` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1157
DWARF DIE: 2cbb91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr, CRGBA col)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x454a30
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr, CRGBA col)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: float | float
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
 * TYPE: MenuScreen * | MenuScreen
 */

/* MobileMenu.cpp:1157
   DWARF DIE: 2cbb91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr, CRGBA col)
    */

void __thiscall MenuScreen::DrawQuad(MenuScreen *this,CVector2D ul,CVector2D lr,CRGBA col)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: CRGBA[4] cols@[???] */
  puVar2 = (undefined4 *)(ulong)(uint)col.super_RwRGBA.super_RwRGBA_Base.field_0;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar3 = (float)NEON_ucvtf((uint)*(byte *)((long)puVar2 + 3));
  *(char *)((long)puVar2 + 3) = (char)(int)(this->opacity * fVar3);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  uVar1 = *puVar2;
  fVar3 = (float)RsGlobal.screenHeight;
  fVar4 = (ul.y * fVar3) / 480.0;
                    /* Begin: inline void DrawQuad(CVector2D ul, CVector2D lr, CRGBA * col) */
  fVar5 = (float)RsGlobal.screenWidth * 0.5 + ((ul.x + -320.0) * fVar3) / 480.0;
  fVar6 = (float)RsGlobal.screenWidth * 0.5 + ((lr.x + -320.0) * fVar3) / 480.0;
  fVar3 = (lr.y * fVar3) / 480.0;
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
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
| 0 | `0x454a30` | **INT_ZEXT** | `(unique, 0x10000065, 8)` | `(unique, 0x10000061, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x454a30` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x454a30` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x454a30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x454a30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x454a30` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x454a30` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 7 | `0x454a44` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x3, 8)` | Integer addition |
| 8 | `0x454a44` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x454a44` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x454a44` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 11 | `0x454a44` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 12 | `0x454a48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x454a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x454a54` | **CALLOTHER** | `(unique, 0x1000007d, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x454a54` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| 16 | `0x454a5c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 17 | `0x454a64` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 18 | `0x454a68` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x3, 8)` | Integer addition |
| 19 | `0x454a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 20 | `0x454a68` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x454a68` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x454a68` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x454a68` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x454a68` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x454a68` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x454a68` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x454a68` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x454a68` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x454a68` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x454a68` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x454a68` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x454a68` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x454a68` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x454a68` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x454a68` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x454a68` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x454a68` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x454a68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x454a68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x454a68` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 56 | `0x454a68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 57 | `0x454a74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 58 | `0x454a78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 59 | `0x454a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 60 | `0x454a84` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 61 | `0x454a8c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 62 | `0x454a90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 63 | `0x454a94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 64 | `0x454a98` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 65 | `0x454a9c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 66 | `0x454aa0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 67 | `0x454aa4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 68 | `0x454aa8` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 69 | `0x454aac` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 70 | `0x454ab8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 71 | `0x454abc` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 72 | `0x454ac0` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 73 | `0x454ac4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 74 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x454ac4` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x454ac4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x454ac4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x454ae4` | **PIECE** | `(ram, 0x9be898, 8)` | `(ram, 0x9be89c, 4), (ram, 0x9be898, 4)` | Concatenate two values into a larger one |
| 109 | `0x454ae4` | **COPY** | `(ram, 0x9be898, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 110 | `0x454ae4` | **COPY** | `(ram, 0x9be89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x454aec` | **PIECE** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)` | Concatenate two values into a larger one |
| 112 | `0x454aec` | **COPY** | `(ram, 0x9be8b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x454aec` | **COPY** | `(ram, 0x9be8b8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 114 | `0x454af0` | **PIECE** | `(ram, 0x9be870, 8)` | `(ram, 0x9be874, 4), (ram, 0x9be870, 4)` | Concatenate two values into a larger one |
| 115 | `0x454af0` | **COPY** | `(ram, 0x9be870, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 116 | `0x454af0` | **COPY** | `(ram, 0x9be874, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 117 | `0x454af4` | **PIECE** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be890, 4), (ram, 0x9be88c, 4)` | Concatenate two values into a larger one |
| 118 | `0x454af4` | **COPY** | `(ram, 0x9be88c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 119 | `0x454af4` | **COPY** | `(ram, 0x9be890, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 120 | `0x454af8` | **PIECE** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)` | Concatenate two values into a larger one |
| 121 | `0x454af8` | **COPY** | `(ram, 0x9be8a8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 122 | `0x454af8` | **COPY** | `(ram, 0x9be8ac, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 123 | `0x454afc` | **PIECE** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)` | Concatenate two values into a larger one |
| 124 | `0x454afc` | **COPY** | `(ram, 0x9be8c4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 125 | `0x454afc` | **COPY** | `(ram, 0x9be8c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 126 | `0x454b00` | **PIECE** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)` | Concatenate two values into a larger one |
| 127 | `0x454b00` | **COPY** | `(ram, 0x9be8d0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 128 | `0x454b00` | **COPY** | `(ram, 0x9be8d4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 129 | `0x454b08` | **PIECE** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be880, 4), (ram, 0x9be87c, 4)` | Concatenate two values into a larger one |
| 130 | `0x454b08` | **COPY** | `(ram, 0x9be87c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x454b08` | **COPY** | `(ram, 0x9be880, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x454b0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x454b10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x454b10` | **INT_RIGHT** | `(unique, 0x10000029, 4)` | `(unique, 0x10000091, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x454b10` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 136 | `0x454b14` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000002d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x454b14` | **INT_RIGHT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000095, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x454b14` | **CAST** | `(unique, 0x10000095, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 139 | `0x454b18` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x454b18` | **INT_RIGHT** | `(unique, 0x10000031, 4)` | `(unique, 0x10000099, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x454b18` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 142 | `0x454b70` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000019, 8), (const,...` | Direct function call |
| 143 | `0x454b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 144 | `0x454b70` | **INDIRECT** | `(ram, 0x9be868, 4)` | `(unique, 0x10000035, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x454b70` | **COPY** | `(ram, 0x9be868, 4)` | `(ram, 0x9be868, 4)` | Direct copy/assignment of a value |
| 146 | `0x454b70` | **INDIRECT** | `(ram, 0x9be86c, 4)` | `(unique, 0x10000039, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x454b70` | **COPY** | `(ram, 0x9be86c, 4)` | `(ram, 0x9be86c, 4)` | Direct copy/assignment of a value |
| 148 | `0x454b70` | **INDIRECT** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x454b70` | **COPY** | `(ram, 0x9be870, 8)` | `(ram, 0x9be870, 8)` | Direct copy/assignment of a value |
| 150 | `0x454b70` | **INDIRECT** | `(ram, 0x9be878, 1)` | `(unique, 0x74700, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x454b70` | **COPY** | `(ram, 0x9be878, 1)` | `(ram, 0x9be878, 1)` | Direct copy/assignment of a value |
| 152 | `0x454b70` | **INDIRECT** | `(ram, 0x9be879, 1)` | `(unique, 0x74700, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x454b70` | **COPY** | `(ram, 0x9be879, 1)` | `(ram, 0x9be879, 1)` | Direct copy/assignment of a value |
| 154 | `0x454b70` | **INDIRECT** | `(ram, 0x9be87a, 1)` | `(unique, 0x74700, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x454b70` | **COPY** | `(ram, 0x9be87a, 1)` | `(ram, 0x9be87a, 1)` | Direct copy/assignment of a value |
| 156 | `0x454b70` | **INDIRECT** | `(ram, 0x9be87b, 1)` | `(unique, 0x74700, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x454b70` | **COPY** | `(ram, 0x9be87b, 1)` | `(ram, 0x9be87b, 1)` | Direct copy/assignment of a value |
| 158 | `0x454b70` | **INDIRECT** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x454b70` | **COPY** | `(ram, 0x9be87c, 8)` | `(ram, 0x9be87c, 8)` | Direct copy/assignment of a value |
| 160 | `0x454b70` | **INDIRECT** | `(ram, 0x9be884, 4)` | `(unique, 0x1000003d, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x454b70` | **COPY** | `(ram, 0x9be884, 4)` | `(ram, 0x9be884, 4)` | Direct copy/assignment of a value |
| 162 | `0x454b70` | **INDIRECT** | `(ram, 0x9be888, 4)` | `(unique, 0x10000041, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x454b70` | **COPY** | `(ram, 0x9be888, 4)` | `(ram, 0x9be888, 4)` | Direct copy/assignment of a value |
| 164 | `0x454b70` | **INDIRECT** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x454b70` | **COPY** | `(ram, 0x9be88c, 8)` | `(ram, 0x9be88c, 8)` | Direct copy/assignment of a value |
| 166 | `0x454b70` | **INDIRECT** | `(ram, 0x9be894, 1)` | `(unique, 0x10000045, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x454b70` | **COPY** | `(ram, 0x9be894, 1)` | `(ram, 0x9be894, 1)` | Direct copy/assignment of a value |
| 168 | `0x454b70` | **INDIRECT** | `(ram, 0x9be895, 1)` | `(unique, 0x10000046, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x454b70` | **COPY** | `(ram, 0x9be895, 1)` | `(ram, 0x9be895, 1)` | Direct copy/assignment of a value |
| 170 | `0x454b70` | **INDIRECT** | `(ram, 0x9be896, 1)` | `(unique, 0x10000047, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x454b70` | **COPY** | `(ram, 0x9be896, 1)` | `(ram, 0x9be896, 1)` | Direct copy/assignment of a value |
| 172 | `0x454b70` | **INDIRECT** | `(ram, 0x9be897, 1)` | `(unique, 0x10000048, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x454b70` | **COPY** | `(ram, 0x9be897, 1)` | `(ram, 0x9be897, 1)` | Direct copy/assignment of a value |
| 174 | `0x454b70` | **INDIRECT** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x454b70` | **COPY** | `(ram, 0x9be898, 8)` | `(ram, 0x9be898, 8)` | Direct copy/assignment of a value |
| 176 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8a0, 4)` | `(unique, 0x10000049, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x454b70` | **COPY** | `(ram, 0x9be8a0, 4)` | `(ram, 0x9be8a0, 4)` | Direct copy/assignment of a value |
| 178 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8a4, 4)` | `(unique, 0x1000004d, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x454b70` | **COPY** | `(ram, 0x9be8a4, 4)` | `(ram, 0x9be8a4, 4)` | Direct copy/assignment of a value |
| 180 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x454b70` | **COPY** | `(ram, 0x9be8a8, 8)` | `(ram, 0x9be8a8, 8)` | Direct copy/assignment of a value |
| 182 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8b0, 1)` | `(unique, 0x10000051, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x454b70` | **COPY** | `(ram, 0x9be8b0, 1)` | `(ram, 0x9be8b0, 1)` | Direct copy/assignment of a value |
| 184 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8b1, 1)` | `(unique, 0x10000052, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x454b70` | **COPY** | `(ram, 0x9be8b1, 1)` | `(ram, 0x9be8b1, 1)` | Direct copy/assignment of a value |
| 186 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8b2, 1)` | `(unique, 0x10000053, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x454b70` | **COPY** | `(ram, 0x9be8b2, 1)` | `(ram, 0x9be8b2, 1)` | Direct copy/assignment of a value |
| 188 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8b3, 1)` | `(unique, 0x10000054, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x454b70` | **COPY** | `(ram, 0x9be8b3, 1)` | `(ram, 0x9be8b3, 1)` | Direct copy/assignment of a value |
| 190 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x454b70` | **COPY** | `(ram, 0x9be8b4, 8)` | `(ram, 0x9be8b4, 8)` | Direct copy/assignment of a value |
| 192 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8bc, 4)` | `(unique, 0x10000055, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x454b70` | **COPY** | `(ram, 0x9be8bc, 4)` | `(ram, 0x9be8bc, 4)` | Direct copy/assignment of a value |
| 194 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8c0, 4)` | `(unique, 0x10000059, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x454b70` | **COPY** | `(ram, 0x9be8c0, 4)` | `(ram, 0x9be8c0, 4)` | Direct copy/assignment of a value |
| 196 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x454b70` | **COPY** | `(ram, 0x9be8c4, 8)` | `(ram, 0x9be8c4, 8)` | Direct copy/assignment of a value |
| 198 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8cc, 1)` | `(unique, 0x1000005d, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x454b70` | **COPY** | `(ram, 0x9be8cc, 1)` | `(ram, 0x9be8cc, 1)` | Direct copy/assignment of a value |
| 200 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8cd, 1)` | `(unique, 0x1000005e, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x454b70` | **COPY** | `(ram, 0x9be8cd, 1)` | `(ram, 0x9be8cd, 1)` | Direct copy/assignment of a value |
| 202 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8ce, 1)` | `(unique, 0x1000005f, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x454b70` | **COPY** | `(ram, 0x9be8ce, 1)` | `(ram, 0x9be8ce, 1)` | Direct copy/assignment of a value |
| 204 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8cf, 1)` | `(unique, 0x10000060, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x454b70` | **COPY** | `(ram, 0x9be8cf, 1)` | `(ram, 0x9be8cf, 1)` | Direct copy/assignment of a value |
| 206 | `0x454b70` | **INDIRECT** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x454b70` | **COPY** | `(ram, 0x9be8d0, 8)` | `(ram, 0x9be8d0, 8)` | Direct copy/assignment of a value |
| 208 | `0x454b70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x454b70` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 210 | `0x454b70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x454b70` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 212 | `0x454b70` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x9be868, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x454b70` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 214 | `0x454b70` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 215 | `0x454b70` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 216 | `0x454b70` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 217 | `0x454b70` | **COPY** | `(unique, 0x10000045, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 218 | `0x454b70` | **COPY** | `(unique, 0x10000046, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 219 | `0x454b70` | **COPY** | `(unique, 0x10000047, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 220 | `0x454b70` | **COPY** | `(unique, 0x10000048, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 221 | `0x454b70` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 222 | `0x454b70` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 223 | `0x454b70` | **COPY** | `(unique, 0x10000051, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 224 | `0x454b70` | **COPY** | `(unique, 0x10000052, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 225 | `0x454b70` | **COPY** | `(unique, 0x10000053, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 226 | `0x454b70` | **COPY** | `(unique, 0x10000054, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 227 | `0x454b70` | **COPY** | `(unique, 0x10000055, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 228 | `0x454b70` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 229 | `0x454b70` | **COPY** | `(unique, 0x1000005d, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 230 | `0x454b70` | **COPY** | `(unique, 0x1000005e, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 231 | `0x454b70` | **COPY** | `(unique, 0x1000005f, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 232 | `0x454b70` | **COPY** | `(unique, 0x10000060, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |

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
| fVar5 | (register, 0x5120, 4) | ? | — | 145 | 718 | 573 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 303 | 304 | 1 |
| fVar6 | (register, 0x5140, 4) | ? | — | 150 | 724 | 574 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 305 | 306 | 1 |
| col | (register, 0x4008, 4) | ? | — | 730 | 730 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 86 | 739 | 653 |
| puVar2 | (register, 0x4008, 8) | ? | — | 86 | 735 | 649 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 40 | 734 | 694 |
| fVar3 | (register, 0x50a0, 4) | ? | — | 88 | 123 | 35 |
| fVar3 | (register, 0x5160, 4) | ? | — | 155 | 725 | 570 |
| fVar4 | (register, 0x5100, 4) | ? | — | 133 | 713 | 580 |
| this | (register, 0x4000, 8) | ? | — | 682 | 682 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| col | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |
| this | MenuScreen * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 34

## Decompiler AST

Nodes: 468 | Edges: 467

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x454a30 | — |
| stmt_0 | StmtNode | assignment | 0x454a30 | 0 |
| expr_1 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000061, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x454a30 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x454a30 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x454a30 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x454a30 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x454a30 | 5 |
| expr_11 | ExprNode | (unique, 0x10000061, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x454a30 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (unique, 0x10000065, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x454a44 | 7 |
| expr_15 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | load | 0x454a44 | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x454a44 | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x454a44 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x454a44 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000075, 8) | — | — |
| stmt_24 | StmtNode | load | 0x454a48 | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x454a48 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | call | 0x454a54 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007d, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x454a54 | 15 |
| expr_31 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000007d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x454a5c | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x454a64 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x454a68 | 18 |
| expr_37 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | store | 0x454a68 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x454a68 | 20 |
| expr_41 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x454a68 | 21 |
| expr_43 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x454a68 | 22 |
| expr_45 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x454a68 | 23 |
| expr_47 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x454a68 | 24 |
| expr_49 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x454a68 | 25 |
| expr_51 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0x37, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x454a68 | 26 |
| expr_53 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x454a68 | 27 |
| expr_55 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0x37, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x454a68 | 28 |
| expr_57 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x454a68 | 29 |
| expr_59 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0x37, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x454a68 | 30 |
| expr_61 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0x37, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x454a68 | 31 |
| expr_63 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x37, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x454a68 | 32 |
| expr_65 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0x37, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x454a68 | 33 |
| expr_67 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0x37, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x454a68 | 34 |
| expr_69 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x454a68 | 35 |
| expr_71 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0x37, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x454a68 | 36 |
| expr_73 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x37, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x454a68 | 37 |
| expr_75 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0x37, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x454a68 | 38 |
| expr_77 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0x37, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x454a68 | 39 |
| expr_79 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x37, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x454a68 | 40 |
| expr_81 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0x37, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x454a68 | 41 |
| expr_83 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0x37, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x454a68 | 42 |
| expr_85 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0x37, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x454a68 | 43 |
| expr_87 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0x37, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x454a68 | 44 |
| expr_89 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x37, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x454a68 | 45 |
| expr_91 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0x37, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x454a68 | 46 |
| expr_93 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0x37, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x454a68 | 47 |
| expr_95 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x37, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x454a68 | 48 |
| expr_97 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0x37, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x454a68 | 49 |
| expr_99 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0x37, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x454a68 | 50 |
| expr_101 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0x37, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x454a68 | 51 |
| expr_103 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0x37, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x454a68 | 52 |
| expr_105 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x37, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x454a68 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x37, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x454a68 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x37, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x454a68 | 55 |
| expr_111 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x454a68 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000089, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x454a74 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x454a78 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_118 | StmtNode | load | 0x454a80 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x454a84 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x454a8c | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x454a90 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x454a94 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x454a98 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x454a9c | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x454aa0 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x454aa4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x454aa8 | 68 |
| expr_137 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x454aac | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x43f00000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x454ab8 | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x454abc | 71 |
| expr_143 | ExprNode | (register, 0x5140, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x454ac0 | 72 |
| expr_145 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_146 | StmtNode | call | 0x454ac4 | 73 |
| expr_147 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x454ac4 | 74 |
| expr_149 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4), (const, 0xa1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x454ac4 | 75 |
| expr_151 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4), (const, 0xa1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x454ac4 | 76 |
| expr_153 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0xa1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x454ac4 | 77 |
| expr_155 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1), (const, 0xa1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x454ac4 | 78 |
| expr_157 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1), (const, 0xa1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x454ac4 | 79 |
| expr_159 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1), (const, 0xa1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x454ac4 | 80 |
| expr_161 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1), (const, 0xa1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x454ac4 | 81 |
| expr_163 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0xa1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x454ac4 | 82 |
| expr_165 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4), (const, 0xa1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x454ac4 | 83 |
| expr_167 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4), (const, 0xa1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x454ac4 | 84 |
| expr_169 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0xa1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x454ac4 | 85 |
| expr_171 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1), (const, 0xa1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x454ac4 | 86 |
| expr_173 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1), (const, 0xa1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x454ac4 | 87 |
| expr_175 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1), (const, 0xa1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x454ac4 | 88 |
| expr_177 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1), (const, 0xa1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x454ac4 | 89 |
| expr_179 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0xa1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x454ac4 | 90 |
| expr_181 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4), (const, 0xa1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x454ac4 | 91 |
| expr_183 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4), (const, 0xa1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x454ac4 | 92 |
| expr_185 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0xa1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x454ac4 | 93 |
| expr_187 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1), (const, 0xa1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x454ac4 | 94 |
| expr_189 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1), (const, 0xa1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x454ac4 | 95 |
| expr_191 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1), (const, 0xa1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x454ac4 | 96 |
| expr_193 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1), (const, 0xa1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x454ac4 | 97 |
| expr_195 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0xa1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x454ac4 | 98 |
| expr_197 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4), (const, 0xa1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x454ac4 | 99 |
| expr_199 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4), (const, 0xa1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x454ac4 | 100 |
| expr_201 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0xa1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x454ac4 | 101 |
| expr_203 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1), (const, 0xa1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x454ac4 | 102 |
| expr_205 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1), (const, 0xa1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x454ac4 | 103 |
| expr_207 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1), (const, 0xa1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x454ac4 | 104 |
| expr_209 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1), (const, 0xa1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x454ac4 | 105 |
| expr_211 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0xa1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x454ac4 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x454ac4 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x454ae4 | 108 |
| expr_217 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x454ae4 | 109 |
| expr_219 | ExprNode | (ram, 0x9be898, 4) (const, 0x3f800000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x454ae4 | 110 |
| expr_221 | ExprNode | (ram, 0x9be89c, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x454aec | 111 |
| expr_223 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x454aec | 112 |
| expr_225 | ExprNode | (ram, 0x9be8b4, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x454aec | 113 |
| expr_227 | ExprNode | (ram, 0x9be8b8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x454af0 | 114 |
| expr_229 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be874, 4), (ram, 0x9be870, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x454af0 | 115 |
| expr_231 | ExprNode | (ram, 0x9be870, 4) (const, 0x3f800000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x454af0 | 116 |
| expr_233 | ExprNode | (ram, 0x9be874, 4) (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x454af4 | 117 |
| expr_235 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x454af4 | 118 |
| expr_237 | ExprNode | (ram, 0x9be88c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x454af4 | 119 |
| expr_239 | ExprNode | (ram, 0x9be890, 4) (const, 0x3f800000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x454af8 | 120 |
| expr_241 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x454af8 | 121 |
| expr_243 | ExprNode | (ram, 0x9be8a8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x454af8 | 122 |
| expr_245 | ExprNode | (ram, 0x9be8ac, 4) (const, 0x3f800000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x454afc | 123 |
| expr_247 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x454afc | 124 |
| expr_249 | ExprNode | (ram, 0x9be8c4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x454afc | 125 |
| expr_251 | ExprNode | (ram, 0x9be8c8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x454b00 | 126 |
| expr_253 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x454b00 | 127 |
| expr_255 | ExprNode | (ram, 0x9be8d0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x454b00 | 128 |
| expr_257 | ExprNode | (ram, 0x9be8d4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x454b08 | 129 |
| expr_259 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x454b08 | 130 |
| expr_261 | ExprNode | (ram, 0x9be87c, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x454b08 | 131 |
| expr_263 | ExprNode | (ram, 0x9be880, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x454b0c | 132 |
| expr_265 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x454b10 | 133 |
| expr_267 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000029, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x454b10 | 134 |
| expr_269 | ExprNode | (unique, 0x10000029, 4) (unique, 0x10000091, 4), (const, 0x8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x454b10 | 135 |
| expr_271 | ExprNode | (unique, 0x10000091, 4) (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x454b14 | 136 |
| expr_273 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002d, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x454b14 | 137 |
| expr_275 | ExprNode | (unique, 0x1000002d, 4) (unique, 0x10000095, 4), (const, 0x10, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x454b14 | 138 |
| expr_277 | ExprNode | (unique, 0x10000095, 4) (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x454b18 | 139 |
| expr_279 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000031, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x454b18 | 140 |
| expr_281 | ExprNode | (unique, 0x10000031, 4) (unique, 0x10000099, 4), (const, 0x18, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x454b18 | 141 |
| expr_283 | ExprNode | (unique, 0x10000099, 4) (unique, 0x48f00, 4) | — | — |
| stmt_284 | StmtNode | call | 0x454b70 | 142 |
| expr_285 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000019, 8), (const, 0x... | — | — |
| stmt_286 | StmtNode | return | 0x454b70 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x454b70 | 144 |
| expr_289 | ExprNode | (ram, 0x9be868, 4) (unique, 0x10000035, 4), (const, 0x126, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x454b70 | 145 |
| expr_291 | ExprNode | (ram, 0x9be868, 4) (ram, 0x9be868, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x454b70 | 146 |
| expr_293 | ExprNode | (ram, 0x9be86c, 4) (unique, 0x10000039, 4), (const, 0x126, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x454b70 | 147 |
| expr_295 | ExprNode | (ram, 0x9be86c, 4) (ram, 0x9be86c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x454b70 | 148 |
| expr_297 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8), (const, 0x126, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x454b70 | 149 |
| expr_299 | ExprNode | (ram, 0x9be870, 8) (ram, 0x9be870, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x454b70 | 150 |
| expr_301 | ExprNode | (ram, 0x9be878, 1) (unique, 0x74700, 1), (const, 0x126, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x454b70 | 151 |
| expr_303 | ExprNode | (ram, 0x9be878, 1) (ram, 0x9be878, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x454b70 | 152 |
| expr_305 | ExprNode | (ram, 0x9be879, 1) (unique, 0x74700, 1), (const, 0x126, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x454b70 | 153 |
| expr_307 | ExprNode | (ram, 0x9be879, 1) (ram, 0x9be879, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x454b70 | 154 |
| expr_309 | ExprNode | (ram, 0x9be87a, 1) (unique, 0x74700, 1), (const, 0x126, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x454b70 | 155 |
| expr_311 | ExprNode | (ram, 0x9be87a, 1) (ram, 0x9be87a, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x454b70 | 156 |
| expr_313 | ExprNode | (ram, 0x9be87b, 1) (unique, 0x74700, 1), (const, 0x126, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x454b70 | 157 |
| expr_315 | ExprNode | (ram, 0x9be87b, 1) (ram, 0x9be87b, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x454b70 | 158 |
| expr_317 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8), (const, 0x126, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x454b70 | 159 |
| expr_319 | ExprNode | (ram, 0x9be87c, 8) (ram, 0x9be87c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x454b70 | 160 |
| expr_321 | ExprNode | (ram, 0x9be884, 4) (unique, 0x1000003d, 4), (const, 0x126, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x454b70 | 161 |
| expr_323 | ExprNode | (ram, 0x9be884, 4) (ram, 0x9be884, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x454b70 | 162 |
| expr_325 | ExprNode | (ram, 0x9be888, 4) (unique, 0x10000041, 4), (const, 0x126, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x454b70 | 163 |
| expr_327 | ExprNode | (ram, 0x9be888, 4) (ram, 0x9be888, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x454b70 | 164 |
| expr_329 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8), (const, 0x126, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x454b70 | 165 |
| expr_331 | ExprNode | (ram, 0x9be88c, 8) (ram, 0x9be88c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x454b70 | 166 |
| expr_333 | ExprNode | (ram, 0x9be894, 1) (unique, 0x10000045, 1), (const, 0x126, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x454b70 | 167 |
| expr_335 | ExprNode | (ram, 0x9be894, 1) (ram, 0x9be894, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x454b70 | 168 |
| expr_337 | ExprNode | (ram, 0x9be895, 1) (unique, 0x10000046, 1), (const, 0x126, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x454b70 | 169 |
| expr_339 | ExprNode | (ram, 0x9be895, 1) (ram, 0x9be895, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x454b70 | 170 |
| expr_341 | ExprNode | (ram, 0x9be896, 1) (unique, 0x10000047, 1), (const, 0x126, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x454b70 | 171 |
| expr_343 | ExprNode | (ram, 0x9be896, 1) (ram, 0x9be896, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x454b70 | 172 |
| expr_345 | ExprNode | (ram, 0x9be897, 1) (unique, 0x10000048, 1), (const, 0x126, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x454b70 | 173 |
| expr_347 | ExprNode | (ram, 0x9be897, 1) (ram, 0x9be897, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x454b70 | 174 |
| expr_349 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8), (const, 0x126, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x454b70 | 175 |
| expr_351 | ExprNode | (ram, 0x9be898, 8) (ram, 0x9be898, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x454b70 | 176 |
| expr_353 | ExprNode | (ram, 0x9be8a0, 4) (unique, 0x10000049, 4), (const, 0x126, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x454b70 | 177 |
| expr_355 | ExprNode | (ram, 0x9be8a0, 4) (ram, 0x9be8a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x454b70 | 178 |
| expr_357 | ExprNode | (ram, 0x9be8a4, 4) (unique, 0x1000004d, 4), (const, 0x126, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x454b70 | 179 |
| expr_359 | ExprNode | (ram, 0x9be8a4, 4) (ram, 0x9be8a4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x454b70 | 180 |
| expr_361 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8), (const, 0x126, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x454b70 | 181 |
| expr_363 | ExprNode | (ram, 0x9be8a8, 8) (ram, 0x9be8a8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x454b70 | 182 |
| expr_365 | ExprNode | (ram, 0x9be8b0, 1) (unique, 0x10000051, 1), (const, 0x126, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x454b70 | 183 |
| expr_367 | ExprNode | (ram, 0x9be8b0, 1) (ram, 0x9be8b0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x454b70 | 184 |
| expr_369 | ExprNode | (ram, 0x9be8b1, 1) (unique, 0x10000052, 1), (const, 0x126, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x454b70 | 185 |
| expr_371 | ExprNode | (ram, 0x9be8b1, 1) (ram, 0x9be8b1, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x454b70 | 186 |
| expr_373 | ExprNode | (ram, 0x9be8b2, 1) (unique, 0x10000053, 1), (const, 0x126, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x454b70 | 187 |
| expr_375 | ExprNode | (ram, 0x9be8b2, 1) (ram, 0x9be8b2, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x454b70 | 188 |
| expr_377 | ExprNode | (ram, 0x9be8b3, 1) (unique, 0x10000054, 1), (const, 0x126, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x454b70 | 189 |
| expr_379 | ExprNode | (ram, 0x9be8b3, 1) (ram, 0x9be8b3, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x454b70 | 190 |
| expr_381 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8), (const, 0x126, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x454b70 | 191 |
| expr_383 | ExprNode | (ram, 0x9be8b4, 8) (ram, 0x9be8b4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x454b70 | 192 |
| expr_385 | ExprNode | (ram, 0x9be8bc, 4) (unique, 0x10000055, 4), (const, 0x126, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x454b70 | 193 |
| expr_387 | ExprNode | (ram, 0x9be8bc, 4) (ram, 0x9be8bc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x454b70 | 194 |
| expr_389 | ExprNode | (ram, 0x9be8c0, 4) (unique, 0x10000059, 4), (const, 0x126, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x454b70 | 195 |
| expr_391 | ExprNode | (ram, 0x9be8c0, 4) (ram, 0x9be8c0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x454b70 | 196 |
| expr_393 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8), (const, 0x126, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x454b70 | 197 |
| expr_395 | ExprNode | (ram, 0x9be8c4, 8) (ram, 0x9be8c4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x454b70 | 198 |
| expr_397 | ExprNode | (ram, 0x9be8cc, 1) (unique, 0x1000005d, 1), (const, 0x126, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x454b70 | 199 |
| expr_399 | ExprNode | (ram, 0x9be8cc, 1) (ram, 0x9be8cc, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x454b70 | 200 |
| expr_401 | ExprNode | (ram, 0x9be8cd, 1) (unique, 0x1000005e, 1), (const, 0x126, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x454b70 | 201 |
| expr_403 | ExprNode | (ram, 0x9be8cd, 1) (ram, 0x9be8cd, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x454b70 | 202 |
| expr_405 | ExprNode | (ram, 0x9be8ce, 1) (unique, 0x1000005f, 1), (const, 0x126, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x454b70 | 203 |
| expr_407 | ExprNode | (ram, 0x9be8ce, 1) (ram, 0x9be8ce, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x454b70 | 204 |
| expr_409 | ExprNode | (ram, 0x9be8cf, 1) (unique, 0x10000060, 1), (const, 0x126, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x454b70 | 205 |
| expr_411 | ExprNode | (ram, 0x9be8cf, 1) (ram, 0x9be8cf, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x454b70 | 206 |
| expr_413 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8), (const, 0x126, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x454b70 | 207 |
| expr_415 | ExprNode | (ram, 0x9be8d0, 8) (ram, 0x9be8d0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x454b70 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x126, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x454b70 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x454b70 | 210 |
| expr_421 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x126, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x454b70 | 211 |
| expr_423 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x454b70 | 212 |
| expr_425 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x9be868, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x454b70 | 213 |
| expr_427 | ExprNode | (unique, 0x10000035, 4) (register, 0x5120, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x454b70 | 214 |
| expr_429 | ExprNode | (unique, 0x10000039, 4) (register, 0x5100, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x454b70 | 215 |
| expr_431 | ExprNode | (unique, 0x1000003d, 4) (register, 0x5140, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x454b70 | 216 |
| expr_433 | ExprNode | (unique, 0x10000041, 4) (register, 0x5100, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x454b70 | 217 |
| expr_435 | ExprNode | (unique, 0x10000045, 1) (unique, 0x74700, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x454b70 | 218 |
| expr_437 | ExprNode | (unique, 0x10000046, 1) (unique, 0x74700, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x454b70 | 219 |
| expr_439 | ExprNode | (unique, 0x10000047, 1) (unique, 0x74700, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x454b70 | 220 |
| expr_441 | ExprNode | (unique, 0x10000048, 1) (unique, 0x74700, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x454b70 | 221 |
| expr_443 | ExprNode | (unique, 0x10000049, 4) (register, 0x5120, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x454b70 | 222 |
| expr_445 | ExprNode | (unique, 0x1000004d, 4) (register, 0x5160, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x454b70 | 223 |
| expr_447 | ExprNode | (unique, 0x10000051, 1) (unique, 0x74700, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x454b70 | 224 |
| expr_449 | ExprNode | (unique, 0x10000052, 1) (unique, 0x74700, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x454b70 | 225 |
| expr_451 | ExprNode | (unique, 0x10000053, 1) (unique, 0x74700, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x454b70 | 226 |
| expr_453 | ExprNode | (unique, 0x10000054, 1) (unique, 0x74700, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x454b70 | 227 |
| expr_455 | ExprNode | (unique, 0x10000055, 4) (register, 0x5140, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x454b70 | 228 |
| expr_457 | ExprNode | (unique, 0x10000059, 4) (register, 0x5160, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x454b70 | 229 |
| expr_459 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x74700, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x454b70 | 230 |
| expr_461 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x74700, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x454b70 | 231 |
| expr_463 | ExprNode | (unique, 0x1000005f, 1) (unique, 0x74700, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x454b70 | 232 |
| expr_465 | ExprNode | (unique, 0x10000060, 1) (unique, 0x74700, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454a30 | (unique, 0x10000065, 8) = int_zext((unique, 0x10000061, 4)) | (unique, 0x10000065, 8) | (unique, 0x10000061, 4) | inferred |
| 1 | 0x454a30 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 2 | 0x454a30 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 3 | 0x454a30 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 4 | 0x454a30 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 5 | 0x454a30 | (unique, 0x10000061, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000061, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x454a30 | (register, 0x4008, 8) = cast((unique, 0x10000065, 8)) | (register, 0x4008, 8) | (unique, 0x10000065, 8) | inferred |
| 7 | 0x454a44 | (unique, 0x10000075, 8) = (unique, 0x1000006d, 8) + (const, 0x3, 8) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x3, 8) | exact |
| 8 | 0x454a44 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x454a44 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 10 | 0x454a44 | (unique, 0x1000006d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8) | inferred |
| 11 | 0x454a44 | (unique, 0xbc00, 8) = cast((unique, 0x10000075, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000075, 8) | inferred |
| 12 | 0x454a48 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x454a48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x454a54 | (unique, 0x1000007d, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x1000007d, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 15 | 0x454a54 | (register, 0x50a0, 4) = cast((unique, 0x1000007d, 4)) | (register, 0x50a0, 4) | (unique, 0x1000007d, 4) | inferred |
| 16 | 0x454a5c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 17 | 0x454a64 | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 18 | 0x454a68 | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x3, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x3, 8) | exact |
| 19 | 0x454a68 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 20 | 0x454a68 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 21 | 0x454a68 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0x37, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0x37, 4) | inferred |
| 22 | 0x454a68 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0x37, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0x37, 4) | inferred |
| 23 | 0x454a68 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x37, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x37, 4) | inferred |
| 24 | 0x454a68 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0x37, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0x37, 4) | inferred |
| 25 | 0x454a68 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0x37, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0x37, 4) | inferred |
| 26 | 0x454a68 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0x37, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0x37, 4) | inferred |
| 27 | 0x454a68 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0x37, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0x37, 4) | inferred |
| 28 | 0x454a68 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x37, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x37, 4) | inferred |
| 29 | 0x454a68 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0x37, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0x37, 4) | inferred |
| 30 | 0x454a68 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0x37, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0x37, 4) | inferred |
| 31 | 0x454a68 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x37, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x37, 4) | inferred |
| 32 | 0x454a68 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0x37, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0x37, 4) | inferred |
| 33 | 0x454a68 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0x37, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0x37, 4) | inferred |
| 34 | 0x454a68 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0x37, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0x37, 4) | inferred |
| 35 | 0x454a68 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0x37, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0x37, 4) | inferred |
| 36 | 0x454a68 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x37, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x37, 4) | inferred |
| 37 | 0x454a68 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0x37, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0x37, 4) | inferred |
| 38 | 0x454a68 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0x37, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0x37, 4) | inferred |
| 39 | 0x454a68 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x37, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x37, 4) | inferred |
| 40 | 0x454a68 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0x37, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0x37, 4) | inferred |
| 41 | 0x454a68 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0x37, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0x37, 4) | inferred |
| 42 | 0x454a68 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0x37, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0x37, 4) | inferred |
| 43 | 0x454a68 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0x37, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0x37, 4) | inferred |
| 44 | 0x454a68 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x37, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x37, 4) | inferred |
| 45 | 0x454a68 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0x37, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0x37, 4) | inferred |
| 46 | 0x454a68 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0x37, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0x37, 4) | inferred |
| 47 | 0x454a68 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x37, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x37, 4) | inferred |
| 48 | 0x454a68 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0x37, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0x37, 4) | inferred |
| 49 | 0x454a68 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0x37, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0x37, 4) | inferred |
| 50 | 0x454a68 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0x37, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0x37, 4) | inferred |
| 51 | 0x454a68 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0x37, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0x37, 4) | inferred |
| 52 | 0x454a68 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x37, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x37, 4) | inferred |
| 53 | 0x454a68 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x37, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x37, 4) | inferred |
| 54 | 0x454a68 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x37, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x37, 4) | inferred |
| 55 | 0x454a68 | (unique, 0x10000081, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8) | inferred |
| 56 | 0x454a68 | (unique, 0xbc00, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000089, 8) | inferred |
| 57 | 0x454a74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc3a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3a00000, 4) | inferred |
| 58 | 0x454a78 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc3a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc3a00000, 4) | inferred |
| 59 | 0x454a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 60 | 0x454a84 | (register, 0x50a0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 61 | 0x454a8c | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 62 | 0x454a90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 63 | 0x454a94 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x454a98 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 65 | 0x454a9c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 66 | 0x454aa0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 67 | 0x454aa4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 68 | 0x454aa8 | (register, 0x5100, 4) = float_div((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 69 | 0x454aac | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x43f00000, 4) | inferred |
| 70 | 0x454ab8 | (register, 0x5120, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x454abc | (register, 0x5140, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x454ac0 | (register, 0x5160, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 73 | 0x454ac4 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 74 | 0x454ac4 | (ram, 0x9be868, 4) = indirect((ram, 0x9be868, 4), (const, 0xa1, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4), (const, 0xa1, 4) | inferred |
| 75 | 0x454ac4 | (ram, 0x9be86c, 4) = indirect((ram, 0x9be86c, 4), (const, 0xa1, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4), (const, 0xa1, 4) | inferred |
| 76 | 0x454ac4 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0xa1, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0xa1, 4) | inferred |
| 77 | 0x454ac4 | (ram, 0x9be878, 1) = indirect((ram, 0x9be878, 1), (const, 0xa1, 4)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1), (const, 0xa1, 4) | inferred |
| 78 | 0x454ac4 | (ram, 0x9be879, 1) = indirect((ram, 0x9be879, 1), (const, 0xa1, 4)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1), (const, 0xa1, 4) | inferred |
| 79 | 0x454ac4 | (ram, 0x9be87a, 1) = indirect((ram, 0x9be87a, 1), (const, 0xa1, 4)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1), (const, 0xa1, 4) | inferred |
| 80 | 0x454ac4 | (ram, 0x9be87b, 1) = indirect((ram, 0x9be87b, 1), (const, 0xa1, 4)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1), (const, 0xa1, 4) | inferred |
| 81 | 0x454ac4 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0xa1, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0xa1, 4) | inferred |
| 82 | 0x454ac4 | (ram, 0x9be884, 4) = indirect((ram, 0x9be884, 4), (const, 0xa1, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4), (const, 0xa1, 4) | inferred |
| 83 | 0x454ac4 | (ram, 0x9be888, 4) = indirect((ram, 0x9be888, 4), (const, 0xa1, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4), (const, 0xa1, 4) | inferred |
| 84 | 0x454ac4 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0xa1, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0xa1, 4) | inferred |
| 85 | 0x454ac4 | (ram, 0x9be894, 1) = indirect((ram, 0x9be894, 1), (const, 0xa1, 4)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1), (const, 0xa1, 4) | inferred |
| 86 | 0x454ac4 | (ram, 0x9be895, 1) = indirect((ram, 0x9be895, 1), (const, 0xa1, 4)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1), (const, 0xa1, 4) | inferred |
| 87 | 0x454ac4 | (ram, 0x9be896, 1) = indirect((ram, 0x9be896, 1), (const, 0xa1, 4)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1), (const, 0xa1, 4) | inferred |
| 88 | 0x454ac4 | (ram, 0x9be897, 1) = indirect((ram, 0x9be897, 1), (const, 0xa1, 4)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1), (const, 0xa1, 4) | inferred |
| 89 | 0x454ac4 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0xa1, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0xa1, 4) | inferred |
| 90 | 0x454ac4 | (ram, 0x9be8a0, 4) = indirect((ram, 0x9be8a0, 4), (const, 0xa1, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4), (const, 0xa1, 4) | inferred |
| 91 | 0x454ac4 | (ram, 0x9be8a4, 4) = indirect((ram, 0x9be8a4, 4), (const, 0xa1, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4), (const, 0xa1, 4) | inferred |
| 92 | 0x454ac4 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0xa1, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0xa1, 4) | inferred |
| 93 | 0x454ac4 | (ram, 0x9be8b0, 1) = indirect((ram, 0x9be8b0, 1), (const, 0xa1, 4)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1), (const, 0xa1, 4) | inferred |
| 94 | 0x454ac4 | (ram, 0x9be8b1, 1) = indirect((ram, 0x9be8b1, 1), (const, 0xa1, 4)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1), (const, 0xa1, 4) | inferred |
| 95 | 0x454ac4 | (ram, 0x9be8b2, 1) = indirect((ram, 0x9be8b2, 1), (const, 0xa1, 4)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1), (const, 0xa1, 4) | inferred |
| 96 | 0x454ac4 | (ram, 0x9be8b3, 1) = indirect((ram, 0x9be8b3, 1), (const, 0xa1, 4)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1), (const, 0xa1, 4) | inferred |
| 97 | 0x454ac4 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0xa1, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0xa1, 4) | inferred |
| 98 | 0x454ac4 | (ram, 0x9be8bc, 4) = indirect((ram, 0x9be8bc, 4), (const, 0xa1, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4), (const, 0xa1, 4) | inferred |
| 99 | 0x454ac4 | (ram, 0x9be8c0, 4) = indirect((ram, 0x9be8c0, 4), (const, 0xa1, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4), (const, 0xa1, 4) | inferred |
| 100 | 0x454ac4 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0xa1, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0xa1, 4) | inferred |
| 101 | 0x454ac4 | (ram, 0x9be8cc, 1) = indirect((ram, 0x9be8cc, 1), (const, 0xa1, 4)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1), (const, 0xa1, 4) | inferred |
| 102 | 0x454ac4 | (ram, 0x9be8cd, 1) = indirect((ram, 0x9be8cd, 1), (const, 0xa1, 4)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1), (const, 0xa1, 4) | inferred |
| 103 | 0x454ac4 | (ram, 0x9be8ce, 1) = indirect((ram, 0x9be8ce, 1), (const, 0xa1, 4)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1), (const, 0xa1, 4) | inferred |
| 104 | 0x454ac4 | (ram, 0x9be8cf, 1) = indirect((ram, 0x9be8cf, 1), (const, 0xa1, 4)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1), (const, 0xa1, 4) | inferred |
| 105 | 0x454ac4 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0xa1, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0xa1, 4) | inferred |
| 106 | 0x454ac4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa1, 4) | inferred |
| 107 | 0x454ac4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa1, 4) | inferred |
| 108 | 0x454ae4 | (ram, 0x9be898, 8) = piece((ram, 0x9be89c, 4), (ram, 0x9be898, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be89c, 4), (ram, 0x9be898, 4) | inferred |
| 109 | 0x454ae4 | (ram, 0x9be898, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be898, 4) | (const, 0x3f800000, 4) | inferred |
| 110 | 0x454ae4 | (ram, 0x9be89c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be89c, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x454aec | (ram, 0x9be8b4, 8) = piece((ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b8, 4), (ram, 0x9be8b4, 4) | inferred |
| 112 | 0x454aec | (ram, 0x9be8b4, 4) = copy((const, 0x0, 4)) | (ram, 0x9be8b4, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x454aec | (ram, 0x9be8b8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8b8, 4) | (const, 0x3f800000, 4) | inferred |
| 114 | 0x454af0 | (ram, 0x9be870, 8) = piece((ram, 0x9be874, 4), (ram, 0x9be870, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be874, 4), (ram, 0x9be870, 4) | inferred |
| 115 | 0x454af0 | (ram, 0x9be870, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be870, 4) | (const, 0x3f800000, 4) | inferred |
| 116 | 0x454af0 | (ram, 0x9be874, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be874, 4) | (const, 0x3f800000, 4) | inferred |
| 117 | 0x454af4 | (ram, 0x9be88c, 8) = piece((ram, 0x9be890, 4), (ram, 0x9be88c, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be890, 4), (ram, 0x9be88c, 4) | inferred |
| 118 | 0x454af4 | (ram, 0x9be88c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be88c, 4) | (const, 0x3f800000, 4) | inferred |
| 119 | 0x454af4 | (ram, 0x9be890, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be890, 4) | (const, 0x3f800000, 4) | inferred |
| 120 | 0x454af8 | (ram, 0x9be8a8, 8) = piece((ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8ac, 4), (ram, 0x9be8a8, 4) | inferred |
| 121 | 0x454af8 | (ram, 0x9be8a8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8a8, 4) | (const, 0x3f800000, 4) | inferred |
| 122 | 0x454af8 | (ram, 0x9be8ac, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8ac, 4) | (const, 0x3f800000, 4) | inferred |
| 123 | 0x454afc | (ram, 0x9be8c4, 8) = piece((ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c8, 4), (ram, 0x9be8c4, 4) | inferred |
| 124 | 0x454afc | (ram, 0x9be8c4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c4, 4) | (const, 0x3f800000, 4) | inferred |
| 125 | 0x454afc | (ram, 0x9be8c8, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8c8, 4) | (const, 0x3f800000, 4) | inferred |
| 126 | 0x454b00 | (ram, 0x9be8d0, 8) = piece((ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d4, 4), (ram, 0x9be8d0, 4) | inferred |
| 127 | 0x454b00 | (ram, 0x9be8d0, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8d0, 4) | (const, 0x3f800000, 4) | inferred |
| 128 | 0x454b00 | (ram, 0x9be8d4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x9be8d4, 4) | (const, 0x3f800000, 4) | inferred |
| 129 | 0x454b08 | (ram, 0x9be87c, 8) = piece((ram, 0x9be880, 4), (ram, 0x9be87c, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be880, 4), (ram, 0x9be87c, 4) | inferred |
| 130 | 0x454b08 | (ram, 0x9be87c, 4) = copy((const, 0x0, 4)) | (ram, 0x9be87c, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x454b08 | (ram, 0x9be880, 4) = copy((const, 0x0, 4)) | (ram, 0x9be880, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x454b0c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x454b10 | (unique, 0x74700, 1) = subpiece((unique, 0x10000029, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000029, 4), (const, 0x0, 4) | inferred |
| 134 | 0x454b10 | (unique, 0x10000029, 4) = int_right((unique, 0x10000091, 4), (const, 0x8, 4)) | (unique, 0x10000029, 4) | (unique, 0x10000091, 4), (const, 0x8, 4) | inferred |
| 135 | 0x454b10 | (unique, 0x10000091, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000091, 4) | (unique, 0x48f00, 4) | inferred |
| 136 | 0x454b14 | (unique, 0x74700, 1) = subpiece((unique, 0x1000002d, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000002d, 4), (const, 0x0, 4) | inferred |
| 137 | 0x454b14 | (unique, 0x1000002d, 4) = int_right((unique, 0x10000095, 4), (const, 0x10, 4)) | (unique, 0x1000002d, 4) | (unique, 0x10000095, 4), (const, 0x10, 4) | inferred |
| 138 | 0x454b14 | (unique, 0x10000095, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000095, 4) | (unique, 0x48f00, 4) | inferred |
| 139 | 0x454b18 | (unique, 0x74700, 1) = subpiece((unique, 0x10000031, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000031, 4), (const, 0x0, 4) | inferred |
| 140 | 0x454b18 | (unique, 0x10000031, 4) = int_right((unique, 0x10000099, 4), (const, 0x18, 4)) | (unique, 0x10000031, 4) | (unique, 0x10000099, 4), (const, 0x18, 4) | inferred |
| 141 | 0x454b18 | (unique, 0x10000099, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000099, 4) | (unique, 0x48f00, 4) | inferred |
| 142 | 0x454b70 | (ram, 0x31ad10, 8)((const, 0x4, 4), (unique, 0x10000019, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (unique, 0x10000019, 8), (cons... | inferred |
| 143 | 0x454b70 | return  |  | (const, 0x0, 8) | inferred |
| 144 | 0x454b70 | (ram, 0x9be868, 4) = indirect((unique, 0x10000035, 4), (const, 0x126, 4)) | (ram, 0x9be868, 4) | (unique, 0x10000035, 4), (const, 0x126, 4) | inferred |
| 145 | 0x454b70 | (ram, 0x9be868, 4) = copy((ram, 0x9be868, 4)) | (ram, 0x9be868, 4) | (ram, 0x9be868, 4) | inferred |
| 146 | 0x454b70 | (ram, 0x9be86c, 4) = indirect((unique, 0x10000039, 4), (const, 0x126, 4)) | (ram, 0x9be86c, 4) | (unique, 0x10000039, 4), (const, 0x126, 4) | inferred |
| 147 | 0x454b70 | (ram, 0x9be86c, 4) = copy((ram, 0x9be86c, 4)) | (ram, 0x9be86c, 4) | (ram, 0x9be86c, 4) | inferred |
| 148 | 0x454b70 | (ram, 0x9be870, 8) = indirect((ram, 0x9be870, 8), (const, 0x126, 4)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8), (const, 0x126, 4) | inferred |
| 149 | 0x454b70 | (ram, 0x9be870, 8) = copy((ram, 0x9be870, 8)) | (ram, 0x9be870, 8) | (ram, 0x9be870, 8) | inferred |
| 150 | 0x454b70 | (ram, 0x9be878, 1) = indirect((unique, 0x74700, 1), (const, 0x126, 4)) | (ram, 0x9be878, 1) | (unique, 0x74700, 1), (const, 0x126, 4) | inferred |
| 151 | 0x454b70 | (ram, 0x9be878, 1) = copy((ram, 0x9be878, 1)) | (ram, 0x9be878, 1) | (ram, 0x9be878, 1) | inferred |
| 152 | 0x454b70 | (ram, 0x9be879, 1) = indirect((unique, 0x74700, 1), (const, 0x126, 4)) | (ram, 0x9be879, 1) | (unique, 0x74700, 1), (const, 0x126, 4) | inferred |
| 153 | 0x454b70 | (ram, 0x9be879, 1) = copy((ram, 0x9be879, 1)) | (ram, 0x9be879, 1) | (ram, 0x9be879, 1) | inferred |
| 154 | 0x454b70 | (ram, 0x9be87a, 1) = indirect((unique, 0x74700, 1), (const, 0x126, 4)) | (ram, 0x9be87a, 1) | (unique, 0x74700, 1), (const, 0x126, 4) | inferred |
| 155 | 0x454b70 | (ram, 0x9be87a, 1) = copy((ram, 0x9be87a, 1)) | (ram, 0x9be87a, 1) | (ram, 0x9be87a, 1) | inferred |
| 156 | 0x454b70 | (ram, 0x9be87b, 1) = indirect((unique, 0x74700, 1), (const, 0x126, 4)) | (ram, 0x9be87b, 1) | (unique, 0x74700, 1), (const, 0x126, 4) | inferred |
| 157 | 0x454b70 | (ram, 0x9be87b, 1) = copy((ram, 0x9be87b, 1)) | (ram, 0x9be87b, 1) | (ram, 0x9be87b, 1) | inferred |
| 158 | 0x454b70 | (ram, 0x9be87c, 8) = indirect((ram, 0x9be87c, 8), (const, 0x126, 4)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8), (const, 0x126, 4) | inferred |
| 159 | 0x454b70 | (ram, 0x9be87c, 8) = copy((ram, 0x9be87c, 8)) | (ram, 0x9be87c, 8) | (ram, 0x9be87c, 8) | inferred |
| 160 | 0x454b70 | (ram, 0x9be884, 4) = indirect((unique, 0x1000003d, 4), (const, 0x126, 4)) | (ram, 0x9be884, 4) | (unique, 0x1000003d, 4), (const, 0x126, 4) | inferred |
| 161 | 0x454b70 | (ram, 0x9be884, 4) = copy((ram, 0x9be884, 4)) | (ram, 0x9be884, 4) | (ram, 0x9be884, 4) | inferred |
| 162 | 0x454b70 | (ram, 0x9be888, 4) = indirect((unique, 0x10000041, 4), (const, 0x126, 4)) | (ram, 0x9be888, 4) | (unique, 0x10000041, 4), (const, 0x126, 4) | inferred |
| 163 | 0x454b70 | (ram, 0x9be888, 4) = copy((ram, 0x9be888, 4)) | (ram, 0x9be888, 4) | (ram, 0x9be888, 4) | inferred |
| 164 | 0x454b70 | (ram, 0x9be88c, 8) = indirect((ram, 0x9be88c, 8), (const, 0x126, 4)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8), (const, 0x126, 4) | inferred |
| 165 | 0x454b70 | (ram, 0x9be88c, 8) = copy((ram, 0x9be88c, 8)) | (ram, 0x9be88c, 8) | (ram, 0x9be88c, 8) | inferred |
| 166 | 0x454b70 | (ram, 0x9be894, 1) = indirect((unique, 0x10000045, 1), (const, 0x126, 4)) | (ram, 0x9be894, 1) | (unique, 0x10000045, 1), (const, 0x126, 4) | inferred |
| 167 | 0x454b70 | (ram, 0x9be894, 1) = copy((ram, 0x9be894, 1)) | (ram, 0x9be894, 1) | (ram, 0x9be894, 1) | inferred |
| 168 | 0x454b70 | (ram, 0x9be895, 1) = indirect((unique, 0x10000046, 1), (const, 0x126, 4)) | (ram, 0x9be895, 1) | (unique, 0x10000046, 1), (const, 0x126, 4) | inferred |
| 169 | 0x454b70 | (ram, 0x9be895, 1) = copy((ram, 0x9be895, 1)) | (ram, 0x9be895, 1) | (ram, 0x9be895, 1) | inferred |
| 170 | 0x454b70 | (ram, 0x9be896, 1) = indirect((unique, 0x10000047, 1), (const, 0x126, 4)) | (ram, 0x9be896, 1) | (unique, 0x10000047, 1), (const, 0x126, 4) | inferred |
| 171 | 0x454b70 | (ram, 0x9be896, 1) = copy((ram, 0x9be896, 1)) | (ram, 0x9be896, 1) | (ram, 0x9be896, 1) | inferred |
| 172 | 0x454b70 | (ram, 0x9be897, 1) = indirect((unique, 0x10000048, 1), (const, 0x126, 4)) | (ram, 0x9be897, 1) | (unique, 0x10000048, 1), (const, 0x126, 4) | inferred |
| 173 | 0x454b70 | (ram, 0x9be897, 1) = copy((ram, 0x9be897, 1)) | (ram, 0x9be897, 1) | (ram, 0x9be897, 1) | inferred |
| 174 | 0x454b70 | (ram, 0x9be898, 8) = indirect((ram, 0x9be898, 8), (const, 0x126, 4)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8), (const, 0x126, 4) | inferred |
| 175 | 0x454b70 | (ram, 0x9be898, 8) = copy((ram, 0x9be898, 8)) | (ram, 0x9be898, 8) | (ram, 0x9be898, 8) | inferred |
| 176 | 0x454b70 | (ram, 0x9be8a0, 4) = indirect((unique, 0x10000049, 4), (const, 0x126, 4)) | (ram, 0x9be8a0, 4) | (unique, 0x10000049, 4), (const, 0x126, 4) | inferred |
| 177 | 0x454b70 | (ram, 0x9be8a0, 4) = copy((ram, 0x9be8a0, 4)) | (ram, 0x9be8a0, 4) | (ram, 0x9be8a0, 4) | inferred |
| 178 | 0x454b70 | (ram, 0x9be8a4, 4) = indirect((unique, 0x1000004d, 4), (const, 0x126, 4)) | (ram, 0x9be8a4, 4) | (unique, 0x1000004d, 4), (const, 0x126, 4) | inferred |
| 179 | 0x454b70 | (ram, 0x9be8a4, 4) = copy((ram, 0x9be8a4, 4)) | (ram, 0x9be8a4, 4) | (ram, 0x9be8a4, 4) | inferred |
| 180 | 0x454b70 | (ram, 0x9be8a8, 8) = indirect((ram, 0x9be8a8, 8), (const, 0x126, 4)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8), (const, 0x126, 4) | inferred |
| 181 | 0x454b70 | (ram, 0x9be8a8, 8) = copy((ram, 0x9be8a8, 8)) | (ram, 0x9be8a8, 8) | (ram, 0x9be8a8, 8) | inferred |
| 182 | 0x454b70 | (ram, 0x9be8b0, 1) = indirect((unique, 0x10000051, 1), (const, 0x126, 4)) | (ram, 0x9be8b0, 1) | (unique, 0x10000051, 1), (const, 0x126, 4) | inferred |
| 183 | 0x454b70 | (ram, 0x9be8b0, 1) = copy((ram, 0x9be8b0, 1)) | (ram, 0x9be8b0, 1) | (ram, 0x9be8b0, 1) | inferred |
| 184 | 0x454b70 | (ram, 0x9be8b1, 1) = indirect((unique, 0x10000052, 1), (const, 0x126, 4)) | (ram, 0x9be8b1, 1) | (unique, 0x10000052, 1), (const, 0x126, 4) | inferred |
| 185 | 0x454b70 | (ram, 0x9be8b1, 1) = copy((ram, 0x9be8b1, 1)) | (ram, 0x9be8b1, 1) | (ram, 0x9be8b1, 1) | inferred |
| 186 | 0x454b70 | (ram, 0x9be8b2, 1) = indirect((unique, 0x10000053, 1), (const, 0x126, 4)) | (ram, 0x9be8b2, 1) | (unique, 0x10000053, 1), (const, 0x126, 4) | inferred |
| 187 | 0x454b70 | (ram, 0x9be8b2, 1) = copy((ram, 0x9be8b2, 1)) | (ram, 0x9be8b2, 1) | (ram, 0x9be8b2, 1) | inferred |
| 188 | 0x454b70 | (ram, 0x9be8b3, 1) = indirect((unique, 0x10000054, 1), (const, 0x126, 4)) | (ram, 0x9be8b3, 1) | (unique, 0x10000054, 1), (const, 0x126, 4) | inferred |
| 189 | 0x454b70 | (ram, 0x9be8b3, 1) = copy((ram, 0x9be8b3, 1)) | (ram, 0x9be8b3, 1) | (ram, 0x9be8b3, 1) | inferred |
| 190 | 0x454b70 | (ram, 0x9be8b4, 8) = indirect((ram, 0x9be8b4, 8), (const, 0x126, 4)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8), (const, 0x126, 4) | inferred |
| 191 | 0x454b70 | (ram, 0x9be8b4, 8) = copy((ram, 0x9be8b4, 8)) | (ram, 0x9be8b4, 8) | (ram, 0x9be8b4, 8) | inferred |
| 192 | 0x454b70 | (ram, 0x9be8bc, 4) = indirect((unique, 0x10000055, 4), (const, 0x126, 4)) | (ram, 0x9be8bc, 4) | (unique, 0x10000055, 4), (const, 0x126, 4) | inferred |
| 193 | 0x454b70 | (ram, 0x9be8bc, 4) = copy((ram, 0x9be8bc, 4)) | (ram, 0x9be8bc, 4) | (ram, 0x9be8bc, 4) | inferred |
| 194 | 0x454b70 | (ram, 0x9be8c0, 4) = indirect((unique, 0x10000059, 4), (const, 0x126, 4)) | (ram, 0x9be8c0, 4) | (unique, 0x10000059, 4), (const, 0x126, 4) | inferred |
| 195 | 0x454b70 | (ram, 0x9be8c0, 4) = copy((ram, 0x9be8c0, 4)) | (ram, 0x9be8c0, 4) | (ram, 0x9be8c0, 4) | inferred |
| 196 | 0x454b70 | (ram, 0x9be8c4, 8) = indirect((ram, 0x9be8c4, 8), (const, 0x126, 4)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8), (const, 0x126, 4) | inferred |
| 197 | 0x454b70 | (ram, 0x9be8c4, 8) = copy((ram, 0x9be8c4, 8)) | (ram, 0x9be8c4, 8) | (ram, 0x9be8c4, 8) | inferred |
| 198 | 0x454b70 | (ram, 0x9be8cc, 1) = indirect((unique, 0x1000005d, 1), (const, 0x126, 4)) | (ram, 0x9be8cc, 1) | (unique, 0x1000005d, 1), (const, 0x126, 4) | inferred |
| 199 | 0x454b70 | (ram, 0x9be8cc, 1) = copy((ram, 0x9be8cc, 1)) | (ram, 0x9be8cc, 1) | (ram, 0x9be8cc, 1) | inferred |
| 200 | 0x454b70 | (ram, 0x9be8cd, 1) = indirect((unique, 0x1000005e, 1), (const, 0x126, 4)) | (ram, 0x9be8cd, 1) | (unique, 0x1000005e, 1), (const, 0x126, 4) | inferred |
| 201 | 0x454b70 | (ram, 0x9be8cd, 1) = copy((ram, 0x9be8cd, 1)) | (ram, 0x9be8cd, 1) | (ram, 0x9be8cd, 1) | inferred |
| 202 | 0x454b70 | (ram, 0x9be8ce, 1) = indirect((unique, 0x1000005f, 1), (const, 0x126, 4)) | (ram, 0x9be8ce, 1) | (unique, 0x1000005f, 1), (const, 0x126, 4) | inferred |
| 203 | 0x454b70 | (ram, 0x9be8ce, 1) = copy((ram, 0x9be8ce, 1)) | (ram, 0x9be8ce, 1) | (ram, 0x9be8ce, 1) | inferred |
| 204 | 0x454b70 | (ram, 0x9be8cf, 1) = indirect((unique, 0x10000060, 1), (const, 0x126, 4)) | (ram, 0x9be8cf, 1) | (unique, 0x10000060, 1), (const, 0x126, 4) | inferred |
| 205 | 0x454b70 | (ram, 0x9be8cf, 1) = copy((ram, 0x9be8cf, 1)) | (ram, 0x9be8cf, 1) | (ram, 0x9be8cf, 1) | inferred |
| 206 | 0x454b70 | (ram, 0x9be8d0, 8) = indirect((ram, 0x9be8d0, 8), (const, 0x126, 4)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8), (const, 0x126, 4) | inferred |
| 207 | 0x454b70 | (ram, 0x9be8d0, 8) = copy((ram, 0x9be8d0, 8)) | (ram, 0x9be8d0, 8) | (ram, 0x9be8d0, 8) | inferred |
| 208 | 0x454b70 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x126, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x126, 4) | inferred |
| 209 | 0x454b70 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 210 | 0x454b70 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x126, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x126, 4) | inferred |
| 211 | 0x454b70 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 212 | 0x454b70 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x9be868, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x9be868, 8) | inferred |
| 213 | 0x454b70 | (unique, 0x10000035, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000035, 4) | (register, 0x5120, 4) | inferred |
| 214 | 0x454b70 | (unique, 0x10000039, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000039, 4) | (register, 0x5100, 4) | inferred |
| 215 | 0x454b70 | (unique, 0x1000003d, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000003d, 4) | (register, 0x5140, 4) | inferred |
| 216 | 0x454b70 | (unique, 0x10000041, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000041, 4) | (register, 0x5100, 4) | inferred |
| 217 | 0x454b70 | (unique, 0x10000045, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000045, 1) | (unique, 0x74700, 1) | inferred |
| 218 | 0x454b70 | (unique, 0x10000046, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000046, 1) | (unique, 0x74700, 1) | inferred |
| 219 | 0x454b70 | (unique, 0x10000047, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000047, 1) | (unique, 0x74700, 1) | inferred |
| 220 | 0x454b70 | (unique, 0x10000048, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000048, 1) | (unique, 0x74700, 1) | inferred |
| 221 | 0x454b70 | (unique, 0x10000049, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000049, 4) | (register, 0x5120, 4) | inferred |
| 222 | 0x454b70 | (unique, 0x1000004d, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000004d, 4) | (register, 0x5160, 4) | inferred |
| 223 | 0x454b70 | (unique, 0x10000051, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000051, 1) | (unique, 0x74700, 1) | inferred |
| 224 | 0x454b70 | (unique, 0x10000052, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000052, 1) | (unique, 0x74700, 1) | inferred |
| 225 | 0x454b70 | (unique, 0x10000053, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000053, 1) | (unique, 0x74700, 1) | inferred |
| 226 | 0x454b70 | (unique, 0x10000054, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000054, 1) | (unique, 0x74700, 1) | inferred |
| 227 | 0x454b70 | (unique, 0x10000055, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000055, 4) | (register, 0x5140, 4) | inferred |
| 228 | 0x454b70 | (unique, 0x10000059, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000059, 4) | (register, 0x5160, 4) | inferred |
| 229 | 0x454b70 | (unique, 0x1000005d, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000005d, 1) | (unique, 0x74700, 1) | inferred |
| 230 | 0x454b70 | (unique, 0x1000005e, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000005e, 1) | (unique, 0x74700, 1) | inferred |
| 231 | 0x454b70 | (unique, 0x1000005f, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000005f, 1) | (unique, 0x74700, 1) | inferred |
| 232 | 0x454b70 | (unique, 0x10000060, 1) = copy((unique, 0x74700, 1)) | (unique, 0x10000060, 1) | (unique, 0x74700, 1) | inferred |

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
    BB0["Block 0\n0x454a30\n0x454b70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454a30 | 0x454b70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454a30\n0x454b73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x454a30 | 0x454b73 | 81 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | col | /DWARF/color.h/CRGBA pack() Structure... |
| parameter | this | MenuScreen * |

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
    DrawQuad["DrawQuad"]
    None_callee[""]
    DrawQuad -->|"call"| None_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawQuad -->|"call"| RwRenderStateSet_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    DrawQuad -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x454a54` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x454ac4` | No | Yes | RwRenderStateSet |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x454b70` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e858` | — | — | INDIRECTION | No | Yes |
| `0x8a7418` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | MenuScreen::DrawQuad | MenuScreen | WRITE | Yes | Yes |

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
