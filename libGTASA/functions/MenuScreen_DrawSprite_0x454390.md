# Function: `DrawSprite`

> **Qualified Name:** `MenuScreen::DrawSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454390` |
| **Signature** | `void DrawSprite(MenuScreen * this, RwTexture * texture, CVector2D * coords, CVector2D * uvs, CRGBA * col, bool ignoreOpacity)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x454390` .. `0x4544cb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1184
DWARF DIE: 2cb5a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DrawSprite(MenuScreen * this, RwTexture * texture, CVector2D * coords, CVector2D * uvs, CRGBA * col, bool ignoreOpacity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x454390
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawSprite(MenuScreen * this, RwTexture * texture, CVector2D * coords, CVector2D * uvs, CRGBA * col, bool ignoreOpacity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: DrawSprite @ 0x454da4 | MobileMenu
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: RwTexture * | RwTexture
 * TYPE: CVector2D * | CVector2D
 * TYPE: bool | bool
 * TYPE: CRGBA * | CRGBA
 */

/* MobileMenu.cpp:1184
   DWARF DIE: 2cb5a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DrawSprite(MenuScreen * this, RwTexture * texture, CVector2D *
   coords, CVector2D * uvs, CRGBA * col, bool ignoreOpacity) */

void __thiscall
MenuScreen::DrawSprite
          (MenuScreen *this,RwTexture *texture,CVector2D *coords,CVector2D *uvs,CRGBA *col,
          bool ignoreOpacity)

{
  float fVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (!ignoreOpacity) {
    fVar1 = (float)NEON_ucvtf((uint)(col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
    bVar2 = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
    (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha =
         (RwUInt8)(int)(this->opacity * fVar1);
    fVar1 = (float)NEON_ucvtf((uint)bVar2);
    bVar2 = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
    col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         (RwUInt8)(int)(this->opacity * fVar1);
    fVar1 = (float)NEON_ucvtf((uint)bVar2);
    col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         (RwUInt8)(int)(this->opacity * fVar1);
    fVar1 = (float)NEON_ucvtf((uint)col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha);
    col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         (RwUInt8)(int)(this->opacity * fVar1);
  }
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar1 = (float)RsGlobal.screenHeight;
  coords->x = ((coords->x + -320.0) * fVar1) / 480.0 + (float)RsGlobal.screenWidth * 0.5;
  coords->y = (coords->y * fVar1) / 480.0;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar4 = coords[2].x;
  fVar7 = coords[2].y;
  fVar1 = (float)RsGlobal.screenHeight;
  coords[1].x = ((coords[1].x + -320.0) * fVar1) / 480.0 + (float)RsGlobal.screenWidth * 0.5;
  coords[1].y = (coords[1].y * fVar1) / 480.0;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar5 = coords[3].x;
  fVar6 = coords[3].y;
  fVar1 = (float)RsGlobal.screenWidth;
  fVar3 = (float)RsGlobal.screenHeight;
  coords[2].x = fVar1 * 0.5 + ((fVar4 + -320.0) * fVar3) / 480.0;
  coords[2].y = (fVar7 * fVar3) / 480.0;
  coords[3].x = fVar1 * 0.5 + ((fVar5 + -320.0) * fVar3) / 480.0;
  coords[3].y = (fVar6 * fVar3) / 480.0;
  MobileMenu::DrawSprite(texture,coords,uvs,col);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454390` | **CBRANCH** | `` | `(ram, 0x4543f4, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 1 | `0x454390` | **BOOL_NEGATE** | `(unique, 0x1000002e, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 2 | `0x454394` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x454394` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x454394` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x454394` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x454394` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x454394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x454394` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x454398` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x454398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x45439c` | **CALLOTHER** | `(unique, 0x10000327, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x45439c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| 13 | `0x4543a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 14 | `0x4543a4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x4543a8` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x4543a8` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4543a8` | **PTRADD** | `(unique, 0x10000047, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4543a8` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4543a8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4543a8` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4543a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4543a8` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4543ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 24 | `0x4543ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x4543ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4543ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4543ac` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4543ac` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4543ac` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4543ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000333, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4543ac` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4543b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x4543b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4543b4` | **CALLOTHER** | `(unique, 0x1000033b, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x4543b4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| 36 | `0x4543b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 37 | `0x4543bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 38 | `0x4543c0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x4543c0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4543c0` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4543c0` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4543c0` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4543c0` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4543c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033f, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4543c0` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4543c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 47 | `0x4543c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x4543c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4543c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4543c4` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4543c4` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4543c4` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4543c4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4543c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000347, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4543c4` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4543c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x4543c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4543cc` | **CALLOTHER** | `(unique, 0x1000034f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x4543cc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| 60 | `0x4543d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 61 | `0x4543d4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 62 | `0x4543d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 63 | `0x4543d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4543d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4543d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4543d8` | **PTRADD** | `(unique, 0x100000af, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4543d8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4543d8` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4543d8` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4543d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000353, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4543d8` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x4543dc` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x4543dc` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4543dc` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4020, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4543dc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4543dc` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4543dc` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4543dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4543dc` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x4543e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x4543e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4543e4` | **CALLOTHER** | `(unique, 0x10000363, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x4543e4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| 84 | `0x4543e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 85 | `0x4543ec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 86 | `0x4543f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 87 | `0x4543f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x4543f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4543f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4543f0` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(register, 0x4020, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4543f0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4543f0` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4543f0` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4543f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000367, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4543f0` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x4543f4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4543f4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x454404` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 99 | `0x454404` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x454404` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x454404` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x454414` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 103 | `0x454418` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 104 | `0x45441c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 105 | `0x454424` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 106 | `0x454428` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 107 | `0x45442c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 108 | `0x454430` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 109 | `0x454434` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 110 | `0x454434` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x454438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 112 | `0x454438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 113 | `0x454438` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x454438` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x454438` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x454438` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x454438` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x454438` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x45443c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 120 | `0x45443c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x45443c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x45443c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x45443c` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x45443c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x454444` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 126 | `0x454444` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 127 | `0x454444` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x454444` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x454444` | **PTRADD** | `(unique, 0x1000014f, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x454444` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x45444c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 132 | `0x454450` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 133 | `0x454454` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 134 | `0x454458` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 135 | `0x45445c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 136 | `0x454460` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 137 | `0x454464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 138 | `0x454464` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x454468` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 140 | `0x45446c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (register, 0x5040, 4)` | Store value to memory address |
| 141 | `0x45446c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 142 | `0x45446c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x45446c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x45446c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x45446c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x45446c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x45446c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x45446c` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x45446c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x454470` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 151 | `0x454478` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 152 | `0x454478` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x454478` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x454478` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x454478` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x454478` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x454480` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 158 | `0x454484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 159 | `0x454488` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 160 | `0x45448c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 161 | `0x454490` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 162 | `0x454494` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 163 | `0x454498` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 164 | `0x45449c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 165 | `0x4544a0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 166 | `0x4544a4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 167 | `0x4544a8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 168 | `0x4544ac` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 169 | `0x4544b0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 170 | `0x4544b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 171 | `0x4544b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x5060, 4)` | Store value to memory address |
| 172 | `0x4544b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 173 | `0x4544b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4544b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4544b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4544b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4544b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x4544b8` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4544b8` | **PTRADD** | `(unique, 0x100001af, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x4544b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4544bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 182 | `0x4544bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 183 | `0x4544bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4544bc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4544bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4544bc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4544bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4544bc` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4544bc` | **PTRADD** | `(unique, 0x100001cf, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4544bc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4544c8` | **CALL** | `` | `(ram, 0x454da4, 8), (register, 0x4008, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 192 | `0x4544c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 193 | `0x4544c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4544c8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 195 | `0x4544c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4544c8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x5020, 1) | ? | — | 26 | 446 | 420 |
| bVar2 | (register, 0x5020, 1) | ? | — | 49 | 448 | 399 |
| fVar3 | (register, 0x5040, 4) | ? | — | 307 | 327 | 20 |
| this | (register, 0x4000, 8) | ? | — | 541 | 561 | 20 |
| fVar1 | (register, 0x5000, 4) | ? | — | 18 | 634 | 616 |
| fVar1 | (register, 0x5000, 4) | ? | — | 87 | 643 | 556 |
| fVar1 | (register, 0x5020, 4) | ? | — | 41 | 637 | 596 |
| fVar1 | (register, 0x5020, 4) | ? | — | 64 | 640 | 576 |
| fVar1 | (register, 0x5040, 4) | ? | — | 292 | 302 | 10 |
| fVar1 | (register, 0x5060, 4) | ? | — | 226 | 241 | 15 |
| fVar1 | (register, 0x50e0, 4) | ? | — | 143 | 163 | 20 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 286 | 327 | 41 |
| texture | (register, 0x4008, 8) | ? | — | 372 | 372 | 0 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 215 | 322 | 107 |
| fVar4 | (register, 0x5080, 4) | ? | — | 209 | 262 | 53 |
| uvs | (register, 0x4018, 8) | ? | — | 372 | 372 | 0 |
| coords | (register, 0x4010, 8) | ? | — | 372 | 591 | 219 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 280 | 297 | 17 |
| ignoreOpacity | (register, 0x4028, 1) | ? | — | 508 | 508 | 0 |
| col | (register, 0x4020, 8) | ? | — | 372 | 562 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| texture | RwTexture * | 1 |
| uvs | CVector2D * | 1 |
| coords | CVector2D * | 1 |
| ignoreOpacity | bool | 1 |
| col | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 66

## Decompiler AST

Nodes: 398 | Edges: 397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x454390 | — |
| block_1 | BlockNode | B1 | 0x454394 | — |
| block_2 | BlockNode | B2 | 0x4543f4 | — |
| stmt_0 | StmtNode | branch | 0x454390 | 0 |
| expr_1 | ExprNode | None (ram, 0x4543f4, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x454390 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002e, 1) (register, 0x4028, 1) | — | — |
| stmt_4 | StmtNode | load | 0x454394 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x454394 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x454394 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x454394 | 5 |
| expr_11 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x454394 | 6 |
| expr_13 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x454394 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031f, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x454394 | 8 |
| expr_17 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x1000025f, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x454398 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x454398 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | call | 0x45439c | 11 |
| expr_23 | ExprNode | (unique, 0x10000327, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x45439c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x10000327, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4543a0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4543a4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | load | 0x4543a8 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4543a8 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4543a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000047, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4543a8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4543a8 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4543a8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4543a8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032b, 8), (const, 0x3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4543a8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x1000026f, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x4543ac | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4543ac | 24 |
| expr_49 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4543ac | 25 |
| expr_51 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x21, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4543ac | 26 |
| expr_53 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x21, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4543ac | 27 |
| expr_55 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4543ac | 28 |
| expr_57 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4543ac | 29 |
| expr_59 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4543ac | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000333, 8), (const, 0x3, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4543ac | 31 |
| expr_63 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000027f, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x4543b0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4543b0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4543b4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000033b, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4543b4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (unique, 0x1000033b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4543b8 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4543bc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | load | 0x4543c0 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4543c0 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4543c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000077, 8) (register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4543c0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4543c0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4543c0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4543c0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033f, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4543c0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x1000028f, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x4543c4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4543c4 | 47 |
| expr_95 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4543c4 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x38, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4543c4 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x38, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4543c4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4543c4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4543c4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4543c4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4543c4 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000347, 8), (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4543c4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000029f, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | load | 0x4543c8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4543c8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4543cc | 58 |
| expr_117 | ExprNode | (unique, 0x1000034f, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4543cc | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (unique, 0x1000034f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4543d0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4543d4 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | store | 0x4543d8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4543d8 | 63 |
| expr_127 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4543d8 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x49, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4543d8 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x49, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4543d8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000af, 8) (register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4543d8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4543d8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4543d8 | 69 |
| expr_139 | ExprNode | (unique, 0x100002af, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4543d8 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000353, 8), (const, 0x3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4543d8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000353, 8) (unique, 0x100002af, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x4543dc | 72 |
| expr_145 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4543dc | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4543dc | 74 |
| expr_149 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4020, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4543dc | 75 |
| expr_151 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4543dc | 76 |
| expr_153 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4543dc | 77 |
| expr_155 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4543dc | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035b, 8), (const, 0x3, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4543dc | 79 |
| expr_159 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x100002bf, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x4543e0 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4543e0 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4543e4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000363, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4543e4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x10000363, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4543e8 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4543ec | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | store | 0x4543f0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4543f0 | 87 |
| expr_175 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4543f0 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x60, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4543f0 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x60, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4543f0 | 90 |
| expr_181 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4020, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4543f0 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4543f0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4543f0 | 93 |
| expr_187 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x1000024f, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4543f0 | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000367, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4543f0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000367, 8) (unique, 0x100002cf, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4543f4 | 96 |
| expr_193 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4543f4 | 97 |
| expr_195 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_196 | StmtNode | load | 0x454404 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_198 | StmtNode | load | 0x454404 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x454404 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x454404 | 101 |
| expr_203 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x454414 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x454418 | 103 |
| expr_207 | ExprNode | (register, 0x50e0, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x45441c | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x454424 | 105 |
| expr_211 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x454428 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x45442c | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43f00000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x454430 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x454434 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x454434 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | store | 0x454438 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | store | 0x454438 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x454438 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x454438 | 114 |
| expr_229 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xb7, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x454438 | 115 |
| expr_231 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x454438 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xb7, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x454438 | 117 |
| expr_235 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x454438 | 118 |
| expr_237 | ExprNode | (unique, 0x282500, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x45443c | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_240 | StmtNode | load | 0x45443c | 120 |
| expr_241 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x45443c | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x45443c | 122 |
| expr_245 | ExprNode | (unique, 0x10000127, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x45443c | 123 |
| expr_247 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x45443c | 124 |
| expr_249 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012f, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | load | 0x454444 | 125 |
| expr_251 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_252 | StmtNode | load | 0x454444 | 126 |
| expr_253 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x454444 | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x454444 | 128 |
| expr_257 | ExprNode | (unique, 0x10000147, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x454444 | 129 |
| expr_259 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x454444 | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x45444c | 131 |
| expr_263 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x454450 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x454454 | 133 |
| expr_267 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x454458 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x45445c | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x454460 | 136 |
| expr_273 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x43f00000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x454464 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x454464 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x454468 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_280 | StmtNode | store | 0x45446c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (register, 0x5040, 4) | — | — |
| stmt_282 | StmtNode | store | 0x45446c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x45446c | 142 |
| expr_285 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x103, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x45446c | 143 |
| expr_287 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x105, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x45446c | 144 |
| expr_289 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x103, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x45446c | 145 |
| expr_291 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x105, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x45446c | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x45446c | 147 |
| expr_295 | ExprNode | (unique, 0x10000167, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x45446c | 148 |
| expr_297 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x45446c | 149 |
| expr_299 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000016f, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x454470 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_302 | StmtNode | load | 0x454478 | 151 |
| expr_303 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_304 | StmtNode | load | 0x454478 | 152 |
| expr_305 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x454478 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x454478 | 154 |
| expr_309 | ExprNode | (unique, 0x10000187, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x454478 | 155 |
| expr_311 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x454478 | 156 |
| expr_313 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000018f, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x454480 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x454484 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x454488 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45448c | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x454490 | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x454494 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x454498 | 163 |
| expr_327 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x45449c | 164 |
| expr_329 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4544a0 | 165 |
| expr_331 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4544a4 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4544a8 | 167 |
| expr_335 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x43f00000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4544ac | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43f00000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4544b0 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4544b4 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | store | 0x4544b8 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | store | 0x4544b8 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4544b8 | 173 |
| expr_347 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4544b8 | 174 |
| expr_349 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4544b8 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4544b8 | 176 |
| expr_353 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4544b8 | 177 |
| expr_355 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4544b8 | 178 |
| expr_357 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4544b8 | 179 |
| expr_359 | ExprNode | (unique, 0x100001af, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4544b8 | 180 |
| expr_361 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001af, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | store | 0x4544bc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | store | 0x4544bc | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4544bc | 183 |
| expr_367 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4544bc | 184 |
| expr_369 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x171, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4544bc | 185 |
| expr_371 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4544bc | 186 |
| expr_373 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x171, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4544bc | 187 |
| expr_375 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4544bc | 188 |
| expr_377 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4544bc | 189 |
| expr_379 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4544bc | 190 |
| expr_381 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001cf, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | call | 0x4544c8 | 191 |
| expr_383 | ExprNode | None (ram, 0x454da4, 8), (register, 0x4008, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_384 | StmtNode | return | 0x4544c8 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4544c8 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x174, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4544c8 | 194 |
| expr_389 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4544c8 | 195 |
| expr_391 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x174, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4544c8 | 196 |
| expr_393 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454390 | if ((unique, 0x1000002e, 1)) goto (ram, 0x4543f4, 1) |  | (ram, 0x4543f4, 1), (unique, 0x1000002e, 1) | inferred |
| 1 | 0x454390 | (unique, 0x1000002e, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x1000002e, 1) | (register, 0x4028, 1) | inferred |
| 2 | 0x454394 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x454394 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 4 | 0x454394 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 5 | 0x454394 | (unique, 0x100001df, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x454394 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 7 | 0x454394 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031f, 8), (const, 0x3, 8) | inferred |
| 8 | 0x454394 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 4)) | (unique, 0x1000031f, 8) | (unique, 0x1000025f, 8), (const, 0x0, 4) | inferred |
| 9 | 0x454398 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x454398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x45439c | (unique, 0x10000327, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000327, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x45439c | (register, 0x5000, 4) = cast((unique, 0x10000327, 4)) | (register, 0x5000, 4) | (unique, 0x10000327, 4) | inferred |
| 13 | 0x4543a0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x4543a4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x4543a8 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x4543a8 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 17 | 0x4543a8 | (unique, 0x10000047, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000047, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4543a8 | (unique, 0x1000004f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4543a8 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4543a8 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4543a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032b, 8), (const, 0x3, 8) | inferred |
| 22 | 0x4543a8 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 4)) | (unique, 0x1000032b, 8) | (unique, 0x1000026f, 8), (const, 0x0, 4) | inferred |
| 23 | 0x4543ac | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 24 | 0x4543ac | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 25 | 0x4543ac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x21, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x21, 4) | inferred |
| 26 | 0x4543ac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x21, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x21, 4) | inferred |
| 27 | 0x4543ac | (unique, 0x1000005f, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4543ac | (unique, 0x100001ff, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4543ac | (unique, 0x1000027f, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4543ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000333, 8), (const, 0x3, 8) | inferred |
| 31 | 0x4543ac | (unique, 0x10000333, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 4)) | (unique, 0x10000333, 8) | (unique, 0x1000027f, 8), (const, 0x0, 4) | inferred |
| 32 | 0x4543b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x4543b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x4543b4 | (unique, 0x1000033b, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000033b, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x4543b4 | (register, 0x5020, 4) = cast((unique, 0x1000033b, 4)) | (register, 0x5020, 4) | (unique, 0x1000033b, 4) | inferred |
| 36 | 0x4543b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x4543bc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x4543c0 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x4543c0 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 40 | 0x4543c0 | (unique, 0x10000077, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000077, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4543c0 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4543c0 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4543c0 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4543c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033f, 8), (const, 0x3, 8) | inferred |
| 45 | 0x4543c0 | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 4)) | (unique, 0x1000033f, 8) | (unique, 0x1000028f, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4543c4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 47 | 0x4543c4 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 48 | 0x4543c4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x38, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x38, 4) | inferred |
| 49 | 0x4543c4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x38, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x38, 4) | inferred |
| 50 | 0x4543c4 | (unique, 0x1000008f, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000008f, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 51 | 0x4543c4 | (unique, 0x10000097, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4543c4 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4543c4 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4543c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000347, 8), (const, 0x3, 8) | inferred |
| 55 | 0x4543c4 | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 4)) | (unique, 0x10000347, 8) | (unique, 0x1000029f, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4543c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x4543c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x4543cc | (unique, 0x1000034f, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000034f, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 59 | 0x4543cc | (register, 0x5020, 4) = cast((unique, 0x1000034f, 4)) | (register, 0x5020, 4) | (unique, 0x1000034f, 4) | inferred |
| 60 | 0x4543d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x4543d4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x4543d8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 63 | 0x4543d8 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 64 | 0x4543d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x49, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x49, 4) | inferred |
| 65 | 0x4543d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x49, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x49, 4) | inferred |
| 66 | 0x4543d8 | (unique, 0x100000af, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000af, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 67 | 0x4543d8 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4543d8 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4543d8 | (unique, 0x100002af, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4543d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000353, 8), (const, 0x3, 8) | inferred |
| 71 | 0x4543d8 | (unique, 0x10000353, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 4)) | (unique, 0x10000353, 8) | (unique, 0x100002af, 8), (const, 0x0, 4) | inferred |
| 72 | 0x4543dc | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x4543dc | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 74 | 0x4543dc | (unique, 0x100000c7, 8) = ptradd((register, 0x4020, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000c7, 8) | (register, 0x4020, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4543dc | (unique, 0x100000cf, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4543dc | (unique, 0x1000023f, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4543dc | (unique, 0x100002bf, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4543dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035b, 8), (const, 0x3, 8) | inferred |
| 79 | 0x4543dc | (unique, 0x1000035b, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 4)) | (unique, 0x1000035b, 8) | (unique, 0x100002bf, 8), (const, 0x0, 4) | inferred |
| 80 | 0x4543e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x4543e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x4543e4 | (unique, 0x10000363, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000363, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x4543e4 | (register, 0x5000, 4) = cast((unique, 0x10000363, 4)) | (register, 0x5000, 4) | (unique, 0x10000363, 4) | inferred |
| 84 | 0x4543e8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x4543ec | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 86 | 0x4543f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 87 | 0x4543f0 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 88 | 0x4543f0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x60, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x60, 4) | inferred |
| 89 | 0x4543f0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x60, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x60, 4) | inferred |
| 90 | 0x4543f0 | (unique, 0x100000e7, 8) = ptradd((register, 0x4020, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000e7, 8) | (register, 0x4020, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 91 | 0x4543f0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4543f0 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4543f0 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4543f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000367, 8), (const, 0x3, 8) | inferred |
| 95 | 0x4543f0 | (unique, 0x10000367, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 4)) | (unique, 0x10000367, 8) | (unique, 0x100002cf, 8), (const, 0x0, 4) | inferred |
| 96 | 0x4543f4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 97 | 0x4543f4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 98 | 0x454404 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 99 | 0x454404 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x454404 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 101 | 0x454404 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 102 | 0x454414 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc3a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc3a00000, 4) | inferred |
| 103 | 0x454418 | (register, 0x50e0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x50e0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 104 | 0x45441c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 105 | 0x454424 | (register, 0x5080, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5080, 4) | (ram, 0xd9b328, 4) | inferred |
| 106 | 0x454428 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 107 | 0x45442c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43f00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43f00000, 4) | inferred |
| 108 | 0x454430 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 109 | 0x454434 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 110 | 0x454434 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x454438 | *((unique, 0x1000010f, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x5040, 4) | exact |
| 112 | 0x454438 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 113 | 0x454438 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb5, 4) | inferred |
| 114 | 0x454438 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xb7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xb7, 4) | inferred |
| 115 | 0x454438 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb5, 4) | inferred |
| 116 | 0x454438 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xb7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xb7, 4) | inferred |
| 117 | 0x454438 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 118 | 0x454438 | (unique, 0x282500, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 119 | 0x45443c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 120 | 0x45443c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x45443c | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 122 | 0x45443c | (unique, 0x10000127, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 123 | 0x45443c | (unique, 0x1000012f, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000012f, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 124 | 0x45443c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012f, 8), (const, 0x4, 8) | inferred |
| 125 | 0x454444 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 126 | 0x454444 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 127 | 0x454444 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 128 | 0x454444 | (unique, 0x10000147, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 129 | 0x454444 | (unique, 0x1000014f, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000014f, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 130 | 0x454444 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 131 | 0x45444c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0xc3a00000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0xc3a00000, 4) | inferred |
| 132 | 0x454450 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 133 | 0x454454 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x454458 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 135 | 0x45445c | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 136 | 0x454460 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x43f00000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x43f00000, 4) | inferred |
| 137 | 0x454464 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 138 | 0x454464 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x454468 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 140 | 0x45446c | *((unique, 0x10000167, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (register, 0x5040, 4) | exact |
| 141 | 0x45446c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 142 | 0x45446c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x103, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x103, 4) | inferred |
| 143 | 0x45446c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x105, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x105, 4) | inferred |
| 144 | 0x45446c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x103, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x103, 4) | inferred |
| 145 | 0x45446c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x105, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x105, 4) | inferred |
| 146 | 0x45446c | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 147 | 0x45446c | (unique, 0x10000167, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 148 | 0x45446c | (unique, 0x1000016f, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000016f, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 149 | 0x45446c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8) | inferred |
| 150 | 0x454470 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (const, 0xc3a00000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0xc3a00000, 4) | inferred |
| 151 | 0x454478 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 152 | 0x454478 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x454478 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 154 | 0x454478 | (unique, 0x10000187, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 155 | 0x454478 | (unique, 0x1000018f, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000018f, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 156 | 0x454478 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8) | inferred |
| 157 | 0x454480 | (register, 0x5040, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5040, 4) | (ram, 0xd9b328, 4) | inferred |
| 158 | 0x454484 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (const, 0xc3a00000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0xc3a00000, 4) | inferred |
| 159 | 0x454488 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 160 | 0x45448c | (register, 0x5040, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5040, 4) | (ram, 0xd9b32c, 4) | inferred |
| 161 | 0x454490 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 162 | 0x454494 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 163 | 0x454498 | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 164 | 0x45449c | (register, 0x5040, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x4544a0 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 166 | 0x4544a4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 167 | 0x4544a8 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x43f00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x43f00000, 4) | inferred |
| 168 | 0x4544ac | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43f00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43f00000, 4) | inferred |
| 169 | 0x4544b0 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 170 | 0x4544b4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x4544b8 | *((unique, 0x100001a7, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x5060, 4) | exact |
| 172 | 0x4544b8 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 173 | 0x4544b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16b, 4) | inferred |
| 174 | 0x4544b8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16d, 4) | inferred |
| 175 | 0x4544b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16b, 4) | inferred |
| 176 | 0x4544b8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16d, 4) | inferred |
| 177 | 0x4544b8 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 178 | 0x4544b8 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4544b8 | (unique, 0x100001af, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100001af, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 180 | 0x4544b8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001af, 8), (const, 0x4, 8) | inferred |
| 181 | 0x4544bc | *((unique, 0x100001c7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (register, 0x5000, 4) | exact |
| 182 | 0x4544bc | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 183 | 0x4544bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16f, 4) | inferred |
| 184 | 0x4544bc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x171, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x171, 4) | inferred |
| 185 | 0x4544bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16f, 4) | inferred |
| 186 | 0x4544bc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x171, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x171, 4) | inferred |
| 187 | 0x4544bc | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 188 | 0x4544bc | (unique, 0x100001c7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4544bc | (unique, 0x100001cf, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001cf, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 190 | 0x4544bc | (unique, 0x282500, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8) | inferred |
| 191 | 0x4544c8 | (ram, 0x454da4, 8)((register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x454da4, 8), (register, 0x4008, 8), (register, 0x4010, 8), (... | inferred |
| 192 | 0x4544c8 | return  |  | (const, 0x0, 8) | inferred |
| 193 | 0x4544c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x174, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x174, 4) | inferred |
| 194 | 0x4544c8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 195 | 0x4544c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x174, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x174, 4) | inferred |
| 196 | 0x4544c8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x454390\n0x454390"]
    BB1["Block 1\n0x454394\n0x4543f0"]
    BB2["Block 2\n0x4543f4\n0x4544c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454390 | 0x454390 | 0 | 2 |
| 1 | 0x454394 | 0x4543f0 | 1 | 1 |
| 2 | 0x4543f4 | 0x4544c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x454390\n0x454393"]
    BB1["Block 1\n0x454394\n0x4543f3"]
    BB2["Block 2\n0x4543f4\n0x4544cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x454390 | 0x454393 | 1 |
| 1 | 0x454394 | 0x4543f3 | 24 |
| 2 | 0x4543f4 | 0x4544cb | 54 |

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
| parameter | uvs | CVector2D * |
| parameter | coords | CVector2D * |
| parameter | ignoreOpacity | bool |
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
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x454da4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawSprite["DrawSprite"]
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> DrawSprite
    DrawSprite_caller["DrawSprite"]
    DrawSprite_caller --> DrawSprite
    None_callee[""]
    DrawSprite -->|"call"| None_callee
    None_callee[""]
    DrawSprite -->|"call"| None_callee
    None_callee[""]
    DrawSprite -->|"call"| None_callee
    None_callee[""]
    DrawSprite -->|"call"| None_callee
    DrawSprite_callee["DrawSprite"]
    DrawSprite -->|"call"| DrawSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBack` | `MenuScreen` | `0x4539bc` |
| `DrawSprite` | `MenuScreen` | `0x324ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x45439c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4543b4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4543cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4543e4` | No | No |  |
| `DrawSprite` | `MobileMenu` | `0x454da4` | `0x4544c8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943620` | — | — | DATA | No | Yes |
| `0x324aec` | MenuScreen::DrawSprite | MenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e818` | — | — | INDIRECTION | No | Yes |
| `0x8a7318` | — | — | DATA | No | Yes |
| `0x453d0c` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4543f4` | MenuScreen::DrawSprite | MenuScreen::DrawSprite | MenuScreen | CONDITIONAL_JUMP | No | Yes |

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
