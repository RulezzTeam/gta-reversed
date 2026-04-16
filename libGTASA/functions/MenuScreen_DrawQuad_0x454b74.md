# Function: `DrawQuad`

> **Qualified Name:** `MenuScreen::DrawQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454b74` |
| **Signature** | `void DrawQuad(MenuScreen * this, CVector2D * coords, CRGBA * col)` |
| **Return Type** | `void` |
| **Namespace** | `MenuScreen` |
| **Class** | `MenuScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x454b74` .. `0x454ca3` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1170
DWARF DIE: 2cbd02
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DrawQuad(MenuScreen * this, CVector2D * coords, CRGBA * col)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x454b74
 * Qualified namespace: MenuScreen
 * Class / struct (namespace): MenuScreen
 * Signature: void DrawQuad(MenuScreen * this, CVector2D * coords, CRGBA * col)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: DrawQuad @ 0x454ca4 | MobileMenu
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: MenuScreen * | MenuScreen
 * TYPE: CVector2D * | CVector2D
 * TYPE: CRGBA * | CRGBA
 */

/* MobileMenu.cpp:1170
   DWARF DIE: 2cbd02
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DrawQuad(MenuScreen * this, CVector2D * coords, CRGBA * col) */

void __thiscall MenuScreen::DrawQuad(MenuScreen *this,CVector2D *coords,CRGBA *col)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  bVar2 = col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  bVar3 = col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  fVar1 = (float)NEON_ucvtf((uint)(col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha);
  (col->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(int)(this->opacity * fVar1);
  fVar1 = (float)NEON_ucvtf((uint)bVar2);
  bVar2 = col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
  fVar4 = (float)NEON_ucvtf((uint)bVar3);
  col[1].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(int)(this->opacity * fVar1);
  fVar1 = (float)NEON_ucvtf((uint)bVar2);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  col[2].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(int)(this->opacity * fVar1);
  col[3].super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
       (RwUInt8)(int)(this->opacity * fVar4);
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar4 = coords[1].x;
  fVar7 = coords[1].y;
  fVar1 = (float)RsGlobal.screenHeight;
  coords->x = ((coords->x + -320.0) * fVar1) / 480.0 + (float)RsGlobal.screenWidth * 0.5;
  coords->y = (coords->y * fVar1) / 480.0;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar5 = coords[2].x;
  fVar6 = coords[2].y;
  fVar1 = (float)RsGlobal.screenHeight;
  coords[1].x = ((fVar4 + -320.0) * fVar1) / 480.0 + (float)RsGlobal.screenWidth * 0.5;
  coords[1].y = (fVar7 * fVar1) / 480.0;
                    /* Begin: inline CVector2D MenuToScreen(CVector2D * coord) */
  fVar7 = coords[3].x;
  fVar8 = coords[3].y;
  fVar1 = (float)RsGlobal.screenWidth;
  fVar4 = (float)RsGlobal.screenHeight;
  coords[2].x = fVar1 * 0.5 + ((fVar5 + -320.0) * fVar4) / 480.0;
  coords[2].y = (fVar6 * fVar4) / 480.0;
  coords[3].x = fVar1 * 0.5 + ((fVar7 + -320.0) * fVar4) / 480.0;
  coords[3].y = (fVar8 * fVar4) / 480.0;
  MobileMenu::DrawQuad(coords,col);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454b74` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x454b74` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x454b74` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x454b74` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x454b74` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x454b74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000315, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x454b74` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x454b78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x454b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x454b7c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x454b7c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x454b7c` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x454b7c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x454b7c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x454b7c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x454b7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x454b7c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x454b80` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x454b80` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x454b80` | **PTRADD** | `(unique, 0x10000055, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x454b80` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x454b80` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x1000005d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x454b80` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x454b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000325, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x454b80` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x454b84` | **CALLOTHER** | `(unique, 0x1000032d, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x454b84` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| 27 | `0x454b88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 28 | `0x454b8c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 29 | `0x454b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 30 | `0x454b90` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x454b90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x454b90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x454b90` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x454b90` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x454b90` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x454b90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000331, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x454b90` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x454b94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x454b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x454b98` | **CALLOTHER** | `(unique, 0x10000339, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x454b98` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| 42 | `0x454b9c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x454b9c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x454b9c` | **PTRADD** | `(unique, 0x10000085, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x454b9c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x454b9c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x454b9c` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x454b9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x454b9c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x454ba0` | **CALLOTHER** | `(unique, 0x10000345, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x454ba0` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| 52 | `0x454ba4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 53 | `0x454ba8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 54 | `0x454bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 55 | `0x454bac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x454bac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x454bac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x454bac` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x454bac` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x454bac` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x454bac` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x454bac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000349, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x454bac` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x454bb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x454bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x454bb4` | **CALLOTHER** | `(unique, 0x10000351, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x454bb4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| 68 | `0x454bc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 69 | `0x454bc4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 70 | `0x454bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 71 | `0x454bc8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x454bc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x454bc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x454bc8` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x454bc8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x454bc8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x454bc8` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x454bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000355, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x454bc8` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x454bd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x454bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x454be4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 83 | `0x454be8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 84 | `0x454bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 85 | `0x454bec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x454bec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x454bec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x454bec` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x454bec` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x454bec` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x454bec` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x454bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035d, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x454bec` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x454bf4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 95 | `0x454bf4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 96 | `0x454bf4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x454bf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x454bf8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 99 | `0x454bf8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x454bf8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x454bf8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x454bf8` | **PTRADD** | `(unique, 0x10000115, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x454bf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x454c00` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 105 | `0x454c04` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 106 | `0x454c08` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 107 | `0x454c0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 108 | `0x454c10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 109 | `0x454c14` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 110 | `0x454c18` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 111 | `0x454c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 112 | `0x454c1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x454c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (register, 0x5000, 4)` | Store value to memory address |
| 114 | `0x454c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 115 | `0x454c20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x454c20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x454c20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x454c20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x454c20` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x454c20` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x454c28` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 122 | `0x454c2c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 123 | `0x454c2c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x454c2c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x454c2c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x454c2c` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x454c2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x454c30` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 129 | `0x454c34` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 130 | `0x454c38` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 131 | `0x454c3c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 132 | `0x454c40` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 133 | `0x454c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 134 | `0x454c44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x454c48` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 136 | `0x454c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 137 | `0x454c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 138 | `0x454c4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x454c4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x454c4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x454c4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x454c4c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x454c4c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x454c4c` | **PTRADD** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x454c4c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000165, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x454c50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 147 | `0x454c58` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8)` | Load value from memory address |
| 148 | `0x454c58` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 149 | `0x454c58` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x454c58` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x454c58` | **PTRADD** | `(unique, 0x10000185, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x454c58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000185, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x454c5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 154 | `0x454c60` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (const, 0xc3a00000, 4)` | Floating-point addition |
| 155 | `0x454c64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 156 | `0x454c68` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 157 | `0x454c6c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 158 | `0x454c70` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 159 | `0x454c74` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 160 | `0x454c78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 161 | `0x454c7c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 162 | `0x454c80` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 163 | `0x454c84` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 164 | `0x454c88` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 165 | `0x454c8c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 166 | `0x454c90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 167 | `0x454c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x5060, 4)` | Store value to memory address |
| 168 | `0x454c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 169 | `0x454c94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x454c94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x454c94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x454c94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x454c94` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x454c94` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x454c94` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x454c94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x454c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x454c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 179 | `0x454c98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x454c98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x454c98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x454c98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x454c98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x454c98` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x454c98` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x454c98` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x454ca0` | **CALL** | `` | `(ram, 0x454ca4, 8), (register, 0x4008, 8), (register, 0x4010, 8)` | Direct function call |
| 188 | `0x454ca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x454ca0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x454ca0` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 191 | `0x454ca0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x454ca0` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x5060, 1) | ? | — | 19 | 436 | 417 |
| bVar2 | (register, 0x5020, 1) | ? | — | 43 | 414 | 371 |
| bVar2 | (register, 0x5040, 1) | ? | — | 13 | 425 | 412 |
| fVar1 | (register, 0x5000, 4) | ? | — | 25 | 604 | 579 |
| fVar1 | (register, 0x5000, 4) | ? | — | 286 | 296 | 10 |
| fVar1 | (register, 0x5020, 4) | ? | — | 73 | 610 | 537 |
| fVar1 | (register, 0x5040, 4) | ? | — | 49 | 606 | 557 |
| fVar1 | (register, 0x5060, 4) | ? | — | 151 | 171 | 20 |
| fVar1 | (register, 0x5060, 4) | ? | — | 221 | 236 | 15 |
| this | (register, 0x4000, 8) | ? | — | 509 | 529 | 20 |
| coords | (register, 0x4008, 8) | ? | — | 365 | 559 | 194 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 275 | 291 | 16 |
| fVar7 | (register, 0x5200, 4) | ? | — | 145 | 236 | 91 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 216 | 316 | 100 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 210 | 257 | 47 |
| col | (register, 0x4010, 8) | ? | — | 365 | 530 | 165 |
| fVar4 | (register, 0x5020, 4) | ? | — | 301 | 321 | 20 |
| fVar4 | (register, 0x5060, 4) | ? | — | 104 | 608 | 504 |
| fVar4 | (register, 0x50e0, 4) | ? | — | 139 | 204 | 65 |
| fVar8 | (register, 0x5200, 4) | ? | — | 281 | 321 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MenuScreen * | 1 |
| coords | CVector2D * | 1 |
| col | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 69

## Decompiler AST

Nodes: 388 | Edges: 387

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x454b74 | — |
| stmt_0 | StmtNode | load | 0x454b74 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x454b74 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x454b74 | 2 |
| expr_5 | ExprNode | (unique, 0x10000025, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x454b74 | 3 |
| expr_7 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000025, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x454b74 | 4 |
| expr_9 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x454b74 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000315, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x454b74 | 6 |
| expr_13 | ExprNode | (unique, 0x10000315, 8) (unique, 0x10000255, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x454b78 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x454b78 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x454b7c | 9 |
| expr_19 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x454b7c | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x454b7c | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x454b7c | 12 |
| expr_25 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x454b7c | 13 |
| expr_27 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x454b7c | 14 |
| expr_29 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x454b7c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031d, 8), (const, 0x3, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x454b7c | 16 |
| expr_33 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000265, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x454b80 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x454b80 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x454b80 | 19 |
| expr_39 | ExprNode | (unique, 0x10000055, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x454b80 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x454b80 | 21 |
| expr_43 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x1000005d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x454b80 | 22 |
| expr_45 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x454b80 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000325, 8), (const, 0x3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x454b80 | 24 |
| expr_49 | ExprNode | (unique, 0x10000325, 8) (unique, 0x10000275, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x454b84 | 25 |
| expr_51 | ExprNode | (unique, 0x1000032d, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x454b84 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x1000032d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x454b88 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x454b8c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | store | 0x454b90 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x454b90 | 30 |
| expr_61 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x454b90 | 31 |
| expr_63 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x22, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x454b90 | 32 |
| expr_65 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x22, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x454b90 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x454b90 | 34 |
| expr_69 | ExprNode | (unique, 0x10000205, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x454b90 | 35 |
| expr_71 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x454b90 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000331, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x454b90 | 37 |
| expr_75 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000285, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x454b94 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x454b94 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | call | 0x454b98 | 40 |
| expr_81 | ExprNode | (unique, 0x10000339, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x454b98 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (unique, 0x10000339, 4) | — | — |
| stmt_84 | StmtNode | load | 0x454b9c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x454b9c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x454b9c | 44 |
| expr_89 | ExprNode | (unique, 0x10000085, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x454b9c | 45 |
| expr_91 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x454b9c | 46 |
| expr_93 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x454b9c | 47 |
| expr_95 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x454b9c | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033d, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x454b9c | 49 |
| expr_99 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000295, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x454ba0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000345, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x454ba0 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (unique, 0x10000345, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x454ba4 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x454ba8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | store | 0x454bac | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x454bac | 55 |
| expr_111 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x454bac | 56 |
| expr_113 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x454bac | 57 |
| expr_115 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x454bac | 58 |
| expr_117 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x454bac | 59 |
| expr_119 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x454bac | 60 |
| expr_121 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x454bac | 61 |
| expr_123 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x454bac | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000349, 8), (const, 0x3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x454bac | 63 |
| expr_127 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100002a5, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x454bb0 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x454bb0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | call | 0x454bb4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000351, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x454bb4 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (unique, 0x10000351, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x454bc0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x454bc4 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | store | 0x454bc8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x454bc8 | 71 |
| expr_143 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x454bc8 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x52, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x454bc8 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x454bc8 | 74 |
| expr_149 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x454bc8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x454bc8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x454bc8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x454bc8 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000355, 8), (const, 0x3, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x454bc8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100002b5, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | load | 0x454bd4 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x454bd4 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x454be4 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x454be8 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | store | 0x454bec | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x454bec | 85 |
| expr_171 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x454bec | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x71, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x454bec | 87 |
| expr_175 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x71, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x454bec | 88 |
| expr_177 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x454bec | 89 |
| expr_179 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x454bec | 90 |
| expr_181 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x454bec | 91 |
| expr_183 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x454bec | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035d, 8), (const, 0x3, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x454bec | 93 |
| expr_187 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x100002c5, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x454bf4 | 94 |
| expr_189 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_190 | StmtNode | load | 0x454bf4 | 95 |
| expr_191 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x454bf4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x454bf4 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x454bf8 | 98 |
| expr_197 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_198 | StmtNode | load | 0x454bf8 | 99 |
| expr_199 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x454bf8 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x454bf8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x454bf8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000115, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x454bf8 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000115, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x454c00 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x454c04 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x454c08 | 106 |
| expr_213 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x454c0c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x454c10 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x454c14 | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x43f00000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x454c18 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x454c1c | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x454c1c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | store | 0x454c20 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | store | 0x454c20 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x454c20 | 115 |
| expr_231 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbd, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x454c20 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xbf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x454c20 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbd, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x454c20 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xbf, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x454c20 | 119 |
| expr_239 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x454c20 | 120 |
| expr_241 | ExprNode | (unique, 0x282500, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x454c28 | 121 |
| expr_243 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_244 | StmtNode | load | 0x454c2c | 122 |
| expr_245 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_246 | StmtNode | load | 0x454c2c | 123 |
| expr_247 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x454c2c | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x454c2c | 125 |
| expr_251 | ExprNode | (unique, 0x1000013d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x454c2c | 126 |
| expr_253 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x454c2c | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x454c30 | 128 |
| expr_257 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x454c34 | 129 |
| expr_259 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x454c38 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x454c3c | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x454c40 | 132 |
| expr_265 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x43f00000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x454c44 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x454c44 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x454c48 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_272 | StmtNode | store | 0x454c4c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015d, 8), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | store | 0x454c4c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x454c4c | 138 |
| expr_277 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xfe, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x454c4c | 139 |
| expr_279 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x100, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x454c4c | 140 |
| expr_281 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xfe, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x454c4c | 141 |
| expr_283 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x454c4c | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x454c4c | 143 |
| expr_287 | ExprNode | (unique, 0x1000015d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x454c4c | 144 |
| expr_289 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x454c4c | 145 |
| expr_291 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000165, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x454c50 | 146 |
| expr_293 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_294 | StmtNode | load | 0x454c58 | 147 |
| expr_295 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1000017d, 8) | — | — |
| stmt_296 | StmtNode | load | 0x454c58 | 148 |
| expr_297 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x454c58 | 149 |
| expr_299 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x454c58 | 150 |
| expr_301 | ExprNode | (unique, 0x1000017d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x454c58 | 151 |
| expr_303 | ExprNode | (unique, 0x10000185, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x454c58 | 152 |
| expr_305 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000185, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x454c5c | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x454c60 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (register, 0x50e0, 4), (const, 0xc3a00000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x454c64 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x454c68 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x454c6c | 157 |
| expr_315 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x454c70 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x454c74 | 159 |
| expr_319 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x454c78 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x454c7c | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43f00000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x454c80 | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43f00000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x454c84 | 163 |
| expr_327 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x43f00000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x454c88 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43f00000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x454c8c | 165 |
| expr_331 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x454c90 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | store | 0x454c94 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x5060, 4) | — | — |
| stmt_336 | StmtNode | store | 0x454c94 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x454c94 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x165, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x454c94 | 170 |
| expr_341 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x167, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x454c94 | 171 |
| expr_343 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x165, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x454c94 | 172 |
| expr_345 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x167, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x454c94 | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x454c94 | 174 |
| expr_349 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x454c94 | 175 |
| expr_351 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x454c94 | 176 |
| expr_353 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001a5, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | store | 0x454c98 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | store | 0x454c98 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x454c98 | 179 |
| expr_359 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x169, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x454c98 | 180 |
| expr_361 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x454c98 | 181 |
| expr_363 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x169, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x454c98 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x454c98 | 183 |
| expr_367 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x454c98 | 184 |
| expr_369 | ExprNode | (unique, 0x100001bd, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x454c98 | 185 |
| expr_371 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x454c98 | 186 |
| expr_373 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001c5, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | call | 0x454ca0 | 187 |
| expr_375 | ExprNode | None (ram, 0x454ca4, 8), (register, 0x4008, 8), (register, 0x4010, 8) | — | — |
| stmt_376 | StmtNode | return | 0x454ca0 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x454ca0 | 189 |
| expr_379 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x454ca0 | 190 |
| expr_381 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x454ca0 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x454ca0 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x454b74 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x454b74 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 2 | 0x454b74 | (unique, 0x10000025, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x454b74 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000025, 8), (const, 0x0, 8) | inferred |
| 4 | 0x454b74 | (unique, 0x10000255, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 5 | 0x454b74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000315, 8), (const, 0x3, 8) | inferred |
| 6 | 0x454b74 | (unique, 0x10000315, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 4)) | (unique, 0x10000315, 8) | (unique, 0x10000255, 8), (const, 0x0, 4) | inferred |
| 7 | 0x454b78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x454b78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x454b7c | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x454b7c | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 11 | 0x454b7c | (unique, 0x1000003d, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000003d, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x454b7c | (unique, 0x10000045, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x454b7c | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 14 | 0x454b7c | (unique, 0x10000265, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 15 | 0x454b7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031d, 8), (const, 0x3, 8) | inferred |
| 16 | 0x454b7c | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 4)) | (unique, 0x1000031d, 8) | (unique, 0x10000265, 8), (const, 0x0, 4) | inferred |
| 17 | 0x454b80 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x454b80 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 19 | 0x454b80 | (unique, 0x10000055, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000055, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 20 | 0x454b80 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 21 | 0x454b80 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x1000005d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x454b80 | (unique, 0x10000275, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 23 | 0x454b80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000325, 8), (const, 0x3, 8) | inferred |
| 24 | 0x454b80 | (unique, 0x10000325, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 4)) | (unique, 0x10000325, 8) | (unique, 0x10000275, 8), (const, 0x0, 4) | inferred |
| 25 | 0x454b84 | (unique, 0x1000032d, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000032d, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x454b84 | (register, 0x5000, 4) = cast((unique, 0x1000032d, 4)) | (register, 0x5000, 4) | (unique, 0x1000032d, 4) | inferred |
| 27 | 0x454b88 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x454b8c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x454b90 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 30 | 0x454b90 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 31 | 0x454b90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22, 4) | inferred |
| 32 | 0x454b90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22, 4) | inferred |
| 33 | 0x454b90 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x454b90 | (unique, 0x10000205, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 35 | 0x454b90 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 36 | 0x454b90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000331, 8), (const, 0x3, 8) | inferred |
| 37 | 0x454b90 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 4)) | (unique, 0x10000331, 8) | (unique, 0x10000285, 8), (const, 0x0, 4) | inferred |
| 38 | 0x454b94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x454b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 40 | 0x454b98 | (unique, 0x10000339, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000339, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 41 | 0x454b98 | (register, 0x5040, 4) = cast((unique, 0x10000339, 4)) | (register, 0x5040, 4) | (unique, 0x10000339, 4) | inferred |
| 42 | 0x454b9c | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x454b9c | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 44 | 0x454b9c | (unique, 0x10000085, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000085, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 45 | 0x454b9c | (unique, 0x1000008d, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 46 | 0x454b9c | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x454b9c | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 48 | 0x454b9c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033d, 8), (const, 0x3, 8) | inferred |
| 49 | 0x454b9c | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 4)) | (unique, 0x1000033d, 8) | (unique, 0x10000295, 8), (const, 0x0, 4) | inferred |
| 50 | 0x454ba0 | (unique, 0x10000345, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000345, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x454ba0 | (register, 0x5060, 4) = cast((unique, 0x10000345, 4)) | (register, 0x5060, 4) | (unique, 0x10000345, 4) | inferred |
| 52 | 0x454ba4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x454ba8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x454bac | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 55 | 0x454bac | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 56 | 0x454bac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3a, 4) | inferred |
| 57 | 0x454bac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3a, 4) | inferred |
| 58 | 0x454bac | (unique, 0x1000009d, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000009d, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x454bac | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 60 | 0x454bac | (unique, 0x10000225, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 61 | 0x454bac | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 62 | 0x454bac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000349, 8), (const, 0x3, 8) | inferred |
| 63 | 0x454bac | (unique, 0x10000349, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 4)) | (unique, 0x10000349, 8) | (unique, 0x100002a5, 8), (const, 0x0, 4) | inferred |
| 64 | 0x454bb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x454bb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x454bb4 | (unique, 0x10000351, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000351, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x454bb4 | (register, 0x5020, 4) = cast((unique, 0x10000351, 4)) | (register, 0x5020, 4) | (unique, 0x10000351, 4) | inferred |
| 68 | 0x454bc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x454bc4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x454bc8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 71 | 0x454bc8 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 72 | 0x454bc8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x52, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x52, 4) | inferred |
| 73 | 0x454bc8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 74 | 0x454bc8 | (unique, 0x100000bd, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000bd, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 75 | 0x454bc8 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 76 | 0x454bc8 | (unique, 0x10000235, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 77 | 0x454bc8 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 78 | 0x454bc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000355, 8), (const, 0x3, 8) | inferred |
| 79 | 0x454bc8 | (unique, 0x10000355, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 4)) | (unique, 0x10000355, 8) | (unique, 0x100002b5, 8), (const, 0x0, 4) | inferred |
| 80 | 0x454bd4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x454bd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x454be4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x454be8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x454bec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 85 | 0x454bec | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 86 | 0x454bec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x71, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x71, 4) | inferred |
| 87 | 0x454bec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x71, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x71, 4) | inferred |
| 88 | 0x454bec | (unique, 0x100000dd, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000dd, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 89 | 0x454bec | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 90 | 0x454bec | (unique, 0x10000245, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 91 | 0x454bec | (unique, 0x100002c5, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 92 | 0x454bec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035d, 8), (const, 0x3, 8) | inferred |
| 93 | 0x454bec | (unique, 0x1000035d, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 4)) | (unique, 0x1000035d, 8) | (unique, 0x100002c5, 8), (const, 0x0, 4) | inferred |
| 94 | 0x454bf4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 95 | 0x454bf4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 96 | 0x454bf4 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 97 | 0x454bf4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 98 | 0x454bf8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 99 | 0x454bf8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x454bf8 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 101 | 0x454bf8 | (unique, 0x1000010d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 102 | 0x454bf8 | (unique, 0x10000115, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000115, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 103 | 0x454bf8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000115, 8), (const, 0x4, 8) | inferred |
| 104 | 0x454c00 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 105 | 0x454c04 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0xc3a00000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0xc3a00000, 4) | inferred |
| 106 | 0x454c08 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x454c0c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 108 | 0x454c10 | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 109 | 0x454c14 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x43f00000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x43f00000, 4) | inferred |
| 110 | 0x454c18 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 111 | 0x454c1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 112 | 0x454c1c | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x454c20 | *((unique, 0x10000125, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (register, 0x5000, 4) | exact |
| 114 | 0x454c20 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 115 | 0x454c20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbd, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbd, 4) | inferred |
| 116 | 0x454c20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xbf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xbf, 4) | inferred |
| 117 | 0x454c20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbd, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbd, 4) | inferred |
| 118 | 0x454c20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xbf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xbf, 4) | inferred |
| 119 | 0x454c20 | (unique, 0x10000125, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x454c20 | (unique, 0x282500, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 121 | 0x454c28 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (const, 0xc3a00000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0xc3a00000, 4) | inferred |
| 122 | 0x454c2c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 123 | 0x454c2c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x454c2c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 125 | 0x454c2c | (unique, 0x1000013d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 126 | 0x454c2c | (unique, 0x10000145, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 127 | 0x454c2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | inferred |
| 128 | 0x454c30 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 129 | 0x454c34 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 130 | 0x454c38 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 131 | 0x454c3c | (register, 0x5060, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x454c40 | (register, 0x50e0, 4) = float_div((register, 0x50e0, 4), (const, 0x43f00000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x43f00000, 4) | inferred |
| 133 | 0x454c44 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 134 | 0x454c44 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x454c48 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 136 | 0x454c4c | *((unique, 0x1000015d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015d, 8), (register, 0x5000, 4) | exact |
| 137 | 0x454c4c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 138 | 0x454c4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xfe, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xfe, 4) | inferred |
| 139 | 0x454c4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x100, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x100, 4) | inferred |
| 140 | 0x454c4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xfe, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xfe, 4) | inferred |
| 141 | 0x454c4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x100, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x100, 4) | inferred |
| 142 | 0x454c4c | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x454c4c | (unique, 0x1000015d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 144 | 0x454c4c | (unique, 0x10000165, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 145 | 0x454c4c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000165, 8), (const, 0x4, 8) | inferred |
| 146 | 0x454c50 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (const, 0xc3a00000, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (const, 0xc3a00000, 4) | inferred |
| 147 | 0x454c58 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1000017d, 8) | exact |
| 148 | 0x454c58 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 149 | 0x454c58 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 150 | 0x454c58 | (unique, 0x1000017d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 151 | 0x454c58 | (unique, 0x10000185, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000185, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 152 | 0x454c58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000185, 8), (const, 0x4, 8) | inferred |
| 153 | 0x454c5c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 154 | 0x454c60 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (const, 0xc3a00000, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (const, 0xc3a00000, 4) | inferred |
| 155 | 0x454c64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 156 | 0x454c68 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 157 | 0x454c6c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x454c70 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x454c74 | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x454c78 | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 161 | 0x454c7c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43f00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43f00000, 4) | inferred |
| 162 | 0x454c80 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43f00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43f00000, 4) | inferred |
| 163 | 0x454c84 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x43f00000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x43f00000, 4) | inferred |
| 164 | 0x454c88 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43f00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43f00000, 4) | inferred |
| 165 | 0x454c8c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 166 | 0x454c90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 167 | 0x454c94 | *((unique, 0x1000019d, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (register, 0x5060, 4) | exact |
| 168 | 0x454c94 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 169 | 0x454c94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x165, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x165, 4) | inferred |
| 170 | 0x454c94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x167, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x167, 4) | inferred |
| 171 | 0x454c94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x165, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x165, 4) | inferred |
| 172 | 0x454c94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x167, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x167, 4) | inferred |
| 173 | 0x454c94 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 174 | 0x454c94 | (unique, 0x1000019d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 175 | 0x454c94 | (unique, 0x100001a5, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100001a5, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 176 | 0x454c94 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001a5, 8), (const, 0x4, 8) | inferred |
| 177 | 0x454c98 | *((unique, 0x100001bd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (register, 0x5000, 4) | exact |
| 178 | 0x454c98 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 179 | 0x454c98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x169, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x169, 4) | inferred |
| 180 | 0x454c98 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16b, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16b, 4) | inferred |
| 181 | 0x454c98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x169, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x169, 4) | inferred |
| 182 | 0x454c98 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16b, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16b, 4) | inferred |
| 183 | 0x454c98 | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 184 | 0x454c98 | (unique, 0x100001bd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 185 | 0x454c98 | (unique, 0x100001c5, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100001c5, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 186 | 0x454c98 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001c5, 8), (const, 0x4, 8) | inferred |
| 187 | 0x454ca0 | (ram, 0x454ca4, 8)((register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x454ca4, 8), (register, 0x4008, 8), (register, 0x4010, 8) | inferred |
| 188 | 0x454ca0 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x454ca0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16d, 4) | inferred |
| 190 | 0x454ca0 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 191 | 0x454ca0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16d, 4) | inferred |
| 192 | 0x454ca0 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454b74\n0x454ca0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454b74 | 0x454ca0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454b74\n0x454ca3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x454b74 | 0x454ca3 | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MenuScreen * |
| parameter | coords | CVector2D * |
| parameter | col | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000015d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001bd, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x454ca4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawQuad["DrawQuad"]
    DrawQuad_caller["DrawQuad"]
    DrawQuad_caller --> DrawQuad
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

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawQuad` | `MenuScreen` | `0x328a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x454b84` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x454b98` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x454ba0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x454bb4` | No | No |  |
| `DrawQuad` | `MobileMenu` | `0x454ca4` | `0x454ca0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455f0` | — | — | DATA | No | Yes |
| `0x328a8c` | MenuScreen::DrawQuad | MenuScreen | COMPUTED_CALL | Yes | Yes |
| `0x86e860` | — | — | INDIRECTION | No | Yes |
| `0x8a7440` | — | — | DATA | No | Yes |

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
