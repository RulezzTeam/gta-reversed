# Function: `DrawQuad`

> **Qualified Name:** `MenuScreen::DrawQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454858` |
| **Signature** | `void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr, CRGBA * col)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x454858` .. `0x45491b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1148
DWARF DIE: 2cb9fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr, CRGBA * col)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x454858
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr, CRGBA * col)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: DrawQuad @ 0x45491c | MobileMenu
 * TYPE: MenuScreen * | MenuScreen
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
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: CRGBA * | CRGBA
 */

/* MobileMenu.cpp:1148
   DWARF DIE: 2cb9fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DrawQuad(MenuScreen * this, CVector2D ul, CVector2D lr, CRGBA *
   col) */

void __thiscall MenuScreen::DrawQuad(MenuScreen *this,CVector2D ul,CVector2D lr,CRGBA *col)

{
  float fVar1;
  byte bVar2;
  CVector2D lr_00;
  CVector2D ul_00;
  
  bVar2 = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  fVar1 = (float)NEON_ucvtf((uint)(col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
  (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(int)(this->opacity * fVar1);
  fVar1 = (float)NEON_ucvtf((uint)bVar2);
  bVar2 = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(int)(this->opacity * fVar1);
  fVar1 = (float)NEON_ucvtf((uint)bVar2);
  bVar2 = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(int)(this->opacity * fVar1);
  fVar1 = (float)NEON_ucvtf((uint)bVar2);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(int)(this->opacity * fVar1);
  fVar1 = (float)RsGlobal.screenHeight;
  ul_00.y = (ul.y * fVar1) / 480.0;
  ul_00.x = (float)RsGlobal.screenWidth * 0.5 + ((ul.x + -320.0) * fVar1) / 480.0;
  lr_00.x = (float)RsGlobal.screenWidth * 0.5 + ((lr.x + -320.0) * fVar1) / 480.0;
  lr_00.y = (lr.y * fVar1) / 480.0;
  MobileMenu::DrawQuad(ul_00,lr_00,col);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454858` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x454858` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x454858` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x454858` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x454858` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x454858` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x454858` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x454858` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x454858` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x454858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000235, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x454858` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x45485c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x45485c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x454860` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x454860` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x454860` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x454860` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x454860` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x454860` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x454860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x454860` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x454868` | **CALLOTHER** | `(unique, 0x10000245, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x454868` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| 23 | `0x45486c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 24 | `0x454870` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 25 | `0x454874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 26 | `0x454874` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x454874` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x454874` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x454874` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x454874` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x454874` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x454874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000249, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x454874` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x454878` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x454878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x45487c` | **CALLOTHER** | `(unique, 0x10000251, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x45487c` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| 38 | `0x454880` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x454880` | **INT_ZEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x454880` | **PTRADD** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x454880` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x454880` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x454880` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x454880` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000255, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x454880` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x454888` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 47 | `0x45488c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 48 | `0x454890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 49 | `0x454890` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x454890` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x454890` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x454890` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x454890` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x454890` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x454890` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x454890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x454890` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x454894` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x454894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x454898` | **CALLOTHER** | `(unique, 0x10000265, 4)` | `(const, 0x10a, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x454898` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| 62 | `0x45489c` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x45489c` | **INT_ZEXT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x45489c` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x45489c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x45489c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x45489c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x45489c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000269, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x45489c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x4548a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 71 | `0x4548a4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 72 | `0x4548a8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 73 | `0x4548ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 74 | `0x4548ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x4548ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4548ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4548ac` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4548ac` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4548ac` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4548ac` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4548ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000271, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4548ac` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x4548b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x4548b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4548bc` | **CALLOTHER** | `(unique, 0x10000279, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x4548bc` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| 87 | `0x4548c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 88 | `0x4548c8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 89 | `0x4548cc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 90 | `0x4548d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 91 | `0x4548d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x4548d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4548d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4548d0` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4548d0` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4548d0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4548d0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4548d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4548d0` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x4548e4` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 101 | `0x4548e8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 102 | `0x4548ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 103 | `0x4548f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 104 | `0x4548f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 105 | `0x4548f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 106 | `0x4548fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 107 | `0x454900` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 108 | `0x454904` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 109 | `0x454908` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 110 | `0x45490c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 111 | `0x454910` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 112 | `0x454914` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 113 | `0x454918` | **CALL** | `` | `(ram, 0x45491c, 8), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (registe...` | Direct function call |
| 114 | `0x454918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x454918` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 116 | `0x454918` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 117 | `0x454918` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x454918` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 119 | `0x454918` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x454918` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 334 | 354 | 20 |
| ul_00 | (VARIABLE, 0x10, 8) | ? | — | 202 | 213 | 11 |
| lr_00 | (VARIABLE, 0x0, 8) | ? | — | 202 | 208 | 6 |
| fVar1 | (register, 0x5080, 4) | ? | — | 20 | 400 | 380 |
| fVar1 | (register, 0x50a0, 4) | ? | — | 77 | 405 | 328 |
| fVar1 | (register, 0x50c0, 4) | ? | — | 49 | 402 | 353 |
| fVar1 | (register, 0x50c0, 4) | ? | — | 107 | 408 | 301 |
| fVar1 | (register, 0x50c0, 4) | ? | — | 137 | 167 | 30 |
| bVar2 | (register, 0x50a0, 1) | ? | — | 38 | 280 | 242 |
| bVar2 | (register, 0x50c0, 1) | ? | — | 13 | 295 | 282 |
| bVar2 | (register, 0x50c0, 1) | ? | — | 67 | 297 | 230 |
| lr | (VARIABLE, 0x0, 8) | ? | — | 206 | 207 | 1 |
| ul | (VARIABLE, 0x10, 8) | ? | — | 211 | 212 | 1 |
| col | (register, 0x4008, 8) | ? | — | 202 | 355 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| lr | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| ul | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| col | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 40

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x454858 | — |
| stmt_0 | StmtNode | load | 0x454858 | 0 |
| expr_1 | ExprNode | (register, 0x5080, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x454858 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x454858 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x454858 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x454858 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x454858 | 5 |
| expr_11 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x454858 | 6 |
| expr_13 | ExprNode | (unique, 0x10000025, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x454858 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x454858 | 8 |
| expr_17 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x454858 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000235, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x454858 | 10 |
| expr_21 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000175, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x45485c | 11 |
| expr_23 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45485c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x454860 | 13 |
| expr_27 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x454860 | 14 |
| expr_29 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x454860 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x454860 | 16 |
| expr_33 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x454860 | 17 |
| expr_35 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x454860 | 18 |
| expr_37 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x454860 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000023d, 8), (const, 0x3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x454860 | 20 |
| expr_41 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000185, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x454868 | 21 |
| expr_43 | ExprNode | (unique, 0x10000245, 4) (const, 0x10a, 4), (register, 0x5080, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x454868 | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (unique, 0x10000245, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45486c | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x454870 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | store | 0x454874 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x454874 | 26 |
| expr_53 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x454874 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x454874 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x454874 | 29 |
| expr_59 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x454874 | 30 |
| expr_61 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x454874 | 31 |
| expr_63 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x454874 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000249, 8), (const, 0x3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x454874 | 33 |
| expr_67 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000195, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x454878 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x454878 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | call | 0x45487c | 36 |
| expr_73 | ExprNode | (unique, 0x10000251, 4) (const, 0x10a, 4), (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45487c | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000251, 4) | — | — |
| stmt_76 | StmtNode | load | 0x454880 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x454880 | 39 |
| expr_79 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x454880 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x454880 | 41 |
| expr_83 | ExprNode | (unique, 0x10000075, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x454880 | 42 |
| expr_85 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x454880 | 43 |
| expr_87 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x454880 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000255, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x454880 | 45 |
| expr_91 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100001a5, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x454888 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45488c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (register, 0x5080, 4) | — | — |
| stmt_96 | StmtNode | store | 0x454890 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x454890 | 49 |
| expr_99 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x454890 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x454890 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x454890 | 52 |
| expr_105 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x454890 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x454890 | 54 |
| expr_109 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x454890 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x454890 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025d, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x454890 | 57 |
| expr_115 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x100001b5, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | load | 0x454894 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x454894 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | call | 0x454898 | 60 |
| expr_121 | ExprNode | (unique, 0x10000265, 4) (const, 0x10a, 4), (register, 0x50a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x454898 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000265, 4) | — | — |
| stmt_124 | StmtNode | load | 0x45489c | 62 |
| expr_125 | ExprNode | (register, 0x50c0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x45489c | 63 |
| expr_127 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x45489c | 64 |
| expr_129 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x45489c | 65 |
| expr_131 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x45489c | 66 |
| expr_133 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x45489c | 67 |
| expr_135 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x45489c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000269, 8), (const, 0x3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x45489c | 69 |
| expr_139 | ExprNode | (unique, 0x10000269, 8) (unique, 0x100001c5, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4548a0 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4548a4 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4548a8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (register, 0x5080, 4) | — | — |
| stmt_146 | StmtNode | store | 0x4548ac | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4548ac | 74 |
| expr_149 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4548ac | 75 |
| expr_151 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x56, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4548ac | 76 |
| expr_153 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x56, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4548ac | 77 |
| expr_155 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4548ac | 78 |
| expr_157 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4548ac | 79 |
| expr_159 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4548ac | 80 |
| expr_161 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4548ac | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000271, 8), (const, 0x3, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4548ac | 82 |
| expr_165 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100001d5, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x4548b8 | 83 |
| expr_167 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4548b8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | call | 0x4548bc | 85 |
| expr_171 | ExprNode | (unique, 0x10000279, 4) (const, 0x10a, 4), (register, 0x50c0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4548bc | 86 |
| expr_173 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000279, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4548c0 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4548c8 | 88 |
| expr_177 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4548cc | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (register, 0x50a0, 4) | — | — |
| stmt_180 | StmtNode | store | 0x4548d0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4548d0 | 91 |
| expr_183 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4548d0 | 92 |
| expr_185 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x74, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4548d0 | 93 |
| expr_187 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x74, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4548d0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4548d0 | 95 |
| expr_191 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4548d0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4548d0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4548d0 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027d, 8), (const, 0x3, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4548d0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100001e5, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4548e4 | 100 |
| expr_201 | ExprNode | (register, 0x50c0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4548e8 | 101 |
| expr_203 | ExprNode | (register, 0x50a0, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4548ec | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4548f0 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4548f4 | 104 |
| expr_209 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4548f8 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4548fc | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x454900 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x454904 | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43f00000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x454908 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x45490c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x454910 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x454914 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_226 | StmtNode | call | 0x454918 | 113 |
| expr_227 | ExprNode | None (ram, 0x45491c, 8), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (register, ... | — | — |
| stmt_228 | StmtNode | return | 0x454918 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x454918 | 115 |
| expr_231 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x454918 | 116 |
| expr_233 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x454918 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xca, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x454918 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x454918 | 119 |
| expr_239 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xca, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x454918 | 120 |
| expr_241 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454858 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x454858 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 2 | 0x454858 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 3 | 0x454858 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 4 | 0x454858 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 5 | 0x454858 | (register, 0x5080, 4) = int_zext((register, 0x5080, 1)) | (register, 0x5080, 4) | (register, 0x5080, 1) | inferred |
| 6 | 0x454858 | (unique, 0x10000025, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x454858 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 8 | 0x454858 | (unique, 0x10000175, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 9 | 0x454858 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000235, 8), (const, 0x3, 8) | inferred |
| 10 | 0x454858 | (unique, 0x10000235, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 4)) | (unique, 0x10000235, 8) | (unique, 0x10000175, 8), (const, 0x0, 4) | inferred |
| 11 | 0x45485c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x45485c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x454860 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x454860 | (register, 0x50c0, 4) = int_zext((register, 0x50c0, 1)) | (register, 0x50c0, 4) | (register, 0x50c0, 1) | inferred |
| 15 | 0x454860 | (unique, 0x1000003d, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000003d, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 16 | 0x454860 | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x454860 | (unique, 0x10000105, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 18 | 0x454860 | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 19 | 0x454860 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023d, 8), (const, 0x3, 8) | inferred |
| 20 | 0x454860 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 4)) | (unique, 0x1000023d, 8) | (unique, 0x10000185, 8), (const, 0x0, 4) | inferred |
| 21 | 0x454868 | (unique, 0x10000245, 4) = (const, 0x10a, 4)((register, 0x5080, 4)) | (unique, 0x10000245, 4) | (const, 0x10a, 4), (register, 0x5080, 4) | inferred |
| 22 | 0x454868 | (register, 0x5080, 4) = cast((unique, 0x10000245, 4)) | (register, 0x5080, 4) | (unique, 0x10000245, 4) | inferred |
| 23 | 0x45486c | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 24 | 0x454870 | (register, 0x4040, 4) = trunc((register, 0x5080, 4)) | (register, 0x4040, 4) | (register, 0x5080, 4) | inferred |
| 25 | 0x454874 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 26 | 0x454874 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 27 | 0x454874 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d, 4) | inferred |
| 28 | 0x454874 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1d, 4) | inferred |
| 29 | 0x454874 | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x454874 | (unique, 0x10000115, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 31 | 0x454874 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 32 | 0x454874 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000249, 8), (const, 0x3, 8) | inferred |
| 33 | 0x454874 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 4)) | (unique, 0x10000249, 8) | (unique, 0x10000195, 8), (const, 0x0, 4) | inferred |
| 34 | 0x454878 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x454878 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x45487c | (unique, 0x10000251, 4) = (const, 0x10a, 4)((register, 0x50c0, 4)) | (unique, 0x10000251, 4) | (const, 0x10a, 4), (register, 0x50c0, 4) | inferred |
| 37 | 0x45487c | (register, 0x50c0, 4) = cast((unique, 0x10000251, 4)) | (register, 0x50c0, 4) | (unique, 0x10000251, 4) | inferred |
| 38 | 0x454880 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x454880 | (register, 0x50a0, 4) = int_zext((register, 0x50a0, 1)) | (register, 0x50a0, 4) | (register, 0x50a0, 1) | inferred |
| 40 | 0x454880 | (unique, 0x1000006d, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x454880 | (unique, 0x10000075, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 42 | 0x454880 | (unique, 0x10000125, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 43 | 0x454880 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 44 | 0x454880 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000255, 8), (const, 0x3, 8) | inferred |
| 45 | 0x454880 | (unique, 0x10000255, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 4)) | (unique, 0x10000255, 8) | (unique, 0x100001a5, 8), (const, 0x0, 4) | inferred |
| 46 | 0x454888 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 47 | 0x45488c | (register, 0x4040, 4) = trunc((register, 0x5080, 4)) | (register, 0x4040, 4) | (register, 0x5080, 4) | inferred |
| 48 | 0x454890 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 49 | 0x454890 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 50 | 0x454890 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3a, 4) | inferred |
| 51 | 0x454890 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a, 4) | inferred |
| 52 | 0x454890 | (unique, 0x10000085, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 53 | 0x454890 | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 54 | 0x454890 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 55 | 0x454890 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 56 | 0x454890 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025d, 8), (const, 0x3, 8) | inferred |
| 57 | 0x454890 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 4)) | (unique, 0x1000025d, 8) | (unique, 0x100001b5, 8), (const, 0x0, 4) | inferred |
| 58 | 0x454894 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x454894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x454898 | (unique, 0x10000265, 4) = (const, 0x10a, 4)((register, 0x50a0, 4)) | (unique, 0x10000265, 4) | (const, 0x10a, 4), (register, 0x50a0, 4) | inferred |
| 61 | 0x454898 | (register, 0x50a0, 4) = cast((unique, 0x10000265, 4)) | (register, 0x50a0, 4) | (unique, 0x10000265, 4) | inferred |
| 62 | 0x45489c | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x45489c | (register, 0x50c0, 4) = int_zext((register, 0x50c0, 1)) | (register, 0x50c0, 4) | (register, 0x50c0, 1) | inferred |
| 64 | 0x45489c | (unique, 0x100000a5, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000a5, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 65 | 0x45489c | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 66 | 0x45489c | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 67 | 0x45489c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 68 | 0x45489c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000269, 8), (const, 0x3, 8) | inferred |
| 69 | 0x45489c | (unique, 0x10000269, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 4)) | (unique, 0x10000269, 8) | (unique, 0x100001c5, 8), (const, 0x0, 4) | inferred |
| 70 | 0x4548a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc3a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc3a00000, 4) | inferred |
| 71 | 0x4548a4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x4548a8 | (register, 0x4040, 4) = trunc((register, 0x5080, 4)) | (register, 0x4040, 4) | (register, 0x5080, 4) | inferred |
| 73 | 0x4548ac | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 74 | 0x4548ac | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 75 | 0x4548ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x56, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x56, 4) | inferred |
| 76 | 0x4548ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x56, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x56, 4) | inferred |
| 77 | 0x4548ac | (unique, 0x100000bd, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4548ac | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4548ac | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4548ac | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4548ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000271, 8), (const, 0x3, 8) | inferred |
| 82 | 0x4548ac | (unique, 0x10000271, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 4)) | (unique, 0x10000271, 8) | (unique, 0x100001d5, 8), (const, 0x0, 4) | inferred |
| 83 | 0x4548b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x4548b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 85 | 0x4548bc | (unique, 0x10000279, 4) = (const, 0x10a, 4)((register, 0x50c0, 4)) | (unique, 0x10000279, 4) | (const, 0x10a, 4), (register, 0x50c0, 4) | inferred |
| 86 | 0x4548bc | (register, 0x50c0, 4) = cast((unique, 0x10000279, 4)) | (register, 0x50c0, 4) | (unique, 0x10000279, 4) | inferred |
| 87 | 0x4548c0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc3a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc3a00000, 4) | inferred |
| 88 | 0x4548c8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 89 | 0x4548cc | (register, 0x4048, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4048, 4) | (register, 0x50a0, 4) | inferred |
| 90 | 0x4548d0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 91 | 0x4548d0 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 92 | 0x4548d0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x74, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x74, 4) | inferred |
| 93 | 0x4548d0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x74, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x74, 4) | inferred |
| 94 | 0x4548d0 | (unique, 0x100000dd, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4548d0 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4548d0 | (unique, 0x10000165, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4548d0 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4548d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8), (const, 0x3, 8) | inferred |
| 99 | 0x4548d0 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 4)) | (unique, 0x1000027d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 4) | inferred |
| 100 | 0x4548e4 | (register, 0x50c0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50c0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 101 | 0x4548e8 | (register, 0x50a0, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x50a0, 4) | (ram, 0xd9b328, 4) | inferred |
| 102 | 0x4548ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 103 | 0x4548f0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 104 | 0x4548f4 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 105 | 0x4548f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 106 | 0x4548fc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 107 | 0x454900 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 108 | 0x454904 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43f00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43f00000, 4) | inferred |
| 109 | 0x454908 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 110 | 0x45490c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x454910 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x454914 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 113 | 0x454918 | (ram, 0x45491c, 8)((VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (register, 0x4008, 8)) |  | (ram, 0x45491c, 8), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (regis... | inferred |
| 114 | 0x454918 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x454918 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x454918 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x454918 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xca, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xca, 4) | inferred |
| 118 | 0x454918 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 119 | 0x454918 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xca, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xca, 4) | inferred |
| 120 | 0x454918 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454858\n0x454918"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454858 | 0x454918 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454858\n0x45491b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x454858 | 0x45491b | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | lr | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | ul | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | col | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x45491c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawQuad["DrawQuad"]
    None_callee[""]
    DrawQuad -->|"call"| None_callee
    None_callee[""]
    DrawQuad -->|"call"| None_callee
    None_callee[""]
    DrawQuad -->|"call"| None_callee
    None_callee[""]
    DrawQuad -->|"call"| None_callee
    DrawQuad_callee["DrawQuad"]
    DrawQuad -->|"call"| DrawQuad_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x454868` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x45487c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x454898` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4548bc` | No | No |  |
| `DrawQuad` | `MobileMenu` | `0x45491c` | `0x454918` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e848` | — | — | INDIRECTION | No | Yes |
| `0x8a73d8` | — | — | DATA | No | Yes |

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
